// src/game/Player.c - Game logic
// SLUS_007.47 (Resident Evil Director's Cut DualShock, PS1 NTSC-U) - Ghidra decompilation
// Author:  Mohammed Taher
// https://github.com/mohammedtaher991/Resident-Evil-1-PS1-Director-s-Cut-DualShock-Decompilation
// 64 functions
// Addresses are virtual addresses in the loaded program (base 0x80010000).

// Player_DrawModel @ 80023fd0
/* [game] Draws the current entity (0x800CAB14): dispatches its model-draw function through
   0x80091E68 (indexed by entity+0x84) and draws the ground shadow via DrawPlayerShadow. */

void Player_DrawModel(void)

{
  undefined4 uVar1;
  undefined1 uVar2;
  int iVar3;
  
  (*(code *)(&PTR_Player_InitEntity_80091e68)[*(byte *)(DAT_800cab14 + 0x84)])();
  uVar1 = DAT_800cab0c;
  iVar3 = DAT_800cab14 + 0x34;
  *(undefined4 *)(DAT_800cab14 + 0x1c) = 0;
  uVar2 = Room_PointInCell(iVar3,uVar1);
  *(undefined1 *)(DAT_800cab14 + 3) = uVar2;
  if (*(char *)(DAT_800cab14 + 3) != '\0') {
    DrawPlayerShadow(DAT_800cab14 + 0x34,DAT_800cab14 + 0xe4,0,(int)*(short *)(DAT_800cab14 + 0x74))
    ;
  }
  return;
}

// Player_InitEntity @ 80024070
/* [game (recovered)] Initialises the player entity: sets state 1, clears the angle/pose words,
   installs the per-character model pointer 0x80091E60[player id & 1], sets entity+0x88=0x37 and
   +0xCA=0x1000, clears the three sub-part counters and primes the push velocity. */

void Player_InitEntity(void)

{
  int iVar1;
  
  iVar1 = DAT_800cab14;
  *(undefined4 *)(DAT_800cab14 + 0x84) = 1;
  *(undefined2 *)(iVar1 + 0x72) = 0;
  *(undefined2 *)(iVar1 + 0x76) = 0;
  Entity_InitJointMatrices();
  DAT_1f8003c8 = 0;
  DAT_1f8003ca = 0;
  DAT_1f8003cc = 0;
  DAT_1f80001c = 0xffffff;
  InitPushVelocity(&DAT_1f8003c8,DAT_800cab14 + 0xe4,10,1000);
  iVar1 = DAT_800cab14;
  *(undefined2 *)(DAT_800cab14 + 0x88) = 0x37;
  *(undefined2 *)(iVar1 + 0xca) = 0x1000;
  *(undefined **)(iVar1 + 4) = (&PTR_DAT_80091e60)[DAT_800c5125 & 1];
  Entity_TransformNodePositions();
  *(undefined1 *)(DAT_800cab14 + 0xbd) = 0;
  *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
  *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
  *(undefined1 *)(DAT_800cab14 + 0x8c) = 0;
  Entity_ApplyAnimationFrame
            (0,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),0x400);
  return;
}

// Player_SetFlag40 @ 80024178
/* [game (recovered)] Sets bit 0x40 (and clears the low 5 bits) of the player entity flags. */

void Player_SetFlag40(void)

{
  *DAT_800cab14 = *DAT_800cab14 & 0x1f;
  *DAT_800cab14 = *DAT_800cab14 | 0x40;
  return;
}

// Player_ClearSubEntities @ 800241b4
/* [game (recovered)] Clears up to six 0x7C-stride sub-object entries under the player's animation
   data (0x800CAB14+0x98) as the hit reaction/timer state (entity+0x88) falls through
   0x32/0x28/0x1E/0x14/0x0A thresholds. */

void Player_ClearSubEntities(void)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = DAT_800cab14;
  iVar3 = *(int *)(DAT_800cab14 + 0x98);
  bVar1 = *(byte *)(DAT_800cab14 + 0x8a) >> 3;
  *(undefined4 *)(DAT_800cab14 + 0x84) = 1;
  if ((bVar1 == 1) || (5 < bVar1)) {
    DAT_1f80001c = (uint)(*(short *)(iVar2 + 0x88) < 0x32);
    if (*(short *)(iVar2 + 0x88) < 0x28) {
      DAT_1f80001c = 2;
    }
    if (*(short *)(iVar2 + 0x88) < 0x1e) {
      DAT_1f80001c = 3;
    }
    if (*(short *)(iVar2 + 0x88) < 0x14) {
      DAT_1f80001c = 4;
    }
    if (*(short *)(iVar2 + 0x88) < 10) {
      DAT_1f80001c = 5;
    }
    while (DAT_1f80001c = DAT_1f80001c - 1, DAT_1f80001c != 0xffffffff) {
      *(undefined1 *)(iVar3 - (DAT_1f80001c * 0x7c + -0x26c)) = 0;
    }
  }
  *(undefined1 *)(DAT_800cab14 + 0x8a) = 0;
  return;
}

// Player_SetDyingState @ 800242d4
/* [game (recovered)] Marks the player entity as dying: ORs flag 2, sets the death flag bit
   entity+0x163 in 0x800C86BC and moves the entity to state 4 with the sub-state bytes zeroed. */

void Player_SetDyingState(void)

{
  byte *pbVar1;
  
  DAT_1f80001c = 5;
  do {
    *(undefined1 *)(DAT_1f80001c * 0x7c + *(int *)(DAT_800cab14 + 0x98)) = 0;
    DAT_1f80001c = DAT_1f80001c + -1;
  } while (DAT_1f80001c != -1);
  *DAT_800cab14 = *DAT_800cab14 | 2;
  FlagSet(&DAT_800c86bc,DAT_800cab14[0x163]);
  pbVar1 = DAT_800cab14;
  pbVar1[0x84] = 4;
  pbVar1[0x85] = 0;
  pbVar1[0x86] = 0;
  pbVar1[0x87] = 0;
  return;
}

// Player_LoadStateModelFile @ 800246fc
/* [game (recovered)] Loads the player's state model (CD file table 0x80091F94, indexed by entity+2
   and the character/variant derived from entity+1) into 0x800CAB1C, patches its texture page with
   Model_ApplyTexturePageOffset, stores it at model+0x6DC and presets the GsDOBJ5 at model+0x6D4. */

void Player_LoadStateModelFile(void)

{
  char cVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  int iVar4;
  u_long *puVar5;
  byte bVar6;
  uint uVar7;
  byte bVar8;
  int iVar9;
  
  uVar7 = (uint)*(byte *)(DAT_800cab14 + 2);
  if (uVar7 != 0) {
    cVar1 = *(char *)(DAT_800cab14 + 1);
    bVar8 = cVar1 - 0x20;
    bVar6 = cVar1 - 0x20;
    if (4 < (byte)(cVar1 - 0x20U)) {
      bVar8 = 2;
      bVar6 = 2;
    }
    if (0xb < bVar6) {
      bVar8 = 3;
    }
    iVar9 = *(int *)(DAT_800cab14 + 0x98);
    if ((DAT_800c3000 & 0x4000000) == 0) {
      ReadFileFromCDNoVSync
                (*(undefined2 *)(&UNK_80091f94 + uVar7 * 2 + (uint)bVar8 * 0xe),DAT_800cab1c);
    }
    else {
      ReadFileFromCD(*(undefined2 *)(&UNK_80091f94 + uVar7 * 2 + (uint)bVar8 * 0xe),DAT_800cab1c);
    }
    iVar4 = DAT_800cab14;
    DAT_1f800020 = DAT_800cab1c;
    puVar5 = (u_long *)
             ((*(uint *)(&DAT_80096e54 +
                        (uint)*(ushort *)
                               (&UNK_80091f94 +
                               (uint)*(byte *)(DAT_800cab14 + 2) * 2 + (uint)bVar8 * 0xe) * 8) &
              0xfffffffc) + (int)DAT_800cab1c);
    *(u_long **)(iVar9 + 0x6dc) = DAT_800cab1c;
    DAT_800cab1c = puVar5;
    uVar3 = DAT_800cab05;
    uVar2 = DAT_800cab04;
    DAT_800cab05 = *(undefined1 *)(iVar4 + 0x16c);
    DAT_800cab04 = *(undefined1 *)(iVar4 + 0x16e);
    Model_ApplyTexturePageOffset(2,*(undefined4 *)(iVar9 + 0x6dc),DAT_800cab04,DAT_800cab05);
    DAT_800cab04 = uVar2;
    DAT_800cab05 = uVar3;
    *(int *)(iVar9 + 0x6dc) = *(int *)(iVar9 + 0x6dc) + 0xc;
    puVar5 = DAT_800cab1c;
    *(u_long **)(iVar9 + 0x6e0) = DAT_800cab1c;
    DAT_800cab1c = GsPresetObject((GsDOBJ5 *)(iVar9 + 0x6d4),puVar5);
  }
  return;
}

// Player_LoadSubModelFile @ 800248f4
/* [game (recovered)] Loads a sub-model for player entity slot param_2 (base 0x800C51BC, 0x7C
   stride) from the CD file table 0x80091FDC (character variant 0x800C5125 and param_1), patches the
   texture page, records the base/end pointers 0x800C5280/0x800C5284 and presets the GsDOBJ5 at
   +0xC. */

void Player_LoadSubModelFile(byte param_1,uint param_2,int param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined1 uVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = DAT_800c51bc + (param_2 & 0xff) * 0x7c;
  if ((((DAT_800c3004 & 0x20000) != 0) && ((DAT_800c5125 & 3) < 2)) &&
     ((param_1 == 2 || (param_1 == 4)))) {
    param_1 = 0xc;
    DAT_800c5126 = 2;
  }
  if ((DAT_800c3000 & 0x4000000) == 0) {
    ReadFileFromCDNoVSync
              (*(undefined2 *)(&DAT_80091fdc + ((DAT_800c5125 & 3) * 0xd + (uint)param_1) * 2),
               param_3);
  }
  else {
    ReadFileFromCD(*(undefined2 *)(&DAT_80091fdc + ((DAT_800c5125 & 3) * 0xd + (uint)param_1) * 2),
                   param_3);
  }
  iVar3 = param_3 + (*(uint *)(&DAT_80096e54 +
                              (uint)*(ushort *)
                                     (&DAT_80091fdc + ((DAT_800c5125 & 3) * 0xd + (uint)param_1) * 2
                                     ) * 8) & 0xfffffffc);
  DAT_800c5284 = param_3 + (*(uint *)(iVar3 + -8) & 0xfffffffc);
  DAT_800c5280 = param_3;
  if (param_1 == 0) {
    *(undefined4 *)(iVar4 + 0x14) = DAT_800c51c0;
    *(undefined4 *)(iVar4 + 0x18) = DAT_800c51c4;
  }
  else {
    *(uint *)(iVar4 + 0x14) = param_3 + (*(uint *)(iVar3 + -4) & 0xfffffffc);
    uVar2 = DAT_800cab05;
    uVar1 = DAT_800cab04;
    DAT_800cab05 = 7;
    DAT_800cab04 = 0x16;
    Model_ApplyTexturePageOffset(2,*(undefined4 *)(iVar4 + 0x14),0x16,7);
    DAT_800cab04 = uVar1;
    DAT_800cab05 = uVar2;
    *(undefined4 *)(iVar4 + 0x18) = param_4;
    *(int *)(iVar4 + 0x14) = *(int *)(iVar4 + 0x14) + 0xc;
  }
  GsPresetObject((GsDOBJ5 *)(iVar4 + 0xc),*(u_long **)(iVar4 + 0x18));
  return;
}

// Player_AdjustWalkSpeedForAnim @ 80024c24
/* [game (recovered)] Adjusts the walk speed stored at +0xC2 by -0x0D/-0x0E depending on the current
   animation id (+0xBD) ranges (0x15.., 0x07.., 0x17.., 0x09..); called by the walk states and the
   actor walk action. */

void Player_AdjustWalkSpeedForAnim(short param_1)

{
  byte *pbVar1;
  int iVar2;
  
  iVar2 = DAT_800cab14;
  pbVar1 = (byte *)(DAT_800cab14 + 0xbe);
  *(short *)(DAT_800cab14 + 0xc2) = param_1;
  if (*pbVar1 - 0x15 < 7) {
    *(short *)(iVar2 + 0xc2) = param_1 + -0xd;
  }
  if (*(byte *)(DAT_800cab14 + 0xbe) - 7 < 7) {
    *(short *)(DAT_800cab14 + 0xc2) = *(short *)(DAT_800cab14 + 0xc2) + -0xd;
  }
  if (*(byte *)(DAT_800cab14 + 0xbe) - 0x17 < 3) {
    *(short *)(DAT_800cab14 + 0xc2) = *(short *)(DAT_800cab14 + 0xc2) + -0xe;
  }
  if (*(byte *)(DAT_800cab14 + 0xbe) - 9 < 3) {
    *(short *)(DAT_800cab14 + 0xc2) = *(short *)(DAT_800cab14 + 0xc2) + -0xe;
  }
  return;
}

// Player_DrawWeaponModel @ 80031a74
/* [game (recovered)] Updates and draws the player's weapon model at 0x800C51BC+0x744: advances the
   joint offsets from +0x7B4, dispatches the weapon animation step (table 0x80093944, index +0x7BA),
   builds the light/coord matrices and submits the object. Called from PlayerUpdate. */

void Player_DrawWeaponModel(void)

{
  short *psVar1;
  int iVar2;
  int iVar3;
  MATRIX MStack_38;
  
  iVar2 = DAT_800c51bc;
  iVar3 = DAT_800c51bc + 0x744;
  if (((DAT_800c5127 & 0x7f) != 0) && (*(short *)(DAT_800c51bc + 0x7b8) != 0)) {
    psVar1 = (short *)(DAT_800c51bc + 0x7b4);
    *(int *)(DAT_800c51bc + 0x7a0) =
         (int)*(short *)(DAT_800c51bc + 0x7b4) + *(int *)(DAT_800c51bc + 0x7a0);
    *(short *)(iVar2 + 0x7b6) = *(short *)(iVar2 + 0x7b6) + *psVar1;
    (*(code *)(&PTR_WeaponModel_UpdateMatrix_80093944)[*(short *)(iVar2 + 0x7ba)])(iVar3);
    SetObjectFlatLights(&DAT_800c5158);
    RotMatrix((SVECTOR *)(iVar2 + 0x748),(MATRIX *)(iVar2 + 0x768));
    GsMulCoord0((MATRIX *)(iVar2 + 0x788),(MATRIX *)(iVar2 + 0x768),&MStack_38);
    CompMatrix(DAT_801fec14,&MStack_38,(MATRIX *)&DAT_1f8003e0);
    MulMatrix0(DAT_801fec0c,(MATRIX *)(iVar2 + 0x788),&MStack_38);
    DAT_1f800038 = *(undefined4 **)(iVar2 + 0x758);
    SetLightMatrix(&MStack_38);
    GsSetLsMatrix((MATRIX *)&DAT_1f8003e0);
    GsPrstTG3L(DAT_1f800038[4],*DAT_1f800038,DAT_1f800038[2],
               (uint)DAT_800c3010 * 0x28 + *(int *)(iVar2 + 0x75c) + 8,DAT_1f800038[5],4,
               &DAT_800c88c8 + (uint)DAT_800c3010 * 5);
  }
  return;
}

