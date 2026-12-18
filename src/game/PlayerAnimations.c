// src/game/PlayerAnimations.c - Game logic
// SLUS_007.47 (Resident Evil Director's Cut DualShock, PS1 NTSC-U) - Ghidra decompilation
// Author:  Mohammed Taher
// https://github.com/mohammedtaher991/Resident-Evil-1-PS1-Director-s-Cut-DualShock-Decompilation
// 10 functions
// Addresses are virtual addresses in the loaded program (base 0x80010000).

// Anim_GetJointTranslation @ 80030b10
/* [game] Samples one joint's translation for the current animation frame from the entity animation
   data (frame +0xBD, subframe +0xBE), storing the SVECTOR in 0x1F8003C8; param_4 selects
   forward/reverse frame order. */

void Anim_GetJointTranslation(int param_1,int param_2,int param_3,char param_4)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  ushort *puVar5;
  
  iVar2 = (int)*(short *)(param_2 + 2);
  if (iVar2 < 0) {
    iVar2 = iVar2 + 3;
  }
  iVar3 = (uint)*(ushort *)(param_2 + 6) << 0x10;
  DAT_1f80001c = (uint)*(byte *)(DAT_800cab14 + 0xbe);
  puVar5 = (ushort *)(param_3 + (uint)*(byte *)(param_1 + 0xbd) * 4);
  if ((1 < *(byte *)(DAT_800cab14 + 0xbf)) &&
     (cVar1 = *(char *)(DAT_800cab14 + 0xbe) + -1, *(char *)(DAT_800cab14 + 0xbe) = cVar1,
     cVar1 == -1)) {
    *(char *)(DAT_800cab14 + 0xbe) = (char)*puVar5 + -1;
  }
  if (param_4 == '\0') {
    iVar4 = (uint)*(byte *)(param_1 + 0xbe) << 2;
  }
  else {
    iVar4 = ((uint)*puVar5 - (uint)*(byte *)(param_1 + 0xbe)) * 4 + -4;
  }
  iVar2 = param_2 + (iVar2 >> 2) * 4 +
          ((uint)((iVar3 >> 0x10) - (iVar3 >> 0x1f)) >> 1 & 0xffff) *
          (uint)*(ushort *)(param_3 + (puVar5[1] & 0xfffc) + iVar4) * 2;
  DAT_1f8003c8 = *(undefined2 *)(iVar2 + 6);
  DAT_1f8003ca = *(undefined2 *)(iVar2 + 8);
  DAT_1f8003cc = *(undefined2 *)(iVar2 + 10);
  *(undefined1 *)(DAT_800cab14 + 0xbe) = (undefined1)DAT_1f80001c;
  return;
}

// WeaponModel_UpdateMatrix @ 80031bfc
/* [game (recovered)] Copies the weapon model's coordinate matrices (0x800C51BC+0x70C..0x728) into
   the draw node param_1 and bumps its frame counter at +0x76. */

void WeaponModel_UpdateMatrix(int param_1)

