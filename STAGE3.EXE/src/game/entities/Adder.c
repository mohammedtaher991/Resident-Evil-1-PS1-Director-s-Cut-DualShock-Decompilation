// src/game/entities/Adder.c - STAGE3.EXE stage overlay
// Resident Evil Director's Cut DualShock (PS1 NTSC-U) - Ghidra decompilation
// Author:  Mohammed Taher
// https://github.com/mohammedtaher991/Resident-Evil-1-PS1-Director-s-Cut-DualShock-Decompilation
// 26 functions
// Addresses are virtual addresses in the loaded program.

// Adder_Init @ 8011d874
/* [function] State 0: spawn/respawn. */

void Adder_Init(void)

{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  
  *(undefined2 *)(DAT_800cab14 + 0x84) = 1;
  *(undefined2 *)(DAT_800cab14 + 0x86) = 0;
  *(undefined4 *)(DAT_800cab14 + 0x1c) = 0;
  DAT_800cab14[0xc1] = 0;
  *(undefined2 *)(DAT_800cab14 + 0xc4) = 0;
  DAT_800cab14[0x8a] = 0;
  *DAT_800cab14 = 1;
  DAT_801fec18 = DAT_801fe9e0;
  (*DAT_801fe9e0)();
  DAT_1f80001c = 0x202020;
  DAT_1f8003cc = 0;
  DAT_1f8003ca = 0;
  DAT_1f8003c8 = 0;
  DAT_801fec18 = DAT_801fe9dc;
  (*DAT_801fe9dc)(&DAT_1f8003c8,DAT_800cab14 + 0xe4,0,0);
  DAT_801fec18 = DAT_801fea18;
  (*DAT_801fea18)();
  DAT_801fec18 = DAT_801fea18;
  uVar1 = (*DAT_801fea18)();
  DAT_801fec18 = DAT_801fea18;
  uVar2 = (*DAT_801fea18)();
  DAT_801fec18 = DAT_801fea18;
  uVar3 = (*DAT_801fea18)();
  *(ushort *)(DAT_800cab14 + 0x88) = ((uVar1 & 7) + (uVar2 & 7) + 5 + (uVar3 & 7)) * 2;
  DAT_800cab14[0xbe] = 0;
  DAT_800cab14[0xbf] = 0;
  DAT_800cab14[0xbd] = 0;
  DAT_801fec18 = DAT_801fe9e4;
  (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),0x40);
  *(undefined **)(DAT_800cab14 + 4) = PTR_DAT_80132224;
  *(undefined2 *)(DAT_800cab14 + 0xca) = 0x3000;
  *(undefined2 *)(DAT_800cab14 + 0x176) = 0;
  *(undefined2 *)(DAT_800cab14 + 0x174) = 1;
  if (DAT_800cab14[2] != '\0') {
    DAT_801fec18 = DAT_801fea18;
    uVar1 = (*DAT_801fea18)();
    *(ushort *)(DAT_800cab14 + 0xc4) = (uVar1 & 6) * -10 + 0xf0;
    *(undefined2 *)(DAT_800cab14 + 0x72) = 0;
    *(undefined2 *)(DAT_800cab14 + 0x76) = 0x800;
    if (*(int *)(DAT_800cab14 + 0x38) == 0) {
      *(undefined4 *)(DAT_800cab14 + 0x38) = 0xffffe048;
    }
  }
  if (DAT_800cab14[2] == '\x03') {
    *(undefined2 *)(DAT_800cab14 + 0x76) = 0;
    *(undefined4 *)(DAT_800cab14 + 0x38) = 0;
    *(undefined2 *)(DAT_800cab14 + 0x174) = 0;
    DAT_800cab14[0x8a] = 1;
  }
  return;
}

// Adder_Update @ 8011dc24
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [function] Per-frame entry for Adder: runs the state table, then the shared SCA hit-test, room
   collision, enemy/player collision and switch-zone shadow tail. */

void Adder_Update(void)

{
  undefined1 uVar1;
  undefined2 uVar2;
  
  if (((DAT_800cab00 & 4) != 0) &&
     ((*(code *)(&Adder_StateTable)[*(byte *)(DAT_800cab14 + 0x84)])(),
     *(short *)(DAT_800cab14 + 0x174) != 0)) {
    DAT_801fec18 = _UNK_801fe9e8;
    (*_UNK_801fe9e8)(DAT_800cab14);
    DAT_801fec18 = _UNK_801fe9ec;
    uVar2 = (*_UNK_801fe9ec)(&DAT_800c5124,DAT_800cab14);
    *(undefined2 *)(DAT_800cab14 + 0x16e) = uVar2;
    DAT_801fec18 = _UNK_801fe9f0;
    (*_UNK_801fe9f0)();
    DAT_801fec18 = DAT_801fe9f8;
    uVar2 = (*DAT_801fe9f8)(DAT_800cab14 + 0x34,*(undefined2 *)(*(int *)(DAT_800cab14 + 4) + 10));
    *(undefined2 *)(DAT_800cab14 + 0x172) = uVar2;
  }
  DAT_801fec18 = _UNK_801fe9fc;
  uVar1 = (*_UNK_801fe9fc)(DAT_800cab14 + 0x34,uRam800cab0c);
  *(undefined1 *)(DAT_800cab14 + 3) = uVar1;
  if (*(char *)(DAT_800cab14 + 2) != '\0') {
    *(undefined1 *)(DAT_800cab14 + 3) = 0;
  }
  if (*(char *)(DAT_800cab14 + 3) != '\0') {
    DAT_801fec18 = _UNK_801fea00;
    (*_UNK_801fea00)(DAT_800cab14 + 0x34,DAT_800cab14 + 0xe4,0,(int)*(short *)(DAT_800cab14 + 0x74))
    ;
  }
  return;
}