// Player_FindAheadObjectTrigger @ 800398d4
/* [game (recovered)] Probes the interactable object list 0x800BC728 (stride 0x10) at a point 600
   units in front of the player (Math_RotatePointY of (600,0,0) plus the player position) and
   returns the object whose trigger rect (Math_PointInRect) and flags 0x40/0x80 match; used by
   PlayerHandleInput / PlayerState18_PushPull to open doors and triggers. */

undefined4 Player_FindAheadObjectTrigger(void)

{
  char cVar1;
  char cVar2;
  char cVar3;
  char cVar4;
  short sVar5;
  undefined4 uVar6;
  byte *pbVar7;
  undefined4 *puVar8;
  char cVar9;
  
  DAT_1f8003c8 = 600;
  DAT_1f8003cc = 0;
  Math_RotatePointY((int)DAT_800c5198,&DAT_1f8003c8,&DAT_1f8003c8);
  pbVar7 = &DAT_800bc728;
  DAT_1f8003d0 = DAT_1f8003c8 + DAT_800c5158;
  DAT_1f8003d8 = DAT_1f8003cc + DAT_800c5160;
  if (&UNK_800bc727 < DAT_800bc4a0) {
    cVar9 = '\x01';
    puVar8 = &DAT_800bc730;
    do {
      cVar1 = DAT_800c8670;
      cVar2 = DAT_800c8671;
      if (((*pbVar7 != 0) && ((*(byte *)((int)puVar8 + -7) & 1) != 0)) &&
         (*(char *)((int)puVar8 + -7) < '\0')) {
        if ((*(byte *)((int)puVar8 + -7) & 0x40) == 0) {
          sVar5 = Math_PointInRect(&DAT_1f8003d0,*puVar8);
          cVar3 = cVar9;
          cVar1 = DAT_800c8670;
          cVar4 = DAT_800c8671;
          cVar2 = DAT_800c8671;
        }
        else {
          sVar5 = Math_PointInRect(&DAT_800c5158,*puVar8);
          cVar3 = DAT_800c8670;
          cVar1 = DAT_800c8670;
          cVar4 = cVar9;
          cVar2 = DAT_800c8671;
        }
        DAT_800c8671 = cVar4;
        DAT_800c8670 = cVar3;
        if (sVar5 != 0) {
          uVar6 = (**(code **)(&DAT_80095268 + (uint)*pbVar7 * 4))(pbVar7);
          return uVar6;
        }
      }
      DAT_800c8671 = cVar2;
      DAT_800c8670 = cVar1;
      puVar8 = puVar8 + 3;
      pbVar7 = pbVar7 + 0xc;
      cVar9 = cVar9 + '\x01';
    } while (pbVar7 <= DAT_800bc4a0);
  }
  return 0;
}

// Player_FindPushObject @ 8003a6f0
/* [game (recovered)] Scans the interactable object list 0x800BC27C backwards for an object flagged
   0x40 whose front angle (+0x74) is within ~300 units of the camera yaw, then latches it in
   0x800BEC00 and sets the interaction bit 0x10 in 0x800C5127; returns 1 when a pushable object is
   in range (used by PlayerHandleInput / PlayerState18_PushPull). */

undefined4 Player_FindPushObject(void)

{
  undefined4 uVar1;
  int iVar2;
  byte *pbVar3;
  uint uVar4;
  undefined4 *puVar5;
  
  if ((DAT_800c3000 & 0x80) == 0) {
    uVar4 = (uint)DAT_800bc354;
    if (uVar4 != 0) {
      puVar5 = (undefined4 *)(&DAT_800bc27c + uVar4 * 4);
      do {
        pbVar3 = (byte *)*puVar5;
        uVar4 = uVar4 - 1;
        if (((*pbVar3 & 0x40) != 0) && (iVar2 = Actor_IsInFrontOfPlayer(pbVar3), iVar2 != 0)) {
          iVar2 = ((int)DAT_800c5198 + 0x800U & 0xfff) - (int)*(short *)(pbVar3 + 0x74);
          if (iVar2 < 0) {
            iVar2 = -iVar2;
          }
          if (0xda8 < (iVar2 - 300U & 0xffff)) {
            DAT_800c3000 = DAT_800c3000 | 0x80;
            DAT_800c5127 = DAT_800c5127 & 0xef;
            DAT_800bec00 = pbVar3;
            goto LAB_8003a848;
          }
        }
        puVar5 = puVar5 + -1;
      } while (uVar4 != 0);
    }
    uVar1 = 0;
  }
  else {
    iVar2 = (int)DAT_800c5198 - (int)*(short *)(DAT_800bec00 + 0x74);
    if (iVar2 < 0) {
      iVar2 = -iVar2;
    }
    uVar1 = 0;
    if (0xda8 < (iVar2 - 300U & 0xffff)) {
      DAT_800c3000 = DAT_800c3000 & 0xffffff7f;
      DAT_800c5127 = DAT_800c5127 | 0x10;
LAB_8003a848:
      DAT_800c51e8 = 1;
      if (((int)DAT_800c5198 + 0x200U & 0x800) == 0) {
        DAT_800c51e8 = 0xffff;
      }
      uVar1 = 1;
    }
  }
  return uVar1;
}

// Player_ResolveBoxCollisionAxes @ 80052ce4
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [game (recovered)] Resolves the player against a rectangular obstacle (dominant-axis push-out,
   updates the direction bit 0x10). No direct caller and no pointer-table reference was found in the
   image, so the role is inferred from the body alone; possibly dead/relocated code. */

void Player_ResolveBoxCollisionAxes(ushort *param_1,ushort *param_2,short *param_3)

{
  byte *pbVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  byte bVar7;
  short sVar8;
  int iVar9;
  
  pbVar1 = DAT_800cab14;
  iVar6 = (((uint)*param_1 + (uint)*(ushort *)(*(int *)(DAT_800cab14 + 4) + 10)) - (uint)*param_2) +
          0x12;
  DAT_1f800000 = iVar6 * 0x10000 >> 0x10;
  iVar3 = (((uint)param_1[2] - (uint)*(ushort *)(*(int *)(DAT_800cab14 + 4) + 10)) - (uint)*param_2)
          + -0x12;
  _DAT_1f800004 = iVar3 * 0x10000 >> 0x10;
  if (-_DAT_1f800004 < DAT_1f800000) {
    iVar6 = iVar3;
    DAT_1f800008 = _DAT_1f800004;
  }
  iVar3 = (((uint)param_1[1] + (uint)*(ushort *)(*(int *)(DAT_800cab14 + 4) + 10)) -
          (uint)param_2[4]) + 0x12;
  DAT_1f80000c = iVar3 * 0x10000 >> 0x10;
  iVar4 = (((uint)param_1[3] - (uint)*(ushort *)(*(int *)(DAT_800cab14 + 4) + 10)) -
          (uint)param_2[4]) + -0x12;
  DAT_1f800010 = iVar4 * 0x10000 >> 0x10;
  if (-DAT_1f800010 < DAT_1f80000c) {
    iVar3 = iVar4;
    DAT_1f800014 = DAT_1f800010;
  }
  sVar8 = (short)iVar6;
  sVar2 = (short)iVar3;
  uVar5 = (int)(((int)sVar8 ^ *(int *)param_2 - (int)*param_3) & 0x8000U) >> 0xf |
          (int)(((int)sVar2 ^ *(int *)(param_2 + 4) - (int)param_3[2]) & 0x8000U) >> 0xe;
  if ((*(int *)param_2 == (int)*param_3) && (*(int *)(param_2 + 4) == (int)param_3[2])) {
    DAT_1f80001c = 0;
  }
  if (uVar5 == 1) {
    if ((iVar6 + 400U & 0xffff) < 0x321) {
      bVar7 = *DAT_800cab14;
      *(int *)(DAT_800cab14 + 0x34) = (int)sVar8 + *(int *)(DAT_800cab14 + 0x34);
      *pbVar1 = bVar7 & 0xef;
      return;
    }
  }
  else {
    if (uVar5 < 2) {
      if (uVar5 != 0) {
        return;
      }
      *(int *)param_2 = (int)*param_3;
      *(int *)(param_2 + 4) = (int)param_3[2];
      return;
    }
    if (uVar5 == 2) {
      if ((iVar3 + 400U & 0xffff) < 0x321) {
        bVar7 = *DAT_800cab14;
        *(int *)(DAT_800cab14 + 0x3c) = (int)sVar2 + *(int *)(DAT_800cab14 + 0x3c);
        *pbVar1 = bVar7 | 0x10;
        return;
      }
    }
    else if (uVar5 != 3) {
      return;
    }
  }
  iVar3 = (int)sVar8;
  iVar6 = iVar3;
  if (iVar3 < 0) {
    iVar6 = -iVar3;
  }
  iVar9 = (int)sVar2;
  iVar4 = iVar9;
  if (iVar9 < 0) {
    iVar4 = -iVar9;
  }
  if (iVar6 < iVar4) {
    bVar7 = *DAT_800cab14 & 0xef;
    *(int *)(DAT_800cab14 + 0x34) = iVar3 + *(int *)(DAT_800cab14 + 0x34);
  }
  else {
    bVar7 = *DAT_800cab14 | 0x10;
    *(int *)(DAT_800cab14 + 0x3c) = iVar9 + *(int *)(DAT_800cab14 + 0x3c);
  }
  *pbVar1 = bVar7;
  return;
}

// Player_ResolveBoxCollisionRadial @ 80052fac
/* [game (recovered)] Radial player-vs-box push-out (box centre -> player direction, penetration
   depth). No direct caller or table reference found; role inferred from the body only. */

undefined4 Player_ResolveBoxCollisionRadial(ushort *param_1,int *param_2)

{
  byte *pbVar1;
  byte *pbVar2;
  byte bVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  
  uVar6 = (uint)*(ushort *)(*(int *)(DAT_800cab14 + 4) + 10);
  iVar7 = (int)(((uint)*param_1 - (uint)param_1[2]) + uVar6 * 2) / 2;
  iVar9 = param_2[2] - ((param_1[3] - uVar6) + iVar7);
  iVar8 = *param_2 - ((param_1[2] - uVar6) + iVar7);
  iVar4 = SquareRoot0(iVar9 * iVar9 + iVar8 * iVar8);
  pbVar2 = DAT_800cab14;
  if (iVar4 < 0) {
    iVar4 = -iVar4;
  }
  iVar7 = iVar7 - iVar4;
  if (iVar7 < 1) {
    uVar5 = 0;
  }
  else {
    iVar10 = (iVar7 * iVar8) / iVar4;
    if (iVar4 == 0) {
      trap(0x1c00);
    }
    if ((iVar4 == -1) && (iVar7 * iVar8 == -0x80000000)) {
      trap(0x1800);
    }
    iVar8 = (iVar7 * iVar9) / iVar4;
    if (iVar4 == 0) {
      trap(0x1c00);
    }
    if ((iVar4 == -1) && (iVar7 * iVar9 == -0x80000000)) {
      trap(0x1800);
    }
    pbVar1 = DAT_800cab14 + 0x3c;
    iVar4 = iVar10 + *(int *)(DAT_800cab14 + 0x34);
    if (iVar10 < 0) {
      iVar10 = -iVar10;
    }
    *(int *)(DAT_800cab14 + 0x34) = iVar4;
    iVar4 = iVar8 + *(int *)pbVar1;
    if (iVar8 < 0) {
      iVar8 = -iVar8;
    }
    *(int *)(pbVar2 + 0x3c) = iVar4;
    if (iVar10 < iVar8) {
      bVar3 = *pbVar2 | 0x10;
    }
    else {
      bVar3 = *pbVar2 & 0xef;
    }
    *pbVar2 = bVar3;
    uVar5 = 1;
  }
  return uVar5;
}

// Player_SetGroundFlag @ 80053150
/* [game (recovered)] Sets bit 3 of the player status byte +0xDC (on-ground/step flag). No direct
   caller or table reference found; role inferred from the body only. */

void Player_SetGroundFlag(void)

{
  *(byte *)(DAT_800cab14 + 0xdc) = *(byte *)(DAT_800cab14 + 0xdc) | 8;
  return;
}

// Player_Update @ 8005a2f0
/* WARNING: Removing unreachable block (ram,0x8005a3bc) */
/* [game (recovered)] Per-frame player update: status flags, current map cell (Room_GetCellAtPoint),
   the script/status action table at 0x80096CF8, the animation frame (Entity_ApplyAnimationFrame),
   sub-object transform, world collision (Room_CheckCollision) and the other-entity collision test.
    */

void Player_Update(void)

{
  undefined1 uVar1;
  uint uVar2;
  
  if (*(char *)(DAT_800cab14 + 0x85) == '\0') {
    Player_BeginAutoWalk();
  }
  Player_UpdateStatusFlags();
  Player_UpdateWalkAnimByDistance();
  uVar1 = Room_GetCellAtPoint((int)*(short *)(DAT_800cab14 + 0x34),
                              (int)*(short *)(DAT_800cab14 + 0x3c));
  *(undefined1 *)(DAT_800cab14 + 0x174) = uVar1;
  (*(code *)(&PTR_Player_AutoWalkUpdate_80096cf8)[*(byte *)(DAT_800cab14 + 0x86)])();
  uVar2 = *(byte *)(DAT_800cab14 + 0x8c) + 1;
  if (uVar2 == 0) {
    trap(0x1c00);
  }
  uVar1 = Entity_ApplyAnimationFrame
                    (*(byte *)(DAT_800cab14 + 0x16d) & 1,*(undefined4 *)(DAT_800cab14 + 0x90),
                     *(undefined4 *)(DAT_800cab14 + 0x94),0x1000 / uVar2);
  *(undefined1 *)(DAT_800cab14 + 0x16c) = uVar1;
  Player_PlayAnimFootstep();
  Entity_TransformNodePositions(DAT_800cab14);
  Entity_CheckCylinderCollision(&DAT_800c5124,DAT_800cab14);
  Entity_CheckOtherCollisions();
  Room_CheckCollision(DAT_800cab14 + 0x34,*(undefined2 *)(*(int *)(DAT_800cab14 + 4) + 10));
  return;
}

// Player_AutoWalkUpdate @ 8005a438
/* [game (recovered)] Control-frame entry 0 of table 0x80096CF8 (indexed by entity+0x86 in
   Player_Update): state machine on +0x87 that walks anim 0 -> 5 -> 6, arms the +0x16E timer, and
   drives the walk dust spawner; reads the +0x16C flags to advance the sub-state. */

