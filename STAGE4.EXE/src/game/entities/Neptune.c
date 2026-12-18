// src/game/entities/Neptune.c - STAGE4.EXE stage overlay
// Resident Evil Director's Cut DualShock (PS1 NTSC-U) - Ghidra decompilation
// Author:  Mohammed Taher
// https://github.com/mohammedtaher991/Resident-Evil-1-PS1-Director-s-Cut-DualShock-Decompilation
// 46 functions
// Addresses are virtual addresses in the loaded program.

// Neptune_Update @ 80127db8
/* [function] Per-frame entry for Neptune: runs the state table, then the shared SCA hit-test, room
   collision, enemy/player collision and switch-zone shadow tail. */

void Neptune_Update(void)

{
  byte bVar1;
  undefined1 uVar2;
  int iStack_20;
  undefined4 uStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  
  if ((*(char *)(DAT_800cab14 + 0x84) == '\0') || ((*(byte *)(DAT_800cab14 + 2) & 0x80) == 0)) {
    if ((DAT_800cab00 & 4) != 0) {
      (*(code *)(&Neptune_DispatchTable)[*(byte *)(DAT_800cab14 + 0x84)])();
      DAT_801fec18 = DAT_801fe9e8;
      (*DAT_801fe9e8)(DAT_800cab14);
      DAT_801fec18 = DAT_801fe9ec;
      (*DAT_801fe9ec)(&DAT_800c5124,DAT_800cab14);
      DAT_801fec18 = DAT_801fe9f0;
      (*DAT_801fe9f0)();
      uStack_1c = *(undefined4 *)(DAT_801fec10 + 0x18);
      iStack_18 = *(int *)(DAT_801fec10 + 0x1c);
      uStack_14 = *(undefined4 *)(DAT_801fec10 + 0x20);
      iStack_20 = 800;
      DAT_801fec18 = DAT_801fe960;
      (*DAT_801fe960)(DAT_800cab14 + 0x72,&DAT_1f8003e0);
      DAT_801fec18 = DAT_801feb1c;
      (*DAT_801feb1c)(&DAT_1f8003e0,&iStack_20,&iStack_20);
      *(int *)(DAT_800cab14 + 0x34) = *(int *)(DAT_800cab14 + 0x34) + iStack_20;
      *(int *)(DAT_800cab14 + 0x3c) = *(int *)(DAT_800cab14 + 0x3c) + iStack_18;
      DAT_801fec18 = DAT_801fe9f8;
      bVar1 = (*DAT_801fe9f8)(DAT_800cab14 + 0x34,600);
      *(byte *)(DAT_800cab14 + 0x174) = *(byte *)(DAT_800cab14 + 0x174) | bVar1;
      *(undefined2 *)(DAT_800cab14 + 0x16e) = (undefined2)DAT_1f800018;
      *(int *)(DAT_800cab14 + 0x34) = *(int *)(DAT_800cab14 + 0x34) - iStack_20;
      *(int *)(DAT_800cab14 + 0x3c) = *(int *)(DAT_800cab14 + 0x3c) - iStack_18;
    }
    DAT_801fec18 = DAT_801fe9fc;
    uVar2 = (*DAT_801fe9fc)(DAT_800cab14 + 0x34,DAT_800cab0c);
    *(undefined1 *)(DAT_800cab14 + 3) = uVar2;
    if (*(char *)(DAT_800cab14 + 3) != '\0') {
      DAT_801fec18 = DAT_801fea00;
      (*DAT_801fea00)(DAT_800cab14 + 0x34,DAT_800cab14 + 0xe4,0,(int)*(short *)(DAT_800cab14 + 0x74)
                      ,*(undefined4 *)(DAT_800cab14 + 0x98));
    }
  }
  return;
}

// Neptune_Init @ 8012817c
/* [function] State 0: spawn. */

void Neptune_Init(void)

{
  byte *pbVar1;
  ushort uVar2;
  ushort uVar3;
  ushort uVar4;
  
  pbVar1 = DAT_800cab14;
  pbVar1[0x84] = 1;
  pbVar1[0x85] = 0;
  pbVar1[0x86] = 0;
  pbVar1[0x87] = 0;
  pbVar1 = DAT_800cab14;
  pbVar1[0x1c] = 0;
  pbVar1[0x1d] = 0;
  pbVar1[0x1e] = 0;
  pbVar1[0x1f] = 0;
  DAT_800cab14[0xc1] = 0;
  pbVar1 = DAT_800cab14;
  pbVar1[0xc4] = 0xf;
  pbVar1[0xc5] = 0;
  DAT_800cab14[0x8a] = 0;
  DAT_801fec18 = DAT_801fe9e0;
  (*DAT_801fe9e0)();
  DAT_1f80001c = 0x404040;
  DAT_1f8003cc = 0;
  DAT_1f8003ca = 0;
  DAT_1f8003c8 = 0;
  if ((DAT_800cab14[2] & 2) == 0) {
    DAT_801fec18 = DAT_801fe9dc;
    (*DAT_801fe9dc)(&DAT_1f8003c8,DAT_800cab14 + 0xe4,2000,300);
    *(undefined **)(DAT_800cab14 + 4) = &DAT_80133a90;
  }
  else {
    DAT_801fec18 = DAT_801fe9dc;
    (*DAT_801fe9dc)(&DAT_1f8003c8,DAT_800cab14 + 0xe4,1000,0x96);
    pbVar1 = DAT_800cab14;
    pbVar1[0xca] = 0;
    pbVar1[0xcb] = 8;
    *(undefined **)(DAT_800cab14 + 4) = &DAT_80133aa8;
  }
  DAT_801fec18 = DAT_801fea18;
  (*DAT_801fea18)();
  DAT_801fec18 = DAT_801fea18;
  uVar2 = (*DAT_801fea18)();
  DAT_801fec18 = DAT_801fea18;
  uVar3 = (*DAT_801fea18)();
  DAT_801fec18 = DAT_801fea18;
  uVar4 = (*DAT_801fea18)();
  *(ushort *)(DAT_800cab14 + 0x88) = (uVar2 & 7) + (uVar3 & 7) + 0x28 + (uVar4 & 7);
  DAT_800cab14[0xbd] = 0;
  DAT_800cab14[0xbe] = 0;
  DAT_800cab14[0xbf] = 0;
  DAT_800cab14[0x8c] = 0x3f;
  if ((DAT_800cab14[2] & 1) != 0) {
    DAT_800cab14[0xbd] = 2;
    DAT_800cab14[0xbe] = 0;
    DAT_800cab14[0xbf] = 0;
    DAT_800cab14[0x8c] = 0;
    pbVar1 = DAT_800cab14;
    pbVar1[0x84] = 1;
    pbVar1[0x85] = 1;
    pbVar1[0x86] = 1;
    pbVar1[0x87] = 0;
  }
  DAT_801fec18 = DAT_801fe9e4;
  (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),0x40);
  DAT_800cab14[0x171] = 7;
  DAT_800cab14[0x173] = 5;
  DAT_800cab14[0x174] = 0;
  DAT_800cab14[0x170] = 0;
  DAT_1f8003d4 = *(undefined4 *)(DAT_801fec10 + 0x18);
  DAT_1f8003d8 = *(undefined4 *)(DAT_801fec10 + 0x1c);
  DAT_1f8003dc = *(undefined4 *)(DAT_801fec10 + 0x20);
  DAT_1f8003d0 = 1000;
  DAT_801fec18 = DAT_801fe960;
  (*DAT_801fe960)(DAT_800cab14 + 0x72,&DAT_1f8003e0);
  DAT_801fec18 = DAT_801feb1c;
  (*DAT_801feb1c)(&DAT_1f8003e0,&DAT_1f8003d0,&DAT_1f8003d0);
  *(short *)(DAT_800cab14 + 0x6c) = *(short *)(DAT_800cab14 + 0x6c) + (short)DAT_1f8003d0;
  *(short *)(DAT_800cab14 + 0x70) = *(short *)(DAT_800cab14 + 0x70) + (short)DAT_1f8003d8;
  if (DAT_800cab14[2] == 2) {
    *DAT_800cab14 = *DAT_800cab14 | 2;
  }
  return;
}

// Neptune_StateRun @ 8012867c
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [function] State 1: main AI driver. */

void Neptune_StateRun(void)

{
  int iVar1;
  
  DAT_801fec18 = DAT_801feb54;
  (*DAT_801feb54)(DAT_800c5158,DAT_800c5160,DAT_800cab14 + 0x166,DAT_800cab14 + 0x168);
  _DAT_1f800000 = DAT_800c5158 - *(int *)(DAT_800cab14 + 0x34);
  if (_DAT_1f800000 < 0) {
    _DAT_1f800000 = -_DAT_1f800000;
  }
  iVar1 = DAT_800c5160 - *(int *)(DAT_800cab14 + 0x3c);
  if (iVar1 < 0) {
    iVar1 = -iVar1;
  }
  _DAT_1f800000 = _DAT_1f800000 + iVar1;
  *DAT_800cab14 = *DAT_800cab14 & 0x1f;
  if (((DAT_800cab14[2] & 1) == 0) && (_DAT_1f800000 < 10000)) {
    *DAT_800cab14 = *DAT_800cab14 | 0x40;
  }
  DAT_801fec18 = DAT_801fea08;
  (*DAT_801fea08)(4000);
  if (DAT_800cab14[0x85] == 0) {
    Neptune_Sub00();
  }
  Neptune_Sub01();
  return;
}

// Neptune_Sub00 @ 80128818
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [function] Leaf sub-handler called only from Neptune code (Neptune_StateRun); role not yet
   confirmed. */

void Neptune_Sub00(void)