// Adder_StateRun @ 8011de84
/* [function] State 1: main AI driver. */

void Adder_StateRun(void)

{
  byte *pbVar1;
  int iVar2;
  
  iVar2 = *(int *)(DAT_800cab14 + 0x98);
  DAT_801fec18 = DAT_801fea1c;
  DAT_1f800018 = (*DAT_801fea1c)(&DAT_800c5158,0x100);
  DAT_801fec18 = DAT_801fea1c;
  DAT_1f800014 = (*DAT_801fea1c)(&DAT_800c5158,0x200);
  if (DAT_800cab14[0x85] == 0) {
    Adder_Sub01();
  }
  else if (DAT_800cab14[0x85] != 1) goto LAB_8011df44;
  Adder_Sub00();
LAB_8011df44:
  *DAT_800cab14 = *DAT_800cab14 & 0x1f;
  if ((*(int *)(DAT_800cab14 + 0x38) == 0) && (DAT_800c515c == 0)) {
    DAT_801fec18 = DAT_801fea08;
    (*DAT_801fea08)(5000);
  }
  if (-4000 < *(int *)(DAT_800cab14 + 0x38)) {
    DAT_1f80000c = (*(int *)(iVar2 + 0x5c) >> 4) + 500;
    if (DAT_1f80000c < 0) {
      DAT_1f80000c = 300;
    }
    DAT_801fec18 = DAT_801feaec;
    (*DAT_801feaec)(DAT_800cab14 + 0xe4,DAT_1f80000c + 500,DAT_1f80000c);
  }
  if (*(short *)(DAT_800cab14 + 0x172) == 0) {
    pbVar1 = DAT_800cab14;
    pbVar1[0x176] = 0;
    pbVar1[0x177] = 0;
  }
  else {
    *(short *)(DAT_800cab14 + 0x176) = *(short *)(DAT_800cab14 + 0x176) + 1;
  }
  return;
}

// Adder_Damaged @ 8011e104
/* [function] State 2: hit reaction. */

void Adder_Damaged(void)

{
  int iVar1;
  
  iVar1 = *(int *)(DAT_800cab14 + 0x98);
  if (*(char *)(DAT_800cab14 + 0x86) == '\0') {
    Adder_Sub02();
  }
  DAT_1f80000c = (*(int *)(iVar1 + 0x5c) >> 4) + 400;
  if (DAT_1f80000c < 0) {
    DAT_1f80000c = 200;
  }
  DAT_801fec18 = DAT_801feaec;
  (*DAT_801feaec)(DAT_800cab14 + 0xe4,DAT_1f80000c + 400,DAT_1f80000c);
  return;
}

// Adder_Death @ 8011e1fc
/* [function] State 3: death. */

void Adder_Death(void)

{
  if (*(char *)(DAT_800cab14 + 0x86) == '\0') {
    Adder_Sub03();
  }
  else if (*(char *)(DAT_800cab14 + 0x86) == '\x03') {
    Adder_Sub04();
  }
  return;
}

// Adder_Sub00 @ 8011e26c
/* [function] Leaf sub-handler called only from Adder code (Adder_StateRun); role not yet confirmed.
    */

void Adder_Sub00(void)

{
  DAT_801fec18 = DAT_801fea28;
  DAT_1f80001c = (*DAT_801fea28)();
  if (DAT_1f80001c >> 1 == 0) {
    *(ushort *)(DAT_800cab14 + 0x16c) = *(ushort *)(DAT_800cab14 + 0x16c) & 0xfffe;
    *(ushort *)(DAT_800cab14 + 0x16c) = *(ushort *)(DAT_800cab14 + 0x16c) | (ushort)DAT_1f80001c & 1
    ;
  }
  (*(code *)(&Adder_BehaviourTable)[*(byte *)(DAT_800cab14 + 0x86)])();
  return;
}

// Adder_Sub01 @ 8011e390
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [function] Leaf sub-handler called only from Adder code (Adder_StateRun); role not yet confirmed.
    */

void Adder_Sub01(void)

{
  int iVar1;
  int iVar2;
  
  if (DAT_800c515c == 0) {
    iVar1 = _DAT_800c5158 - *(int *)(DAT_800cab14 + 0x34);
    if (iVar1 < 0) {
      iVar1 = -iVar1;
    }
    iVar2 = _DAT_800c5160 - *(int *)(DAT_800cab14 + 0x3c);
    if (iVar2 < 0) {
      iVar2 = -iVar2;
    }
    *(short *)(DAT_800cab14 + 0x170) = (short)iVar1 + (short)iVar2;
  }
  else {
    *(undefined2 *)(DAT_800cab14 + 0x170) = 4999;
  }
  (*(code *)(&Adder_DecideTable)[*(byte *)(DAT_800cab14 + 2)])();
  return;
}