void Player_AutoWalkUpdate(void)

{
  int iVar1;
  byte bVar2;
  
  bVar2 = *(byte *)(DAT_800cab14 + 0x87);
  if (bVar2 == 1) {
    *(char *)(DAT_800cab14 + 0x16e) = *(char *)(DAT_800cab14 + 0x16e) + -1;
    bVar2 = 0;
    if (*(char *)(DAT_800cab14 + 0x16e) != '\0') goto LAB_8005a5c4;
    *(undefined1 *)(DAT_800cab14 + 0x87) = 2;
    *(undefined1 *)(DAT_800cab14 + 0xbd) = 5;
    *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
    *(undefined1 *)(DAT_800cab14 + 0x8c) = 7;
    Player_InitDustSpawner(0);
LAB_8005a550:
    if ((*(byte *)(DAT_800cab14 + 0x16c) & 1) == 0) {
      return;
    }
    *(undefined1 *)(DAT_800cab14 + 0x87) = 3;
    *(undefined1 *)(DAT_800cab14 + 0xbd) = 6;
    *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
    *(undefined1 *)(DAT_800cab14 + 0x8c) = 7;
  }
  else {
    if (bVar2 < 2) {
      if (bVar2 != 0) {
        return;
      }
      *(undefined1 *)(DAT_800cab14 + 0x87) = 1;
      *(undefined1 *)(DAT_800cab14 + 0xbd) = 0;
      *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
      *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
      *(undefined1 *)(DAT_800cab14 + 0x8c) = 7;
      iVar1 = rand();
      *(byte *)(DAT_800cab14 + 0x16e) = ((byte)iVar1 & 0x38) + 0x40;
      Player_InitDustSpawner();
      return;
    }
    if (bVar2 == 2) goto LAB_8005a550;
    if (bVar2 != 3) {
      return;
    }
  }
  bVar2 = *(byte *)(DAT_800cab14 + 1) & 1 ^ 1;
LAB_8005a5c4:
  Player_UpdateDustSpawner(bVar2);
  return;
}

// Player_AutoWalkToTargetNear @ 8005a5e0
/* [game (recovered)] Control-frame entry 1 of table 0x80096CF8: walk step that picks anim 7 when
   within 0x300 units, turns with Player_TurnTowardTargetAngle and advances with Player_StepByAngle,
   adjusting speed through Player_AdjustWalkSpeedForAnim. */

void Player_AutoWalkToTargetNear(void)

{
  Player_UpdateCellPosition();
  if (*(char *)(DAT_800cab14 + 0x87) == '\0') {
    *(undefined1 *)(DAT_800cab14 + 0x87) = 1;
    if (*(char *)(DAT_800cab14 + 0xbd) != '\a') {
      *(undefined1 *)(DAT_800cab14 + 0xbd) = 7;
      *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
      *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
      *(undefined1 *)(DAT_800cab14 + 0x8c) = 7;
    }
  }
  if ((uint)((int)*(short *)(DAT_800cab14 + 0x176) - (*(short *)(DAT_800cab14 + 0x74) + -0x180)) <
      0x301) {
    Player_TurnTowardTargetAngle(0x30);
    Player_AdjustWalkSpeedForAnim(0x5d);
    Player_StepByAngle((int)*(short *)(DAT_800cab14 + 0xc2));
  }
  else {
    Player_TurnTowardTargetAngle(0x28);
  }
  Player_UpdateDustSpawner(0);
  return;
}

// Player_AutoWalkToTargetFar @ 8005a6d0
/* [game (recovered)] Control-frame entry 2 of table 0x80096CF8: walk step with anim 8/7 selection
   and a 0x400 distance threshold, then turn/step and walk-dust update. */

void Player_AutoWalkToTargetFar(void)

{
  int iVar1;
  
  Player_UpdateCellPosition();
  if ((uint)((int)*(short *)(DAT_800cab14 + 0x176) - (*(short *)(DAT_800cab14 + 0x74) + -0x180)) <
      0x301) {
    if (*(char *)(DAT_800cab14 + 0xbd) != '\b') {
      *(undefined1 *)(DAT_800cab14 + 0xbd) = 8;
      *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
      *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
      *(undefined1 *)(DAT_800cab14 + 0x8c) = 7;
    }
    Player_TurnTowardTargetAngle(0x60);
    iVar1 = 0xd2;
  }
  else {
    if (*(char *)(DAT_800cab14 + 0xbd) != '\a') {
      *(undefined1 *)(DAT_800cab14 + 0xbd) = 7;
      *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
      *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
      *(undefined1 *)(DAT_800cab14 + 0x8c) = 7;
    }
    Player_TurnTowardTargetAngle(0x30);
    if (0x400 < (uint)((int)*(short *)(DAT_800cab14 + 0x176) -
                      (*(short *)(DAT_800cab14 + 0x74) + -0x200))) goto LAB_8005a7d4;
    Player_AdjustWalkSpeedForAnim(0x5d);
    iVar1 = (int)*(short *)(DAT_800cab14 + 0xc2);
  }
  Player_StepByAngle(iVar1);
LAB_8005a7d4:
  Player_SpawnDustAtPoint
            ((int)*(short *)(DAT_800cab14 + 0x166),(int)*(short *)(DAT_800cab14 + 0x168));
  return;
}

// Player_AutoWalkTurnToPoint @ 8005a804
/* [game (recovered)] Control-frame entry 3 of table 0x80096CF8: computes the angle to the goal
   point, stores it at +0x176, selects anim 3 within 0x400 (else 7) and turns/steps by -0x3C,
   spawning the point dust effect. */

void Player_AutoWalkTurnToPoint(void)

{
  int iVar1;
  short sVar2;
  
  sVar2 = GetPlayerAngleToPoint(DAT_800c5158,DAT_800c5160);
  iVar1 = DAT_800cab14;
  *(short *)(DAT_800cab14 + 0x176) = sVar2;
  if ((uint)((int)sVar2 - (*(short *)(iVar1 + 0x74) + -0x200)) < 0x401) {
    if (*(char *)(iVar1 + 0xbd) != '\x03') {
      *(undefined1 *)(iVar1 + 0xbd) = 3;
      *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
      *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
      *(undefined1 *)(DAT_800cab14 + 0x8c) = 7;
    }
    Player_TurnTowardTargetAngle(0x30);
    Player_StepByAngle(0xffffffc4);
    Player_SpawnDustAtPoint((int)(short)DAT_800c5158,(int)(short)DAT_800c5160);
  }
  else {
    if (*(char *)(iVar1 + 0xbd) != '\a') {
      *(undefined1 *)(iVar1 + 0xbd) = 7;
      *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
      *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
      *(undefined1 *)(DAT_800cab14 + 0x8c) = 7;
    }
    *(ushort *)(DAT_800cab14 + 0x176) = *(short *)(DAT_800cab14 + 0x176) + 0x800U & 0xfff;
    Player_TurnTowardTargetAngle(0x30);
    Player_AdjustWalkSpeedForAnim(0x5d);
    Player_StepByAngle((int)*(short *)(DAT_800cab14 + 0xc2));
    Player_InitDustSpawner();
  }
  return;
}

// Player_BeginAutoWalk @ 8005a950
/* [game (recovered)] Marks the player entity (+0x85=1) and initialises the walk dust/effect
   counters (Player_InitDustSpawner). */

void Player_BeginAutoWalk(void)

{
  *(undefined1 *)(DAT_800cab14 + 0x85) = 1;
  Player_InitDustSpawner();
  return;
}

// Player_UpdateWalkAnimByDistance @ 8005a97c
/* [game (recovered)] Walk animation distance table 0x80096D08 (4-byte entries per +0x86 state):
   switches the state to the previous/next id when the player-to-target distance crosses the entry's
   near/far thresholds (SquareRoot0 of the +0x34/+0x3C delta). */

void Player_UpdateWalkAnimByDistance(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  iVar1 = *(int *)(DAT_800cab14 + 0x34) - DAT_800c5158;
  iVar2 = *(int *)(DAT_800cab14 + 0x3c) - DAT_800c5160;
  uVar3 = SquareRoot0(iVar1 * iVar1 + iVar2 * iVar2);
  if ((*(ushort *)(&DAT_80096d08 + (uint)*(byte *)(DAT_800cab14 + 0x86) * 4) == 0) ||
     (*(ushort *)(&DAT_80096d08 + (uint)*(byte *)(DAT_800cab14 + 0x86) * 4) <= uVar3)) {
    if ((*(ushort *)(&DAT_80096d0a + (uint)*(byte *)(DAT_800cab14 + 0x86) * 4) != 0) &&
       (*(ushort *)(&DAT_80096d0a + (uint)*(byte *)(DAT_800cab14 + 0x86) * 4) <= uVar3)) {
      *(ushort *)(DAT_800cab14 + 0x86) =
           (ushort)(byte)(&DAT_80096d19)[(uint)*(byte *)(DAT_800cab14 + 0x86) * 2];
    }
  }
  else {
    *(ushort *)(DAT_800cab14 + 0x86) =
         (ushort)(byte)(&DAT_80096d18)[(uint)*(byte *)(DAT_800cab14 + 0x86) * 2];
  }
  return;
}

// Player_UpdateCellPosition @ 8005aa80
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [game] Updates the player's position across room cells: traces the movement path
   (Room_TraceCellPath), interpolates the exit point against the previous cell and stores the
   resulting cell/position fields. */

void Player_UpdateCellPosition(void)

{
  undefined1 uVar1;
  char cVar2;
  undefined2 uVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  int iVar7;
  int iVar8;
  
  uVar1 = Room_TraceCellPath((int)(short)DAT_800c5158,(int)(short)DAT_800c5160,DAT_800cab14 + 0x166,
                             DAT_800cab14 + 0x168);
  *(undefined1 *)(DAT_800cab14 + 0x175) = uVar1;
  if ((*(byte *)(DAT_800cab14 + 0x175) & 0x10) == 0) {
    cVar2 = TestBoxOverlap(*(undefined1 *)(DAT_800cab14 + 0x174),
                           *(undefined1 *)(DAT_800cab14 + 0x175));
    if (cVar2 == '\0') {
      iVar8 = (DAT_800c5160 - *(int *)(DAT_800cab14 + 0x3c)) *
              (DAT_1f800000 - *(int *)(DAT_800cab14 + 0x34));
      iVar7 = DAT_800c5158 - *(int *)(DAT_800cab14 + 0x34);
      if (iVar7 == 0) {
        trap(0x1c00);
      }
      if ((iVar7 == -1) && (iVar8 == -0x80000000)) {
        trap(0x1800);
      }
      iVar7 = iVar8 / iVar7 + *(int *)(DAT_800cab14 + 0x3c);
      iVar8 = DAT_1f800000;
    }
    else {
      iVar8 = (DAT_800c5158 - *(int *)(DAT_800cab14 + 0x34)) *
              (_DAT_1f800004 - *(int *)(DAT_800cab14 + 0x3c));
      iVar7 = DAT_800c5160 - *(int *)(DAT_800cab14 + 0x3c);
      if (iVar7 == 0) {
        trap(0x1c00);
      }
      if ((iVar7 == -1) && (iVar8 == -0x80000000)) {
        trap(0x1800);
      }
      iVar8 = iVar8 / iVar7 + *(int *)(DAT_800cab14 + 0x34);
      iVar7 = _DAT_1f800004;
    }
    sVar4 = (short)iVar8;
    sVar5 = (short)iVar7;
    cVar2 = Player_ClampToFloorSectors(cVar2,(int)sVar4,(int)sVar5);
    if ((cVar2 == '\0') || (sVar6 = CheckPointInRoomSectors((int)sVar4,(int)sVar5), sVar6 != 0)) {
      uVar3 = Room_ClipPathToCells
                        (*(undefined4 *)(DAT_800cab14 + 0x34),*(undefined4 *)(DAT_800cab14 + 0x3c),
                         *(undefined1 *)(DAT_800cab14 + 0x175),*(undefined1 *)(DAT_800cab14 + 0x174)
                        );
      iVar8 = DAT_800cab14;
      *(undefined2 *)(DAT_800cab14 + 0x176) = uVar3;
      uVar3 = DAT_1f800004;
      *(undefined2 *)(iVar8 + 0x166) = (undefined2)DAT_1f800000;
      *(undefined2 *)(iVar8 + 0x168) = uVar3;
    }
    else {
      uVar3 = GetPlayerAngleToPoint(iVar8,iVar7);
      iVar8 = DAT_800cab14;
      *(undefined2 *)(DAT_800cab14 + 0x176) = uVar3;
      *(short *)(iVar8 + 0x166) = sVar4;
      *(short *)(iVar8 + 0x168) = sVar5;
    }
  }
  else {
    uVar3 = GetPlayerAngleToPoint(DAT_800c5158,DAT_800c5160);
    *(undefined2 *)(DAT_800cab14 + 0x176) = uVar3;
  }
  return;
}

// Player_ClampToFloorSectors @ 8005acf4
/* [game (recovered)] Floor-height clamp for the player between two room floor cells (+0x174/+0x175
   into room+0x58, 0xC stride): takes the min/max of the two cell heights and checks the resulting
   point with CheckPointInRoomSectors. Called from Player_UpdateCellPosition. */

bool Player_ClampToFloorSectors(char param_1,uint param_2,uint param_3)

{
  ushort uVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  
  iVar4 = (uint)*(byte *)(DAT_800cab14 + 0x174) * 0xc + *(int *)(DAT_800cab10 + 0x58);
  iVar3 = (uint)*(byte *)(DAT_800cab14 + 0x175) * 0xc + *(int *)(DAT_800cab10 + 0x58);
  if (param_1 == '\0') {
    if (*(ushort *)(iVar3 + 4) < *(ushort *)(iVar4 + 4)) {
      uVar1 = *(ushort *)(iVar4 + 4);
    }
    else {
      uVar1 = *(ushort *)(iVar3 + 4);
    }
    uVar6 = (uint)uVar1;
    uVar8 = param_3;
    if (*(ushort *)(iVar4 + 8) < *(ushort *)(iVar3 + 8)) {
      uVar5 = (uint)*(ushort *)(iVar4 + 8);
    }
    else {
      uVar5 = (uint)*(ushort *)(iVar3 + 8);
    }
  }
  else {
    if (*(ushort *)(iVar3 + 2) < *(ushort *)(iVar4 + 2)) {
      uVar1 = *(ushort *)(iVar4 + 2);
    }
    else {
      uVar1 = *(ushort *)(iVar3 + 2);
    }
    uVar6 = (uint)uVar1;
    uVar8 = param_2;
    if (*(ushort *)(iVar4 + 6) < *(ushort *)(iVar3 + 6)) {
      uVar5 = (uint)*(ushort *)(iVar4 + 6);
    }
    else {
      uVar5 = (uint)*(ushort *)(iVar3 + 6);
    }
  }
  iVar3 = ((int)(uVar5 - uVar6) >> 3) + 0x280;
  if (param_1 == '\0') {
    iVar4 = (int)(short)param_2;
    sVar2 = CheckPointInRoomSectors(iVar4,(int)(short)uVar6);
    if (sVar2 != 0) {
      uVar6 = uVar6 + iVar3;
    }
    iVar7 = (int)(short)uVar5;
  }
  else {
    iVar7 = (int)(short)param_3;
    sVar2 = CheckPointInRoomSectors((int)(short)uVar6,iVar7);
    if (sVar2 != 0) {
      uVar6 = uVar6 + iVar3;
    }
    iVar4 = (int)(short)uVar5;
  }
  sVar2 = CheckPointInRoomSectors(iVar4,iVar7);
  if (sVar2 != 0) {
    uVar5 = uVar5 - iVar3;
  }
  return (uVar6 & 0xffff) <= (uVar5 & 0xffff) &&
         ((uVar6 & 0xffff) <= (uVar8 & 0xffff) && (uVar8 & 0xffff) < (uVar5 & 0xffff));
}

