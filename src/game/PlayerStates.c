// src/game/PlayerStates.c - Game logic
// SLUS_007.47 (Resident Evil Director's Cut DualShock, PS1 NTSC-U) - Ghidra decompilation
// Author:  Mohammed Taher
// https://github.com/mohammedtaher991/Resident-Evil-1-PS1-Director-s-Cut-DualShock-Decompilation
// 73 functions
// Addresses are virtual addresses in the loaded program (base 0x80010000).

// PlayerUpdate @ 8003c7e4
/* [game] Per-frame player driver. Sets DAT_800CAB14 = &DAT_800C5124 (the player entity), then
   dispatches player_anim_table[entity+0x84] (animationId) through the 28-entry table at 0x80095374,
   and afterwards runs the interaction/flag service (FUN_8003fdcc shadow, FUN_80030d54 room script).
    */

void PlayerUpdate(void)

{
  byte bVar1;
  int iVar2;
  
  DAT_800cab14 = &DAT_800c5124;
  if ((DAT_800cab00 & 1) != 0) {
    (*(code *)(&PTR_PlayerState0_Init_80095374)[(byte)DAT_800c51a8])();
    UpdateHeadLookAt();
  }
  Entity_TransformNodePositions(&DAT_800c5124);
  if (((byte)DAT_800c51a8 != 5) && (DAT_800c51a8._2_1_ != '\x11')) {
    Entity_CheckOtherCollisions();
    Room_CheckCollision(&DAT_800c5158,*(undefined2 *)(DAT_800c5128 + 10));
  }
  DAT_800c5140 = 0;
  DAT_800c5127 = DAT_800c5127 & 0xfe;
  bVar1 = Room_PointInCell(&DAT_800c5158,DAT_800cab0c);
  DAT_800c5127 = DAT_800c5127 | bVar1;
  if (((DAT_800c5127 & 0x7f) != 0) && ((DAT_800c5204 & 0x40) == 0)) {
    DrawPlayerShadow(&DAT_800c5158,&DAT_800c5208,(int)DAT_800c51b2,(int)DAT_800c5198);
  }
  if (((DAT_800c3000 & 1) != 0) &&
     (iVar2 = Room_TestViewLine((uint)DAT_800c8662 * 0x2c + DAT_800cab10 + 0x9c,
                                (DAT_800c3000 & 2) >> 1,&DAT_800c5158), iVar2 != 0)) {
    Room_DrawCellMeshes();
  }
  Player_DrawWeaponModel();
  return;
}

// PlayerState0_Init @ 8003c99c
/* [game (recovered)] animationId 0: one-frame re-spawn. Clears state, sets animationId=1, resets
   velocity, rebuilds the hit box from the SCA info, copies the matrix translation into the position
   and sets healthStatusFlags bit 0x10. */

void PlayerState0_Init(void)

{
  DAT_800c8680 = 0;
  DAT_800c51a8 = 1;
  DAT_1f8003cc = 0;
  DAT_1f8003ca = 0;
  DAT_1f8003c8 = 0;
  DAT_1f80001c = 0x808080;
  InitPushVelocity(&DAT_1f8003c8,&DAT_800c5208,500,700);
  *(undefined1 *)(DAT_800cab14 + 0x8c) = 0;
  *(undefined1 *)(DAT_800cab14 + 0xbd) = 0;
  *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
  *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
  Entity_ApplyAnimationFrame(0,DAT_800c51b4,DAT_800c51b8,0x400);
  *DAT_800c512c = 0;
  DAT_800c512c[2] = 0;
  DAT_800c512c[1] = *(undefined2 *)(DAT_800c5128 + 4);
  DAT_800c5127 = 0;
  DAT_800c51ae = 0;
  DAT_800c5206 = 0;
  DAT_800c5200 = DAT_800c5200 | 0x10;
  DAT_800c5190 = (undefined2)DAT_800c5158;
  DAT_800c5192 = (undefined2)DAT_800c515c;
  DAT_800c5194 = (undefined2)DAT_800c5160;
  Camera_ClearJitter();
  return;
}

// PlayerInitEntity @ 8003cafc
/* [game] Spawn/load the player entity: resets the record (0x800C5124), sets behavior defaults
   0x16/7, initialises the coordinate at 0x800C5140, loads the character model
   (FUN_800248f4(char,0xE,...)), sets position from the room entry point and picks the animation
   header PTR_DAT_80095360[char&1]. */

void PlayerInitEntity(void)

{
  int iVar1;
  
  DAT_800cab14 = &DAT_800c5124;
  PlayerResetRecord();
  DAT_800cab05 = 7;
  DAT_800cab04 = 0x16;
  Entity_LoadModelAndJoints();
  GsInitCoordinate2((GsCOORDINATE2 *)0x0,(GsCOORDINATE2 *)&DAT_800c5140);
  Entity_GetSubObjectPos(0xe);
  DAT_800c5126 = 0;
  if (DAT_800c8689 != 0) {
    DAT_800c5126 = (&DAT_800c8782)[(uint)DAT_800c8689 * 2];
  }
  Player_LoadSubModelFile(DAT_800c5126,0xe,&DAT_800ea800,&DAT_800f2200);
  iVar1 = DAT_800c51bc;
  DAT_800c5158 = (int)DAT_800c5190;
  DAT_800c5160 = (int)DAT_800c5194;
  DAT_800c515c = 0;
  DAT_800c51b2 = 0;
  *(undefined2 *)(DAT_800c51bc + 0xf2) = 0;
  *(undefined2 *)(iVar1 + 0xf4) = 0;
  *(undefined2 *)(iVar1 + 0xf6) = 0x10;
  DAT_800c5128 = (&PTR_DAT_80095360)[(DAT_800c5125 & 1) * 2];
  Camera_ClearJitter();
  return;
}

// PlayerResetRecord @ 8003cc28
/* [game] Zeroes the player record: clears the 4-byte animation state, flags, counters, clips and
   sets the identity matrix at 0x800C5144. */

void PlayerResetRecord(void)

{
  DAT_800c5134 = &DAT_800c5140;
  DAT_800c51e0._0_1_ = 0;
  DAT_800c51e0._1_1_ = 0;
  DAT_800c51e0._2_1_ = 0;
  DAT_800c51e0._3_1_ = 0;
  DAT_800c51e4 = 0;
  DAT_800c5124 = 1;
  DAT_800c5127 = 1;
  DAT_800c51a8 = 0;
  DAT_800c51e5 = 0;
  DAT_800c51e6 = 0;
  DAT_800c51ae = 0;
  DAT_800c519c = 0;
  DAT_800c519e = 0;
  DAT_800c51a0 = 0;
  DAT_800c5196 = 0;
  DAT_800c519a = 0;
  DAT_800c5144 = 0x1000;
  DAT_800c5146 = 0;
  DAT_800c5148 = 0;
  DAT_800c514a = 0;
  DAT_800c514c = 0x1000;
  DAT_800c514e = 0;
  DAT_800c5150 = 0;
  DAT_800c5152 = 0;
  DAT_800c5154 = 0x1000;
  DAT_800c51ee = 0;
  DAT_800c51fc = 0;
  return;
}

// PlayerState1_Normal @ 8003cd20
/* [game (recovered)] animationId 1: the normal idle/walk state. Handles death (health<0 ->
   animationId 3 / action_behavior 0xC8), counts down attack timers and dispatches animFrameId
   through the sub-table at 0x80095398. */

void PlayerState1_Normal(void)

{
  bool bVar1;
  int iVar2;
  
  if (DAT_800c51ac < 0) {
    if (DAT_800c51e8 == 0x7fff) {
      DAT_800c5198 = DAT_800c5198 + 0x800;
    }
    DAT_800c51a8 = 0xc80003;
    DAT_800c51ae = 1;
    if ((DAT_800c3004 & 1) != 0) {
      DAT_800c51ac = 1;
    }
  }
  else if ((DAT_800c51ae & 0x3f) == 0) {
    if (((DAT_800c5200 & 0x62) != 0) &&
       (bVar1 = DAT_800c5298 == '\0', DAT_800c5298 = DAT_800c5298 + -1, bVar1)) {
      DAT_800c5298 = 'x';
      if ((DAT_800c5200 & 0x40) != 0) {
        DAT_800c5298 = '\a';
      }
      iVar2 = DAT_800c51ac + -2;
      DAT_800c51ac = (short)iVar2;
      if ((iVar2 * 0x10000 < 0) && ((DAT_800c5200 & 0x40) == 0)) {
        DAT_800c51ac = 1;
      }
    }
    if (DAT_800c5206 != 0) {
      DAT_800c5206 = DAT_800c5206 + -1;
    }
    (*(code *)(&PTR_PlayerState9_Locomotion_80095398)[DAT_800c51a8 >> 8 & 0xff])();
  }
  else {
    DAT_800c51a8 = CONCAT22(DAT_800c51a8._2_2_,2);
    DAT_800c51a8 = DAT_800c51a8 & 0xffffff;
  }
  return;
}

// PlayerState2_Damage @ 8003ceb0
/* [game (recovered)] animationId 2: generic hit reaction; forwards to the damage handler
   FUN_8003d484 while action_state==0. */

void PlayerState2_Damage(void)

{
  if (DAT_800c51a8._1_1_ == '\0') {
    PlayerDamageHandler();
  }
  return;
}

// PlayerState3_Death @ 8003cedc
/* [game (recovered)] animationId 3: death/knockdown; calls FUN_80043b34 (death sequence). */

void PlayerState3_Death(void)

{
  PlayerDeathSequence();
  return;
}

// PlayerState4_NoInput @ 8003cefc
/* [game (recovered)] animationId 4: clears the input/gameplay flag word DAT_800CAB00
   (scripted/cutscene freeze). */

void PlayerState4_NoInput(void)

{
  DAT_800cab00 = 0;
  return;
}

// PlayerState5_AnimWindow0 @ 8003cf0c
/* [game (recovered)] animationId 5: animation window 0. When action_state==0 propagates the
   object-push/status bits, then dispatches animFrameId through the 0x800CAA18 table (PC
   player_state_anim_window0). */

void PlayerState5_AnimWindow0(void)

{
  if (DAT_800c51a8._3_1_ == '\0') {
    if (((DAT_800c3000 & 0x40) != 0) || ((DAT_800c5200 & 0x80) != 0)) {
      DAT_800cab00 = DAT_800cab00 | 0x40;
    }
    DAT_800c5200 = DAT_800c5200 & 0x7f;
  }
  (**(code **)(&DAT_800caa18 + (uint)DAT_800c51a8._1_1_ * 4))();
  return;
}

// PlayerState6_AnimWindow1 @ 8003cfb4
/* [game (recovered)] animationId 6: animation window 1, same guard as state 5, dispatches
   animFrameId through 0x800CAA64 (offset 0x13). */

void PlayerState6_AnimWindow1(void)

{
  if (DAT_800c51a8._3_1_ == '\0') {
    if (((DAT_800c3000 & 0x40) != 0) || ((DAT_800c5200 & 0x80) != 0)) {
      DAT_800cab00 = DAT_800cab00 | 0x40;
    }
    DAT_800c5200 = DAT_800c5200 & 0x7f;
  }
  (**(code **)(&DAT_800caa64 + (uint)DAT_800c51a8._1_1_ * 4))();
  return;
}

// PlayerState7_AnimWindow2 @ 8003d05c
/* [game (recovered)] animationId 7: animation window 2, dispatches animFrameId through 0x800CAAB0
   (offset 0x26). */

void PlayerState7_AnimWindow2(void)

{
  (**(code **)(&DAT_800caab0 + (uint)DAT_800c51a8._1_1_ * 4))();
  return;
}

// PlayerState9_Locomotion @ 8003d098
/* [game (recovered)] animationId 9: full locomotion tick - PlayerHandleInput + PlayerWalkDirection.
    */

void PlayerState9_Locomotion(void)

{
  PlayerHandleInput();
  PlayerState11_WalkDirection();
  return;
}

// PlayerState11_WalkDirection @ 8003d0c0
/* [game] animationId 11: walk/run direction switch. Cases 0-7 select standing, forward,
   turn-left/right and back-step handlers and integrate the facing angle (0x800C5198) from the pad.
    */

void PlayerState11_WalkDirection(void)

{
  short sVar1;
  
  switch(DAT_800c51a8._2_1_) {
  case 0:
    PlayerIdle();
    break;
  case 1:
    goto switchD_8003d0ec_caseD_1;
  case 2:
    sVar1 = DAT_800b9d02;
    goto LAB_8003d134;
  case 3:
    sVar1 = -DAT_800b9d02;
LAB_8003d134:
    DAT_800c5198 = DAT_800c5198 + sVar1 & 0xfff;
switchD_8003d0ec_caseD_1:
    PlayerWalk();
    break;
  case 4:
    sVar1 = DAT_800b9d00;
    goto LAB_8003d180;
  case 5:
    sVar1 = -DAT_800b9d00;
LAB_8003d180:
    DAT_800c5198 = DAT_800c5198 + sVar1 & 0xfff;
    PlayerStepBack();
    break;
  case 6:
    sVar1 = DAT_800b9d02;
    goto LAB_8003d1cc;
  case 7:
    sVar1 = -DAT_800b9d02;
LAB_8003d1cc:
    DAT_800c5198 = DAT_800c5198 + sVar1 & 0xfff;
switchD_8003d0ec_caseD_8:
    PlayerPickupScan();
    break;
  case 8:
    goto switchD_8003d0ec_caseD_8;
  case 9:
    PlayerState14_Noop();
    break;
  case 10:
  case 0x11:
    PlayerState15_Interaction();
    break;
  case 0xb:
    PlayerState16_Ladder();
    break;
  case 0xc:
    PlayerState17_Transition();
    break;
  case 0xd:
    goto switchD_8003d0ec_caseD_d;
  case 0xe:
    sVar1 = DAT_800b9d04;
    goto LAB_8003d284;
  case 0xf:
    sVar1 = -DAT_800b9d04;
LAB_8003d284:
    DAT_1f8003cc = 0;
    DAT_1f8003ca = 0;
    DAT_800c5198 = DAT_800c5198 + sVar1 & 0xfff;
    DAT_1f8003c8 = DAT_800c51e6;
    RotMatrix((SVECTOR *)&DAT_800c5196,(MATRIX *)&DAT_1f8003e0);
    ApplyMatrixSV((MATRIX *)&DAT_1f8003e0,(SVECTOR *)&DAT_1f8003c8,(SVECTOR *)&DAT_800c519c);
switchD_8003d0ec_caseD_d:
    PlayerState18_PushPull();
    break;
  case 0x10:
    PlayerState21_Action2();
  }
  return;
}

// PlayerState10_SubstateDispatch @ 8003d2fc
/* [game (recovered)] animationId 10: dispatches action_state through the table at 0x80095388. */

void PlayerState10_SubstateDispatch(void)

{
  (*(code *)(&PTR_PlayerState5_AnimWindow0_80095388)[DAT_800c51a8._2_1_])();
  return;
}

// PlayerState12_Action @ 8003d338
/* [game (recovered)] animationId 12: scripted action state. Switches on action_behavior 0x12-0x1A
   (aim/look, turn, door, ladder, item use, etc.), then runs the look-at pass (FUN_80043e04) and a
   per-room extra (FUN_800444d8). */

void PlayerState12_Action(void)

{
  switch(DAT_800c51a8._2_1_) {
  case 0x12:
    Action12_AimStart();
    break;
  case 0x13:
    Action13_TurnBody();
    Action13_AimAdjust();
    break;
  case 0x14:
    Action14_Dispatch();
    break;
  case 0x15:
    DAT_1f80001c = 0;
    Action15_MoveDir();
    break;
  case 0x16:
    DAT_1f80001c = 1;
    Action15_MoveDir();
    break;
  case 0x17:
    Action16_Turn();
    break;
  case 0x18:
    Action17_WeaponAnim();
    break;
  case 0x19:
    Action18_Short();
    break;
  case 0x1a:
    Action19_Turn2();
  }
  Entity_TransformSubObjects(0);
  if (DAT_800c5126 == '\x06') {
    UpdateWeaponAimHeight();
  }
  return;
}

// PlayerState13_SubstateDispatch2 @ 8003d448
/* [game (recovered)] animationId 13: dispatches action_state through the table at 0x80095388. */

void PlayerState13_SubstateDispatch2(void)

{
  (*(code *)(&PTR_PlayerState5_AnimWindow0_80095388)[DAT_800c51a8._2_1_])();
  return;
}

// PlayerDamageHandler @ 8003d484
/* [game] Damage reaction switch on action_behavior 0x64/0x65/0x66/0x67/0x68 - plays the hit/death
   animation variants and the corresponding damage sound. */

void PlayerDamageHandler(void)

{
  if (DAT_800c51a8._3_1_ == '\0') {
    if (((DAT_800c3000 & 0x40) != 0) || ((DAT_800c5200 & 0x80) != 0)) {
      DAT_800cab00 = DAT_800cab00 | 0x40;
    }
    DAT_800c5200 = DAT_800c5200 & 0x7f;
  }
  switch(DAT_800c51a8._2_1_) {
  case 100:
  case 0x65:
    PlayerDamageKnockdown();
    break;
  case 0x66:
    PlayerDamageFall();
    if (3 < DAT_800c51e0._2_1_) {
      DAT_800c51e6 = 0x1e;
    }
    Player_FaceTarget(0x800);
    break;
  case 0x67:
    PlayerDamageFall();
    if (3 < DAT_800c51e0._2_1_) {
      DAT_800c51e6 = 0x1e;
    }
    Player_FaceTarget(0);
    break;
  case 0x68:
    PlayerDamageDeath();
  }
  return;
}

// PlayerHandleInput @ 8003d5c0
/* [game] Reads the pad direction bits (DAT_800C8680 & 0xF) and the action buttons, and selects the
   next player state: aim, shoot, climb, examine, door and the eight walk directions. */

void PlayerHandleInput(void)

{
  ushort uVar1;
  int iVar2;
  undefined1 uVar3;
  
  if ((((DAT_800c8680 & 0xc0) == 0x80) || ((DAT_800c8680 & 0xc0) == 0xc0)) &&
     ((DAT_800c8682 & 0x80) != 0)) {
    iVar2 = Player_FindPushObject();
    if (iVar2 != 0) {
      DAT_800c3000 = DAT_800c3000 | 0x80;
      DAT_800c51a8._1_1_ = 1;
      DAT_800c51a8._2_2_ = 10;
      DAT_800c51ae = 0x80;
      DAT_800cab00 = DAT_800cab00 & 0xffbf;
      return;
    }
    iVar2 = Player_FindAheadObjectTrigger();
    if (iVar2 != 0) {
      DAT_800c51a8._1_1_ = 1;
      DAT_800c51a8._2_2_ = 0xc;
      DAT_800c5200 = DAT_800c5200 | 0x80;
      DAT_800cab00 = DAT_800cab00 & 0xffbf;
      return;
    }
    if ((DAT_800c5127 & 0x20) != 0) {
      if ((DAT_800c3000 & 0x10) == 0) {
        DAT_800c51a8._1_1_ = 1;
        DAT_800c51a8._2_2_ = 0x11;
        DAT_800c51ae = 0x80;
        DAT_800cab00 = DAT_800cab00 & 0xffbf;
        return;
      }
      DAT_800c51a8._1_1_ = 1;
      DAT_800c51a8._2_2_ = 0xb;
      DAT_800c51ae = 0x80;
      DAT_800cab00 = DAT_800cab00 & 0xffbf;
      return;
    }
  }
  if ((DAT_800c3000 & 0x80) != 0) {
    PlayerWalkTurn();
    return;
  }
  if ((DAT_800c3000 & 0x40) != 0) {
    DAT_800c51a8._1_1_ = 1;
    DAT_800c51a8._2_2_ = 0x10;
    DAT_800cab00 = DAT_800cab00 & 0xffbf;
    return;
  }
  if ((DAT_800c5127 & 0x20) != 0) {
    if ((DAT_800c3000 & 0x10) == 0) {
      DAT_800c51a8._1_1_ = 1;
      DAT_800c51a8._2_2_ = 0x11;
      DAT_800c51ae = 0x80;
      DAT_800cab00 = DAT_800cab00 & 0xffbf;
      return;
    }
    DAT_800c51a8._1_1_ = 1;
    DAT_800c51a8._2_2_ = 0xb;
    DAT_800c51ae = 0x80;
    DAT_800cab00 = DAT_800cab00 & 0xffbf;
    return;
  }
  if ((((DAT_800c8680 & 0x100) != 0) && (DAT_800c5126 != 0)) && (DAT_800c5126 < 0xb)) {
    DAT_800c51a8._1_1_ = 3;
    if (DAT_800c5126 == 1) {
      DAT_800c51a8._1_1_ = 4;
    }
    DAT_800c51a8._2_2_ = 0x12;
    return;
  }
  switch(DAT_800c8680 & 0xf) {
  case 1:
    DAT_800c51a8._2_2_ = CONCAT11(DAT_800c51a8._3_1_,1);
    uVar1 = DAT_800cf854 & 1;
    break;
  case 2:
    if (DAT_800c51a8._2_1_ != '\x04') {
      DAT_800c51a8._2_2_ = 0;
    }
    DAT_800c51a8._2_2_ = CONCAT11(DAT_800c51a8._3_1_,4);
    return;
  case 3:
    DAT_800c51a8._2_2_ = CONCAT11(DAT_800c51a8._3_1_,2);
    uVar1 = DAT_800cf854 & 1;
    break;
  case 4:
    uVar3 = 8;
    goto LAB_8003d94c;
  default:
    goto switchD_8003d86c_caseD_5;
  case 6:
    uVar3 = 6;
    goto LAB_8003d94c;
  case 8:
    if (DAT_800c51a8._2_1_ != '\x05') {
      DAT_800c51a8._2_2_ = 0;
    }
    DAT_800c51a8._2_2_ = CONCAT11(DAT_800c51a8._3_1_,5);
    return;
  case 9:
    DAT_800c51a8._2_2_ = CONCAT11(DAT_800c51a8._3_1_,3);
    uVar1 = DAT_800cf854 & 1;
    break;
  case 0xc:
    uVar3 = 7;
LAB_8003d94c:
    DAT_800c51a8._2_2_ = CONCAT11(DAT_800c51a8._3_1_,uVar3);
    uVar1 = DAT_800cf854 & 4;
  }
  if (uVar1 == 0) {
    DAT_800c51a8._2_2_ = DAT_800c51a8._2_2_ & 0xff;
  }
switchD_8003d86c_caseD_5:
  return;
}