{
  int iVar1;
  
  DAT_1f8003d0 = (int)*(short *)(DAT_800cab14 + 0x166);
  DAT_1f8003d8 = (int)*(short *)(DAT_800cab14 + 0x168);
  DAT_801fec18 = DAT_801feb70;
  (*DAT_801feb70)(*(undefined2 *)(DAT_800cab14 + 0x16e),DAT_800cab14 + 0x174,DAT_800cab14 + 0x170,
                  0x20,0x3c);
  if ((DAT_800c51ae == '\0') && ((*(byte *)(DAT_800cab14 + 2) & 2) == 0)) {
    DAT_801fec18 = DAT_801fea1c;
    iVar1 = (*DAT_801fea1c)(&DAT_800c5158,0x300);
    if (iVar1 == 0) {
      if (DAT_800c51ac < 0x1a) {
        if (_DAT_1f800000 < 0xdac) {
          *(undefined1 *)(DAT_800cab14 + 0x85) = 1;
          *(undefined2 *)(DAT_800cab14 + 0x86) = 4;
        }
      }
      else if (_DAT_1f800000 < 3000) {
        *(undefined1 *)(DAT_800cab14 + 0x85) = 1;
        *(undefined2 *)(DAT_800cab14 + 0x86) = 5;
      }
    }
  }
  return;
}

// Neptune_Sub01 @ 801289dc
/* [function] Leaf sub-handler called only from Neptune code (Neptune_StateRun); role not yet
   confirmed. */

void Neptune_Sub01(void)

{
  (*(code *)(&PTR_Neptune_BehaviorSwim_80133af8)[*(byte *)(DAT_800cab14 + 0x86)])();
  return;
}

// Neptune_BehaviorSwim @ 80128a48
/* [function] Behaviour 0: cruise with distance sub-states. */

void Neptune_BehaviorSwim(void)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  
  (*(code *)(&Neptune_SwimActions)[*(byte *)(DAT_800cab14 + 0x87)])();
  DAT_801fec18 = DAT_801fe9e4;
  cVar1 = (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),
                          *(undefined4 *)(DAT_800cab14 + 0x94),0x40);
  *(char *)(DAT_800cab14 + 0x172) = *(char *)(DAT_800cab14 + 0x172) + cVar1;
  if (*(char *)(DAT_800cab14 + 0x172) == '\x03') {
    DAT_801fec18 = DAT_801feb2c;
    (*DAT_801feb2c)(0,0);
    *(undefined1 *)(DAT_800cab14 + 0x172) = 0;
  }
  DAT_801fec18 = DAT_801fea20;
  (*DAT_801fea20)(0);
  if ((*(byte *)(DAT_800cab14 + 2) & 2) == 0) {
    cVar1 = *(char *)(DAT_800cab14 + 0x171) + -1;
    *(char *)(DAT_800cab14 + 0x171) = cVar1;
    if (cVar1 == '\0') {
      iVar3 = *(int *)(DAT_800cab14 + 0x98);
      DAT_1f8003d0 = 500;
      DAT_1f8003d4 = 0;
      DAT_1f8003d8 = 0;
      DAT_801fec18 = DAT_801fea3c;
      (*DAT_801fea3c)(0x17,8,0,iVar3 + 0x32c,&DAT_1f8003d0,0);
      DAT_801fec18 = DAT_801fea18;
      uVar2 = (*DAT_801fea18)();
      if ((uVar2 & 1) == 0) {
        DAT_1f8003d0 = 400;
        DAT_801fec18 = DAT_801fea3c;
        (*DAT_801fea3c)(0x17,8,0,iVar3 + 0xc0,&DAT_1f8003d0,0);
      }
      DAT_1f8003d0 = 0xffffff9c;
      DAT_1f8003d4 = 0xfffffe70;
      DAT_1f8003d8 = 0;
      DAT_801fec18 = DAT_801fea3c;
      (*DAT_801fea3c)(0x17,8,0,iVar3 + 0x614,&DAT_1f8003d0,0);
      DAT_801fec18 = DAT_801fea18;
      uVar2 = (*DAT_801fea18)();
      if ((uVar2 & 3) == 0) {
        DAT_1f8003d4 = 500;
        DAT_801fec18 = DAT_801fea3c;
        (*DAT_801fea3c)(0x17,8,0,iVar3 + 0x1b8,&DAT_1f8003d0,0);
      }
      *(undefined1 *)(DAT_800cab14 + 0x171) = 4;
    }
  }
  return;
}

// Neptune_SwimBegin @ 80128dfc
/* [function] Swim 0: pick the swim animation. */

void Neptune_SwimBegin(void)

{
  *(undefined1 *)(DAT_800cab14 + 0xbd) = 0;
  *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
  *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
  *(undefined1 *)(DAT_800cab14 + 0x8c) = 0x3f;
  *(char *)(DAT_800cab14 + 0x87) = *(char *)(DAT_800cab14 + 0x87) + '\x01';
  *(undefined2 *)(DAT_800cab14 + 0xc2) = 0x78;
  *(undefined1 *)(DAT_800cab14 + 0x172) = 3;
  return;
}

// Neptune_SwimFar @ 80128eb8
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [function] Swim 1: far away, watch for a chance. */

void Neptune_SwimFar(void)

{
  if ((10000 < _DAT_1f800000) && ((char)DAT_800c51aa == '\r')) {
    *(char *)(DAT_800cab14 + 0x87) = *(char *)(DAT_800cab14 + 0x87) + '\x01';
    *(undefined2 *)(DAT_800cab14 + 0xc2) = 0x82;
  }
  return;
}

// Neptune_SwimNear @ 80128f44
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [function] Swim 2: closed in, drop back to [1]. */

void Neptune_SwimNear(void)

{
  if ((_DAT_1f800000 < 6000) || ((char)DAT_800c51aa != '\r')) {
    *(char *)(DAT_800cab14 + 0x87) = *(char *)(DAT_800cab14 + 0x87) + -1;
    *(undefined2 *)(DAT_800cab14 + 0xc2) = 100;
  }
  return;
}

// Neptune_BehaviorLunge @ 80128fd8
/* [function] Behaviour 1: fast pass with random burst speed. */

void Neptune_BehaviorLunge(void)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  
  if (*(char *)(DAT_800cab14 + 0x87) == '\0') {
    *(char *)(DAT_800cab14 + 0x87) = *(char *)(DAT_800cab14 + 0x87) + '\x01';
    *(undefined2 *)(DAT_800cab14 + 0xc2) = 0x32;
    DAT_801fec18 = DAT_801feb58;
    bVar1 = (*DAT_801feb58)();
    *(byte *)(DAT_800cab14 + 0xbd) = (bVar1 & 1) + 2;
    *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
    *(undefined1 *)(DAT_800cab14 + 0x8c) = 0x3f;
    DAT_801fec18 = DAT_801feb2c;
    (*DAT_801feb2c)(4,0);
  }
  else if (*(char *)(DAT_800cab14 + 0x87) != '\x01') {
    return;
  }
  if ((*(char *)(DAT_800cab14 + 0xbd) == '\x02') && (*(char *)(DAT_800cab14 + 0xbe) == '\x19')) {
    DAT_801fec18 = DAT_801feb2c;
    (*DAT_801feb2c)(5,0);
  }
  DAT_801fec18 = DAT_801fe9e4;
  iVar2 = (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),
                          *(undefined4 *)(DAT_800cab14 + 0x94),0x40);
  if (iVar2 != 0) {
    *(char *)(DAT_800cab14 + 0x87) = *(char *)(DAT_800cab14 + 0x87) + -1;
  }
  DAT_801fec18 = DAT_801fea18;
  uVar3 = (*DAT_801fea18)();
  DAT_801fec18 = DAT_801fea20;
  (*DAT_801fea20)(uVar3 & 0xfff);
  *(short *)(DAT_800cab14 + 0x74) = *(short *)(DAT_800cab14 + 0x74) + -0x400;
  DAT_801fec18 = DAT_801fea24;
  (*DAT_801fea24)(&DAT_800c5158,4);
  *(short *)(DAT_800cab14 + 0x74) = *(short *)(DAT_800cab14 + 0x74) + 0x400;
  return;
}

// Neptune_BehaviorRetreat @ 80129264
/* [function] Behaviour 2: back off and hand control back. */

void Neptune_BehaviorRetreat(void)

{
  (*(code *)(&Neptune_RetreatActions)[*(byte *)(DAT_800cab14 + 0x87)])();
  return;
}

// Neptune_RetreatBegin @ 801292d0
/* [function] Retreat 0: start the turn-away animation. */

void Neptune_RetreatBegin(void)

{
  *(char *)(DAT_800cab14 + 0x87) = *(char *)(DAT_800cab14 + 0x87) + '\x01';
  *(undefined2 *)(DAT_800cab14 + 0xc2) = 0x96;
  *(undefined1 *)(DAT_800cab14 + 0xbd) = 6;
  *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
  *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
  *(undefined1 *)(DAT_800cab14 + 0x8c) = 0x3f;
  return;
}

// Neptune_RetreatRun @ 80129370
/* [function] Retreat 1: run it, then reset to state 1. */

void Neptune_RetreatRun(void)

{
  DAT_801fec18 = DAT_801fe9e4;
  (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),0x40);
  if (*(char *)(DAT_800cab14 + 0xbe) == '\x17') {
    *(undefined4 *)(DAT_800cab14 + 0x84) = 1;
  }
  DAT_801fec18 = DAT_801fea20;
  (*DAT_801fea20)(0);
  return;
}

// Neptune_BehaviorCircle @ 80129424
/* [function] Behaviour 3: circle the player, alternating sides. */

void Neptune_BehaviorCircle(void)

{
  (*(code *)(&Neptune_CircleActions)[*(byte *)(DAT_800cab14 + 0x87)])();
  DAT_801fec18 = DAT_801fe9e4;
  (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),0x40);
  DAT_801fec18 = DAT_801fea20;
  (*DAT_801fea20)(0);
  return;
}

// Neptune_CircleBegin @ 801294e4
/* [function] Circle 0: seed the circling timer. */

void Neptune_CircleBegin(void)