// Player_TurnTowardTargetAngle @ 8005aef4
/* [game (recovered)] Steps the player facing (+0x74) toward the stored target angle (+0x176) by a
   rate of param_1 (plus 8 for alternate characters), clamping when the signed difference is already
   smaller than twice the step. */

void Player_TurnTowardTargetAngle(int param_1)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  int iVar5;
  
  sVar1 = *(short *)(DAT_800cab14 + 0x176);
  sVar2 = *(short *)(DAT_800cab14 + 0x74);
  param_1 = param_1 + (*(byte *)(DAT_800cab14 + 1) & 1) * 8;
  iVar5 = param_1 * 0x10000 >> 0x10;
  if ((uint)(iVar5 << 1) < (uint)((sVar1 + iVar5) - (int)sVar2)) {
    sVar3 = (short)param_1;
    sVar4 = -sVar3;
    if (((int)sVar1 - (int)sVar2 & 0x800U) == 0) {
      sVar4 = sVar3;
    }
    *(short *)(DAT_800cab14 + 0x74) = sVar2 + sVar4;
    *(ushort *)(DAT_800cab14 + 0x74) = *(ushort *)(DAT_800cab14 + 0x74) & 0xfff;
  }
  else {
    *(short *)(DAT_800cab14 + 0x74) = sVar1;
  }
  return;
}

// Player_StepByAngle @ 8005af84
/* [game (recovered)] Offsets the player position (+0x34/+0x3C) by the vector produced by rotating
   (param_1,0,0) by the player facing (Math_RotatePointY), i.e. one forward step of the given
   length. */

void Player_StepByAngle(short param_1)

{
  int iVar1;
  
  DAT_1f8003ca = 0;
  DAT_1f8003cc = 0;
  DAT_1f8003c8 = param_1;
  Math_RotatePointY((int)*(short *)(DAT_800cab14 + 0x74),&DAT_1f8003c8,&DAT_1f8003c8);
  iVar1 = DAT_800cab14;
  *(int *)(DAT_800cab14 + 0x34) = (int)DAT_1f8003c8 + *(int *)(DAT_800cab14 + 0x34);
  *(int *)(iVar1 + 0x3c) = (int)DAT_1f8003cc + *(int *)(iVar1 + 0x3c);
  return;
}

// Player_InitDustSpawner @ 8005b01c
/* [game (recovered)] Resets the walk dust effect: random timer 0x18..0x27 at +0x16F, clears +0x170
   and the +0xCC/+0xD0/+0xD4 effect position, and sets the sprite fields +0xD8/D9/DA to
   0x10/0xC0/0x40. */

void Player_InitDustSpawner(void)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = rand();
  *(char *)(DAT_800cab14 + 0x16f) = (char)((int)((uVar2 & 0x18) + 0x30) >> 1);
  iVar1 = DAT_800cab14;
  *(undefined4 *)(DAT_800cab14 + 0x170) = 0;
  *(undefined1 *)(iVar1 + 0xd8) = 0x10;
  iVar1 = DAT_800cab14;
  *(undefined4 *)(DAT_800cab14 + 0xcc) = 0;
  *(undefined4 *)(iVar1 + 0xd0) = 0;
  *(undefined4 *)(iVar1 + 0xd4) = 0;
  *(undefined1 *)(iVar1 + 0xd9) = 0xc0;
  *(undefined1 *)(DAT_800cab14 + 0xda) = 0x40;
  return;
}

// Player_UpdateDustSpawner @ 8005b08c
/* [game (recovered)] Ticks the walk dust timer +0x16F and picks the next random spread/offset for
   the foot particle from the +0xD8/D9/DA sprite parameters; called by the auto-walk states. */

void Player_UpdateDustSpawner(uint param_1)

{
  byte *pbVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  byte bVar6;
  uint uVar7;
  char cVar8;
  uint uVar9;
  
  *(undefined1 *)(DAT_800cab14 + 0xd8) = 0x33;
  *(char *)(DAT_800cab14 + 0x16f) = *(char *)(DAT_800cab14 + 0x16f) + -1;
  uVar9 = ((param_1 & 1 ^ 1) + 1) * 4 - 1;
  if (*(char *)(DAT_800cab14 + 0x16f) == '\0') {
    iVar2 = rand();
    *(byte *)(DAT_800cab14 + 0x16f) = ((byte)iVar2 & 0x18) + 0x30;
    uVar3 = rand();
    uVar5 = uVar3 & uVar9;
    uVar3 = uVar3 & 0xffff;
    uVar4 = uVar3 >> 4 & 7;
    uVar7 = uVar3 >> 8 & 0x18;
    bVar6 = (byte)uVar7;
    uVar3 = uVar3 >> 0xc & 8;
    cVar8 = (char)uVar3;
    if (((uint)*(byte *)(DAT_800cab14 + 0x170) == (uVar5 & 0xff)) ||
       (((uVar5 | *(byte *)(DAT_800cab14 + 0x170)) & 3) == 0)) {
      uVar5 = uVar9 & uVar5 + 1;
    }
    *(char *)(DAT_800cab14 + 0x170) = (char)uVar5;
    iVar2 = DAT_800cab14;
    *(uint *)(DAT_800cab14 + 0xd0) = (uVar5 & 3) * 0x60;
    if ((uVar5 & 4) == 0) {
      *(uint *)(iVar2 + 0xd0) = (uVar5 & 3) * -0x60;
    }
    iVar2 = DAT_800cab14;
    pbVar1 = (byte *)(DAT_800cab14 + 0x171);
    *(uint *)(DAT_800cab14 + 0xd0) = *(uint *)(DAT_800cab14 + 0xd0) & 0xfff;
    if ((*pbVar1 == uVar4) || (((uVar4 | *(byte *)(iVar2 + 0x171)) & 3) == 0)) {
      uVar4 = uVar4 + 1 & 7;
    }
    *(char *)(DAT_800cab14 + 0x171) = (char)uVar4;
    iVar2 = DAT_800cab14;
    *(uint *)(DAT_800cab14 + 0xcc) = (uVar4 & 3) * 0xa0;
    if ((uVar4 & 4) != 0) {
      *(uint *)(iVar2 + 0xcc) = (uVar4 & 3) * -0xa0;
    }
    iVar2 = DAT_800cab14;
    pbVar1 = (byte *)(DAT_800cab14 + 0x172);
    *(uint *)(DAT_800cab14 + 0xcc) = *(uint *)(DAT_800cab14 + 0xcc) & 0xfff;
    if (*pbVar1 == uVar7) {
      bVar6 = bVar6 + 8 & 0x18;
    }
    *(byte *)(iVar2 + 0x172) = bVar6;
    *(byte *)(DAT_800cab14 + 0xda) = bVar6 + 0x14;
    if (*(byte *)(DAT_800cab14 + 0x173) == uVar3) {
      cVar8 = cVar8 + '\b';
    }
    *(char *)(DAT_800cab14 + 0x173) = cVar8;
    *(char *)(DAT_800cab14 + 0xd9) = cVar8 + '(';
  }
  return;
}

// Player_SpawnDustAtPoint @ 8005b27c
/* [game (recovered)] Arms the dust/impact sprite (+0xD8=0x11) with the given world point
   (+0xCC/+0xD4), timer 0x18..0x27 and the 0xC0/0x40 size pair. */

void Player_SpawnDustAtPoint(short param_1,short param_2)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = rand();
  *(char *)(DAT_800cab14 + 0x16f) = (char)((int)((uVar2 & 0x18) + 0x30) >> 1);
  iVar1 = DAT_800cab14;
  *(undefined4 *)(DAT_800cab14 + 0x170) = 0;
  *(undefined1 *)(iVar1 + 0xd8) = 0x11;
  iVar1 = DAT_800cab14;
  *(int *)(DAT_800cab14 + 0xcc) = (int)param_1;
  *(undefined4 *)(iVar1 + 0xd0) = 0;
  *(int *)(iVar1 + 0xd4) = (int)param_2;
  *(undefined1 *)(iVar1 + 0xd9) = 0xc0;
  *(undefined1 *)(DAT_800cab14 + 0xda) = 0x40;
  return;
}

// Player_PlayAnimFootstep @ 8005b310
/* [game (recovered)] Plays the footstep SFX for the current walk animation: animation ids 3/7/8 at
   sub-frame 0/8/0xA/0x16 call Sound_PlayFootstep with the character-derived variant. */

void Player_PlayAnimFootstep(void)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  
  bVar1 = *(byte *)(DAT_800cab14 + 0xbd);
  if (bVar1 == 7) {
LAB_8005b35c:
    if (*(char *)(DAT_800cab14 + 0xbe) == '\b') {
      uVar2 = 0;
      iVar3 = (*(byte *)(DAT_800cab14 + 1) & 1) << 1;
      goto LAB_8005b3e8;
    }
    uVar2 = 0;
    if (*(char *)(DAT_800cab14 + 0xbe) != '\x16') {
      return;
    }
    bVar1 = *(byte *)(DAT_800cab14 + 1);
  }
  else {
    if (bVar1 < 8) {
      if (bVar1 != 3) {
        return;
      }
      goto LAB_8005b35c;
    }
    if (bVar1 != 8) {
      return;
    }
    if (*(char *)(DAT_800cab14 + 0xbe) == '\0') {
      uVar2 = 1;
      iVar3 = (*(byte *)(DAT_800cab14 + 1) & 1) << 1;
      goto LAB_8005b3e8;
    }
    if (*(char *)(DAT_800cab14 + 0xbe) != '\n') {
      return;
    }
    bVar1 = *(byte *)(DAT_800cab14 + 1);
    uVar2 = 1;
  }
  iVar3 = (int)(((bVar1 & 1) * 2 + -4) * 0x1000000) >> 0x18;
LAB_8005b3e8:
  Sound_PlayFootstep(uVar2,iVar3);
  return;
}

// Player_DrawShadow @ 8005b400
/* [game (recovered)] Player pre-draw: when 0x800CAB00 bit 2 is set dispatches the head-look handler
   (table 0x80096D98 by +0x84), refreshes the cell index at +3 with Room_PointInCell and, when the
   player is inside the cell and +0xE0 bit 0x40 is clear, draws the shadow sprite. */

void Player_DrawShadow(void)

{
  undefined4 uVar1;
  undefined1 uVar2;
  int iVar3;
  
  if ((DAT_800cab00 & 2) != 0) {
    (*(code *)(&PTR_Player_StateInit0_80096d98)[*(byte *)(DAT_800cab14 + 0x84)])();
    UpdateHeadLookAt();
  }
  uVar1 = DAT_800cab0c;
  iVar3 = DAT_800cab14 + 0x34;
  *(undefined4 *)(DAT_800cab14 + 0x1c) = 0;
  uVar2 = Room_PointInCell(iVar3,uVar1);
  *(undefined1 *)(DAT_800cab14 + 3) = uVar2;
  if ((*(char *)(DAT_800cab14 + 3) != '\0') && ((*(ushort *)(DAT_800cab14 + 0xe0) & 0x40) == 0)) {
    DrawPlayerShadow(DAT_800cab14 + 0x34,DAT_800cab14 + 0xe4,*(undefined4 *)(DAT_800cab14 + 0x38),
                     (int)*(short *)(DAT_800cab14 + 0x74));
  }
  return;
}

// Player_StateInit0 @ 8005b4d0
/* [game (recovered)] Init entry of the scripted-player entity type (table 0x80096D98[0], next to
   PlayerAnim_Update): sets +0x84=1, clears +0x72/+0x76/+0xCA, sets +0x88=-1, rebuilds the joint
   matrices (Entity_InitJointMatrices), runs the per-character callback via the 0x80096D40 region
   and transforms the node positions. Unlike the 0x8005B55x entries it does not load a model file.
    */

void Player_StateInit0(void)

{
  int iVar1;
  
  iVar1 = DAT_800cab14;
  *(undefined4 *)(DAT_800cab14 + 0x84) = 1;
  *(undefined2 *)(iVar1 + 0x72) = 0;
  *(undefined2 *)(iVar1 + 0x76) = 0;
  *(undefined2 *)(iVar1 + 0x88) = 0xffff;
  *(undefined2 *)(iVar1 + 0xca) = 0;
  Entity_InitJointMatrices();
  (**(code **)(&DAT_80096d40 + (uint)*(byte *)(DAT_800cab14 + 1) * 4))();
  Entity_TransformNodePositions(DAT_800cab14);
  return;
}

// Player_StateInit1 @ 8005b554
/* [game (recovered)] Per-state entry (table 0x80096C?? state set): sets entity+4 = collision-body
   descriptor 0x80096d20 (12-byte record, radius at +10, consumed by Room_CheckCollision), arms the
   push velocity (0,0,-0x50) with InitPushVelocity, clears +0x8C, applies the current animation
   frame and reloads the state model file. Identical to 0x8005B5FC / 0x8005B6A4 apart from the
   descriptor. */

void Player_StateInit1(void)

{
  DAT_1f8003c8 = 0;
  DAT_1f8003ca = 0;
  DAT_1f8003cc = 0xffb0;
  DAT_1f80001c = 0x808080;
  InitPushVelocity(&DAT_1f8003c8,DAT_800cab14 + 0xe4,0x200,0x280);
  *(undefined1 *)(DAT_800cab14 + 0x8c) = 0;
  Entity_ApplyAnimationFrame
            (0,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),0x400);
  *(undefined **)(DAT_800cab14 + 4) = &DAT_80096d20;
  Player_LoadStateModelFile();
  return;
}

// Player_StateInit2 @ 8005b5fc
/* [game (recovered)] Per-state entry: same as 0x8005B554 but installs collision-body descriptor
   0x80096D2C (push velocity and model reload included). */

