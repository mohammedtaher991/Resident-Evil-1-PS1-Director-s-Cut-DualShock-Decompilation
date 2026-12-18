// src/game/Player.c - STAGE3.EXE stage overlay
// Resident Evil Director's Cut DualShock (PS1 NTSC-U) - Ghidra decompilation
// Author:  Mohammed Taher
// https://github.com/mohammedtaher991/Resident-Evil-1-PS1-Director-s-Cut-DualShock-Decompilation
// 15 functions
// Addresses are virtual addresses in the loaded program.

// Player_TyrantHit00 @ 80128e0c
/* [function] Player reaction to the Tyrant heavy swing (PC player_tyrant_hit_00: 600-frame stagger,
   -0x514 blood anchor). */

void Player_TyrantHit00(void)

{
  char cVar1;
  
  if (DAT_800c51a8._3_1_ != 1) {
    if (1 < DAT_800c51a8._3_1_) {
      if (DAT_800c51a8._3_1_ == 2) {
        DAT_800c51a8 = 1;
        DAT_800c51ae = 0;
      }
      goto LAB_8012911c;
    }
    if (DAT_800c51a8._3_1_ != 0) goto LAB_8012911c;
    DAT_800c51a8 = CONCAT13(1,(undefined3)DAT_800c51a8);
    DAT_800c51e2 = 0;
    DAT_800c51e3 = 0;
    DAT_800c51b0 = 3;
    DAT_800c51e6 = 600;
    DAT_800c51ae = 1;
    DAT_801fec18 = DAT_801febbc;
    (*DAT_801febbc)(6,0);
    DAT_801fec18 = DAT_801febc4;
    (*DAT_801febc4)(8,0x50,200,3);
    DAT_801fec18 = DAT_801febc4;
    (*DAT_801febc4)(5,200,0,0xb);
  }
  if (DAT_800c51ac < 0x1f) {
    DAT_801fec18 = DAT_801fea24;
    (*DAT_801fea24)(DAT_800c51dc + 0x34,0x40);
  }
  if (DAT_800c51e2 == 3) {
    DAT_801fec18 = DAT_801feaa0;
    (*DAT_801feaa0)(3,DAT_800c51e1 + 1,0,&DAT_800c5158);
  }
  if (DAT_800c51e2 < 4) {
    DAT_1f8003d0 = *(undefined4 *)(DAT_801fec10 + 0x14);
    DAT_1f8003d8 = *(undefined4 *)(DAT_801fec10 + 0x1c);
    DAT_1f8003dc = *(undefined4 *)(DAT_801fec10 + 0x20);
    DAT_1f8003d4 = 800;
    DAT_801fec18 = DAT_801fea3c;
    (*DAT_801fea3c)(0,0,0,*(int *)(DAT_800c51dc + 0x98) + 0x424,&DAT_1f8003d0,0);
    DAT_1f8003d4 = 0xfffffaec;
    DAT_801fec18 = DAT_801fea3c;
    (*DAT_801fea3c)(0,0,0,&DAT_800c5144,&DAT_1f8003d0,0);
  }
  DAT_801fec18 = DAT_801fe9e4;
  cVar1 = (*DAT_801fe9e4)(0,DAT_800c5290,DAT_800c5294,0x400);
  DAT_800c51a8 = CONCAT13(DAT_800c51a8._3_1_ + cVar1,(undefined3)DAT_800c51a8);
LAB_8012911c:
  DAT_800c51e6 = DAT_800c51e6 + (ushort)DAT_800c51e2 * -0x28;
  if (DAT_800c51e6 < 0) {
    DAT_800c51e6 = 0;
  }
  DAT_801fec18 = DAT_801fea20;
  (*DAT_801fea20)((int)*(short *)(DAT_800c51dc + 0x74) - (DAT_800c5198 + -0xdf4));
  return;
}

// Player_TyrantHit01 @ 801291c4
/* [function] Player reaction to the Tyrant slash/thrust (PC player_tyrant_hit_01: 500-frame
   stagger, -0x5DC blood anchor). */

void Player_TyrantHit01(void)