{
  ushort uVar1;
  
  *(undefined1 *)(DAT_800cab14 + 0xbd) = 0;
  *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
  *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
  *(undefined1 *)(DAT_800cab14 + 0x8c) = 0x3f;
  *(char *)(DAT_800cab14 + 0x87) = *(char *)(DAT_800cab14 + 0x87) + '\x01';
  *(undefined2 *)(DAT_800cab14 + 0xc2) = 100;
  DAT_801fec18 = DAT_801fea18;
  uVar1 = (*DAT_801fea18)();
  *(ushort *)(DAT_800cab14 + 0xc4) = (uVar1 & 0x1f) + 0x5a;
  *(undefined1 *)(DAT_800cab14 + 0x175) = 0x20;
  return;
}

// Neptune_CircleLeft @ 801295dc
/* [function] Circle 1: +0x20 per frame. */

void Neptune_CircleLeft(void)

{
  ushort uVar1;
  short sVar2;
  
  DAT_801fec18 = DAT_801feb70;
  (*DAT_801feb70)(*(undefined2 *)(DAT_800cab14 + 0x16e),DAT_800cab14 + 0x174,DAT_800cab14 + 0x170,
                  0x20,0x3c);
  sVar2 = *(short *)(DAT_800cab14 + 0xc4) + -1;
  *(short *)(DAT_800cab14 + 0xc4) = sVar2;
  if (sVar2 == 0) {
    *(char *)(DAT_800cab14 + 0x87) = *(char *)(DAT_800cab14 + 0x87) + '\x01';
    DAT_801fec18 = DAT_801fea18;
    uVar1 = (*DAT_801fea18)();
    *(ushort *)(DAT_800cab14 + 0xc4) = (uVar1 & 0x1f) + 0x1e;
  }
  return;
}

// Neptune_CircleRight @ 80129708
/* [function] Circle 2: -0x20 per frame. */

void Neptune_CircleRight(void)

{
  ushort uVar1;
  short sVar2;
  
  DAT_801fec18 = DAT_801feb70;
  (*DAT_801feb70)(*(undefined2 *)(DAT_800cab14 + 0x16e),DAT_800cab14 + 0x174,DAT_800cab14 + 0x170,
                  0xffffffe0,0x3c);
  sVar2 = *(short *)(DAT_800cab14 + 0xc4) + -1;
  *(short *)(DAT_800cab14 + 0xc4) = sVar2;
  if (sVar2 == 0) {
    *(char *)(DAT_800cab14 + 0x87) = *(char *)(DAT_800cab14 + 0x87) + -1;
    DAT_801fec18 = DAT_801fea18;
    uVar1 = (*DAT_801fea18)();
    *(ushort *)(DAT_800cab14 + 0xc4) = (uVar1 & 0x1f) + 0x5a;
  }
  return;
}

// Neptune_BehaviorDevour @ 80129834
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [function] Behaviour 4: swallow (player health <= 25). */

void Neptune_BehaviorDevour(void)

{
  int iVar1;
  int iVar2;
  
  (*(code *)(&Neptune_DevourActions)[*(byte *)(DAT_800cab14 + 0x87)])();
  iVar1 = *(int *)(DAT_800cab14 + 0x34);
  iVar2 = *(int *)(DAT_800cab14 + 0x3c);
  DAT_801fec18 = DAT_801fe9f8;
  (*DAT_801fe9f8)(DAT_800cab14 + 0x34,500);
  _DAT_1f800000 = *(int *)(DAT_800cab14 + 0x34) - iVar1;
  _DAT_1f800004 = *(int *)(DAT_800cab14 + 0x3c) - iVar2;
  *(short *)(DAT_800cab14 + 0xc6) = *(short *)(DAT_800cab14 + 0xc6) + DAT_1f800000;
  *(short *)(DAT_800cab14 + 200) = *(short *)(DAT_800cab14 + 200) + DAT_1f800004;
  DAT_800c51ea = DAT_800c51ea + DAT_1f800000;
  DAT_800c51ec = DAT_800c51ec + DAT_1f800004;
  *(short *)(DAT_800cab14 + 0x6c) = *(short *)(DAT_800cab14 + 0x6c) + DAT_1f800000;
  *(short *)(DAT_800cab14 + 0x70) = *(short *)(DAT_800cab14 + 0x70) + DAT_1f800004;
  DAT_800c5190 = DAT_800c5190 + DAT_1f800000;
  DAT_800c5194 = DAT_800c5194 + DAT_1f800004;
  return;
}

// Neptune_DevourSeize @ 80129a78
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [function] Devour 0: grab, player anim 7. */

void Neptune_DevourSeize(void)

{
  byte *pbVar1;
  
  DAT_801fec18 = DAT_801fea24;
  (*DAT_801fea24)(&DAT_800c5158,0x100);
  DAT_800cab14[0xbd] = 6;
  DAT_800cab14[0xbe] = 0;
  DAT_800cab14[0xbf] = 0;
  DAT_800cab14[0x8c] = 0x3f;
  DAT_800cab14[0x87] = DAT_800cab14[0x87] + 1;
  *DAT_800cab14 = *DAT_800cab14 | 2;
  pbVar1 = DAT_800cab14;
  pbVar1[0xc2] = 0x96;
  pbVar1[0xc3] = 0;
  DAT_801fec18 = DAT_801feb2c;
  (*DAT_801feb2c)(2,0);
  *DAT_800cab14 = *DAT_800cab14 | 2;
  DAT_800c5124 = DAT_800c5124 | 6;
  _DAT_800c51a8 = 0xb07;
  DAT_800c5198 = *(undefined2 *)(DAT_800cab14 + 0x74);
  return;
}

// Neptune_DevourCarry @ 80129be8
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [function] Devour 1: carry, reach test at frame 15. */

void Neptune_DevourCarry(void)

{
  int iVar1;
  uint uVar2;
  
  DAT_801fec18 = DAT_801fe9e4;
  (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),0x40);
  DAT_1f8003d4 = *(undefined4 *)(DAT_801fec10 + 0x18);
  DAT_1f8003d8 = *(int *)(DAT_801fec10 + 0x1c);
  DAT_1f8003dc = *(undefined4 *)(DAT_801fec10 + 0x20);
  DAT_1f8003d0 = 200;
  if (*(char *)(DAT_800cab14 + 0xbe) == '\x0f') {
    DAT_801fec18 = DAT_801feaf4;
    iVar1 = (*DAT_801feaf4)(*(int *)(DAT_800cab14 + 0x98) + 0xc0,&DAT_1f8003d0,1000,&DAT_800c5158);
    if (iVar1 == 0) {
      _DAT_800c51a8 = 0x1000001;
      DAT_800c51e2 = 0;
      DAT_800c51e3 = 0;
      DAT_800c51e1 = 0;
      DAT_800c51b0 = 0;
      DAT_800c51e8 = 100;
      DAT_800c51e6 = 0;
      DAT_800c5198 = DAT_800c5198 + -0x800;
      *(undefined1 *)(DAT_800cab14 + 0x87) = 5;
      DAT_800c5124 = DAT_800c5124 & 0xf9;
      DAT_800c51ae = 0;
      return;
    }
    DAT_800c5158 = *(undefined4 *)(DAT_800cab14 + 0x34);
    DAT_800c5160 = *(undefined4 *)(DAT_800cab14 + 0x3c);
    *(char *)(DAT_800cab14 + 0x87) = *(char *)(DAT_800cab14 + 0x87) + '\x01';
    DAT_801fec18 = DAT_801febc0;
    (*DAT_801febc0)(5,0xfa,0);
    DAT_801fec18 = DAT_801febc4;
    (*DAT_801febc4)(10,0xfa,0,5);
    DAT_801fec18 = DAT_801febbc;
    (*DAT_801febbc)(5,0);
    DAT_801fec18 = DAT_801febbc;
    (*DAT_801febbc)(8,10);
    DAT_801fec18 = DAT_801febbc;
    (*DAT_801febbc)(10,0x15);
    DAT_801fec18 = DAT_801febbc;
    (*DAT_801febbc)(10,0x23);
    DAT_801fec18 = DAT_801febc0;
    (*DAT_801febc0)(10,0xfa,0xf);
    DAT_801fec18 = DAT_801febc0;
    (*DAT_801febc0)(10,0xfa,0x1a);
    DAT_801fec18 = DAT_801febc0;
    (*DAT_801febc0)(10,200,0x28);
    DAT_801fec18 = DAT_801febc4;
    (*DAT_801febc4)(0x2d,200,0,0x32);
  }
  if (*(byte *)(DAT_800cab14 + 0xbe) < 3) {
    DAT_801fec18 = DAT_801fea18;
    uVar2 = (*DAT_801fea18)();
    DAT_1f8003d0 = (uVar2 & 0x3ff) - 300;
    DAT_1f8003d4 = 0xfffffa24;
    DAT_801fec18 = DAT_801fea18;
    uVar2 = (*DAT_801fea18)();
    DAT_1f8003d8 = (uVar2 & 0x3ff) - 0x2ee;
    DAT_801fec18 = DAT_801fea3c;
    (*DAT_801fea3c)(0x17,10,0,DAT_800cab14 + 0x20,&DAT_1f8003d0,0);
    DAT_801fec18 = DAT_801fea18;
    uVar2 = (*DAT_801fea18)();
    DAT_1f8003d0 = (uVar2 & 0x3ff) - 0x5aa;
    DAT_1f8003d4 = 0xfffffa24;
    DAT_801fec18 = DAT_801fea18;
    uVar2 = (*DAT_801fea18)();
    DAT_1f8003d8 = (uVar2 & 0x3ff) - 0x2ee;
    DAT_801fec18 = DAT_801fea3c;
    (*DAT_801fea3c)(0x17,9,0,DAT_800cab14 + 0x20,&DAT_1f8003d0,0);
  }
  if ((3 < *(byte *)(DAT_800cab14 + 0xbe)) && (*(byte *)(DAT_800cab14 + 0xbe) < 5)) {
    iVar1 = *(int *)(DAT_800cab14 + 0x98);
    DAT_1f8003d0 = *(int *)(DAT_801fec10 + 0x14);
    DAT_1f8003d8 = *(int *)(DAT_801fec10 + 0x1c);
    DAT_1f8003dc = *(undefined4 *)(DAT_801fec10 + 0x20);
    DAT_1f8003d4 = 500;
    DAT_801fec18 = DAT_801fea3c;
    (*DAT_801fea3c)(0x17,0xd,0,iVar1 + 0x614,&DAT_1f8003d0,0);
    DAT_801fec18 = DAT_801fea3c;
    (*DAT_801fea3c)(0x17,0xd,0,iVar1 + 0x51c,&DAT_1f8003d0,0);
  }
  DAT_801fec18 = DAT_801fea20;
  (*DAT_801fea20)(0);
  return;
}

