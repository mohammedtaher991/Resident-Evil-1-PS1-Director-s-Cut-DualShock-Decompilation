// src/game/Entities.c - Game logic
// SLUS_007.47 (Resident Evil Director's Cut DualShock, PS1 NTSC-U) - Ghidra decompilation
// Author:  Mohammed Taher
// https://github.com/mohammedtaher991/Resident-Evil-1-PS1-Director-s-Cut-DualShock-Decompilation
// 36 functions
// Addresses are virtual addresses in the loaded program (base 0x80010000).

// LoadEntityModel @ 80024390
/* [game] Loads an entity's model file by type/palette: applies the costume/alternate flags from
   0x800C3004, indexes the per-character file table 0x80091E7C by player id (0x800C5125 & 1), calls
   ReadFileFromCD into 0x800CAB1C and queues the palette animation. Called from InitRoomScene and
   the entity setup path. */

void LoadEntityModel(int param_1,uint param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  
  bVar3 = DAT_800cab05;
  bVar1 = DAT_800cab04;
  if (((DAT_800c3004 & 0x4000000) != 0) && ((param_2 & 0xff) < 2)) {
    param_2 = 0x33;
  }
  if ((DAT_800c3004 & 0x20000) != 0) {
    uVar7 = param_2 & 0xff;
    if ((param_2 & 0xff) < 2) {
      param_2 = 0x34;
      uVar7 = 0x34;
    }
    uVar5 = param_2 - 0x24;
    if (uVar7 == 3) {
      param_2 = 0x35;
      uVar5 = 0x11;
    }
    uVar7 = param_2 & 0xff;
    if ((((uVar5 & 0xff) < 2) || (uVar7 == 0x27)) || (uVar7 == 0x30)) {
      param_2 = param_2 + 0x14;
      uVar7 = param_2 & 0xff;
    }
    if ((uVar7 == 0x33) && (iVar6 = CheckFlagBank(&DAT_800c8700,0x6f), iVar6 != 0)) {
      param_2 = DAT_800c5125 & 1;
    }
  }
  iVar6 = (param_2 & 0xff) * 2;
  ReadFileFromCD(*(undefined2 *)(&UNK_80091e7c + iVar6 + (DAT_800c5125 & 1) * 0x8a),DAT_800cab1c);
  uVar7 = *(uint *)(&DAT_80096e54 +
                   (uint)*(ushort *)(&UNK_80091e7c + iVar6 + (DAT_800c5125 & 1) * 0x8a) * 8);
  if (((DAT_800c3004 & 0x4000000) != 0) && ((param_2 & 0xff) == 0x33)) {
    param_2 = DAT_800c5125 & 1;
  }
  if ((DAT_800c3004 & 0x20000) != 0) {
    uVar5 = param_2 & 0xff;
    if (uVar5 == 0x34) {
      uVar5 = DAT_800c5125 & 1;
      param_2 = uVar5;
    }
    param_2 = param_2 & 0xff;
    if (uVar5 == 0x35) {
      param_2 = 3;
    }
    if (param_2 == 0x1a) {
      *(undefined1 *)(DAT_800cab14 + 1) = 0;
    }
  }
  iVar4 = DAT_800cab1c;
  iVar6 = DAT_800cab14;
  bVar2 = DAT_800cab04;
  iVar8 = DAT_800cab1c + (uVar7 & 0xfffffffc);
  DAT_800cab1c = (*(uint *)(iVar8 + -4) & 0xfffffffc) + DAT_800cab1c;
  uVar7 = (uint)*(byte *)(DAT_800cab14 + 1);
  if (0x1f < uVar7) {
    *(ushort *)(DAT_800cab14 + 0x16c) = (ushort)DAT_800cab05;
    *(ushort *)(iVar6 + 0x16e) = (ushort)bVar2;
  }
  Tim_UploadToVram(DAT_800cab1c);
  if ((DAT_80091f90 >> (uVar7 & 0x1f) & 1) != 0) {
    ClutAnim_Add(bVar3,uVar7);
  }
  iVar6 = iVar4 + (*(uint *)(iVar8 + -8) & 0xfffffffc);
  *(int *)(param_1 + 0x14) = iVar6;
  Model_ApplyTexturePageOffset(2,iVar6,bVar1,bVar3);
  *(uint *)(param_1 + 0x94) = iVar4 + (*(uint *)(iVar8 + -0xc) & 0xfffffffc);
  *(uint *)(param_1 + 0x90) = iVar4 + (*(uint *)(iVar8 + -0x10) & 0xfffffffc);
  if (*(int *)(iVar8 + -0x14) != 0) {
    DAT_800c5290 = iVar4;
    DAT_800c5294 = iVar4 + (*(uint *)(iVar8 + -0x14) & 0xfffffffc);
  }
  WaitVSync(1);
  return;
}

// ActorAction_Execute @ 80024b64
/* [game (recovered)] Per-entity update entry (installed in the entity-type vtable 0x801FEC1C):
   dispatches the actor action at 0x80092044[entity+0x86], repeats it when +0xE0 bit 1 is set, and
   transforms the sub-objects when bits 2/3 are set. */

void ActorAction_Execute(void)

{
  (*(code *)(&PTR_ActorAction_Idle_80092044)[*(byte *)(DAT_800cab14 + 0x86)])();
  if ((*(ushort *)(DAT_800cab14 + 0xe0) & 2) != 0) {
    (*(code *)(&PTR_ActorAction_Idle_80092044)[*(byte *)(DAT_800cab14 + 0x86)])();
  }
  if ((*(ushort *)(DAT_800cab14 + 0xe0) & 4) != 0) {
    Entity_TransformSubObjects((*(ushort *)(DAT_800cab14 + 0xe0) & 8) != 0);
  }
  return;
}

// ActorAction_Idle @ 80024cec
/* [game (recovered)] Actor action 0: initialises the animation (+0xBD=0, +0x8C=7) then plays the
   base frame through Entity_ApplyAnimationFrame each tick; no movement. */

void ActorAction_Idle(void)

{
  if (*(char *)(DAT_800cab14 + 0x87) == '\0') {
    *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbd) = 0;
    *(undefined1 *)(DAT_800cab14 + 0x87) = 1;
    *(undefined1 *)(DAT_800cab14 + 0x8c) = 7;
  }
  else if (*(char *)(DAT_800cab14 + 0x87) != '\x01') {
    return;
  }
  Entity_ApplyAnimationFrame
            (*(ushort *)(DAT_800cab14 + 0xe0) & 1,*(undefined4 *)(DAT_800cab14 + 0x90),
             *(undefined4 *)(DAT_800cab14 + 0x94),0x200);
  return;
}

// ActorAction_WaitFrames @ 80024d8c
/* [game (recovered)] Actor action 1: plays the animation; +0xE0 bit 0x80 acts as a frame timer,
   then the event flag at +0xDB is set in 0x800C3008 and the action ends when +0xE0 bit 0x10
   arrives. */

void ActorAction_WaitFrames(void)

{
  ushort *puVar1;
  byte bVar2;
  short sVar3;
  int iVar4;
  
  bVar2 = *(byte *)(DAT_800cab14 + 0x87);
  if (bVar2 != 1) {
    if (1 < bVar2) {
      if (bVar2 != 2) {
        return;
      }
      FlagSet(&DAT_800c3008,*(undefined1 *)(DAT_800cab14 + 0xdb));
      iVar4 = DAT_800cab14;
      puVar1 = (ushort *)(DAT_800cab14 + 0xe0);
      *(undefined2 *)(DAT_800cab14 + 0xde) = 0;
      if ((*puVar1 & 0x10) == 0) {
        return;
      }
      *(undefined1 *)(iVar4 + 0x87) = 0;
      return;
    }
    if (bVar2 != 0) {
      return;
    }
    *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
    *(undefined1 *)(DAT_800cab14 + 0x87) = 1;
    *(undefined1 *)(DAT_800cab14 + 0x8c) = 7;
    iVar4 = DAT_800cab14;
    puVar1 = (ushort *)(DAT_800cab14 + 0xe0);
    *(undefined2 *)(DAT_800cab14 + 0xc2) = 0;
    if ((*puVar1 & 0x20) != 0) {
      *(undefined1 *)(iVar4 + 0x8c) = 0;
    }
    *(undefined2 *)(DAT_800cab14 + 0xc4) = 1;
  }
  iVar4 = DAT_800cab14;
  if (((*(ushort *)(DAT_800cab14 + 0xe0) & 0x80) == 0) ||
     (sVar3 = *(short *)(DAT_800cab14 + 0xc4), *(short *)(DAT_800cab14 + 0xc4) = sVar3 + -1,
     sVar3 != 0)) {
    iVar4 = Entity_ApplyAnimationFrame
                      (*(ushort *)(DAT_800cab14 + 0xe0) & 1,*(undefined4 *)(DAT_800cab14 + 0x90),
                       *(undefined4 *)(DAT_800cab14 + 0x94),0x200);
    if (iVar4 != 0) {
      *(undefined1 *)(DAT_800cab14 + 0x87) = 2;
      *(short *)(DAT_800cab14 + 0x74) =
           *(short *)(DAT_800cab14 + 0x74) + *(short *)(DAT_800cab14 + 0xde);
    }
  }
  else {
    *(undefined2 *)(iVar4 + 0xc4) = 1;
  }
  return;
}

// ActorAction_WalkWithSteps @ 80024f0c
/* [game (recovered)] Actor action 2: turns toward the target (+0xC6/+0xC8), walks forward at the
   +0xC2 speed and plays footstep SFX at animation frames 8 and 0x16 (Sound_PlayFootstep), stopping
   when SquareRoot0 reports the target distance reached. */

void ActorAction_WalkWithSteps(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  ushort *puVar3;
  byte bVar4;
  short sVar5;
  int iVar6;
  int iVar7;
  long lVar8;
  
  bVar4 = *(byte *)(DAT_800cab14 + 0x87);
  if (bVar4 != 1) {
    if (1 < bVar4) {
      if (bVar4 == 2) {
        *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
        *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
        *(undefined1 *)(DAT_800cab14 + 0xbd) = 7;
        *(undefined1 *)(DAT_800cab14 + 0x87) = 3;
        *(undefined1 *)(DAT_800cab14 + 0x8c) = 7;
      }
      else if (bVar4 != 3) {
        return;
      }
      if (*(char *)(DAT_800cab14 + 0xbe) == '\b') {
        Sound_PlayFootstep(0,0);
      }
      if (*(char *)(DAT_800cab14 + 0xbe) == '\x16') {
        Sound_PlayFootstep(0,0xfffffffc);
      }
      Player_AdjustWalkSpeedForAnim(0x5d);
      DAT_1f8003d0 = (uint)*(ushort *)(DAT_800cab14 + 0xc6);
      DAT_1f8003d8 = (uint)*(ushort *)(DAT_800cab14 + 200);
      DAT_1f8003d4 = 0;
      Player_TurnTowardPointFlipped(&DAT_1f8003d0,(int)*(short *)(DAT_800cab14 + 0xde));
      Entity_ApplyAnimationFrame
                (*(ushort *)(DAT_800cab14 + 0xe0) & 1,*(undefined4 *)(DAT_800cab14 + 0x90),
                 *(undefined4 *)(DAT_800cab14 + 0x94),0x200);
      Player_FaceTarget(0);
      iVar6 = *(int *)(DAT_800cab14 + 0x34) - (uint)*(ushort *)(DAT_800cab14 + 0xc6);
      iVar7 = *(int *)(DAT_800cab14 + 0x3c) - (uint)*(ushort *)(DAT_800cab14 + 200);
      lVar8 = SquareRoot0(iVar6 * iVar6 + iVar7 * iVar7);
      if (0x95 < lVar8) {
        return;
      }
      FlagSet(&DAT_800c3008,*(undefined1 *)(DAT_800cab14 + 0xdb));
      if ((*(byte *)(DAT_800cab14 + 0xdc) & 0x80) != 0) {
        return;
      }
      *(undefined2 *)(DAT_800cab14 + 0x86) = 0;
      return;
    }
    if (bVar4 != 0) {
      return;
    }
    *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbd) = 7;
    *(undefined1 *)(DAT_800cab14 + 0x87) = 1;
    *(undefined1 *)(DAT_800cab14 + 0x8c) = 7;
  }
  DAT_1f8003d0 = (uint)*(ushort *)(DAT_800cab14 + 0xc6);
  DAT_1f8003d8 = (uint)*(ushort *)(DAT_800cab14 + 200);
  DAT_1f8003d4 = 0;
  sVar5 = Player_TurnTowardPoint(&DAT_1f8003d0,(int)*(short *)(DAT_800cab14 + 0xde));
  puVar1 = (undefined4 *)(DAT_800cab14 + 0x90);
  puVar2 = (undefined4 *)(DAT_800cab14 + 0x94);
  puVar3 = (ushort *)(DAT_800cab14 + 0xe0);
  *(short *)(DAT_800cab14 + 0x74) = *(short *)(DAT_800cab14 + 0x74) + sVar5;
  Entity_ApplyAnimationFrame(*puVar3 & 1,*puVar1,*puVar2,0x200);
  iVar6 = Player_TurnTowardPoint(&DAT_1f8003d0,0x16a);
  if (iVar6 == 0) {
    *(undefined1 *)(DAT_800cab14 + 0x87) = 2;
  }
  return;
}

