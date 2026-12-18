// src/game/GteMath.c - Game logic
// SLUS_007.47 (Resident Evil Director's Cut DualShock, PS1 NTSC-U) - Ghidra decompilation
// Author:  Mohammed Taher
// https://github.com/mohammedtaher991/Resident-Evil-1-PS1-Director-s-Cut-DualShock-Decompilation
// 8 functions
// Addresses are virtual addresses in the loaded program (base 0x80010000).

// Math_Det2x2 @ 80014a28
/* [game] Returns param_1*param_4 - param_2*param_3, the 2x2 determinant used by the CD sector/frame
   math and the collision helpers. */

int Math_Det2x2(int param_1,int param_2,int param_3,int param_4)

{
  return param_1 * param_4 - param_2 * param_3;
}

// CalcAngleToPoint @ 8002d214
/* [game] 12-bit (0..0xFFF) yaw from point (param_1,param_2) to point (param_3,param_4) using catan;
   the base for all entity facing calculations. */

uint CalcAngleToPoint(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = (param_3 - param_1) * 0x10000 >> 0x10;
  if (iVar4 == 0) {
    uVar2 = 0x400;
    if (0 < (param_4 - param_2) * 0x10000) {
      uVar2 = 0xc00;
    }
  }
  else {
    iVar3 = (param_4 - param_2) * 0x10000 >> 4;
    if (iVar4 == 0) {
      trap(0x1c00);
    }
    if ((iVar4 == -1) && (iVar3 == -0x80000000)) {
      trap(0x1800);
    }
    iVar1 = catan(iVar3 / iVar4);
    iVar3 = 0;
    if (iVar4 < 0) {
      iVar3 = 0x800;
    }
    uVar2 = iVar3 - iVar1 & 0xfff;
  }
  return uVar2;
}

// GetPlayerAngleToPoint @ 8002d2b4
/* [game] Angle from the player position (+0x34/+0x3C) to the given point, via CalcAngleToPoint. */

int GetPlayerAngleToPoint(short param_1,short param_2)

{
  short sVar1;
  
  sVar1 = CalcAngleToPoint((int)*(short *)(DAT_800cab14 + 0x34),(int)*(short *)(DAT_800cab14 + 0x3c)
                           ,(int)param_1,(int)param_2);
  return (int)sVar1;
}

// Matrix_ComputeAngles @ 8002fc88
/* [game] Computes Euler angles from the camera/object matrix 0x800BC6D0: builds the matrix from
   0x800BC5E4, normalises the row, uses ratan2/SquareRoot12 and stores the angles in
   0x800BC5FC/0x800BC5FE/0x800BC600. */

void Matrix_ComputeAngles(void)

{
  long lVar1;
  int iVar2;
  int iVar3;
  int x;
  int iVar4;
  int y;
  
  DAT_1f800194 = DAT_800bc6e4;
  DAT_1f800198 = DAT_800bc6e8;
  DAT_1f80019c = DAT_800bc6ec;
  RotMatrix((SVECTOR *)&DAT_800bc5e4,(MATRIX *)&DAT_1f800180);
  MulMatrix2((MATRIX *)&DAT_1f800180,(MATRIX *)&DAT_800bc6d0);
  iVar2 = (int)DAT_800bc6d4;
  iVar3 = (int)DAT_800bc6da;
  x = (int)DAT_800bc6e0;
  iVar4 = iVar2 * iVar2 + iVar3 * iVar3 + x * x;
  if (iVar4 < 0) {
    iVar4 = iVar4 + 0xfff;
  }
  iVar4 = iVar4 >> 0xc;
  y = (iVar2 << 0xc) / iVar4;
  if (iVar4 == 0) {
    trap(0x1c00);
  }
  if ((iVar4 == -1) && (iVar2 << 0xc == -0x80000000)) {
    trap(0x1800);
  }
  lVar1 = ratan2(-iVar3,x);
  iVar4 = y * y;
  DAT_800bc5fc = (undefined2)lVar1;
  if (iVar4 < 0) {
    iVar4 = iVar4 + 0xfff;
  }
  lVar1 = SquareRoot12(0x1000 - (iVar4 >> 0xc));
  lVar1 = ratan2(y,lVar1);
  DAT_800bc5fe = (undefined2)lVar1;
  DAT_800bc600 = 0;
  DAT_1f800194 = 0;
  DAT_1f800198 = 0;
  DAT_1f80019c = 0;
  RotMatrix((SVECTOR *)&DAT_800bc5fc,(MATRIX *)&DAT_1f800180);
  TransposeMatrix((MATRIX *)&DAT_1f800180,(MATRIX *)&DAT_1f8001a0);
  DAT_1f8001d0 = DAT_800bc6d0;
  DAT_1f8001d2 = DAT_800bc6d6;
  DAT_1f8001d4 = DAT_800bc6dc;
  ApplyMatrix((MATRIX *)&DAT_1f8001a0,(SVECTOR *)&DAT_1f8001d0,(VECTOR *)&DAT_1f8001c0);
  lVar1 = ratan2(DAT_1f8001c4,DAT_1f8001c0);
  DAT_800bc600 = (short)lVar1;
  return;
}

