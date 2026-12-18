// src/game/ImpactEffect.c - Game logic
// SLUS_007.47 (Resident Evil Director's Cut DualShock, PS1 NTSC-U) - Ghidra decompilation
// Author:  Mohammed Taher
// https://github.com/mohammedtaher991/Resident-Evil-1-PS1-Director-s-Cut-DualShock-Decompilation
// 13 functions
// Addresses are virtual addresses in the loaded program (base 0x80010000).

// ImpactEffect_Type0 @ 800123c0
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [game (recovered)] Per-object-type weapon impact renderer 0: plays the hit sound, calls
   PTR_FUN_8008F8EC[type] (gore), then sets the impact keyframe (SetMotionKeyframe) from the
   0x80010000 anchor tables. */

void ImpactEffect_Type0(undefined4 param_1)

{
  undefined1 *puVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined1 auStack_20 [4];
  undefined1 auStack_1c [4];
  undefined1 auStack_18 [8];
  
  iVar3 = DAT_800c51bc;
  puVar1 = auStack_20 + 3;
  uVar2 = (uint)puVar1 & 3;
  *(uint *)(puVar1 + -uVar2) =
       *(uint *)(puVar1 + -uVar2) & -1 << (uVar2 + 1) * 8 | DAT_80010000 >> (3 - uVar2) * 8;
  auStack_20 = (undefined1  [4])DAT_80010000;
  puVar1 = auStack_1c + 3;
  uVar2 = (uint)puVar1 & 3;
  *(uint *)(puVar1 + -uVar2) =
       *(uint *)(puVar1 + -uVar2) & -1 << (uVar2 + 1) * 8 | DAT_80010004 >> (3 - uVar2) * 8;
  auStack_1c = (undefined1  [4])DAT_80010004;
  puVar1 = auStack_18 + 3;
  uVar2 = (uint)puVar1 & 3;
  *(uint *)(puVar1 + -uVar2) =
       *(uint *)(puVar1 + -uVar2) & -1 << (uVar2 + 1) * 8 | DAT_80010008 >> (3 - uVar2) * 8;
  auStack_18._0_4_ = DAT_80010008;
  Sound_PlaySfxAtPos(1,1,0,&DAT_800c5158);
  (*(code *)(&PTR_ImpactEffect_Headshot_8008f8ec)[_DAT_1f800004])(param_1);
  if (DAT_1f80000c != 1) {
    iVar4 = (DAT_800c5125 & 1) * 6;
    DAT_1f8003d0 = (int)*(short *)(auStack_20 + iVar4);
    DAT_1f8003d4 = (int)*(short *)(auStack_20 + iVar4 + 2);
    DAT_1f8003d8 = (int)*(short *)(auStack_1c + iVar4);
    SetMotionKeyframe(DAT_1f80000c,DAT_1f800010,0,iVar3 + 0x70c,&DAT_1f8003d0,0);
  }
  return;
}

// ImpactEffect_Type1 @ 800124e0
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [game (recovered)] Per-object-type weapon impact renderer 1: impact keyframe from the 0x80010000
   anchor tables. */

void ImpactEffect_Type1(void)

{
  (*(code *)(&PTR_ImpactEffect_Headshot_8008f8ec)[_DAT_1f800004])();
  return;
}

// ImpactEffect_Invulnerable @ 8001251c
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [game] Per-weapon impact handler for object types that shrug off the shot: when the weapon is 2
   and the target is farther than 9000 it gives back 10 HP and decrements +0x8A, then runs the
   type's visual callback. */

void ImpactEffect_Invulnerable(int param_1)

{
  if ((DAT_1f800008 == 2) && (9000 < DAT_1f800000)) {
    *(char *)(param_1 + 0x8a) = *(char *)(param_1 + 0x8a) + -1;
    *(short *)(param_1 + 0x88) = *(short *)(param_1 + 0x88) + 10;
  }
  (*(code *)(&PTR_ImpactEffect_Headshot_8008f8ec)[_DAT_1f800004])();
  return;
}