// ActorAction_WalkToPoint @ 800251a4
/* [game (recovered)] Actor action 3: turns toward the target until within 0x16A, then walks with
   animation 8 and speed 0x16A/0xD2, stepping the actor along its facing axis. */

void ActorAction_WalkToPoint(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  ushort *puVar3;
  undefined1 uVar4;
  short sVar5;
  int iVar6;
  int iVar7;
  long lVar8;
  
  iVar6 = DAT_800cab14;
  switch(*(undefined1 *)(DAT_800cab14 + 0x87)) {
  case 0:
    *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbd) = 8;
    *(undefined1 *)(DAT_800cab14 + 0x87) = 1;
    *(undefined1 *)(DAT_800cab14 + 0x8c) = 7;
  case 1:
    DAT_1f8003d0 = (uint)*(ushort *)(DAT_800cab14 + 0xc6);
    DAT_1f8003d8 = (uint)*(ushort *)(DAT_800cab14 + 200);
    DAT_1f8003d4 = 0;
    sVar5 = Player_TurnTowardPoint(&DAT_1f8003d0,(int)*(short *)(DAT_800cab14 + 0xde));
    puVar1 = (undefined4 *)(DAT_800cab14 + 0x90);
    puVar2 = (undefined4 *)(DAT_800cab14 + 0x94);
    puVar3 = (ushort *)(DAT_800cab14 + 0xe0);
    *(short *)(DAT_800cab14 + 0x74) = *(short *)(DAT_800cab14 + 0x74) + sVar5;
    Entity_ApplyAnimationFrame(*puVar3 & 1,*puVar1,*puVar2,0x200);
    iVar6 = Player_TurnTowardPoint(&DAT_1f8003d0,0x16a);
    if (iVar6 == 0) {
      *(undefined1 *)(DAT_800cab14 + 0x87) = 2;
    }
    break;
  case 2:
    *(undefined2 *)(DAT_800cab14 + 0xc2) = 0xd2;
    *(undefined1 *)(iVar6 + 0xbe) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbd) = 8;
    *(undefined1 *)(DAT_800cab14 + 0x87) = 3;
    *(undefined1 *)(DAT_800cab14 + 0x8c) = 7;
  case 3:
    if (*(char *)(DAT_800cab14 + 0xbe) == '\0') {
      Sound_PlayFootstep(1,0);
    }
    if (*(char *)(DAT_800cab14 + 0xbe) == '\n') {
      Sound_PlayFootstep(1,0xfffffffc);
    }
    DAT_1f8003d0 = (uint)*(ushort *)(DAT_800cab14 + 0xc6);
    DAT_1f8003d8 = (uint)*(ushort *)(DAT_800cab14 + 200);
    DAT_1f8003d4 = 0;
    Player_TurnTowardPointFlipped(&DAT_1f8003d0,(int)*(short *)(DAT_800cab14 + 0xde));
    Entity_ApplyAnimationFrame
              (*(ushort *)(DAT_800cab14 + 0xe0) & 1,*(undefined4 *)(DAT_800cab14 + 0x90),
               *(undefined4 *)(DAT_800cab14 + 0x94),0x200);
    Player_FaceTarget(0);
    iVar6 = *(int *)(DAT_800cab14 + 0x34) - (uint)*(ushort *)(DAT_800cab14 + 0xc6);
    iVar7 = *(int *)(DAT_800cab14 + 0x3c) - (uint)*(ushort *)(DAT_800cab14 + 200);
    lVar8 = SquareRoot0(iVar6 * iVar6 + iVar7 * iVar7);
    if ((lVar8 < 0xfa) &&
       (*(undefined1 *)(DAT_800cab14 + 0x87) = 4, (*(byte *)(DAT_800cab14 + 0xdc) & 0x80) != 0)) {
      *(undefined1 *)(DAT_800cab14 + 0x87) = 3;
      uVar4 = *(undefined1 *)(DAT_800cab14 + 0xdb);
LAB_80025514:
      FlagSet(&DAT_800c3008,uVar4);
    }
    break;
  case 4:
    *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbd) = 0;
    *(undefined1 *)(DAT_800cab14 + 0x87) = 5;
    *(undefined1 *)(DAT_800cab14 + 0x8c) = 7;
    *(undefined2 *)(DAT_800cab14 + 0xc4) = 0;
  case 5:
    Entity_ApplyAnimationFrame
              (*(ushort *)(DAT_800cab14 + 0xe0) & 1,*(undefined4 *)(DAT_800cab14 + 0x90),
               *(undefined4 *)(DAT_800cab14 + 0x94),0x200);
    iVar6 = DAT_800cab14;
    sVar5 = *(short *)(DAT_800cab14 + 0xc4) + 1;
    *(short *)(DAT_800cab14 + 0xc4) = sVar5;
    if (3 < sVar5) {
      *(undefined1 *)(iVar6 + 0x87) = 6;
    }
    *(short *)(DAT_800cab14 + 0xc2) = *(short *)(DAT_800cab14 + 0xc2) + -0x1e;
    Player_FaceTarget(0);
    break;
  case 6:
    uVar4 = *(undefined1 *)(DAT_800cab14 + 0xdb);
    *(undefined2 *)(DAT_800cab14 + 0x86) = 0;
    goto LAB_80025514;
  default:
    break;
  }
  return;
}

// ActorAction_BackAway @ 80025530
/* [game (recovered)] Actor action 4: faces the opposite of the target (facing +0x800), plays
   animation 3 with speed 0x3C/0x40 and moves backwards away from the target. */

void ActorAction_BackAway(void)

{
  byte *pbVar1;
  short *psVar2;
  undefined4 *puVar3;
  ushort *puVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  long lVar8;
  
  if (*(char *)(DAT_800cab14 + 0x87) == '\0') {
    *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
    *(undefined1 *)(DAT_800cab14 + 0x87) = 1;
    *(undefined1 *)(DAT_800cab14 + 0x8c) = 7;
    *(undefined1 *)(DAT_800cab14 + 0xbd) = 3;
  }
  else if (*(char *)(DAT_800cab14 + 0x87) != '\x01') {
    return;
  }
  if ((*(char *)(DAT_800cab14 + 0xbe) == '\b') || (*(char *)(DAT_800cab14 + 0xbe) == '\x16')) {
    Sound_PlayFootstep(0,0);
  }
  iVar6 = DAT_800cab14;
  pbVar1 = (byte *)(DAT_800cab14 + 0xbe);
  *(undefined2 *)(DAT_800cab14 + 0xc2) = 0x3c;
  if ((4 < *pbVar1) || (*pbVar1 < 8)) {
    *(undefined2 *)(iVar6 + 0xc2) = 0x40;
  }
  DAT_1f8003d0 = (uint)*(ushort *)(DAT_800cab14 + 0xc6);
  DAT_1f8003d8 = (uint)*(ushort *)(DAT_800cab14 + 200);
  DAT_1f8003d4 = 0;
  psVar2 = (short *)(DAT_800cab14 + 0xde);
  *(ushort *)(DAT_800cab14 + 0x74) = *(short *)(DAT_800cab14 + 0x74) + 0x800U & 0xfff;
  Player_TurnTowardPointFlipped(&DAT_1f8003d0,(int)*psVar2);
  puVar3 = (undefined4 *)(DAT_800cab14 + 0x90);
  puVar4 = (ushort *)(DAT_800cab14 + 0xe0);
  puVar5 = (undefined4 *)(DAT_800cab14 + 0x94);
  *(short *)(DAT_800cab14 + 0x74) = *(short *)(DAT_800cab14 + 0x74) + -0x800;
  Entity_ApplyAnimationFrame(*puVar4 & 1,*puVar3,*puVar5,0x200);
  Player_FaceTarget(0x800);
  iVar6 = *(int *)(DAT_800cab14 + 0x34) - (uint)*(ushort *)(DAT_800cab14 + 0xc6);
  iVar7 = *(int *)(DAT_800cab14 + 0x3c) - (uint)*(ushort *)(DAT_800cab14 + 200);
  lVar8 = SquareRoot0(iVar6 * iVar6 + iVar7 * iVar7);
  if ((lVar8 < 100) &&
     (FlagSet(&DAT_800c3008,*(undefined1 *)(DAT_800cab14 + 0xdb)),
     (*(byte *)(DAT_800cab14 + 0xdc) & 0x80) == 0)) {
    *(undefined2 *)(DAT_800cab14 + 0x86) = 0;
  }
  return;
}

// ActorAction_StepAside @ 8002571c
/* [game (recovered)] Actor action 5: the reverse-facing scheme of ActorAction_BackAway with
   animation 2, speed 0x1D and a footstep at frames 7/0x1B when the interpolation count is 2. */

void ActorAction_StepAside(void)

{
  short *psVar1;
  undefined4 *puVar2;
  ushort *puVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  long lVar7;
  
  if (*(char *)(DAT_800cab14 + 0x87) == '\0') {
    *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
    *(undefined1 *)(DAT_800cab14 + 0x87) = 1;
    *(undefined1 *)(DAT_800cab14 + 0x8c) = 7;
    *(undefined1 *)(DAT_800cab14 + 0xbd) = 2;
    *(undefined2 *)(DAT_800cab14 + 0xc2) = 0x1d;
  }
  else if (*(char *)(DAT_800cab14 + 0x87) != '\x01') {
    return;
  }
  if (((*(char *)(DAT_800cab14 + 0xbe) == '\a') || (*(char *)(DAT_800cab14 + 0xbe) == '\x1b')) &&
     (*(char *)(DAT_800cab14 + 0xbf) == '\x02')) {
    Sound_PlayFootstep(0,0xfffffffc);
  }
  DAT_1f8003d0 = (uint)*(ushort *)(DAT_800cab14 + 0xc6);
  DAT_1f8003d8 = (uint)*(ushort *)(DAT_800cab14 + 200);
  DAT_1f8003d4 = 0;
  psVar1 = (short *)(DAT_800cab14 + 0xde);
  *(ushort *)(DAT_800cab14 + 0x74) = *(short *)(DAT_800cab14 + 0x74) + 0x800U & 0xfff;
  Player_TurnTowardPointFlipped(&DAT_1f8003d0,(int)*psVar1);
  puVar2 = (undefined4 *)(DAT_800cab14 + 0x90);
  puVar3 = (ushort *)(DAT_800cab14 + 0xe0);
  puVar4 = (undefined4 *)(DAT_800cab14 + 0x94);
  *(short *)(DAT_800cab14 + 0x74) = *(short *)(DAT_800cab14 + 0x74) + -0x800;
  Entity_ApplyAnimationFrame(*puVar3 & 1,*puVar2,*puVar4,0x200);
  Player_FaceTarget(0x800);
  iVar5 = *(int *)(DAT_800cab14 + 0x34) - (uint)*(ushort *)(DAT_800cab14 + 0xc6);
  iVar6 = *(int *)(DAT_800cab14 + 0x3c) - (uint)*(ushort *)(DAT_800cab14 + 200);
  lVar7 = SquareRoot0(iVar5 * iVar5 + iVar6 * iVar6);
  if ((lVar7 < 100) &&
     (FlagSet(&DAT_800c3008,*(undefined1 *)(DAT_800cab14 + 0xdb)),
     (*(byte *)(DAT_800cab14 + 0xdc) & 0x80) == 0)) {
    *(undefined2 *)(DAT_800cab14 + 0x86) = 0;
  }
  return;
}