// Neptune_DevourBite @ 8012a210
/* [function] Devour 2: capture matrix, hide 9 joints. */

void Neptune_DevourBite(void)

{
  byte *pbVar1;
  
  DAT_801fec18 = DAT_801fe9e4;
  (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),0x40);
  if (*(char *)(DAT_800cab14 + 0xbe) == '\x13') {
    *(char *)(DAT_800cab14 + 0x87) = *(char *)(DAT_800cab14 + 0x87) + '\x01';
    DAT_801fec18 = DAT_801feb00;
    (*DAT_801feb00)(*(int *)(DAT_800cab14 + 0x98) + 0xc0,&DAT_800c5144,&DAT_80133ac0);
    pbVar1 = DAT_800c51bc;
    DAT_800c51aa._1_1_ = DAT_800c51aa._1_1_ + '\x01';
    DAT_800c5204 = DAT_800c5204 | 0x40;
    DAT_800c51bc[0x7c] = DAT_800c51bc[0x7c] & 0xfe;
    *pbVar1 = *pbVar1 & 0xfe;
    pbVar1[0x45c] = pbVar1[0x45c] & 0xfe;
    pbVar1[0x5d0] = pbVar1[0x5d0] & 0xfe;
    pbVar1[0x4d8] = pbVar1[0x4d8] & 0xfe;
    pbVar1[0x64c] = pbVar1[0x64c] & 0xfe;
    pbVar1[0x554] = pbVar1[0x554] & 0xfe;
    pbVar1[0x6c8] = pbVar1[0x6c8] & 0xfe;
    pbVar1[0xf8] = pbVar1[0xf8] & 0xfe;
  }
  return;
}

// Neptune_DevourSwallow @ 8012a4ec
/* [function] Devour 3: player health = -1, drag down. */

void Neptune_DevourSwallow(void)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  
  DAT_801fec18 = DAT_801fe9e4;
  cVar1 = (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),
                          *(undefined4 *)(DAT_800cab14 + 0x94),0x40);
  *(char *)(DAT_800cab14 + 0x87) = *(char *)(DAT_800cab14 + 0x87) + cVar1;
  iVar3 = DAT_800c51bc;
  DAT_800c51ac = 0xffff;
  DAT_80133ad4 = DAT_80133ad4 + -0x41;
  DAT_80133ad8 = DAT_80133ad8 + 0xd;
  if (*(char *)(DAT_800cab14 + 0xbe) == ')') {
    *(byte *)(DAT_800c51bc + 0x174) = *(byte *)(DAT_800c51bc + 0x174) & 0xfe;
    *(byte *)(iVar3 + 0x2e8) = *(byte *)(iVar3 + 0x2e8) & 0xfe;
  }
  if (*(char *)(DAT_800cab14 + 0xbe) == ';') {
    *(byte *)(iVar3 + 0x1f0) = *(byte *)(iVar3 + 0x1f0) & 0xfe;
    *(byte *)(iVar3 + 0x364) = *(byte *)(iVar3 + 0x364) & 0xfe;
    *(byte *)(iVar3 + 0x26c) = *(byte *)(iVar3 + 0x26c) & 0xfe;
    *(byte *)(iVar3 + 0x3e0) = *(byte *)(iVar3 + 0x3e0) & 0xfe;
  }
  if (*(byte *)(DAT_800cab14 + 0xbe) < 0x38) {
    if ((2 < *(byte *)(DAT_800cab14 + 0xbe)) && (*(byte *)(DAT_800cab14 + 0xbe) < 5)) {
      DAT_801fec18 = DAT_801fea18;
      uVar2 = (*DAT_801fea18)();
      DAT_1f8003d0 = (uVar2 & 0x3ff) - 300;
      DAT_1f8003d4 = 0xfffffa24;
      DAT_801fec18 = DAT_801fea18;
      uVar2 = (*DAT_801fea18)();
      DAT_1f8003d8 = (uVar2 & 0x3ff) - 0x2ee;
      DAT_801fec18 = DAT_801fea3c;
      (*DAT_801fea3c)(0x17,10,0,DAT_800cab14 + 0x20,&DAT_1f8003d0,0);
      DAT_801fec18 = DAT_801fea18;
      uVar2 = (*DAT_801fea18)();
      DAT_1f8003d0 = (uVar2 & 0x3ff) - 0x5aa;
      DAT_1f8003d4 = 0xfffffa24;
      DAT_801fec18 = DAT_801fea18;
      uVar2 = (*DAT_801fea18)();
      DAT_1f8003d8 = (uVar2 & 0x3ff) - 0x2ee;
      DAT_801fec18 = DAT_801fea3c;
      (*DAT_801fea3c)(0x17,9,0,DAT_800cab14 + 0x20,&DAT_1f8003d0,0);
    }
    if (((*(byte *)(DAT_800cab14 + 0xbe) & 7) == 0) && (7 < *(byte *)(DAT_800cab14 + 0xbe))) {
      iVar3 = *(int *)(DAT_800cab14 + 0x98);
      DAT_1f8003d0 = *(undefined4 *)(DAT_801fec10 + 0x14);
      DAT_1f8003d8 = *(undefined4 *)(DAT_801fec10 + 0x1c);
      DAT_1f8003dc = *(undefined4 *)(DAT_801fec10 + 0x20);
      DAT_1f8003d4 = 200;
      DAT_801fec18 = DAT_801fea18;
      uVar2 = (*DAT_801fea18)();
      DAT_1f8003d0 = (uVar2 & 0x1ff) - 0x100;
      DAT_801fec18 = DAT_801fea18;
      uVar2 = (*DAT_801fea18)();
      DAT_1f8003d8 = (uVar2 & 0x1ff) - 0x100;
      DAT_801fec18 = DAT_801fea3c;
      (*DAT_801fea3c)(0x17,10,0,iVar3 + 0x2b0,&DAT_1f8003d0,0);
      DAT_1f8003d0 = *(int *)(DAT_801fec10 + 0x14);
      DAT_1f8003d4 = *(undefined4 *)(DAT_801fec10 + 0x18);
      DAT_1f8003d8 = *(int *)(DAT_801fec10 + 0x1c);
      DAT_1f8003dc = *(undefined4 *)(DAT_801fec10 + 0x20);
      DAT_801fec18 = DAT_801fea3c;
      (*DAT_801fea3c)(0x17,9,0,iVar3 + 0xc0,&DAT_1f8003d0,0);
    }
    if (((*(byte *)(DAT_800cab14 + 0xbe) & 7) == 0) && (10 < *(byte *)(DAT_800cab14 + 0xbe))) {
      iVar3 = *(int *)(DAT_800cab14 + 0x98);
      DAT_1f8003d0 = *(undefined4 *)(DAT_801fec10 + 0x14);
      DAT_1f8003d8 = *(undefined4 *)(DAT_801fec10 + 0x1c);
      DAT_1f8003dc = *(undefined4 *)(DAT_801fec10 + 0x20);
      DAT_1f8003d4 = 200;
      DAT_801fec18 = DAT_801fea18;
      uVar2 = (*DAT_801fea18)();
      DAT_1f8003d0 = (uVar2 & 0x1ff) - 0x100;
      DAT_801fec18 = DAT_801fea18;
      uVar2 = (*DAT_801fea18)();
      DAT_1f8003d8 = (uVar2 & 0x1ff) - 0x100;
      DAT_801fec18 = DAT_801fea3c;
      (*DAT_801fea3c)(0x17,10,0,iVar3 + 0x614,&DAT_1f8003d0,0);
    }
  }
  else if ((*(byte *)(DAT_800cab14 + 0xbe) & 3) == 0) {
    iVar3 = *(int *)(DAT_800cab14 + 0x98);
    DAT_1f8003d0 = *(int *)(DAT_801fec10 + 0x14);
    DAT_1f8003d8 = *(int *)(DAT_801fec10 + 0x1c);
    DAT_1f8003dc = *(undefined4 *)(DAT_801fec10 + 0x20);
    DAT_1f8003d4 = 0xffffff9c;
    DAT_801fec18 = DAT_801fea3c;
    (*DAT_801fea3c)(0x17,0xd,0,iVar3 + 0x614,&DAT_1f8003d0,0);
    DAT_1f8003d4 = 0;
    DAT_801fec18 = DAT_801fea3c;
    (*DAT_801fea3c)(0x17,8,0,iVar3 + 0x32c,&DAT_1f8003d0,0);
    DAT_801fec18 = DAT_801fea3c;
    (*DAT_801fea3c)(0x17,8,0,iVar3 + 0x44,&DAT_1f8003d0,0);
  }
  if (((uint)*(byte *)(DAT_800cab14 + 0xbe) % 5 == 0) && (1 < *(byte *)(DAT_800cab14 + 0xbe))) {
    DAT_1f8003d0 = *(int *)(DAT_801fec10 + 0x14);
    DAT_1f8003d4 = *(undefined4 *)(DAT_801fec10 + 0x18);
    DAT_1f8003d8 = *(int *)(DAT_801fec10 + 0x1c);
    DAT_1f8003dc = *(undefined4 *)(DAT_801fec10 + 0x20);
    DAT_801fec18 = DAT_801fea3c;
    (*DAT_801fea3c)(0,0,0,*(int *)(DAT_800cab14 + 0x98) + 0xc0,&DAT_1f8003d0,0);
  }
  return;
}