// Adder_DecideGround @ 8011e4a4
/* [function] Spawn kind 0: already on the floor. */

void Adder_DecideGround(void)

{
  if ((*(ushort *)(DAT_800cab14 + 0x170) < 10000) && ((*(ushort *)(DAT_800cab14 + 0x16c) & 1) == 0))
  {
    *(undefined1 *)(DAT_800cab14 + 0x85) = 1;
    *(undefined2 *)(DAT_800cab14 + 0x86) = 2;
  }
  if (((*(ushort *)(DAT_800cab14 + 0x170) < 2000) && (DAT_1f800018 == 0)) ||
     (*(short *)(DAT_800cab14 + 0x16e) != 0)) {
    *(undefined1 *)(DAT_800cab14 + 0x85) = 1;
    *(undefined2 *)(DAT_800cab14 + 0x86) = 3;
    *(undefined2 *)(DAT_800cab14 + 0x16e) = 0;
  }
  else {
    if (0x3c < *(ushort *)(DAT_800cab14 + 0x176)) {
      *(undefined1 *)(DAT_800cab14 + 0x85) = 1;
      *(undefined2 *)(DAT_800cab14 + 0x86) = 2;
      *(undefined2 *)(DAT_800cab14 + 0x176) = 0;
    }
    if (DAT_800c51ac < 0) {
      *(undefined1 *)(DAT_800cab14 + 0x85) = 1;
      *(undefined2 *)(DAT_800cab14 + 0x86) = 4;
    }
  }
  return;
}

// Adder_DecideCeilingNear @ 8011e6b0
/* [function] Spawn kind 1: ceiling, drops when close. */

void Adder_DecideCeilingNear(void)

{
  *(undefined2 *)(DAT_800cab14 + 0x86) = 5;
  if (*(ushort *)(DAT_800cab14 + 0x170) < 3000) {
    *(undefined1 *)(DAT_800cab14 + 0x85) = 1;
    *(undefined2 *)(DAT_800cab14 + 0x86) = 1;
  }
  return;
}

// Adder_DecideCeilingAmbush @ 8011e740
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [function] Spawn kind 2: ceiling ambush, drops onto the player. */

void Adder_DecideCeilingAmbush(void)

{
  short sVar1;
  uint uVar2;
  
  *(undefined2 *)(DAT_800cab14 + 0x86) = 5;
  if ((((DAT_800c51a8._2_1_ == '\x14') && (DAT_800c51a8._3_1_ == '\0')) &&
      (*(ushort *)(DAT_800cab14 + 0x170) < 5000)) ||
     (sVar1 = *(short *)(DAT_800cab14 + 0xc4), *(short *)(DAT_800cab14 + 0xc4) = sVar1 + -1,
     sVar1 == 0)) {
    DAT_801fec18 = DAT_801fea18;
    uVar2 = (*DAT_801fea18)();
    *(uint *)(DAT_800cab14 + 0x34) = _DAT_800c5158 + (uVar2 & 1) * 100;
    DAT_801fec18 = DAT_801fea18;
    uVar2 = (*DAT_801fea18)();
    *(uint *)(DAT_800cab14 + 0x3c) = _DAT_800c5160 + (uVar2 & 1) * 100;
    *(undefined1 *)(DAT_800cab14 + 0x85) = 1;
    *(undefined2 *)(DAT_800cab14 + 0x86) = 1;
  }
  return;
}

// Adder_DecideHidden @ 8011e8e4
/* [function] Spawn kind 3: hidden, emerges when close. */

void Adder_DecideHidden(void)

{
  *(undefined2 *)(DAT_800cab14 + 0x86) = 5;
  if (*(ushort *)(DAT_800cab14 + 0x170) < 0x1194) {
    *(undefined1 *)(DAT_800cab14 + 0x85) = 1;
    *(undefined2 *)(DAT_800cab14 + 0x86) = 6;
  }
  return;
}

// Adder_BehaviorChase @ 8011e974
/* [function] Behaviour 0: approach the player. */

void Adder_BehaviorChase(void)