// ActorAction_TurnToPoint @ 800258f0
/* [game (recovered)] Actor action 6: turns toward the target until Player_TurnTowardPoint returns 0
   (aligned), then sets the event flag at +0xDB and ends. */

void ActorAction_TurnToPoint(void)

{
  undefined1 *puVar1;
  byte bVar2;
  int iVar3;
  
  bVar2 = *(byte *)(DAT_800cab14 + 0x87);
  if (bVar2 != 1) {
    if (1 < bVar2) {
      if (bVar2 != 2) {
        return;
      }
      puVar1 = (undefined1 *)(DAT_800cab14 + 0xdb);
      *(undefined2 *)(DAT_800cab14 + 0x86) = 0;
      FlagSet(&DAT_800c3008,*puVar1);
      return;
    }
    if (bVar2 != 0) {
      return;
    }
    *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbd) = 7;
    *(undefined1 *)(DAT_800cab14 + 0x87) = 1;
    *(undefined1 *)(DAT_800cab14 + 0x8c) = 7;
  }
  DAT_1f8003d0 = (uint)*(ushort *)(DAT_800cab14 + 0xc6);
  DAT_1f8003d8 = (uint)*(ushort *)(DAT_800cab14 + 200);
  DAT_1f8003d4 = 0;
  Player_TurnTowardPointFlipped(&DAT_1f8003d0,(int)*(short *)(DAT_800cab14 + 0xde));
  Entity_ApplyAnimationFrame
            (*(ushort *)(DAT_800cab14 + 0xe0) & 1,*(undefined4 *)(DAT_800cab14 + 0x90),
             *(undefined4 *)(DAT_800cab14 + 0x94),0x200);
  iVar3 = Player_TurnTowardPoint(&DAT_1f8003d0,0x28);
  if (iVar3 == 0) {
    *(undefined1 *)(DAT_800cab14 + 0x87) = 2;
  }
  return;
}

// ActorAction_TurnInPlace @ 80025a20
/* [game (recovered)] Actor action 7: plays the animation and adds the per-frame turn delta at +0xDE
   to the facing each tick; the turn-in-place animation used by SCD commands. */

void ActorAction_TurnInPlace(void)

{
  byte bVar1;
  char cVar2;
  
  bVar1 = *(byte *)(DAT_800cab14 + 0x87);
  if (bVar1 != 1) {
    if (1 < bVar1) {
      if (bVar1 == 2) {
        FlagSet(&DAT_800c3008,*(undefined1 *)(DAT_800cab14 + 0xdb));
      }
      goto LAB_80025aec;
    }
    if (bVar1 != 0) goto LAB_80025aec;
    *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
    *(undefined1 *)(DAT_800cab14 + 0x87) = 1;
    *(undefined1 *)(DAT_800cab14 + 0x8c) = 7;
  }
  cVar2 = Entity_ApplyAnimationFrame
                    (*(ushort *)(DAT_800cab14 + 0xe0) & 1,*(undefined4 *)(DAT_800cab14 + 0x90),
                     *(undefined4 *)(DAT_800cab14 + 0x94),0x200);
  *(char *)(DAT_800cab14 + 0x87) = *(char *)(DAT_800cab14 + 0x87) + cVar2;
LAB_80025aec:
  *(short *)(DAT_800cab14 + 0x74) =
       *(short *)(DAT_800cab14 + 0x74) + *(short *)(DAT_800cab14 + 0xde);
  return;
}

// ActorAction_ScriptedMotion @ 80025b20
/* [game (recovered)] Actor action 8: multi-state scripted motion for the current actor type
   (entity[2]-2): uses the 10-byte-per-type keyframe table at 0x800954C8 and SetMotionKeyframe to
   drive position/rotation offsets, and plays SFX through Sound_PlaySfxAtPos. */

void ActorAction_ScriptedMotion(void)

{
  short sVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  byte bVar7;
  
  bVar7 = *(char *)(DAT_800cab14 + 2) - 2;
  switch(*(undefined1 *)(DAT_800cab14 + 0x87)) {
  case 0:
    *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
    *(undefined1 *)(DAT_800cab14 + 0x87) = 1;
    *(undefined1 *)(DAT_800cab14 + 0x8c) = 3;
    if (bVar7 != 3) goto LAB_80025bdc;
    *(undefined1 *)(DAT_800cab14 + 0x87) = 3;
    *(undefined1 *)(DAT_800cab14 + 0xbd) = 0x17;
  case 3:
    cVar2 = Entity_ApplyAnimationFrame
                      (0,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),
                       0x400);
code_r0x80025ed8:
    *(char *)(DAT_800cab14 + 0x87) = *(char *)(DAT_800cab14 + 0x87) + cVar2;
    break;
  case 1:
LAB_80025bdc:
    iVar3 = (uint)bVar7 * 10;
    iVar6 = *(int *)(DAT_800cab14 + 0x98);
    if (*(char *)(DAT_800cab14 + 0xbe) == (&DAT_800954c8)[iVar3]) {
      DAT_1f8003d0 = (int)*(short *)(&DAT_800954cc + iVar3);
      DAT_1f8003d4 = (int)*(short *)(&DAT_800954ce + iVar3);
      DAT_1f8003d8 = (int)*(short *)(&DAT_800954d0 + iVar3);
      iVar5 = iVar6 + 0x70c;
      SetMotionKeyframe((&DAT_800954c9)[iVar3],(&DAT_800954ca)[iVar3],0,iVar5,&DAT_1f8003d0,0);
      if (bVar7 == 2) {
        DAT_1f8003d0 = 0x96;
        DAT_1f8003d4 = 0x17c;
        DAT_1f8003d8 = 0;
        SetMotionKeyframe(0x11,3,0,iVar5,&DAT_1f8003d0,0);
      }
    }
    uVar4 = (uint)bVar7;
    iVar3 = uVar4 * 10;
    if (*(char *)(DAT_800cab14 + 0xbe) == (&DAT_80095540)[iVar3]) {
      DAT_1f8003d0 = (int)*(short *)(&DAT_80095544 + iVar3);
      DAT_1f8003d4 = (int)*(short *)(&DAT_80095546 + iVar3) +
                     (*(byte *)(DAT_800cab14 + 1) & 1) * (1 - uVar4) * 300;
      DAT_1f8003d8 = (int)*(short *)(&DAT_80095548 + iVar3);
      DAT_1f800000 = SetMotionKeyframe((&DAT_80095541)[iVar3],(&DAT_80095542)[iVar3],
                                       -(uint)(uVar4 != 8) & 0x555,DAT_800cab14 + 0x20,&DAT_1f8003d0
                                       ,0);
      (&DAT_800c302b)[DAT_1f800000 * 0x84] = bVar7;
    }
    if (*(char *)(DAT_800cab14 + 0xbe) == (&DAT_8009559c)[iVar3]) {
      DAT_1f8003d0 = (int)*(short *)(&DAT_800955a0 + iVar3);
      DAT_1f8003d4 = (int)*(short *)(&DAT_800955a2 + iVar3);
      DAT_1f8003d8 = (int)*(short *)(&DAT_800955a4 + iVar3);
      DAT_1f800000 = SetMotionKeyframe((&DAT_8009559d)[iVar3],(&DAT_8009559e)[iVar3],0,iVar6 + 0x70c
                                       ,&DAT_1f8003d0,0);
      (&DAT_800c3028)[DAT_1f800000 * 0x84] = bVar7;
    }
    cVar2 = Entity_ApplyAnimationFrame
                      (0,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),
                       0x400);
    goto code_r0x80025ed8;
  case 2:
    FlagSet(&DAT_800c3008,*(undefined1 *)(DAT_800cab14 + 0xdb));
    break;
  case 4:
    *(undefined1 *)(DAT_800cab14 + 0x87) = 5;
    *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbd) = 0x14;
    *(undefined1 *)(DAT_800cab14 + 0x8c) = 3;
    *(undefined2 *)(DAT_800cab14 + 0xc4) = 0xf;
  case 5:
    if ((uint)*(byte *)(DAT_800cab14 + 0xbe) % 6 == 0) {
      DAT_1f8003d0 = 0x21c;
      DAT_1f8003d4 = 0x4ec;
      DAT_1f8003d8 = 0;
      SetMotionKeyframe(0xc,0,0,*(int *)(DAT_800cab14 + 0x98) + 0x70c,&DAT_1f8003d0,0);
    }
    iVar3 = DAT_800cab14;
    sVar1 = *(short *)(DAT_800cab14 + 0xc4);
    *(short *)(DAT_800cab14 + 0xc4) = sVar1 + -1;
    if (sVar1 == 0) {
      *(undefined2 *)(iVar3 + 0xc4) = 0xf;
      Sound_PlaySfxAtPos(2,0x1e,0,iVar3 + 0x34);
      Sound_PlaySfxAtPos(2,0x1f,0,DAT_800cab14 + 0x34);
    }
    Entity_ApplyAnimationFrame
              (0,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),0x400);
    *(short *)(DAT_800cab14 + 0x74) =
         *(short *)(DAT_800cab14 + 0x74) + *(short *)(DAT_800cab14 + 0xde);
  }
  return;
}

// ActorAction_PlayAnimAndFlag @ 80026058
/* [game (recovered)] Actor action 9: plays the (flipped) animation and, when the frame counter
   expires, sets the event flag at +0xDB in 0x800C3008. */

void ActorAction_PlayAnimAndFlag(void)

{
  undefined1 *puVar1;
  byte bVar2;
  char cVar3;
  
  bVar2 = *(byte *)(DAT_800cab14 + 0x87);
  if (bVar2 != 1) {
    if (1 < bVar2) {
      if (bVar2 != 2) {
        return;
      }
      puVar1 = (undefined1 *)(DAT_800cab14 + 0xdb);
      *(undefined2 *)(DAT_800cab14 + 0x86) = 0;
      FlagSet(&DAT_800c3008,*puVar1);
      return;
    }
    if (bVar2 != 0) {
      return;
    }
    *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
    *(undefined1 *)(DAT_800cab14 + 0x87) = 1;
    *(undefined1 *)(DAT_800cab14 + 0x8c) = 3;
  }
  cVar3 = Entity_ApplyAnimationFrame
                    (1,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),
                     0x400);
  *(char *)(DAT_800cab14 + 0x87) = *(char *)(DAT_800cab14 + 0x87) + cVar3;
  return;
}

// ActorAction_PlayAnimWaitFlag @ 80026138
/* [game (recovered)] Actor action 10: plays the animation, sets the event flag at +0xDB and waits
   for flag bit 0x10 in +0xE0 before returning to state 0. */

void ActorAction_PlayAnimWaitFlag(void)

{
  byte bVar1;
  char cVar2;
  
  bVar1 = *(byte *)(DAT_800cab14 + 0x87);
  if (bVar1 != 1) {
    if (1 < bVar1) {
      if (bVar1 != 2) {
        return;
      }
      FlagSet(&DAT_800c3008,*(undefined1 *)(DAT_800cab14 + 0xdb));
      if ((*(ushort *)(DAT_800cab14 + 0xe0) & 0x10) == 0) {
        return;
      }
      *(undefined1 *)(DAT_800cab14 + 0x87) = 0;
      return;
    }
    if (bVar1 != 0) {
      return;
    }
    *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
    *(undefined1 *)(DAT_800cab14 + 0x87) = 1;
    *(undefined1 *)(DAT_800cab14 + 0x8c) = 7;
    *(undefined2 *)(DAT_800cab14 + 0xc2) = 0;
  }
  cVar2 = Entity_ApplyAnimationFrame
                    (*(ushort *)(DAT_800cab14 + 0xe0) & 1,*(undefined4 *)(DAT_800cab14 + 0x90),
                     *(undefined4 *)(DAT_800cab14 + 0x94),0x200);
  *(char *)(DAT_800cab14 + 0x87) = *(char *)(DAT_800cab14 + 0x87) + cVar2;
  return;
}