// Neptune_DevourFinish @ 8012ae08
/* [function] Devour 4: back to state 1. */

void Neptune_DevourFinish(void)

{
  byte *pbVar1;
  
  *DAT_800cab14 = *DAT_800cab14 & 0xfd;
  pbVar1 = DAT_800cab14;
  pbVar1[0x84] = 1;
  pbVar1[0x85] = 0;
  pbVar1[0x86] = 0;
  pbVar1[0x87] = 0;
  return;
}

// Neptune_DevourSpit @ 8012ae68
/* [function] Devour 5: missed-grab recovery. */

void Neptune_DevourSpit(void)

{
  byte *pbVar1;
  uint uVar2;
  int iVar3;
  
  DAT_801fec18 = DAT_801fe9e4;
  (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),0x40);
  if (DAT_800cab14[0xbe] == 0x17) {
    DAT_800cab14[0x87] = DAT_800cab14[0x87] + 1;
    pbVar1 = DAT_800cab14;
    pbVar1[0xc4] = 0x1e;
    pbVar1[0xc5] = 0;
    *DAT_800cab14 = *DAT_800cab14 & 0xfd;
    DAT_800cab14[0xbd] = 0;
    DAT_800cab14[0xbe] = 0;
    DAT_800cab14[0xbf] = 0;
    DAT_800cab14[0x8c] = 0x1f;
  }
  if ((2 < DAT_800cab14[0xbe]) && (DAT_800cab14[0xbe] < 5)) {
    DAT_801fec18 = DAT_801fea18;
    uVar2 = (*DAT_801fea18)();
    DAT_1f8003d0 = (uVar2 & 0x3ff) - 300;
    DAT_1f8003d4 = 0xfffffa24;
    DAT_801fec18 = DAT_801fea18;
    uVar2 = (*DAT_801fea18)();
    DAT_1f8003d8 = (uVar2 & 0x3ff) - 0x2ee;
    DAT_801fec18 = DAT_801fea3c;
    (*DAT_801fea3c)(0x17,10,0,DAT_800cab14 + 0x20,&DAT_1f8003d0,0);
    DAT_801fec18 = DAT_801fea18;
    uVar2 = (*DAT_801fea18)();
    DAT_1f8003d0 = (uVar2 & 0x3ff) - 0x5aa;
    DAT_1f8003d4 = 0xfffffa24;
    DAT_801fec18 = DAT_801fea18;
    uVar2 = (*DAT_801fea18)();
    DAT_1f8003d8 = (uVar2 & 0x3ff) - 0x2ee;
    DAT_801fec18 = DAT_801fea3c;
    (*DAT_801fea3c)(0x17,9,0,DAT_800cab14 + 0x20,&DAT_1f8003d0,0);
  }
  if ((4 < DAT_800cab14[0xbe]) && ((DAT_800cab14[0xbe] & 3) == 0)) {
    iVar3 = *(int *)(DAT_800cab14 + 0x98);
    DAT_1f8003d0 = *(undefined4 *)(DAT_801fec10 + 0x14);
    DAT_1f8003d8 = *(int *)(DAT_801fec10 + 0x1c);
    DAT_1f8003dc = *(undefined4 *)(DAT_801fec10 + 0x20);
    DAT_1f8003d4 = 200;
    DAT_801fec18 = DAT_801fea3c;
    (*DAT_801fea3c)(0x17,8,0,iVar3 + 0x44,&DAT_1f8003d0,0);
    DAT_801fec18 = DAT_801fea18;
    uVar2 = (*DAT_801fea18)();
    DAT_1f8003d0 = 800 - (uVar2 & 0x3ff);
    DAT_801fec18 = DAT_801fea3c;
    (*DAT_801fea3c)(0x17,0xd,0,iVar3 + 0x614,&DAT_1f8003d0,0);
  }
  if ((DAT_800cab14[0xbe] & 7) == 0) {
    iVar3 = *(int *)(DAT_800cab14 + 0x98);
    DAT_1f8003d0 = *(undefined4 *)(DAT_801fec10 + 0x14);
    DAT_1f8003d8 = *(undefined4 *)(DAT_801fec10 + 0x1c);
    DAT_1f8003dc = *(undefined4 *)(DAT_801fec10 + 0x20);
    DAT_1f8003d4 = 0xffffff9c;
    DAT_801fec18 = DAT_801fea3c;
    (*DAT_801fea3c)(0x17,0xd,0,iVar3 + 0x614,&DAT_1f8003d0,0);
    DAT_1f8003d4 = 0;
    DAT_801fec18 = DAT_801fea3c;
    (*DAT_801fea3c)(0x17,8,0,iVar3 + 0x32c,&DAT_1f8003d0,0);
    DAT_801fec18 = DAT_801fea3c;
    (*DAT_801fea3c)(0x17,8,0,iVar3 + 0x44,&DAT_1f8003d0,0);
    DAT_1f8003d0 = 0;
    DAT_1f8003d4 = 0xfffffa24;
    DAT_1f8003d8 = 0;
    DAT_801fec18 = DAT_801fea3c;
    (*DAT_801fea3c)(0x17,0xd,0,&DAT_800c5144,&DAT_1f8003d0,0);
  }
  return;
}

// Neptune_DevourRecover @ 8012b418
/* [function] Devour 6: settle, resume swimming. */

void Neptune_DevourRecover(void)

{
  short sVar1;
  int iVar2;
  char cVar3;
  
  DAT_801fec18 = DAT_801fe9e4;
  (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),0x80);
  sVar1 = *(short *)(DAT_800cab14 + 0xc4) + -1;
  *(short *)(DAT_800cab14 + 0xc4) = sVar1;
  if (sVar1 == 0) {
    *(undefined4 *)(DAT_800cab14 + 0x84) = 0x1000001;
    *(undefined2 *)(DAT_800cab14 + 0xc2) = 0x78;
  }
  DAT_801fec18 = DAT_801fea20;
  (*DAT_801fea20)(0);
  cVar3 = *(char *)(DAT_800cab14 + 0x171) + -1;
  *(char *)(DAT_800cab14 + 0x171) = cVar3;
  if (cVar3 == '\0') {
    iVar2 = *(int *)(DAT_800cab14 + 0x98);
    DAT_1f8003d0 = *(undefined4 *)(DAT_801fec10 + 0x14);
    DAT_1f8003d8 = *(undefined4 *)(DAT_801fec10 + 0x1c);
    DAT_1f8003dc = *(undefined4 *)(DAT_801fec10 + 0x20);
    DAT_1f8003d4 = 0xffffff9c;
    DAT_801fec18 = DAT_801fea3c;
    (*DAT_801fea3c)(0x17,0xd,0,iVar2 + 0x614,&DAT_1f8003d0,0);
    DAT_1f8003d4 = 0;
    DAT_801fec18 = DAT_801fea3c;
    (*DAT_801fea3c)(0x17,8,0,iVar2 + 0x32c,&DAT_1f8003d0,0);
    DAT_801fec18 = DAT_801fea3c;
    (*DAT_801fea3c)(0x17,8,0,iVar2 + 0x44,&DAT_1f8003d0,0);
    *(undefined1 *)(DAT_800cab14 + 0x171) = 0xb;
  }
  return;
}

// Neptune_BehaviorBite @ 8012b6b0
/* [function] Behaviour 5: ordinary bite. */

void Neptune_BehaviorBite(void)

{
  (*(code *)(&Neptune_BiteActions)[*(byte *)(DAT_800cab14 + 0x87)])();
  return;
}

// Neptune_BiteBegin @ 8012b71c
/* [function] Bite 0: anim 7, start closing. */

void Neptune_BiteBegin(void)

{
  byte *pbVar1;
  
  DAT_800cab14[0x87] = DAT_800cab14[0x87] + 1;
  pbVar1 = DAT_800cab14;
  pbVar1[0xc2] = 100;
  pbVar1[0xc3] = 0;
  DAT_800cab14[0xbd] = 7;
  DAT_800cab14[0xbe] = 0;
  DAT_800cab14[0xbf] = 0;
  DAT_800cab14[0x8c] = 0x1f;
  *DAT_800cab14 = *DAT_800cab14 | 2;
  return;
}

// Neptune_BiteClose @ 8012b7e0
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [function] Bite 1: close in, reach test each frame. */

void Neptune_BiteClose(void)