// ImpactEffect_FleshSlice @ 8001259c
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [game (recovered)] Flesh slice impact: emits the cut keyframes (0xE/9), a second offset keyframe
   for most types, and on a killing hit recolours every model part (+0x8D parts, 0x7C each) to the
   blood palette via FUN_8005F624. */

void ImpactEffect_FleshSlice(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x98);
  iVar1 = DAT_800cab14;
  if (DAT_1f80000c != 1) {
    if (((*(short *)(&DAT_8008fa04 + DAT_1f800008 * 0xc + _DAT_1f800004 * 0x78) == 0x96) &&
        ((DAT_800c5124 & 0x20) != 0)) &&
       (DAT_1f8003d4 = DAT_1f8003d4 + 1000, -1000 < *(int *)(iVar2 + 0xd8))) {
      DAT_1f8003d4 = -300;
    }
    iVar1 = param_1 + 0x20;
    SetMotionKeyframe(0xe,DAT_1f800010,((int)DAT_800c5198 - (int)*(short *)(param_1 + 0x74)) + 0x800
                      ,iVar1,&DAT_1f8003d0,0);
    SetMotionKeyframe(9,0xd,((int)DAT_800c5198 - (int)*(short *)(param_1 + 0x74)) + 0x800,iVar1,
                      &DAT_1f8003d0,0);
    if (((_DAT_1f800004 != 7) && (_DAT_1f800004 != 10)) && (_DAT_1f800004 != 8)) {
      DAT_1f8003d4 = DAT_1f8003d4 + -500;
      SetMotionKeyframe(0xe,3,((int)DAT_800c5198 - (int)*(short *)(param_1 + 0x74)) + 0x800,iVar1,
                        &DAT_1f8003d0,0);
      SetMotionKeyframe(9,0xd,((int)DAT_800c5198 - (int)*(short *)(param_1 + 0x74)) + 0x800,iVar1,
                        &DAT_1f8003d0,0);
    }
    iVar1 = DAT_800cab14;
    if ((*(short *)(param_1 + 0x88) < 0) && (DAT_1f80000c == 0xe)) {
      if ((_DAT_1f800004 != 5) && ((_DAT_1f800004 != 7 && (_DAT_1f800004 != 10)))) {
        DAT_1f8003d4 = 0;
        DAT_1f8003d0 = 0xffffff9c;
        iVar1 = param_1 + 0x20;
        DAT_1f8003d8 = 0xfffffed4;
        SetMotionKeyframe(0xe,6,((int)DAT_800c5198 - (int)*(short *)(param_1 + 0x74)) + 0x800,iVar1,
                          &DAT_1f8003d0,0);
        SetMotionKeyframe(9,0xd,((int)DAT_800c5198 - (int)*(short *)(param_1 + 0x74)) + 0x800,iVar1,
                          &DAT_1f8003d0,0);
        DAT_1f8003d0 = 100;
        DAT_1f8003d8 = 300;
        SetMotionKeyframe(0xe,6,((int)DAT_800c5198 - (int)*(short *)(param_1 + 0x74)) + 0x800,iVar1,
                          &DAT_1f8003d0,0);
        SetMotionKeyframe(9,0xd,((int)DAT_800c5198 - (int)*(short *)(param_1 + 0x74)) + 0x800,iVar1,
                          &DAT_1f8003d0,0);
        if (*(short *)(&DAT_8008fa04 + DAT_1f800008 * 0xc + _DAT_1f800004 * 0x78) == 0x96) {
          DAT_1f8003d4 = -1000;
          DAT_1f8003d0 = 0xffffff9c;
          DAT_1f8003d8 = 0xfffffed4;
          SetMotionKeyframe(0xe,6,((int)DAT_800c5198 - (int)*(short *)(param_1 + 0x74)) + 0x800,
                            iVar1,&DAT_1f8003d0,0);
          SetMotionKeyframe(9,0xd,((int)DAT_800c5198 - (int)*(short *)(param_1 + 0x74)) + 0x800,
                            iVar1,&DAT_1f8003d0,0);
          DAT_1f8003d0 = 100;
          DAT_1f8003d8 = 300;
          SetMotionKeyframe(0xe,6,((int)DAT_800c5198 - (int)*(short *)(param_1 + 0x74)) + 0x800,
                            iVar1,&DAT_1f8003d0,0);
          SetMotionKeyframe(9,0xd,((int)DAT_800c5198 - (int)*(short *)(param_1 + 0x74)) + 0x800,
                            iVar1,&DAT_1f8003d0,0);
        }
      }
      DAT_1f80001c = (uint)*(byte *)(param_1 + 0x8d);
      DAT_800cab14 = param_1;
      while (DAT_1f80001c = DAT_1f80001c - 1, iVar1 = param_1, DAT_1f80001c != 0xffffffff) {
        Model_SetMeshColor(iVar2 + DAT_1f80001c * 0x7c,0x202020,0x101010,0x303030);
        if (_DAT_1f800004 == 0) {
          Model_SetMeshColor(iVar2 + DAT_1f80001c * 0x7c,0x202020,0x101010,0xa0a0a);
        }
      }
    }
  }
  DAT_800cab14 = iVar1;
  return;
}