// UpdateEntities @ 800262ac
/* [game] Per-frame entity update loop (PC update_entities): walks the entity array 0x800C52A4
   (stride 0x18C, count 0x800C3022), calls each live entity's update through the type vtable
   0x801FEC1C, and draws the room cell meshes (Room_DrawCellMeshes) when the cell flag 0x800C3000
   bit 0 is set. */

void UpdateEntities(void)

{
  int iVar1;
  int iVar2;
  
  DAT_800cab14 = &DAT_800c52a4;
  iVar2 = 0;
  if (DAT_800c3022 != 0) {
    do {
      if (0x1d < iVar2) {
        return;
      }
      if ((*DAT_800cab14 & 1) != 0) {
        (**(code **)((uint)DAT_800cab14[1] * 4 + DAT_801fec1c))();
        iVar2 = iVar2 + 1;
        if (((DAT_800c3000 & 1) != 0) &&
           (iVar1 = Room_TestViewLine((uint)DAT_800c8662 * 0x2c + DAT_800cab10 + 0x9c,
                                      (DAT_800c3000 & 2) >> 1,DAT_800cab14 + 0x34), iVar1 != 0)) {
          Room_DrawCellMeshes();
        }
      }
      DAT_800cab14 = DAT_800cab14 + 0x18c;
    } while (iVar2 < (int)(uint)DAT_800c3022);
  }
  return;
}

// Entity_UpdateSpawnSlots @ 800263cc
/* [game] Synchronises the entity spawn-slot table at 0x800C810C (16 entries, 0x1C stride) with the
   live entities: ages the slot timers and copies type/id/state/position from the entity array when
   the slot is empty. */

void Entity_UpdateSpawnSlots(void)

{
  byte bVar1;
  undefined2 uVar2;
  byte *pbVar3;
  byte *pbVar4;
  undefined1 *puVar5;
  char *pcVar6;
  int iVar7;
  
  iVar7 = 0;
  if (*(char *)(DAT_800caafc + 0xd) != DAT_800c8663) {
    pcVar6 = &DAT_800c8120;
    do {
      iVar7 = iVar7 + 1;
      if (*pcVar6 != '\0') {
        *pcVar6 = *pcVar6 + -1;
      }
      pcVar6 = pcVar6 + 0x1c;
    } while (iVar7 < 0x10);
  }
  DAT_800cab14 = &DAT_800c52a4;
  DAT_800cab18 = &DAT_800c810c;
  if (DAT_800c3022 != '\0') {
    do {
      bVar1 = DAT_800cab18[0x14];
      while (bVar1 != 0) {
        bVar1 = DAT_800cab18[0x30];
        DAT_800cab18 = DAT_800cab18 + 0x1c;
      }
      if (*(short *)(DAT_800cab14 + 0x88) < 0) {
        *DAT_800cab18 = 0;
        if (DAT_800cab14[0x163] == 0xff) goto LAB_800264f0;
      }
      else {
        *DAT_800cab18 = *DAT_800cab14 & 0xf;
LAB_800264f0:
        if (-1 < (char)DAT_800cab14[0x161]) {
          DAT_800cab18[1] = DAT_800cab14[2];
          DAT_800cab18[2] = DAT_800c8660._1_1_;
          DAT_800cab18[3] = DAT_800cab14[0x161];
          pbVar4 = DAT_800cab18;
          pbVar3 = DAT_800cab14;
          *(uint *)(DAT_800cab18 + 4) = (uint)DAT_800cab14[0x84];
          *(undefined2 *)(pbVar4 + 8) = *(undefined2 *)(pbVar3 + 0x34);
          *(undefined2 *)(pbVar4 + 10) = *(undefined2 *)(pbVar3 + 0x38);
          *(undefined2 *)(pbVar4 + 0xc) = *(undefined2 *)(pbVar3 + 0x3c);
          uVar2 = *(undefined2 *)(pbVar3 + 0x74);
          pbVar4[0x14] = 5;
          *(undefined2 *)(pbVar4 + 0x10) = uVar2;
        }
      }
      DAT_800c3022 = DAT_800c3022 + -1;
      DAT_800cab14 = DAT_800cab14 + 0x18c;
    } while (DAT_800c3022 != '\0');
    DAT_800c3022 = '\0';
  }
  iVar7 = 0x1d;
  puVar5 = &DAT_800c7f80;
  do {
    *puVar5 = 0;
    iVar7 = iVar7 + -1;
    puVar5 = puVar5 + -0x18c;
  } while (-1 < iVar7);
  return;
}

// Entity_SpawnFromSlot @ 800265d0
/* [game] Activates an entity from the spawn-slot table: finds the slot with the matching room byte
   (0x800C8660) and id (param_1), copies its type/position/facing into the current entity 0x800CAB14
   and clears the slot. */

undefined4 Entity_SpawnFromSlot(uint param_1)

{
  byte *pbVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  int iVar4;
  
  DAT_800cab18 = &DAT_800c810c;
  iVar4 = 0;
  while (((DAT_800cab18[0x14] == '\0' || (DAT_800cab18[2] != DAT_800c8660._1_1_)) ||
         ((byte)DAT_800cab18[3] != param_1))) {
    iVar4 = iVar4 + 1;
    DAT_800cab18 = DAT_800cab18 + 0x1c;
    if (0xf < iVar4) {
      return 0;
    }
  }
  *DAT_800cab14 = *DAT_800cab18;
  DAT_800cab14[2] = DAT_800cab18[1];
  puVar3 = DAT_800cab18;
  puVar2 = DAT_800cab14;
  pbVar1 = DAT_800cab14 + 2;
  *(int *)(DAT_800cab14 + 0x34) = (int)*(short *)(DAT_800cab18 + 8);
  if ((*pbVar1 & 0x70) != 0) {
    *(int *)(puVar2 + 0x38) = (int)*(short *)(puVar3 + 10);
  }
  puVar3 = DAT_800cab18;
  puVar2 = DAT_800cab14;
  *(int *)(DAT_800cab14 + 0x3c) = (int)*(short *)(DAT_800cab18 + 0xc);
  *(undefined2 *)(puVar2 + 0x74) = *(undefined2 *)(puVar3 + 0x10);
  puVar3[0x14] = 0;
  return 1;
}

// Entity_LoadModelAndJoints @ 800302f4
/* [game] Builds the entity model: points the model arena at 0x800D0000, calls
   LoadEntityModel(entity, modelIndex&3), carves the joint storage with Model_AllocJointSlots(0x7C),
   links the TMD (Entity_LinkModelTmd), presets the GsDOBJ5 chain (Entity_CreateJointObjects) and
   initialises the joint matrices (Entity_InitJointMatrices). */

void Entity_LoadModelAndJoints(void)

{
  undefined4 uVar1;
  
  uVar1 = DAT_800cab1c;
  DAT_800c5138 = &DAT_800d0000;
  DAT_800cab1c = &DAT_800d0000;
  LoadEntityModel(DAT_800cab14,DAT_800c5125 & 3);
  Model_AllocJointSlots(DAT_800cab14,0x7c);
  DAT_800cab1c = (undefined *)uVar1;
  Entity_LinkModelTmd(DAT_800c5138);
  DAT_800c51b1 = DAT_800c51b1 + '\x01';
  Entity_CreateJointObjects(&DAT_800dcc00);
  DAT_800c51b1 = DAT_800c51b1 + -1;
  Entity_InitJointMatrices();
  return;
}

// Entity_LinkModelTmd @ 800303bc
/* [game] Links the loaded TMD to the entity: GsMapModelingData on the model header and
   GsLinkObject5 into entity+0xC, and resets the joint count +0x8C. */

void Entity_LinkModelTmd(int param_1)

{
  int iVar1;
  
  GsMapModelingData((ulong *)(param_1 + 4));
  GsLinkObject5(param_1 + 0xc,(GsDOBJ5 *)(DAT_800cab14 + 0xc),0);
  iVar1 = DAT_800cab14;
  *(int *)(DAT_800cab14 + 0x10) = DAT_800cab14 + 0x1c;
  *(undefined4 *)(iVar1 + 0xc) = 0x100;
  *(undefined1 *)(iVar1 + 0x8c) = 0;
  return;
}

// Entity_ApplyAnimationFrame @ 80030428
/* WARNING: Removing unreachable block (ram,0x80030664) */
/* WARNING: Removing unreachable block (ram,0x800305bc) */
/* WARNING: Removing unreachable block (ram,0x80030740) */
/* [game] Applies one animation frame to the entity's joints: reads the frame offset table (frame
   +0xBD, sequence +0xBE) and the per-joint rotation keys, interpolates with LoadAverageShort12
   between keyframes (blend counter +0x8C/+0xBF) and rebuilds each joint matrix with RotMatrix;
   param_4 is the 0x1000-scaled frame rate. Called by every actor/model update. */

undefined4 Entity_ApplyAnimationFrame(char param_1,int param_2,int param_3,short param_4)

{
  short sVar1;
  undefined4 uVar2;
  int iVar3;
  ushort *puVar4;
  byte bVar5;
  ushort uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  SVECTOR *_2;
  MATRIX *m;
  short *psVar10;
  short *psVar11;
  byte *pbVar12;
  char cVar13;
  ushort *puVar14;
  
  iVar8 = DAT_800cab14;
  uVar2 = 0;
  if (*(byte *)(DAT_800cab14 + 0xbf) < 2) {
    iVar9 = (int)*(short *)(param_2 + 2);
    if (iVar9 < 0) {
      iVar9 = iVar9 + 3;
    }
    iVar3 = (uint)*(ushort *)(param_2 + 6) << 0x10;
    DAT_1f800000 = (iVar3 >> 0x10) - (iVar3 >> 0x1f) >> 1;
    puVar4 = (ushort *)(param_3 + (uint)*(byte *)(DAT_800cab14 + 0xbd) * 4);
    puVar14 = (ushort *)(param_3 + (puVar4[1] & 0xfffc) + (uint)*(byte *)(DAT_800cab14 + 0xbe) * 4);
    if (param_1 != '\0') {
      puVar14 = puVar14 + ((uint)*puVar4 + (uint)*(byte *)(DAT_800cab14 + 0xbe) * -2) * 2 + -2;
    }
    pbVar12 = *(byte **)(DAT_800cab14 + 0x98);
    uVar7 = (uint)*(byte *)(DAT_800cab14 + 0x8c);
    psVar10 = (short *)(param_2 + (iVar9 >> 2) * 4 + (uint)*puVar14 * DAT_1f800000 * 2);
    *(int *)(pbVar12 + 0x38) = (int)*psVar10;
    cVar13 = *(char *)(iVar8 + 0x8d);
    if (uVar7 == 0) {
      *(int *)(pbVar12 + 0x3c) = (int)psVar10[1];
      psVar11 = psVar10 + 6;
      *(int *)(pbVar12 + 0x40) = (int)psVar10[2];
      if (cVar13 != '\0') {
        m = (MATRIX *)(pbVar12 + 0x24);
        do {
          cVar13 = cVar13 + -1;
          if ((*pbVar12 & 0x10) == 0) {
            m[-1].m[0][0] = *psVar11;
            m[-1].m[0][1] = psVar11[1];
            m[-1].m[0][2] = psVar11[2];
            RotMatrix((SVECTOR *)(pbVar12 + 4),m);
          }
          pbVar12 = pbVar12 + 0x7c;
          psVar11 = psVar11 + 3;
          m = (MATRIX *)(m[3].t + 2);
        } while (cVar13 != '\0');
      }
    }
    else {
      iVar9 = (int)param_4;
      iVar8 = iVar9 * *(int *)(pbVar12 + 0x3c) * uVar7;
      if (iVar8 < 0) {
        iVar8 = iVar8 + 0xfff;
      }
      if (iVar9 == 0) {
        trap(0x1c00);
      }
      iVar3 = psVar10[1] * iVar9 * (0x1000 / iVar9 - uVar7);
      if (iVar3 < 0) {
        iVar3 = iVar3 + 0xfff;
      }
      *(int *)(pbVar12 + 0x3c) = (iVar8 >> 0xc) + (iVar3 >> 0xc);
      psVar11 = psVar10 + 6;
      *(int *)(pbVar12 + 0x40) = (int)psVar10[2];
      while (cVar13 != '\0') {
        cVar13 = cVar13 + -1;
        if ((*pbVar12 & 0x10) == 0) {
          if (iVar9 == 0) {
            trap(0x1c00);
          }
          DAT_1f8003c8 = *psVar11;
          DAT_1f8003ca = psVar11[1];
          DAT_1f8003cc = psVar11[2];
          if (uVar7 == 0x1000 / iVar9 - 1U) {
            DAT_1f80001c = 2;
            do {
              uVar6 = ((&DAT_1f8003c8)[DAT_1f80001c] - *(short *)(pbVar12 + DAT_1f80001c * 2 + 4)) +
                      0x800;
              if (0x1000 < uVar6) {
                sVar1 = -0x1000;
                if ((uVar6 & 0x8000) == 0) {
                  sVar1 = 0x1000;
                }
                *(short *)(pbVar12 + DAT_1f80001c * 2 + 4) =
                     *(short *)(pbVar12 + DAT_1f80001c * 2 + 4) + sVar1;
              }
              DAT_1f80001c = DAT_1f80001c + -1;
            } while (DAT_1f80001c != -1);
            DAT_1f80001c = 0xffffffff;
          }
          if (iVar9 == 0) {
            trap(0x1c00);
          }
          _2 = (SVECTOR *)(pbVar12 + 4);
          LoadAverageShort12(_2,(SVECTOR *)&DAT_1f8003c8,iVar9 * uVar7,
                             iVar9 * (0x1000 / iVar9 - uVar7),_2);
          RotMatrix(_2,(MATRIX *)(pbVar12 + 0x24));
        }
        psVar11 = psVar11 + 3;
        pbVar12 = pbVar12 + 0x7c;
      }
      *(char *)(DAT_800cab14 + 0x8c) = *(char *)(DAT_800cab14 + 0x8c) + -1;
    }
    *(char *)(DAT_800cab14 + 0xbf) = (char)puVar14[1];
    bVar5 = *(char *)(DAT_800cab14 + 0xbe) + 1;
    *(byte *)(DAT_800cab14 + 0xbe) = bVar5;
    uVar2 = 1;
    if ((int)(*puVar4 - 1) < (int)(uint)bVar5) {
      *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
    }
    else {
      uVar2 = 0;
    }
  }
  else {
    *(char *)(DAT_800cab14 + 0xbf) = *(char *)(DAT_800cab14 + 0xbf) + -1;
  }
  return uVar2;
}