{
  byte *pbVar1;
  int iVar2;
  
  DAT_801fec18 = DAT_801fe9e4;
  iVar2 = (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),
                          *(undefined4 *)(DAT_800cab14 + 0x94),0x80);
  if (iVar2 == 0) {
    if (DAT_800cab14[0xbe] < 0x1e) {
      if ((DAT_800cab14[0xbe] & 1) == 0) {
        DAT_1f8003d0 = 500;
        DAT_1f8003d4 = 200;
        DAT_1f8003d8 = 0;
        DAT_801fec18 = DAT_801fea3c;
        (*DAT_801fea3c)(0x17,8,0,*(int *)(DAT_800cab14 + 0x98) + 0xc0,&DAT_1f8003d0,0);
      }
    }
    else if ((DAT_800cab14[0xbe] & 1) == 0) {
      iVar2 = *(int *)(DAT_800cab14 + 0x98);
      DAT_1f8003d0 = *(undefined4 *)(DAT_801fec10 + 0x14);
      DAT_1f8003d8 = *(undefined4 *)(DAT_801fec10 + 0x1c);
      DAT_1f8003dc = *(undefined4 *)(DAT_801fec10 + 0x20);
      DAT_1f8003d4 = 0xffffff9c;
      DAT_801fec18 = DAT_801fea3c;
      (*DAT_801fea3c)(0x17,0xd,0,iVar2 + 0x614,&DAT_1f8003d0,0);
      DAT_1f8003d4 = 0;
      DAT_801fec18 = DAT_801fea3c;
      (*DAT_801fea3c)(0x17,8,0,iVar2 + 0x32c,&DAT_1f8003d0,0);
      DAT_801fec18 = DAT_801fea3c;
      (*DAT_801fea3c)(0x17,8,0,iVar2 + 0x44,&DAT_1f8003d0,0);
    }
    DAT_801fec18 = DAT_801fea24;
    (*DAT_801fea24)(&DAT_800c5158,0x20);
    DAT_1f8003d4 = *(undefined4 *)(DAT_801fec10 + 0x18);
    DAT_1f8003d8 = *(undefined4 *)(DAT_801fec10 + 0x1c);
    DAT_1f8003dc = *(undefined4 *)(DAT_801fec10 + 0x20);
    DAT_1f8003d0 = 200;
    DAT_801fec18 = DAT_801feaf4;
    iVar2 = (*DAT_801feaf4)(*(int *)(DAT_800cab14 + 0x98) + 0xc0,&DAT_1f8003d0,300,&DAT_800c5158);
    if (iVar2 != 0) {
      DAT_800cab14[0x87] = DAT_800cab14[0x87] + 1;
      DAT_800cab14[0xbd] = 8;
      DAT_800cab14[0xbe] = 0;
      DAT_800cab14[0xbf] = 0;
      DAT_800cab14[0x8c] = 0x1f;
      *(undefined2 *)(DAT_800cab14 + 0xc6) = *(undefined2 *)(DAT_800cab14 + 0x34);
      *(undefined2 *)(DAT_800cab14 + 200) = *(undefined2 *)(DAT_800cab14 + 0x3c);
      DAT_800c51ea = *(undefined2 *)(DAT_800cab14 + 0x34);
      DAT_800c51ec = *(undefined2 *)(DAT_800cab14 + 0x3c);
      DAT_800c5198 = *(undefined2 *)(DAT_800cab14 + 0x74);
      _DAT_800c51a8 = 0xb06;
      DAT_800c5124 = DAT_800c5124 | 2;
      DAT_801fec18 = DAT_801febc4;
      (*DAT_801febc4)(10,0,200,0);
    }
    DAT_801fec18 = DAT_801fea20;
    (*DAT_801fea20)(0);
  }
  else {
    DAT_800cab14[0x87] = 5;
    *DAT_800cab14 = *DAT_800cab14 & 0xfd;
    pbVar1 = DAT_800cab14;
    pbVar1[0xc4] = 0x1e;
    pbVar1[0xc5] = 0;
    DAT_800cab14[0xbd] = 0;
    DAT_800cab14[0xbe] = 0;
    DAT_800cab14[0xbf] = 0;
    DAT_800cab14[0x8c] = 0x1f;
  }
  return;
}

// Neptune_BiteSeize @ 8012bd1c
/* [function] Bite 2: clamp on, seed the struggle timer. */

void Neptune_BiteSeize(void)

{
  int iVar1;
  
  DAT_801fec18 = DAT_801fe9e4;
  iVar1 = (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),
                          *(undefined4 *)(DAT_800cab14 + 0x94),0x80);
  if (iVar1 != 0) {
    *(char *)(DAT_800cab14 + 0x87) = *(char *)(DAT_800cab14 + 0x87) + '\x01';
    DAT_801fec18 = DAT_801feb2c;
    (*DAT_801feb2c)(1,0);
    *(undefined1 *)(DAT_800cab14 + 0xbd) = 9;
    *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
    *(undefined1 *)(DAT_800cab14 + 0x8c) = 0x1f;
    DAT_800c51e1 = 1;
    DAT_800c51e2 = 0;
    DAT_800c51e3 = 0;
    DAT_800c51b0 = 3;
    *(undefined2 *)(DAT_800cab14 + 0x16c) = 0x5a;
    DAT_801fec18 = DAT_801febc4;
    (*DAT_801febc4)(10,0,200,0);
    DAT_801fec18 = DAT_801febbc;
    (*DAT_801febbc)(6,5);
  }
  if ((*(byte *)(DAT_800cab14 + 0xbe) & 3) == 0) {
    DAT_1f8003d0 = 0;
    DAT_1f8003d4 = 0xfffffa24;
    DAT_1f8003d8 = 0;
    DAT_801fec18 = DAT_801fea3c;
    (*DAT_801fea3c)(0x17,0xd,0,&DAT_800c5144,&DAT_1f8003d0,0);
  }
  return;
}

// Neptune_BiteShake @ 8012bf1c
/* [function] Bite 3: chew, mashing shortens it. */

void Neptune_BiteShake(void)

{
  short sVar1;
  short sVar2;
  short *psVar3;
  int iVar4;
  char cVar5;
  
  psVar3 = (short *)(DAT_800cab14 + 0x16c);
  sVar1 = *(short *)(DAT_800cab14 + 0x16c);
  DAT_801fec18 = DAT_801fea38;
  iVar4 = (*DAT_801fea38)();
  if (iVar4 == 0) {
    sVar2 = -1;
  }
  else {
    sVar2 = -8;
  }
  *psVar3 = sVar1 + sVar2;
  DAT_801fec18 = DAT_801fe9e4;
  iVar4 = (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),
                          *(undefined4 *)(DAT_800cab14 + 0x94),0x80);
  if (iVar4 != 0) {
    DAT_800c51ac = DAT_800c51ac + -0x1e;
    if ((*(byte *)(DAT_800cab14 + 0xbe) & 3) == 0) {
      iVar4 = *(int *)(DAT_800cab14 + 0x98);
      DAT_1f8003d0 = *(undefined4 *)(DAT_801fec10 + 0x14);
      DAT_1f8003d8 = *(undefined4 *)(DAT_801fec10 + 0x1c);
      DAT_1f8003dc = *(undefined4 *)(DAT_801fec10 + 0x20);
      DAT_1f8003d4 = 0xffffff9c;
      DAT_801fec18 = DAT_801fea3c;
      (*DAT_801fea3c)(0x17,10,0,iVar4 + 0x614,&DAT_1f8003d0,0);
      DAT_1f8003d4 = 0;
      DAT_801fec18 = DAT_801fea3c;
      (*DAT_801fea3c)(0x17,8,0,iVar4 + 0x32c,&DAT_1f8003d0,0);
      DAT_801fec18 = DAT_801fea3c;
      (*DAT_801fea3c)(0x17,8,0,DAT_800c51bc + 0x598,&DAT_1f8003d0,0);
    }
    if (DAT_800c51ac < 0) {
      DAT_800c51ac = 1;
    }
  }
  if ((*(byte *)(DAT_800cab14 + 0xbe) & 0xf) == 0) {
    DAT_1f8003d0 = *(undefined4 *)(DAT_801fec10 + 0x14);
    DAT_1f8003d8 = *(undefined4 *)(DAT_801fec10 + 0x1c);
    DAT_1f8003dc = *(undefined4 *)(DAT_801fec10 + 0x20);
    DAT_1f8003d4 = 0xffffff9c;
    DAT_801fec18 = DAT_801fea3c;
    (*DAT_801fea3c)(0x17,0xd,0,*(int *)(DAT_800cab14 + 0x98) + 0x614,&DAT_1f8003d0,0);
    DAT_1f8003d4 = 0;
    DAT_1f8003d0 = 200;
    DAT_801fec18 = DAT_801fea3c;
    (*DAT_801fea3c)(0x17,0xd,0,DAT_800c51bc + 0xc0,&DAT_1f8003d0,0);
    DAT_1f8003d0 = 0;
    DAT_1f8003d4 = 0xfffffa24;
    DAT_1f8003d8 = 0;
    DAT_801fec18 = DAT_801fea3c;
    (*DAT_801fea3c)(0x17,0xd,0,&DAT_800c5144,&DAT_1f8003d0,0);
    DAT_801fec18 = DAT_801febc4;
    (*DAT_801febc4)(0xf,0x82,0xb4,0);
    DAT_801fec18 = DAT_801febbc;
    (*DAT_801febbc)(4,0);
    DAT_801fec18 = DAT_801febbc;
    (*DAT_801febbc)(4,10);
  }
  cVar5 = *(char *)(DAT_800cab14 + 0x171) + -1;
  *(char *)(DAT_800cab14 + 0x171) = cVar5;
  if (cVar5 == '\0') {
    DAT_1f8003d0 = 600;
    DAT_1f8003d4 = 0xffffff38;
    DAT_1f8003d8 = 0xfffffaec;
    DAT_801fec18 = DAT_801fea3c;
    (*DAT_801fea3c)(0x17,0xd,0,DAT_800cab14 + 0x20,&DAT_1f8003d0,0);
    DAT_801fec18 = DAT_801fea3c;
    (*DAT_801fea3c)(0,0,0,DAT_800cab14 + 0x20,&DAT_1f8003d0,0);
    *(undefined1 *)(DAT_800cab14 + 0x171) = 0xb;
  }
  if (*(short *)(DAT_800cab14 + 0x16c) < 0) {
    *(char *)(DAT_800cab14 + 0x87) = *(char *)(DAT_800cab14 + 0x87) + '\x01';
    *(undefined2 *)(DAT_800cab14 + 0xc2) = 100;
    *(undefined1 *)(DAT_800cab14 + 0xbd) = 10;
    *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
    *(undefined1 *)(DAT_800cab14 + 0x8c) = 0x1f;
    DAT_800c51e1 = 2;
    DAT_800c51e2 = 0;
    DAT_800c51e3 = 0;
    DAT_800c51b0 = 0;
    DAT_801fec18 = DAT_801feb2c;
    (*DAT_801feb2c)(1,0);
    DAT_801fec18 = DAT_801febc0;
    (*DAT_801febc0)(0x1e,0x50,0);
  }
  return;
}

// Neptune_BiteRelease @ 8012c5bc
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [function] Bite 4: let go, restore the player. */

void Neptune_BiteRelease(void)