// ImpactEffect_Gore @ 80012a9c
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [game] Gore impact: emits the cut keyframes, then on a killing hit recolours the model parts and
   calls FUN_8005F414 on the part indices from 0x8008F93C when the object is not a wall/prop type.
    */

void ImpactEffect_Gore(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + 0x98);
  uVar1 = DAT_800cab14;
  if (DAT_1f80000c != 1) {
    if (((*(short *)(&DAT_8008fa04 + DAT_1f800008 * 0xc + _DAT_1f800004 * 0x78) == 0x96) &&
        ((DAT_800c5124 & 0x20) != 0)) &&
       (DAT_1f8003d4 = DAT_1f8003d4 + 1000, -1000 < *(int *)(iVar3 + 0xd8))) {
      DAT_1f8003d4 = -300;
    }
    iVar2 = param_1 + 0x20;
    SetMotionKeyframe(0xe,7,((int)DAT_800c5198 - (int)*(short *)(param_1 + 0x74)) + 0x800,iVar2,
                      &DAT_1f8003d0,0);
    SetMotionKeyframe(9,0xd,((int)DAT_800c5198 - (int)*(short *)(param_1 + 0x74)) + 0x800,iVar2,
                      &DAT_1f8003d0,0);
    SetMotionKeyframe(9,0xd,((int)DAT_800c5198 - (int)*(short *)(param_1 + 0x74)) + 0x800,iVar2,
                      &DAT_1f8003d0,0);
    uVar1 = DAT_800cab14;
    if (_DAT_1f800004 != 8) {
      DAT_1f80001c = 2;
      DAT_1f8003d4 = DAT_1f8003d4 + -200;
      do {
        SetMotionKeyframe(9,0xd,((int)DAT_800c5198 - (int)*(short *)(param_1 + 0x74)) + 0x800,
                          param_1 + 0x20,&DAT_1f8003d0,0);
        DAT_1f80001c = DAT_1f80001c + -1;
      } while (DAT_1f80001c != -1);
      DAT_1f80001c = -1;
      uVar1 = DAT_800cab14;
      if (((*(short *)(param_1 + 0x88) < 0) && (DAT_1f80000c == 0)) &&
         ((&DAT_8008f93c)[_DAT_1f800004 * 6] != '\0')) {
        DAT_1f8003d4 = -500;
        DAT_1f80001c = 2;
        do {
          SetMotionKeyframe(9,0xd,((int)DAT_800c5198 - (int)*(short *)(param_1 + 0x74)) + 0x800,
                            param_1 + 0x20,&DAT_1f8003d0,0);
          uVar1 = DAT_800cab14;
          DAT_1f80001c = DAT_1f80001c + -1;
        } while (DAT_1f80001c != -1);
        DAT_1f800014 = (*(ushort *)(&DAT_8008fa0a + DAT_1f800008 * 0xc + _DAT_1f800004 * 0x78) & 1)
                       * (*(byte *)(param_1 + 2) & 2);
        DAT_800cab14 = param_1;
        if (((DAT_800c5124 & 0x20) == 0) || (DAT_1f800014 != 0)) {
          DAT_1f80001c = 5;
          do {
            Player_DrawJointSprite
                      (iVar3 + (uint)(byte)(&DAT_8008f93c)[DAT_1f80001c + _DAT_1f800004 * 6] * 0x7c,
                       0x1e,2,3);
            DAT_1f80001c = DAT_1f80001c + -1;
          } while (DAT_1f80001c != -1);
        }
        else {
          DAT_1f80001c = *(byte *)(param_1 + 0x8d) - 1;
          if ((int)(*(byte *)(param_1 + 0x8d) - 5) <= DAT_1f80001c) {
            do {
              Player_DrawJointSprite(iVar3 + DAT_1f80001c * 0x7c,0x1e,2,3);
              DAT_1f80001c = DAT_1f80001c + -1;
            } while ((int)(*(byte *)(param_1 + 0x8d) - 5) <= DAT_1f80001c);
          }
        }
      }
    }
  }
  DAT_800cab14 = uVar1;
  return;
}