// PlayerIdle @ 8003d978
/* [game] Standing/idle handler: waits for the idle timeout then returns to animationId 1. */

void PlayerIdle(void)

{
  int iVar1;
  
  if (DAT_800c51a8._3_1_ != 1) {
    if (1 < DAT_800c51a8._3_1_) {
      if (DAT_800c51a8._3_1_ != 2) {
        if (DAT_800c51a8._3_1_ != 3) {
          return;
        }
        Entity_ApplyAnimationFrame(0,DAT_800c5280,DAT_800c5284,0x400);
        return;
      }
      iVar1 = Entity_ApplyAnimationFrame(0,DAT_800c5280,DAT_800c5284,0x400);
      if (iVar1 == 0) {
        return;
      }
      DAT_800c51e0._1_1_ = 1;
      goto LAB_8003dad8;
    }
    if (DAT_800c51a8._3_1_ != 0) {
      return;
    }
    DAT_800c51a8._3_1_ = 1;
    DAT_800c51b0 = 3;
    DAT_800c51e0._2_1_ = 0;
    DAT_800c51e0._3_1_ = 0;
    DAT_800c51e0._1_1_ = 0;
    DAT_800c51e8 = 100;
    DAT_800c51ae = 0;
    DAT_800c51e6 = 0;
  }
  Entity_ApplyAnimationFrame(0,DAT_800c51b4,DAT_800c51b8,0x400);
  if (DAT_800c51e8 != 1) {
    DAT_800c51e8 = DAT_800c51e8 + -1;
    return;
  }
  if ((DAT_800cab00 & 0x100) == 0) {
    DAT_800c51e8 = DAT_800c51e8 + -1;
    return;
  }
  DAT_800c51e0._1_1_ = 0;
  DAT_800c51e8 = 0;
LAB_8003dad8:
  DAT_800c51e0._3_1_ = 0;
  DAT_800c51e0._2_1_ = 0;
  DAT_800c51b0 = 3;
  DAT_800c51a8._3_1_ = DAT_800c51a8._3_1_ + 1;
  return;
}

// PlayerWalk @ 8003db1c
/* [game] Forward walk/run. Integrates the step from the per-character speed tables at
   0x800105D8/0x800105DC and plays the footstep sound. */

void PlayerWalk(void)

{
  undefined1 *puVar1;
  bool bVar2;
  uint uVar3;
  uint *puVar4;
  short sVar5;
  int iVar6;
  undefined1 auStack_10 [4];
  undefined4 uStack_c;
  
  puVar1 = auStack_10 + 3;
  uVar3 = (uint)puVar1 & 3;
  *(uint *)(puVar1 + -uVar3) =
       *(uint *)(puVar1 + -uVar3) & -1 << (uVar3 + 1) * 8 | DAT_800105d8 >> (3 - uVar3) * 8;
  auStack_10 = (undefined1  [4])DAT_800105d8;
  uVar3 = (int)&uStack_c + 3U & 3;
  puVar4 = (uint *)(((int)&uStack_c + 3U) - uVar3);
  *puVar4 = *puVar4 & -1 << (uVar3 + 1) * 8 | DAT_800105dc >> (3 - uVar3) * 8;
  uStack_c = DAT_800105dc;
  if ((DAT_800c8680 & 1) == 0) {
    DAT_800c51a8._2_2_ = CONCAT11(2,DAT_800c51a8._2_1_);
  }
  if (DAT_800c51a8._3_1_ != 1) {
    if (1 < DAT_800c51a8._3_1_) {
      if (DAT_800c51a8._3_1_ == 2) {
        DAT_800c51a8._2_2_ = 0;
        Sound_PlayFootstep(0,0);
      }
      goto LAB_8003dec0;
    }
    if (DAT_800c51a8._3_1_ != 0) goto LAB_8003dec0;
    DAT_800c51e0._1_1_ = 2;
    DAT_800c51a8._2_2_ = CONCAT11(1,DAT_800c51a8._2_1_);
    DAT_800c51e0._2_1_ = 0;
    DAT_800c51e0._3_1_ = 0;
    DAT_800c51b0 = 3;
    DAT_800c51e8 = 0;
    if ((DAT_800c3004 & 1) != 0) {
      Sound_PlayFootstep(0,0);
    }
  }
  if ((DAT_800c8680 & 0x200) != 0) {
    DAT_800c51a8._1_1_ = 1;
    DAT_800c51a8._2_2_ = 0xd;
  }
  if (DAT_800c51e8 == 0) {
    if ((*(char *)(DAT_800cab14 + 0xbe) == '\b') &&
       (Sound_PlayFootstep(0,0), (DAT_800c3004 & 1) != 0)) {
      SpawnAnimatedEffectSprite(0x14,0,0x46,0);
      SpawnAnimatedEffectSprite(10,0x46,0,0x14);
    }
    if ((*(char *)(DAT_800cab14 + 0xbe) == '\x16') &&
       (Sound_PlayFootstep(0,0xfffffffc), (DAT_800c3004 & 1) != 0)) {
      SpawnAnimatedEffectSprite(0x14,0,0x46,0);
      SpawnAnimatedEffectSprite(10,0x46,0,0x14);
    }
  }
  DAT_800c51e6 = 0x5d;
  iVar6 = (DAT_800c5125 & 1) * 4;
  if ((byte)(*(char *)(DAT_800cab14 + 0xbe) - auStack_10[iVar6]) < 7) {
    DAT_800c51e6 = 0x5d - (byte)auStack_10[iVar6 + 2];
  }
  if (*(byte *)(DAT_800cab14 + 0xbe) - 7 < 7) {
    DAT_800c51e6 = DAT_800c51e6 - (byte)auStack_10[iVar6 + 2];
  }
  if ((byte)(*(char *)(DAT_800cab14 + 0xbe) - auStack_10[iVar6 + 1]) < 3) {
    DAT_800c51e6 = DAT_800c51e6 - (byte)auStack_10[iVar6 + 3];
  }
  if (*(byte *)(DAT_800cab14 + 0xbe) - 9 < 3) {
    DAT_800c51e6 = DAT_800c51e6 - (byte)auStack_10[iVar6 + 3];
  }
  if ((DAT_800c3004 & 1) == 0) {
    Entity_ApplyAnimationFrame(0,DAT_800c5280,DAT_800c5284,0x400);
    DAT_800c51e8 = 0;
  }
  else {
    sVar5 = DAT_800c51e8 + -1;
    DAT_800c51e6 = (ushort)(((int)((uint)DAT_800c51e6 << 0x10) >> 0x10) -
                            ((int)((uint)DAT_800c51e6 << 0x10) >> 0x1f) >> 1);
    bVar2 = DAT_800c51e8 == 0;
    DAT_800c51e8 = sVar5;
    if (bVar2) {
      Entity_ApplyAnimationFrame(0,DAT_800c5280,DAT_800c5284,0x400);
      DAT_800c51e8 = 1;
    }
  }
LAB_8003dec0:
  Player_FaceTarget(0);
  return;
}

// PlayerStepBack @ 8003ded8
/* [game] Back-step handler; mirrors PlayerWalk with the back-step clips. */

void PlayerStepBack(void)

{
  if ((DAT_800c8680 & 10) == 0) {
    DAT_800c51a8._2_2_ = CONCAT11(2,DAT_800c51a8._2_1_);
  }
  if (DAT_800c51a8._3_1_ != 1) {
    if (1 < DAT_800c51a8._3_1_) {
      if (DAT_800c51a8._3_1_ != 2) {
        return;
      }
      DAT_800c51a8._2_2_ = 0;
      Sound_PlayFootstep(0,0);
      return;
    }
    if (DAT_800c51a8._3_1_ != 0) {
      return;
    }
    DAT_800c51e0._1_1_ = 2;
    DAT_800c51a8._2_2_ = CONCAT11(1,DAT_800c51a8._2_1_);
    DAT_800c51b0 = 3;
    DAT_800c51e0._2_1_ = 0;
    DAT_800c51e0._3_1_ = 0;
    DAT_800c51ae = 0;
    DAT_800c51e6 = 1;
    if ((DAT_800c3004 & 1) != 0) {
      Sound_PlayFootstep(0,0);
    }
  }
  if (*(char *)(DAT_800cab14 + 0xbe) == '\b') {
    Sound_PlayFootstep(0,0);
  }
  if (*(char *)(DAT_800cab14 + 0xbe) == '\x16') {
    Sound_PlayFootstep(0,0xfffffffc);
  }
  Entity_ApplyAnimationFrame(0,DAT_800c5280,DAT_800c5284,0x400);
  return;
}

// PlayerWalkTurn @ 8003e030
/* [game] Walk-direction adjuster for pad-left/right while moving. */

void PlayerWalkTurn(void)

{
  bool bVar1;
  
  switch(DAT_800c8680 & 0xf) {
  case 2:
    bVar1 = DAT_800c51a8._2_1_ != '\x04';
    DAT_800c51a8._2_1_ = '\x04';
    if (bVar1) {
      DAT_800c51a8._3_1_ = 0;
    }
    break;
  case 8:
    bVar1 = DAT_800c51a8._2_1_ != '\x05';
    DAT_800c51a8._2_1_ = '\x05';
    if (bVar1) {
      DAT_800c51a8._3_1_ = 0;
    }
  }
  return;
}

// PlayerState14_Noop @ 8003e0b8
/* [game] animationId 14: empty handler (comment: possible SsUtVibrateOff stub). */

void PlayerState14_Noop(void)

{
  return;
}

// PlayerState17_Transition @ 8003e0c0
/* [game] animationId 17: transition/fade state that resets to animationId 1 when the move
   completes. */

void PlayerState17_Transition(void)

{
  int iVar1;
  
  if (DAT_800c51a8._3_1_ != 1) {
    if (1 < DAT_800c51a8._3_1_) {
      if (DAT_800c51a8._3_1_ != 2) {
        return;
      }
      Entity_ApplyAnimationFrame(0,DAT_800c51b4,DAT_800c51b8,0x400);
      DAT_800c51a8._1_1_ = 0;
      DAT_800c51a8._2_2_ = 0;
      return;
    }
    if (DAT_800c51a8._3_1_ != 0) {
      return;
    }
    DAT_800c51a8._2_2_ = CONCAT11(1,DAT_800c51a8._2_1_);
    DAT_800c51e0._1_1_ = 4;
    DAT_800c51e0._2_1_ = 0;
    DAT_800c51b0 = 3;
  }
  iVar1 = Entity_ApplyAnimationFrame(0,DAT_800c5280,DAT_800c5284,0x400);
  if (iVar1 != 0) {
    if (*DAT_800bc39c == '\r') {
      DAT_800c3000 = DAT_800c3000 | 0x100;
    }
    else {
      DAT_800c3000 = DAT_800c3000 | 0x800;
    }
    DAT_800c51e0._2_1_ = 0;
    DAT_800c51e0._1_1_ = 0;
    DAT_800c51b0 = 0;
    DAT_800c51a8._2_2_ = CONCAT11(DAT_800c51a8._3_1_ + '\x01',DAT_800c51a8._2_1_);
    DAT_800c5200 = DAT_800c5200 & 0x7f;
    DAT_800cab00 = DAT_800cab00 | 0x40;
  }
  return;
}

// PlayerPickupScan @ 8003e228
/* [game] Scans the room object table for a reachable item (FUN_8005edf4) and switches to the pickup
   animation when one is found. */

void PlayerPickupScan(void)

{
  bool bVar1;
  byte bVar2;
  short sVar3;
  byte *pbVar4;
  char cVar5;
  byte bVar6;
  
  if ((DAT_800c8680 & 4) == 0) {
    DAT_800c51a8._2_2_ = CONCAT11(2,DAT_800c51a8._2_1_);
  }
  if (DAT_800c51a8._3_1_ != 1) {
    if (1 < DAT_800c51a8._3_1_) {
      if (DAT_800c51a8._3_1_ == 2) {
        DAT_800c51a8._2_2_ = 0;
        Sound_PlayFootstep(0,0);
      }
      goto LAB_8003e5e4;
    }
    if (DAT_800c51a8._3_1_ != 0) goto LAB_8003e5e4;
    DAT_800c51a8._2_2_ = CONCAT11(1,DAT_800c51a8._2_1_);
    DAT_800c51e0._2_1_ = 0;
    DAT_800c51e0._3_1_ = 0;
    DAT_800c51b0 = 3;
    DAT_800c51ae = 0;
    DAT_800c51e8 = 0;
    if ((DAT_800c3004 & 1) != 0) {
      Sound_PlayFootstep(0,0);
    }
  }
  pbVar4 = &DAT_800c52a4;
  bVar6 = 0;
  cVar5 = DAT_800c3022;
  while (cVar5 != '\0') {
    if ((((*pbVar4 & 1) != 0) && (cVar5 = cVar5 + -1, -1 < *(short *)(pbVar4 + 0x88))) &&
       ((pbVar4[2] & 0x80) == 0)) {
      bVar2 = Entity_MoveTowardPointAxis(0x200,8000,pbVar4 + 0x34);
      bVar6 = bVar6 | bVar2;
    }
    pbVar4 = pbVar4 + 0x18c;
  }
  if (bVar6 == 0) {
    if (DAT_800c51e0._1_1_ != '\x03') {
      DAT_800c51e0._1_1_ = '\x03';
      DAT_800c51e0._2_1_ = 0;
      DAT_800c51e0._3_1_ = 0;
      DAT_800c51b0 = 3;
    }
    if (((DAT_800c51e8 == 0) &&
        ((*(char *)(DAT_800cab14 + 0xbe) == '\b' || (*(char *)(DAT_800cab14 + 0xbe) == '\x16')))) &&
       (Sound_PlayFootstep(0,0), (DAT_800c3004 & 1) != 0)) {
      SpawnAnimatedEffectSprite(0xf,0,0x46,0);
      SpawnAnimatedEffectSprite(10,0x46,0,0xf);
    }
    DAT_800c51e6 = 0x3c;
    if ((4 < *(byte *)(DAT_800cab14 + 0xbe)) ||
       (sVar3 = DAT_800c51e6, *(byte *)(DAT_800cab14 + 0xbe) < 8)) {
      sVar3 = 0x40;
    }
  }
  else {
    if (DAT_800c51e0._1_1_ != '\x02') {
      DAT_800c51e0._1_1_ = '\x02';
      DAT_800c51e0._2_1_ = 0;
      DAT_800c51e0._3_1_ = 0;
      DAT_800c51b0 = 3;
    }
    if (((*(char *)(DAT_800cab14 + 0xbe) == '\a') ||
        (sVar3 = 0x3c, *(char *)(DAT_800cab14 + 0xbe) == '\x1b')) &&
       ((sVar3 = 0x3c, *(char *)(DAT_800cab14 + 0xbf) == '\x01' && (sVar3 = 0x3c, DAT_800c51e8 == 0)
        ))) {
      Sound_PlayFootstep(0,0xfffffffc);
      if ((DAT_800c3004 & 1) != 0) {
        SpawnAnimatedEffectSprite(0xf,0,0x46,0);
        SpawnAnimatedEffectSprite(10,0x46,0,0xf);
      }
      sVar3 = 0x3c;
    }
  }
  DAT_800c51e6 = sVar3;
  if ((DAT_800c3004 & 1) == 0) {
    Entity_ApplyAnimationFrame(0,DAT_800c51b4,DAT_800c51b8,0x400);
  }
  else {
    DAT_800c51e6 = DAT_800c51e6 >> 1;
    sVar3 = DAT_800c51e8 + -1;
    bVar1 = DAT_800c51e8 == 0;
    DAT_800c51e8 = sVar3;
    if (bVar1) {
      Entity_ApplyAnimationFrame(0,DAT_800c51b4,DAT_800c51b8,0x400);
      DAT_800c51e8 = 1;
    }
  }
LAB_8003e5e4:
  Player_FaceTarget(0x800);
  return;
}

// PlayerState18_PushPull @ 8003e608
/* [game] animationId 18: the object push/pull behaviour (checks the collision grid via
   FUN_8003a6f0/FUN_800398d4, moves the pushed object and repositions the player). */

void PlayerState18_PushPull(void)