{
  char cVar1;
  
  if (DAT_800c51a8._3_1_ != 1) {
    if (1 < DAT_800c51a8._3_1_) {
      if (DAT_800c51a8._3_1_ == 2) {
        DAT_800c51a8 = 1;
        DAT_800c51ae = 0;
      }
      goto LAB_801294d4;
    }
    if (DAT_800c51a8._3_1_ != 0) goto LAB_801294d4;
    DAT_800c51a8 = CONCAT13(1,(undefined3)DAT_800c51a8);
    DAT_800c51e2 = 0;
    DAT_800c51e3 = 0;
    DAT_800c51b0 = 3;
    DAT_800c51e6 = 500;
    DAT_800c51ae = 1;
    DAT_801fec18 = DAT_801febbc;
    (*DAT_801febbc)(6,0);
    DAT_801fec18 = DAT_801febc4;
    (*DAT_801febc4)(8,0x50,200,3);
    DAT_801fec18 = DAT_801febc4;
    (*DAT_801febc4)(5,200,0,0xb);
  }
  if (DAT_800c51ac < 0x1f) {
    DAT_801fec18 = DAT_801fea24;
    (*DAT_801fea24)(DAT_800c51dc + 0x34,0x40);
  }
  if (DAT_800c51e2 == 3) {
    DAT_801fec18 = DAT_801feaa0;
    (*DAT_801feaa0)(3,DAT_800c51e1 + 1,0,&DAT_800c5158);
  }
  if (DAT_800c51e2 < 4) {
    DAT_1f8003d0 = *(undefined4 *)(DAT_801fec10 + 0x14);
    DAT_1f8003d8 = *(undefined4 *)(DAT_801fec10 + 0x1c);
    DAT_1f8003dc = *(undefined4 *)(DAT_801fec10 + 0x20);
    DAT_1f8003d4 = 800;
    DAT_801fec18 = DAT_801fea3c;
    (*DAT_801fea3c)(0,0,0,*(int *)(DAT_800c51dc + 0x98) + 0x424,&DAT_1f8003d0,0);
    DAT_1f8003d4 = 0xfffffa24;
    DAT_801fec18 = DAT_801fea3c;
    (*DAT_801fea3c)(0,0,0,&DAT_800c5144,&DAT_1f8003d0,0);
  }
  DAT_801fec18 = DAT_801fe9e4;
  cVar1 = (*DAT_801fe9e4)(0,DAT_800c5290,DAT_800c5294,0x400);
  DAT_800c51a8 = CONCAT13(DAT_800c51a8._3_1_ + cVar1,(undefined3)DAT_800c51a8);
LAB_801294d4:
  DAT_800c51e6 = DAT_800c51e6 + (ushort)DAT_800c51e2 * -0x1e;
  if (DAT_800c51e6 < 0) {
    DAT_800c51e6 = 0;
  }
  DAT_801fec18 = DAT_801fea20;
  (*DAT_801fea20)((int)*(short *)(DAT_800c51dc + 0x74) - (DAT_800c5198 + -500));
  return;
}

// Player_TyrantHit02 @ 8012957c
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [function] Player reaction to the Tyrant knock-back (PC player_tyrant_hit_02: 900-frame
   knock-back, joint_move + Add_speedXZ(0x800)). */