{
  byte *pbVar1;
  int iVar2;
  
  DAT_801fec18 = DAT_801fea24;
  (*DAT_801fea24)(&DAT_800c5158,0xfffffff0);
  DAT_801fec18 = DAT_801fe9e4;
  iVar2 = (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),
                          *(undefined4 *)(DAT_800cab14 + 0x94),0x80);
  if (iVar2 != 0) {
    DAT_800cab14[0x87] = DAT_800cab14[0x87] + 1;
    pbVar1 = DAT_800cab14;
    pbVar1[0xc4] = 0x1e;
    pbVar1[0xc5] = 0;
    *DAT_800cab14 = *DAT_800cab14 & 0xfd;
    DAT_800cab14[0xbd] = 0;
    DAT_800cab14[0xbe] = 0;
    DAT_800cab14[0xbf] = 0;
    DAT_800cab14[0x8c] = 0x1f;
    _DAT_800c51a8 = 1;
    DAT_800c51ae = 0;
    DAT_800c5124 = DAT_800c5124 & 0xfd;
  }
  if ((DAT_800cab14[0xbe] & 7) == 0) {
    iVar2 = *(int *)(DAT_800cab14 + 0x98);
    DAT_1f8003d0 = *(undefined4 *)(DAT_801fec10 + 0x14);
    DAT_1f8003d8 = *(undefined4 *)(DAT_801fec10 + 0x1c);
    DAT_1f8003dc = *(undefined4 *)(DAT_801fec10 + 0x20);
    DAT_1f8003d4 = 0xffffff9c;
    DAT_801fec18 = DAT_801fea3c;
    (*DAT_801fea3c)(0x17,0xd,0,iVar2 + 0x614,&DAT_1f8003d0,0);
    DAT_1f8003d4 = 0;
    DAT_801fec18 = DAT_801fea3c;
    (*DAT_801fea3c)(0x17,8,0,iVar2 + 0x32c,&DAT_1f8003d0,0);
    DAT_801fec18 = DAT_801fea3c;
    (*DAT_801fea3c)(0x17,8,0,iVar2 + 0x44,&DAT_1f8003d0,0);
    DAT_1f8003d0 = 0;
    DAT_1f8003d4 = 0xfffffa24;
    DAT_1f8003d8 = 0;
    DAT_801fec18 = DAT_801fea3c;
    (*DAT_801fea3c)(0x17,0xd,0,&DAT_800c5144,&DAT_1f8003d0,0);
  }
  DAT_801fec18 = DAT_801fea20;
  (*DAT_801fea20)(0);
  return;
}

// Neptune_BiteRecover @ 8012c8e4
/* [function] Bite 5: settle, resume swimming. */

void Neptune_BiteRecover(void)

{
  short sVar1;
  int iVar2;
  char cVar3;
  
  DAT_801fec18 = DAT_801fea24;
  (*DAT_801fea24)(&DAT_800c5158,0xffffffe0);
  DAT_801fec18 = DAT_801fe9e4;
  (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),0x80);
  sVar1 = *(short *)(DAT_800cab14 + 0xc4) + -1;
  *(short *)(DAT_800cab14 + 0xc4) = sVar1;
  if (sVar1 == 0) {
    *(undefined4 *)(DAT_800cab14 + 0x84) = 0x1000001;
    *(undefined2 *)(DAT_800cab14 + 0xc2) = 0x78;
  }
  DAT_801fec18 = DAT_801fea20;
  (*DAT_801fea20)(0);
  cVar3 = *(char *)(DAT_800cab14 + 0x171) + -1;
  *(char *)(DAT_800cab14 + 0x171) = cVar3;
  if (cVar3 == '\0') {
    iVar2 = *(int *)(DAT_800cab14 + 0x98);
    DAT_1f8003d0 = *(undefined4 *)(DAT_801fec10 + 0x14);
    DAT_1f8003d8 = *(undefined4 *)(DAT_801fec10 + 0x1c);
    DAT_1f8003dc = *(undefined4 *)(DAT_801fec10 + 0x20);
    DAT_1f8003d4 = 0xffffff9c;
    DAT_801fec18 = DAT_801fea3c;
    (*DAT_801fea3c)(0x17,0xd,0,iVar2 + 0x614,&DAT_1f8003d0,0);
    DAT_1f8003d4 = 0;
    DAT_801fec18 = DAT_801fea3c;
    (*DAT_801fea3c)(0x17,8,0,iVar2 + 0x32c,&DAT_1f8003d0,0);
    DAT_801fec18 = DAT_801fea3c;
    (*DAT_801fea3c)(0x17,8,0,iVar2 + 0x44,&DAT_1f8003d0,0);
    *(undefined1 *)(DAT_800cab14 + 0x171) = 0xf;
  }
  return;
}

// Neptune_Death @ 8012cba0
/* [function] State 2: death (splits on behavior_flags bit 0). */

void Neptune_Death(void)

{
  if (*(char *)(DAT_800cab14 + 0x85) == '\0') {
    *(char *)(DAT_800cab14 + 0x85) = *(char *)(DAT_800cab14 + 0x85) + '\x01';
    *(undefined2 *)(DAT_800cab14 + 0x86) = 0;
  }
  (*(code *)(&Neptune_DeathKindTable)[*(byte *)(DAT_800cab14 + 2) & 1])();
  return;
}

// Neptune_DeathNormal @ 8012cc78
/* [function] Death kind 0: ordinary shark. */

void Neptune_DeathNormal(void)

{
  int iVar1;
  char cVar2;
  
  (*(code *)(&Neptune_DeathActions)[*(byte *)(DAT_800cab14 + 0x86)])();
  if ((*(byte *)(DAT_800cab14 + 2) & 2) == 0) {
    cVar2 = *(char *)(DAT_800cab14 + 0x171) + -1;
    *(char *)(DAT_800cab14 + 0x171) = cVar2;
    if (cVar2 == '\0') {
      *(undefined1 *)(DAT_800cab14 + 0x171) = 7;
      iVar1 = *(int *)(DAT_800cab14 + 0x98);
      DAT_1f8003d0 = *(undefined4 *)(DAT_801fec10 + 0x14);
      DAT_1f8003d8 = *(undefined4 *)(DAT_801fec10 + 0x1c);
      DAT_1f8003dc = *(undefined4 *)(DAT_801fec10 + 0x20);
      DAT_1f8003d4 = 0xffffff9c;
      DAT_801fec18 = DAT_801fea3c;
      (*DAT_801fea3c)(0x17,0xd,0,iVar1 + 0x614,&DAT_1f8003d0,0);
      DAT_1f8003d4 = 0;
      DAT_801fec18 = DAT_801fea3c;
      (*DAT_801fea3c)(0x17,8,0,iVar1 + 0x32c,&DAT_1f8003d0,0);
      DAT_801fec18 = DAT_801fea3c;
      (*DAT_801fea3c)(0x17,8,0,iVar1 + 0x44,&DAT_1f8003d0,0);
    }
  }
  return;
}

// Neptune_DeathTurn @ 8012ceb4
/* [function] Death 0: turn to face, or give up. */

void Neptune_DeathTurn(void)

{
  int iVar1;
  
  *(char *)(DAT_800cab14 + 0x86) = *(char *)(DAT_800cab14 + 0x86) + '\x01';
  *(undefined2 *)(DAT_800cab14 + 0xc2) = 0x50;
  *(undefined2 *)(DAT_800cab14 + 0xc4) = 0x1e;
  DAT_801fec18 = DAT_801fea1c;
  iVar1 = (*DAT_801fea1c)(&DAT_800c5158,0x400);
  if (iVar1 == 0) {
    *(undefined1 *)(DAT_800cab14 + 0xbd) = 1;
    *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
    *(undefined1 *)(DAT_800cab14 + 0x8c) = 7;
    DAT_801fec18 = DAT_801feb2c;
    (*DAT_801feb2c)(2,0);
    *(undefined1 *)(DAT_800cab14 + 0x171) = 7;
    iVar1 = *(int *)(DAT_800cab14 + 0x98);
    DAT_1f8003d0 = *(undefined4 *)(DAT_801fec10 + 0x14);
    DAT_1f8003d8 = *(undefined4 *)(DAT_801fec10 + 0x1c);
    DAT_1f8003dc = *(undefined4 *)(DAT_801fec10 + 0x20);
    DAT_1f8003d4 = 0xffffff9c;
    DAT_801fec18 = DAT_801fea3c;
    (*DAT_801fea3c)(0x17,0xd,0,iVar1 + 0x614,&DAT_1f8003d0,0x1e);
    DAT_1f8003d4 = 0;
    DAT_801fec18 = DAT_801fea3c;
    (*DAT_801fea3c)(0x17,8,0,iVar1 + 0x13c,&DAT_1f8003d0,0x1e);
    DAT_801fec18 = DAT_801fea3c;
    (*DAT_801fea3c)(0x17,8,0,iVar1 + 0x4a0,&DAT_1f8003d0,0x1e);
    Neptune_DeathThrash();
  }
  else {
    *(undefined1 *)(DAT_800cab14 + 0x86) = 2;
    *(undefined2 *)(DAT_800cab14 + 0xc2) = 0x78;
  }
  return;
}

// Neptune_DeathThrash @ 8012d144
/* [function] Death 1: death thrash. */

void Neptune_DeathThrash(void)

{
  int iVar1;
  
  DAT_801fec18 = DAT_801fe9e4;
  iVar1 = (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),
                          *(undefined4 *)(DAT_800cab14 + 0x94),0x200);
  if (iVar1 != 0) {
    *(char *)(DAT_800cab14 + 0x86) = *(char *)(DAT_800cab14 + 0x86) + '\x01';
    *(undefined2 *)(DAT_800cab14 + 0xc2) = 0x78;
    *(undefined1 *)(DAT_800cab14 + 0xbd) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
    *(undefined1 *)(DAT_800cab14 + 0x8c) = 0x3f;
    *(ushort *)(DAT_800cab14 + 0x74) = *(short *)(DAT_800cab14 + 0x74) + 0x800U & 0xfff;
  }
  DAT_801fec18 = DAT_801fea20;
  (*DAT_801fea20)(0x800);
  return;
}

