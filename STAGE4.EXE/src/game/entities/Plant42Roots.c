// src/game/entities/Plant42Roots.c - STAGE4.EXE stage overlay
// Resident Evil Director's Cut DualShock (PS1 NTSC-U) - Ghidra decompilation
// Author:  Mohammed Taher
// https://github.com/mohammedtaher991/Resident-Evil-1-PS1-Director-s-Cut-DualShock-Decompilation
// 13 functions
// Addresses are virtual addresses in the loaded program.

// Plant42Roots_Update @ 8012e0d0
/* [function] Per-frame entry for Plant42Roots: runs the state table, then the shared SCA hit-test,
   room collision, enemy/player collision and switch-zone shadow tail. */

void Plant42Roots_Update(void)

{
  undefined1 uVar1;
  
  if ((DAT_800cab00 & 4) != 0) {
    (*(code *)(&Plant42Roots_DispatchTable)[*(byte *)(DAT_800cab14 + 0x84)])();
    DAT_801fec18 = DAT_801fe9e8;
    (*DAT_801fe9e8)(DAT_800cab14);
    DAT_801fec18 = DAT_801fe9ec;
    (*DAT_801fe9ec)(&DAT_800c5124,DAT_800cab14);
    DAT_801fec18 = DAT_801fe9f0;
    (*DAT_801fe9f0)();
  }
  if (*(char *)(DAT_800cab14 + 2) != '\0') {
    *(undefined4 *)(DAT_800cab14 + 0x34) = *(undefined4 *)(DAT_800cab14 + 0x174);
    *(undefined4 *)(DAT_800cab14 + 0x3c) = *(undefined4 *)(DAT_800cab14 + 0x178);
  }
  *(undefined4 *)(DAT_800cab14 + 0x1c) = 0;
  DAT_801fec18 = DAT_801fe9fc;
  uVar1 = (*DAT_801fe9fc)(DAT_800cab14 + 0x34,DAT_800cab0c);
  *(undefined1 *)(DAT_800cab14 + 3) = uVar1;
  if (*(char *)(DAT_800cab14 + 3) != '\0') {
    DAT_801fec18 = DAT_801fea00;
    (*DAT_801fea00)(DAT_800cab14 + 0x34,DAT_800cab14 + 0xe4,0,(int)*(short *)(DAT_800cab14 + 0x74));
  }
  return;
}

// Plant42Roots_Init @ 8012e2e4
/* [function] State 0: build the root ball and ground shadow. */

void Plant42Roots_Init(void)

{
  byte *pbVar1;
  
  pbVar1 = DAT_800cab14;
  pbVar1[0x84] = 1;
  pbVar1[0x85] = 0;
  pbVar1[0x86] = 0;
  pbVar1[0x87] = 0;
  pbVar1 = DAT_800cab14;
  pbVar1[0x88] = 1;
  pbVar1[0x89] = 0;
  *(undefined **)(DAT_800cab14 + 4) = &DAT_80133b8c;
  *DAT_800cab14 = *DAT_800cab14 & 0x1f;
  *DAT_800cab14 = *DAT_800cab14 | 4;
  DAT_800cab14[0xbd] = 0;
  DAT_800cab14[0xbe] = 0;
  DAT_800cab14[0xbf] = 0;
  DAT_800cab14[0x8c] = 0;
  DAT_801fec18 = DAT_801fe9e0;
  (*DAT_801fe9e0)();
  pbVar1 = DAT_800cab14;
  pbVar1[0xca] = 0;
  pbVar1[0xcb] = 0x10;
  DAT_800cab14[0x8a] = 1;
  *(undefined4 *)(DAT_800cab14 + 0x174) = *(undefined4 *)(DAT_800cab14 + 0x34);
  *(undefined4 *)(DAT_800cab14 + 0x178) = *(undefined4 *)(DAT_800cab14 + 0x3c);
  pbVar1 = DAT_800cab14;
  pbVar1[0x172] = 0;
  pbVar1[0x173] = 0;
  pbVar1 = DAT_800cab14;
  pbVar1[0x17e] = 2;
  pbVar1[0x17f] = 0;
  pbVar1 = DAT_800cab14;
  pbVar1[0x17c] = 0x28;
  pbVar1[0x17d] = 0;
  DAT_1f8003c8 = 0;
  DAT_1f8003ca = 0;
  DAT_1f8003cc = 0xffb0;
  DAT_1f80001c = 0x404040;
  DAT_801fec18 = DAT_801fe9dc;
  (*DAT_801fe9dc)(&DAT_1f8003c8,DAT_800cab14 + 0xe4,0xc00,0xc00);
  return;
}