{
  bool bVar1;
  int iVar2;
  short sVar3;
  
  if ((DAT_800c3000 & 0x40) != 0) {
    DAT_800c51a8._1_1_ = 1;
    DAT_800c51a8._2_2_ = 0x10;
    return;
  }
  if ((DAT_800c8682 & 0x80) != 0) {
    iVar2 = Player_FindPushObject();
    if (iVar2 != 0) {
      DAT_800c3000 = DAT_800c3000 | 0x80;
      DAT_800c51a8._1_1_ = 1;
      DAT_800c51a8._2_2_ = 10;
      DAT_800c51ae = 0x80;
      DAT_800cab00 = DAT_800cab00 & 0xffbf;
      return;
    }
    iVar2 = Player_FindAheadObjectTrigger();
    if (iVar2 != 0) {
      DAT_800c51a8._1_1_ = 1;
      DAT_800c51a8._2_2_ = 0xc;
      DAT_800c5200 = DAT_800c5200 | 0x80;
      DAT_800cab00 = DAT_800cab00 & 0xffbf;
      return;
    }
    if ((DAT_800c5127 & 0x20) != 0) {
      if ((DAT_800c3000 & 0x10) == 0) {
        DAT_800c51a8._1_1_ = 1;
        DAT_800c51a8._2_2_ = 0x11;
        DAT_800c51ae = 0x80;
        DAT_800cab00 = DAT_800cab00 & 0xffbf;
        return;
      }
      DAT_800c51a8._1_1_ = 1;
      DAT_800c51a8._2_2_ = 0xb;
      DAT_800c51ae = 0x80;
      DAT_800cab00 = DAT_800cab00 & 0xffbf;
      return;
    }
  }
  if (DAT_800c51a8._3_1_ < 2) {
    if ((DAT_800c8680 & 1) == 0) {
      DAT_800c51a8._2_2_ = CONCAT11(2,DAT_800c51a8._2_1_);
    }
    if (((DAT_800c8680 & 0x100) != 0) && (DAT_800c5126 != '\0')) {
      DAT_800c51a8._2_2_ = CONCAT11(2,DAT_800c51a8._2_1_);
    }
  }
  DAT_800c5198 = (DAT_800c5198 + DAT_800b9d04 * (short)((DAT_800c8680 & 3) >> 1) & 0xfff) -
                 DAT_800b9d04 * (short)((DAT_800c8680 & 9) >> 3) & 0xfff;
  if (DAT_800c51a8._3_1_ != 1) {
    if (1 < DAT_800c51a8._3_1_) {
      if (DAT_800c51a8._3_1_ == 2) {
        DAT_800c51e0._2_1_ = 0;
        DAT_800c51e0._3_1_ = 0;
        DAT_800c51e0._1_1_ = 0;
        DAT_800c51a8._2_2_ = CONCAT11(3,DAT_800c51a8._2_1_);
        DAT_800c51b0 = 3;
        DAT_800c51e0._0_1_ = 0;
      }
      else if (DAT_800c51a8._3_1_ != 3) goto LAB_8003eb90;
      Entity_ApplyAnimationFrame(0,DAT_800c51b4,DAT_800c51b8,0x400);
      DAT_800c51e0._0_1_ = (byte)DAT_800c51e0 + 1;
      if (3 < (byte)DAT_800c51e0) {
        DAT_800c51a8._1_1_ = 0;
        DAT_800c51a8._2_2_ = 0;
        DAT_800c51e6 = 0;
        Sound_PlayFootstep(1,0);
      }
      DAT_800c51e6 = DAT_800c51e6 + -0x1e;
      goto LAB_8003eb90;
    }
    if (DAT_800c51a8._3_1_ != 0) goto LAB_8003eb90;
    DAT_800c51e6 = 0xd2;
    DAT_1f800000 = (uint)DAT_800c51e0._2_1_;
    DAT_800c51e0._3_1_ = 1;
    DAT_800c51e0._1_1_ = 3;
    DAT_800c51a8._2_2_ = CONCAT11(1,DAT_800c51a8._2_1_);
    DAT_800c51b0 = 3;
    DAT_800c51ae = 0;
    DAT_800c51e0._2_1_ = 1;
    if (DAT_1f800000 - 10 < 0xf) {
      DAT_800c51e0._2_1_ = 0xc;
    }
    DAT_800c51e8 = 0;
    if ((DAT_800c3004 & 1) != 0) {
      Sound_PlayFootstep(1,0);
    }
  }
  if (DAT_800c51e8 == 0) {
    if ((*(char *)(DAT_800cab14 + 0xbe) == '\0') &&
       (Sound_PlayFootstep(1,0), (DAT_800c3004 & 1) != 0)) {
      SpawnAnimatedEffectSprite(8,0,0x50,0);
      SpawnAnimatedEffectSprite(0xf,0x50,0,8);
    }
    if ((*(char *)(DAT_800cab14 + 0xbe) == '\n') &&
       (Sound_PlayFootstep(1,0xfffffffc), (DAT_800c3004 & 1) != 0)) {
      SpawnAnimatedEffectSprite(8,0,0x50,0);
      SpawnAnimatedEffectSprite(0xf,0x50,0,8);
    }
  }
  DAT_800c51e6 = 0xd2;
  if ((DAT_800c3004 & 1) == 0) {
    Entity_ApplyAnimationFrame(0,DAT_800c5280,DAT_800c5284,0x400);
    DAT_800c51e8 = 0;
  }
  else {
    DAT_800c51e6 = 0x69;
    sVar3 = DAT_800c51e8 + -1;
    bVar1 = DAT_800c51e8 == 0;
    DAT_800c51e8 = sVar3;
    if (bVar1) {
      Entity_ApplyAnimationFrame(0,DAT_800c5280,DAT_800c5284,0x400);
      DAT_800c51e8 = 1;
    }
  }
  if ((DAT_800c8680 & 0x200) == 0) {
    DAT_800c51a8._2_2_ = 0x101;
    DAT_1f800000 = (uint)DAT_800c51e0._2_1_;
    DAT_800c51a8._1_1_ = 0;
    DAT_800c51e0._2_1_ = 10;
    if (DAT_1f800000 - 1 < 0xb) {
      DAT_800c51e0._2_1_ = 0x19;
    }
    DAT_800c51e0._1_1_ = 2;
    DAT_800c51b0 = 3;
  }
LAB_8003eb90:
  Player_FaceTarget(0);
  return;
}

// PlayerState19_20_Noop @ 8003ebac
/* [game (recovered)] animationId 19/20: empty handler stub. */

void PlayerState19_20_Noop(void)

{
  return;
}

// PlayerState16_Ladder @ 8003ebb4
/* [game] animationId 16: ladder/climb sequence. Steps the player onto the ladder, rotates,
   integrates the vertical move and restores animationId 1 when finished. */

void PlayerState16_Ladder(void)

{
  bool bVar1;
  char cVar2;
  ushort uVar3;
  short sVar4;
  long lVar5;
  
  switch(DAT_800c51a8._3_1_) {
  case '\0':
    DAT_800c51e0._1_1_ = '\x02';
    DAT_800c51b0 = 3;
    DAT_800c51e0._2_1_ = '\0';
    DAT_800c51e0._3_1_ = 0;
    DAT_800c51e6 = 0x5d;
    DAT_800c51a8 = CONCAT13(DAT_800c51a8._3_1_ + '\x01',(undefined3)DAT_800c51a8);
  case '\x01':
    DAT_1f8003d0 = (uint)*(ushort *)(DAT_800cab14 + 0xc6);
    DAT_1f8003d8 = (uint)*(ushort *)(DAT_800cab14 + 200);
    DAT_1f8003d4 = 0;
    Player_TurnTowardPointFlipped(&DAT_1f8003d0,0x40);
    Entity_ApplyAnimationFrame(0,DAT_800c5280,DAT_800c5284,0x200);
    Player_FaceTarget(0);
    lVar5 = SquareRoot0((DAT_800c5158 - (uint)DAT_800c51ea) * (DAT_800c5158 - (uint)DAT_800c51ea) +
                        (DAT_800c5160 - (uint)DAT_800c51ec) * (DAT_800c5160 - (uint)DAT_800c51ec));
    if (lVar5 < 900) {
LAB_8003ed54:
      DAT_800c51a8 = CONCAT13(DAT_800c51a8._3_1_ + '\x01',(undefined3)DAT_800c51a8);
    }
    break;
  case '\x02':
    Entity_ApplyAnimationFrame(0,DAT_800c5280,DAT_800c5284,0x200);
    if ((DAT_800c5198 & 0x400) == 0) {
      uVar3 = DAT_800c5198 >> 2 & 0xff;
    }
    else {
      uVar3 = -(DAT_800c5198 >> 2 & 0xff);
    }
    DAT_800c5198 = DAT_800c5198 + uVar3;
    if ((DAT_800c5198 & 0x3e0) != 0) {
      return;
    }
    goto LAB_8003ed54;
  case '\x03':
    DAT_800c51e0._2_1_ = '\0';
    DAT_800c51e0._3_1_ = 0;
    DAT_800c51e0._1_1_ = '3';
    if ((DAT_800c5127 & 0x10) != 0) {
      DAT_800c51e0._1_1_ = '5';
    }
    DAT_800c51b0 = 3;
    DAT_800c51e6 = 0;
    DAT_800c51a8 = CONCAT13(DAT_800c51a8._3_1_ + '\x01',(undefined3)DAT_800c51a8);
    SetAttackRange(&DAT_800c5208,800,700,700,700);
  case '\x04':
    if ((DAT_800c5127 & 0x10) == 0) {
      if (DAT_800c51e0._2_1_ == (&DAT_800953e4)[DAT_800c51e6]) {
        Sound_PlaySfxAtPos(2,0x23,0,&DAT_800c5158);
        DAT_800c51e6 = DAT_800c51e6 + 1;
      }
      if (DAT_800c51e0._2_1_ == '2') {
        Sound_PlaySfxAtPos(2,0x2d,0,&DAT_800c5158);
      }
    }
    else {
      if (DAT_800c51e0._2_1_ == '\x0f') {
        DAT_800c51b2 = 0xa8c;
        DAT_1f800000 = 0xfffff8f8;
        if (0x800 < (short)DAT_800c5198) {
          DAT_1f800000 = 0x708;
        }
        DAT_800c520c = DAT_800c520c + (short)DAT_1f800000;
      }
      if (DAT_800c51e0._2_1_ == '\x1a') {
        Sound_PlaySfxAtPos(2,0x17,0,&DAT_800c5158);
      }
      if (DAT_800c51e0._2_1_ == '\x18') {
        SpawnEffectSprite(2,0);
        SpawnEffectSpriteB(9,0x78,0);
        SpawnEffectSprite(1,3);
      }
    }
    cVar2 = Entity_ApplyAnimationFrame(0,DAT_800c5288,DAT_800c528c,0x400);
    DAT_800c51a8 = CONCAT13(DAT_800c51a8._3_1_ + cVar2,(undefined3)DAT_800c51a8);
    break;
  case '\x05':
    DAT_800c51e0._2_1_ = 0;
    DAT_800c51e0._3_1_ = 0;
    DAT_800c51b0 = 0;
    DAT_800c51e6 = 0;
    DAT_800c51e0._1_1_ = DAT_800c51e0._1_1_ + '\x01';
    Entity_ApplyAnimationFrame(0,DAT_800c5288,DAT_800c528c,0x400);
    DAT_1f800008 = -1000;
    if (0x800 < (short)DAT_800c5198) {
      DAT_1f800008 = 1000;
    }
    DAT_800c515c = 0;
    if ((DAT_800c5127 & 0x10) != 0) {
      DAT_1f800008 = -2000;
      if (0x800 < (short)DAT_800c5198) {
        DAT_1f800008 = 2000;
      }
      DAT_800c515c = 0xa8c;
    }
    DAT_800c5160 = DAT_800c5160 + DAT_1f800008;
    DAT_800c5192 = (undefined2)DAT_800c515c;
    DAT_800c5190 = (undefined2)DAT_800c5158;
    DAT_800c5194 = (undefined2)DAT_800c5160;
    SetAttackRange(&DAT_800c5208,500,500,700,700);
    DAT_800c51b2 = (undefined2)DAT_800c515c;
    DAT_800c5208 = 0;
    DAT_800c520c = 0;
    if ((DAT_800c5127 & 0x10) != 0) {
      DAT_800c51a8 = CONCAT13(8,(undefined3)DAT_800c51a8);
      DAT_800c5208 = 0;
      DAT_800c520c = 0;
      return;
    }
  case '\x06':
    DAT_800c51a8 = CONCAT13(7,(undefined3)DAT_800c51a8);
    DAT_800c51b0 = 3;
    DAT_800c51e0._1_1_ = '\x02';
    DAT_800c51e0._2_1_ = '\0';
    DAT_800c51e0._3_1_ = 0;
    DAT_800c51e6 = 0x3c;
    DAT_800c51e8 = 0xf;
    DAT_800c5124 = DAT_800c5124 | 4;
    break;
  case '\a':
    if (*(char *)(DAT_800cab14 + 0xbe) == '\b') {
      Sound_PlayFootstep(0,0);
    }
    Entity_ApplyAnimationFrame(0,DAT_800c5280,DAT_800c5284,0x400);
    Player_FaceTarget(0);
    sVar4 = DAT_800c51e8 + -1;
    bVar1 = DAT_800c51e8 == 0;
    DAT_800c51e8 = sVar4;
    if (bVar1) {
      DAT_800c51a8 = CONCAT13(8,(undefined3)DAT_800c51a8);
      DAT_800c5124 = DAT_800c5124 & 0xfb;
      Sound_PlayFootstep(0,0xfffffffc);
    }
    break;
  case '\b':
    DAT_800c51ae = 0;
    DAT_800c51a8 = 1;
    DAT_800c5127 = DAT_800c5127 & 0xef;
    DAT_800c3000 = DAT_800c3000 & 0xffffffef;
    DAT_800cab00 = DAT_800cab00 | 0x40;
  }
  return;
}

// PlayerDamageKnockdown @ 80040010
/* [game] Damage animation: knockdown (action_behavior 0x64/0x65). */

void PlayerDamageKnockdown(void)

{
  int iVar1;
  
  if (DAT_800c51a8._3_1_ == '\0') {
    DAT_800c51e0._1_1_ = 1;
    DAT_800c51a8 = CONCAT13(1,(undefined3)DAT_800c51a8);
    DAT_800c51e0._2_1_ = 0;
    DAT_800c51e0._3_1_ = 0;
    DAT_800c51b0 = 3;
    DAT_800c51e6 = 0;
    Sound_PlaySfxAtPos(3,0,0,&DAT_800c5158);
  }
  else if (DAT_800c51a8._3_1_ != '\x01') {
    return;
  }
  iVar1 = Entity_ApplyAnimationFrame(0,DAT_800c51b4,DAT_800c51b8,0x400);
  if (iVar1 != 0) {
    DAT_800c51a8 = 1;
    DAT_800c51ae = 0;
  }
  return;
}

// PlayerDamageFall @ 800400cc
/* [game] Damage animation: fall/stagger (action_behavior 0x66/0x67). */

void PlayerDamageFall(void)

{
  int iVar1;
  
  if (DAT_800c51a8._3_1_ == '\0') {
    DAT_800c51a8 = CONCAT13(1,(undefined3)DAT_800c51a8);
    DAT_800c51b0 = 3;
    DAT_800c51e0._2_1_ = 0;
    DAT_800c51e0._3_1_ = 0;
    DAT_800c51e6 = 0xfa;
    DAT_800c51e0._1_1_ = DAT_800c51ae + -1;
    Sound_PlaySfxAtPos(3,0,0,&DAT_800c5158);
  }
  else if (DAT_800c51a8._3_1_ != '\x01') {
    return;
  }
  iVar1 = Entity_ApplyAnimationFrame(0,DAT_800c5290,DAT_800c5294,0x400);
  if (iVar1 != 0) {
    DAT_800c51a8 = 1;
    DAT_800c51ae = '\0';
  }
  return;
}

// PlayerDamageDeath @ 80040198
/* [game] Damage animation: death (action_behavior 0x68). */

void PlayerDamageDeath(void)

{
  int iVar1;
  
  if (DAT_800c51a8._3_1_ == '\0') {
    DAT_800c51a8 = CONCAT13(1,(undefined3)DAT_800c51a8);
    DAT_800c51e0._2_1_ = 0;
    DAT_800c51e0._3_1_ = 0;
    DAT_800c51b0 = 3;
    DAT_800c51e6 = 0;
    DAT_800c51e0._1_1_ = DAT_800c51ae + -1;
    Sound_PlaySfxAtPos(3,3,0,&DAT_800c5158);
  }
  else if (DAT_800c51a8._3_1_ != '\x01') {
    return;
  }
  iVar1 = Entity_ApplyAnimationFrame(0,DAT_800c5290,DAT_800c5294,0x400);
  if (iVar1 != 0) {
    DAT_800c51a8 = 1;
    DAT_800c51ae = '\0';
  }
  return;
}

// PlayerState21_Action2 @ 80040260
/* [game] animationId 21: secondary action state (turns, plays the action sound and returns to
   animationId 1). */

void PlayerState21_Action2(void)

{
  int iVar1;
  undefined4 uVar2;
  
  if (DAT_800c51a8._3_1_ != 1) {
    if (1 < DAT_800c51a8._3_1_) {
      if (DAT_800c51a8._3_1_ == 2) {
        Entity_ApplyAnimationFrame(0,DAT_800c5288,DAT_800c528c,0x400);
        if (DAT_800c51e0._2_1_ < 0x10) {
          DAT_800c51e6 = 0x32;
          Player_FaceTarget(0);
        }
        if ((DAT_800c3000 & 0x40) == 0) {
          DAT_800c51e0._2_1_ = 0;
          DAT_800c51e0._3_1_ = 0;
          DAT_800c51a8 = CONCAT13(3,(undefined3)DAT_800c51a8);
          DAT_800c51b0 = 3;
          DAT_800c51e6 = 0;
          DAT_800c51e0._1_1_ = DAT_800c51e0._1_1_ + '\x01';
          ClearEffectSprites();
        }
        if (DAT_800c51e0._2_1_ != 1) {
          return;
        }
        uVar2 = 0x16;
        if ((*(byte *)(DAT_800bea28 + 1) & 0x40) != 0) {
          uVar2 = 0x17;
        }
        Sound_PlaySfxAtPos(2,uVar2,0,&DAT_800c5158);
        SpawnEffectSprite(1,0);
        SpawnEffectSpriteB(3,0x78,0);
        SpawnAnimatedEffectSprite(0xf,0x78,0,3);
        return;
      }
      if (DAT_800c51a8._3_1_ != 3) {
        return;
      }
      iVar1 = Entity_ApplyAnimationFrame(0,DAT_800c5288,DAT_800c528c,0x400);
      if (iVar1 == 0) {
        return;
      }
      DAT_800c51a8 = 1;
      DAT_800cab00 = DAT_800cab00 | 0x40;
      return;
    }
    if (DAT_800c51a8._3_1_ != 0) {
      return;
    }
    DAT_800c51e0._1_1_ = '0';
    DAT_800c51a8 = CONCAT13(1,(undefined3)DAT_800c51a8);
    DAT_800c51e0._2_1_ = 0;
    DAT_800c51e0._3_1_ = 0;
    DAT_800c51b0 = 3;
  }
  iVar1 = Entity_ApplyAnimationFrame(0,DAT_800c5288,DAT_800c528c,0x400);
  if (iVar1 != 0) {
    DAT_800c51a8 = CONCAT13(2,(undefined3)DAT_800c51a8);
    DAT_800c51e0._3_1_ = 0;
    DAT_800c51b0 = 3;
    DAT_800c51e6 = 0;
    DAT_800c51e0._1_1_ = DAT_800c51e0._1_1_ + '\x01';
  }
  return;
}

// PlayerState15_Interaction @ 800404b8
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [game] animationId 15/22: interaction state machine - rotates toward the selected object, plays
   the reach/impact sounds and integrates the move step into the position. Ends by returning to
   animationId 1. */

void PlayerState15_Interaction(void)