// Entity_CreateJointObjects @ 800308f4
/* [game] Creates the per-joint GsDOBJ5/coordinate objects for the entity's +0x8D joints (0x7C
   stride) via GsLinkObject5/GsPresetObject. */

u_long * Entity_CreateJointObjects(u_long *param_1)

{
  byte bVar1;
  GsDOBJ5 *objp;
  byte bVar2;
  undefined1 *puVar3;
  ulong tmd_base;
  
  puVar3 = *(undefined1 **)(DAT_800cab14 + 0x98);
  bVar1 = *(byte *)(DAT_800cab14 + 0x8d);
  tmd_base = *(ulong *)(DAT_800cab14 + 0x14);
  bVar2 = 0;
  if (bVar1 != 0) {
    objp = (GsDOBJ5 *)(puVar3 + 0xc);
    do {
      GsLinkObject5(tmd_base,objp,(uint)bVar2);
      *(byte *)((int)&objp[-1].tmd + 1) = bVar2;
      *puVar3 = 3;
      objp->coord2 = (GsCOORDINATE2 *)(puVar3 + 0x20);
      objp[1].attribute = 1;
      objp->id = 0;
      objp->packet = (ulong *)0x0;
      *(undefined1 *)((int)&objp[-1].tmd + 2) = 0;
      objp->attribute = 0x100;
      param_1 = GsPresetObject(objp,param_1);
      objp = (GsDOBJ5 *)&objp[6].coord2;
      bVar2 = bVar2 + 1;
      puVar3 = puVar3 + 0x7c;
    } while (bVar2 < bVar1);
  }
  return param_1;
}

// Entity_InitJointMatrices @ 800309cc
/* [game] Initialises every joint's coordinate matrix from the view matrix 0x800BC4C8 and copies the
   joint translation table (entity+0x90) into the joint blocks. */

void Entity_InitJointMatrices(void)

{
  int *piVar1;
  byte bVar2;
  short sVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  undefined2 *puVar8;
  short *psVar9;
  byte bVar10;
  
  iVar7 = DAT_800cab14;
  bVar10 = 0;
  piVar1 = (int *)(DAT_800cab14 + 0x90);
  *(undefined1 *)(DAT_800cab14 + 0xdd) = 1;
  bVar2 = *(byte *)(iVar7 + 0x8d);
  psVar9 = (short *)(*piVar1 + 8);
  if (bVar2 != 0) {
    puVar8 = (undefined2 *)(*(int *)(DAT_800cab14 + 0x98) + 0x7a);
    do {
      uVar6 = DAT_800bc4d4;
      uVar5 = DAT_800bc4d0;
      uVar4 = DAT_800bc4cc;
      *(undefined4 *)(puVar8 + -0x2b) = DAT_800bc4c8;
      *(undefined4 *)(puVar8 + -0x29) = uVar4;
      *(undefined4 *)(puVar8 + -0x27) = uVar5;
      *(undefined4 *)(puVar8 + -0x25) = uVar6;
      uVar6 = DAT_800bc4e4;
      uVar5 = DAT_800bc4e0;
      uVar4 = DAT_800bc4dc;
      *(undefined4 *)(puVar8 + -0x23) = DAT_800bc4d8;
      *(undefined4 *)(puVar8 + -0x21) = uVar4;
      *(undefined4 *)(puVar8 + -0x1f) = uVar5;
      *(undefined4 *)(puVar8 + -0x1d) = uVar6;
      bVar10 = bVar10 + 1;
      *(int *)(puVar8 + -0x21) = (int)*psVar9;
      *(int *)(puVar8 + -0x1f) = (int)psVar9[1];
      sVar3 = psVar9[2];
      psVar9 = psVar9 + 3;
      puVar8[-0x3b] = 0;
      puVar8[-0x3a] = 0;
      puVar8[-0x39] = 0;
      puVar8[-2] = 0;
      puVar8[-1] = 0;
      *puVar8 = 0;
      *(int *)(puVar8 + -0x1d) = (int)sVar3;
      puVar8 = puVar8 + 0x3e;
    } while (bVar10 < bVar2);
  }
  return;
}

// Entity_CheckCylinderCollision @ 800381bc
/* [game (recovered)] Entity-vs-entity cylinder collision using the per-node radius tables at +4/+8
   and the world position +0x34/+0x3C (radius padded by 5, SquareRoot0 distance test); returns
   contact for Player_Update and Entity_CheckOtherCollisions. */

undefined4 Entity_CheckCylinderCollision(byte *param_1,byte *param_2)

{
  ushort uVar1;
  ushort uVar2;
  long lVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  short *psVar8;
  undefined4 uVar9;
  int iVar10;
  int iVar11;
  ushort *puVar12;
  int iVar13;
  short *psVar14;
  short *psVar15;
  short *psVar16;
  int iVar17;
  
  uVar9 = 0;
  if ((param_2[0x84] == 4) || (((*param_1 | *param_2) & 2) != 0)) {
    uVar9 = 0;
  }
  else {
    psVar8 = *(short **)(param_1 + 4);
    psVar16 = *(short **)(param_1 + 8);
    puVar12 = (ushort *)(psVar8 + 5);
    while( true ) {
      psVar15 = *(short **)(param_2 + 8);
      psVar14 = *(short **)(param_2 + 4);
      while( true ) {
        iVar11 = ((int)*psVar15 + *(int *)(param_2 + 0x34)) -
                 ((int)*psVar16 + *(int *)(param_1 + 0x34));
        iVar13 = ((int)psVar15[2] + *(int *)(param_2 + 0x3c)) -
                 ((int)psVar16[2] + *(int *)(param_1 + 0x3c));
        uVar1 = *puVar12;
        uVar2 = psVar14[5];
        lVar3 = SquareRoot0(iVar11 * iVar11 + iVar13 * iVar13);
        iVar7 = lVar3 + 1;
        iVar10 = ((uint)uVar1 + (uint)uVar2) - iVar7;
        if (0 < iVar10) {
          iVar5 = ((int)psVar15[1] + *(int *)(param_2 + 0x38)) -
                  ((int)psVar16[1] + *(int *)(param_1 + 0x38));
          iVar4 = (uint)(ushort)psVar14[4] + (uint)puVar12[-1];
          if ((-iVar4 < iVar5) && (iVar5 < iVar4)) {
            iVar5 = (iVar11 * iVar10) / iVar7;
            if (iVar7 == 0) {
              trap(0x1c00);
            }
            if ((iVar7 == -1) && (iVar11 * iVar10 == -0x80000000)) {
              trap(0x1800);
            }
            iVar6 = ((int)*(short *)(param_2 + 0x6e) + (int)psVar15[1]) -
                    ((int)psVar16[1] + *(int *)(param_1 + 0x38));
            iVar17 = (iVar13 * iVar10) / iVar7;
            if (iVar7 == 0) {
              trap(0x1c00);
            }
            if ((iVar7 == -1) && (iVar13 * iVar10 == -0x80000000)) {
              trap(0x1800);
            }
            if ((iVar6 <= -iVar4) || (iVar4 <= iVar6)) {
              iVar4 = *(int *)(param_1 + 0x34);
              if (((*(short *)(param_2 + 0x6c) < iVar4) && (iVar4 < *(int *)(param_2 + 0x34))) ||
                 ((iVar4 < *(short *)(param_2 + 0x6c) && (*(int *)(param_2 + 0x34) < iVar4)))) {
                iVar4 = -(iVar11 * iVar10) / iVar7;
                if (iVar7 == 0) {
                  trap(0x1c00);
                }
                if ((iVar7 == -1) && (-(iVar11 * iVar10) == -0x80000000)) {
                  trap(0x1800);
                }
                if (iVar4 < 1) {
                  iVar5 = (uint)*puVar12 * -2;
                }
                else {
                  iVar5 = (uint)*puVar12 << 1;
                }
                iVar5 = iVar5 - iVar4;
              }
              iVar11 = *(int *)(param_1 + 0x3c);
              if (((*(short *)(param_2 + 0x70) < iVar11) && (iVar11 < *(int *)(param_2 + 0x3c))) ||
                 ((iVar11 < *(short *)(param_2 + 0x70) && (*(int *)(param_2 + 0x3c) < iVar11)))) {
                iVar11 = -(iVar13 * iVar10) / iVar7;
                if (iVar7 == 0) {
                  trap(0x1c00);
                }
                if ((iVar7 == -1) && (-(iVar13 * iVar10) == -0x80000000)) {
                  trap(0x1800);
                }
                if (iVar11 < 1) {
                  iVar17 = (uint)*puVar12 * -2;
                }
                else {
                  iVar17 = (uint)*puVar12 << 1;
                }
                iVar17 = iVar17 - iVar11;
              }
            }
            uVar9 = 1;
            *(int *)(param_2 + 0x34) = iVar5 + *(int *)(param_2 + 0x34);
            *(int *)(param_2 + 0x3c) = iVar17 + *(int *)(param_2 + 0x3c);
          }
        }
        psVar15 = psVar15 + 3;
        if (*psVar14 < 0) break;
        psVar14 = psVar14 + 6;
      }
      psVar16 = psVar16 + 3;
      if (*psVar8 < 0) break;
      puVar12 = puVar12 + 6;
      psVar8 = psVar8 + 6;
    }
  }
  return uVar9;
}

// Entity_TransformNodePositions @ 80038570
/* [game (recovered)] Rotates every model node position (+4 array) by the entity rotation +0x74
   around the Y axis and writes the resulting world offsets into the +8 array; called when the
   player model/pose is rebuilt. */

void Entity_TransformNodePositions(int param_1)