// Neptune_DeathSink @ 8012d274
/* [function] Death 2: sink, then back to state 1. */

void Neptune_DeathSink(void)

{
  short sVar1;
  
  DAT_1f8003d0 = (int)*(short *)(DAT_800cab14 + 0x166);
  DAT_1f8003d8 = (int)*(short *)(DAT_800cab14 + 0x168);
  DAT_801fec18 = DAT_801fea24;
  (*DAT_801fea24)(&DAT_800c5158,0xffffffe0);
  DAT_801fec18 = DAT_801fe9e4;
  (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),0x40);
  DAT_801fec18 = DAT_801fea20;
  (*DAT_801fea20)(0);
  sVar1 = *(short *)(DAT_800cab14 + 0xc4) + -1;
  *(short *)(DAT_800cab14 + 0xc4) = sVar1;
  if (sVar1 == 0) {
    *(undefined4 *)(DAT_800cab14 + 0x84) = 1;
    *(undefined1 *)(DAT_800cab14 + 0x8c) = 0x3f;
    *(undefined1 *)(DAT_800cab14 + 0x8a) = 0;
  }
  return;
}

// Neptune_DeathBoss @ 8012d3c0
/* [function] Death kind 1: aquarium boss. */

void Neptune_DeathBoss(void)

{
  (*(code *)(&Neptune_BossDeathActions)[*(byte *)(DAT_800cab14 + 0x86)])();
  return;
}

// Neptune_BossDeathBegin @ 8012d42c
/* [function] Boss death 0: raise the room flag, anim 2. */

void Neptune_BossDeathBegin(void)

{
  int iVar1;
  
  DAT_801fec18 = DAT_801feb38;
  (*DAT_801feb38)(&DAT_800c86bc,*(undefined1 *)(DAT_800cab14 + 0x163));
  iVar1 = *(int *)(DAT_800cab14 + 0x98);
  *(char *)(DAT_800cab14 + 0x86) = *(char *)(DAT_800cab14 + 0x86) + '\x01';
  *(undefined2 *)(DAT_800cab14 + 0xc2) = 0x96;
  DAT_1f8003d4 = *(undefined4 *)(DAT_801fec10 + 0x18);
  DAT_1f8003d8 = *(undefined4 *)(DAT_801fec10 + 0x1c);
  DAT_1f8003dc = *(undefined4 *)(DAT_801fec10 + 0x20);
  DAT_1f8003d0 = 0xffffff9c;
  DAT_801fec18 = DAT_801fea3c;
  (*DAT_801fea3c)(0,0,3,iVar1 + 0x3a8,&DAT_1f8003d0,0);
  *(undefined2 *)(DAT_800cab14 + 0xc4) = 0x2d;
  *(undefined1 *)(DAT_800cab14 + 0xbd) = 2;
  *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
  *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
  *(undefined1 *)(DAT_800cab14 + 0x8c) = 0x3f;
  DAT_801fec18 = DAT_801feb2c;
  (*DAT_801feb2c)(4,0);
  Neptune_BossDeathCharge();
  return;
}

// Neptune_BossDeathCharge @ 8012d5e0
/* [function] Boss death 1: first charge. */

void Neptune_BossDeathCharge(void)

{
  short sVar1;
  int iVar2;
  
  DAT_801fec18 = DAT_801fea24;
  (*DAT_801fea24)(&DAT_800c5158,0xfffffff8);
  DAT_801fec18 = DAT_801fe9e4;
  iVar2 = (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),
                          *(undefined4 *)(DAT_800cab14 + 0x94),0x40);
  if (iVar2 != 0) {
    *(char *)(DAT_800cab14 + 0x86) = *(char *)(DAT_800cab14 + 0x86) + '\x01';
    *(undefined1 *)(DAT_800cab14 + 0xbd) = 3;
    *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
    *(undefined1 *)(DAT_800cab14 + 0x8c) = 0x3f;
    *(undefined2 *)(DAT_800cab14 + 0xc2) = 100;
  }
  if ((0xc < *(byte *)(DAT_800cab14 + 0xbe)) && (*(byte *)(DAT_800cab14 + 0xbe) < 0x19)) {
    *(short *)(DAT_800cab14 + 0x74) = *(short *)(DAT_800cab14 + 0x74) + 0x400;
    DAT_801fec18 = DAT_801fea1c;
    sVar1 = (*DAT_801fea1c)(&DAT_800c5158,0x400);
    *(short *)(DAT_800cab14 + 0x74) = *(short *)(DAT_800cab14 + 0x74) + -0x400;
    if (sVar1 == 0) {
      DAT_801fec18 = DAT_801fea20;
      (*DAT_801fea20)(0xc00);
    }
    else {
      DAT_801fec18 = DAT_801fea20;
      (*DAT_801fea20)(0x400);
    }
  }
  return;
}

// Neptune_BossDeathCharge2 @ 8012d7ec
/* [function] Boss death 2: second charge. */

void Neptune_BossDeathCharge2(void)

{
  short sVar1;
  int iVar2;
  
  DAT_801fec18 = DAT_801fea24;
  (*DAT_801fea24)(&DAT_800c5158,0xfffffff8);
  DAT_801fec18 = DAT_801fe9e4;
  iVar2 = (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),
                          *(undefined4 *)(DAT_800cab14 + 0x94),0x40);
  if (iVar2 != 0) {
    *(char *)(DAT_800cab14 + 0x86) = *(char *)(DAT_800cab14 + 0x86) + '\x01';
    *(undefined1 *)(DAT_800cab14 + 0xbd) = 4;
    *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
    *(undefined1 *)(DAT_800cab14 + 0x8c) = 0x3f;
    *(undefined2 *)(DAT_800cab14 + 0xc2) = 0;
    *(undefined2 *)(DAT_800cab14 + 0xc4) = 0x2d;
  }
  *(short *)(DAT_800cab14 + 0x74) = *(short *)(DAT_800cab14 + 0x74) + 0x400;
  DAT_801fec18 = DAT_801fea1c;
  sVar1 = (*DAT_801fea1c)(&DAT_800c5158,0x400);
  *(short *)(DAT_800cab14 + 0x74) = *(short *)(DAT_800cab14 + 0x74) + -0x400;
  if (sVar1 == 0) {
    DAT_801fec18 = DAT_801fea20;
    (*DAT_801fea20)(0xc00);
  }
  else {
    DAT_801fec18 = DAT_801fea20;
    (*DAT_801fea20)(0x400);
  }
  return;
}

// Neptune_BossDeathBeach @ 8012d9c8
/* [function] Boss death 3: beach itself, recolour. */

void Neptune_BossDeathBeach(void)

{
  short sVar1;
  byte *pbVar2;
  
  if (DAT_800cab14[0x87] == 0) {
    if (DAT_800cab14[0xbe] == 0) {
      DAT_801fec18 = DAT_801feb2c;
      (*DAT_801feb2c)(4,0);
    }
    sVar1 = *(short *)(DAT_800cab14 + 0xc4);
    *(short *)(DAT_800cab14 + 0xc4) = sVar1 + -1;
    if (((short)(sVar1 + -1) < 0) && (DAT_800cab14[0xbe] == 8)) {
      DAT_800cab14[0x87] = DAT_800cab14[0x87] + 1;
      DAT_800cab14[0xbd] = 5;
      DAT_800cab14[0xbe] = 0;
      DAT_800cab14[0xbf] = 0;
      DAT_800cab14[0x8c] = 0x3f;
      pbVar2 = DAT_800cab14;
      pbVar2[0xc4] = 0x46;
      pbVar2[0xc5] = 0;
    }
  }
  else if (DAT_800cab14[0x87] == 1) {
    DAT_800cab14[0x86] = DAT_800cab14[0x86] + 1;
    DAT_800cab14[0x87] = 0;
    DAT_800cab14[0xbd] = 5;
    DAT_801fec18 = DAT_801fea44;
    (*DAT_801fea44)(DAT_800cab14 + 0xe4,1,2,0xffff50);
    DAT_801fec18 = DAT_801fea48;
    (*DAT_801fea48)(DAT_800cab14 + 0xe4,0xffffff9c,0xffffff9c);
    *DAT_800cab14 = *DAT_800cab14 | 2;
    pbVar2 = DAT_800cab14;
    pbVar2[0xc4] = 0x5a;
    pbVar2[0xc5] = 0;
  }
  DAT_801fec18 = DAT_801fe9e4;
  (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),0x40);
  return;
}

// Neptune_BossDeathFade @ 8012dc74
/* [function] Boss death 4: shrink away. */

void Neptune_BossDeathFade(void)

{
  short sVar1;
  
  if (*(char *)(DAT_800cab14 + 0x87) == '\0') {
    *(undefined2 *)(DAT_800cab14 + 0x88) = 0xffff;
    DAT_801fec18 = DAT_801fea48;
    (*DAT_801fea48)(DAT_800cab14 + 0xe4,6,6);
    sVar1 = *(short *)(DAT_800cab14 + 0xc4) + -1;
    *(short *)(DAT_800cab14 + 0xc4) = sVar1;
    if (sVar1 == 0) {
      *(char *)(DAT_800cab14 + 0x87) = *(char *)(DAT_800cab14 + 0x87) + '\x01';
    }
  }
  DAT_801fec18 = DAT_801fe9e4;
  (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),0x40);
  return;
}

// Neptune_StateRet3 @ 8012dda4
/* [function] State 3: bare RET. */

void Neptune_StateRet3(void)

{
  return;
}

// Neptune_StateRet4 @ 8012ddc4
/* [function] State 4: bare RET. */

void Neptune_StateRet4(void)

{
  return;
}

// Neptune_StateRet5 @ 8012dde4
/* [function] State 5: bare RET. */

void Neptune_StateRet5(void)

{
  return;
}