void Player_StateInit2(void)

{
  DAT_1f8003c8 = 0;
  DAT_1f8003ca = 0;
  DAT_1f8003cc = 0xffb0;
  DAT_1f80001c = 0x808080;
  InitPushVelocity(&DAT_1f8003c8,DAT_800cab14 + 0xe4,0x200,0x280);
  *(undefined1 *)(DAT_800cab14 + 0x8c) = 0;
  Entity_ApplyAnimationFrame
            (0,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),0x400);
  *(undefined **)(DAT_800cab14 + 4) = &DAT_80096d2c;
  Player_LoadStateModelFile();
  return;
}

// Player_StateInit3 @ 8005b6a4
/* [game (recovered)] Per-state entry: same as 0x8005B554 but installs collision-body descriptor
   0x80096D38. */

void Player_StateInit3(void)

{
  DAT_1f8003c8 = 0;
  DAT_1f8003ca = 0;
  DAT_1f8003cc = 0xffb0;
  DAT_1f80001c = 0x808080;
  InitPushVelocity(&DAT_1f8003c8,DAT_800cab14 + 0xe4,0x200,0x280);
  *(undefined1 *)(DAT_800cab14 + 0x8c) = 0;
  Entity_ApplyAnimationFrame
            (0,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),0x400);
  *(undefined **)(DAT_800cab14 + 4) = &DAT_80096d38;
  Player_LoadStateModelFile();
  return;
}

// Player_StateInit4 @ 8005b74c
/* [game (recovered)] Gated per-state entry: when CheckFlagBank(0x800C8694,0xC0) is set it selects
   anim 0x33/sub 0x3D, recolours the text primitives and three meshes to 0x606060, and installs
   collision-body descriptor 0x80096D44; otherwise it still sets the descriptor and the -0x50 push
   velocity. (Flags checked, not a vtable write.) */

void Player_StateInit4(void)

{
  int iVar1;
  
  DAT_1f8003c8 = 0;
  DAT_1f8003ca = 0;
  DAT_1f8003cc = 0xffb0;
  DAT_1f80001c = 0x808080;
  InitPushVelocity(&DAT_1f8003c8,DAT_800cab14 + 0xe4,0x200,0x280);
  *(undefined1 *)(DAT_800cab14 + 0x8c) = 0;
  iVar1 = CheckFlagBank(&DAT_800c8694,0xc0);
  if (iVar1 != 0) {
    iVar1 = *(int *)(DAT_800cab14 + 0x98);
    *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbd) = 0x33;
    *(undefined1 *)(DAT_800cab14 + 0xbe) = 0x3d;
    TextPrim_SetTpageAndColor(DAT_800cab14 + 0xe4,1,2,0xffff70);
    TextPrim_OffsetUV(DAT_800cab14 + 0xe4,0x1e0,0x1e0);
    *(byte *)(iVar1 + 0x7c) = *(byte *)(iVar1 + 0x7c) & 0xfe;
    Model_SetMeshColor(iVar1,0x30,0x80820,0x606060);
    Model_SetMeshColor(iVar1 + 0x45c,0x30,0x80820,0x606060);
    Model_SetMeshColor(iVar1 + 0x5d0,0x30,0x80820,0x606060);
  }
  Entity_ApplyAnimationFrame
            (0,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),0x400);
  *(undefined **)(DAT_800cab14 + 4) = &DAT_80096d44;
  Player_LoadStateModelFile();
  return;
}

// Player_StateInit5 @ 8005b8c0
/* [game (recovered)] Gated per-state entry: when CheckFlagBank(0x800C8700,0x37) is set it selects
   anim 0x30/sub 0x6D, recolours the text primitives and zeroes the head-joint offsets (+0xF2/+0xF4)
   with +0xF6=0x10; installs collision-body descriptor 0x80096D50 and sets entity bit 2 when the
   room id is 0x1104. */

void Player_StateInit5(void)

{
  short sVar1;
  byte *pbVar2;
  int iVar3;
  
  DAT_1f8003c8 = 0;
  DAT_1f8003ca = 0;
  DAT_1f8003cc = 0xffb0;
  DAT_1f80001c = 0x808080;
  InitPushVelocity(&DAT_1f8003c8,DAT_800cab14 + 0xe4,0x200,0x280);
  DAT_800cab14[0x8c] = 0;
  iVar3 = CheckFlagBank(&DAT_800c8700,0x37);
  if (iVar3 != 0) {
    DAT_800cab14[0xbd] = 0x30;
    DAT_800cab14[0xbe] = 0x6d;
    TextPrim_SetTpageAndColor(DAT_800cab14 + 0xe4,1,2,0xffff70);
    TextPrim_OffsetUV(DAT_800cab14 + 0xe4,0x5dc,0x5dc);
  }
  Entity_ApplyAnimationFrame
            (0,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),0x400);
  pbVar2 = DAT_800cab14;
  iVar3 = *(int *)(DAT_800cab14 + 0x98);
  *(undefined2 *)(iVar3 + 0xf6) = 0x10;
  sVar1 = DAT_800c8660;
  *(undefined2 *)(iVar3 + 0xf2) = 0;
  *(undefined2 *)(iVar3 + 0xf4) = 0;
  *(undefined **)(pbVar2 + 4) = &DAT_80096d50;
  if (sVar1 == 0x1104) {
    *pbVar2 = *pbVar2 | 2;
  }
  Player_LoadStateModelFile();
  return;
}

// Player_StateInit6 @ 8005ba00
/* [game (recovered)] Per-state entry: installs collision-body descriptor 0x80096D5C, arms the push
   rect (500,700) and colour 0xFFFF50, clears the animation/sub-state and reloads the state model.
    */

void Player_StateInit6(void)

{
  DAT_1f8003c8 = 0;
  DAT_1f8003ca = 0;
  DAT_1f8003cc = 0;
  DAT_1f80001c = 0xffff50;
  InitPushVelocity(&DAT_1f8003c8,DAT_800cab14 + 0xe4,500,700);
  *(undefined1 *)(DAT_800cab14 + 0xbd) = 0;
  *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
  *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
  *(undefined1 *)(DAT_800cab14 + 0x8c) = 0;
  Entity_ApplyAnimationFrame
            (0,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),0x400);
  *(undefined **)(DAT_800cab14 + 4) = &DAT_80096d5c;
  return;
}

// Player_StateInit7 @ 8005bac4
/* [game (recovered)] Per-state entry: installs collision-body descriptor 0x80096D68, arms the push
   rect (-600,0,200) and colour 0xFFFF50, clears the animation/sub-state and reloads the state
   model. */

void Player_StateInit7(void)

{
  DAT_1f8003c8 = 0xfda8;
  DAT_1f8003ca = 0;
  DAT_1f8003cc = 200;
  DAT_1f80001c = 0xffff50;
  InitPushVelocity(&DAT_1f8003c8,DAT_800cab14 + 0xe4,700,700);
  *(undefined1 *)(DAT_800cab14 + 0xbd) = 0;
  *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
  *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
  *(undefined1 *)(DAT_800cab14 + 0x8c) = 0;
  Entity_ApplyAnimationFrame
            (0,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),0x400);
  *(undefined **)(DAT_800cab14 + 4) = &DAT_80096d68;
  return;
}

// Player_StateInit8 @ 8005bb90
/* [game (recovered)] Per-state entry: installs collision-body descriptor 0x80096D74, arms the push
   rect (500,700) and colour 0x606060, clears +0x8C and reloads the state model. */

void Player_StateInit8(void)

{
  DAT_1f8003c8 = 0;
  DAT_1f8003ca = 0;
  DAT_1f8003cc = 0;
  DAT_1f80001c = 0x606060;
  InitPushVelocity(&DAT_1f8003c8,DAT_800cab14 + 0xe4,500,700);
  *(undefined1 *)(DAT_800cab14 + 0x8c) = 0;
  Entity_ApplyAnimationFrame
            (0,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),0x400);
  *(undefined **)(DAT_800cab14 + 4) = &DAT_80096d74;
  return;
}

// Player_StateInit9 @ 8005bc30
/* [game (recovered)] Per-state entry: installs collision-body descriptor 0x80096D80, arms the push
   rect (-600,0,200) and colour 0x404040, clears +0x8C and reloads the state model. */

void Player_StateInit9(void)

{
  DAT_1f8003c8 = 0xfda8;
  DAT_1f8003ca = 0;
  DAT_1f8003cc = 200;
  DAT_1f80001c = 0x404040;
  InitPushVelocity(&DAT_1f8003c8,DAT_800cab14 + 0xe4,700,700);
  *(undefined1 *)(DAT_800cab14 + 0x8c) = 0;
  Entity_ApplyAnimationFrame
            (0,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),0x400);
  *(undefined **)(DAT_800cab14 + 4) = &DAT_80096d80;
  return;
}

// Player_StateInit10 @ 8005bcd8
/* [game (recovered)] Per-state entry: installs collision-body descriptor 0x80096D8C, arms the push
   rect (500,700) and colour 0x606060, clears the animation/sub-state and reloads the state model.
    */

void Player_StateInit10(void)

{
  DAT_1f8003c8 = 0;
  DAT_1f8003ca = 0;
  DAT_1f8003cc = 0;
  DAT_1f80001c = 0x606060;
  InitPushVelocity(&DAT_1f8003c8,DAT_800cab14 + 0xe4,500,700);
  *(undefined1 *)(DAT_800cab14 + 0xbd) = 0;
  *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
  *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
  *(undefined1 *)(DAT_800cab14 + 0x8c) = 0;
  Entity_ApplyAnimationFrame
            (0,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),0x400);
  *(undefined **)(DAT_800cab14 + 4) = &DAT_80096d8c;
  return;
}

// Player_StateDispatchChar @ 8005bde0
/* [game (recovered)] State handler 0 of the scripted-player update table 0x80096DFC: dispatches the
   per-character callback through the 0x80096D8C region using entity+1. NOTE: that table region
   holds descriptor data in this build, so the exact per-character target is not recoverable from
   the image; the function is only reachable from table 0x80096DFC[0]. */

void Player_StateDispatchChar(void)

{
  (**(code **)(&DAT_80096d8c + (uint)*(byte *)(DAT_800cab14 + 1) * 4))();
  return;
}

// Player_StateNoOp @ 8005be24
/* [game (recovered)] Empty state handler (the null slot reused across tables 0x80096DFC /
   0x80096E20). */

void Player_StateNoOp(void)

{
  return;
}

// Player_StatePlayBaseFrame @ 8005be2c
/* [game (recovered)] Minimal state handler (table 0x80096E20 entries): on entry clears the
   animation/sub-state (+0xBD/+0xBE/+0xBF/+0x8C) and plays the base frame each tick. */

void Player_StatePlayBaseFrame(void)

{
  if (*(char *)(DAT_800cab14 + 0x87) == '\0') {
    *(undefined1 *)(DAT_800cab14 + 0x87) = 1;
    *(undefined1 *)(DAT_800cab14 + 0xbd) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
    *(undefined1 *)(DAT_800cab14 + 0x8c) = 0;
  }
  else if (*(char *)(DAT_800cab14 + 0x87) != '\x01') {
    return;
  }
  Entity_ApplyAnimationFrame
            (0,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),0x400);
  return;
}

// Player_StatePlayScriptedMotion @ 8005bec8
/* [game (recovered)] State handler 1 of table 0x80096DFC: scripted-motion state machine (states
   0..3 at +0x87) that switches to anim 0x36, plays positional SFX 0x1C, steps the animation with
   Entity_ApplyAnimationFrame and transforms the sub-objects. Its call set (0x8005FD58, 0x80051B20,
   0x80014AA8, 0x8005430C, 0x80043E04) has no exact PC player_behavior match, so the behaviour id is
   inferred from structure only. */

void Player_StatePlayScriptedMotion(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  byte bVar3;
  int iVar4;
  char cVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  
  bVar3 = *(byte *)(DAT_800cab14 + 0x87);
  if (bVar3 != 1) {
    if (1 < bVar3) {
      if (bVar3 == 2) {
        *(char *)(DAT_800cab14 + 0x87) = *(char *)(DAT_800cab14 + 0x87) + '\x01';
        *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
        *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
        *(undefined1 *)(DAT_800cab14 + 0xbd) = 0x36;
        *(undefined1 *)(DAT_800cab14 + 0x8c) = 3;
        Sound_PlaySfxAtPos(2,0x1c,0,DAT_800cab14 + 0x34);
      }
      else if (bVar3 != 3) {
        return;
      }
      cVar5 = Entity_ApplyAnimationFrame
                        (0,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94)
                         ,0x400);
      *(char *)(DAT_800cab14 + 0x87) = *(char *)(DAT_800cab14 + 0x87) + cVar5;
      Entity_TransformSubObjects(0);
      return;
    }
    if (bVar3 != 0) {
      return;
    }
    *(undefined1 *)(DAT_800cab14 + 0x87) = 1;
    *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbd) = 0x35;
    *(undefined1 *)(DAT_800cab14 + 0x8c) = 0;
    *(undefined2 *)(DAT_800cab14 + 0xc2) = 1000;
  }
  puVar1 = (undefined4 *)(DAT_800cab14 + 0x90);
  puVar2 = (undefined4 *)(DAT_800cab14 + 0x94);
  *(ushort *)(DAT_800cab14 + 0xc2) =
       *(short *)(DAT_800cab14 + 0xc2) + (ushort)*(byte *)(DAT_800cab14 + 0xbe) * -0xf;
  Entity_ApplyAnimationFrame(0,*puVar1,*puVar2,0x400);
  Player_FaceTarget(0x800);
  uVar6 = *(undefined4 *)(DAT_800cab14 + 0x34);
  uVar7 = *(undefined4 *)(DAT_800cab14 + 0x38);
  uVar8 = *(undefined4 *)(DAT_800cab14 + 0x3c);
  uVar9 = *(undefined4 *)(DAT_800cab14 + 0x40);
  DAT_1f800000 = Room_CheckCollision(DAT_800cab14 + 0x34,
                                     *(undefined2 *)(*(int *)(DAT_800cab14 + 4) + 10));
  iVar4 = DAT_800cab14;
  *(undefined4 *)(DAT_800cab14 + 0x34) = uVar6;
  *(undefined4 *)(iVar4 + 0x38) = uVar7;
  *(undefined4 *)(iVar4 + 0x3c) = uVar8;
  *(undefined4 *)(iVar4 + 0x40) = uVar9;
  if (DAT_1f800000 != 0) {
    *(char *)(DAT_800cab14 + 0x87) = *(char *)(DAT_800cab14 + 0x87) + '\x01';
    CdAudio_Control(1,0xa9);
    DAT_800c3000 = DAT_800c3000 | 0x20000;
  }
  return;
}