// ImpactEffect_Gore2 @ 80012ed0
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [game (recovered)] Variant of ImpactEffect_Gore used for the second weapon group; recolours whole
   model via FUN_8005F624. */

void ImpactEffect_Gore2(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + 0x98);
  uVar1 = DAT_1f80001c;
  iVar2 = DAT_800cab14;
  if (DAT_1f80000c != 1) {
    if (((*(short *)(&DAT_8008fa04 + DAT_1f800008 * 0xc + _DAT_1f800004 * 0x78) == 0x96) &&
        ((DAT_800c5124 & 0x20) != 0)) &&
       (DAT_1f8003d4 = DAT_1f8003d4 + 1000, -1000 < *(int *)(iVar3 + 0xd8))) {
      DAT_1f8003d4 = -300;
    }
    DAT_1f80001c = 2;
    do {
      SetMotionKeyframe(9,0,((int)DAT_800c5198 - (int)*(short *)(param_1 + 0x74)) + 0x800,
                        param_1 + 0x20,&DAT_1f8003d0,0);
      DAT_1f80001c = DAT_1f80001c + -1;
    } while (DAT_1f80001c != -1);
    uVar1 = 0xffffffff;
    iVar2 = DAT_800cab14;
    if ((*(short *)(param_1 + 0x88) < 0) && (DAT_1f80000c == 9)) {
      if (((_DAT_1f800004 != 5) && ((_DAT_1f800004 != 7 && (_DAT_1f800004 != 10)))) &&
         (_DAT_1f800004 != 8)) {
        DAT_1f8003d4 = 0;
        DAT_1f8003d0 = 0xffffff9c;
        iVar2 = param_1 + 0x20;
        DAT_1f8003d8 = 0xfffffed4;
        SetMotionKeyframe(9,0,((int)DAT_800c5198 - (int)*(short *)(param_1 + 0x74)) + 0x800,iVar2,
                          &DAT_1f8003d0,0);
        SetMotionKeyframe(9,1,((int)DAT_800c5198 - (int)*(short *)(param_1 + 0x74)) + 0x800,iVar2,
                          &DAT_1f8003d0,0);
        DAT_1f8003d0 = 100;
        DAT_1f8003d8 = 300;
        SetMotionKeyframe(9,0,((int)DAT_800c5198 - (int)*(short *)(param_1 + 0x74)) + 0x800,iVar2,
                          &DAT_1f8003d0,0);
        SetMotionKeyframe(9,1,((int)DAT_800c5198 - (int)*(short *)(param_1 + 0x74)) + 0x800,iVar2,
                          &DAT_1f8003d0,0);
      }
      DAT_1f80001c = (uint)*(byte *)(param_1 + 0x8d);
      DAT_800cab14 = param_1;
      while (DAT_1f80001c = DAT_1f80001c - 1, uVar1 = DAT_1f80001c, iVar2 = param_1,
            DAT_1f80001c != 0xffffffff) {
        Model_SetMeshColor(iVar3 + DAT_1f80001c * 0x7c,0x4040,0x1010,0x3030);
        if (_DAT_1f800004 == 0) {
          Model_SetMeshColor(iVar3 + DAT_1f80001c * 0x7c,0x2020,0x1010,0xa0a);
        }
      }
    }
  }
  DAT_800cab14 = iVar2;
  DAT_1f80001c = uVar1;
  return;
}