{
  short sVar1;
  ushort uVar2;
  ushort uVar3;
  
  if (*(char *)(DAT_800cab14 + 0x87) == '\0') {
    *(undefined1 *)(DAT_800cab14 + 0x87) = 1;
    *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbd) = 0;
    *(undefined1 *)(DAT_800cab14 + 0x8c) = 3;
    DAT_801fec18 = DAT_801fea18;
    uVar2 = (*DAT_801fea18)();
    *(ushort *)(DAT_800cab14 + 0xc2) = 0x32 - (uVar2 & 0xf);
    DAT_801fec18 = DAT_801fea18;
    uVar2 = (*DAT_801fea18)();
    *(ushort *)(DAT_800cab14 + 0xc4) = (uVar2 & 0xf) + 0x10;
  }
  else if (*(char *)(DAT_800cab14 + 0x87) != '\x01') {
    return;
  }
  if (*(ushort *)(DAT_800cab14 + 0x170) < 8000) {
    DAT_801fec18 = DAT_801fea1c;
    sVar1 = (*DAT_801fea1c)(&DAT_800c5158,(int)*(short *)(DAT_800cab14 + 0xc4));
    *(ushort *)(DAT_800cab14 + 0x74) =
         *(short *)(DAT_800cab14 + 0x74) + (*(ushort *)(DAT_800cab14 + 0x16c) & 1) * sVar1;
  }
  else {
    DAT_801fec18 = DAT_801fea24;
    (*DAT_801fea24)(&DAT_800c5158,0x40);
  }
  DAT_801fec18 = DAT_801fea18;
  uVar2 = (*DAT_801fea18)();
  DAT_801fec18 = DAT_801fea18;
  uVar3 = (*DAT_801fea18)();
  *(ushort *)(DAT_800cab14 + 0x74) = *(short *)(DAT_800cab14 + 0x74) + (uVar2 & 0xf) + (uVar3 & 0xf)
  ;
  DAT_801fec18 = DAT_801fe9e4;
  (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),0x400)
  ;
  DAT_801fec18 = DAT_801fea20;
  (*DAT_801fea20)(0);
  return;
}

// Adder_BehaviorDrop @ 8011ec2c
/* [function] Behaviour 1: fall from the ceiling. */

void Adder_BehaviorDrop(void)

{
  byte bVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  
  bVar1 = *(byte *)(DAT_800cab14 + 0x87);
  if (bVar1 != 1) {
    if (1 < bVar1) {
      if (bVar1 != 2) {
        return;
      }
      DAT_801fec18 = DAT_801feb2c;
      (*DAT_801feb2c)(2,0);
      *(undefined1 *)(DAT_800cab14 + 0x85) = 0;
      *(undefined2 *)(DAT_800cab14 + 0x86) = 0;
      return;
    }
    if (bVar1 != 0) {
      return;
    }
    *(undefined1 *)(DAT_800cab14 + 0x87) = 1;
    *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
    *(undefined1 *)(DAT_800cab14 + 0x8c) = 3;
    *(undefined1 *)(DAT_800cab14 + 0xbd) = 0;
    *(undefined2 *)(DAT_800cab14 + 0xc4) = 0;
    if (*(int *)(DAT_800cab14 + 0x38) < -0x1fb8) {
      *(undefined4 *)(DAT_800cab14 + 0x38) = 0xffffe048;
    }
    *(undefined1 *)(DAT_800cab14 + 2) = 0;
  }
  iVar4 = DAT_800cab14;
  sVar2 = *(short *)(DAT_800cab14 + 0xc4);
  sVar3 = *(short *)(DAT_800cab14 + 0xc4);
  *(short *)(DAT_800cab14 + 0xc4) = sVar3 + 1;
  *(int *)(iVar4 + 0x38) = *(int *)(iVar4 + 0x38) + (int)sVar2 * (int)sVar3 * 8;
  *(short *)(DAT_800cab14 + 0x76) = *(short *)(DAT_800cab14 + 0x76) + -0x55;
  if (((int)*(short *)(DAT_800cab14 + 0x76) & 0x80000000U) != 0) {
    *(undefined2 *)(DAT_800cab14 + 0x76) = 0;
  }
  if ((*(uint *)(DAT_800cab14 + 0x38) & 0x80000000) == 0) {
    *(undefined4 *)(DAT_800cab14 + 0x38) = 0;
    *(undefined2 *)(DAT_800cab14 + 0x76) = 0;
    *(undefined1 *)(DAT_800cab14 + 0x87) = 2;
  }
  DAT_801fec18 = DAT_801fe9e4;
  (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),0x400)
  ;
  return;
}

// Adder_BehaviorTurnAway @ 8011eecc
/* [function] Behaviour 2: recoil / turn 180. */

void Adder_BehaviorTurnAway(void)

{
  byte bVar1;
  ushort uVar2;
  int iVar3;
  
  if (*(char *)(DAT_800cab14 + 0x87) == '\0') {
    *(undefined1 *)(DAT_800cab14 + 0x87) = 1;
    *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
    DAT_801fec18 = DAT_801fea18;
    bVar1 = (*DAT_801fea18)();
    *(byte *)(DAT_800cab14 + 0xbd) = (bVar1 & 1) + 1;
    DAT_801fec18 = DAT_801fea18;
    uVar2 = (*DAT_801fea18)();
    *(ushort *)(DAT_800cab14 + 0xc4) = uVar2 & 0x3f;
    *(undefined1 *)(DAT_800cab14 + 0x8c) = 3;
  }
  else if (*(char *)(DAT_800cab14 + 0x87) != '\x01') {
    return;
  }
  DAT_801fec18 = DAT_801fe9e4;
  iVar3 = (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),
                          *(undefined4 *)(DAT_800cab14 + 0x94),0x400);
  if (iVar3 != 0) {
    *(short *)(DAT_800cab14 + 0x74) = *(short *)(DAT_800cab14 + 0x74) + 0x800;
    *(undefined1 *)(DAT_800cab14 + 0x85) = 0;
    *(undefined2 *)(DAT_800cab14 + 0x86) = 0;
  }
  return;
}

// Adder_BehaviorBite @ 8011f058
/* [function] Behaviour 3: poison bite. */