// Player_StatePlayGrabMotion @ 8005c0f8
/* [game (recovered)] State handler 2 of table 0x80096DFC: builds the +0xBD=0x33 pose, sets the
   model head-visibility bit, drives four motion-key curves from 0x801FEC10 into the joint arrays
   (0x80022884), recolours three meshes and walks the sub-states to completion. Structurally the
   weapon/grab swing handler, but no exact PC player_behavior match was confirmed. */

void Player_StatePlayGrabMotion(void)

{
  short sVar1;
  char cVar2;
  int iVar3;
  
  switch(*(undefined1 *)(DAT_800cab14 + 0x87)) {
  case 0:
    *(char *)(DAT_800cab14 + 0x87) = *(char *)(DAT_800cab14 + 0x87) + '\x01';
    *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbd) = 0x33;
    *(undefined1 *)(DAT_800cab14 + 0xbc) = 0xb4;
    *(undefined1 *)(DAT_800cab14 + 0x8c) = 3;
    iVar3 = *(int *)(DAT_800cab14 + 0x98);
    *(byte *)(iVar3 + 0x7c) = *(byte *)(iVar3 + 0x7c) | 8;
    DAT_1f8003d0 = DAT_801fec10[5];
    DAT_1f8003d4 = DAT_801fec10[6];
    DAT_1f8003d8 = DAT_801fec10[7];
    DAT_1f8003dc = DAT_801fec10[8];
    SetMotionKeyframe(0,3,0,iVar3 + 0xc0,&DAT_1f8003d0,0);
    SetMotionKeyframe(0,3,0,DAT_801fec10,iVar3 + 0xd4,0);
  case 1:
    if (*(byte *)(DAT_800cab14 + 0xbe) < 10) {
      DAT_1f8003d0 = DAT_801fec10[5];
      DAT_1f8003d8 = DAT_801fec10[7];
      DAT_1f8003dc = DAT_801fec10[8];
      DAT_1f8003d4 = 0xfffff768;
      SetMotionKeyframe(0,0,0,DAT_800cab14 + 0x20,&DAT_1f8003d0,0);
    }
    if (*(char *)(DAT_800cab14 + 0xbe) == '\x03') {
      iVar3 = *(int *)(DAT_800cab14 + 0x98);
      Model_SetMeshColor(iVar3,0x30,0x80820,0x606060);
      Model_SetMeshColor(iVar3 + 0x45c,0x30,0x80820,0x606060);
      Model_SetMeshColor(iVar3 + 0x5d0,0x30,0x80820,0x606060);
    }
    if (*(char *)(DAT_800cab14 + 0xbe) == '*') {
      Sound_PlaySfxAtPos(2,0x2f,0,DAT_800cab14 + 0x34);
    }
    cVar2 = Entity_ApplyAnimationFrame
                      (0,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),
                       0x400);
    *(char *)(DAT_800cab14 + 0x87) = *(char *)(DAT_800cab14 + 0x87) + cVar2;
    Entity_TransformSubObjects(0);
    break;
  case 2:
    DAT_1f8003c8 = -900;
    DAT_1f8003ca = 0;
    DAT_1f8003cc = 0;
    DAT_1f8003e0 = *DAT_801fec10;
    DAT_1f8003e4 = DAT_801fec10[1];
    DAT_1f8003e8 = DAT_801fec10[2];
    DAT_1f8003ec = DAT_801fec10[3];
    DAT_1f8003f0 = DAT_801fec10[4];
    DAT_1f8003f4 = DAT_801fec10[5];
    DAT_1f8003f8 = DAT_801fec10[6];
    DAT_1f8003fc = DAT_801fec10[7];
    RotMatrixY((int)*(short *)(DAT_800cab14 + 0x74),(MATRIX *)&DAT_1f8003e0);
    ApplyMatrixSV((MATRIX *)&DAT_1f8003e0,(SVECTOR *)&DAT_1f8003c8,(SVECTOR *)&DAT_1f8003c8);
    iVar3 = DAT_800cab14;
    *(short *)(DAT_800cab14 + 0xe4) = *(short *)(DAT_800cab14 + 0xe4) + DAT_1f8003c8;
    *(short *)(iVar3 + 0xe6) = *(short *)(iVar3 + 0xe6) + DAT_1f8003ca;
    *(short *)(iVar3 + 0xe8) = *(short *)(iVar3 + 0xe8) + DAT_1f8003cc;
    TextPrim_SetTpageAndColor(iVar3 + 0xe4,1,2,0xffff50);
    TextPrim_OffsetUV(DAT_800cab14 + 0xe4,0xffffff38,0xffffff38);
    *(char *)(DAT_800cab14 + 0x87) = *(char *)(DAT_800cab14 + 0x87) + '\x01';
    *(undefined2 *)(DAT_800cab14 + 0xc4) = 0x1e;
    break;
  case 3:
    TextPrim_OffsetUV(DAT_800cab14 + 0xe4,0x10,0x10);
    iVar3 = DAT_800cab14;
    sVar1 = *(short *)(DAT_800cab14 + 0xc4);
    *(short *)(DAT_800cab14 + 0xc4) = sVar1 + -1;
    if (sVar1 == 1) {
      *(char *)(iVar3 + 0x87) = *(char *)(iVar3 + 0x87) + '\x01';
    }
  }
  return;
}

// Player_StatePlayDeathFloor @ 8005c4f8
/* [game (recovered)] State handler 3 of table 0x80096DFC: death/floor sequence with repeated mesh
   recolouring (0x8005F624), text-primitive colour/UV updates and anim 0x30; counts +0xC4 down and
   clears the model bit. Behaviour id inferred from structure only. */

void Player_StatePlayDeathFloor(void)

{
  byte bVar1;
  short sVar2;
  byte *pbVar3;
  byte *pbVar4;
  int iVar5;
  
  bVar1 = DAT_800cab14[0x87];
  if (bVar1 != 1) {
    if (1 < bVar1) {
      if (bVar1 != 2) {
        return;
      }
      *DAT_800cab14 = *DAT_800cab14 & 0xfd;
      pbVar4 = DAT_800cab14 + 0xe4;
      pbVar3 = DAT_800cab14;
      pbVar3[0x88] = 0xff;
      pbVar3[0x89] = 0xff;
      TextPrim_OffsetUV(pbVar4,6,6);
      pbVar3 = DAT_800cab14;
      sVar2 = *(short *)(DAT_800cab14 + 0xc4);
      *(short *)(DAT_800cab14 + 0xc4) = sVar2 + -1;
      if (sVar2 != 1) {
        return;
      }
      pbVar3[0x87] = pbVar3[0x87] + 1;
      return;
    }
    if (bVar1 != 0) {
      return;
    }
    DAT_800cab14[0x87] = 1;
    DAT_800cab14[0xbe] = 0;
    DAT_800cab14[0xbf] = 0;
    DAT_800cab14[0xbd] = 0x30;
    DAT_800cab14[0x8c] = 0;
    pbVar3 = DAT_800cab14;
    pbVar3[0xc4] = 0xfa;
    pbVar3[0xc5] = 0;
    pbVar3[0x8a] = 0x80;
    *DAT_800cab14 = *DAT_800cab14 | 6;
    *(undefined2 *)(DAT_800cab14 + 0x74) = DAT_800c54a4;
  }
  if (DAT_800cab14[0xbe] == 8) {
    iVar5 = *(int *)(DAT_800cab14 + 0x98);
    Model_SetMeshColor(iVar5,0x30,0x80820,0x606060);
    Model_SetMeshColor(iVar5 + 0x7c,0x30,0x80820,0x606060);
    Model_SetMeshColor(iVar5 + 0xf8,0x30,0x80820,0x606060);
    Model_SetMeshColor(iVar5 + 0x45c,0x30,0x80820,0x606060);
    Model_SetMeshColor(iVar5 + 0x5d0,0x30,0x80820,0x606060);
  }
  if (DAT_800cab14[0xbe] < 9) {
    DAT_1f8003d0 = *(undefined4 *)(DAT_801fec10 + 0x14);
    DAT_1f8003d8 = *(undefined4 *)(DAT_801fec10 + 0x1c);
    DAT_1f8003dc = *(undefined4 *)(DAT_801fec10 + 0x20);
    DAT_1f8003d4 = 0xfffffa24;
    SetMotionKeyframe(0,0,0,DAT_800cab14 + 0x20,&DAT_1f8003d0,0);
  }
  if (0x5f < DAT_800cab14[0xbe]) {
    DAT_1f8003d0 = *(undefined4 *)(DAT_801fec10 + 0x14);
    DAT_1f8003d4 = *(undefined4 *)(DAT_801fec10 + 0x18);
    DAT_1f8003d8 = *(undefined4 *)(DAT_801fec10 + 0x1c);
    DAT_1f8003dc = *(undefined4 *)(DAT_801fec10 + 0x20);
    SetMotionKeyframe(0,0,0,DAT_800cab14 + 0x20,&DAT_1f8003d0,0);
  }
  Player_ApplyTargetOffset
            (DAT_800cab14,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94))
  ;
  iVar5 = Entity_ApplyAnimationFrame
                    (0,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),
                     0x400);
  if (iVar5 != 0) {
    DAT_800cab14[0x87] = DAT_800cab14[0x87] + 1;
    TextPrim_SetTpageAndColor(DAT_800cab14 + 0xe4,1,2,0xffff50);
    TextPrim_OffsetUV(DAT_800cab14 + 0xe4,0xffffff9c,0xffffff9c);
  }
  return;
}

// Player_MoveTowardTarget @ 8005e380
/* [game] Moves the current entity toward a point on its facing axis: builds the rotation matrix
   from entity+0x74, applies it to the target offset, then steps the position; returns the distance
   travelled. */

int Player_MoveTowardTarget(short param_1,int param_2,short param_3,short param_4)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  SVECTOR local_48;
  MATRIX MStack_40;
  
  local_48.vz = 0;
  local_48.vx = 0;
  local_48.vy = *(short *)(DAT_800cab14 + 0x74);
  RotMatrix(&local_48,&MStack_40);
  local_48.vz = 0;
  local_48.vy = 0;
  local_48.vx = param_1;
  ApplyMatrixSV(&MStack_40,&local_48,&local_48);
  iVar2 = DAT_800cab14;
  bVar1 = *(byte *)(DAT_800cab14 + 0xbc);
  *(int *)(DAT_800cab14 + 0x34) = (int)local_48.vx + *(int *)(DAT_800cab14 + 0x34);
  *(int *)(iVar2 + 0x3c) = (int)local_48.vz + *(int *)(iVar2 + 0x3c);
  iVar4 = (int)((param_2 + (int)param_3 * (uint)bVar1) * 0x10000) >> 0x10;
  iVar3 = *(int *)(iVar2 + 0x38) - iVar4;
  *(int *)(iVar2 + 0x38) = iVar3;
  if (param_4 < iVar3) {
    *(int *)(iVar2 + 0x38) = (int)param_4;
  }
  else {
    iVar4 = 0;
    *(char *)(iVar2 + 0xbc) = *(char *)(iVar2 + 0xbc) + '\x01';
  }
  return iVar4;
}

// Player_UpdateJointBlend @ 8005e49c
/* [game] Updates one animation joint blend: tests the joint target/limit at entity+0x5C, rotates by
   the joint angle (RotMatrix/MulMatrix/RotMatrixY) and accumulates the blended transform. Used by
   the multi-joint player animations. */

undefined4 Player_UpdateJointBlend(byte *param_1,short param_2,short param_3,uint param_4)

{
  int iVar1;
  SVECTOR local_20;
  
  if ((*(int *)(param_1 + 0x5c) < (int)param_3) || ((param_1[3] & 0x80) == 0)) {
    if ((400 < (ushort)((*(short *)(param_1 + (param_4 & 0xff) * 0x7c + 0x5c) -
                        *(short *)(param_1 + 0x5c)) + 200U)) || ((param_1[3] & 0x80) == 0)) {
      local_20.vy = (param_1[3] & 0x80) * -2 + 0x80;
      local_20.vz = 0;
      local_20.vx = (short)((int)(0x20 - (param_1[3] & 0x80)) >> 1);
      RotMatrix(&local_20,(MATRIX *)&DAT_1f8003e0);
      MulMatrix((MATRIX *)(param_1 + 0x44),(MATRIX *)&DAT_1f8003e0);
    }
    DAT_1f8003e0 = DAT_800bc4c8;
    DAT_1f8003e4 = DAT_800bc4cc;
    DAT_1f8003e8 = DAT_800bc4d0;
    DAT_1f8003ec = DAT_800bc4d4;
    DAT_1f8003f0 = DAT_800bc4d8;
    DAT_1f8003f4 = DAT_800bc4dc;
    DAT_1f8003f8 = DAT_800bc4e0;
    DAT_1f8003fc = DAT_800bc4e4;
    RotMatrixY((int)*(short *)(DAT_800cab14 + 0x74),(MATRIX *)&DAT_1f8003e0);
    ApplyMatrixSV((MATRIX *)&DAT_1f8003e0,(SVECTOR *)(param_1 + 4),(SVECTOR *)(param_1 + 4));
    *(int *)(param_1 + 0x58) = (int)*(short *)(param_1 + 4) + *(int *)(param_1 + 0x58);
    *(int *)(param_1 + 0x60) = (int)*(short *)(param_1 + 8) + *(int *)(param_1 + 0x60);
    iVar1 = (uint)*(ushort *)(param_1 + 6) + (int)param_2 * (uint)param_1[2];
    *(short *)(param_1 + 6) = (short)iVar1;
    iVar1 = *(int *)(param_1 + 0x5c) - (iVar1 * 0x10000 >> 0x10);
    *(int *)(param_1 + 0x5c) = iVar1;
    if (param_3 <= iVar1) {
      param_1[0x5c] = 0xa2;
      param_1[0x5d] = 0xfe;
      param_1[0x5e] = 0xff;
      param_1[0x5f] = 0xff;
      if ((param_1[3] & 0x80) != 0) {
        *(int *)(param_1 + 0x5c) = (int)param_3;
      }
      param_1[2] = 3;
      param_1[3] = 0x80;
      DAT_1f800000 = (uint)*(byte *)(DAT_800cab14 + 1);
      if (((int)(DAT_1f800000 - 2) < 0) || (DAT_1f800000 == 0x11)) {
        *param_1 = *param_1 & 0xfc;
        param_1[0x7c] = param_1[0x7c] & 0xfc;
      }
    }
    param_1[2] = param_1[2] + 1;
  }
  else {
    param_1[3] = param_1[3] | 1;
  }
  return 0;
}

// Player_StepAnimation @ 8005e710
/* [game (recovered)] Advances an entity animation frame counter: compares the move speed / frame
   limits, increments the animation frame byte and loops back to frame 0 at the end; the generic
   per-frame animation stepper. */

undefined4 Player_StepAnimation(uint param_1,byte *param_2,byte *param_3,int param_4,byte param_5)