{
  char cVar1;
  ushort uVar2;
  short sVar3;
  int iVar4;
  int iVar5;
  
  iVar4 = DAT_800c51bc;
  if (DAT_800c51a8._3_1_ == 1) {
    DAT_800c51e0._2_1_ = 0;
    DAT_800c51e0._3_1_ = 0;
    DAT_800c51e0._1_1_ = '3';
    if ((DAT_800c5127 & 0x10) != 0) {
      DAT_800c51e0._1_1_ = '5';
    }
    DAT_800c51a8 = CONCAT13(2,(undefined3)DAT_800c51a8);
    DAT_800c51b0 = 3;
    DAT_800c51e6 = 0;
    SetAttackRange(&DAT_800c5208,800,700,700,700);
  }
  else {
    if (DAT_800c51a8._3_1_ < 2) {
      if (DAT_800c51a8._3_1_ != 0) {
        return;
      }
      DAT_800c51e0._1_1_ = 2;
      DAT_800c51e0._2_1_ = 0;
      DAT_800c51e0._3_1_ = 0;
      DAT_800c51b0 = 3;
      DAT_800c51e6 = 0;
      Entity_ApplyAnimationFrame(0,DAT_800c5280,DAT_800c5284,0x400);
      if ((DAT_800c3000 & 0x80) != 0) {
        if ((DAT_800c5198 & 0x200) == 0) {
          uVar2 = -(DAT_800c5198 >> 2 & 0xff);
        }
        else {
          uVar2 = DAT_800c5198 >> 2 & 0xff;
        }
        DAT_800c5198 = DAT_800c5198 + uVar2;
        DAT_800c3004 = DAT_800c3004 | 0x1000000;
      }
      if ((DAT_800c3004 & 0x400000) == 0) goto LAB_80040658;
      if ((DAT_800c5127 & 0x40) == 0) {
        uVar2 = *(ushort *)(DAT_800cab14 + 0x74);
        if ((uVar2 & 0x400) == 0) goto LAB_80040648;
        sVar3 = uVar2 + (uVar2 >> 2 & 0xff);
      }
      else {
        uVar2 = *(ushort *)(DAT_800cab14 + 0x74);
        if ((uVar2 & 0x400) == 0) {
          sVar3 = uVar2 + (uVar2 >> 2 & 0xff);
        }
        else {
LAB_80040648:
          sVar3 = uVar2 - (uVar2 >> 2 & 0xff);
        }
      }
      *(short *)(DAT_800cab14 + 0x74) = sVar3;
LAB_80040658:
      if ((DAT_800c5198 & 0x3e0) != 0) {
        return;
      }
      DAT_800c51a8 = CONCAT13(1,(undefined3)DAT_800c51a8);
      DAT_800c5198 = DAT_800c5198 & 0xff00;
      return;
    }
    if (DAT_800c51a8._3_1_ != 2) {
      if (DAT_800c51a8._3_1_ != 3) {
        return;
      }
      DAT_800c51e0._2_1_ = 0;
      DAT_800c51e0._3_1_ = 0;
      DAT_800c51b0 = 0;
      DAT_800c51e6 = 0;
      DAT_800c51e0._1_1_ = DAT_800c51e0._1_1_ + '\x01';
      Entity_ApplyAnimationFrame(0,DAT_800c5288,DAT_800c528c,0x400);
      DAT_1f800008 = 0;
      iVar4 = DAT_800c51e8 * 0x10fe;
      DAT_1f800000 = iVar4;
      if ((DAT_800c5198 & 0x400) != 0) {
        DAT_1f800000 = 0;
        DAT_1f800008 = iVar4;
      }
      _DAT_1f800004 = -0xb45;
      if ((DAT_800c5127 & 0x10) != 0) {
        _DAT_1f800004 = 0xb45;
      }
      if ((DAT_800c8660._1_1_ == '\x0e') || (DAT_800c8660._1_1_ == '\x05')) {
        iVar4 = DAT_800c51e8 * 0x842;
        DAT_1f800008 = 0;
        DAT_1f800000 = iVar4;
        if ((DAT_800c5198 & 0x400) != 0) {
          DAT_1f800000 = 0;
          DAT_1f800008 = iVar4;
        }
        _DAT_1f800004 = -0x57a;
        if ((DAT_800c5127 & 0x10) != 0) {
          _DAT_1f800004 = 0x57a;
        }
      }
      if ((DAT_800c3000 & 0x80) != 0) {
        DAT_1f800008 = 0;
        DAT_1f800000 = DAT_800c51e8 * -0x73a;
        if ((DAT_800c5198 & 0x400) != 0) {
          DAT_1f800008 = DAT_800c51e8 * 0x73a;
          DAT_1f800000 = 0;
        }
        _DAT_1f800004 = -0x708;
        if ((DAT_800c5127 & 0x10) != 0) {
          _DAT_1f800004 = 0x708;
          DAT_800c3000 = DAT_800c3000 & 0xffffff7f;
          DAT_800c5204 = DAT_800c5204 & 0xffbf;
        }
        DAT_800c3004 = DAT_800c3004 & 0xfeffffff;
      }
      DAT_800c5158 = DAT_800c5158 + DAT_1f800000;
      DAT_800c5160 = DAT_800c5160 + DAT_1f800008;
      DAT_800c515c = DAT_800c515c + _DAT_1f800004;
      DAT_800c5190 = (short)DAT_800c5158;
      DAT_800c5192 = (undefined2)DAT_800c515c;
      DAT_800c5194 = (short)DAT_800c5160;
      SetAttackRange(&DAT_800c5208,500,500,700,700);
      DAT_800c51b2 = (undefined2)DAT_800c515c;
      DAT_800c3004 = DAT_800c3004 & 0xffbfffff;
      DAT_800c51a8 = 1;
      DAT_800c51ae = 0;
      DAT_800c5208 = 0;
      DAT_800c520c = 0;
      DAT_800cab00 = DAT_800cab00 | 0x40;
      return;
    }
  }
  if ((DAT_800c3000 & 0x80) == 0) {
    if ((uint)DAT_800c51e0._2_1_ == DAT_800c51e6 * 0xf + 0xcU) {
      Sound_PlaySfxAtPos(2,0x2d,0,&DAT_800c5158);
      DAT_800c51e6 = DAT_800c51e6 + 1;
    }
    goto LAB_800408a8;
  }
  if ((uint)DAT_800c51e0._2_1_ == DAT_800c51e6 * 0xf + 0xcU) {
    Sound_PlaySfxAtPos(2,0x23,0,&DAT_800c5158);
    DAT_800c51e6 = DAT_800c51e6 + 1;
  }
  if (DAT_800c51e6 == 3) {
    DAT_800c51e6 = 7;
  }
  if ((DAT_800c51e6 == 7) && (DAT_800c51e0._2_1_ == 0x35)) {
    Sound_PlaySfxAtPos(2,0x23,0,&DAT_800c5158);
  }
  if ((DAT_800c5127 & 0x10) == 0) {
LAB_80040804:
    iVar5 = (int)DAT_800c51e6;
  }
  else {
    iVar5 = (int)DAT_800c51e6;
    if (iVar5 == 2) {
      DAT_800c51e6 = 5;
      goto LAB_80040804;
    }
  }
  if ((4 < iVar5) && ((uint)DAT_800c51e0._2_1_ == (iVar5 + -5) * 9 + 0x2cU)) {
    DAT_800c51e6 = 6;
    Sound_PlayFootstep(0,0);
  }
LAB_800408a8:
  DAT_1f8003c8 = 0;
  DAT_1f8003cc = 0;
  DAT_1f8003ca = -0x29;
  if ((DAT_800c5127 & 0x10) != 0) {
    DAT_1f8003ca = 0x29;
  }
  if (((DAT_800c8660._1_1_ == '\x0e') || (DAT_800c8660._1_1_ == '\x05')) &&
     (DAT_1f8003ca = -0x24, (DAT_800c5127 & 0x10) != 0)) {
    DAT_1f8003ca = 0x24;
  }
  if ((DAT_800c3000 & 0x80) != 0) {
    DAT_800c5204 = DAT_800c5204 | 0x40;
  }
  DAT_800c5208 = *(short *)(iVar4 + 0x58) - (short)DAT_800c5158;
  DAT_800c51b2 = DAT_800c51b2 + DAT_1f8003ca;
  DAT_800c520c = *(short *)(iVar4 + 0x60) - (short)DAT_800c5160;
  cVar1 = Entity_ApplyAnimationFrame(0,DAT_800c5288,DAT_800c528c,0x400);
  DAT_800c51a8 = CONCAT13(DAT_800c51a8._3_1_ + cVar1,(undefined3)DAT_800c51a8);
  return;
}

// Action12_AimStart @ 80040ce8
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [game] action_behavior 0x12: begin aim/look action, sets the aim clip and waits for it. */

void Action12_AimStart(void)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  
  if (DAT_800c51a8._3_1_ != 1) {
    if (1 < DAT_800c51a8._3_1_) {
      if (DAT_800c51a8._3_1_ != 2) {
        return;
      }
      DAT_800c51a8._2_2_ = 0x13;
      return;
    }
    if (DAT_800c51a8._3_1_ != 0) {
      return;
    }
    DAT_800c51a8._2_2_ = CONCAT11(1,DAT_800c51a8._2_1_);
    DAT_800c51e0._1_1_ = 5;
    DAT_800c51b0 = 3;
    DAT_800c51e0._2_1_ = 0;
    DAT_800c51ae = 0;
    DAT_800c51e6 = 1;
    DAT_800c529a = 0;
    if ((DAT_800c3004 & 1) != 0) {
      Sound_PlayFootstep(0,0);
    }
    if (DAT_800953e8 != '\0') {
      DAT_800c529c = SelectNearestTarget();
    }
    DAT_800c529c = DAT_800c529c | 2;
  }
  if (DAT_800953e8 != '\0') {
    if ((DAT_800cf84c & 4) != 0) {
      DAT_800c529c = 0;
    }
    if (DAT_800c529c == 3) {
      DAT_1f80001c = (_DAT_800c5124 >> 8 & 1) * 0x20 + 0xf0;
      iVar2 = Player_TurnTowardPoint(DAT_800c51dc + 0x34,0x200);
      if (iVar2 == 0) {
        DAT_1f80001c = (_DAT_800c5124 >> 8 & 1) * 0x20 + 0xc0;
      }
      if ((_DAT_800c5124 & 0xff0100) == 0x20000) {
        DAT_1f80001c = DAT_1f80001c + 0x20;
      }
      Player_TurnTowardPointFlipped(DAT_800c51dc + 0x34,DAT_1f80001c);
    }
  }
  cVar1 = Entity_ApplyAnimationFrame(0,DAT_800c5280,DAT_800c5284,0x400);
  DAT_800c51a8._2_2_ = CONCAT11(DAT_800c51a8._3_1_ + cVar1,DAT_800c51a8._2_1_);
  if ((DAT_800c8680 & 2) != 0) {
    DAT_800c5198 = DAT_800c5198 + 0x48 + (DAT_800c5125 & 1) * -0x10;
  }
  if ((DAT_800c8680 & 8) != 0) {
    DAT_800c5198 = DAT_800c5198 + -0x48 + (DAT_800c5125 & 1) * 0x10;
  }
  uVar3 = _DAT_800c5124 >> 0x10 & 0xff;
  if ((uVar3 != 10) &&
     (((((_DAT_800c5124 & 0x100) == 0 && (4 < DAT_800c51e0._2_1_)) &&
       ((uVar3 == 2 || (uVar3 - 4 < 2)))) || (9 < DAT_800c51e0._2_1_)))) {
    if ((DAT_800c8680 & 4) == 0) {
      if ((DAT_800c8680 & 1) == 0) {
        return;
      }
      DAT_800c51e0._1_1_ = 8;
      DAT_800c529a = DAT_800c529a & 0x1f | 0x80;
    }
    else {
      DAT_800c51e0._1_1_ = 0xb;
      DAT_800c529a = DAT_800c529a & 0x1f | 0x20;
    }
    DAT_800c51a8._2_2_ = 0x15;
    _DAT_800c5124 = _DAT_800c5124 & 0xffffff1f;
  }
  return;
}

// Action13_TurnBody @ 800410a4
/* [game] action_behavior 0x13: body turn toward the target (left/right), driving the turn clip. */

void Action13_TurnBody(void)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  uVar2 = DAT_800c5280;
  uVar3 = DAT_800c5284;
  if (DAT_800c51a8._3_1_ != 1) {
    cVar1 = (char)DAT_800c529a >> 7;
    if (1 < DAT_800c51a8._3_1_) {
      if (DAT_800c51a8._3_1_ == 2) {
        if (DAT_800c51b0 == '\0') {
          DAT_800c51a8._3_1_ = 3;
          DAT_800c51b0 = 7;
          DAT_800c51e0._3_1_ = 0;
          DAT_800c51e0._2_1_ = 0;
          DAT_800c51e6 = 1;
          DAT_800c51e0._1_1_ =
               (((DAT_800c5126 + -1) * '\x03' + '\x05') - cVar1) +
               (char)((DAT_800c529a & 0x20) >> 4);
          if ((DAT_800c3004 & 1) == 0) {
            DAT_800c51a8._3_1_ = 3;
            DAT_800c51b0 = 7;
            DAT_800c51e0._2_1_ = 0;
            DAT_800c51e0._3_1_ = 0;
            DAT_800c51e6 = 1;
            return;
          }
          Sound_PlayFootstep(0,0);
          return;
        }
      }
      else {
        if (DAT_800c51a8._3_1_ != 3) {
          return;
        }
        uVar2 = DAT_800c51b4;
        uVar3 = DAT_800c51b8;
        if (DAT_800c51b0 == '\0') {
          DAT_800c51a8._3_1_ = 2;
          DAT_800c51b0 = 7;
          DAT_800c51e0._1_1_ = cVar1 * -3 + '\a' + ((DAT_800c529a & 0x20) != 0) * '\x06';
          DAT_800c51e0._2_1_ = 0;
          DAT_800c51e0._3_1_ = 0;
          DAT_800c51e6 = 1;
          return;
        }
      }
      uVar4 = 0x200;
      goto LAB_800412cc;
    }
    if (DAT_800c51a8._3_1_ != 0) {
      return;
    }
    DAT_800c51a8._3_1_ = 1;
    DAT_800c51e0._2_1_ = 0;
    DAT_800c51e0._3_1_ = 0;
    DAT_800c51b0 = '\x03';
    DAT_800c51e6 = 0;
    DAT_800c51e0._1_1_ = cVar1 * -3 + '\a' + ((DAT_800c529a & 0x20) != 0) * '\x06';
  }
  uVar4 = 0x400;
LAB_800412cc:
  Entity_ApplyAnimationFrame(0,uVar2,uVar3,uVar4);
  return;
}

// Action13_AimAdjust @ 800412e4
/* [game] action_behavior 0x13 (second): adjust the aim/camera direction from the pad and select the
   aim clip. */

void Action13_AimAdjust(void)

{
  byte bVar1;
  byte bVar2;
  char cVar3;
  int iVar4;
  
  bVar2 = DAT_800c529a;
  DAT_1f80001c = (uint)DAT_800c529a;
  bVar1 = DAT_800c529a & 0x1f;
  DAT_800c529a = bVar1 | 0x40;
  if ((DAT_800c8680 & 0x10) != 0) {
    DAT_800c529a = bVar1 | 0x80;
  }
  if ((DAT_800c8680 & 0x20) != 0) {
    DAT_800c529a = DAT_800c529a & 0x1f | 0x20;
  }
  if ((DAT_1f80001c & 0xa0) != (DAT_800c529a & 0xa0)) {
    DAT_800c51e0._1_1_ =
         ((char)DAT_800c529a >> 7) * -3 + '\x05' + ((DAT_800c529a & 0x20) != 0) * '\x06';
    DAT_800c51a8._2_2_ = 0x15;
  }
  if (((bVar2 & 0x40) != 0) && ((DAT_800c529a & 0xa0) != 0)) {
    DAT_800c51e0._1_1_ =
         ((char)DAT_800c529a >> 7) * -3 + '\x05' + ((DAT_800c529a & 0x20) != 0) * '\x06';
    DAT_800c51a8._2_2_ = 0x15;
  }
  if (((bVar2 & 0xa0) != 0) && ((DAT_800c529a & 0x40) != 0)) {
    DAT_800c51e0._1_1_ =
         (char)((int)(DAT_1f80001c & 0x80) >> 7) * '\x03' + '\x05' +
         (char)((int)(DAT_1f80001c & 0x20) >> 5) * '\x06';
    DAT_800c51a8._2_2_ = 0x16;
  }
  if ((DAT_800c8680 & 0x100) == 0) {
    DAT_800c51a8._2_2_ = 0x17;
LAB_8004172c:
    DAT_800c51a8._2_2_ = DAT_800c51a8._2_2_ & 0xff;
  }
  else {
    if ((DAT_800c8680 & 0x40) != 0) {
      cVar3 = GetSelectedItemType();
      if (cVar3 != '\0') {
        DAT_800c51a8._2_2_ = CONCAT11(-(DAT_800c5126 == 6),0x14) & 0x3ff;
        SpawnEffectSprite((int)*(short *)(&DAT_800953ec + (DAT_800c5126 - 2) * 10),2);
        SpawnEffectSpriteB((int)*(short *)(&DAT_800953ec + (DAT_800c5126 - 2) * 10),0xfa,2);
        iVar4 = (DAT_800c5126 - 2) * 10;
        SpawnAnimatedEffectSprite
                  ((int)*(short *)(&DAT_800953f4 + iVar4),(int)*(short *)(&DAT_800953f0 + iVar4),
                   (int)*(short *)(&DAT_800953f2 + iVar4),*(short *)(&DAT_800953ec + iVar4) + 2);
        return;
      }
      if ((DAT_800c8682 & 0x40) != 0) {
        iVar4 = CheckFlagBank(&DAT_800c8700,0x7a);
        if ((iVar4 == 0) || (*(char *)((uint)DAT_800c8689 * 2 + DAT_800be8f0 + -2) != '\x05')) {
          Sound_PlaySfxAtPos(1,9,0,&DAT_800c5158);
        }
        cVar3 = Inventory_GetEquippedSlotPlusOne();
        if ((cVar3 != '\0') && (DAT_800c5126 < 6)) {
          DAT_800c51a8._2_2_ = 0x18;
          return;
        }
      }
    }
    if (((DAT_800cf850 & 4) != 0) && (iVar4 = SelectNextTarget(), iVar4 != 0)) {
      DAT_800c51a8._2_2_ = 0x1a;
      return;
    }
    if ((DAT_800c8680 & 2) == 0) {
      if ((DAT_800c8680 & 8) == 0) {
        if (DAT_800c51a8._3_1_ < 2) {
          return;
        }
        goto LAB_8004172c;
      }
      DAT_800c5198 = DAT_800c5198 + -0x48 + (DAT_800c5125 & 1) * 0x10;
    }
    else {
      DAT_800c5198 = DAT_800c5198 + 0x48 + (DAT_800c5125 & 1) * -0x10;
    }
    if (DAT_800c51a8._3_1_ < 2) {
      DAT_800c51a8._2_2_ = CONCAT11(2,DAT_800c51a8._2_1_);
      DAT_800c51b0 = 0;
    }
  }
  return;
}

// Action14_Dispatch @ 80041744
/* [game] action_behavior 0x14: dispatches the step through the 10-entry table at 0x80095448. */

void Action14_Dispatch(void)

{
  (*(code *)(&PTR_Action14_Start_80095448)[DAT_800c51a8._3_1_])();
  return;
}

// Action14_Start @ 80041780
/* [game (recovered)] action_behavior 0x14 step 0: start the interaction clip, run the melee hit
   test, then enter Action14_DoorSequence. */

void Action14_Start(void)

{
  DAT_800c51a8._3_1_ = 1;
  DAT_800c51b0 = 3;
  DAT_800c51e0._2_1_ = 0;
  DAT_800c51e6 = 1;
  DAT_800c51e0._1_1_ =
       ((char)DAT_800c529a >> 7) * -3 + '\x06' + ((DAT_800c529a & 0x20) != 0) * '\x06';
  CheckMeleeAttackHit();
  if ((DAT_800c3004 & 1) != 0) {
    Sound_PlayFootstep(1,0);
  }
  Action14_DoorSequence();
  return;
}

// Action14_DoorSequence @ 8004182c
/* [game] action_behavior 0x14 step 1: door/ladder choreography. Steps through the keyframe, sound
   and select-object tables at 0x80095480/0x800954C8/0x80095540, moving the player and firing the
   door sounds. */

void Action14_DoorSequence(void)