void Adder_BehaviorBite(void)

{
  byte bVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  
  bVar1 = *(byte *)(DAT_800cab14 + 0x87);
  if (bVar1 != 1) {
    if (1 < bVar1) {
      if (bVar1 != 2) {
        return;
      }
      *(undefined1 *)(DAT_800cab14 + 0x85) = 1;
      *(undefined2 *)(DAT_800cab14 + 0x86) = 2;
      return;
    }
    if (bVar1 != 0) {
      return;
    }
    *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbc) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbd) = 3;
    *(undefined1 *)(DAT_800cab14 + 0x8c) = 3;
    *(undefined1 *)(DAT_800cab14 + 0x87) = 1;
    *(undefined2 *)(DAT_800cab14 + 0xc2) = 0x32;
    DAT_801fec18 = DAT_801feb2c;
    (*DAT_801feb2c)(0,0);
  }
  DAT_1f8003d0 = *(undefined4 *)(DAT_801fec10 + 0x14);
  DAT_1f8003d4 = *(undefined4 *)(DAT_801fec10 + 0x18);
  DAT_1f8003d8 = *(undefined4 *)(DAT_801fec10 + 0x1c);
  DAT_1f8003dc = *(undefined4 *)(DAT_801fec10 + 0x20);
  DAT_801fec18 = DAT_801feaf4;
  DAT_1f800010 = (*DAT_801feaf4)(*(int *)(DAT_800cab14 + 0x98) + 0xc0,&DAT_1f8003d0,900,
                                 &DAT_800c5158);
  DAT_801fec18 = DAT_801fe9e4;
  cVar2 = (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),
                          *(undefined4 *)(DAT_800cab14 + 0x94),0x400);
  *(char *)(DAT_800cab14 + 0x87) = *(char *)(DAT_800cab14 + 0x87) + cVar2;
  if ((((*(char *)(DAT_800cab14 + 0xbe) == '\v') && (DAT_1f800014 == 0)) && (DAT_1f800010 != 0)) &&
     ((DAT_800c51ae == '\0' && ((*(ushort *)(DAT_800cab14 + 0x16c) & 1) != 0)))) {
    DAT_801fec18 = DAT_801feb2c;
    (*DAT_801feb2c)(1,0);
    DAT_801fec18 = DAT_801febbc;
    (*DAT_801febbc)(5,0);
    DAT_801fec18 = DAT_801fea18;
    uVar3 = (*DAT_801fea18)();
    DAT_801fec18 = DAT_801fea18;
    uVar4 = (*DAT_801fea18)();
    if ((uVar3 & 1) * (uVar4 & 1) != 0) {
      DAT_800c5200 = DAT_800c5200 | 2;
      DAT_800c5298 = 0x96;
    }
    DAT_800c51ac = DAT_800c51ac + -6;
    DAT_800c51ae = '\x01';
    DAT_800c51a8._2_1_ = 100;
    DAT_801fec18 = DAT_801feaa0;
    (*DAT_801feaa0)(3,0,0,&DAT_800c5158);
    DAT_1f8003d0 = 0;
    DAT_1f8003d4 = 0xfffffdf8;
    DAT_1f8003d8 = 0;
    DAT_801fec18 = DAT_801fea3c;
    (*DAT_801fea3c)(0,1,(int)DAT_800c5198,&DAT_800c5144,&DAT_1f8003d0,0);
  }
  DAT_801fec18 = DAT_801fea20;
  (*DAT_801fea20)(0);
  return;
}

// Adder_BehaviorVictory @ 8011f4a0
/* [function] Behaviour 4: player is dead. */

void Adder_BehaviorVictory(void)

{
  if (*(char *)(DAT_800cab14 + 0x87) == '\0') {
    *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbc) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbd) = 3;
    *(undefined1 *)(DAT_800cab14 + 0x8c) = 3;
    *(undefined1 *)(DAT_800cab14 + 0x87) = 1;
    *(undefined2 *)(DAT_800cab14 + 0xc2) = 0x32;
    DAT_801fec18 = DAT_801feb2c;
    (*DAT_801feb2c)(0,0);
  }
  else if (*(char *)(DAT_800cab14 + 0x87) != '\x01') {
    return;
  }
  DAT_801fec18 = DAT_801fe9e4;
  (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),0x400)
  ;
  DAT_801fec18 = DAT_801fea20;
  (*DAT_801fea20)(0);
  return;
}

// Adder_BehaviorIdle @ 8011f5dc
/* [function] Behaviour 5: bare RET. */

void Adder_BehaviorIdle(void)

{
  return;
}

// Adder_BehaviorEmerge @ 8011f604
/* [function] Behaviour 6: rise out of the scenery. */

void Adder_BehaviorEmerge(void)