{
  short *psVar1;
  undefined2 *puVar2;
  undefined2 *puVar3;
  short *psVar4;
  
  psVar4 = *(short **)(param_1 + 4);
  puVar3 = *(undefined2 **)(param_1 + 8);
  DAT_1f8003ca = *(undefined2 *)(param_1 + 0x74);
  psVar1 = psVar4 + 2;
  puVar2 = puVar3 + 2;
  while( true ) {
    DAT_1f8003cc = 0;
    DAT_1f8003c8 = 0;
    RotMatrix((SVECTOR *)&DAT_1f8003c8,(MATRIX *)&DAT_1f8003e0);
    DAT_1f8003c8 = psVar1[-1];
    DAT_1f8003cc = psVar1[1];
    ApplyMatrix((MATRIX *)&DAT_1f8003e0,(SVECTOR *)&DAT_1f8003c8,(VECTOR *)&DAT_1f8003d0);
    *puVar3 = (undefined2)DAT_1f8003d0;
    puVar2[-1] = *psVar1;
    *puVar2 = (undefined2)DAT_1f8003d8;
    puVar2 = puVar2 + 3;
    if (*psVar4 < 0) break;
    puVar3 = puVar3 + 3;
    psVar1 = psVar1 + 6;
    psVar4 = psVar4 + 6;
  }
  return;
}

// Actor_DrawSpriteObjects @ 80039de0
/* [game (recovered)] Draws the actor sprite objects of both room object lists (0x800BC280 count
   room+2 and 0x800BB940 count room+3): rebuilds each object's rotation matrix from the angle at
   +0x72, clears the four bytes at +0x1C and submits the GsDOBJ5 through Actor_SortSpriteObject. */

void Actor_DrawSpriteObjects(void)

{
  byte bVar1;
  undefined4 *puVar2;
  byte *pbVar3;
  byte bVar4;
  byte bVar5;
  
  bVar5 = 0;
  do {
    if (bVar5 == 0) {
      bVar1 = *(byte *)(DAT_800cab10 + 2);
    }
    else {
      bVar1 = *(byte *)(DAT_800cab10 + 3);
    }
    bVar4 = 0;
    if (bVar1 != 0) {
      do {
        if (bVar5 == 0) {
          puVar2 = &DAT_800bc280;
        }
        else {
          puVar2 = &DAT_800bb940;
        }
        pbVar3 = (byte *)puVar2[bVar4];
        bVar4 = bVar4 + 1;
        if (((pbVar3 != (byte *)0x0) && ((*pbVar3 & 1) != 0)) && (*(int *)(pbVar3 + 0x14) != 0)) {
          RotMatrix((SVECTOR *)(pbVar3 + 0x72),(MATRIX *)(pbVar3 + 0x20));
          pbVar3[0x1c] = 0;
          pbVar3[0x1d] = 0;
          pbVar3[0x1e] = 0;
          pbVar3[0x1f] = 0;
          Actor_SortSpriteObject(pbVar3);
        }
      } while (bVar4 < bVar1);
    }
    bVar5 = bVar5 + 1;
  } while (bVar5 < 2);
  return;
}

// Actor_UpdateCollisions @ 80039f0c
/* [game (recovered)] Per-frame actor interaction pass over the room actor list 0x800BC280 (room+2
   entries): resolves box collisions against the player entity 0x800C5124 and the other actors
   (Actor_ResolveBoxCollision), advances the +0x86/+0x87 attack-state pair, and on state 9 either
   switches to state 8 (wind-up) or 10 (contact) via Room_TransformPoint/Actor_IsInFrontOfPlayer.
   Raises 0x800C3000 bit 0x40 while any actor is in the wind-up state. */

void Actor_UpdateCollisions(void)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  byte *pbVar4;
  byte *pbVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 *puVar10;
  int iVar11;
  
  iVar11 = 0;
  bVar1 = false;
  if (*(char *)(DAT_800cab10 + 2) != '\0') {
    puVar10 = &DAT_800bc280;
    do {
      pbVar4 = (byte *)*puVar10;
      if ((pbVar4 != (byte *)0x0) && ((*pbVar4 & 1) != 0)) {
        uVar6 = (uint)DAT_800c3022;
        pbVar5 = &DAT_800c52a4;
        if (uVar6 != 0) {
          do {
            if ((*pbVar5 & 1) != 0) {
              uVar6 = uVar6 - 1;
              Actor_ResolveBoxCollision(pbVar5,pbVar4,0);
            }
            pbVar5 = pbVar5 + 0x18c;
          } while (0 < (int)uVar6);
        }
        uVar8 = *(undefined4 *)(pbVar4 + 0x34);
        uVar9 = *(undefined4 *)(pbVar4 + 0x3c);
        iVar2 = Actor_ResolveBoxCollision(&DAT_800c5124,pbVar4,1);
        if (((iVar2 == 0) || ((DAT_800c8680 & 1) == 0)) ||
           (iVar2 = Actor_IsInFrontOfPlayer(pbVar4), iVar2 == 0)) {
          pbVar4[0x86] = 0;
          pbVar4[0x87] = 0;
        }
        else {
          *(short *)(pbVar4 + 0x86) = *(short *)(pbVar4 + 0x86) + 1;
        }
        if (((*pbVar4 & 0x20) == 0) && (*(short *)(pbVar4 + 0x86) == 9)) {
          DAT_800cab14 = pbVar4;
          if (((*pbVar4 & 4) == 0) &&
             (iVar2 = Room_TransformPoint(pbVar4 + 0x94,pbVar4 + 0x9c), iVar2 != 0)) {
LAB_8003a078:
            pbVar4[0x86] = 10;
            pbVar4[0x87] = 0;
            DAT_800bea28 = (byte *)0x0;
            *(undefined4 *)(pbVar4 + 0x34) = uVar8;
            goto LAB_8003a1bc;
          }
          bVar1 = true;
          uVar6 = (uint)DAT_800c3022;
          pbVar4[0x86] = 8;
          pbVar4[0x87] = 0;
          DAT_800c5198 = DAT_800c5198 + 0x200 & 0xc00;
          pbVar5 = &DAT_800c52a4;
          DAT_800bea28 = pbVar4;
          if (uVar6 != 0) {
            do {
              if ((*pbVar5 & 1) != 0) {
                uVar6 = uVar6 - 1;
                iVar2 = Actor_ResolveBoxCollision(pbVar5,pbVar4,1);
                if (iVar2 != 0) {
                  pbVar4[0x86] = 10;
                  pbVar4[0x87] = 0;
                }
              }
              pbVar5 = pbVar5 + 0x18c;
            } while (0 < (int)uVar6);
          }
          iVar2 = 0;
          puVar7 = &DAT_800bc280;
          if (*(char *)(DAT_800cab10 + 2) != '\0') {
            do {
              pbVar5 = (byte *)*puVar7;
              if ((((*pbVar5 & 1) != 0) && (pbVar4 != pbVar5)) &&
                 (iVar3 = Actor_PushAwayFromBox(pbVar5,pbVar4), iVar3 != 0)) goto LAB_8003a078;
              iVar2 = iVar2 + 1;
              puVar7 = puVar7 + 1;
            } while (iVar2 < (int)(uint)*(byte *)(DAT_800cab10 + 2));
          }
          if ((DAT_800c51ae == '\0') && (DAT_800c51a8._2_1_ != '\x10')) {
            DAT_800cab00 = DAT_800cab00 & 0xffbf;
            goto LAB_8003a1b8;
          }
        }
        else {
LAB_8003a1b8:
          *(undefined4 *)(pbVar4 + 0x34) = uVar8;
LAB_8003a1bc:
          *(undefined4 *)(pbVar4 + 0x3c) = uVar9;
        }
        Actor_ResolveBoxCollision(&DAT_800c5124,pbVar4,0);
        if ((*(int *)(pbVar4 + 0x34) != (int)*(short *)(pbVar4 + 0x6c)) ||
           (*(int *)(pbVar4 + 0x3c) != (int)*(short *)(pbVar4 + 0x70))) {
          iVar2 = 0;
          puVar7 = &DAT_800bc280;
          if (*(char *)(DAT_800cab10 + 2) != '\0') {
            do {
              if (((*(byte *)*puVar7 & 1) != 0) && (pbVar4 != (byte *)*puVar7)) {
                Actor_PushAwayFromBox(pbVar4);
              }
              iVar2 = iVar2 + 1;
              puVar7 = puVar7 + 1;
            } while (iVar2 < (int)(uint)*(byte *)(DAT_800cab10 + 2));
          }
          *(undefined2 *)(pbVar4 + 0x6c) = *(undefined2 *)(pbVar4 + 0x34);
          *(undefined2 *)(pbVar4 + 0x70) = *(undefined2 *)(pbVar4 + 0x3c);
        }
        CheckRoomTriggers(pbVar4,4);
      }
      iVar11 = iVar11 + 1;
      puVar10 = puVar10 + 1;
    } while (iVar11 < (int)(uint)*(byte *)(DAT_800cab10 + 2));
  }
  if (bVar1) {
    DAT_800c3000 = DAT_800c3000 | 0x40;
  }
  else if ((DAT_800c3000 & 0x40) != 0) {
    DAT_800c3000 = DAT_800c3000 & 0xffffffbf;
    DAT_800cab00 = DAT_800cab00 | 0x40;
  }
  return;
}

// Actor_ResolveBoxCollision @ 8003a330
/* [game (recovered)] Axis-aligned box vs box separation between an actor (param_1) and another
   actor/player (param_2), using the per-node half extents at +4/+8 and the world offset at
   +0x34/+0x38/+0x3C. param_3=0 pushes param_1 out, 1 only reports contact. Returns the contact
   result used by Actor_UpdateCollisions. */

int Actor_ResolveBoxCollision(byte *param_1,byte *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  short *psVar9;
  short *psVar10;
  int iVar11;
  short *psVar12;
  
  iVar11 = 0;
  if (((*param_1 & 8) == 0) && ((*param_2 & 2) == 0)) {
    psVar9 = *(short **)(param_1 + 8);
    psVar10 = *(short **)(param_1 + 4);
    psVar12 = psVar9 + 2;
    while( true ) {
      iVar8 = *(int *)(param_2 + 0x34);
      iVar6 = *(int *)(param_1 + 4);
      iVar7 = iVar8 - ((int)*psVar9 + *(int *)(param_1 + 0x34));
      iVar5 = *(int *)(param_2 + 0x3c) - ((int)*psVar12 + *(int *)(param_1 + 0x3c));
      iVar2 = *(int *)(param_2 + 4);
      iVar4 = (uint)*(ushort *)(iVar6 + 10) + (int)*(short *)(iVar2 + 2);
      iVar3 = (uint)*(ushort *)(iVar6 + 8) + (int)*(short *)(iVar2 + 4);
      iVar2 = (uint)*(ushort *)(iVar6 + 10) + (int)*(short *)(iVar2 + 6);
      if ((((uint)(iVar7 + iVar4) <= (uint)(iVar4 * 2)) &&
          ((uint)((*(int *)(param_2 + 0x38) - ((int)psVar12[-1] + *(int *)(param_1 + 0x38))) + iVar3
                 ) <= (uint)(iVar3 * 2))) &&
         (iVar3 = iVar7 * iVar2, (uint)(iVar5 + iVar2) <= (uint)(iVar2 * 2))) {
        iVar1 = iVar5 * iVar4;
        if (iVar3 < 0) {
          iVar3 = -iVar3;
        }
        if (iVar1 < 0) {
          iVar1 = -iVar1;
        }
        if (iVar1 < iVar3) {
          if (param_3 == 0) {
            if (iVar7 < 0) {
              *(int *)(param_1 + 0x34) = iVar8 + iVar4;
            }
            else {
              *(int *)(param_1 + 0x34) = iVar8 - iVar4;
            }
          }
          else {
            if (iVar7 < 0) {
              iVar4 = -iVar4;
            }
            *(int *)(param_2 + 0x34) = (int)*(short *)(iVar6 + 2) + *(int *)(param_1 + 0x34) + iVar4
            ;
            iVar11 = iVar11 + 1;
          }
        }
        else if (param_3 == 0) {
          iVar4 = -iVar2;
          if (iVar5 < 0) {
            iVar4 = iVar2;
          }
          *(int *)(param_1 + 0x3c) = *(int *)(param_2 + 0x3c) + iVar4;
        }
        else {
          if (iVar5 < 0) {
            iVar2 = -iVar2;
          }
          *(int *)(param_2 + 0x3c) = (int)*(short *)(iVar6 + 6) + *(int *)(param_1 + 0x3c) + iVar2;
          iVar11 = iVar11 + 1;
        }
      }
      psVar12 = psVar12 + 3;
      if (*psVar10 < 0) break;
      psVar9 = psVar9 + 3;
      psVar10 = psVar10 + 6;
    }
  }
  else {
    iVar11 = 0;
  }
  return iVar11;
}