{
  short sVar1;
  short sVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  undefined1 uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined1 uVar10;
  
  iVar8 = DAT_800c5126 + 0xfffe;
  cVar3 = Entity_ApplyAnimationFrame(0,DAT_800c5280,DAT_800c5284,0x400);
  DAT_800c51a8._2_2_ = CONCAT11(DAT_800c51a8._3_1_ + cVar3,DAT_800c51a8._2_1_);
  if (DAT_800c51e0._2_1_ == 2) {
    UpdateWeaponAimHeight();
  }
  iVar9 = iVar8 * 0x10000 >> 0x10;
  iVar7 = iVar9 * 10;
  if (DAT_800c51e0._2_1_ == (&DAT_800954c8)[iVar7]) {
    iVar5 = (uint)DAT_800c8689 * 2 + DAT_800be8f0;
    *(char *)(iVar5 + -1) = *(char *)(iVar5 + -1) + -1;
    if (iVar9 == 8) {
      uVar4 = GetSelectedItemType();
      DAT_1f80000c = (uVar4 & 3) + 8;
      iVar7 = DAT_1f80000c * 10;
      DAT_1f8003d0 = (int)*(short *)(&DAT_800954cc + iVar7);
      DAT_1f8003d4 = (int)*(short *)(&DAT_800954ce + iVar7);
      DAT_1f8003d8 = (int)*(short *)(&DAT_800954d0 + iVar7);
      uVar10 = (&DAT_800954c9)[iVar7];
      uVar6 = (&DAT_800954ca)[iVar7];
    }
    else {
      DAT_1f8003d0 = (int)*(short *)(&DAT_800954cc + iVar7);
      DAT_1f8003d4 = (int)*(short *)(&DAT_800954ce + iVar7);
      DAT_1f8003d8 = (int)*(short *)(&DAT_800954d0 + iVar7);
      SetMotionKeyframe((&DAT_800954c9)[iVar7],(&DAT_800954ca)[iVar7],0,DAT_800c51bc + 0x70c,
                        &DAT_1f8003d0,0);
      if (iVar9 == 2) {
        DAT_1f8003d0 = 0x96;
        DAT_1f8003d4 = 0x17c;
        DAT_1f8003d8 = 0;
        SetMotionKeyframe(0x11,3,0,DAT_800c51bc + 0x70c,&DAT_1f8003d0,0);
      }
      if (iVar9 != 3) goto LAB_80041ab0;
      uVar10 = 0x11;
      uVar6 = 0xb;
      DAT_1f8003d0 = 0x96;
      DAT_1f8003d4 = 0x17c;
      DAT_1f8003d8 = 0;
    }
    SetMotionKeyframe(uVar10,uVar6,0,DAT_800c51bc + 0x70c,&DAT_1f8003d0,0);
  }
LAB_80041ab0:
  iVar7 = iVar8 * 0x10000 >> 0x10;
  iVar9 = iVar7 * 8;
  if (DAT_800c51e0._2_1_ == (&DAT_80095484)[iVar9]) {
    if (iVar7 < 6) {
      ApplyWeaponDamage(*(undefined4 *)(&DAT_80095480 + iVar9));
    }
    Sound_PlaySfxAtPos(1,(&DAT_80095485)[iVar9],0,&DAT_800c5158);
    Sound_PlaySfxAtPos(1,(&DAT_80095486)[iVar9],0,&DAT_800c5158);
  }
  iVar9 = iVar8 * 0x10000 >> 0x10;
  iVar7 = iVar9 * 10;
  uVar10 = (undefined1)iVar8;
  if (DAT_800c51e0._2_1_ == (&DAT_80095540)[iVar7]) {
    DAT_1f8003d4 = (int)*(short *)(&DAT_80095546 + iVar7) + (DAT_800c5125 & 1) * (1 - iVar9) * 300;
    sVar1 = *(short *)(&DAT_80095544 + iVar7);
    sVar2 = *(short *)(&DAT_80095548 + iVar7);
    if (iVar9 == 8) {
      DAT_1f8003d4 = (int)DAT_80095596 + (DAT_800c5125 & 1) * 500;
      sVar1 = DAT_80095594;
      sVar2 = DAT_80095598;
    }
    DAT_1f8003d8 = (int)sVar2;
    DAT_1f8003d0 = (int)sVar1;
    DAT_1f800000 = SetMotionKeyframe((&DAT_80095541)[iVar7],(&DAT_80095542)[iVar7],
                                     -(uint)(iVar9 != 8) & 0x555,&DAT_800c5144,&DAT_1f8003d0,0);
    if (iVar9 == 8) {
      (&DAT_800c3028)[DAT_1f800000 * 0x84] = uVar10;
    }
    else {
      (&DAT_800c302b)[DAT_1f800000 * 0x84] = uVar10;
    }
  }
  iVar7 = iVar8 * 0x10000 >> 0x10;
  iVar9 = iVar7 * 10;
  if (DAT_800c51e0._2_1_ == (&DAT_8009559c)[iVar9]) {
    if (iVar7 == 8) {
      uVar4 = GetSelectedItemType();
      DAT_1f80000c = (uVar4 & 3) + 8;
      iVar7 = DAT_1f80000c * 10;
      DAT_1f8003d0 = (int)*(short *)(&DAT_800955a0 + iVar7);
      DAT_1f8003d4 = (int)*(short *)(&DAT_800955a2 + iVar7);
      DAT_1f8003d8 = (int)*(short *)(&DAT_800955a4 + iVar7);
      iVar7 = SetMotionKeyframe((&DAT_8009559d)[iVar7],(&DAT_8009559e)[iVar7],0,DAT_800c51bc + 0x70c
                                ,&DAT_1f8003d0,0);
      DAT_1f800010 = iVar7;
    }
    else {
      DAT_1f8003d0 = (int)*(short *)(&DAT_800955a0 + iVar9);
      DAT_1f8003d4 = (int)*(short *)(&DAT_800955a2 + iVar9);
      DAT_1f8003d8 = (int)*(short *)(&DAT_800955a4 + iVar9);
      iVar7 = SetMotionKeyframe((&DAT_8009559d)[iVar9],(&DAT_8009559e)[iVar9],0,DAT_800c51bc + 0x70c
                                ,&DAT_1f8003d0,0);
      DAT_1f80000c = iVar7;
    }
    (&DAT_800c3028)[iVar7 * 0x84] = uVar10;
  }
  if ((iVar8 * 0x10000 >> 0x10 == 1) && ((DAT_800c51e0._2_1_ == 7 || (DAT_800c51e0._2_1_ == 9)))) {
    ApplyWeaponDamage(DAT_80095488);
  }
  if (((byte)(&DAT_80095474)[iVar8 * 0x10000 >> 0x10] < DAT_800c51e0._2_1_) &&
     ((DAT_800c8680 & 0x100) == 0)) {
    DAT_800c51a8._2_2_ = 0x13;
  }
  iVar7 = iVar8 * 0x10000 >> 0x10;
  if (((uint)DAT_800c51e0._2_1_ == (byte)(&DAT_80095474)[iVar7] - 2) && (iVar7 == 1)) {
    Sound_PlaySfxAtPos(1,0xb,0,&DAT_800c5158);
  }
  iVar8 = iVar8 * 0x10000 >> 0x10;
  if ((((byte)(&DAT_80095474)[iVar8] < DAT_800c51e0._2_1_) && (iVar8 == 1)) &&
     (((((DAT_800c529a & 0xa0) != 0 && ((DAT_800c8680 & 5) == 0)) ||
       (((DAT_800c529a & 0x80) != 0 && ((DAT_800c8680 & 1) == 0)))) ||
      (((DAT_800c529a & 0x20) != 0 && ((DAT_800c8680 & 4) == 0)))))) {
    DAT_800c51a8._2_2_ = 0x13;
    DAT_800c529a = DAT_800c529a & 0x1f | 0x40;
  }
  return;
}

// Action14_End @ 80041ff8
/* [game (recovered)] action_behavior 0x14: end the action and return to the idle state. */

void Action14_End(void)

{
  int iVar1;
  
  DAT_800c51a8._2_2_ = 0x13;
  if ((*(char *)((uint)DAT_800c8689 * 2 + DAT_800be8f0 + -1) == '\0') &&
     ((iVar1 = CheckFlagBank(&DAT_800c8700,0x7a), iVar1 == 0 ||
      (*(char *)((uint)DAT_800c8689 * 2 + DAT_800be8f0 + -2) != '\x05')))) {
    Sound_PlaySfxAtPos(1,9,0,&DAT_800c5158);
  }
  return;
}

// Action14_Step4 @ 8004209c
/* [game (recovered)] action_behavior 0x14 step 4: start the next clip and advance. */

void Action14_Step4(void)

{
  DAT_800c51a8._3_1_ = 4;
  DAT_800c51b0 = 3;
  DAT_800c51e0._2_1_ = 0;
  DAT_800c51e0._3_1_ = 0;
  DAT_800c51e6 = 1;
  DAT_800c51e0._1_1_ =
       ((char)DAT_800c529a >> 7) * -3 + '\x06' + ((DAT_800c529a & 0x20) != 0) * '\x06';
  Action14_Advance();
  return;
}

// Action14_Advance @ 80042128
/* [game] action_behavior 0x14: advance the current clip one step. */

void Action14_Advance(void)

{
  char cVar1;
  
  cVar1 = Entity_ApplyAnimationFrame(0,DAT_800c5280,DAT_800c5284,0x400);
  DAT_800c51a8._3_1_ = DAT_800c51a8._3_1_ + cVar1;
  return;
}

// Action14_Step6 @ 80042174
/* [game (recovered)] action_behavior 0x14 step 6: start the climb/reach clip and enter
   Action14_ClimbSequence. */

void Action14_Step6(void)

{
  DAT_800c51a8._3_1_ = 6;
  DAT_800c51e0._2_1_ = 0;
  DAT_800c51e0._3_1_ = 0;
  DAT_800c51b0 = 3;
  DAT_800c51e0._1_1_ = ((DAT_800c529a >> 4 & 2) + 0xe) - ((char)DAT_800c529a >> 7);
  Action14_ClimbSequence();
  return;
}

// Action14_ClimbSequence @ 800421e0
/* [game] action_behavior 0x14 step 7: climb/examine choreography - turns, checks the ground type
   and emits the climb keyframes. */

void Action14_ClimbSequence(void)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  
  DAT_1f80001c = (uint)DAT_800c529a;
  bVar1 = DAT_800c529a & 0x1f;
  DAT_800c529a = bVar1 | 0x40;
  if ((DAT_800c8680 & 0x10) != 0) {
    DAT_800c529a = bVar1 | 0x80;
  }
  if ((DAT_800c8680 & 0x20) != 0) {
    DAT_800c529a = DAT_800c529a & 0x1f | 0x20;
  }
  cVar2 = GetSelectedItemType();
  if (cVar2 == '\0') {
    Sound_PlaySfxAtPos(1,3,0,&DAT_800c5158);
    DAT_800c51a8._2_2_ = 0x13;
    return;
  }
  if ((uint)DAT_800c51e0._2_1_ % 0xf == 0) {
    Sound_PlaySfxAtPos(1,3,0,&DAT_800c5158);
    Sound_PlaySfxAtPos(1,4,0,&DAT_800c5158);
    SpawnAnimatedEffectSprite(0xc,200,0x32,0);
  }
  if ((DAT_800c51e0._2_1_ & 3) == 0) {
    DAT_1f8003d0 = 0x21c;
    DAT_1f8003d4 = 0x4ec;
    DAT_1f8003d8 = 0;
    SetMotionKeyframe(0xc,0,0,DAT_800c51bc + 0x70c,&DAT_1f8003d0,0);
  }
  iVar3 = (uint)DAT_800c8689 * 2 + DAT_800be8f0;
  *(char *)(iVar3 + -1) = *(char *)(iVar3 + -1) + -1;
  if (((DAT_1f80001c & 0x40) == 0) || ((DAT_800c529a & 0xa0) == 0)) {
    if (((DAT_1f80001c & 0xa0) != 0) && ((DAT_800c529a & 0x40) != 0)) {
      DAT_800c51e0._1_1_ =
           (char)((int)(DAT_1f80001c & 0x80) >> 7) * '\x03' + '\x05' +
           (char)((int)(DAT_1f80001c & 0x20) >> 5) * '\x06';
      DAT_800c529a = DAT_800c529a | 1;
      goto LAB_8004246c;
    }
    if ((DAT_1f80001c & 0xa0) == (DAT_800c529a & 0xa0)) {
      Entity_ApplyAnimationFrame(0,DAT_800c5280,DAT_800c5284,0x400);
      if ((DAT_800c8680 & 0x40) == 0) {
        DAT_800c51a8._2_2_ = 0x13;
        return;
      }
      if ((DAT_800c8680 & 2) == 0) {
        if ((DAT_800c8680 & 8) != 0) {
          DAT_800c5198 = DAT_800c5198 + -0x20;
          return;
        }
        return;
      }
      DAT_800c5198 = DAT_800c5198 + 0x20;
      return;
    }
  }
  DAT_800c51e0._1_1_ =
       ((char)DAT_800c529a >> 7) * -3 + '\x05' + ((DAT_800c529a & 0x20) != 0) * '\x06';
  DAT_800c529a = DAT_800c529a & 0xfe;
LAB_8004246c:
  DAT_800c51a8._2_2_ = CONCAT11(8,DAT_800c51a8._2_1_);
  return;
}

// Action14_Noop @ 80042518
/* [game (recovered)] action_behavior 0x14 step 8: empty stub. */

void Action14_Noop(void)

{
  return;
}

// Action14_Step9 @ 80042520
/* [game (recovered)] action_behavior 0x14 step 9: final clip and completion sound. */

void Action14_Step9(void)

{
  DAT_800c51a8._3_1_ = 9;
  DAT_800c51e0._2_1_ = 0;
  DAT_800c51e0._3_1_ = 0;
  DAT_800c51b0 = 3;
  Sound_PlaySfxAtPos(1,6,0,&DAT_800c5158);
  Action14_Advance2();
  return;
}

// Action14_Advance2 @ 80042580
/* [game] action_behavior 0x14: advance the final clip and watch for the cancel button. */

void Action14_Advance2(void)

{
  char cVar1;
  
  cVar1 = Entity_ApplyAnimationFrame(DAT_800c529a | 1,DAT_800c5280,DAT_800c5284,0x400);
  DAT_800c51a8._3_1_ = DAT_800c51a8._3_1_ + cVar1;
  if ((DAT_800c8680 & 5) != 0) {
    DAT_800c51a8._3_1_ = '\x05';
  }
  return;
}

// Action15_MoveDir @ 80042600
/* [game] action_behavior 0x15/0x16: directional move action with the aim flag in DAT_1F80001C. */

void Action15_MoveDir(void)

{
  char cVar1;
  
  if (DAT_800c51a8._3_1_ != 1) {
    if (1 < DAT_800c51a8._3_1_) {
      if (DAT_800c51a8._3_1_ == 2) {
        DAT_800c51a8._2_2_ = 0x13;
        return;
      }
      return;
    }
    if (DAT_800c51a8._3_1_ != 0) {
      return;
    }
    DAT_800c51a8._2_2_ = CONCAT11(1,DAT_800c51a8._2_1_);
    DAT_800c51b0 = 3;
    DAT_800c51e0._2_1_ = 0;
    DAT_800c51ae = 0;
    DAT_800c51e6 = 1;
    if ((DAT_800c3004 & 1) != 0) {
      Sound_PlayFootstep(0,0);
    }
  }
  cVar1 = Entity_ApplyAnimationFrame(DAT_1f80001c,DAT_800c5280,DAT_800c5284,0x400);
  DAT_800c51a8._2_2_ = CONCAT11(DAT_800c51a8._3_1_ + cVar1,DAT_800c51a8._2_1_);
  if ((DAT_800c8680 & 5) != 0) {
    DAT_800c51a8._2_2_ = 0x13;
    return;
  }
  return;
}

// Action16_Turn @ 800426f4
/* [game] action_behavior 0x17: turn-in-place action. */

void Action16_Turn(void)

{
  int iVar1;
  
  if ((DAT_800c8680 & 2) != 0) {
    DAT_800c5198 = DAT_800c5198 + 0x50;
  }
  if ((DAT_800c8680 & 8) != 0) {
    DAT_800c5198 = DAT_800c5198 + -0x50;
  }
  if (DAT_800c51a8._3_1_ == '\0') {
    DAT_800c51a8._2_2_ = CONCAT11(1,DAT_800c51a8._2_1_);
    DAT_800c51e0._1_1_ = 5;
    DAT_800c51b0 = 3;
    DAT_800c51e6 = 1;
    if ((DAT_800c3004 & 1) != 0) {
      Sound_PlayFootstep(0,0);
    }
  }
  iVar1 = Entity_ApplyAnimationFrame(1,DAT_800c5280,DAT_800c5284,0x400);
  if (iVar1 != 0) {
    DAT_800c51a8._1_1_ = 0;
    DAT_800c51a8._2_2_ = 0;
    DAT_800c51e6 = 0;
  }
  return;
}

// Action17_WeaponAnim @ 800427f4
/* [game] action_behavior 0x18: per-weapon animation dispatch through the table at 0x8009561C. */

void Action17_WeaponAnim(void)

{
  ushort uVar1;
  int iVar2;
  
  if (DAT_800c51a8._3_1_ != 1) {
    if (1 < DAT_800c51a8._3_1_) {
      if (DAT_800c51a8._3_1_ != 2) {
        return;
      }
      Entity_ApplyAnimationFrame(0,DAT_800c5280,DAT_800c5284,0x200);
      if (DAT_800c51b0 != '\0') {
        return;
      }
      DAT_800c51a8._2_2_ = 0x13;
      DAT_800c5200 = DAT_800c5200 & 0x7f;
      DAT_800cab00 = DAT_800cab00 | 0x40;
      return;
    }
    if (DAT_800c51a8._3_1_ != 0) {
      return;
    }
    DAT_800c51a8._2_2_ = CONCAT11(1,DAT_800c51a8._2_1_);
    DAT_800c51e0._1_1_ = 0xe;
    DAT_800c51b0 = '\x03';
    DAT_800c51e6 = 1;
    DAT_800c51e0._2_1_ = 0;
    DAT_800c51e0._3_1_ = 0;
    DAT_800c5200 = DAT_800c5200 | 0x80;
    DAT_800cab00 = DAT_800cab00 & 0xffbf;
    if ((DAT_800c3004 & 1) != 0) {
      Sound_PlayFootstep(0,0);
    }
  }
  (**(code **)(&DAT_8009561c + (uint)DAT_800c5126 * 4))();
  iVar2 = Entity_ApplyAnimationFrame(0,DAT_800c5280,DAT_800c5284,0x400);
  uVar1 = DAT_800cab00;
  if (iVar2 != 0) {
    DAT_800c51a8._2_2_ = 0x13;
    DAT_800c5200 = DAT_800c5200 & 0x7f;
    uVar1 = DAT_800cab00 | 0x40;
    if (6 < DAT_800c5126) {
      DAT_800c51a8._2_2_ = 0x218;
      DAT_800c51b0 = '\a';
      DAT_800c51e0._1_1_ = 7;
      DAT_800c5200 = DAT_800c5200 | 0x80;
      DAT_800c51e0._2_1_ = 0;
      DAT_800c51e0._3_1_ = 0;
      uVar1 = DAT_800cab00 & 0xffbf;
    }
  }
  DAT_800cab00 = uVar1;
  return;
}

// Action19_Turn2 @ 80042c20
/* [game] action_behavior 0x1A: turn/reach action variant of Action15_MoveDir. */

void Action19_Turn2(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  if ((DAT_800c51a8._3_1_ != '\0') && ((DAT_800cf850 & 4) != 0)) {
    SelectNextTarget();
  }
  if (DAT_800c51a8._3_1_ == 1) {
LAB_80042cb4:
    uVar2 = DAT_800c5280;
    uVar3 = DAT_800c5284;
    if (DAT_800c51b0 == '\0') {
      DAT_800c51a8._2_2_ = CONCAT11(2,DAT_800c51a8._2_1_);
      DAT_800c51e0._3_1_ = 0;
      DAT_800c51e0._2_1_ = 0;
      DAT_800c51b0 = 7;
      DAT_800c51e0._1_1_ =
           (((DAT_800c5126 + -1) * '\x03' + '\x05') - ((char)DAT_800c529a >> 7)) +
           (char)((DAT_800c529a & 0x20) >> 4);
      if ((DAT_800c3004 & 1) == 0) {
        DAT_800c51b0 = 7;
        DAT_800c51e0._2_1_ = 0;
        DAT_800c51e0._3_1_ = 0;
        return;
      }
      Sound_PlayFootstep(0,0);
      return;
    }
  }
  else {
    if (DAT_800c51a8._3_1_ < 2) {
      if (DAT_800c51a8._3_1_ != 0) goto LAB_80042dfc;
      DAT_800c51e6 = 1;
      DAT_800c51b0 = '\0';
      DAT_800c51a8._2_2_ = CONCAT11(1,DAT_800c51a8._2_1_);
      goto LAB_80042cb4;
    }
    if (DAT_800c51a8._3_1_ != 2) goto LAB_80042dfc;
    uVar2 = DAT_800c51b4;
    uVar3 = DAT_800c51b8;
    if (DAT_800c51b0 == '\0') {
      DAT_800c51a8._2_2_ = CONCAT11(1,DAT_800c51a8._2_1_);
      DAT_800c51b0 = 7;
      DAT_800c51e0._1_1_ =
           ((char)DAT_800c529a >> 7) * -3 + '\a' + ((DAT_800c529a & 0x20) != 0) * '\x06';
      DAT_800c51e0._2_1_ = 0;
      DAT_800c51e0._3_1_ = 0;
      return;
    }
  }
  Entity_ApplyAnimationFrame(0,uVar2,uVar3,0x200);
LAB_80042dfc:
  DAT_1f80001c = (DAT_800c5125 & 1) * 0x20 + 0xf0;
  iVar1 = Player_TurnTowardPoint(DAT_800c51dc + 0x34,0x200);
  if (iVar1 == 0) {
    DAT_1f80001c = (DAT_800c5125 & 1) * 0x20 + 0xc0;
  }
  Player_TurnTowardPointFlipped(DAT_800c51dc + 0x34,DAT_1f80001c);
  iVar1 = Player_TurnTowardPoint(DAT_800c51dc + 0x34,0x20);
  if (iVar1 == 0) {
    DAT_800c51a8._2_2_ = 0x13;
  }
  return;
}