{
  short sVar1;
  
  if (*(char *)(DAT_800cab14 + 0x87) == '\0') {
    *(undefined1 *)(DAT_800cab14 + 0x87) = 1;
    *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbd) = 0;
    *(undefined1 *)(DAT_800cab14 + 0x8c) = 3;
    *(undefined2 *)(DAT_800cab14 + 0xc2) = 0x1e;
    *(undefined2 *)(DAT_800cab14 + 0xc4) = 0x3c;
    *(undefined1 *)(DAT_800cab14 + 2) = 0;
  }
  else if (*(char *)(DAT_800cab14 + 0x87) != '\x01') {
    return;
  }
  DAT_801fec18 = DAT_801fe9e4;
  (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),0x400)
  ;
  DAT_801fec18 = DAT_801fea20;
  (*DAT_801fea20)(0);
  sVar1 = *(short *)(DAT_800cab14 + 0xc4);
  *(short *)(DAT_800cab14 + 0xc4) = sVar1 + -1;
  if (sVar1 == 0) {
    *(undefined1 *)(DAT_800cab14 + 0x8a) = 0;
    *(undefined2 *)(DAT_800cab14 + 0x174) = 1;
    *(undefined1 *)(DAT_800cab14 + 0x85) = 0;
    *(undefined2 *)(DAT_800cab14 + 0x86) = 0;
  }
  return;
}

// Adder_Sub02 @ 8011f7b0
/* [function] Leaf sub-handler called only from Adder code (Adder_Damaged); role not yet confirmed.
    */

void Adder_Sub02(void)

{
  byte bVar1;
  short sVar2;
  char cVar3;
  ushort uVar4;
  int iVar5;
  
  bVar1 = *(byte *)(DAT_800cab14 + 0x87);
  if (bVar1 != 1) {
    if (1 < bVar1) {
      if (bVar1 != 2) {
        return;
      }
      sVar2 = *(short *)(DAT_800cab14 + 0xc4);
      *(short *)(DAT_800cab14 + 0xc4) = sVar2 + -1;
      if (sVar2 != 0) {
        return;
      }
      *(undefined2 *)(DAT_800cab14 + 0x84) = 1;
      *(undefined2 *)(DAT_800cab14 + 0x86) = 0;
      *(undefined1 *)(DAT_800cab14 + 0x8a) = 0;
      return;
    }
    if (bVar1 != 0) {
      return;
    }
    *(undefined1 *)(DAT_800cab14 + 0xbd) = 3;
    *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbc) = 0;
    *(undefined1 *)(DAT_800cab14 + 0x8c) = 3;
    *(undefined1 *)(DAT_800cab14 + 0x87) = 1;
    DAT_801fec18 = DAT_801fea18;
    uVar4 = (*DAT_801fea18)();
    *(ushort *)(DAT_800cab14 + 0xc4) = (uVar4 & 0x1f) + 0x10;
    iVar5 = *(int *)(DAT_800cab14 + 0x98);
    DAT_1f80001c = 4;
    while (DAT_1f80001c = DAT_1f80001c + -1, DAT_1f80001c != -1) {
      *(undefined1 *)(iVar5 - (DAT_1f80001c * 0x7c + -0x554)) = 0;
    }
    DAT_1f80001c = 0xffffffff;
  }
  DAT_801fec18 = DAT_801fe9e4;
  cVar3 = (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),
                          *(undefined4 *)(DAT_800cab14 + 0x94),0x400);
  *(char *)(DAT_800cab14 + 0x87) = *(char *)(DAT_800cab14 + 0x87) + cVar3;
  return;
}

// Adder_Sub03 @ 8011fa24
/* [function] Leaf sub-handler called only from Adder code (Adder_Death); role not yet confirmed. */

void Adder_Sub03(void)

{
  byte bVar1;
  short sVar2;
  byte *pbVar3;
  ushort uVar4;
  int iVar5;
  
  iVar5 = *(int *)(DAT_800cab14 + 0x98);
  bVar1 = DAT_800cab14[0x87];
  if (bVar1 != 1) {
    if (1 < bVar1) {
      if (bVar1 != 2) {
        return;
      }
      DAT_801fec18 = DAT_801fea48;
      (*DAT_801fea48)(DAT_800cab14 + 0xe4,0x16,0xb);
      sVar2 = *(short *)(DAT_800cab14 + 0xc4);
      *(short *)(DAT_800cab14 + 0xc4) = sVar2 + -1;
      if (sVar2 != 0) {
        return;
      }
      DAT_800cab14[0x86] = 4;
      DAT_801fec18 = DAT_801feb38;
      (*DAT_801feb38)(&DAT_800c86bc,DAT_800cab14[0x163]);
      return;
    }
    if (bVar1 != 0) {
      return;
    }
    DAT_800cab14[0xbd] = 4;
    DAT_800cab14[0xbe] = 0x1e;
    DAT_800cab14[0xbf] = 0;
    DAT_800cab14[0xbc] = 0;
    DAT_800cab14[0x8c] = 3;
    DAT_800cab14[0x87] = 1;
    *DAT_800cab14 = *DAT_800cab14 | 2;
    *DAT_800cab14 = *DAT_800cab14 | 8;
    pbVar3 = DAT_800cab14;
    pbVar3[0xc2] = 0x28;
    pbVar3[0xc3] = 0;
    DAT_801fec18 = DAT_801fea18;
    uVar4 = (*DAT_801fea18)();
    *(ushort *)(DAT_800cab14 + 0xc4) = (uVar4 & 0xf) + 0x10;
    if (DAT_800cab14[0x8a] >> 3 == 7) {
      DAT_1f80001c = 0xb;
      while (DAT_1f80001c = DAT_1f80001c + -1, DAT_1f80001c != -1) {
        DAT_801fec18 = DAT_801fea40;
        (*DAT_801fea40)(DAT_1f80001c * 0x7c + iVar5,8,5,3);
      }
      DAT_801fec18 = DAT_801feaec;
      (*DAT_801feaec)(DAT_800cab14 + 0xe4,0,0);
      DAT_800cab14[0x86] = 4;
      DAT_801fec18 = DAT_801feb38;
      (*DAT_801feb38)(&DAT_800c86bc,DAT_800cab14[0x163]);
      return;
    }
    if (1 < DAT_800cab14[0x8a] >> 3) {
      DAT_801fec18 = DAT_801feaec;
      (*DAT_801feaec)(DAT_800cab14 + 0xe4,0,0);
      DAT_800cab14[0x86] = 3;
      return;
    }
  }
  DAT_801fec18 = DAT_801fe9e4;
  iVar5 = (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),
                          *(undefined4 *)(DAT_800cab14 + 0x94),0x400);
  if (iVar5 != 0) {
    DAT_801fec18 = DAT_801fea44;
    (*DAT_801fea44)(DAT_800cab14 + 0xe4,1,2,0xffff50);
    DAT_801fec18 = DAT_801feaec;
    (*DAT_801feaec)(DAT_800cab14 + 0xe4,0x14,10);
    DAT_800cab14[0x87] = 2;
  }
  if (DAT_800cab14[0xbf] < 0x23) {
    DAT_801fec18 = DAT_801fea20;
    (*DAT_801fea20)(0);
  }
  return;
}