void Player_TyrantHit02(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  char cVar6;
  
  switch(DAT_800c51a8 >> 0x18) {
  case 0:
    DAT_800c51a8 = CONCAT13(1,(undefined3)DAT_800c51a8);
    DAT_800c51e2 = 0;
    DAT_800c51e3 = 0;
    DAT_800c51e1 = 5;
    DAT_800c51b0 = 4;
    DAT_800c51e6 = 900;
    DAT_800c51ae = 1;
    DAT_801fec18 = DAT_801febbc;
    (*DAT_801febbc)(6,0);
    DAT_801fec18 = DAT_801febc4;
    (*DAT_801febc4)(8,0x50,200,3);
    DAT_801fec18 = DAT_801febc4;
    (*DAT_801febc4)(0x14,200,0,0xb);
  case 1:
    DAT_800c51e6 = DAT_800c51e6 + (ushort)DAT_800c51e2 * -0xc;
    if (DAT_800c51e2 == 3) {
      DAT_801fec18 = DAT_801feaa0;
      (*DAT_801feaa0)(3,2,0,&DAT_800c5158);
    }
    DAT_801fec18 = DAT_801fe9e4;
    cVar6 = (*DAT_801fe9e4)(0,DAT_800c5290,DAT_800c5294,0x400);
    DAT_800c51a8 = CONCAT13(DAT_800c51a8._3_1_ + cVar6,(undefined3)DAT_800c51a8);
    DAT_801fec18 = DAT_801fea20;
    (*DAT_801fea20)(0x800);
    uVar4 = DAT_800c5164;
    uVar3 = _DAT_800c5160;
    uVar2 = DAT_800c515c;
    uVar1 = _DAT_800c5158;
    DAT_801fec18 = DAT_801fe9f8;
    DAT_1f800000 = (*DAT_801fe9f8)(&DAT_800c5158,*(undefined2 *)(DAT_800c5128 + 10));
    _DAT_800c5158 = uVar1;
    DAT_800c515c = uVar2;
    _DAT_800c5160 = uVar3;
    DAT_800c5164 = uVar4;
    if (DAT_1f800000 != 0) {
      DAT_800c51a8 = CONCAT13(5,(undefined3)DAT_800c51a8);
      DAT_800c51ae = 0;
    }
    break;
  case 2:
    DAT_800c51a8 = CONCAT13(3,(undefined3)DAT_800c51a8);
    DAT_800c51e3 = 0;
    DAT_800c51e1 = 6;
    DAT_800c51b0 = 3;
    DAT_801fec18 = DAT_801feaa0;
    (*DAT_801feaa0)(2,0x1f,0,&DAT_800c5158);
  case 3:
    iVar5 = DAT_800c51bc;
    if (((DAT_800c51e2 & 1) == 0) && (DAT_800c51e2 < 10)) {
      DAT_1f8003d0 = *(int *)(DAT_801fec10 + 0x14);
      DAT_1f8003d4 = *(undefined4 *)(DAT_801fec10 + 0x18);
      DAT_1f8003d8 = *(undefined4 *)(DAT_801fec10 + 0x1c);
      DAT_1f8003dc = *(undefined4 *)(DAT_801fec10 + 0x20);
      DAT_801fec18 = DAT_801fea3c;
      (*DAT_801fea3c)(9,0x16,0,DAT_800c51bc + 0x2b0,&DAT_1f8003d0,0);
      DAT_801fec18 = DAT_801fea3c;
      (*DAT_801fea3c)(9,0x16,0,iVar5 + 0x424,&DAT_1f8003d0,0);
    }
    DAT_801fec18 = DAT_801fe9e4;
    cVar6 = (*DAT_801fe9e4)(0,DAT_800c5290,DAT_800c5294,0x400);
    DAT_800c51a8 = CONCAT13(DAT_800c51a8._3_1_ + cVar6,(undefined3)DAT_800c51a8);
    DAT_801fec18 = DAT_801fea20;
    (*DAT_801fea20)(0x800);
    DAT_800c51e6 = DAT_800c51e6 + -0xc;
    if (DAT_800c51e6 < 0) {
      DAT_800c51e6 = 0;
    }
    break;
  case 4:
    DAT_800c51a8 = 1;
    DAT_800c51ae = 0;
    break;
  case 5:
    DAT_800c51a8 = CONCAT13(6,(undefined3)DAT_800c51a8);
    DAT_800c51e2 = 0;
    DAT_800c51e3 = 0;
    DAT_800c51e1 = 3;
    DAT_800c51b0 = 3;
    DAT_801fec18 = DAT_801feaa0;
    (*DAT_801feaa0)(2,0x20,0,&DAT_800c5158);
    DAT_801fec18 = DAT_801feaa0;
    (*DAT_801feaa0)(3,2,0,&DAT_800c5158);
    iVar5 = DAT_800c51bc;
    DAT_1f8003d4 = *(undefined4 *)(DAT_801fec10 + 0x18);
    DAT_1f8003d8 = *(undefined4 *)(DAT_801fec10 + 0x1c);
    DAT_1f8003dc = *(undefined4 *)(DAT_801fec10 + 0x20);
    DAT_1f8003d0 = *(int *)(DAT_801fec10 + 0x14) + -400;
    DAT_801fec18 = DAT_801fea3c;
    (*DAT_801fea3c)(9,0x16,0,DAT_800c51bc + 0x2b0,&DAT_1f8003d0,0);
    DAT_801fec18 = DAT_801fea3c;
    (*DAT_801fea3c)(9,0x16,0,iVar5 + 0x424,&DAT_1f8003d0,0);
    DAT_801fec18 = DAT_801fea3c;
    (*DAT_801fea3c)(9,0x11,0,iVar5 + 0x44,&DAT_1f8003d0,0);
    DAT_801fec18 = DAT_801fea3c;
    (*DAT_801fea3c)(9,0x11,0,iVar5 + 0x1b8,&DAT_1f8003d0,0);
    DAT_801fec18 = DAT_801fea3c;
    (*DAT_801fea3c)(9,0x11,0,iVar5 + 0x32c,&DAT_1f8003d0,0);
    DAT_801fec18 = DAT_801febc4;
    (*DAT_801febc4)(5,100,0xfa,0);
    DAT_801fec18 = DAT_801febc4;
    (*DAT_801febc4)(0x1e,0xfa,0,5);
  case 6:
    DAT_801fec18 = DAT_801fe9e4;
    cVar6 = (*DAT_801fe9e4)(0,DAT_800c5290,DAT_800c5294,0x400);
    DAT_800c51a8 = CONCAT13(DAT_800c51a8._3_1_ + cVar6,(undefined3)DAT_800c51a8);
    break;
  case 7:
    DAT_800c51a8 = CONCAT13(8,(undefined3)DAT_800c51a8);
    DAT_800c51e3 = 0;
    DAT_800c51e1 = 4;
    DAT_800c51b0 = 3;
  case 8:
    DAT_801fec18 = DAT_801fe9e4;
    cVar6 = (*DAT_801fe9e4)(0,DAT_800c5290,DAT_800c5294,0x400);
    DAT_800c51a8 = CONCAT13(DAT_800c51a8._3_1_ + cVar6,(undefined3)DAT_800c51a8);
    break;
  case 9:
    DAT_800c51a8 = CONCAT13(10,(undefined3)DAT_800c51a8);
    DAT_800c51e3 = 0;
    DAT_800c51e1 = 4;
    DAT_800c51b0 = 3;
  case 10:
    DAT_801fec18 = DAT_801fe9e4;
    cVar6 = (*DAT_801fe9e4)(1,DAT_800c5280,DAT_800c5284,0x400);
    DAT_800c51a8 = CONCAT13(DAT_800c51a8._3_1_ + cVar6,(undefined3)DAT_800c51a8);
    break;
  case 0xb:
    DAT_800c51a8 = 1;
    DAT_800c51ae = 0;
    DAT_800c5124 = DAT_800c5124 & 0xfd;
  }
  return;
}