// Plant42Roots_Idle @ 8012e51c
/* [function] State 1: idle, joint animation and collision. */

void Plant42Roots_Idle(void)

{
  *DAT_800cab14 = *DAT_800cab14 | 0xe0;
  if (DAT_800cab14[2] != 0x80) {
    if (DAT_800cab14[2] == 0) {
      Plant42Roots_Sub00();
    }
    else {
      Plant42Roots_Sub01();
    }
  }
  DAT_801fec18 = DAT_801fe9e4;
  (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),0x100)
  ;
  return;
}

// Plant42Roots_Sub00 @ 8012e5f0
/* [function] Leaf sub-handler called only from Plant42Roots code (Plant42Roots_Idle); role not yet
   confirmed. */

void Plant42Roots_Sub00(void)

{
  ushort uVar1;
  ushort uVar2;
  uint uVar3;
  short sVar4;
  
  if (*(byte *)(DAT_800cab14 + 0x85) < 4) {
    (*(code *)(&PTR_Plant42Roots_PhaseStart_80133bb0)[*(byte *)(DAT_800cab14 + 0x85)])();
    *(int *)(DAT_800cab14 + 0x38) =
         *(int *)(DAT_800cab14 + 0x38) + (int)(*(short *)(DAT_800cab14 + 0x16c) >> 8);
    sVar4 = *(short *)(DAT_800cab14 + 0x16e);
    if (0 < *(short *)(DAT_800cab14 + 0x16c)) {
      sVar4 = -sVar4;
    }
    *(short *)(DAT_800cab14 + 0x16c) = sVar4;
    sVar4 = *(short *)(DAT_800cab14 + 0x17c) + -1;
    *(short *)(DAT_800cab14 + 0x17c) = sVar4;
    if (sVar4 == 0) {
      DAT_801fec18 = DAT_801feaa0;
      (*DAT_801feaa0)(2,0x19,0,DAT_800cab14 + 0x34);
      DAT_801fec18 = DAT_801fea18;
      uVar1 = (*DAT_801fea18)();
      DAT_801fec18 = DAT_801fea18;
      uVar2 = (*DAT_801fea18)();
      *(ushort *)(DAT_800cab14 + 0x17c) = (uVar1 & 7) + 0xc + (uVar2 & 7);
    }
    DAT_801fec18 = DAT_801fea18;
    uVar3 = (*DAT_801fea18)();
    if ((uVar3 & 0x1f) == 1) {
      DAT_801fec18 = DAT_801feaa0;
      (*DAT_801feaa0)(2,0x19,0,DAT_800cab14 + 0x34);
    }
  }
  return;
}

// Plant42Roots_PhaseStart @ 8012e890
/* [function] State 6: begin a root phase. */

void Plant42Roots_PhaseStart(void)

{
  byte *pbVar1;
  
  DAT_800cab14[0x85] = DAT_800cab14[0x85] + 1;
  pbVar1 = DAT_800cab14;
  pbVar1[0x16c] = 0;
  pbVar1[0x16d] = 0;
  pbVar1 = DAT_800cab14;
  pbVar1[0x16e] = 0;
  pbVar1[0x16f] = 0;
  pbVar1 = DAT_800cab14;
  pbVar1[0xc4] = 8;
  pbVar1[0xc5] = 0;
  pbVar1 = DAT_800cab14;
  pbVar1[0x170] = 6;
  pbVar1[0x171] = 0;
  *DAT_800cab14 = *DAT_800cab14 | 2;
  pbVar1 = DAT_800cab14;
  pbVar1[0x88] = 0xff;
  pbVar1[0x89] = 0xff;
  DAT_801fec18 = DAT_801feb2c;
  (*DAT_801feb2c)(0x18,0);
  return;
}

// Plant42Roots_PhaseRise @ 8012e998
/* [function] State 7: roots rise. */

void Plant42Roots_PhaseRise(void)

{
  *(short *)(DAT_800cab14 + 0x16e) = *(short *)(DAT_800cab14 + 0x16e) + 0x200;
  if (0x15ff < *(short *)(DAT_800cab14 + 0x16e)) {
    *(undefined2 *)(DAT_800cab14 + 0x16e) = 0x1600;
    *(char *)(DAT_800cab14 + 0x85) = *(char *)(DAT_800cab14 + 0x85) + '\x01';
  }
  return;
}

// Plant42Roots_PhaseShrink @ 8012ea64
/* [function] State 8: roots shrink. */

