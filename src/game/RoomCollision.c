// src/game/RoomCollision.c - Game logic
// SLUS_007.47 (Resident Evil Director's Cut DualShock, PS1 NTSC-U) - Ghidra decompilation
// Author:  Mohammed Taher
// https://github.com/mohammedtaher991/Resident-Evil-1-PS1-Director-s-Cut-DualShock-Decompilation
// 6 functions
// Addresses are virtual addresses in the loaded program (base 0x80010000).

// TestBoxOverlap @ 8002d008
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [game] AABB overlap test for two 12-byte room collision records (ushorts at +2/+4/+6/+8); returns
   1 and the overlap midpoint in DAT_1F800000/+4. Used by the room floor/SCA query. */

undefined4 TestBoxOverlap(uint param_1,uint param_2)

{
  ushort uVar1;
  ushort uVar2;
  bool bVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  
  uVar7 = 0;
  iVar6 = (param_1 & 0xffff) * 0xc + *(int *)(DAT_800cab10 + 0x58);
  iVar4 = (param_2 & 0xffff) * 0xc + *(int *)(DAT_800cab10 + 0x58);
  uVar5 = (uint)*(ushort *)(iVar6 + 2);
  if ((uVar5 == *(ushort *)(iVar4 + 6)) ||
     (uVar5 = (uint)*(ushort *)(iVar4 + 2), uVar5 == *(ushort *)(iVar6 + 6))) {
    bVar3 = false;
    DAT_1f800000 = uVar5;
  }
  else {
    uVar7 = 1;
    if ((uint)*(ushort *)(iVar6 + 4) == (uint)*(ushort *)(iVar4 + 8)) {
      bVar3 = true;
      _DAT_1f800004 = (uint)*(ushort *)(iVar6 + 4);
    }
    else {
      bVar3 = true;
      if ((uint)*(ushort *)(iVar4 + 4) == (uint)*(ushort *)(iVar6 + 8)) {
        _DAT_1f800004 = (uint)*(ushort *)(iVar4 + 4);
      }
    }
  }
  if (bVar3) {
    if (*(ushort *)(iVar4 + 2) < *(ushort *)(iVar6 + 2)) {
      uVar1 = *(ushort *)(iVar6 + 2);
    }
    else {
      uVar1 = *(ushort *)(iVar4 + 2);
    }
    if (*(ushort *)(iVar6 + 6) < *(ushort *)(iVar4 + 6)) {
      uVar2 = *(ushort *)(iVar6 + 6);
    }
    else {
      uVar2 = *(ushort *)(iVar4 + 6);
    }
    DAT_1f800000 = (int)((uint)uVar1 + (uint)uVar2) >> 1;
  }
  else {
    if (*(ushort *)(iVar4 + 4) < *(ushort *)(iVar6 + 4)) {
      uVar1 = *(ushort *)(iVar6 + 4);
    }
    else {
      uVar1 = *(ushort *)(iVar4 + 4);
    }
    if (*(ushort *)(iVar6 + 8) < *(ushort *)(iVar4 + 8)) {
      uVar2 = *(ushort *)(iVar6 + 8);
    }
    else {
      uVar2 = *(ushort *)(iVar4 + 8);
    }
    _DAT_1f800004 = (int)((uint)uVar1 + (uint)uVar2) >> 1;
  }
  return uVar7;
}

// CheckPointInRoomSectors @ 8002d1a4
/* [game] Projects a world point with the room SCA sector list (FUN_80052664) and returns the sector
   flags (0x300 when fully inside). */

undefined2 CheckPointInRoomSectors(short param_1,short param_2)

{
  undefined2 uVar1;
  
  DAT_1f8003d0 = (int)param_1;
  DAT_1f8003d8 = (int)param_2;
  DAT_1f8003d4 = 0;
  DAT_1f8003c8 = 0;
  DAT_1f8003ca = 0;
  DAT_1f8003cc = 0;
  uVar1 = Room_TestCollisionFlags(&DAT_1f8003d0,&DAT_1f8003c8);
  return uVar1;
}

// Boundary_Classify @ 800519b8
/* [game] PS1 boundary_classify: tests a point against a room collision cell with an inward margin
   and dispatches the matching side callback; returns the first hit side (-1 = inside). */

uint Boundary_Classify(undefined4 param_1,ushort *param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  
  param_3 = param_3 & 0xffff;
  iVar1 = Boundary_PointOutside
                    (param_1,*param_2 + param_3,param_2[1] + param_3,param_2[2] - param_3,
                     param_2[3] - param_3);
  uVar2 = 0xffffffff;
  if (iVar1 == 0) {
    uVar2 = (uint)(byte)param_2[4];
  }
  return uVar2;
}

// Boundary_ClassifyFlags @ 80051a14
/* [game] PS1 boundary_classify_flags: like Boundary_Classify but returns a side bitmask in the high
   byte of the result. */

int Boundary_ClassifyFlags(undefined4 param_1,ushort *param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  
  param_3 = param_3 & 0xffff;
  iVar1 = Boundary_PointOutside
                    (param_1,*param_2 + param_3,param_2[1] + param_3,param_2[2] - param_3,
                     param_2[3] - param_3);
  iVar2 = -1;
  if (iVar1 == 0) {
    iVar2 = (int)(short)(param_2[5] & 0xff00);
  }
  return iVar2;
}

// Boundary_ChkOutsideCell @ 80051a80
/* [game] PS1 ChkOutsideCell: returns the four-sided outside mask for a point against a cell (-1 =
   fully inside). */

uint Boundary_ChkOutsideCell(int *param_1,short *param_2,int param_3,int param_4)

{
  return (((int)param_2[2] + param_1[2]) - param_4 & 0x80000000U |
         (((int)*param_2 + *param_1) - param_3 & 0x80000000U) >> 1) >> 0x1e;
}

// Boundary_PointOutside @ 80051abc
/* [game] PS1 boundary_point_outside: builds the outside bitmask for one point versus a rectangle
   (bit 0..3 = right/left/bottom/top). */

uint Boundary_PointOutside(short *param_1,int param_2,int param_3,int param_4,int param_5)

{
  return param_3 - (param_1[2] + DAT_1f8003d8) & 0x80000000U |
         ((param_1[2] + DAT_1f8003d8) - param_5 & 0x80000000U) >> 1 |
         (param_2 - (*param_1 + DAT_1f8003d0) & 0x80000000U) >> 2 |
         ((*param_1 + DAT_1f8003d0) - param_4 & 0x80000000U) >> 3;
}