// caseD_0 @ 801295c8
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void switchD_801295c0::caseD_0(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  char cVar4;
  int unaff_s8;
  
  DAT_800c51a8._3_1_ = '\x01';
  DAT_800c51e2 = 0;
  DAT_800c51e3 = 0;
  DAT_800c51e1 = 5;
  DAT_800c51b0 = 4;
  DAT_800c51e6 = 900;
  DAT_800c51ae = 1;
  DAT_801fec18 = DAT_801febbc;
  (*DAT_801febbc)(6,0);
  DAT_801fec18 = DAT_801febc4;
  (*DAT_801febc4)(8,0x50,200,3);
  DAT_801fec18 = DAT_801febc4;
  (*DAT_801febc4)(0x14,200,0,0xb);
  DAT_800c51e6 = DAT_800c51e6 + (ushort)DAT_800c51e2 * -0xc;
  if (DAT_800c51e2 == 3) {
    DAT_801fec18 = DAT_801feaa0;
    (*DAT_801feaa0)(3,2,0,&DAT_800c5158);
  }
  DAT_801fec18 = DAT_801fe9e4;
  cVar4 = (*DAT_801fe9e4)(0,DAT_800c5290,DAT_800c5294,0x400);
  DAT_800c51a8._3_1_ = DAT_800c51a8._3_1_ + cVar4;
  DAT_801fec18 = DAT_801fea20;
  (*DAT_801fea20)(0x800);
  uVar3 = DAT_800c5164;
  uVar2 = _DAT_800c5160;
  uVar1 = DAT_800c515c;
  *(undefined4 *)(unaff_s8 + 0x20) = _DAT_800c5158;
  *(undefined4 *)(unaff_s8 + 0x24) = uVar1;
  *(undefined4 *)(unaff_s8 + 0x28) = uVar2;
  *(undefined4 *)(unaff_s8 + 0x2c) = uVar3;
  DAT_801fec18 = DAT_801fe9f8;
  DAT_1f800000 = (*DAT_801fe9f8)(&DAT_800c5158,*(undefined2 *)(DAT_800c5128 + 10));
  _DAT_800c5158 = *(undefined4 *)(unaff_s8 + 0x20);
  DAT_800c515c = *(undefined4 *)(unaff_s8 + 0x24);
  _DAT_800c5160 = *(undefined4 *)(unaff_s8 + 0x28);
  DAT_800c5164 = *(undefined4 *)(unaff_s8 + 0x2c);
  if (DAT_1f800000 != 0) {
    DAT_800c51a8._3_1_ = '\x05';
    DAT_800c51ae = 0;
  }
  return;
}