// ImpactEffect_GoreSlice @ 800131f0
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [game (recovered)] Gore + slice impact: same keyframe/cut sequence as ImpactEffect_FleshSlice,
   then delegates to ImpactEffect_Gore for the blood pass. */

void ImpactEffect_GoreSlice(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x98);
  if (DAT_1f80000c != 1) {
    if (((*(short *)(&DAT_8008fa04 + DAT_1f800008 * 0xc + _DAT_1f800004 * 0x78) == 0x96) &&
        ((DAT_800c5124 & 0x20) != 0)) &&
       (DAT_1f8003d4 = DAT_1f8003d4 + 1000, -1000 < *(int *)(iVar2 + 0xd8))) {
      DAT_1f8003d4 = -300;
    }
    iVar1 = param_1 + 0x20;
    SetMotionKeyframe(0xe,DAT_1f800010,((int)DAT_800c5198 - (int)*(short *)(param_1 + 0x74)) + 0x800
                      ,iVar1,&DAT_1f8003d0,0);
    SetMotionKeyframe(9,0xd,((int)DAT_800c5198 - (int)*(short *)(param_1 + 0x74)) + 0x800,iVar1,
                      &DAT_1f8003d0,0);
    if (((_DAT_1f800004 != 7) && (_DAT_1f800004 != 10)) && (_DAT_1f800004 != 8)) {
      DAT_1f8003d4 = DAT_1f8003d4 + -500;
      SetMotionKeyframe(0xe,3,((int)DAT_800c5198 - (int)*(short *)(param_1 + 0x74)) + 0x800,iVar1,
                        &DAT_1f8003d0,0);
      SetMotionKeyframe(9,0xd,((int)DAT_800c5198 - (int)*(short *)(param_1 + 0x74)) + 0x800,iVar1,
                        &DAT_1f8003d0,0);
    }
    iVar1 = DAT_800cab14;
    if ((*(short *)(param_1 + 0x88) < 0) && (DAT_1f80000c != 2)) {
      if ((_DAT_1f800004 != 5) && ((_DAT_1f800004 != 7 && (_DAT_1f800004 != 10)))) {
        DAT_1f8003d4 = 0;
        DAT_1f8003d0 = 0xffffff9c;
        iVar1 = param_1 + 0x20;
        DAT_1f8003d8 = 0xfffffed4;
        SetMotionKeyframe(0xe,6,((int)DAT_800c5198 - (int)*(short *)(param_1 + 0x74)) + 0x800,iVar1,
                          &DAT_1f8003d0,0);
        SetMotionKeyframe(9,0xd,((int)DAT_800c5198 - (int)*(short *)(param_1 + 0x74)) + 0x800,iVar1,
                          &DAT_1f8003d0,0);
        DAT_1f8003d0 = 100;
        DAT_1f8003d8 = 300;
        SetMotionKeyframe(0xe,6,((int)DAT_800c5198 - (int)*(short *)(param_1 + 0x74)) + 0x800,iVar1,
                          &DAT_1f8003d0,0);
        SetMotionKeyframe(9,0xd,((int)DAT_800c5198 - (int)*(short *)(param_1 + 0x74)) + 0x800,iVar1,
                          &DAT_1f8003d0,0);
        if (*(short *)(&DAT_8008fa04 + DAT_1f800008 * 0xc + _DAT_1f800004 * 0x78) == 0x96) {
          DAT_1f8003d4 = -1000;
          DAT_1f8003d0 = 0xffffff9c;
          DAT_1f8003d8 = 0xfffffed4;
          SetMotionKeyframe(0xe,6,((int)DAT_800c5198 - (int)*(short *)(param_1 + 0x74)) + 0x800,
                            iVar1,&DAT_1f8003d0,0);
          SetMotionKeyframe(9,0xd,((int)DAT_800c5198 - (int)*(short *)(param_1 + 0x74)) + 0x800,
                            iVar1,&DAT_1f8003d0,0);
          DAT_1f8003d0 = 100;
          DAT_1f8003d8 = 300;
          SetMotionKeyframe(0xe,6,((int)DAT_800c5198 - (int)*(short *)(param_1 + 0x74)) + 0x800,
                            iVar1,&DAT_1f8003d0,0);
          SetMotionKeyframe(9,0xd,((int)DAT_800c5198 - (int)*(short *)(param_1 + 0x74)) + 0x800,
                            iVar1,&DAT_1f8003d0,0);
        }
      }
      DAT_1f80001c = (uint)*(byte *)(param_1 + 0x8d);
      DAT_800cab14 = param_1;
      while (DAT_1f80001c = DAT_1f80001c - 1, iVar1 = param_1, DAT_1f80001c != 0xffffffff) {
        Model_SetMeshColor(iVar2 + DAT_1f80001c * 0x7c,0x202020,0x101010,0x303030);
        if (_DAT_1f800004 == 0) {
          Model_SetMeshColor(iVar2 + DAT_1f80001c * 0x7c,0x202020,0x101010,0xa0a0a);
        }
      }
    }
    DAT_800cab14 = iVar1;
    ImpactEffect_Gore(param_1);
  }
  return;
}