// Adder_Sub04 @ 8011fef4
/* [function] Leaf sub-handler called only from Adder code (Adder_Death); role not yet confirmed. */

void Adder_Sub04(void)

{
  short sVar1;
  char cVar2;
  ushort uVar3;
  int iVar4;
  
  iVar4 = *(int *)(DAT_800cab14 + 0x98);
  switch(*(undefined1 *)(DAT_800cab14 + 0x87)) {
  case 0:
    *(undefined1 *)(DAT_800cab14 + 0xbd) = 4;
    *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbc) = 0;
    *(undefined1 *)(DAT_800cab14 + 0x8c) = 3;
    *(undefined1 *)(DAT_800cab14 + 0x87) = 1;
    DAT_801fec18 = DAT_801fea18;
    uVar3 = (*DAT_801fea18)();
    *(ushort *)(DAT_800cab14 + 0xc4) = (uVar3 & 0x1f) + 0x10;
    DAT_1f8003d8 = 0;
    DAT_1f8003d4 = 0;
    DAT_1f8003d0 = 0;
    DAT_801fec18 = DAT_801fea3c;
    (*DAT_801fea3c)(0,7,((int)DAT_800c5198 - (int)*(short *)(DAT_800cab14 + 0x74)) + 0x800,
                    iVar4 + 0x44,&DAT_1f8003d0,0);
    DAT_801fec18 = DAT_801fea3c;
    (*DAT_801fea3c)(0,7,((int)DAT_800c5198 - (int)*(short *)(DAT_800cab14 + 0x74)) + 0x800,
                    iVar4 + 0x2b0,&DAT_1f8003d0,0);
  case 1:
    *(short *)(DAT_800cab14 + 0xca) = *(short *)(DAT_800cab14 + 0xca) + -0xf5;
    DAT_801fec18 = DAT_801fe9e4;
    cVar2 = (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),
                            *(undefined4 *)(DAT_800cab14 + 0x94),0x400);
    *(char *)(DAT_800cab14 + 0x87) = *(char *)(DAT_800cab14 + 0x87) + cVar2;
    break;
  case 2:
    DAT_1f80001c = 0xb;
    while (DAT_1f80001c = DAT_1f80001c + -1, DAT_1f80001c != -1) {
      *(undefined1 *)(DAT_1f80001c * 0x7c + iVar4) = 0;
    }
    *(undefined1 *)(DAT_800cab14 + 0x87) = 3;
    DAT_801fec18 = DAT_801fea18;
    uVar3 = (*DAT_801fea18)();
    *(ushort *)(DAT_800cab14 + 0xc4) = (uVar3 & 0x1f) + 0xd2;
    break;
  case 3:
    *(undefined4 *)(DAT_800cab14 + 0x38) = 0xffffb1e0;
    *(undefined1 *)(DAT_800cab14 + 0x87) = 4;
  case 4:
    sVar1 = *(short *)(DAT_800cab14 + 0xc4);
    *(short *)(DAT_800cab14 + 0xc4) = sVar1 + -1;
    if (sVar1 == 0) {
      DAT_1f80001c = 0xb;
      while (DAT_1f80001c = DAT_1f80001c + -1, DAT_1f80001c != -1) {
        *(undefined1 *)(DAT_1f80001c * 0x7c + iVar4) = 3;
      }
      *(undefined1 *)(DAT_800cab14 + 2) = 2;
      if (DAT_800c8660._1_1_ == '\x01') {
        *(undefined1 *)(DAT_800cab14 + 2) = 1;
      }
      *(undefined4 *)(DAT_800cab14 + 0x84) = 0;
    }
  }
  return;
}