// caseD_1 @ 80129684
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void switchD_801295c0::caseD_1(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  char cVar4;
  int unaff_s8;
  
  DAT_800c51e6 = DAT_800c51e6 + (ushort)DAT_800c51e2 * -0xc;
  if (DAT_800c51e2 == 3) {
    DAT_801fec18 = DAT_801feaa0;
    (*DAT_801feaa0)(3,2,0,&DAT_800c5158);
  }
  DAT_801fec18 = DAT_801fe9e4;
  cVar4 = (*DAT_801fe9e4)(0,DAT_800c5290,DAT_800c5294,0x400);
  DAT_800c51a8._3_1_ = DAT_800c51a8._3_1_ + cVar4;
  DAT_801fec18 = DAT_801fea20;
  (*DAT_801fea20)(0x800);
  uVar3 = DAT_800c5164;
  uVar2 = _DAT_800c5160;
  uVar1 = DAT_800c515c;
  *(undefined4 *)(unaff_s8 + 0x20) = _DAT_800c5158;
  *(undefined4 *)(unaff_s8 + 0x24) = uVar1;
  *(undefined4 *)(unaff_s8 + 0x28) = uVar2;
  *(undefined4 *)(unaff_s8 + 0x2c) = uVar3;
  DAT_801fec18 = DAT_801fe9f8;
  DAT_1f800000 = (*DAT_801fe9f8)(&DAT_800c5158,*(undefined2 *)(DAT_800c5128 + 10));
  _DAT_800c5158 = *(undefined4 *)(unaff_s8 + 0x20);
  DAT_800c515c = *(undefined4 *)(unaff_s8 + 0x24);
  _DAT_800c5160 = *(undefined4 *)(unaff_s8 + 0x28);
  DAT_800c5164 = *(undefined4 *)(unaff_s8 + 0x2c);
  if (DAT_1f800000 != 0) {
    DAT_800c51a8._3_1_ = '\x05';
    DAT_800c51ae = 0;
  }
  return;
}

// caseD_2 @ 8012981c
void switchD_801295c0::caseD_2(void)