// Action18_Short @ 80042e9c
/* [game] action_behavior 0x19: short one-shot action and sound. */

void Action18_Short(void)

{
  short sVar1;
  
  if (DAT_800c51a8._3_1_ == '\0') {
    DAT_800c51a8._2_2_ = CONCAT11(1,DAT_800c51a8._2_1_);
    DAT_800c51e8 = 0xf;
    Sound_PlaySfxAtPos(1,9,0,&DAT_800c5158);
    if ((DAT_800c3004 & 1) != 0) {
      Sound_PlayFootstep(0,0);
    }
  }
  sVar1 = DAT_800c51e8;
  DAT_800c51e8 = DAT_800c51e8 + -1;
  if (sVar1 == 0) {
    DAT_800c51a8._2_2_ = 0x13;
  }
  return;
}

// PlayerState23_Aim @ 80042f38
/* [game (recovered)] animationId 23: enter aim. Selects the nearest target with SelectNearestTarget
   (FUN_8003f25c), switches on the aim cursor and waits for the aim animation. */

void PlayerState23_Aim(void)

{
  int iVar1;
  
  if (DAT_800c51a8._3_1_ == '\0') {
    DAT_800c51a8._2_2_ = CONCAT11(1,DAT_800c51a8._2_1_);
    DAT_800c51e0._1_1_ = 5;
    DAT_800c51b0 = 3;
    DAT_800c51e0._2_1_ = 0;
    DAT_800c51ae = 0;
    DAT_800c51e6 = 1;
    DAT_800c51e8 = 0;
    if (DAT_800953e8 == '\0') goto LAB_80043080;
    DAT_800c529c = SelectNearestTarget(0);
  }
  if (DAT_800953e8 != '\0') {
    DAT_800c529c = DAT_800c529c | 2;
    if ((DAT_800cf84c & 4) != 0) {
      DAT_800c529c = 0;
    }
    if (DAT_800c529c == 3) {
      DAT_1f80001c = (DAT_800c5125 & 1) * 0x20 + 0xf0;
      iVar1 = Player_TurnTowardPoint(DAT_800c51dc + 0x34,0x200);
      if (iVar1 == 0) {
        DAT_1f80001c = (DAT_800c5125 & 1) * 0x20 + 0xc0;
      }
      Player_TurnTowardPointFlipped(DAT_800c51dc + 0x34,DAT_1f80001c);
    }
  }
LAB_80043080:
  iVar1 = Entity_ApplyAnimationFrame(0,DAT_800c5280,DAT_800c5284,0x400);
  if (iVar1 != 0) {
    DAT_800c51a8._2_2_ = 0x13;
    DAT_800c51b0 = 0;
  }
  Entity_TransformSubObjects(0);
  if ((DAT_800c8680 & 2) == 0) {
    if ((DAT_800c8680 & 8) != 0) {
      DAT_800c5198 = DAT_800c5198 + -0x20;
    }
  }
  else {
    DAT_800c5198 = DAT_800c5198 + 0x20;
  }
  return;
}

// PlayerState24_AimDirection @ 80043118
/* [game (recovered)] animationId 24: aim direction selection. Picks the up/straight/down clip from
   the entity flags and the pad, rotates the body and advances the aim animation. */

void PlayerState24_AimDirection(void)

{
  byte bVar1;
  
  DAT_1f80001c = (uint)DAT_800c5124;
  bVar1 = DAT_800c5124 & 0x1f | 0x40;
  if ((DAT_800c8680 & 0x10) != 0) {
    bVar1 = DAT_800c5124 & 0x1f | 0x80;
  }
  DAT_800c5124 = bVar1;
  if ((DAT_800c8680 & 0x20) != 0) {
    DAT_800c5124 = DAT_800c5124 & 0x1f | 0x20;
  }
  DAT_800c529a = DAT_800c529a & 0xfd;
  if (DAT_800c51a8._3_1_ == '\0') {
    if (DAT_800c51b0 == '\0') {
      DAT_800c51a8._2_2_ = CONCAT11(1,DAT_800c51a8._2_1_);
      DAT_800c51e0._2_1_ = 0;
      DAT_800c51e0._3_1_ = 0;
      DAT_800c51b0 = '\x0f';
      DAT_800c51e6 = 1;
      DAT_800c51e0._1_1_ =
           (char)((DAT_800c5124 & 0x80) >> 6) + (char)((DAT_800c5124 & 0x20) >> 3) + '\n';
      if ((DAT_800c3004 & 1) != 0) {
        Sound_PlayFootstep(0,0);
      }
    }
    Entity_ApplyAnimationFrame(0,DAT_800c5280,DAT_800c5284,0x100);
  }
  if (DAT_800c51b0 == '\0') {
    DAT_800c51a8._2_2_ = DAT_800c51a8._2_2_ & 0xff;
    DAT_800c51e0._2_1_ = 0;
    DAT_800c51e0._3_1_ = 0;
    DAT_800c51b0 = '\x0f';
    DAT_800c51e6 = 1;
    DAT_800c51e0._1_1_ =
         (char)((DAT_800c5124 & 0x80) >> 6) + (char)((DAT_800c5124 & 0x20) >> 3) + '\t';
  }
  Entity_ApplyAnimationFrame(0,DAT_800c5280,DAT_800c5284,0x100);
  Entity_TransformSubObjects(1);
  if (DAT_800c51e8 != 0) {
    DAT_800c51e8 = DAT_800c51e8 + -1;
  }
  if (((DAT_800c8680 & 0x40) == 0) || (DAT_800c51e8 != 0)) {
    if ((DAT_800c8680 & 0x100) == 0) {
      DAT_800c51a8._2_2_ = 0x15;
    }
    else if ((DAT_800c8680 & 2) == 0) {
      if ((DAT_800c8680 & 8) != 0) {
        DAT_800c5198 = DAT_800c5198 + -0x48 + (DAT_800c5125 & 1) * 0x10;
      }
    }
    else {
      DAT_800c5198 = DAT_800c5198 + 0x48 + (DAT_800c5125 & 1) * -0x10;
    }
  }
  else {
    DAT_800c51a8._2_2_ = 0x14;
    DAT_800c51e8 = 10;
  }
  return;
}

// PlayerState25_FireWeapon @ 800433d4
/* [game (recovered)] animationId 25: fire. Checks the weapon distance/line, selects the target
   object, emits the muzzle keyframe (SetMotionKeyframe(0x17,...)) and the gunshot effect, then
   returns to the idle state. */

void PlayerState25_FireWeapon(void)

{
  undefined1 *puVar1;
  uint uVar2;
  int iVar3;
  undefined1 auStack_18 [4];
  undefined1 auStack_14 [4];
  undefined1 auStack_10 [8];
  
  puVar1 = auStack_18 + 3;
  uVar2 = (uint)puVar1 & 3;
  *(uint *)(puVar1 + -uVar2) =
       *(uint *)(puVar1 + -uVar2) & -1 << (uVar2 + 1) * 8 | DAT_80010634 >> (3 - uVar2) * 8;
  auStack_18 = (undefined1  [4])DAT_80010634;
  puVar1 = auStack_14 + 3;
  uVar2 = (uint)puVar1 & 3;
  *(uint *)(puVar1 + -uVar2) =
       *(uint *)(puVar1 + -uVar2) & -1 << (uVar2 + 1) * 8 | DAT_80010638 >> (3 - uVar2) * 8;
  auStack_14 = (undefined1  [4])DAT_80010638;
  puVar1 = auStack_10 + 3;
  uVar2 = (uint)puVar1 & 3;
  *(uint *)(puVar1 + -uVar2) =
       *(uint *)(puVar1 + -uVar2) & -1 << (uVar2 + 1) * 8 | DAT_8001063c >> (3 - uVar2) * 8;
  auStack_10._0_4_ = DAT_8001063c;
  if (DAT_800c51a8._3_1_ == '\0') {
    DAT_800c51a8._2_2_ = CONCAT11(1,DAT_800c51a8._2_1_);
    DAT_800c51e0._2_1_ = 0;
    DAT_800c51e0._3_1_ = 0;
    DAT_800c51b0 = 3;
    DAT_800c51e6 = 1;
    DAT_800c51e0._1_1_ = ((char)((DAT_800c5124 & 0x20) >> 4) + '\x06') - ((char)DAT_800c5124 >> 7);
  }
  if ((DAT_800c51e0._2_1_ == 7) && ((*(byte *)(DAT_800cab14 + 0xbf) & 1) != 0)) {
    Sound_PlaySfxAtPos(1,0,0,&DAT_800c5158);
  }
  if (((DAT_800c3004 & 1) != 0) && (1000 < DAT_800c515c - *(int *)(DAT_800bc280 + 0x38))) {
    if (DAT_800c51e0._1_1_ == 7) {
      if (DAT_800c51e0._2_1_ < 3) {
        DAT_1f8003d4 = *(undefined4 *)(DAT_801fec10 + 0x18);
        DAT_1f8003d8 = *(undefined4 *)(DAT_801fec10 + 0x1c);
        DAT_1f8003dc = *(undefined4 *)(DAT_801fec10 + 0x20);
        DAT_1f8003d0 = 0x96;
        SetMotionKeyframe(0x17,8,0,DAT_800c51bc + 0x70c,&DAT_1f8003d0,0);
      }
      if ((DAT_800c51e0._2_1_ == 0) && (*(char *)(DAT_800cab14 + 0xbf) == '\0')) {
        Sound_PlayFootstep(1,0);
      }
    }
    else {
      if ((DAT_800c51e0._2_1_ & 1) == 0) {
        DAT_1f8003d4 = *(undefined4 *)(DAT_801fec10 + 0x18);
        DAT_1f8003d8 = *(undefined4 *)(DAT_801fec10 + 0x1c);
        DAT_1f8003dc = *(undefined4 *)(DAT_801fec10 + 0x20);
        DAT_1f8003d0 = 0x96;
        SetMotionKeyframe(0x17,8,0,DAT_800c51bc + 0x70c,&DAT_1f8003d0,0);
      }
      if ((DAT_800c51e0._2_1_ == 0) && (*(char *)(DAT_800cab14 + 0xbf) == '\0')) {
        Sound_PlaySfxAtPos(1,2,0,&DAT_800c5158);
      }
    }
  }
  DAT_800c51ae = 0;
  iVar3 = ((DAT_800c5125 & 1) * 3 + (DAT_800c51e0._1_1_ - 6)) * 2;
  if (((((byte)(DAT_800c51e0._2_1_ - auStack_18[iVar3]) < (byte)auStack_18[iVar3 + 1]) &&
       ((DAT_800c529a & 2) == 0)) && (iVar3 = ApplyWeaponDamage(1), iVar3 != 0)) &&
     (((SpawnEffectSpriteB(5,0x96,0), DAT_800c51e0._1_1_ != 6 || (DAT_800c52a5 == '\b')) ||
      ((DAT_800c52a5 == '\r' || (DAT_800c5431 == '\x13')))))) {
    DAT_800c529a = DAT_800c529a | 2;
  }
  iVar3 = Entity_ApplyAnimationFrame(0,DAT_800c5280,DAT_800c5284,0x400);
  if (iVar3 != 0) {
    DAT_800c51a8._2_2_ = 0x13;
  }
  Entity_TransformSubObjects(0);
  return;
}

// PlayerState26_Recoil @ 800437b0
/* [game (recovered)] animationId 26: recoil/settle state; nudges the facing and returns to
   animationId 1. */

void PlayerState26_Recoil(void)

{
  int iVar1;
  
  if ((DAT_800c8680 & 2) != 0) {
    DAT_800c5198 = DAT_800c5198 + 0x50;
  }
  if ((DAT_800c8680 & 8) != 0) {
    DAT_800c5198 = DAT_800c5198 + -0x50;
  }
  if (DAT_800c51a8._3_1_ == '\0') {
    DAT_800c51a8._2_2_ = CONCAT11(1,DAT_800c51a8._2_1_);
    DAT_800c51e0._1_1_ = 5;
    DAT_800c51b0 = 3;
    DAT_800c51e0._2_1_ = 0;
    DAT_800c51e0._3_1_ = 0;
    DAT_800c51e6 = 1;
  }
  iVar1 = Entity_ApplyAnimationFrame(1,DAT_800c5280,DAT_800c5284,0x400);
  if (iVar1 != 0) {
    DAT_800c51a8._1_1_ = 0;
    DAT_800c51a8._2_2_ = 0;
  }
  Entity_TransformSubObjects(0);
  return;
}

// PlayerState27_TargetScan @ 800438a0
/* [game (recovered)] animationId 27: target scan. Cycles targets with SelectNextTarget
   (FUN_8003f508), positions the reticle sprite and ends the aim. */

void PlayerState27_TargetScan(void)

{
  int iVar1;
  
  if ((DAT_800c51a8._3_1_ != '\0') && ((DAT_800cf850 & 4) != 0)) {
    SelectNextTarget();
  }
  if (DAT_800c51a8._3_1_ == 1) {
LAB_80043974:
    if (DAT_800c51b0 == '\0') {
      DAT_800c51a8._2_2_ = CONCAT11(2,DAT_800c51a8._2_1_);
      DAT_800c51e0._2_1_ = 0;
      DAT_800c51e0._3_1_ = 0;
      DAT_800c51b0 = '\x0f';
      DAT_800c51e0._1_1_ =
           (char)((DAT_800c5124 & 0x80) >> 6) + (char)((DAT_800c5124 & 0x20) >> 3) + '\n';
      if ((DAT_800c3004 & 1) != 0) {
        Sound_PlayFootstep(0,0);
      }
    }
    Entity_ApplyAnimationFrame(0,DAT_800c5280,DAT_800c5284,0x100);
  }
  else {
    if (DAT_800c51a8._3_1_ < 2) {
      if (DAT_800c51a8._3_1_ != 0) goto LAB_80043a94;
      DAT_800c51a8._2_2_ = CONCAT11(1,DAT_800c51a8._2_1_);
      DAT_800c51e0._2_1_ = 0;
      DAT_800c51e0._3_1_ = 0;
      DAT_800c51b0 = '\x0f';
      DAT_800c51e6 = 1;
      DAT_800c51e0._1_1_ =
           (char)((DAT_800c5124 & 0x80) >> 6) + (char)((DAT_800c5124 & 0x20) >> 3) + '\t';
      goto LAB_80043974;
    }
    if (DAT_800c51a8._3_1_ != 2) goto LAB_80043a94;
    if (DAT_800c51b0 == '\0') {
      DAT_800c51a8._2_2_ = CONCAT11(1,DAT_800c51a8._2_1_);
      DAT_800c51e0._2_1_ = 0;
      DAT_800c51e0._3_1_ = 0;
      DAT_800c51b0 = '\x0f';
      DAT_800c51e0._1_1_ =
           (char)((DAT_800c5124 & 0x80) >> 6) + (char)((DAT_800c5124 & 0x20) >> 3) + '\t';
    }
  }
  Entity_ApplyAnimationFrame(0,DAT_800c5280,DAT_800c5284,0x100);
LAB_80043a94:
  DAT_1f80001c = (DAT_800c5125 & 1) * 0x20 + 0xf0;
  iVar1 = Player_TurnTowardPoint(DAT_800c51dc + 0x34,0x200);
  if (iVar1 == 0) {
    DAT_1f80001c = (DAT_800c5125 & 1) * 0x20 + 0xc0;
  }
  Player_TurnTowardPointFlipped(DAT_800c51dc + 0x34,DAT_1f80001c);
  iVar1 = Player_TurnTowardPoint(DAT_800c51dc + 0x34,0x20);
  if (iVar1 == 0) {
    DAT_800c51a8._2_2_ = 0x13;
  }
  return;
}

// PlayerDeathSequence @ 80043b34
/* [game] Death sequence: sets the death animation, applies the knockdown velocity, plays the death
   sound and returns animationId 4 (dead). */

void PlayerDeathSequence(void)

{
  undefined1 *puVar1;
  uint uVar2;
  uint *puVar3;
  undefined1 uVar4;
  char cVar5;
  undefined1 auStack_10 [4];
  undefined4 uStack_c;
  
  puVar1 = auStack_10 + 3;
  uVar2 = (uint)puVar1 & 3;
  *(uint *)(puVar1 + -uVar2) =
       *(uint *)(puVar1 + -uVar2) & -1 << (uVar2 + 1) * 8 | DAT_80010640 >> (3 - uVar2) * 8;
  auStack_10 = (undefined1  [4])DAT_80010640;
  uVar2 = (int)&uStack_c + 3U & 3;
  puVar3 = (uint *)(((int)&uStack_c + 3U) - uVar2);
  *puVar3 = *puVar3 & -1 << (uVar2 + 1) * 8 | DAT_80010644 >> (3 - uVar2) * 8;
  uStack_c = DAT_80010644;
  if (DAT_800c51a8._3_1_ != 1) {
    if (1 < DAT_800c51a8._3_1_) {
      if (DAT_800c51a8._3_1_ == 2) {
        if (((DAT_800c8660 != 0x501) && (DAT_800c8660 != 0x903)) && (DAT_800c8660 != 0x704)) {
          TextPrim_SetTpageAndColor(DAT_800cab14 + 0xe4,1,2,0xffff50);
          TextPrim_OffsetUV(DAT_800cab14 + 0xe4,0xffffff9c,0xffffff9c);
          DAT_800c51a8._3_1_ = 3;
          DAT_800c51ae = 0x80;
          return;
        }
      }
      else {
        if (DAT_800c51a8._3_1_ != 3) {
          return;
        }
        TextPrim_OffsetUV(DAT_800cab14 + 0xe4,0x10,0x10);
        DAT_800c51e8 = DAT_800c51e8 + -1;
        if (DAT_800c51e8 != 0x20) {
          return;
        }
      }
      DAT_800c51a8._0_1_ = 4;
      return;
    }
    if (DAT_800c51a8._3_1_ != 0) {
      return;
    }
    DAT_800c51e6 = *(undefined2 *)(auStack_10 + (DAT_800c5125 & 1) * 4);
    DAT_800c51a8._3_1_ = 1;
    uVar4 = (undefined1)DAT_800c51e0;
    DAT_800c51e0 = (uint)CONCAT11(4,uVar4);
    Sound_PlaySfxAtPos(3,3,0,&DAT_800c5158);
    DAT_800c51e8 = 0xb4;
    DAT_800c51ae = 1;
    DAT_800c51b0 = 0;
    DAT_800cab00 = DAT_800cab00 & 0xffbf;
    SpawnEffectSprite(0xf,0);
    SpawnAnimatedEffectSprite(0x14,0,0xfa,0);
    SpawnAnimatedEffectSprite(0x50,0xfa,0,0x14);
  }
  if ((DAT_800c51e0 & 0xffff0000) == 0x1190000) {
    Sound_PlayFootstep(2,0);
  }
  cVar5 = Entity_ApplyAnimationFrame(0,DAT_800c51b4,DAT_800c51b8,0x400);
  DAT_800c51a8._3_1_ = DAT_800c51a8._3_1_ + cVar5;
  Player_FaceTarget(*(undefined2 *)(auStack_10 + (DAT_800c5125 & 1) * 4 + 2));
  return;
}

// UpdateHeadLookAt @ 80043f48
/* [game] Head/upper-body look-at solver. Rotates the neck and torso joints toward the look-at
   target stored at entity+0xCC..+0xD4, clamped by the look-at flags and yaw/pitch steps. */

void UpdateHeadLookAt(void)