void Plant42Roots_PhaseShrink(void)

{
  short sVar1;
  
  if (*(ushort *)(DAT_800cab14 + 0xca) < 0x9c5) {
    *(char *)(DAT_800cab14 + 0x85) = *(char *)(DAT_800cab14 + 0x85) + '\x01';
    *(undefined2 *)(DAT_800cab14 + 0xc4) = 1;
    *(undefined2 *)(DAT_800cab14 + 0x170) = 1;
  }
  else {
    DAT_801fec18 = DAT_801fea48;
    (*DAT_801fea48)(DAT_800cab14 + 0xe4,0xfffffff6,0xfffffff6);
    *(short *)(DAT_800cab14 + 0xca) = *(short *)(DAT_800cab14 + 0xca) + -8;
    sVar1 = *(short *)(DAT_800cab14 + 0xc4);
    *(short *)(DAT_800cab14 + 0xc4) = sVar1 + -1;
    if ((sVar1 == 0) && (*(short *)(DAT_800cab14 + 0x170) != 0)) {
      DAT_801fec18 = DAT_801feb5c;
      (*DAT_801feb5c)(0,0xffffffff,0xfffffffe,0,0x100,*(undefined1 *)(DAT_800cab14 + 1));
      *(undefined2 *)(DAT_800cab14 + 0xc4) = 8;
      *(short *)(DAT_800cab14 + 0x170) = *(short *)(DAT_800cab14 + 0x170) + -1;
    }
  }
  return;
}

// Plant42Roots_PhaseSink @ 8012ec68
/* [function] State 9: roots sink. */

void Plant42Roots_PhaseSink(void)

{
  ushort uVar1;
  
  *(short *)(DAT_800cab14 + 0x16e) = *(short *)(DAT_800cab14 + 0x16e) + -0x70;
  uVar1 = *(short *)(DAT_800cab14 + 0xc4) + 1;
  *(ushort *)(DAT_800cab14 + 0xc4) = uVar1;
  if ((uVar1 & 3) == 0) {
    *(short *)(DAT_800cab14 + 0x17e) = *(short *)(DAT_800cab14 + 0x17e) + 1;
  }
  if (*(short *)(DAT_800cab14 + 0x16e) < 1) {
    *(char *)(DAT_800cab14 + 0x85) = *(char *)(DAT_800cab14 + 0x85) + '\x01';
    DAT_801fec18 = DAT_801feb38;
    (*DAT_801feb38)(&DAT_800c86bc,*(undefined1 *)(DAT_800cab14 + 0x163));
  }
  return;
}

// Plant42Roots_Sub01 @ 8012edd0
/* [function] Leaf sub-handler called only from Plant42Roots code (Plant42Roots_Idle); role not yet
   confirmed. */

void Plant42Roots_Sub01(void)

{
  byte *pbVar1;
  
  if (DAT_800cab14[0x85] == 0) {
    DAT_800cab14[0x85] = DAT_800cab14[0x85] + 1;
    pbVar1 = DAT_800cab14;
    pbVar1[0xca] = 0xc4;
    pbVar1[0xcb] = 9;
    *DAT_800cab14 = *DAT_800cab14 | 2;
    pbVar1 = DAT_800cab14;
    pbVar1[0x88] = 0xff;
    pbVar1[0x89] = 0xff;
    DAT_801fec18 = DAT_801feb60;
    (*DAT_801feb60)(0,0xfffffffa,0xfffffff4,0,0x100,DAT_800cab14[1]);
    DAT_801fec18 = DAT_801fea48;
    (*DAT_801fea48)(DAT_800cab14 + 0xe4,0xfffff830,0xfffff830);
  }
  return;
}

// Plant42Roots_HitReset @ 8012ef0c
/* [function] State 2: hit reaction / animation reset. */

void Plant42Roots_HitReset(void)

{
  *(undefined1 *)(DAT_800cab14 + 0x84) = 1;
  *(undefined1 *)(DAT_800cab14 + 0x85) = 0;
  *(undefined1 *)(DAT_800cab14 + 0x8a) = 0;
  return;
}

// Plant42Roots_None3 @ 8012ef5c
/* [function] State 3: bare RET. */

void Plant42Roots_None3(void)

{
  return;
}

// Plant42Roots_None4 @ 8012ef7c
/* [function] State 4: bare RET. */

void Plant42Roots_None4(void)

{
  return;
}

// Plant42Roots_None5 @ 8012efa4
/* [function] State 5: bare RET. */

void Plant42Roots_None5(void)

{
  return;
}