// Actor_PushAwayFromBox @ 8003a51c
/* [game (recovered)] Cylinder/box push-out of actor param_2 from the box of param_1 (radius from
   the pair of node half-extents), moving param_2 one unit past the boundary on the dominant axis
   and returning 1 on contact. */

undefined4 Actor_PushAwayFromBox(byte *param_1,byte *param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  
  uVar1 = 0;
  if (((*param_1 | *param_2) & 8) == 0) {
    iVar9 = *(int *)(param_1 + 0x34);
    iVar8 = *(int *)(param_1 + 0x3c);
    iVar7 = *(int *)(param_2 + 0x34) - iVar9;
    iVar6 = *(int *)(param_2 + 0x3c) - iVar8;
    iVar5 = (int)*(short *)(*(int *)(param_1 + 4) + 2) + (int)*(short *)(*(int *)(param_2 + 4) + 2);
    iVar4 = (int)*(short *)(*(int *)(param_1 + 4) + 6) + (int)*(short *)(*(int *)(param_2 + 4) + 6);
    uVar1 = 0;
    if (((uint)(iVar7 + iVar5) <= (uint)(iVar5 * 2)) &&
       (uVar1 = 0, (uint)(iVar6 + iVar4) <= (uint)(iVar4 * 2))) {
      iVar3 = iVar7 * iVar4;
      iVar2 = iVar6 * iVar5;
      if (iVar3 < 0) {
        iVar3 = -iVar3;
      }
      if (iVar2 < 0) {
        iVar2 = -iVar2;
      }
      if (iVar2 < iVar3) {
        if (iVar7 < 0) {
          *(int *)(param_2 + 0x34) = (iVar9 + -1) - iVar5;
        }
        else {
          *(int *)(param_2 + 0x34) = iVar9 + 1 + iVar5;
        }
      }
      else {
        if (iVar6 < 0) {
          iVar4 = (iVar8 + -1) - iVar4;
        }
        else {
          iVar4 = iVar8 + 1 + iVar4;
        }
        *(int *)(param_2 + 0x3c) = iVar4;
      }
      uVar1 = 1;
    }
  }
  return uVar1;
}

// Actor_SortSpriteObject @ 8003a624
/* [game (recovered)] Lighting + ordering for one actor sprite object: sets the flat lights from
   +0x34, multiplies the object matrix into the light matrix and, when the object lies inside the
   current camera cell, sorts the GsDOBJ5 with GsSortObject5 into OT 0x800C88C8 (or 0x800C88F0 for
   the alternate layer). */

void Actor_SortSpriteObject(byte *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  MATRIX MStack_28;
  
  SetObjectFlatLights(param_1 + 0x34);
  GsGetLs(*(GsCOORDINATE2 **)(param_1 + 0x10),&MStack_28);
  MulMatrix0((MATRIX *)&DAT_800bb920,(MATRIX *)(param_1 + 0x20),(MATRIX *)&DAT_1f8003e0);
  SetLightMatrix((MATRIX *)&DAT_1f8003e0);
  GsSetLsMatrix(&MStack_28);
  iVar1 = Room_PointInCell(param_1 + 0x54,DAT_800cab0c);
  if (iVar1 != 0) {
    if ((*param_1 & 0x80) == 0) {
      puVar2 = &DAT_800c88c8;
      iVar1 = 4;
    }
    else {
      puVar2 = &DAT_800c88f0;
      iVar1 = 10;
    }
    GsSortObject5((GsDOBJ5 *)(param_1 + 0xc),(GsOT *)(puVar2 + (uint)DAT_800c3010 * 5),iVar1,
                  &DAT_1f800000);
  }
  return;
}

// Actor_IsInFrontOfPlayer @ 8003a890
/* [game (recovered)] Rotates the fixed probe point (0x1D6 units ahead) by the camera yaw, adds the
   player's +0x158/+0x160 offset and tests it against the actor's half extents at +0x8A/+0x8E;
   zeroes the dominant axis in the 0x1F8003C8 scratch vector and returns 1 when the probe is inside
   the actor box. */

undefined4 Actor_IsInFrontOfPlayer(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  DAT_1f8003c8 = 0x1d6;
  DAT_1f8003cc = 0;
  Math_RotatePointY((int)DAT_800c5198,&DAT_1f8003c8,&DAT_1f8003c8);
  DAT_1f8003c8 = DAT_1f8003c8 + (short)DAT_800c5158;
  DAT_1f8003cc = DAT_1f8003cc + (short)DAT_800c5160;
  iVar3 = (int)DAT_1f8003c8;
  iVar2 = (int)DAT_1f8003cc;
  if (((uint)((int)*(short *)(param_1 + 0x8a) << 1) <
       (uint)((iVar3 - *(int *)(param_1 + 0x34)) + (int)*(short *)(param_1 + 0x8a))) ||
     ((uint)((int)*(short *)(param_1 + 0x8e) << 1) <
      (uint)((iVar2 - *(int *)(param_1 + 0x3c)) + (int)*(short *)(param_1 + 0x8e)))) {
    uVar1 = 0;
  }
  else {
    if (iVar3 < 0) {
      iVar3 = -iVar3;
    }
    if (iVar2 < 0) {
      iVar2 = -iVar2;
    }
    uVar1 = 1;
    if (iVar2 < iVar3) {
      DAT_1f8003cc = 0;
    }
    else {
      DAT_1f8003c8 = 0;
    }
  }
  return uVar1;
}

// Entity_GetSubObjectPos @ 80043dcc
/* [game] Copies the position dwords (+0x14/+0x18) of the entity sub-object selected by param_1
   (0x7C stride under entity+0x98) into the entity's 0x9C/0xA0 fields. */

void Entity_GetSubObjectPos(uint param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = DAT_800cab14;
  iVar2 = *(int *)(DAT_800cab14 + 0x98) + (param_1 & 0xff) * 0x7c;
  *(undefined4 *)(DAT_800cab14 + 0x9c) = *(undefined4 *)(iVar2 + 0x14);
  *(undefined4 *)(iVar1 + 0xa0) = *(undefined4 *)(iVar2 + 0x18);
  return;
}

// Entity_TransformSubObjects @ 80043e04
/* [game] Builds the entity world matrix (RotMatrix from entity+0x72) and multiplies it through the
   model root and the selected 0x174-stride sub-object chain, storing the result in the 0x1F8003E0
   scratch matrix. */

void Entity_TransformSubObjects(uint param_1)

{
  int iVar1;
  byte bVar2;
  int iVar3;
  
  bVar2 = 3;
  iVar3 = *(int *)(DAT_800cab14 + 0x98);
  RotMatrix((SVECTOR *)(DAT_800cab14 + 0x72),(MATRIX *)(DAT_800cab14 + 0x20));
  GsMulCoord0((MATRIX *)(DAT_800cab14 + 0x20),(MATRIX *)(iVar3 + 0x24),(MATRIX *)&DAT_1f8003e0);
  GsMulCoord3((MATRIX *)&DAT_1f8003e0,(MATRIX *)(iVar3 + 0x11c));
  iVar3 = iVar3 + (param_1 & 0xff) * 0x174 + 0x26c;
  do {
    GsMulCoord3((MATRIX *)&DAT_1f8003e0,(MATRIX *)(iVar3 + (uint)bVar2 * -0x7c + 0xa0));
    iVar1 = DAT_800cab14;
    bVar2 = bVar2 - 1;
  } while (bVar2 != 0);
  DAT_1f8003f4 = DAT_1f8003f4 - *(int *)(iVar3 + 0x58);
  DAT_1f8003f8 = 0;
  DAT_1f8003fc = DAT_1f8003fc - *(int *)(iVar3 + 0x60);
  *(int *)(DAT_800cab14 + 0x34) = *(int *)(DAT_800cab14 + 0x34) - DAT_1f8003f4;
  *(int *)(iVar1 + 0x3c) = *(int *)(iVar1 + 0x3c) - DAT_1f8003fc;
  return;
}

// EntitySlots_ClearMasked @ 8004ab78
/* [game] Clears the entity entries named by the 0x800BAE40 bitmask. */

undefined4 EntitySlots_ClearMasked(void)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  uVar4 = (uint)DAT_800bae40;
  uVar3 = 0;
  do {
    if (((uVar4 & 1) != 0) && (uVar2 = 0, *DAT_800cab10 != 0)) {
      iVar1 = 0;
      do {
        uVar2 = uVar2 + 1;
        if ((byte)(&DAT_800bb9a1)[iVar1] == uVar3) {
          (&DAT_800bb9a0)[iVar1] = 0;
        }
        iVar1 = iVar1 + 0x24;
      } while (uVar2 < *DAT_800cab10);
    }
    uVar3 = uVar3 + 1;
    uVar4 = uVar4 >> 1;
  } while (uVar3 < 0x10);
  DAT_800bae40 = 0;
  return 1;
}

// Entity_MoveTowardPointAxis @ 8005edf4
/* [game] Moves an entity toward a target point along the world axes: builds the rotation matrix,
   OuterProduct0 for the perpendicular test and ApplyMatrixLV for the translation, clamping to the
   remaining distance. */

bool Entity_MoveTowardPointAxis(short param_1,short param_2,int *param_3)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  MATRIX local_78;
  VECTOR local_58;
  VECTOR VStack_48;
  VECTOR VStack_38;
  VECTOR local_28;
  
  local_28.vx = DAT_80010954;
  local_28.vy = DAT_80010958;
  local_28.vz = DAT_8001095c;
  local_28.pad = DAT_80010960;
  local_58.vx = *param_3 - *(int *)(DAT_800cab14 + 0x34);
  iVar3 = local_58.vx;
  if (local_58.vx < 0) {
    iVar3 = -local_58.vx;
  }
  local_58.vy = 0;
  local_58.vz = param_3[2] - *(int *)(DAT_800cab14 + 0x3c);
  iVar2 = local_58.vz;
  if (local_58.vz < 0) {
    iVar2 = -local_58.vz;
  }
  if ((int)param_2 < iVar3 + iVar2) {
    bVar1 = false;
  }
  else {
    local_78.m[0]._0_4_ = DAT_800bc4c8;
    local_78.m._4_4_ = DAT_800bc4cc;
    local_78.m[1]._2_4_ = DAT_800bc4d0;
    local_78.m[2]._0_4_ = DAT_800bc4d4;
    local_78._16_4_ = DAT_800bc4d8;
    local_78.t[0] = DAT_800bc4dc;
    local_78.t[1] = DAT_800bc4e0;
    local_78.t[2] = DAT_800bc4e4;
    RotMatrixY((int)*(short *)(DAT_800cab14 + 0x74) - (int)param_1,&local_78);
    ApplyMatrixLV(&local_78,&local_28,&VStack_48);
    RotMatrixY((int)param_1 << 1,&local_78);
    ApplyMatrixLV(&local_78,&local_28,&VStack_38);
    OuterProduct0(&VStack_48,&local_58,&VStack_48);
    OuterProduct0(&VStack_38,&local_58,&VStack_38);
    bVar1 = (VStack_48.vy & 0x80000000U) < (VStack_38.vy & 0x80000000U);
  }
  return bVar1;
}

// Entity_CheckOtherCollisions @ 8005ef9c
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [game] Walks the entity array 0x800C52A4 (stride 0x18C, count 0x800C3022) and ORs the collision
   result of every live entity except the current one via FUN_800381BC; returns the combined trigger
   byte. */