{
  uint uVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  
  *(short *)(param_1 + 0x76) = *(short *)(param_1 + 0x76) + 1;
  iVar3 = DAT_800c51bc;
  uVar5 = *(undefined4 *)(DAT_800c51bc + 0x710);
  uVar8 = *(undefined4 *)(DAT_800c51bc + 0x714);
  uVar9 = *(undefined4 *)(DAT_800c51bc + 0x718);
  *(undefined4 *)(param_1 + 0x44) = *(undefined4 *)(DAT_800c51bc + 0x70c);
  *(undefined4 *)(param_1 + 0x48) = uVar5;
  *(undefined4 *)(param_1 + 0x4c) = uVar8;
  *(undefined4 *)(param_1 + 0x50) = uVar9;
  uVar4 = *(uint *)(iVar3 + 0x71c);
  uVar6 = *(uint *)(iVar3 + 0x720);
  uVar5 = *(undefined4 *)(iVar3 + 0x724);
  uVar8 = *(undefined4 *)(iVar3 + 0x728);
  *(uint *)(param_1 + 0x54) = uVar4;
  *(uint *)(param_1 + 0x58) = uVar6;
  *(undefined4 *)(param_1 + 0x5c) = uVar5;
  *(undefined4 *)(param_1 + 0x60) = uVar8;
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(undefined4 *)(param_1 + 0x3c) = 0;
  *(undefined4 *)(param_1 + 0x40) = 0;
  uVar1 = iVar3 + 0x6cfU & 3;
  uVar7 = iVar3 + 0x6ccU & 3;
  uVar4 = (*(int *)((iVar3 + 0x6cfU) - uVar1) << (3 - uVar1) * 8 |
          uVar4 & 0xffffffffU >> (uVar1 + 1) * 8) & -1 << (4 - uVar7) * 8 |
          *(uint *)((iVar3 + 0x6ccU) - uVar7) >> uVar7 * 8;
  uVar1 = iVar3 + 0x6d3U & 3;
  uVar7 = iVar3 + 0x6d0U & 3;
  uVar7 = (*(int *)((iVar3 + 0x6d3U) - uVar1) << (3 - uVar1) * 8 |
          uVar6 & 0xffffffffU >> (uVar1 + 1) * 8) & -1 << (4 - uVar7) * 8 |
          *(uint *)((iVar3 + 0x6d0U) - uVar7) >> uVar7 * 8;
  uVar1 = param_1 + 7U & 3;
  puVar2 = (uint *)((param_1 + 7U) - uVar1);
  *puVar2 = *puVar2 & -1 << (uVar1 + 1) * 8 | uVar4 >> (3 - uVar1) * 8;
  uVar1 = param_1 + 4U & 3;
  puVar2 = (uint *)((param_1 + 4U) - uVar1);
  *puVar2 = *puVar2 & 0xffffffffU >> (4 - uVar1) * 8 | uVar4 << uVar1 * 8;
  uVar1 = param_1 + 0xbU & 3;
  puVar2 = (uint *)((param_1 + 0xbU) - uVar1);
  *puVar2 = *puVar2 & -1 << (uVar1 + 1) * 8 | uVar7 >> (3 - uVar1) * 8;
  uVar1 = param_1 + 8U & 3;
  puVar2 = (uint *)((param_1 + 8U) - uVar1);
  *puVar2 = *puVar2 & 0xffffffffU >> (4 - uVar1) * 8 | uVar7 << uVar1 * 8;
  *(undefined2 *)(param_1 + 8) = 0x400;
  *(undefined2 *)(param_1 + 4) = 0;
  *(undefined2 *)(param_1 + 6) = 0;
  *(undefined2 *)(param_1 + 0x70) = 0x50;
  *(undefined2 *)(param_1 + 0x78) = 0;
  *(short *)(param_1 + 0x72) = *(short *)(param_1 + 0x3c) + *(short *)(param_1 + 0x5c);
  *(undefined2 *)(param_1 + 0x7a) = (undefined2)DAT_800c515c;
  return;
}

// WeaponAnim_FrameStepA @ 80031cc4
/* [game (recovered)] Weapon animation step A: advances the sprite offsets at +0x4/+0x70, and when
   the first frame of the swing is reached emits the motion keys from 0x801FEC10 into +0x58. */

void WeaponAnim_FrameStepA(int param_1)

{
  *(short *)(param_1 + 0x70) =
       *(short *)(param_1 + 0x70) + 0x14 + *(short *)(param_1 + 0x78) * -0x14;
  *(short *)(param_1 + 4) = *(short *)(param_1 + 4) + 0x10 + *(short *)(param_1 + 0x78) * 0x10;
  if (((*(short *)(param_1 + 0x78) == 0) && ((DAT_800c3004 & 1) != 0)) &&
     (*(int *)(DAT_800bc280 + 0x38) < (int)*(short *)(param_1 + 0x72))) {
    DAT_1f8003d0 = *(int *)(DAT_801fec10 + 0x14);
    DAT_1f8003d4 = *(int *)(DAT_801fec10 + 0x18);
    DAT_1f8003d8 = *(int *)(DAT_801fec10 + 0x1c);
    DAT_1f8003dc = *(undefined4 *)(DAT_801fec10 + 0x20);
    SetMotionKeyframe(0x17,8,0,DAT_801fec10,param_1 + 0x58,0);
    *(undefined2 *)(param_1 + 0x78) = 1;
  }
  else if (*(short *)(param_1 + 0x7a) < *(short *)(param_1 + 0x72)) {
    *(undefined2 *)(param_1 + 0x70) = 0xffb0;
    *(short *)(param_1 + 0x76) = *(short *)(param_1 + 0x76) + 1;
    DAT_1f8003d0 = *(int *)(param_1 + 0x38) + *(int *)(param_1 + 0x58);
    *(undefined2 *)(param_1 + 0x72) = *(undefined2 *)(param_1 + 0x7a);
    *(int *)(param_1 + 0x5c) = (int)*(short *)(param_1 + 0x7a) - *(int *)(param_1 + 0x3c);
    DAT_1f8003d4 = *(int *)(param_1 + 0x3c) + *(int *)(param_1 + 0x5c);
    DAT_1f8003d8 = *(int *)(param_1 + 0x40) + *(int *)(param_1 + 0x60);
    Sound_PlaySfxAtPos(2,0x15,0,&DAT_1f8003d0);
  }
  return;
}

// WeaponAnim_FrameStepB @ 80031e58
/* [game (recovered)] Weapon animation step B: advances the sprite offsets at +0x4/+0x6/+0x60/+0x70
   at 0x80/0x100/0xF per frame and clears the frame marker at +0x74. */