{
  byte *pbVar1;
  int *piVar2;
  byte bVar3;
  byte bVar4;
  short sVar5;
  short sVar6;
  int iVar7;
  ushort uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  ushort uVar13;
  
  iVar7 = DAT_800cab14;
  if ((*(byte *)(DAT_800cab14 + 0xd8) & 0x10) == 0) {
    return;
  }
  if ((*(byte *)(DAT_800cab14 + 0xd8) & 0x40) != 0) {
    if ((*(uint *)(DAT_800cab14 + 0xd4) & 0x10000) == 0) {
      pbVar1 = (byte *)(DAT_800cab14 + 0xd8);
      *(uint *)(DAT_800cab14 + 0xd4) = *(uint *)(DAT_800cab14 + 0xd4) << 1 | 0x10000;
      *(byte *)(iVar7 + 0xd8) = *pbVar1 | 0x20;
    }
    if (((*(byte *)(DAT_800cab14 + 0xd8) & 0x40) != 0) && (*(short *)(DAT_800cab14 + 0xd4) == 0)) {
      *(byte *)(DAT_800cab14 + 0xd8) = *(byte *)(DAT_800cab14 + 0xd8) & 0x1c;
    }
  }
  iVar7 = DAT_800cab14;
  if ((*(byte *)(DAT_800cab14 + 0xd8) & 0x80) != 0) {
    piVar2 = (int *)(DAT_800cab14 + 0xb8);
    *(undefined4 *)(DAT_800cab14 + 0xcc) = *(undefined4 *)(*(int *)(DAT_800cab14 + 0xb8) + 0x34);
    *(int *)(iVar7 + 0xd0) = *(int *)(*piVar2 + 0x38) + -0xa28;
    *(undefined4 *)(iVar7 + 0xd4) = *(undefined4 *)(*(int *)(iVar7 + 0xb8) + 0x3c);
  }
  iVar7 = (*(byte *)(DAT_800cab14 + 0xd8) & 1) * *(int *)(DAT_800cab14 + 0xcc);
  bVar3 = *(byte *)(DAT_800cab14 + 0xd9);
  uVar12 = (uint)bVar3;
  bVar4 = *(byte *)(DAT_800cab14 + 0xda);
  uVar13 = (ushort)bVar4;
  iVar11 = *(int *)(DAT_800cab14 + 0x98) + (uint)*(byte *)(DAT_800cab14 + 0xdd) * 0x7c;
  if ((*(byte *)(DAT_800cab14 + 0xd8) & 0x20) == 0) {
    iVar7 = GetPlayerAngleToPoint
                      (*(int *)(DAT_800cab14 + 0xcc),*(undefined4 *)(DAT_800cab14 + 0xd4));
    iVar7 = (iVar7 - *(short *)(DAT_800cab14 + 0x74) & 0xfffU) *
            (*(byte *)(DAT_800cab14 + 0xd8) & 1);
  }
  sVar6 = *(short *)(iVar11 + 0x76);
  uVar9 = (uint)sVar6;
  iVar10 = (int)(short)iVar7;
  if (((iVar10 - uVar9) + uVar12 & 0xfff) < uVar12 << 1) {
    *(short *)(iVar11 + 0x76) = (short)iVar7;
    if (0x590 < (iVar10 + 0x2c8U & 0xfff)) {
      *(short *)(iVar11 + 0x76) = sVar6;
    }
    iVar7 = DAT_800cab14;
    if ((*(uint *)(DAT_800cab14 + 0xd8) & 0x41) == 0x41) {
      piVar2 = (int *)(DAT_800cab14 + 0xd4);
      *(int *)(DAT_800cab14 + 0xcc) = 0x1000 - *(int *)(DAT_800cab14 + 0xcc);
      *(int *)(iVar7 + 0xd4) = *piVar2 + -1;
    }
    goto LAB_800441c8;
  }
  if (iVar10 == 0) {
    if ((uVar9 & 0xfff) < 0x801) {
      uVar8 = sVar6 - (ushort)bVar3 & 0xfff;
    }
    else {
      uVar8 = sVar6 + (ushort)bVar3 & 0xfff;
    }
  }
  else {
    if ((iVar7 - uVar9 & 0xfff) < 0x800) {
      uVar12 = uVar9 + uVar12 & 0xfff;
      *(short *)(iVar11 + 0x76) = (short)uVar12;
      if ((uVar12 - 0x2c8 & 0xfff) < 0xa70) {
        *(undefined2 *)(iVar11 + 0x76) = 0x2c8;
      }
      goto LAB_800441c8;
    }
    uVar12 = uVar9 - uVar12 & 0xfff;
    *(short *)(iVar11 + 0x76) = (short)uVar12;
    if ((uVar12 + 0x2c8 & 0xfff) < 0x591) goto LAB_800441c8;
    uVar8 = 0xd38;
  }
  *(ushort *)(iVar11 + 0x76) = uVar8;
LAB_800441c8:
  sVar6 = (ushort)((*(byte *)(DAT_800cab14 + 0xd8) & 2) != 0) *
          (short)*(undefined4 *)(DAT_800cab14 + 0xd0);
  if ((*(byte *)(DAT_800cab14 + 0xd8) & 0x20) == 0) {
    iVar7 = *(int *)(DAT_800cab14 + 0xcc) - *(int *)(iVar11 + 0x58);
    iVar10 = *(int *)(DAT_800cab14 + 0xd4) - *(int *)(iVar11 + 0x60);
    uVar12 = SquareRoot0(iVar7 * iVar7 + iVar10 * iVar10);
    iVar7 = (uint)*(ushort *)(DAT_800cab14 + 0xd0) - (uint)*(ushort *)(iVar11 + 0x5c);
    uVar8 = (ushort)((*(byte *)(DAT_800cab14 + 0xd8) & 2) != 0);
    if (iVar7 * 0x10000 < 1) {
      sVar6 = uVar8 << 10;
    }
    else {
      sVar6 = uVar8 * 0xc00;
    }
    uVar12 = uVar12 & 0xffff;
    if (uVar12 != 0) {
      iVar7 = iVar7 * 0x10000 >> 4;
      if (uVar12 == 0) {
        trap(0x1c00);
      }
      if ((uVar12 == 0xffffffff) && (iVar7 == -0x80000000)) {
        trap(0x1800);
      }
      iVar7 = catan(iVar7 / (int)uVar12);
      sVar6 = (short)iVar7 * (ushort)((*(byte *)(DAT_800cab14 + 0xd8) & 2) != 0);
    }
  }
  sVar5 = *(short *)(iVar11 + 0x78);
  if ((ushort)((sVar6 - sVar5) + uVar13 & 0xfff) < (ushort)(uVar13 << 1)) {
    *(short *)(iVar11 + 0x78) = sVar6;
    if (0x270 < (sVar6 + 0x138U & 0xfff)) {
      *(short *)(iVar11 + 0x78) = sVar5;
    }
    if ((*(uint *)(DAT_800cab14 + 0xd8) & 0x41) == 0x40) {
      *(byte *)(DAT_800cab14 + 0xd8) = *(byte *)(DAT_800cab14 + 0xd8) ^ 2;
      *(int *)(DAT_800cab14 + 0xd4) = *(int *)(DAT_800cab14 + 0xd4) + -1;
    }
  }
  else {
    if ((sVar5 - sVar6 & 0xfffU) < 0x801) {
      uVar13 = sVar5 - uVar13 & 0xfff;
      *(ushort *)(iVar11 + 0x78) = uVar13;
      if ((uVar13 + 0x138 & 0xfff) < 0x939) {
        return;
      }
      sVar6 = bVar4 + uVar13;
    }
    else {
      uVar13 = uVar13 + sVar5 & 0xfff;
      *(ushort *)(iVar11 + 0x78) = uVar13;
      if (0x6c7 < (uVar13 - 0x138 & 0xfff)) {
        return;
      }
      sVar6 = uVar13 - bVar4;
    }
    *(short *)(iVar11 + 0x78) = sVar6;
  }
  return;
}

// UpdateWeaponAimHeight @ 800444d8
/* [game] Weapon aim-height correction. Builds the joint matrices for the upper body and sets the
   aim-up/aim-down flag from the target height. */

void UpdateWeaponAimHeight(void)

{
  byte bVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  
  iVar4 = *(int *)(DAT_800cab14 + 0x98);
  RotMatrix((SVECTOR *)(DAT_800cab14 + 0x72),(MATRIX *)(DAT_800cab14 + 0x20));
  GsMulCoord0((MATRIX *)(DAT_800cab14 + 0x20),(MATRIX *)(iVar4 + 0x24),(MATRIX *)&DAT_1f8003e0);
  GsMulCoord3((MATRIX *)&DAT_1f8003e0,(MATRIX *)(iVar4 + 0x480));
  GsMulCoord3((MATRIX *)&DAT_1f8003e0,(MATRIX *)(iVar4 + 0x4fc));
  GsMulCoord3((MATRIX *)&DAT_1f8003e0,(MATRIX *)(iVar4 + 0x578));
  bVar1 = DAT_800c5124 & 0x1f;
  DAT_800c5124 = bVar1 | 0x40;
  if (DAT_800c5126 != 10) {
    iVar4 = (DAT_800c5125 & 1) * 8;
    sVar3 = *(short *)(&DAT_80095644 + iVar4) + (short)DAT_800c515c;
    sVar2 = *(short *)(&DAT_80095646 + iVar4) + (short)DAT_800c515c;
    if ((DAT_800c5126 < 6) && (DAT_800c5126 != 3)) {
      sVar3 = *(short *)(&DAT_80095648 + iVar4) + (short)DAT_800c515c;
      sVar2 = *(short *)(&DAT_8009564a + iVar4) + (short)DAT_800c515c;
    }
    if (DAT_1f8003f8 < sVar3) {
      DAT_800c5124 = bVar1 | 0x80;
    }
    if (sVar2 < DAT_1f8003f8) {
      DAT_800c5124 = DAT_800c5124 & 0x1f | 0x20;
    }
  }
  return;
}

// GetSelectedItemType @ 8004467c
/* [game] Returns a code derived from the currently selected inventory slot (DAT_800C8689, array
   0x800BE8F0, 2 bytes per slot): 0 for knife/no item, the item's flag byte for id 6, 4 for id 0xA,
   6 for id 5, with story-flag fallbacks 0x7E/0x7A. Used by the door/ladder action handlers and
   script opcode 96. (Corrects the Part 7 name GetGroundType - this reads the inventory, not a
   terrain grid.) */

byte GetSelectedItemType(void)

{
  int iVar1;
  
  if (DAT_800c8689 != 0) {
    iVar1 = (uint)DAT_800c8689 * 2 + DAT_800be8f0;
    if (*(char *)(iVar1 + -2) != '\x01') {
      if (*(char *)(iVar1 + -2) == '\x06') {
        return *(byte *)(iVar1 + -1);
      }
      if ((*(byte *)(iVar1 + -1) & 0x7f) != 0) {
        return *(byte *)(iVar1 + -1) & 0x7f;
      }
      iVar1 = CheckFlagBank(&DAT_800c8700,0x7e);
      if ((iVar1 != 0) &&
         (iVar1 = (uint)DAT_800c8689 * 2 + DAT_800be8f0, *(char *)(iVar1 + -2) == '\n')) {
        *(undefined1 *)(iVar1 + -1) = 4;
        return 4;
      }
      iVar1 = CheckFlagBank(&DAT_800c8700,0x7a);
      if (iVar1 == 0) {
        return 0;
      }
      iVar1 = (uint)DAT_800c8689 * 2 + DAT_800be8f0;
      if (*(char *)(iVar1 + -2) == '\x05') {
        *(undefined1 *)(iVar1 + -1) = 6;
        return 6;
      }
    }
  }
  return 0;
}

// CheckMeleeAttackHit @ 80044938
/* [game] Knife/melee hit test. Builds the attack wedge from the player position and facing, tests
   every live room object, and on a hit spawns the blood keyframes and returns 1. */

undefined4 CheckMeleeAttackHit(void)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  VECTOR local_50;
  VECTOR local_40;
  VECTOR VStack_30;
  
  if (DAT_800c5126 < 6) {
    bVar1 = DAT_800c5126 == 3;
    iVar6 = DAT_800cab10 + (uint)DAT_800c8662 * 0x2c;
    iVar2 = *(int *)(iVar6 + 0x9c);
    iVar7 = *(int *)(iVar6 + 0xa0);
    iVar9 = *(int *)(iVar6 + 0xa4);
    iVar10 = *(int *)(iVar6 + 0xa8);
    iVar3 = *(int *)(iVar6 + 0xac);
    iVar6 = *(int *)(iVar6 + 0xb0);
    iVar8 = iVar6 - iVar9;
    iVar11 = iVar10 - iVar2;
    if (iVar8 < 1) {
      DAT_1f80001c = 0x400;
    }
    else {
      DAT_1f80001c = 0xc00;
    }
    if (iVar11 != 0) {
      iVar8 = iVar8 * 0x1000;
      if (iVar11 == 0) {
        trap(0x1c00);
      }
      if ((iVar11 == -1) && (iVar8 == -0x80000000)) {
        trap(0x1800);
      }
      iVar8 = catan(iVar8 / iVar11);
      iVar4 = 0x1000;
      if (iVar11 < 0) {
        iVar4 = 0x800;
      }
      DAT_1f80001c = iVar4 - iVar8;
    }
    iVar8 = DAT_800c51bc;
    iVar11 = (uint)bVar1 * 0xa0;
    iVar4 = iVar11 + 0xa0;
    DAT_1f8003c8 = (short)iVar4;
    DAT_1f8003ca = 0;
    DAT_1f8003cc = 0;
    DAT_1f8003e0 = DAT_800bc4c8;
    DAT_1f8003e4 = DAT_800bc4cc;
    DAT_1f8003e8 = DAT_800bc4d0;
    DAT_1f8003ec = DAT_800bc4d4;
    DAT_1f8003f0 = DAT_800bc4d8;
    DAT_1f8003f4 = DAT_800bc4dc;
    DAT_1f8003f8 = DAT_800bc4e0;
    DAT_1f8003fc = DAT_800bc4e4;
    RotMatrixY(DAT_1f80001c + 0x400,(MATRIX *)&DAT_1f8003e0);
    ApplyMatrixSV((MATRIX *)&DAT_1f8003e0,(SVECTOR *)&DAT_1f8003c8,(SVECTOR *)&DAT_1f8003c8);
    local_50.vx = ((DAT_1f8003c8 + iVar2) - *(int *)(iVar8 + 0x720)) / 0x12;
    local_50.vz = ((DAT_1f8003cc + iVar9) - *(int *)(iVar8 + 0x728)) / 0x12;
    local_50.vy = ((iVar4 + iVar7) - *(int *)(iVar8 + 0x724)) / 0x12;
    local_40.vx = ((iVar2 - DAT_1f8003c8) - *(int *)(iVar8 + 0x720)) / 0x12;
    local_40.vz = ((iVar9 - DAT_1f8003cc) - *(int *)(iVar8 + 0x728)) / 0x12;
    DAT_1f8003c8 = ((ushort)bVar1 * 0x10 + (ushort)bVar1 * 8 + (ushort)bVar1) * 0x10;
    DAT_1f8003ca = 1000;
    DAT_1f8003cc = 0;
    local_40.vy = ((iVar11 + -0xa0 + iVar7) - *(int *)(iVar8 + 0x724)) / 0x12;
    ApplyMatrix((MATRIX *)(iVar8 + 0x70c),(SVECTOR *)&DAT_1f8003c8,&VStack_30);
    OuterProduct0(&VStack_30,&local_50,&local_50);
    OuterProduct0(&VStack_30,&local_40,&local_40);
    if (local_50.vy < 0) {
      if ((local_40.vy & 0x80000000U) != 0) {
        return 0;
      }
      if (((local_50.vx ^ local_40.vx) & 0x80000000U) == 0) {
        return 0;
      }
      if (((local_50.vz ^ local_40.vz) & 0x80000000U) != 0) {
        DAT_1f8003d0 = iVar10 - iVar2;
        DAT_1f8003d4 = iVar3 - iVar7;
        DAT_1f8003d8 = iVar6 - iVar9;
        VectorNormal((VECTOR *)&DAT_1f8003d0,(VECTOR *)&DAT_1f8003d0);
        uVar5 = rand();
        if (DAT_1f8003d0 < 0) {
          DAT_1f8003d0 = DAT_1f8003d0 + 7;
        }
        DAT_1f8003d0 = ((DAT_1f8003d0 >> 3) + iVar2) - ((uVar5 & 0xff) - 0x80);
        uVar5 = rand();
        if (DAT_1f8003d4 < 0) {
          DAT_1f8003d4 = DAT_1f8003d4 + 7;
        }
        DAT_1f8003d4 = ((DAT_1f8003d4 >> 3) + iVar7) - ((uVar5 & 0xff) - 0x80);
        uVar5 = rand();
        if (DAT_1f8003d8 < 0) {
          DAT_1f8003d8 = DAT_1f8003d8 + 7;
        }
        DAT_1f8003d8 = ((DAT_1f8003d8 >> 3) + iVar9) - ((uVar5 & 0xff) - 0x80);
        SetMotionKeyframe(5,0x12,0,DAT_801fec10,&DAT_1f8003d0,0);
        if (bVar1 == 0) {
          return 1;
        }
        uVar5 = rand();
        DAT_1f8003d0 = (DAT_1f8003d0 + 0x100) - (uVar5 & 0x1ff);
        uVar5 = rand();
        DAT_1f8003d4 = (DAT_1f8003d4 + 0x100) - (uVar5 & 0x1ff);
        uVar5 = rand();
        DAT_1f8003d8 = (DAT_1f8003d8 + 0x100) - (uVar5 & 0x1ff);
        SetMotionKeyframe(5,0x12,0,DAT_801fec10,&DAT_1f8003d0,0);
        uVar5 = rand();
        DAT_1f8003d0 = (DAT_1f8003d0 + 0x100) - (uVar5 & 0x1ff);
        uVar5 = rand();
        DAT_1f8003d4 = (DAT_1f8003d4 + 0x100) - (uVar5 & 0x1ff);
        uVar5 = rand();
        DAT_1f8003d8 = (DAT_1f8003d8 + 0x100) - (uVar5 & 0x1ff);
        SetMotionKeyframe(5,0x12,0,DAT_801fec10,&DAT_1f8003d0,0);
        uVar5 = rand();
        DAT_1f8003d0 = (DAT_1f8003d0 + 0x100) - (uVar5 & 0x1ff);
        uVar5 = rand();
        DAT_1f8003d4 = (DAT_1f8003d4 + 0x100) - (uVar5 & 0x1ff);
        uVar5 = rand();
        DAT_1f8003d8 = (DAT_1f8003d8 + 0x100) - (uVar5 & 0x1ff);
        SetMotionKeyframe(5,0x12,0,DAT_801fec10,&DAT_1f8003d0,0);
        return 1;
      }
    }
  }
  return 0;
}

// PlayerState8_ActionBehavior @ 80044fc0
/* [game (recovered)] animationId 8: dispatches action_behavior through the 10-entry
   player_behavior_table at 0x80095674 (twice when flag 0x2 is set, plus a FUN_80043e04 look-at pass
   when flag 0x4). */

void PlayerState8_ActionBehavior(void)

{
  (*(code *)(&PTR_Behavior0_PlayAnim_80095674)[DAT_800c51a8._2_1_])();
  if ((DAT_800c5204 & 2) != 0) {
    (*(code *)(&PTR_Behavior0_PlayAnim_80095674)[DAT_800c51a8._2_1_])();
  }
  if ((DAT_800c5204 & 4) != 0) {
    Entity_TransformSubObjects((DAT_800c5204 & 8) != 0);
  }
  return;
}

// Behavior0_PlayAnim @ 80045064
/* [game (recovered)] action_behavior 0: starts a one-shot animation from the four per-state clip
   pairs and steps it. */

void Behavior0_PlayAnim(void)

{
  ushort uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  switch(DAT_800c51a8._3_1_) {
  case 0:
    DAT_800c51a8._3_1_ = 1;
    DAT_800c51e0._2_1_ = 0;
    DAT_800c51e0._3_1_ = 0;
    DAT_800c51e0._1_1_ = 0;
    DAT_800c51b0 = 3;
  case 1:
    uVar1 = DAT_800c5204 & 1;
    uVar2 = DAT_800c51b4;
    uVar3 = DAT_800c51b8;
    goto LAB_800451e4;
  case 2:
    Player_LoadSubModelFile(DAT_800c5126,0xe,&DAT_800ea800,&DAT_800f2200);
    uVar2 = DAT_800c51b4;
    uVar3 = DAT_800c51b8;
    break;
  case 3:
    Player_LoadSubModelFile(DAT_800c5126,0xe,&DAT_800ea800,&DAT_800f2200);
    uVar2 = DAT_800c5280;
    uVar3 = DAT_800c5284;
    break;
  case 4:
    Player_LoadSubModelFile(DAT_800c5126,0xe,&DAT_800ea800,&DAT_800f2200);
    uVar2 = DAT_800c5288;
    uVar3 = DAT_800c528c;
    break;
  case 5:
    Player_LoadSubModelFile(DAT_800c5126,0xe,&DAT_800ea800,&DAT_800f2200);
    uVar2 = DAT_800c5290;
    uVar3 = DAT_800c5294;
    break;
  default:
    goto switchD_80045090_caseD_6;
  }
  uVar1 = 0;
  DAT_800c51a8._3_1_ = 6;
LAB_800451e4:
  Entity_ApplyAnimationFrame(uVar1,uVar2,uVar3,0x400);
switchD_80045090_caseD_6:
  return;
}