byte Entity_CheckOtherCollisions(void)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  char cVar7;
  byte bVar8;
  
  bVar8 = 0;
  pcVar6 = &DAT_800c52a4;
  cVar7 = DAT_800c3022;
  while (cVar7 != '\0') {
    if ((*pcVar6 != '\0') && (cVar7 = cVar7 + -1, DAT_800cab14 != pcVar6)) {
      bVar1 = Entity_CheckCylinderCollision(pcVar6);
      bVar8 = bVar8 | bVar1;
    }
    pcVar6 = pcVar6 + 0x18c;
  }
  iVar5 = DAT_800c5158 - DAT_800c5190;
  iVar2 = iVar5;
  if (iVar5 < 0) {
    iVar2 = -iVar5;
  }
  iVar4 = DAT_800c5160 - DAT_800c5194;
  iVar3 = iVar4;
  if (iVar4 < 0) {
    iVar3 = -iVar4;
  }
  DAT_1f800000 = iVar2 + iVar3;
  if (((0x1c2 < DAT_1f800000) && ((DAT_800c5124 & 2) == 0)) &&
     ((DAT_800c52a5 == '\r' || (DAT_800c52a5 == '\x12')))) {
    DAT_1f800000 = iVar5 >> 4;
    _DAT_1f800004 = iVar4 >> 4;
    DAT_800c5158 = DAT_800c5190 + DAT_1f800000;
    DAT_800c5160 = DAT_800c5194 + _DAT_1f800004;
  }
  return bVar8;
}

// Entity_CheckOutsideCell @ 8005fc14
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [game (recovered)] Checks whether a point lies outside the current room cell:
   Boundary_ChkOutsideCell against the collision cell at 0x800CAB10+0x4C, and computes the relative
   offset from the entity. */

uint Entity_CheckOutsideCell(int *param_1)

{
  undefined1 uVar1;
  int iStack_18;
  int iStack_14;
  int iStack_10;
  
  DAT_1f8003cc = 0;
  DAT_1f8003ca = 0;
  DAT_1f8003c8 = 0;
  uVar1 = Boundary_ChkOutsideCell
                    (param_1,&DAT_1f8003c8,(int)**(short **)(DAT_800cab10 + 0x4c),
                     (int)(*(short **)(DAT_800cab10 + 0x4c))[1]);
  iStack_18 = *param_1 - *(int *)(DAT_800cab14 + 0x34);
  iStack_14 = param_1[1] - *(int *)(DAT_800cab14 + 0x38);
  iStack_10 = param_1[2] - *(int *)(DAT_800cab14 + 0x3c);
  _DAT_1f800004 = Room_ResolveWallCollision(&iStack_18,uVar1);
  return _DAT_1f800004 & 0xff;
}

// Entity_UpdateBehaviorList @ 80060078
/* [game (recovered)] Per-frame update of the resident entity linked list rooted at 0x800CAB14 (next
   at +0xB8): refreshes each entity's visibility, runs its state machine on +0x84
   (idle/chase/attack/hit states 0..6) with rand-based motion, Room_CheckCollision,
   SetMotionKeyframe, damage against the health bar 0x800C51AC and
   SpawnEffectSprite/DrawPlayerShadow. The resident companion of the stage enemy AI. */

void Entity_UpdateBehaviorList(char param_1)

{
  short *psVar1;
  char *pcVar2;
  undefined2 uVar3;
  int iVar4;
  char cVar5;
  short sVar6;
  int iVar7;
  int iVar8;
  MATRIX *m2;
  char *pcVar9;
  
  iVar4 = (int)DAT_800cab14;
  DAT_800cab14 = *(char **)((int)DAT_800cab14 + 0xb8);
  do {
    cVar5 = Room_PointInCell(DAT_800cab14 + 0x34,DAT_800cab0c);
    DAT_800cab14[3] = cVar5;
    if (*DAT_800cab14 == '\0') {
      if (DAT_800cab14[3] != '\0') {
        DrawPlayerShadow(DAT_800cab14 + 0x34,DAT_800cab14 + 0xe4,0,
                         (int)*(short *)(DAT_800cab14 + 0x74));
      }
    }
    else {
      if ((DAT_800cab00 & 4) != 0) {
        iVar8 = DAT_800c5158 - *(int *)(DAT_800cab14 + 0x34);
        if (iVar8 < 0) {
          iVar8 = -iVar8;
        }
        iVar7 = DAT_800c5160 - *(int *)(DAT_800cab14 + 0x3c);
        if (iVar7 < 0) {
          iVar7 = -iVar7;
        }
        DAT_1f800000 = iVar8 + iVar7;
        if (*(short *)(DAT_800cab14 + 0x174) != 0) {
          *(short *)(DAT_800cab14 + 0x174) = *(short *)(DAT_800cab14 + 0x174) + -1;
        }
        if (((DAT_1f800000 < 400) && (DAT_800c51e6 != 0)) && (DAT_800cab14[0x84] != '\x05')) {
          *DAT_800cab14 = '\0';
          DAT_1f80001c = 0xff55df;
          DAT_1f8003cc = 0;
          DAT_1f8003ca = 0;
          DAT_1f8003c8 = 0;
          InitPushVelocity(&DAT_1f8003c8,DAT_800cab14 + 0xe4,300,300);
          DAT_1f8003d8 = 0;
          DAT_1f8003d4 = 0;
          DAT_1f8003d0 = 0;
          SetMotionKeyframe(0,10,0,DAT_800cab14 + 0x20,&DAT_1f8003d0,0);
          if (*(short *)(DAT_800cab14 + 0x174) == 0) {
            Sound_PlayFootstepAlt(6,0);
            pcVar2 = DAT_800cab14;
            pcVar2[0x174] = '-';
            pcVar2[0x175] = '\0';
            SpawnEffectSprite(1,0);
            SpawnEffectSpriteB(4,0x5a,0);
          }
          DAT_800cab14[0x84] = '\x06';
        }
        switch(DAT_800cab14[0x84]) {
        case '\0':
          iVar8 = rand();
          *(ushort *)(DAT_800cab14 + 0xc4) = (ushort)iVar8 & 0x3f;
          iVar8 = rand();
          *(ushort *)(DAT_800cab14 + 0x16c) = (ushort)iVar8 & 0x3f;
          iVar8 = rand();
          pcVar2 = DAT_800cab14;
          psVar1 = (short *)(DAT_800cab14 + 0x16c);
          DAT_800cab14[0x84] = '\x01';
          *(ushort *)(pcVar2 + 0x16c) = -*psVar1 * ((ushort)iVar8 & 1);
          iVar8 = rand();
          pcVar2 = DAT_800cab14;
          *(ushort *)(DAT_800cab14 + 0xc2) = ((ushort)iVar8 & 0x1f) + 100;
          pcVar2[0x172] = -0x80;
          pcVar2[0x173] = '\0';
        case '\x01':
          sVar6 = Player_TurnTowardPoint(&DAT_800c5158,0x3e);
          pcVar2 = DAT_800cab14;
          DAT_1f80001c = (int)sVar6;
          if ((DAT_800c51e6 != 0) && (DAT_800cab14[0x87] != '\0')) {
            DAT_1f80001c = -DAT_1f80001c;
          }
          psVar1 = (short *)(DAT_800cab14 + 0x172);
          sVar6 = *(short *)(DAT_800cab14 + 0x74) +
                  (short)DAT_1f80001c + *(short *)(DAT_800cab14 + 0x16c);
          *(short *)(DAT_800cab14 + 0x74) = sVar6;
          *(short *)(pcVar2 + 0x74) = sVar6 + *psVar1;
          sVar6 = *(short *)(pcVar2 + 0xc4);
          *(short *)(pcVar2 + 0x172) = -*(short *)(pcVar2 + 0x172);
          *(short *)(pcVar2 + 0xc4) = sVar6 + -1;
          if (sVar6 == 0) {
            cVar5 = '\x02';
            if (DAT_1f80001c == 0) {
              cVar5 = '\x04';
            }
            pcVar2[0x84] = cVar5;
          }
          break;
        case '\x02':
          iVar8 = rand();
          pcVar2 = DAT_800cab14;
          *(ushort *)(DAT_800cab14 + 0xc4) = (ushort)iVar8 & 0x1f;
          pcVar2[0x84] = '\x03';
          pcVar2 = DAT_800cab14;
          pcVar2[0xc2] = '\0';
          pcVar2[0xc3] = '\0';
          pcVar2[0x172] = '\0';
          pcVar2[0x173] = '\0';
        case '\x03':
          pcVar2 = DAT_800cab14;
          sVar6 = *(short *)(DAT_800cab14 + 0xc4);
          *(short *)(DAT_800cab14 + 0xc4) = sVar6 + -1;
          if (sVar6 == 0) {
            pcVar2[0x84] = '\0';
          }
          break;
        case '\x04':
          iVar8 = rand();
          pcVar2 = DAT_800cab14;
          *(ushort *)(DAT_800cab14 + 0xc2) = ((ushort)iVar8 & 0x1f) + 0x8c;
          pcVar2[0x84] = '\x05';
          DAT_800cab14[0xbc] = '\0';
          iVar8 = rand();
          pcVar2 = DAT_800cab14;
          *(ushort *)(DAT_800cab14 + 0x16c) = ((ushort)iVar8 & 0x7f) + 100;
          pcVar2[0x170] = '\0';
          pcVar2[0x171] = '\0';
          pcVar2[0x172] = '\0';
          pcVar2[0x173] = '\0';
        case '\x05':
          sVar6 = Player_MoveTowardTarget
                            ((int)*(short *)(DAT_800cab14 + 0xc2),
                             (int)*(short *)(DAT_800cab14 + 0x16c),0xffffffe2,0);
          if (sVar6 != 0) {
            DAT_800cab14[0x84] = '\x02';
          }
          pcVar2 = DAT_800cab14;
          if ((DAT_1f800000 < 800) && (*(short *)(DAT_800cab14 + 0x170) == 0)) {
            sVar6 = *(short *)(DAT_800cab14 + 0x74);
            pcVar9 = DAT_800cab14 + 0x20;
            pcVar2[0x170] = '\x01';
            pcVar2[0x171] = '\0';
            *(short *)(pcVar2 + 0x74) = sVar6 + 0x400;
            DAT_1f8003d8 = 0;
            DAT_1f8003d4 = 0;
            DAT_1f8003d0 = 0;
            SetMotionKeyframe(0,0,0,pcVar9,&DAT_1f8003d0,0);
            *(short *)(DAT_800cab14 + 0xc2) = *(short *)(DAT_800cab14 + 0xc2) + -0x3c;
            DAT_800c51ac = DAT_800c51ac + -3;
            SpawnEffectSprite(3,0);
            if (DAT_800c51ac < 0) {
              DAT_800c51ac = 1;
            }
            DAT_800c51a8._2_1_ = 100;
            DAT_800c51ae = 1;
          }
        }
        RotMatrix((SVECTOR *)(DAT_800cab14 + 0x72),(MATRIX *)(DAT_800cab14 + 0x20));
        if ((byte)DAT_800cab14[0x84] < 6) {
          Player_FaceTarget((int)*(short *)(DAT_800cab14 + 0x172));
        }
      }
      Room_CheckCollision(DAT_800cab14 + 0x34,*(undefined2 *)(*(int *)(DAT_800cab14 + 4) + 10));
      pcVar9 = DAT_800cab14;
      pcVar2 = DAT_800cab14 + 0x38;
      uVar3 = *(undefined2 *)(DAT_800cab14 + 0x3c);
      m2 = (MATRIX *)(DAT_800cab14 + 0x20);
      *(undefined2 *)(DAT_800cab14 + 0x6c) = *(undefined2 *)(DAT_800cab14 + 0x34);
      *(undefined2 *)(pcVar9 + 0x6e) = *(undefined2 *)pcVar2;
      *(undefined2 *)(pcVar9 + 0x70) = uVar3;
      GsMulCoord0((MATRIX *)&DAT_800bc520,m2,(MATRIX *)&DAT_1f8003e0);
      DAT_1f800038 = *(undefined4 **)(DAT_800cab14 + 0x14);
      GsSetLsMatrix((MATRIX *)&DAT_1f8003e0);
      if (DAT_800cab14[3] != '\0') {
        GsPrstTG3NL(DAT_1f800038[4],*DAT_1f800038,DAT_1f800038[2],
                    (uint)DAT_800c3010 * 0x28 + *(int *)(DAT_800cab14 + 0x18) + 8,DAT_1f800038[5],4,
                    &DAT_800c88c8 + (uint)DAT_800c3010 * 5);
      }
    }
    DAT_800cab14 = DAT_800cab14 + 0x18c;
    param_1 = param_1 + -1;
  } while (param_1 != '\0');
  DAT_800cab14 = (char *)iVar4;
  return;
}