{
  char cVar1;
  int unaff_s8;
  
  DAT_800c51a8._3_1_ = '\x03';
  DAT_800c51e3 = 0;
  DAT_800c51e1 = 6;
  DAT_800c51b0 = 3;
  DAT_801fec18 = DAT_801feaa0;
  (*DAT_801feaa0)(2,0x1f,0,&DAT_800c5158);
  if (((DAT_800c51e2 & 1) == 0) && (DAT_800c51e2 < 10)) {
    *(undefined4 *)(unaff_s8 + 0x18) = DAT_800c51bc;
    DAT_1f8003d0 = *(undefined4 *)(DAT_801fec10 + 0x14);
    DAT_1f8003d4 = *(undefined4 *)(DAT_801fec10 + 0x18);
    DAT_1f8003d8 = *(undefined4 *)(DAT_801fec10 + 0x1c);
    DAT_1f8003dc = *(undefined4 *)(DAT_801fec10 + 0x20);
    DAT_801fec18 = DAT_801fea3c;
    (*DAT_801fea3c)(9,0x16,0,*(int *)(unaff_s8 + 0x18) + 0x2b0);
    DAT_801fec18 = DAT_801fea3c;
    (*DAT_801fea3c)(9,0x16,0,*(int *)(unaff_s8 + 0x18) + 0x424);
  }
  DAT_801fec18 = DAT_801fe9e4;
  cVar1 = (*DAT_801fe9e4)(0,DAT_800c5290,DAT_800c5294,0x400);
  DAT_800c51a8._3_1_ = DAT_800c51a8._3_1_ + cVar1;
  DAT_801fec18 = DAT_801fea20;
  (*DAT_801fea20)(0x800);
  DAT_800c51e6 = DAT_800c51e6 + -0xc;
  if (DAT_800c51e6 < 0) {
    DAT_800c51e6 = 0;
  }
  return;
}

// caseD_3 @ 80129874
void switchD_801295c0::caseD_3(void)

{
  char cVar1;
  int unaff_s8;
  
  if (((DAT_800c51e2 & 1) == 0) && (DAT_800c51e2 < 10)) {
    *(undefined4 *)(unaff_s8 + 0x18) = DAT_800c51bc;
    DAT_1f8003d0 = *(undefined4 *)(DAT_801fec10 + 0x14);
    DAT_1f8003d4 = *(undefined4 *)(DAT_801fec10 + 0x18);
    DAT_1f8003d8 = *(undefined4 *)(DAT_801fec10 + 0x1c);
    DAT_1f8003dc = *(undefined4 *)(DAT_801fec10 + 0x20);
    DAT_801fec18 = DAT_801fea3c;
    (*DAT_801fea3c)(9,0x16,0,*(int *)(unaff_s8 + 0x18) + 0x2b0);
    DAT_801fec18 = DAT_801fea3c;
    (*DAT_801fea3c)(9,0x16,0,*(int *)(unaff_s8 + 0x18) + 0x424);
  }
  DAT_801fec18 = DAT_801fe9e4;
  cVar1 = (*DAT_801fe9e4)(0,DAT_800c5290,DAT_800c5294,0x400);
  DAT_800c51a8._3_1_ = DAT_800c51a8._3_1_ + cVar1;
  DAT_801fec18 = DAT_801fea20;
  (*DAT_801fea20)(0x800);
  DAT_800c51e6 = DAT_800c51e6 + -0xc;
  if (DAT_800c51e6 < 0) {
    DAT_800c51e6 = 0;
  }
  return;
}

// caseD_4 @ 80129a1c
void switchD_801295c0::caseD_4(void)

{
  DAT_800c51a8 = 1;
  DAT_800c51ae = 0;
  return;
}

// caseD_5 @ 80129a38
void switchD_801295c0::caseD_5(void)