// Math_MatrixRelative @ 800319a0
/* [game (recovered)] Computes the relative matrix param_3 = transpose(param_1) * param_2 with the
   translated origin (param_2->t - param_1->t) rotated into param_1's space. */

void Math_MatrixRelative(MATRIX *param_1,MATRIX *param_2,MATRIX *param_3)

{
  MATRIX MStack_40;
  VECTOR VStack_20;
  
  TransposeMatrix(param_1,&MStack_40);
  MulMatrix0(&MStack_40,param_2,param_3);
  VStack_20.vx = param_2->t[0] - param_1->t[0];
  VStack_20.vy = param_2->t[1] - param_1->t[1];
  VStack_20.vz = param_2->t[2] - param_1->t[2];
  ApplyMatrixLV(&MStack_40,&VStack_20,&VStack_20);
  param_3->t[0] = VStack_20.vx;
  param_3->t[1] = VStack_20.vy;
  param_3->t[2] = VStack_20.vz;
  return;
}

// Math_RotatePointY @ 80038670
/* [game (recovered)] Rotates the point param_2 around the Y axis by angle param_1 (RotMatrix +
   ApplyMatrix) and writes the result to param_3; the 5-caller helper for facing-relative offsets.
    */

void Math_RotatePointY(short param_1,SVECTOR *param_2,undefined2 *param_3)

{
  SVECTOR local_18;
  
  local_18.vz = 0;
  local_18.vx = 0;
  local_18.vy = param_1;
  RotMatrix(&local_18,(MATRIX *)&DAT_1f8003e0);
  ApplyMatrix((MATRIX *)&DAT_1f8003e0,param_2,(VECTOR *)&DAT_1f8003d0);
  *param_3 = (undefined2)DAT_1f8003d0;
  param_3[1] = (undefined2)DAT_1f8003d4;
  param_3[2] = (undefined2)DAT_1f8003d8;
  return;
}

// Math_PointInRect @ 80038704
/* [game (recovered)] 2D point-in-rectangle test: param_1 = {x, ?, z}, param_2 = {x0, z0, x1, z1};
   returns 1 when the point lies inside the rectangle. */

undefined4 Math_PointInRect(int *param_1,ushort *param_2)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if ((*param_1 - (uint)*param_2 <= (uint)param_2[2]) &&
     (uVar1 = 0, param_1[2] - (uint)param_2[1] <= (uint)param_2[3])) {
    uVar1 = 1;
  }
  return uVar1;
}

// CheckPointDistance @ 8005278c
/* [game] Computes the distance between two points and compares it against a threshold (radius
   passed in a2). Returns non-zero when the points are within range. Backbone of every 'actor
   reached target' test in the motion opcodes. */

ushort CheckPointDistance(undefined4 *param_1,undefined4 param_2,undefined2 param_3)

{
  ushort uVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;
  ushort uVar5;
  
  iVar2 = Boundary_ChkOutsideCell
                    (param_1,param_2,(int)**(short **)(DAT_800cab10 + 0x4c),
                     (int)(*(short **)(DAT_800cab10 + 0x4c))[1]);
  uVar5 = 0;
  DAT_1f8003d0 = *param_1;
  DAT_1f8003d4 = param_1[1];
  DAT_1f8003d8 = param_1[2];
  DAT_1f8003dc = param_1[3];
  puVar3 = (uint *)(((iVar2 << 0x10) >> 0xe) + 4 + *(int *)(DAT_800cab10 + 0x4c));
  uVar4 = *puVar3;
  if (uVar4 < puVar3[1]) {
    do {
      uVar1 = Boundary_ClassifyFlags(param_2,uVar4,param_3);
      if ((uVar1 != 0xffff) && (uVar5 = uVar5 | uVar1 & 0x300, (uVar1 & 0x300) == 0x300)) {
        return 1;
      }
      uVar4 = uVar4 + 0xc;
    } while (uVar4 < puVar3[1]);
  }
  return uVar5;
}