// ImpactEffect_Headshot @ 800136f8
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [game (recovered)] Headshot/instant-kill impact: when the weapon is 2 at close range (or 3/4 with
   the right flags) sets the target HP to -300, flags the kill, plays sound 6, emits the head
   keyframes and the anchor keyframe from 0x8008FA04. Also applies the invincibility/health-refund
   flags (DAT_800C3004 bits 0x10000000). */

void ImpactEffect_Headshot(int param_1)

{
  bool bVar1;
  short sVar2;
  undefined4 uVar3;
  byte bVar4;
  int iVar5;
  
  if (_DAT_1f800004 != 2) {
    if (((((DAT_1f800008 == 2) && (DAT_1f800000 < 3000)) && (DAT_800c5124 >> 6 != 0)) ||
        ((DAT_1f800008 - 3U < 2 && ((DAT_800c5124 & 0x40) != 0)))) &&
       (((DAT_800c3004 & 0x20000) == 0 ||
        (((char)DAT_800c8660 != '\x06' || (DAT_800c8660._1_1_ != '\x1c')))))) {
      *(undefined2 *)(param_1 + 0x88) = 0xfed4;
      uVar3 = DAT_800cab14;
      DAT_800cab14 = param_1;
      FlagSet(&DAT_800c86bc,*(undefined1 *)(param_1 + 0x163));
      iVar5 = *(int *)(param_1 + 0x98);
      Player_DrawJointSprite(iVar5 + 0xf8,0x1e,2,3);
      Sound_PlayFootstepAlt(6,0);
      DAT_1f8003d0 = 100;
      DAT_1f8003d4 = 0xfffffda8;
      DAT_1f8003d8 = 0;
      DAT_800cab14 = uVar3;
      SetMotionKeyframe(0,3,0,iVar5 + 0x44,&DAT_1f8003d0,0);
      iVar5 = DAT_1f800008 * 0xc + _DAT_1f800004 * 0x78;
      DAT_1f8003d0 = (int)*(short *)(&DAT_8008fa04 + iVar5);
      DAT_1f8003d8 = (int)*(short *)(&DAT_8008fa08 + iVar5);
      DAT_1f8003d4 = *(short *)(&DAT_8008fa06 + iVar5) + -0x78;
      SetMotionKeyframe(3,0,((int)DAT_800c5198 - (int)*(short *)(param_1 + 0x74)) + 0x800,
                        param_1 + 0x20,&DAT_1f8003d0,0);
      DAT_1f8003d4 = DAT_1f8003d4 + 0x78;
    }
    if (((DAT_800c5124 & 0x20) != 0) && (DAT_1f8003d4 = -600, (*(byte *)(param_1 + 2) & 2) != 0)) {
      DAT_1f8003d4 = -500;
    }
  }
  if ((DAT_800c3004 & 0x10000000) != 0) {
    *(short *)(param_1 + 0x88) = *(short *)(param_1 + 0x88) + 1;
  }
  iVar5 = _DAT_1f800004;
  if (((DAT_800c5125 & 1) != 0) && (DAT_1f800008 == 1)) {
    sVar2 = *(short *)(param_1 + 0x88);
    *(short *)(param_1 + 0x88) = sVar2 + -3;
    if (iVar5 == 2) {
      *(short *)(param_1 + 0x88) = sVar2 + -7;
    }
  }
  if (DAT_1f80000c == 4) {
    if (DAT_1f800000 < 9000) {
      bVar4 = 4;
      do {
        SetMotionKeyframe(DAT_1f80000c,(uint)bVar4,
                          ((int)DAT_800c5198 - (int)*(short *)(param_1 + 0x74)) +
                          (uint)bVar4 * 0x100 + 0x500,param_1 + 0x20,&DAT_1f8003d0,0);
        bVar1 = bVar4 != 0;
        bVar4 = bVar4 - 1;
      } while (bVar1);
    }
    DAT_1f80000c = 0;
  }
  SetMotionKeyframe(DAT_1f80000c,DAT_1f800010,
                    ((int)DAT_800c5198 - (int)*(short *)(param_1 + 0x74)) + 0x800,param_1 + 0x20,
                    &DAT_1f8003d0,0);
  return;
}