{
  byte bVar1;
  undefined4 uVar2;
  short sVar3;
  uint uVar4;
  int iVar5;
  
  if ((*param_2 & 0x80) == 0) {
    if (param_1 < (uint)(((int)*(short *)(DAT_800cab14 + 0xc2) << 1) / 3)) {
      bVar1 = *param_3;
      *param_3 = bVar1 + 1;
      if (param_5 < (byte)(bVar1 + 1)) {
        bVar1 = *param_2;
        *param_2 = bVar1 | 0x80;
        *param_2 = bVar1 | 0x80 | DAT_800c867a & 0x40;
        *param_3 = param_5 / 6;
      }
    }
    else {
      *param_2 = 0;
      *param_3 = 0;
    }
    DAT_1f80001c = GetPlayerAngleToPoint
                             ((int)*(short *)(DAT_800cab14 + 0x166),
                              (int)*(short *)(DAT_800cab14 + 0x168));
    iVar5 = DAT_800cab14;
    if (param_4 << 0x10 < 0) {
      param_4 = -((param_4 << 0x10) >> 0x10);
      DAT_1f80001c = DAT_1f80001c + 0x800 & 0xfff;
    }
    uVar4 = param_4 + ((DAT_1f80001c & 0xffff) - (uint)*(ushort *)(DAT_800cab14 + 0x74)) & 0xfff;
    sVar3 = *(ushort *)(DAT_800cab14 + 0x74) - (short)param_4;
    if ((int)uVar4 < (param_4 << 0x10) >> 0xf) {
      *(undefined2 *)(DAT_800cab14 + 0x74) = (undefined2)DAT_1f80001c;
    }
    else {
      *(short *)(DAT_800cab14 + 0x74) = sVar3;
      if (uVar4 < 0x801) {
        *(short *)(iVar5 + 0x74) = sVar3 + (short)param_4 * 2;
      }
    }
    uVar2 = 0;
  }
  else {
    iVar5 = *(short *)(DAT_800cab14 + 0xc2) * 3;
    *(ushort *)(DAT_800cab14 + 0x74) =
         *(short *)(DAT_800cab14 + 0x74) + ((short)param_4 - (short)param_4 * (*param_2 >> 5 & 2));
    if (iVar5 < 0) {
      iVar5 = iVar5 + 3;
    }
    uVar2 = 1;
    if ((uint)(iVar5 >> 2) < param_1) {
      bVar1 = *param_3;
      *param_3 = bVar1 - 1;
      uVar2 = 1;
      if ((byte)(bVar1 - 1) == 0) {
        *param_2 = 0;
        *param_3 = 0;
      }
    }
  }
  return uVar2;
}

// Player_TurnTowardPoint @ 8005e910
/* [game] Returns the signed angle step (limit param_2) that turns the current entity (0x800CAB14)
   toward a point, wrapping at 0x1000; used by the movement code. */

int Player_TurnTowardPoint(undefined4 *param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  short sVar3;
  
  iVar1 = GetPlayerAngleToPoint(*param_1,param_1[2]);
  uVar2 = param_2 + (iVar1 - (uint)*(ushort *)(DAT_800cab14 + 0x74)) & 0xfff;
  sVar3 = (short)param_2;
  iVar1 = 0;
  if (((int)sVar3 << 1 <= (int)uVar2) && (iVar1 = (int)sVar3, 0x800 < uVar2)) {
    iVar1 = (int)-sVar3;
  }
  return iVar1;
}

// Player_TurnTowardPointFlipped @ 8005e99c
/* [game] Same as Player_TurnTowardPoint but handles the negative-limit case by adding 0x800 to the
   target angle, i.e. turning toward the opposite direction. */

void Player_TurnTowardPointFlipped(undefined4 *param_1,int param_2)

{
  int iVar1;
  short sVar2;
  uint uVar3;
  
  DAT_1f80001c = GetPlayerAngleToPoint(*param_1,param_1[2]);
  iVar1 = DAT_800cab14;
  if (param_2 << 0x10 < 0) {
    param_2 = -((param_2 << 0x10) >> 0x10);
    DAT_1f80001c = DAT_1f80001c + 0x800 & 0xfff;
  }
  uVar3 = param_2 + ((DAT_1f80001c & 0xffff) - (uint)*(ushort *)(DAT_800cab14 + 0x74)) & 0xfff;
  sVar2 = *(ushort *)(DAT_800cab14 + 0x74) - (short)param_2;
  if ((int)uVar3 < (param_2 << 0x10) >> 0xf) {
    *(undefined2 *)(DAT_800cab14 + 0x74) = (undefined2)DAT_1f80001c;
  }
  else {
    *(short *)(DAT_800cab14 + 0x74) = sVar2;
    if (uVar3 < 0x801) {
      *(short *)(iVar1 + 0x74) = sVar2 + (short)param_2 * 2;
    }
  }
  return;
}

// Player_UpdateFacing @ 8005ea58
/* WARNING: Removing unreachable block (ram,0x8005ebe0) */
/* WARNING: Removing unreachable block (ram,0x8005ebc0) */
/* WARNING: Removing unreachable block (ram,0x8005ec2c) */
/* [game (recovered)] Updates the entity facing/turn state from the pad (param_2) and the target
   vector, adjusting the angle and the speed words; the walking/turning update helper. */

int Player_UpdateFacing(int param_1,char param_2,ushort *param_3,byte *param_4)

{
  byte bVar1;
  ushort uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  ushort uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  ushort uVar9;
  
  uVar4 = DAT_1f8003d8;
  uVar3 = DAT_1f8003d0;
  iVar6 = GetPlayerAngleToPoint(DAT_1f8003d0,DAT_1f8003d8);
  uVar9 = (ushort)param_1;
  if (param_2 == '\0') {
    bVar1 = *param_4;
    if ((bVar1 & 0x80) != 0) goto LAB_8005ec6c;
    *param_4 = bVar1 | 0x80;
  }
  else if ((*param_4 & 0x80) == 0) {
    if (*param_3 == 0) {
      uVar5 = GetPlayerAngleToPoint(uVar3,*(undefined4 *)(DAT_800cab14 + 0x3c));
      *param_3 = uVar5;
      if ((*DAT_800cab14 & 0x10) == 0) {
        uVar5 = GetPlayerAngleToPoint(*(undefined4 *)(DAT_800cab14 + 0x34),uVar4);
        *param_3 = uVar5;
      }
      uVar5 = *param_3;
      uVar2 = *(ushort *)(DAT_800cab14 + 0x74);
      *param_3 = -uVar9;
      if ((param_1 + ((uint)uVar5 - (uint)uVar2) & 0xfff) < 0x801) {
        *param_3 = uVar9;
      }
    }
    *param_4 = (byte)DAT_1f80001c;
    iVar6 = (int)(short)*param_3;
    uVar7 = (short)*(ushort *)(DAT_800cab14 + 0x74) + iVar6 & 0xfff;
    uVar8 = (int)uVar7 >> 10;
    if ((*(ushort *)(DAT_800cab14 + 0x74) & 0xfff) >> 10 == uVar8) {
      return iVar6;
    }
    DAT_1f800008 = iVar6 - (uVar7 + uVar8 * -0x400);
    if (((int)(short)*param_3 & 0x8000U) != 0) {
      DAT_1f800008 = (int)(short)*param_3 +
                     ((int)(((*(ushort *)(DAT_800cab14 + 0x74) & 0xfff) -
                            (*(ushort *)(DAT_800cab14 + 0x74) & 0xc00)) * 0x10000) >> 0x10);
    }
    iVar6 = (int)(short)DAT_1f800008;
    return iVar6;
  }
  bVar1 = *param_4;
LAB_8005ec6c:
  if ((bVar1 & 0x7f) == 0) {
    *param_3 = 0;
    *param_4 = 0;
    uVar8 = param_1 + (iVar6 - (uint)*(ushort *)(DAT_800cab14 + 0x74)) & 0xfff;
    iVar6 = (int)(short)uVar9;
    if (iVar6 << 1 < (int)uVar8) {
      if (0x800 < uVar8) {
        iVar6 = (int)(short)-uVar9;
      }
    }
    else {
      iVar6 = 0;
    }
  }
  else {
    *param_4 = bVar1 - 1;
    uVar5 = *param_3;
    uVar2 = *(ushort *)(DAT_800cab14 + 0x74);
    *param_3 = -uVar9;
    if ((param_1 + ((uint)uVar5 - (uint)uVar2) & 0xfff) < 0x801) {
      *param_3 = uVar9;
    }
    iVar6 = (int)(short)*param_3;
  }
  return iVar6;
}

// Player_CanReachPoint @ 8005ed40
/* [game] Returns true when the player can reach a point: checks the angle to the target against the
   reach limit, otherwise tests the line with Room_ResolveWallCollision. */

undefined1 Player_CanReachPoint(int param_1,int *param_2)

{
  undefined1 uVar1;
  int iVar2;
  int local_20 [4];
  
  iVar2 = GetPlayerAngleToPoint(*param_2,param_2[2]);
  if ((param_1 << 0x10) >> 0xf <
      (int)(param_1 + (iVar2 - (uint)*(ushort *)(DAT_800cab14 + 0x74)) & 0xfff)) {
    uVar1 = 1;
  }
  else {
    local_20[0] = *param_2 - *(int *)(DAT_800cab14 + 0x34);
    local_20[1] = 0;
    local_20[2] = param_2[2] - *(int *)(DAT_800cab14 + 0x3c);
    uVar1 = Room_ResolveWallCollision(local_20,*(undefined1 *)(DAT_800cab14 + 0x164));
  }
  return uVar1;
}

// Player_ComputeTargetOffset @ 8005f0dc
/* [game (recovered)] Computes the target offset (+0xC6/+0xC8) for an actor: samples the animation
   translation (Anim_GetJointTranslation), rotates it by the facing and subtracts it from the
   position; the offset is copied to the actor. */

void Player_ComputeTargetOffset(int param_1)

{
  int iVar1;
  
  Anim_GetJointTranslation
            (DAT_800cab14,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),
             0);
  DAT_1f8003e0 = DAT_800bc4c8;
  DAT_1f8003e4 = DAT_800bc4cc;
  DAT_1f8003e8 = DAT_800bc4d0;
  DAT_1f8003ec = DAT_800bc4d4;
  DAT_1f8003f0 = DAT_800bc4d8;
  DAT_1f8003f4 = DAT_800bc4dc;
  DAT_1f8003f8 = DAT_800bc4e0;
  DAT_1f8003fc = DAT_800bc4e4;
  RotMatrixY((int)*(short *)(DAT_800cab14 + 0x74),(MATRIX *)&DAT_1f8003e0);
  ApplyMatrixSV((MATRIX *)&DAT_1f8003e0,(SVECTOR *)&DAT_1f8003c8,(SVECTOR *)&DAT_1f8003c8);
  iVar1 = DAT_800cab14;
  *(short *)(DAT_800cab14 + 0xc6) = *(short *)(DAT_800cab14 + 0x34) - DAT_1f8003c8;
  *(short *)(iVar1 + 200) = *(short *)(iVar1 + 0x3c) - DAT_1f8003cc;
  *(undefined2 *)(param_1 + 0xc6) = *(undefined2 *)(iVar1 + 0xc6);
  *(undefined2 *)(param_1 + 200) = *(undefined2 *)(iVar1 + 200);
  return;
}

// Player_ApplyTargetOffset @ 8005f1ec
/* [game] Inverse of Player_ComputeTargetOffset: rotates the stored offset by the facing and writes
   the resulting position back to the actor. */

void Player_ApplyTargetOffset(int param_1)

{
  Anim_GetJointTranslation();
  DAT_1f8003e0 = DAT_800bc4c8;
  DAT_1f8003e4 = DAT_800bc4cc;
  DAT_1f8003e8 = DAT_800bc4d0;
  DAT_1f8003ec = DAT_800bc4d4;
  DAT_1f8003f0 = DAT_800bc4d8;
  DAT_1f8003f4 = DAT_800bc4dc;
  DAT_1f8003f8 = DAT_800bc4e0;
  DAT_1f8003fc = DAT_800bc4e4;
  RotMatrixY((int)*(short *)(param_1 + 0x74),(MATRIX *)&DAT_1f8003e0);
  ApplyMatrixSV((MATRIX *)&DAT_1f8003e0,(SVECTOR *)&DAT_1f8003c8,(SVECTOR *)&DAT_1f8003c8);
  *(uint *)(param_1 + 0x34) = (uint)*(ushort *)(param_1 + 0xc6) + (int)DAT_1f8003c8;
  *(uint *)(param_1 + 0x3c) = (uint)*(ushort *)(param_1 + 200) + (int)DAT_1f8003cc;
  return;
}

// Player_IsFacingSameWay @ 8005f3ec
/* [game (recovered)] Returns true when the actor's facing (+0x74) is within 90 degrees of the
   player's facing. */

bool Player_IsFacingSameWay(int param_1)

{
  return (((int)*(short *)(param_1 + 0x74) - (int)*(short *)(DAT_800cab14 + 0x74)) + 0x400U & 0xfff)
         < 0x800;
}

// Player_DrawJointSprite @ 8005f414
/* [game] Submits a joint sprite for the current entity: picks the sprite size from the entity type
   (0x800CAB14+1) and forwards to the joint-sprite drawer FUN_8005F53C. */

void Player_DrawJointSprite(int param_1,undefined1 param_2,undefined2 param_3,undefined2 param_4)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  
  if ((*(byte *)(param_1 + 2) & 0x80) == 0) {
    uVar2 = 0x60;
    uVar3 = 0x28;
    uVar4 = 0x28;
    if (*(byte *)(DAT_800cab14 + 1) - 3 < 2) {
      uVar2 = 0x18;
      uVar3 = 0x30;
      uVar4 = 0x18;
    }
    Model_SetMeshColorGT3(param_1,uVar2,uVar3,uVar4);
    *(undefined1 *)(param_1 + 3) = param_2;
    uVar1 = DAT_800c3000;
    *(undefined2 *)(param_1 + 0x70) = param_3;
    *(undefined2 *)(param_1 + 0x72) = param_4;
    if ((uVar1 & 1) != 0) {
      iVar5 = (param_1 - *(int *)(DAT_800cab14 + 0x98)) + *(int *)(DAT_800cab14 + 0xac);
      DAT_1f800018 = iVar5;
      Model_SetMeshColorGT3(iVar5,uVar2,uVar3,uVar4);
      *(undefined1 *)(iVar5 + 3) = param_2;
      *(undefined2 *)(iVar5 + 0x70) = param_3;
      *(undefined2 *)(iVar5 + 0x72) = param_4;
    }
  }
  return;
}

// Player_DrawMesh @ 8005f790
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [game] Draws one player model mesh: loads the view matrix 0x800BC4C8.., transforms the vertices
   with RotAverage3/AddPrim and links the primitives into the ordering table; the player's TMD mesh
   renderer. */