// caseD_0 @ 8011ff60
void switchD_8011ff58::caseD_0(void)

{
  char cVar1;
  ushort uVar2;
  int unaff_s8;
  
  *(undefined1 *)(DAT_800cab14 + 0xbd) = 4;
  *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
  *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
  *(undefined1 *)(DAT_800cab14 + 0xbc) = 0;
  *(undefined1 *)(DAT_800cab14 + 0x8c) = 3;
  *(undefined1 *)(DAT_800cab14 + 0x87) = 1;
  DAT_801fec18 = DAT_801fea18;
  uVar2 = (*DAT_801fea18)();
  *(ushort *)(DAT_800cab14 + 0xc4) = (uVar2 & 0x1f) + 0x10;
  DAT_1f8003d8 = 0;
  DAT_1f8003d4 = 0;
  DAT_1f8003d0 = 0;
  DAT_801fec18 = DAT_801fea3c;
  (*DAT_801fea3c)(0,7,((int)DAT_800c5198 - (int)*(short *)(DAT_800cab14 + 0x74)) + 0x800,
                  *(int *)(unaff_s8 + 0x18) + 0x44);
  DAT_801fec18 = DAT_801fea3c;
  (*DAT_801fea3c)(0,7,((int)DAT_800c5198 - (int)*(short *)(DAT_800cab14 + 0x74)) + 0x800,
                  *(int *)(unaff_s8 + 0x18) + 0x2b0);
  *(short *)(DAT_800cab14 + 0xca) = *(short *)(DAT_800cab14 + 0xca) + -0xf5;
  DAT_801fec18 = DAT_801fe9e4;
  cVar1 = (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),
                          *(undefined4 *)(DAT_800cab14 + 0x94),0x400);
  *(char *)(DAT_800cab14 + 0x87) = *(char *)(DAT_800cab14 + 0x87) + cVar1;
  return;
}

// caseD_1 @ 801200d4
void switchD_8011ff58::caseD_1(void)

{
  char cVar1;
  
  *(short *)(DAT_800cab14 + 0xca) = *(short *)(DAT_800cab14 + 0xca) + -0xf5;
  DAT_801fec18 = DAT_801fe9e4;
  cVar1 = (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),
                          *(undefined4 *)(DAT_800cab14 + 0x94),0x400);
  *(char *)(DAT_800cab14 + 0x87) = *(char *)(DAT_800cab14 + 0x87) + cVar1;
  return;
}

// caseD_2 @ 80120160
void switchD_8011ff58::caseD_2(void)

{
  ushort uVar1;
  int unaff_s8;
  
  DAT_1f80001c = 0xb;
  while (DAT_1f80001c = DAT_1f80001c + -1, DAT_1f80001c != -1) {
    *(undefined1 *)(DAT_1f80001c * 0x7c + *(int *)(unaff_s8 + 0x18)) = 0;
  }
  *(undefined1 *)(DAT_800cab14 + 0x87) = 3;
  DAT_801fec18 = DAT_801fea18;
  uVar1 = (*DAT_801fea18)();
  *(ushort *)(DAT_800cab14 + 0xc4) = (uVar1 & 0x1f) + 0xd2;
  return;
}

// caseD_3 @ 80120220
void switchD_8011ff58::caseD_3(void)

{
  short sVar1;
  int unaff_s8;
  
  *(undefined4 *)(DAT_800cab14 + 0x38) = 0xffffb1e0;
  *(undefined1 *)(DAT_800cab14 + 0x87) = 4;
  sVar1 = *(short *)(DAT_800cab14 + 0xc4);
  *(short *)(DAT_800cab14 + 0xc4) = sVar1 + -1;
  if (sVar1 == 0) {
    DAT_1f80001c = 0xb;
    while (DAT_1f80001c = DAT_1f80001c + -1, DAT_1f80001c != -1) {
      *(undefined1 *)(DAT_1f80001c * 0x7c + *(int *)(unaff_s8 + 0x18)) = 3;
    }
    *(undefined1 *)(DAT_800cab14 + 2) = 2;
    if (DAT_800c8660._1_1_ == '\x01') {
      *(undefined1 *)(DAT_800cab14 + 2) = 1;
    }
    *(undefined4 *)(DAT_800cab14 + 0x84) = 0;
  }
  return;
}

// caseD_4 @ 80120240
void switchD_8011ff58::caseD_4(void)

{
  short sVar1;
  int unaff_s8;
  
  sVar1 = *(short *)(DAT_800cab14 + 0xc4);
  *(short *)(DAT_800cab14 + 0xc4) = sVar1 + -1;
  if (sVar1 == 0) {
    DAT_1f80001c = 0xb;
    while (DAT_1f80001c = DAT_1f80001c + -1, DAT_1f80001c != -1) {
      *(undefined1 *)(DAT_1f80001c * 0x7c + *(int *)(unaff_s8 + 0x18)) = 3;
    }
    *(undefined1 *)(DAT_800cab14 + 2) = 2;
    if (DAT_800c8660._1_1_ == '\x01') {
      *(undefined1 *)(DAT_800cab14 + 2) = 1;
    }
    *(undefined4 *)(DAT_800cab14 + 0x84) = 0;
  }
  return;
}