// ImpactEffect_Minor @ 80013abc
/* [game (recovered)] Simple per-type impact: one SetMotionKeyframe using the current hit part/side.
    */

void ImpactEffect_Minor(int param_1)

{
  SetMotionKeyframe(DAT_1f80000c,DAT_1f800010,
                    ((int)DAT_800c5198 - (int)*(short *)(param_1 + 0x74)) + 0x800,param_1 + 0x20,
                    &DAT_1f8003d0,0);
  return;
}

// ImpactEffect_Minor2 @ 80013b14
/* [game (recovered)] Simple per-type impact variant 2 (one keyframe, no blood). */

void ImpactEffect_Minor2(int param_1)

{
  if (((DAT_800c5124 & 0x20) != 0) &&
     (DAT_1f8003d4 = DAT_1f8003d4 + 1000, -800 < *(int *)(*(int *)(param_1 + 0x98) + 0xd8))) {
    DAT_1f8003d4 = -300;
  }
  SetMotionKeyframe(3,8,((int)DAT_800c5198 - (int)*(short *)(param_1 + 0x74)) + 0x800,param_1 + 0x20
                    ,&DAT_1f8003d0,0);
  SetMotionKeyframe(DAT_1f80000c,DAT_1f800010,
                    ((int)DAT_800c5198 - (int)*(short *)(param_1 + 0x74)) + 0x800,param_1 + 0x20,
                    &DAT_1f8003d0,0);
  return;
}