void Player_DrawMesh(byte *param_1)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  SVECTOR *_2;
  int iVar6;
  ushort *puVar7;
  void *p;
  int *piVar8;
  MATRIX MStack_68;
  MATRIX local_48;
  long lStack_28;
  long lStack_24;
  
  piVar8 = *(int **)(param_1 + 0x14);
  iVar4 = *(int *)(param_1 + 0x18);
  iVar6 = piVar8[4];
  local_48.m[0]._0_4_ = DAT_800bc4c8;
  local_48.m._4_4_ = DAT_800bc4cc;
  local_48.m[1]._2_4_ = DAT_800bc4d0;
  local_48.m[2]._0_4_ = DAT_800bc4d4;
  local_48._16_4_ = DAT_800bc4d8;
  local_48.t[0] = DAT_800bc4dc;
  local_48.t[1] = DAT_800bc4e0;
  local_48.t[2] = DAT_800bc4e4;
  _DAT_1f800004 = piVar8[5];
  DAT_1f800000 = (uint)param_1[2];
  uVar3 = (uint)DAT_800c3010;
  DAT_1f80000c = (int)*(short *)(param_1 + 0x72);
  DAT_1f800008 = param_1[3] - DAT_1f800000;
  iVar2 = (int)*(short *)(param_1 + 0x70) * DAT_1f800000 + *(int *)(param_1 + 0x5c);
  *(int *)(param_1 + 0x5c) = iVar2;
  if (10000 < iVar2) {
    param_1[0x5c] = 0x10;
    param_1[0x5d] = 0x27;
    param_1[0x5e] = 0;
    param_1[0x5f] = 0;
  }
  iVar2 = Room_PointInCell(param_1 + 0x58,DAT_800cab0c);
  if (iVar2 != 0) {
    GsMulCoord0((MATRIX *)&DAT_800bc520,(MATRIX *)(param_1 + 0x44),&MStack_68);
    iVar5 = _DAT_1f800004 + -1;
    iVar2 = _DAT_1f800004 * 0x1c;
    _DAT_1f800004 = iVar5;
    if (iVar5 != -1) {
      puVar7 = (ushort *)(iVar6 + iVar2 + -2);
      p = (void *)(uVar3 * 0x28 + iVar4 + 8 + iVar5 * 0x50);
      do {
        if (DAT_1f80000c == 0) {
          trap(0x1c00);
        }
        if ((DAT_1f80000c == -1) && (_DAT_1f800004 == -0x80000000)) {
          trap(0x1800);
        }
        _2 = (SVECTOR *)((uint)puVar7[-4] * 8 + *piVar8);
        if (_DAT_1f800004 % DAT_1f80000c == 0) {
          iVar2 = (uint)(ushort)_2->vx << 0x10;
          local_48.t[0] = (iVar2 >> 0x11) * DAT_1f800000 + (iVar2 >> 0x14) * DAT_1f800008;
          iVar2 = (uint)(ushort)_2->vy << 0x10;
          local_48.t[1] = (iVar2 >> 0x11) * DAT_1f800000 + (iVar2 >> 0x14) * DAT_1f800008;
          iVar2 = (uint)(ushort)_2->vz << 0x10;
          local_48.t[2] = (iVar2 >> 0x11) * DAT_1f800000 + (iVar2 >> 0x14) * DAT_1f800008;
          GsMulCoord0(&MStack_68,&local_48,(MATRIX *)&DAT_1f8003e0);
          SetTransMatrix((MATRIX *)&DAT_1f8003e0);
          SetRotMatrix((MATRIX *)&DAT_1f8003e0);
        }
        uVar3 = RotAverage3(_2,(SVECTOR *)((uint)puVar7[-2] * 8 + *piVar8),
                            (SVECTOR *)((uint)*puVar7 * 8 + *piVar8),(long *)((int)p + 8),
                            (long *)((int)p + 0x14),(long *)((int)p + 0x20),&lStack_28,&lStack_24);
        if (0xfef < uVar3) {
          uVar3 = 0xff0;
        }
        AddPrim((void *)((uVar3 >> 4) * 4 + (&DAT_800c88cc)[(uint)DAT_800c3010 * 5]),p);
        puVar7 = puVar7 + -0xe;
        _DAT_1f800004 = _DAT_1f800004 + -1;
        p = (void *)((int)p + -0x50);
      } while (_DAT_1f800004 != -1);
    }
  }
  bVar1 = param_1[2];
  param_1[2] = bVar1 + 1;
  if (param_1[3] < bVar1) {
    param_1[2] = 0x80;
    *param_1 = *param_1 & 0xde;
  }
  return;
}

// Player_CheckAreaClear @ 8005fcc8
/* [game] Tests four points around the player offset against the room walls with
   Room_ResolveWallCollision and ORs the results; a clearance/step test. */

byte Player_CheckAreaClear(int *param_1)

{
  bool bVar1;
  byte bVar2;
  char cVar3;
  byte bVar4;
  int local_20;
  int local_1c;
  int local_18;
  
  local_20 = *param_1 - *(int *)(DAT_800cab14 + 0x34);
  bVar4 = 0;
  local_1c = param_1[1] - *(int *)(DAT_800cab14 + 0x38);
  cVar3 = '\x03';
  local_18 = param_1[2] - *(int *)(DAT_800cab14 + 0x3c);
  do {
    bVar2 = Room_ResolveWallCollision(&local_20,cVar3);
    bVar4 = bVar4 | bVar2;
    bVar1 = cVar3 != '\0';
    cVar3 = cVar3 + -1;
  } while (bVar1);
  return bVar4;
}

// Player_FaceTarget @ 8005fd58
/* [game] Sets the entity's facing matrix and translation from the view matrix 0x800BC4C8..,
   applying a Y rotation and the current speed 0x800CAB14+0xC2. */

void Player_FaceTarget(short param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  DAT_1f8003c8 = *(undefined2 *)(DAT_800cab14 + 0xc2);
  DAT_1f8003cc = 0;
  DAT_1f8003ca = 0;
  DAT_1f8003e0 = DAT_800bc4c8;
  DAT_1f8003e4 = DAT_800bc4cc;
  DAT_1f8003e8 = DAT_800bc4d0;
  DAT_1f8003ec = DAT_800bc4d4;
  DAT_1f8003f0 = DAT_800bc4d8;
  DAT_1f8003f4 = DAT_800bc4dc;
  DAT_1f8003f8 = DAT_800bc4e0;
  DAT_1f8003fc = DAT_800bc4e4;
  RotMatrixY((int)*(short *)(DAT_800cab14 + 0x74) + (int)param_1,(MATRIX *)&DAT_1f8003e0);
  ApplyMatrixSV((MATRIX *)&DAT_1f8003e0,(SVECTOR *)&DAT_1f8003c8,(SVECTOR *)(DAT_800cab14 + 0x78));
  iVar2 = DAT_800cab14;
  piVar1 = (int *)(DAT_800cab14 + 0x38);
  iVar3 = *(int *)(DAT_800cab14 + 0x3c);
  *(int *)(DAT_800cab14 + 0x34) =
       (int)*(short *)(DAT_800cab14 + 0x78) + *(int *)(DAT_800cab14 + 0x34);
  *(int *)(iVar2 + 0x38) = (int)*(short *)(iVar2 + 0x7a) + *piVar1;
  *(int *)(iVar2 + 0x3c) = *(short *)(iVar2 + 0x7c) + iVar3;
  return;
}

// Player_SetModelObject @ 8005fe64
/* [game (recovered)] Binds a model object to the player: walks the 0x1C-stride joint table under
   0x800CAB14+0x98, links the GsDOBJ5 chain (GsLinkObject5/GsPresetObject) and stores the primitive
   pointer. */

void Player_SetModelObject(uint param_1,undefined4 param_2,uint param_3,int *param_4)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  GsDOBJ5 *objp;
  int iVar10;
  undefined4 *puVar11;
  
  DAT_1f800000 = (param_3 & 0xff) * 0x1c + *(int *)(DAT_800cab14[0x26] + 0x14);
  *param_4 = (int)DAT_800cab1c;
  DAT_800cab1c = (u_long *)((param_1 & 0xff) * 0x18c + (int)DAT_800cab1c);
  puVar11 = (undefined4 *)*param_4;
  DAT_1f8003e0 = DAT_800cab14[8];
  DAT_1f8003e4 = DAT_800cab14[9];
  DAT_1f8003e8 = DAT_800cab14[10];
  DAT_1f8003ec = DAT_800cab14[0xb];
  DAT_1f8003f0 = DAT_800cab14[0xc];
  DAT_1f8003f4 = DAT_800cab14[0xd];
  DAT_1f8003f8 = DAT_800cab14[0xe];
  DAT_1f8003fc = DAT_800cab14[0xf];
  iVar10 = (int)puVar11 + 0x87;
  do {
    puVar9 = DAT_800cab14 + 0x60;
    puVar7 = DAT_800cab14;
    puVar1 = puVar11;
    do {
      puVar8 = puVar1;
      puVar6 = puVar7;
      uVar3 = puVar6[1];
      uVar4 = puVar6[2];
      uVar5 = puVar6[3];
      *puVar8 = *puVar6;
      puVar8[1] = uVar3;
      puVar8[2] = uVar4;
      puVar8[3] = uVar5;
      puVar7 = puVar6 + 4;
      puVar1 = puVar8 + 4;
    } while (puVar7 != puVar9);
    uVar3 = puVar6[5];
    uVar4 = puVar6[6];
    puVar8[4] = *puVar7;
    puVar8[5] = uVar3;
    puVar8[6] = uVar4;
    uVar4 = DAT_1f8003e8;
    uVar3 = DAT_1f8003e4;
    *(undefined4 *)(iVar10 + -0x67) = DAT_1f8003e0;
    *(undefined4 *)(iVar10 + -99) = uVar3;
    *(undefined4 *)(iVar10 + -0x5f) = uVar4;
    uVar4 = DAT_1f8003f4;
    uVar3 = DAT_1f8003f0;
    *(undefined4 *)(iVar10 + -0x5b) = DAT_1f8003ec;
    *(undefined4 *)(iVar10 + -0x57) = uVar3;
    *(undefined4 *)(iVar10 + -0x53) = uVar4;
    uVar3 = DAT_1f8003fc;
    *(undefined4 *)(iVar10 + -0x4f) = DAT_1f8003f8;
    *(undefined4 *)(iVar10 + -0x4b) = uVar3;
    objp = (GsDOBJ5 *)(puVar11 + 3);
    puVar11 = puVar11 + 99;
    *(int *)(iVar10 + -0x73) = DAT_1f800000;
    *(short *)(iVar10 + -0x13) = *(short *)(iVar10 + -0x13) + (short)param_1 * 0x100;
    param_1 = param_1 - 1;
    *(u_long **)(iVar10 + -0x6f) = DAT_800cab1c;
    GsLinkObject5(*(ulong *)(iVar10 + -0x73),objp,0);
    DAT_800cab1c = GsPresetObject(objp,*(u_long **)(iVar10 + -0x6f));
    *(undefined1 *)(iVar10 + -3) = 0;
    uVar2 = rand();
    *(bool *)iVar10 = (uVar2 & 3) == 0;
    iVar10 = iVar10 + 0x18c;
  } while ((param_1 & 0xff) != 0);
  return;
}

// Player_UpdateStatusFlags @ 80060720
/* [game] Updates the player status flags 0x800CAB14+0x164: tests the action timer via FUN_8005ED40,
   shifts the state bits and triggers the corresponding animation/effect transitions. */

undefined1 Player_UpdateStatusFlags(void)

{
  bool bVar1;
  undefined2 uVar2;
  int iVar3;
  char cVar4;
  byte bVar5;
  
  if ((*(byte *)(DAT_800cab14 + 0x164) & 0x1f) < 4) {
    cVar4 = Player_CanReachPoint(0x5e8,&DAT_800c5158);
    *(byte *)(DAT_800cab14 + 0x164) = *(byte *)(DAT_800cab14 + 0x164) | cVar4 << 5;
    iVar3 = DAT_800cab14;
    bVar5 = *(byte *)(DAT_800cab14 + 0x164);
    if ((bVar5 & 0x1f) == 3) {
      bVar1 = (bVar5 & 0x20) != 0;
      if (bVar1) {
        *(byte *)(DAT_800cab14 + 0x164) = bVar5 + 1;
        bVar5 = *(byte *)(DAT_800cab14 + 0x164);
      }
      else {
        *(undefined2 *)(DAT_800cab14 + 0x166) = (undefined2)DAT_800c5158;
        uVar2 = (undefined2)DAT_800c5160;
        *(char *)(iVar3 + 0x164) = *(char *)(iVar3 + 0x164) + '\x01';
        *(undefined2 *)(iVar3 + 0x168) = uVar2;
        bVar5 = *(byte *)(DAT_800cab14 + 0x164);
      }
      *(byte *)(DAT_800cab14 + 0x164) = bVar5 & 0xdf;
      return !bVar1;
    }
    *(byte *)(DAT_800cab14 + 0x164) = bVar5 + 1;
  }
  else {
    bVar5 = *(byte *)(DAT_800cab14 + 0x164) + 1;
    *(byte *)(DAT_800cab14 + 0x164) = bVar5;
    if ((bVar5 & 0x1f) < 0x10) {
      return 2;
    }
    *(byte *)(DAT_800cab14 + 0x164) = *(byte *)(DAT_800cab14 + 0x164) & 0xc0;
  }
  return 2;
}

// Player_ComposeMatrix @ 80060850
/* [game (recovered)] Composes a player joint matrix: copies the view matrix 0x800BC4C8.., adds the
   joint translation and multiplies with GsMulCoord0 into the scratch matrix 0x1F8003E0. */

bool Player_ComposeMatrix(MATRIX *param_1,undefined4 *param_2,int param_3,ushort *param_4)

{
  bool bVar1;
  int iVar2;
  MATRIX MStack_30;
  
  DAT_1f8003e0 = DAT_800bc4c8;
  DAT_1f8003e4 = DAT_800bc4cc;
  DAT_1f8003e8 = DAT_800bc4d0;
  DAT_1f8003ec = DAT_800bc4d4;
  DAT_1f8003f0 = DAT_800bc4d8;
  DAT_1f8003f4 = *param_2;
  DAT_1f8003f8 = param_2[1];
  DAT_1f8003fc = param_2[2];
  GsMulCoord0(param_1,(MATRIX *)&DAT_1f8003e0,&MStack_30);
  iVar2 = (param_3 << 0x10) >> 0xf;
  bVar1 = false;
  if ((int)((uint)*param_4 - ((uint)(ushort)MStack_30.t[0] - param_3) & 0xffff) <= iVar2) {
    bVar1 = (int)((uint)param_4[4] - ((uint)(ushort)MStack_30.t[2] - param_3) & 0xffff) <= iVar2;
  }
  return bVar1;
}