// Behavior1_Sequence @ 800451fc
/* [game (recovered)] action_behavior 1: runs a multi-step animation sequence (steps 0..0x3E) with
   per-step sounds and rotation. */

void Behavior1_Sequence(void)

{
  bool bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  
  switch(DAT_800c51a8._3_1_) {
  case '\0':
    DAT_800c51e0._2_1_ = 0;
    DAT_800c51e0._3_1_ = 0;
    DAT_800c51b0 = 7;
    DAT_800c51e6 = 0;
    if ((DAT_800c5204 & 0x20) != 0) {
      DAT_800c51b0 = 0;
    }
    uVar5 = (uint)DAT_800c51e0._1_1_;
    if (uVar5 < 0x3e) {
      if (uVar5 < 0x10) {
        DAT_800c51a8._3_1_ = (&DAT_80095654)[uVar5 * 2] + '\x01';
        DAT_800c51e0._1_1_ = (&DAT_80095655)[uVar5 * 2];
      }
      else {
        DAT_800c51a8._3_1_ = '\x03';
      }
    }
    else {
      DAT_800c51a8._3_1_ = '\x04';
      DAT_800c51e0._1_1_ = DAT_800c51e0._1_1_ - 0x3e;
    }
    break;
  case '\x01':
    uVar2 = DAT_800c51b8;
    uVar3 = DAT_800c51b4;
    goto joined_r0x800453f0;
  case '\x02':
    if (((DAT_800c5204 & 0x80) == 0) ||
       (bVar1 = DAT_800c51e8 != 0, DAT_800c51e8 = DAT_800c51e8 + -1, bVar1)) {
      iVar4 = Entity_ApplyAnimationFrame(DAT_800c5204 & 1,DAT_800c5280,DAT_800c5284,0x200);
      if (iVar4 != 0) {
        DAT_800c5198 = DAT_800c5198 + DAT_800c5202;
        DAT_800c51a8._3_1_ = 5;
        DAT_800c51e0._1_1_ = DAT_800c51e0._1_1_ + 5;
        return;
      }
      return;
    }
    break;
  case '\x03':
    uVar2 = DAT_800c528c;
    uVar3 = DAT_800c5288;
joined_r0x800453f0:
    if (((DAT_800c5204 & 0x80) == 0) ||
       (bVar1 = DAT_800c51e8 != 0, DAT_800c51e8 = DAT_800c51e8 + -1, bVar1)) {
      iVar4 = Entity_ApplyAnimationFrame(DAT_800c5204 & 1,uVar3,uVar2,0x200);
      if (iVar4 != 0) {
        DAT_800c5198 = DAT_800c5198 + DAT_800c5202;
        DAT_800c51a8._3_1_ = 5;
        return;
      }
      return;
    }
    break;
  case '\x04':
    if (((DAT_800c5204 & 0x80) == 0) ||
       (bVar1 = DAT_800c51e8 != 0, DAT_800c51e8 = DAT_800c51e8 + -1, bVar1)) {
      iVar4 = Entity_ApplyAnimationFrame(DAT_800c5204 & 1,DAT_800c5290,DAT_800c5294,0x200);
      if (iVar4 != 0) {
        DAT_800c5198 = DAT_800c5198 + DAT_800c5202;
        DAT_800c51a8._3_1_ = 5;
        DAT_800c51e0._1_1_ = DAT_800c51e0._1_1_ + 0x3e;
        return;
      }
      return;
    }
    break;
  case '\x05':
    FlagSet(&DAT_800c3008,DAT_800c51ff);
    DAT_800c5202 = 0;
    if ((DAT_800c5204 & 0x10) != 0) {
      DAT_800c51a8._3_1_ = '\0';
    }
  default:
    goto switchD_80045228_default;
  }
  DAT_800c51e8 = 1;
switchD_80045228_default:
  return;
}

// Behavior2_Interact @ 80045564
/* [game (recovered)] action_behavior 2: approach/interact - rotates toward the object, steps
   forward, and when within 0x95 units sets the action-complete flag. */

void Behavior2_Interact(void)

{
  byte bVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  
  bVar1 = *(byte *)(DAT_800cab14 + 0x87);
  if (bVar1 != 1) {
    if (1 < bVar1) {
      if (bVar1 == 2) {
        *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
        *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
        *(undefined1 *)(DAT_800cab14 + 0xbd) = 2;
        *(undefined1 *)(DAT_800cab14 + 0x87) = 3;
        *(undefined1 *)(DAT_800cab14 + 0x8c) = 3;
      }
      else if (bVar1 != 3) {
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
      Player_TurnTowardPointFlipped(&DAT_1f8003d0,(int)DAT_800c5202);
      Entity_ApplyAnimationFrame(DAT_800c5204 & 1,DAT_800c5280,DAT_800c5284,0x400);
      Player_FaceTarget(0);
      iVar3 = *(int *)(DAT_800cab14 + 0x34) - (uint)*(ushort *)(DAT_800cab14 + 0xc6);
      iVar4 = *(int *)(DAT_800cab14 + 0x3c) - (uint)*(ushort *)(DAT_800cab14 + 200);
      lVar5 = SquareRoot0(iVar3 * iVar3 + iVar4 * iVar4);
      if (0x95 < lVar5) {
        return;
      }
      FlagSet(&DAT_800c3008,DAT_800c51ff);
      if ((DAT_800c5200 & 0x80) != 0) {
        return;
      }
      *(undefined4 *)(DAT_800cab14 + 0x84) = 1;
      return;
    }
    if (bVar1 != 0) {
      return;
    }
    *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbd) = 2;
    *(undefined1 *)(DAT_800cab14 + 0x87) = 1;
    *(undefined1 *)(DAT_800cab14 + 0x8c) = 3;
  }
  DAT_1f8003d0 = (uint)*(ushort *)(DAT_800cab14 + 0xc6);
  DAT_1f8003d8 = (uint)*(ushort *)(DAT_800cab14 + 200);
  DAT_1f8003d4 = 0;
  sVar2 = Player_TurnTowardPoint(&DAT_1f8003d0,(int)DAT_800c5202);
  *(short *)(DAT_800cab14 + 0x74) = *(short *)(DAT_800cab14 + 0x74) + sVar2;
  Entity_ApplyAnimationFrame(DAT_800c5204 & 1,DAT_800c5280,DAT_800c5284,0x400);
  iVar3 = Player_TurnTowardPoint(&DAT_1f8003d0,0x16a);
  if (iVar3 == 0) {
    *(undefined1 *)(DAT_800cab14 + 0x87) = 2;
  }
  return;
}

// Behavior3_UseItem @ 80045814
/* [game (recovered)] action_behavior 3: use/examine animation; plays the reach and completion
   sounds, checks the distance and sets the action-complete flag. */

void Behavior3_UseItem(void)

{
  short sVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  
  iVar2 = DAT_800cab14;
  switch(*(undefined1 *)(DAT_800cab14 + 0x87)) {
  case 0:
    *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbd) = 2;
    *(undefined1 *)(DAT_800cab14 + 0x87) = 1;
    *(undefined1 *)(DAT_800cab14 + 0x8c) = 3;
  case 1:
    DAT_1f8003d0 = (uint)*(ushort *)(DAT_800cab14 + 0xc6);
    DAT_1f8003d8 = (uint)*(ushort *)(DAT_800cab14 + 200);
    DAT_1f8003d4 = 0;
    sVar1 = Player_TurnTowardPoint(&DAT_1f8003d0,(int)DAT_800c5202);
    *(short *)(DAT_800cab14 + 0x74) = *(short *)(DAT_800cab14 + 0x74) + sVar1;
    Entity_ApplyAnimationFrame(DAT_800c5204 & 1,DAT_800c5280,DAT_800c5284,0x400);
    iVar2 = Player_TurnTowardPoint(&DAT_1f8003d0,0x16a);
    if (iVar2 == 0) {
      *(undefined1 *)(DAT_800cab14 + 0x87) = 2;
    }
    break;
  case 2:
    *(undefined2 *)(DAT_800cab14 + 0xc2) = 0xd2;
    *(undefined1 *)(iVar2 + 0xbe) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbd) = 3;
    *(undefined1 *)(DAT_800cab14 + 0x87) = 3;
    *(undefined1 *)(DAT_800cab14 + 0x8c) = 3;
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
    Player_TurnTowardPointFlipped(&DAT_1f8003d0,(int)DAT_800c5202);
    Entity_ApplyAnimationFrame(DAT_800c5204 & 1,DAT_800c5280,DAT_800c5284,0x400);
    Player_FaceTarget(0);
    iVar2 = *(int *)(DAT_800cab14 + 0x34) - (uint)*(ushort *)(DAT_800cab14 + 0xc6);
    iVar3 = *(int *)(DAT_800cab14 + 0x3c) - (uint)*(ushort *)(DAT_800cab14 + 200);
    lVar4 = SquareRoot0(iVar2 * iVar2 + iVar3 * iVar3);
    if (lVar4 < 0xfa) {
      if ((DAT_800c5200 & 0x80) == 0) {
        *(undefined1 *)(DAT_800cab14 + 0x87) = 4;
      }
      else {
LAB_80045b84:
        FlagSet(&DAT_800c3008,DAT_800c51ff);
      }
    }
    break;
  case 4:
    *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbd) = 0;
    *(undefined1 *)(DAT_800cab14 + 0x87) = 5;
    *(undefined1 *)(DAT_800cab14 + 0x8c) = 3;
    *(undefined2 *)(DAT_800cab14 + 0xc4) = 0;
  case 5:
    Entity_ApplyAnimationFrame
              (DAT_800c5204 & 1,*(undefined4 *)(DAT_800cab14 + 0x90),
               *(undefined4 *)(DAT_800cab14 + 0x94),0x400);
    iVar2 = DAT_800cab14;
    sVar1 = *(short *)(DAT_800cab14 + 0xc4) + 1;
    *(short *)(DAT_800cab14 + 0xc4) = sVar1;
    if (3 < sVar1) {
      *(undefined1 *)(iVar2 + 0x87) = 6;
    }
    *(short *)(DAT_800cab14 + 0xc2) = *(short *)(DAT_800cab14 + 0xc2) + -0x1e;
    Player_FaceTarget(0);
    break;
  case 6:
    *(undefined4 *)(DAT_800cab14 + 0x84) = 1;
    goto LAB_80045b84;
  default:
    break;
  }
  return;
}

// Behavior4_Push @ 80045ba8
/* [game (recovered)] action_behavior 4: push-object animation (turns to the object, plays the push
   sound, finishes within 100 units). */

void Behavior4_Push(void)

{
  int iVar1;
  int iVar2;
  long lVar3;
  
  if (*(char *)(DAT_800cab14 + 0x87) == '\0') {
    DAT_800c51a8._3_1_ = 1;
    DAT_800c51e0._2_1_ = 0;
    DAT_800c51e0._3_1_ = 0;
    DAT_800c51b0 = 3;
    *(undefined1 *)(DAT_800cab14 + 0xbd) = 3;
  }
  else if (*(char *)(DAT_800cab14 + 0x87) != '\x01') {
    return;
  }
  if ((*(char *)(DAT_800cab14 + 0xbe) == '\b') || (*(char *)(DAT_800cab14 + 0xbe) == '\x16')) {
    Sound_PlayFootstep(0,0);
  }
  DAT_800c51e6 = 0x3c;
  if ((4 < *(byte *)(DAT_800cab14 + 0xbe)) || (*(byte *)(DAT_800cab14 + 0xbe) < 8)) {
    DAT_800c51e6 = 0x40;
  }
  DAT_1f8003d0 = (uint)*(ushort *)(DAT_800cab14 + 0xc6);
  DAT_1f8003d8 = (uint)*(ushort *)(DAT_800cab14 + 200);
  DAT_1f8003d4 = 0;
  *(ushort *)(DAT_800cab14 + 0x74) = *(short *)(DAT_800cab14 + 0x74) + 0x800U & 0xfff;
  Player_TurnTowardPointFlipped(&DAT_1f8003d0,(int)DAT_800c5202);
  *(short *)(DAT_800cab14 + 0x74) = *(short *)(DAT_800cab14 + 0x74) + -0x800;
  Entity_ApplyAnimationFrame(DAT_800c5204 & 1,DAT_800c51b4,DAT_800c51b8,0x400);
  Player_FaceTarget(0x800);
  iVar1 = *(int *)(DAT_800cab14 + 0x34) - (uint)*(ushort *)(DAT_800cab14 + 0xc6);
  iVar2 = *(int *)(DAT_800cab14 + 0x3c) - (uint)*(ushort *)(DAT_800cab14 + 200);
  lVar3 = SquareRoot0(iVar1 * iVar1 + iVar2 * iVar2);
  if ((lVar3 < 100) && (FlagSet(&DAT_800c3008,DAT_800c51ff), (DAT_800c5200 & 0x80) == 0)) {
    *(undefined4 *)(DAT_800cab14 + 0x84) = 1;
  }
  return;
}

// Behavior5_Pull @ 80045d9c
/* [game (recovered)] action_behavior 5: pull/lever animation variant of Behavior4_Push. */

void Behavior5_Pull(void)

{
  int iVar1;
  int iVar2;
  long lVar3;
  
  if (*(char *)(DAT_800cab14 + 0x87) == '\0') {
    DAT_800c51a8._3_1_ = 1;
    DAT_800c51b0 = 3;
    DAT_800c51e0._2_1_ = 0;
    DAT_800c51e0._3_1_ = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbd) = 2;
    DAT_800c51e6 = 0x1d;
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
  *(ushort *)(DAT_800cab14 + 0x74) = *(short *)(DAT_800cab14 + 0x74) + 0x800U & 0xfff;
  Player_TurnTowardPointFlipped(&DAT_1f8003d0,(int)DAT_800c5202);
  *(short *)(DAT_800cab14 + 0x74) = *(short *)(DAT_800cab14 + 0x74) + -0x800;
  Entity_ApplyAnimationFrame(DAT_800c5204 & 1,DAT_800c51b4,DAT_800c51b8,0x400);
  Player_FaceTarget(0x800);
  iVar1 = *(int *)(DAT_800cab14 + 0x34) - (uint)*(ushort *)(DAT_800cab14 + 0xc6);
  iVar2 = *(int *)(DAT_800cab14 + 0x3c) - (uint)*(ushort *)(DAT_800cab14 + 200);
  lVar3 = SquareRoot0(iVar1 * iVar1 + iVar2 * iVar2);
  if ((lVar3 < 100) && (FlagSet(&DAT_800c3008,DAT_800c51ff), (DAT_800c5200 & 0x80) == 0)) {
    *(undefined4 *)(DAT_800cab14 + 0x84) = 1;
  }
  return;
}

// Behavior6_Pickup @ 80045f74
/* [game (recovered)] action_behavior 6: pickup animation with a short reach event. */

void Behavior6_Pickup(void)

{
  byte bVar1;
  int iVar2;
  
  bVar1 = *(byte *)(DAT_800cab14 + 0x87);
  if (bVar1 != 1) {
    if (1 < bVar1) {
      if (bVar1 != 2) {
        return;
      }
      *(undefined4 *)(DAT_800cab14 + 0x84) = 1;
      FlagSet(&DAT_800c3008,DAT_800c51ff);
      return;
    }
    if (bVar1 != 0) {
      return;
    }
    *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbd) = 2;
    *(undefined1 *)(DAT_800cab14 + 0x87) = 1;
    *(undefined1 *)(DAT_800cab14 + 0x8c) = 3;
  }
  DAT_1f8003d0 = (uint)*(ushort *)(DAT_800cab14 + 0xc6);
  DAT_1f8003d8 = (uint)*(ushort *)(DAT_800cab14 + 200);
  DAT_1f8003d4 = 0;
  Player_TurnTowardPointFlipped(&DAT_1f8003d0,0x38);
  Entity_ApplyAnimationFrame(DAT_800c5204 & 1,DAT_800c5280,DAT_800c5284,0x400);
  iVar2 = Player_TurnTowardPoint(&DAT_1f8003d0,(int)DAT_800c5202);
  if (iVar2 == 0) {
    *(undefined1 *)(DAT_800cab14 + 0x87) = 2;
  }
  return;
}

// Behavior7_Turn @ 800460b0
/* [game (recovered)] action_behavior 7: turn/step animation, rotates the body by the attack
   direction. */

void Behavior7_Turn(void)

{
  byte bVar1;
  char cVar2;
  
  bVar1 = *(byte *)(DAT_800cab14 + 0x87);
  if (bVar1 != 1) {
    if (1 < bVar1) {
      if (bVar1 == 2) {
        FlagSet(&DAT_800c3008,DAT_800c51ff);
      }
      goto LAB_80046198;
    }
    if (bVar1 != 0) goto LAB_80046198;
    *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
    *(char *)(DAT_800cab14 + 0xbd) = *(char *)(DAT_800cab14 + 0xbd) + -5;
    *(undefined1 *)(DAT_800cab14 + 0x87) = 1;
    *(undefined1 *)(DAT_800cab14 + 0x8c) = 3;
  }
  cVar2 = Entity_ApplyAnimationFrame(DAT_800c5204 & 1,DAT_800c5280,DAT_800c5284,0x400);
  *(char *)(DAT_800cab14 + 0x87) = *(char *)(DAT_800cab14 + 0x87) + cVar2;
LAB_80046198:
  DAT_800c5198 = DAT_800c5198 + DAT_800c5202;
  return;
}

// Behavior8_End @ 800461c8
/* [game (recovered)] action_behavior 8: animation end tail (decrements the attack clip and
   finishes). */

void Behavior8_End(void)

{
  byte bVar1;
  char cVar2;
  
  bVar1 = *(byte *)(DAT_800cab14 + 0x87);
  if (bVar1 != 1) {
    if (1 < bVar1) {
      if (bVar1 != 2) {
        return;
      }
      FlagSet(&DAT_800c3008,DAT_800c51ff);
      return;
    }
    if (bVar1 != 0) {
      return;
    }
    *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
    *(char *)(DAT_800cab14 + 0xbd) = *(char *)(DAT_800cab14 + 0xbd) + -5;
    *(undefined1 *)(DAT_800cab14 + 0x87) = 1;
    *(undefined1 *)(DAT_800cab14 + 0x8c) = 3;
  }
  cVar2 = Entity_ApplyAnimationFrame(0,DAT_800c5280,DAT_800c5284,0x400);
  *(char *)(DAT_800cab14 + 0x87) = *(char *)(DAT_800cab14 + 0x87) + cVar2;
  return;
}

// Behavior9_End2 @ 800462b8
/* [game (recovered)] action_behavior 9: animation end tail variant of Behavior8_End. */

void Behavior9_End2(void)

{
  byte bVar1;
  char cVar2;
  
  bVar1 = *(byte *)(DAT_800cab14 + 0x87);
  if (bVar1 != 1) {
    if (1 < bVar1) {
      if (bVar1 != 2) {
        return;
      }
      *(undefined4 *)(DAT_800cab14 + 0x84) = 1;
      FlagSet(&DAT_800c3008,DAT_800c51ff);
      return;
    }
    if (bVar1 != 0) {
      return;
    }
    *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
    *(char *)(DAT_800cab14 + 0xbd) = *(char *)(DAT_800cab14 + 0xbd) + -5;
    *(undefined1 *)(DAT_800cab14 + 0x87) = 1;
    *(undefined1 *)(DAT_800cab14 + 0x8c) = 3;
  }
  cVar2 = Entity_ApplyAnimationFrame(1,DAT_800c5280,DAT_800c5284,0x400);
  *(char *)(DAT_800cab14 + 0x87) = *(char *)(DAT_800cab14 + 0x87) + cVar2;
  return;
}