// ImpactEffect_Minor3 @ 80013bfc
/* [game (recovered)] Simple per-type impact variant 3 (one keyframe, no blood). */

void ImpactEffect_Minor3(int param_1)

{
  uint uVar1;
  
  if (DAT_1f800008 != 0) {
    if ((7000 < DAT_1f800000) && (uVar1 = rand(), (uVar1 & 1) != 0)) {
      *(undefined2 *)(param_1 + 0x88) = (undefined2)DAT_1f800014;
    }
    SetMotionKeyframe(0,0x18,((int)DAT_800c5198 - (int)*(short *)(param_1 + 0x74)) + 0x800,
                      param_1 + 0x20,&DAT_1f8003d0,0);
  }
  return;
}

// ImpactEffect_None @ 80013c9c
/* [game (recovered)] No-op impact renderer used for object types that do not react to hits. */

void ImpactEffect_None(void)

{
  return;
}

// RoomEffect_EmitBurst @ 800212b8
/* [game (recovered)] Emits a room-effect burst at effect slot 0x800CF86E (array 0x800C3024, stride
   0x84): reads the slot position/size, plays two positional SFX (1,0xF), draws two motion-key
   trails (SetMotionKeyframe types 0xE/0x9) and clears matching sprites through
   RoomSprite_ClearMatching. */

void RoomEffect_EmitBurst(void)

{
  char cVar1;
  int iVar2;
  int iVar3;
  
  DAT_1f8003d0 = (int)*(short *)(&DAT_800c3044 + (uint)DAT_800cf86e * 0x84);
  DAT_1f8003d4 = (int)*(short *)(&DAT_800c3046 + (uint)DAT_800cf86e * 0x84);
  DAT_1f8003d8 = (int)*(short *)(&DAT_800c3048 + (uint)DAT_800cf86e * 0x84);
  Sound_PlaySfxAtPos(1,0xf,4,&DAT_1f8003d0);
  Sound_PlaySfxAtPos(1,0xf,0,&DAT_1f8003d0);
  SetMotionKeyframe(0xe,3,(int)*(short *)(&DAT_800c303a + (uint)DAT_800cf86e * 0x84),0,&DAT_1f8003d0
                    ,0x1c);
  SetMotionKeyframe(0xe,3,(int)*(short *)(&DAT_800c303a + (uint)DAT_800cf86e * 0x84),0,&DAT_1f8003d0
                    ,0x19);
  DAT_1f8003d4 = DAT_1f8003d4 + -200;
  cVar1 = SetMotionKeyframe(9,0xd,(int)*(short *)(&DAT_800c303a + (uint)DAT_800cf86e * 0x84),0,
                            &DAT_1f8003d0,0x13);
  iVar3 = (int)cVar1;
  if (iVar3 != -1) {
    iVar2 = iVar3 * 0x84;
    *(undefined1 *)(&DAT_800c3024 + iVar3 * 0x42) = 1;
    *(undefined1 *)((int)&DAT_800c3024 + iVar2 + 1) = 0;
    *(undefined2 *)(&DAT_800c3032 + iVar2) = 0x4003;
    *(undefined2 *)(&DAT_800c3036 + iVar2) = 0;
    *(undefined2 *)(&DAT_800c3034 + iVar2) = 0;
    *(undefined2 *)(&DAT_800c302c + iVar2) = 0;
  }
  iVar3 = (uint)DAT_800cf86e * 0x84;
  RoomSprite_ClearMatching(7,(&DAT_800c304a)[iVar3],(&DAT_800c304b)[iVar3],(&DAT_800c302a)[iVar3],0)
  ;
  return;
}