{
  char cVar1;
  int unaff_s8;
  
  DAT_800c51a8._3_1_ = '\x06';
  DAT_800c51e2 = 0;
  DAT_800c51e3 = 0;
  DAT_800c51e1 = 3;
  DAT_800c51b0 = 3;
  DAT_801fec18 = DAT_801feaa0;
  (*DAT_801feaa0)(2,0x20,0,&DAT_800c5158);
  DAT_801fec18 = DAT_801feaa0;
  (*DAT_801feaa0)(3,2,0,&DAT_800c5158);
  *(undefined4 *)(unaff_s8 + 0x18) = DAT_800c51bc;
  DAT_1f8003d4 = *(undefined4 *)(DAT_801fec10 + 0x18);
  DAT_1f8003d8 = *(undefined4 *)(DAT_801fec10 + 0x1c);
  DAT_1f8003dc = *(undefined4 *)(DAT_801fec10 + 0x20);
  DAT_1f8003d0 = *(int *)(DAT_801fec10 + 0x14) + -400;
  DAT_801fec18 = DAT_801fea3c;
  (*DAT_801fea3c)(9,0x16,0,*(int *)(unaff_s8 + 0x18) + 0x2b0);
  DAT_801fec18 = DAT_801fea3c;
  (*DAT_801fea3c)(9,0x16,0,*(int *)(unaff_s8 + 0x18) + 0x424);
  DAT_801fec18 = DAT_801fea3c;
  (*DAT_801fea3c)(9,0x11,0,*(int *)(unaff_s8 + 0x18) + 0x44);
  DAT_801fec18 = DAT_801fea3c;
  (*DAT_801fea3c)(9,0x11,0,*(int *)(unaff_s8 + 0x18) + 0x1b8);
  DAT_801fec18 = DAT_801fea3c;
  (*DAT_801fea3c)(9,0x11,0,*(int *)(unaff_s8 + 0x18) + 0x32c);
  DAT_801fec18 = DAT_801febc4;
  (*DAT_801febc4)(5,100,0xfa,0);
  DAT_801fec18 = DAT_801febc4;
  (*DAT_801febc4)(0x1e,0xfa,0,5);
  DAT_801fec18 = DAT_801fe9e4;
  cVar1 = (*DAT_801fe9e4)(0,DAT_800c5290,DAT_800c5294,0x400);
  DAT_800c51a8._3_1_ = DAT_800c51a8._3_1_ + cVar1;
  return;
}

// caseD_6 @ 80129ccc
void switchD_801295c0::caseD_6(void)

{
  char cVar1;
  
  DAT_801fec18 = DAT_801fe9e4;
  cVar1 = (*DAT_801fe9e4)(0,DAT_800c5290,DAT_800c5294,0x400);
  DAT_800c51a8._3_1_ = DAT_800c51a8._3_1_ + cVar1;
  return;
}

// caseD_7 @ 80129d1c
void switchD_801295c0::caseD_7(void)

{
  char cVar1;
  
  DAT_800c51a8._3_1_ = '\b';
  DAT_800c51e3 = 0;
  DAT_800c51e1 = 4;
  DAT_800c51b0 = 3;
  DAT_801fec18 = DAT_801fe9e4;
  cVar1 = (*DAT_801fe9e4)(0,DAT_800c5290,DAT_800c5294,0x400);
  DAT_800c51a8._3_1_ = DAT_800c51a8._3_1_ + cVar1;
  return;
}

// caseD_8 @ 80129d48
void switchD_801295c0::caseD_8(void)

{
  char cVar1;
  
  DAT_801fec18 = DAT_801fe9e4;
  cVar1 = (*DAT_801fe9e4)(0,DAT_800c5290,DAT_800c5294,0x400);
  DAT_800c51a8._3_1_ = DAT_800c51a8._3_1_ + cVar1;
  return;
}

// caseD_9 @ 80129d98
void switchD_801295c0::caseD_9(void)

{
  char cVar1;
  
  DAT_800c51a8._3_1_ = '\n';
  DAT_800c51e3 = 0;
  DAT_800c51e1 = 4;
  DAT_800c51b0 = 3;
  DAT_801fec18 = DAT_801fe9e4;
  cVar1 = (*DAT_801fe9e4)(1,DAT_800c5280,DAT_800c5284,0x400);
  DAT_800c51a8._3_1_ = DAT_800c51a8._3_1_ + cVar1;
  return;
}

// caseD_a @ 80129dc4
void switchD_801295c0::caseD_a(void)

{
  char cVar1;
  
  DAT_801fec18 = DAT_801fe9e4;
  cVar1 = (*DAT_801fe9e4)(1,DAT_800c5280,DAT_800c5284,0x400);
  DAT_800c51a8._3_1_ = DAT_800c51a8._3_1_ + cVar1;
  return;
}

// caseD_b @ 80129e14
void switchD_801295c0::caseD_b(void)

{
  DAT_800c51a8 = 1;
  DAT_800c51ae = 0;
  DAT_800c5124 = DAT_800c5124 & 0xfd;
  return;
}