void WeaponAnim_FrameStepB(int param_1)

{
  *(int *)(param_1 + 0x60) = *(int *)(param_1 + 0x60) + 10;
  *(int *)(param_1 + 0x58) = *(int *)(param_1 + 0x58) + 0x14;
  *(short *)(param_1 + 6) = *(short *)(param_1 + 6) + 0x80 + *(short *)(param_1 + 0x78) * -0x40;
  *(short *)(param_1 + 4) = *(short *)(param_1 + 4) + 0x100 + *(short *)(param_1 + 0x78) * -0x80;
  *(short *)(param_1 + 0x70) = *(short *)(param_1 + 0x70) + 0xf + *(short *)(param_1 + 0x78) * 0xf;
  if (*(short *)(param_1 + 0x7a) < *(short *)(param_1 + 0x72)) {
    *(undefined2 *)(param_1 + 0x74) = 0;
  }
  return;
}

// WeaponAnim_ResetModel @ 80031edc
/* [game (recovered)] Resets the weapon animation state at 0x800C51BC+0x7B8 (frame marker = 1,
   animation index = 0); called from WeaponAnim_Knife. */

void WeaponAnim_ResetModel(void)

{
  int iVar1;
  
  iVar1 = DAT_800c51bc;
  if (*(short *)(DAT_800c51bc + 0x7b8) == 0) {
    *(undefined2 *)(DAT_800c51bc + 0x7b8) = 1;
    *(undefined2 *)(iVar1 + 0x7ba) = 0;
  }
  return;
}

// WeaponAnim_Knife @ 800429fc
/* [game (recovered)] Per-weapon callback: knife swing hit frames and sound. */

void WeaponAnim_Knife(void)

{
  char cVar1;
  
  if (((DAT_800c51e0 & 0xffff0000) == 0x10a0000) && (cVar1 = FlagObjectReached(), cVar1 != '\0')) {
    WeaponAnim_ResetModel();
  }
  if ((DAT_800c51e0 & 0xffff0000) == 0x1110000) {
    CollectObjectItem();
    Sound_PlaySfxAtPos(1,5,0,&DAT_800c5158);
  }
  return;
}

// WeaponAnim_Handgun @ 80042a84
/* [game (recovered)] Per-weapon callback: handgun recoil/aim frames and gunshot. */

void WeaponAnim_Handgun(void)

{
  if ((((DAT_800c51e0._2_1_ == '\x0f') || (DAT_800c51e0._2_1_ == '\x19')) ||
      (DAT_800c51e0._2_1_ == '#')) &&
     ((DAT_800c51e0._3_1_ == '\x01' &&
      (Sound_PlaySfxAtPos(1,9,5,&DAT_800c5158), DAT_800c51e0._2_1_ == '\x0f')))) {
    CollectObjectItem();
  }
  return;
}

// WeaponAnim_Shotgun @ 80042b04
/* [game (recovered)] Per-weapon callback: shotgun blast frames and muzzle keyframe. */

void WeaponAnim_Shotgun(void)

{
  char cVar1;
  
  if (((DAT_800c51e0 & 0xffff0000) == 0x10c0000) && (cVar1 = FlagObjectReached(), cVar1 != '\0')) {
    DAT_1f8003d0 = *(undefined4 *)(DAT_800c51bc + 0x720);
    DAT_1f8003d4 = *(undefined4 *)(DAT_800c51bc + 0x724);
    DAT_1f8003d8 = *(undefined4 *)(DAT_800c51bc + 0x728);
    SetMotionKeyframe(5,4,0,0,&DAT_1f8003d0,5);
  }
  if ((DAT_800c51e0 & 0xffff0000) == 0x11c0000) {
    CollectObjectItem();
    Sound_PlaySfxAtPos(1,9,10,&DAT_800c5158);
  }
  return;
}

// WeaponAnim_Other @ 80042bd0
/* [game (recovered)] Per-weapon callback: remaining firearm blast frames and sound. */

void WeaponAnim_Other(void)

{
  if ((DAT_800c51e0 & 0xffff0000) == 0x1120000) {
    CollectObjectItem();
    Sound_PlaySfxAtPos(1,5,0,&DAT_800c5158);
  }
  return;
}

// PlayerAnim_Update @ 8005bd9c
/* [game (recovered)] Update entry of the scripted-player entity type (table 0x80096D98[1], paired
   with Player_StateInit0 at 0x80096D98[0]): reads entity+0x86 and dispatches through table
   0x80096DFC[0..4] to Player_StateDispatchChar / Player_StatePlayScriptedMotion /
   Player_StatePlayGrabMotion / Player_StatePlayDeathFloor / Player_StateNoOp. */

void PlayerAnim_Update(void)

{
  (*(code *)(&PTR_Player_StateDispatchChar_80096dfc)[*(byte *)(DAT_800cab14 + 0x86)])();
  return;
}
