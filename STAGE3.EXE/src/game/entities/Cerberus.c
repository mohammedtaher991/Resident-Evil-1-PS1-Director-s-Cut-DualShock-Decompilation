// src/game/entities/Cerberus.c - STAGE3.EXE stage overlay
// Resident Evil Director's Cut DualShock (PS1 NTSC-U) - Ghidra decompilation
// Author:  Mohammed Taher
// https://github.com/mohammedtaher991/Resident-Evil-1-PS1-Director-s-Cut-DualShock-Decompilation
// 79 functions
// Addresses are virtual addresses in the loaded program.

// Cerberus_Update @ 80105724
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [function] Per-frame entry for Cerberus: runs the state table, then the shared SCA hit-test, room
   collision, enemy/player collision and switch-zone shadow tail. */

void Cerberus_Update(void)

{
  byte *pbVar1;
  char cVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  
  iVar4 = *(int *)(DAT_800cab14 + 0x34);
  iVar5 = *(int *)(DAT_800cab14 + 0x3c);
  if ((DAT_800cab00 & 4) != 0) {
    (*(code *)(&Cerberus_DispatchTable)[DAT_800cab14[0x84]])();
    DAT_801fec18 = _UNK_801fe9e8;
    (*_UNK_801fe9e8)(DAT_800cab14);
    DAT_801fec18 = _UNK_801fe9ec;
    (*_UNK_801fe9ec)(&DAT_800c5124,DAT_800cab14);
    DAT_801fec18 = _UNK_801fe9f0;
    (*_UNK_801fe9f0)();
    *(ushort *)(DAT_800cab14 + 0x178) = (*(ushort *)(DAT_800cab14 + 0x178) & 7) << 1;
    if ((*DAT_800cab14 & 4) == 0) {
      cVar2 = Cerberus_Sub10();
      *(ushort *)(DAT_800cab14 + 0x178) = *(ushort *)(DAT_800cab14 + 0x178) | (short)cVar2;
    }
    else {
      *(undefined2 *)(DAT_800cab14 + 0x6c) = *(undefined2 *)(DAT_800cab14 + 0x34);
      *(undefined2 *)(DAT_800cab14 + 0x6e) = *(undefined2 *)(DAT_800cab14 + 0x38);
      *(undefined2 *)(DAT_800cab14 + 0x70) = *(undefined2 *)(DAT_800cab14 + 0x3c);
    }
  }
  if ((((*(ushort *)(DAT_800cab14 + 0x178) & 1) == 0) && (*(int *)(DAT_800cab14 + 0x34) == iVar4))
     && (*(int *)(DAT_800cab14 + 0x3c) == iVar5)) {
    *(ushort *)(DAT_800cab14 + 0x178) = *(ushort *)(DAT_800cab14 + 0x178) | 0x10;
  }
  pbVar1 = DAT_800cab14;
  pbVar1[0x1c] = 0;
  pbVar1[0x1d] = 0;
  pbVar1[0x1e] = 0;
  pbVar1[0x1f] = 0;
  DAT_801fec18 = _UNK_801fe9fc;
  bVar3 = (*_UNK_801fe9fc)(DAT_800cab14 + 0x34,uRam800cab0c);
  DAT_800cab14[3] = bVar3;
  if (DAT_800cab14[3] != 0) {
    DAT_801fec18 = _UNK_801fea00;
    (*_UNK_801fea00)(DAT_800cab14 + 0x34,DAT_800cab14 + 0xe4,0,(int)*(short *)(DAT_800cab14 + 0x74))
    ;
  }
  return;
}

// Cerberus_State0 @ 80105ab8
/* [function] Cerberus dispatch slot 0 (state/behaviour block). */

void Cerberus_State0(void)

{
  byte bVar1;
  byte *pbVar2;
  ushort uVar3;
  uint uVar4;
  
  pbVar2 = DAT_800cab14;
  pbVar2[0x84] = 1;
  pbVar2[0x85] = 0;
  pbVar2[0x86] = 0;
  pbVar2[0x87] = 0;
  DAT_801fec18 = DAT_801fea18;
  (*DAT_801fea18)();
  DAT_801fec18 = DAT_801fea18;
  uVar4 = (*DAT_801fea18)();
  DAT_801fec18 = DAT_801fea18;
  uVar3 = (*DAT_801fea18)();
  *(ushort *)(DAT_800cab14 + 0x88) = (ushort)(byte)(&DAT_80131df0)[uVar4 & 0xf] + (uVar3 & 3);
  DAT_800cab14[0x8a] = 0;
  pbVar2 = DAT_800cab14;
  pbVar2[0x178] = 0;
  pbVar2[0x179] = 0;
  pbVar2 = DAT_800cab14;
  pbVar2[0x186] = 1;
  pbVar2[0x187] = 0;
  pbVar2 = DAT_800cab14;
  pbVar2[0x188] = 0x80;
  pbVar2[0x189] = 0;
  *(undefined **)(DAT_800cab14 + 4) = &DAT_80131de4;
  *DAT_800cab14 = *DAT_800cab14 & 0x1f;
  DAT_800cab14[0xbd] = 0;
  DAT_800cab14[0xbe] = 0;
  DAT_800cab14[0xbf] = 0;
  DAT_801fec18 = DAT_801fe9e0;
  (*DAT_801fe9e0)();
  pbVar2 = DAT_800cab14;
  pbVar2[0xc4] = 0;
  pbVar2[0xc5] = 0;
  pbVar2 = DAT_800cab14;
  pbVar2[0x17c] = 0;
  pbVar2[0x17d] = 0;
  pbVar2 = DAT_800cab14;
  pbVar2[0x17e] = 0;
  pbVar2[0x17f] = 0;
  pbVar2 = DAT_800cab14;
  pbVar2[0x180] = 0;
  pbVar2[0x181] = 0;
  pbVar2 = DAT_800cab14;
  pbVar2[0x18a] = 0;
  pbVar2[0x18b] = 0;
  pbVar2 = DAT_800cab14;
  pbVar2[0xc2] = 0;
  pbVar2[0xc3] = 0;
  DAT_800cab14[0x17a] = 0;
  DAT_800cab14[0x184] = 0;
  DAT_1f8003d4 = *(undefined4 *)(DAT_801fec10 + 0x18);
  DAT_1f8003d8 = *(undefined4 *)(DAT_801fec10 + 0x1c);
  DAT_1f8003dc = *(undefined4 *)(DAT_801fec10 + 0x20);
  DAT_1f8003d0 = (int)DAT_80131de6;
  DAT_801fec18 = DAT_801fe960;
  (*DAT_801fe960)(DAT_800cab14 + 0x72,&DAT_1f8003e0);
  DAT_801fec18 = DAT_801feb1c;
  (*DAT_801feb1c)(&DAT_1f8003e0,&DAT_1f8003d0,&DAT_1f8003d0);
  *(short *)(DAT_800cab14 + 0x6c) = *(short *)(DAT_800cab14 + 0x6c) + (short)DAT_1f8003d0;
  *(short *)(DAT_800cab14 + 0x70) = *(short *)(DAT_800cab14 + 0x70) + (short)DAT_1f8003d8;
  DAT_80131e00 = 0;
  DAT_1f8003c8 = 0;
  DAT_1f8003ca = 0;
  DAT_1f8003cc = 0xffb0;
  DAT_1f80001c = 0x808080;
  DAT_801fec18 = DAT_801fe9dc;
  (*DAT_801fe9dc)(&DAT_1f8003c8,DAT_800cab14 + 0xe4,0x550,0x200);
  bVar1 = DAT_800cab14[2];
  if ((bVar1 < 6) || ((7 < bVar1 && (bVar1 != 0x80)))) {
    pbVar2 = DAT_800cab14;
    pbVar2[0x38] = 0;
    pbVar2[0x39] = 0;
    pbVar2[0x3a] = 0;
    pbVar2[0x3b] = 0;
  }
  else {
    *DAT_800cab14 = *DAT_800cab14 | 4;
  }
  return;
}

// Cerberus_State1 @ 80105f08
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [function] Cerberus dispatch slot 1 (state/behaviour block). */

void Cerberus_State1(void)

{
  byte *pbVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  
  if (DAT_800cab14[2] == 0x80) {
    DAT_800cab14[0x85] = 0;
  }
  iVar3 = _DAT_800c5158 - *(int *)(DAT_800cab14 + 0x34);
  if (iVar3 < 0) {
    iVar3 = -iVar3;
  }
  iVar4 = _DAT_800c5160 - *(int *)(DAT_800cab14 + 0x3c);
  if (iVar4 < 0) {
    iVar4 = -iVar4;
  }
  *(int *)(DAT_800cab14 + 0x16c) = iVar3 + iVar4;
  DAT_801fec18 = DAT_801fea28;
  bVar2 = (*DAT_801fea28)();
  DAT_800cab14[0x17a] = bVar2;
  *DAT_800cab14 = *DAT_800cab14 & 0x1f;
  *DAT_800cab14 = *DAT_800cab14 | 0x40;
  if (DAT_800cab14[0x184] == 0) {
    DAT_801fec18 = DAT_801fea08;
    (*DAT_801fea08)(5000);
  }
  if (DAT_800cab14[0x85] == 0) {
    Cerberus_Sub00();
    pbVar1 = DAT_800cab14;
    pbVar1[0x86] = 0;
    pbVar1[0x87] = 0;
  }
  (*(code *)(&PTR_Cerberus_State5_80131e18)[DAT_800cab14[0x85]])();
  return;
}

// Cerberus_Sub00 @ 80106100
/* [function] Leaf sub-handler called only from Cerberus code (Cerberus_State1); role not yet
   confirmed. */

void Cerberus_Sub00(void)

{
  *(undefined1 *)(DAT_800cab14 + 0x184) = 0;
  *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
  if ((*(ushort *)(DAT_800cab14 + 0x188) & 0x80) != 0) {
    *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
  }
  if (*(char *)(DAT_800cab14 + 2) == -0x80) {
    Cerberus_Sub01();
  }
  else {
    (*(code *)(&PTR_Cerberus_Behaviour0_80131e40)[*(byte *)(DAT_800cab14 + 2)])();
  }
  return;
}

// Cerberus_Sub01 @ 801061fc
/* [function] Leaf sub-handler called only from Cerberus code (FUN_80106100); role not yet
   confirmed. */

void Cerberus_Sub01(void)

{
  *(undefined1 *)(DAT_800cab14 + 0x85) = 8;
  *(undefined1 *)(DAT_800cab14 + 0xbd) = 0;
  *(undefined1 *)(DAT_800cab14 + 0x8c) = 0xf;
  return;
}

// Cerberus_Behaviour0 @ 8010624c
/* [function] Cerberus dispatch slot 18 (state/behaviour block). */

void Cerberus_Behaviour0(void)

{
  byte bVar1;
  short sVar2;
  
  *(undefined2 *)(DAT_800cab14 + 0x186) = 4;
  if (*(char *)(DAT_800cab14 + 2) == '\x03') {
    Cerberus_Behaviour12();
  }
  else {
    *(undefined1 *)(DAT_800cab14 + 0x85) = 1;
    *(undefined *)(DAT_800cab14 + 0xbd) =
         (&DAT_80131e74)[(uint)(*(byte *)(DAT_800cab14 + 2) >> 1) * 4];
    DAT_801fec18 = DAT_801fea18;
    bVar1 = (*DAT_801fea18)();
    *(byte *)(DAT_800cab14 + 0xbe) = bVar1 & 0x1f;
    *(undefined2 *)(DAT_800cab14 + 0xc2) =
         *(undefined2 *)(&DAT_80131e76 + (uint)(*(byte *)(DAT_800cab14 + 2) >> 1) * 4);
    *(ushort *)(DAT_800cab14 + 0x170) = ((*(byte *)(DAT_800cab14 + 2) >> 1) + 1) * 0x10;
    *(ushort *)(DAT_800cab14 + 0x186) = *(byte *)(DAT_800cab14 + 2) & 1;
    DAT_801fec18 = DAT_801fea18;
    sVar2 = (*DAT_801fea18)();
    *(ushort *)(DAT_800cab14 + 0x180) = sVar2 + 0x1eU & 0xf;
    *(undefined1 *)(DAT_800cab14 + 0x8c) = 0xf;
  }
  return;
}

// Cerberus_Behaviour4 @ 8010643c
/* [function] Cerberus dispatch slot 19 (state/behaviour block). */

void Cerberus_Behaviour4(void)

{
  ushort uVar1;
  
  if (7 < *(byte *)(DAT_800cab14 + 0x8c)) {
    *(undefined1 *)(DAT_800cab14 + 0x8c) = 7;
  }
  DAT_801fec18 = DAT_801fea18;
  uVar1 = (*DAT_801fea18)();
  *(ushort *)(DAT_800cab14 + 0x170) = (uVar1 & 7) + 0x3d;
  *(undefined2 *)(DAT_800cab14 + 0x17c) = 0;
  *(undefined2 *)(DAT_800cab14 + 0x17e) = 0;
  *(undefined2 *)(DAT_800cab14 + 0x180) = 0;
  *(undefined2 *)(DAT_800cab14 + 0x176) = 0;
  if ((*(ushort *)(DAT_800cab14 + 0x188) & 1) != 0) {
    DAT_801fec18 = DAT_801fea18;
    uVar1 = (*DAT_801fea18)();
    *(ushort *)(DAT_800cab14 + 0x180) = (uVar1 & 0xf) + 0x14;
  }
  *(undefined1 *)(DAT_800cab14 + 0x85) = 2;
  *(undefined2 *)(DAT_800cab14 + 0x166) = DAT_800c5158;
  *(undefined2 *)(DAT_800cab14 + 0x168) = DAT_800c5160;
  *(ushort *)(DAT_800cab14 + 0x188) = *(ushort *)(DAT_800cab14 + 0x188) & 0xfff9 | 0x80;
  return;
}

// Cerberus_Behaviour5 @ 80106620
/* [function] Cerberus dispatch slot 22 (state/behaviour block). */

void Cerberus_Behaviour5(void)

{
  byte bVar1;
  byte *pbVar2;
  
  DAT_800cab14[0xbc] = 0;
  bVar1 = DAT_800cab14[2];
  if (bVar1 == 6) {
    *DAT_800cab14 = *DAT_800cab14 | 6;
    pbVar2 = DAT_800cab14;
    pbVar2[0xc2] = 0x41;
    pbVar2[0xc3] = 0;
    pbVar2 = DAT_800cab14;
    pbVar2[0x174] = 0xe0;
    pbVar2[0x175] = 1;
    pbVar2 = DAT_800cab14;
    pbVar2[0x176] = 0xd8;
    pbVar2[0x177] = 0xff;
    DAT_800cab14[0xbd] = 6;
    pbVar2 = DAT_800cab14;
    pbVar2[0x186] = 5;
    pbVar2[0x187] = 0;
    DAT_800cab14[0x8a] = 1;
  }
  else if (bVar1 < 7) {
    if (bVar1 == 5) {
      if (DAT_800cab14[0xbd] == 0x10) {
        *(short *)(DAT_800cab14 + 0x74) = *(short *)(DAT_800cab14 + 0x74) + -0x20;
      }
      else if (DAT_800cab14[0xbd] == 0xf) {
        *(short *)(DAT_800cab14 + 0x74) = *(short *)(DAT_800cab14 + 0x74) + 0x20;
      }
      DAT_800cab14[0xbd] = 6;
      pbVar2 = DAT_800cab14;
      pbVar2[0xc2] = 0x41;
      pbVar2[0xc3] = 0;
      pbVar2 = DAT_800cab14;
      pbVar2[0x174] = 0x2c;
      pbVar2[0x175] = 1;
      pbVar2 = DAT_800cab14;
      pbVar2[0x176] = 0xd8;
      pbVar2[0x177] = 0xff;
    }
  }
  else if (bVar1 == 7) {
    *DAT_800cab14 = *DAT_800cab14 | 4;
    DAT_800cab14[0xbd] = 7;
    DAT_800cab14[0xbc] = 10;
    pbVar2 = DAT_800cab14;
    pbVar2[0xc2] = 0x18;
    pbVar2[0xc3] = 1;
    pbVar2 = DAT_800cab14;
    pbVar2[0x174] = 0x90;
    pbVar2[0x175] = 1;
    pbVar2 = DAT_800cab14;
    pbVar2[0x176] = 0xd8;
    pbVar2[0x177] = 0xff;
    pbVar2 = DAT_800cab14;
    pbVar2[0x186] = 5;
    pbVar2[0x187] = 0;
    DAT_800cab14[0x8a] = 1;
  }
  DAT_800cab14[0x85] = 3;
  DAT_800cab14[0x8c] = 3;
  pbVar2 = DAT_800cab14;
  pbVar2[0xc4] = 8;
  pbVar2[0xc5] = 0;
  pbVar2 = DAT_800cab14;
  pbVar2[0x17c] = 0;
  pbVar2[0x17d] = 0;
  pbVar2 = DAT_800cab14;
  pbVar2[0x182] = 0;
  pbVar2[0x183] = 0;
  return;
}

// Cerberus_Behaviour8 @ 80106958
/* [function] Cerberus dispatch slot 23 (state/behaviour block). */

void Cerberus_Behaviour8(void)

{
  *(undefined1 *)(DAT_800cab14 + 0x85) = 7;
  *(undefined1 *)(DAT_800cab14 + 0xbd) = 4;
  *(undefined1 *)(DAT_800cab14 + 0x8c) = 0;
  *(undefined1 *)(DAT_800cab14 + 0x8a) = 1;
  return;
}

// Cerberus_Behaviour9 @ 801069b8
/* [function] Cerberus dispatch slot 24 (state/behaviour block). */

void Cerberus_Behaviour9(void)

{
  undefined2 uVar1;
  undefined2 *puVar2;
  uint uVar3;
  
  *(undefined1 *)(DAT_800cab14 + 0x85) = 4;
  if (*(short *)(DAT_800cab14 + 0x172) == 0) {
    puVar2 = (undefined2 *)(DAT_800cab14 + 0x172);
    DAT_801fec18 = DAT_801fea18;
    uVar3 = (*DAT_801fea18)();
    if ((uVar3 & 1) == 0) {
      uVar1 = 0xff80;
    }
    else {
      uVar1 = 0x80;
    }
    *puVar2 = uVar1;
  }
  *(undefined2 *)(DAT_800cab14 + 0xc4) = 8;
  *(undefined2 *)(DAT_800cab14 + 0x17c) = 0;
  *(ushort *)(DAT_800cab14 + 0x188) = *(ushort *)(DAT_800cab14 + 0x188) | 0x80;
  return;
}

// Cerberus_Behaviour10 @ 80106ac8
/* [function] Cerberus dispatch slot 26 (state/behaviour block). */

void Cerberus_Behaviour10(void)

{
  *(undefined1 *)(DAT_800cab14 + 0x85) = 5;
  *(undefined1 *)(DAT_800cab14 + 0xbd) = 0;
  *(undefined1 *)(DAT_800cab14 + 0x8c) = 0xf;
  *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
  *(undefined2 *)(DAT_800cab14 + 0xc4) = 0x14;
  *(undefined2 *)(DAT_800cab14 + 0x172) = 0;
  *(undefined2 *)(DAT_800cab14 + 0x17c) = 0;
  *(undefined1 *)(DAT_800cab14 + 0x8a) = 1;
  return;
}

// Cerberus_Behaviour12 @ 80106b78
/* [function] Cerberus dispatch slot 27 (state/behaviour block). */

void Cerberus_Behaviour12(void)

{
  byte bVar1;
  
  *(undefined1 *)(DAT_800cab14 + 0x85) = 9;
  *(undefined1 *)(DAT_800cab14 + 0xbd) = 1;
  DAT_801fec18 = DAT_801fea18;
  bVar1 = (*DAT_801fea18)();
  *(byte *)(DAT_800cab14 + 0xbe) = bVar1 & 0x1f;
  *(undefined1 *)(DAT_800cab14 + 0x8c) = 0;
  *(undefined2 *)(DAT_800cab14 + 0x17c) = 0;
  *(undefined2 *)(DAT_800cab14 + 0xc2) = 0;
  if ((*(ushort *)(DAT_800cab14 + 0x186) & 4) == 0) {
    *(ushort *)(DAT_800cab14 + 0x186) = *(ushort *)(DAT_800cab14 + 0x186) | 2;
  }
  *(undefined1 *)(DAT_800cab14 + 0x8a) = 0;
  return;
}

// Cerberus_ActionDispatch @ 80106c98
/* [function] Cerberus dispatch slot 7 (state/behaviour block). */

void Cerberus_ActionDispatch(void)

{
  int iVar1;
  
  if (*(byte *)(DAT_800cab14 + 0x86) < 2) {
    DAT_801fec18 = DAT_801fea20;
    (*DAT_801fea20)(0);
  }
  (*(code *)(&PTR_Cerberus_ChaseRun_80131e7c)[*(byte *)(DAT_800cab14 + 0x86)])();
  Cerberus_Sub08();
  DAT_801fec18 = DAT_801fe9e4;
  iVar1 = (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),
                          *(undefined4 *)(DAT_800cab14 + 0x94),0x200);
  if (iVar1 != 0) {
    DAT_801fec18 = DAT_801feb2c;
    (*DAT_801feb2c)(0,0);
  }
  return;
}

// Cerberus_ChaseRun @ 80106da8
/* [function] Chase 0: run at the player. */

void Cerberus_ChaseRun(void)

{
  char cVar1;
  undefined2 uVar2;
  short sVar3;
  int iVar4;
  short sStack_20;
  
  Cerberus_Sub12(0x14,0xf0);
  DAT_1f8003d0 = (int)*(short *)(DAT_800cab14 + 0x166);
  DAT_1f8003d4 = 0;
  DAT_1f8003d8 = (int)*(short *)(DAT_800cab14 + 0x168);
  if (((*(short *)(DAT_800cab14 + 0x18a) == 0) && (*(short *)(DAT_800cab14 + 0x180) < 10)) &&
     (0xef < *(short *)(DAT_800cab14 + 0xc2))) {
    DAT_801fec18 = DAT_801fea1c;
    sStack_20 = (*DAT_801fea1c)(&DAT_1f8003d0,(int)*(short *)(DAT_800cab14 + 0x170));
    DAT_801fec18 = DAT_801fea24;
    (*DAT_801fea24)(&DAT_1f8003d0,(int)*(short *)(DAT_800cab14 + 0x170));
  }
  else {
    if ((*(ushort *)(DAT_800cab14 + 0x178) & 0x11) != 0) {
      DAT_801fec18 = DAT_801fea1c;
      iVar4 = (int)*(short *)(DAT_800cab14 + 0x170);
      if ((*(ushort *)(DAT_800cab14 + 0x188) & 1) == 0) {
        iVar4 = iVar4 + 0x20;
      }
      uVar2 = (*DAT_801fea1c)(&DAT_1f8003d0,iVar4);
      *(undefined2 *)(DAT_800cab14 + 0x176) = uVar2;
      *(ushort *)(DAT_800cab14 + 0x188) = *(ushort *)(DAT_800cab14 + 0x188) & 0xfffe;
    }
    sStack_20 = *(short *)(DAT_800cab14 + 0x176);
    *(short *)(DAT_800cab14 + 0x74) = *(short *)(DAT_800cab14 + 0x74) + sStack_20;
    sVar3 = *(short *)(DAT_800cab14 + 0x180) + -1;
    *(short *)(DAT_800cab14 + 0x180) = sVar3;
    if (sVar3 < 0xb) {
      *(undefined2 *)(DAT_800cab14 + 0x180) = 5;
      *(ushort *)(DAT_800cab14 + 0x188) = *(ushort *)(DAT_800cab14 + 0x188) & 0xfffe;
    }
  }
  if ((*(byte *)(DAT_800cab14 + 0x17a) & 2) == 0) {
    if ((*(byte *)(DAT_800cab14 + 0x17a) & 1) == 0) {
      sVar3 = *(short *)(DAT_800cab14 + 0x17e) + 1;
      *(short *)(DAT_800cab14 + 0x17e) = sVar3;
      if (sVar3 == 6) {
        *(undefined1 *)(DAT_800cab14 + 0x85) = 0;
        *(undefined1 *)(DAT_800cab14 + 2) = 0xc;
        *(ushort *)(DAT_800cab14 + 0x186) = *(ushort *)(DAT_800cab14 + 0x186) | 4;
        return;
      }
    }
    else {
      *(undefined2 *)(DAT_800cab14 + 0x17e) = 0;
      *(undefined2 *)(DAT_800cab14 + 0xc2) = 0xf0;
      *(undefined2 *)(DAT_800cab14 + 0x166) = DAT_800c5158;
      *(undefined2 *)(DAT_800cab14 + 0x168) = DAT_800c5160;
    }
  }
  Cerberus_SetMoveAnimation((int)sStack_20);
  if ((*(ushort *)(DAT_800cab14 + 0x186) & 2) == 0) {
    if ((*(ushort *)(DAT_800cab14 + 0x178) & 0x11) == 0) {
      *(ushort *)(DAT_800cab14 + 0x17c) =
           *(short *)(DAT_800cab14 + 0x17c) - (*(short *)(DAT_800cab14 + 0x17c) < 1 ^ 1);
    }
    else {
      *(short *)(DAT_800cab14 + 0x17c) = *(short *)(DAT_800cab14 + 0x17c) + 2;
      if (0xf < *(short *)(DAT_800cab14 + 0x17c)) {
        *(undefined1 *)(DAT_800cab14 + 0x85) = 0;
        *(undefined1 *)(DAT_800cab14 + 2) = 9;
        *(short *)(DAT_800cab14 + 0x172) = sStack_20 << 1;
        *(ushort *)(DAT_800cab14 + 0x188) = *(ushort *)(DAT_800cab14 + 0x188) & 0xff7f;
      }
    }
  }
  else {
    cVar1 = Cerberus_Sub15(4);
    if ((cVar1 != '\0') && (*(short *)(DAT_800cab14 + 0x18a) == 0)) {
      *(undefined2 *)(DAT_800cab14 + 0x86) = 1;
    }
    *(ushort *)(DAT_800cab14 + 0x18a) =
         *(short *)(DAT_800cab14 + 0x18a) - (*(short *)(DAT_800cab14 + 0x18a) < 1 ^ 1);
  }
  if ((*(ushort *)(DAT_800cab14 + 0x188) & 0xc) != 0) {
    *(undefined2 *)(DAT_800cab14 + 0x86) = 2;
  }
  return;
}

// Cerberus_ChaseTurn @ 80107538
/* [function] Chase 1: turn while chasing. */

void Cerberus_ChaseTurn(void)

{
  ushort uVar1;
  
  Cerberus_Sub12(0x14,0xf0);
  uVar1 = Cerberus_ActionStep(0x5a,0x40);
  if (uVar1 != 3) {
    Cerberus_SetMoveAnimation((int)((uVar1 - 1) * 0x10000) >> 0x10);
  }
  if ((*(ushort *)(DAT_800cab14 + 0x188) & 0x10) != 0) {
    *(undefined1 *)(DAT_800cab14 + 0x85) = 0;
    *(undefined1 *)(DAT_800cab14 + 0x86) = 4;
    DAT_801fec18 = DAT_801fea18;
    uVar1 = (*DAT_801fea18)();
    *(ushort *)(DAT_800cab14 + 0x170) = (uVar1 & 7) + 0x3d;
    *(ushort *)(DAT_800cab14 + 0x188) = *(ushort *)(DAT_800cab14 + 0x188) & 0xff7f;
    DAT_801fec18 = DAT_801fea18;
    uVar1 = (*DAT_801fea18)();
    *(ushort *)(DAT_800cab14 + 0x18a) = (uVar1 & 3) * 2 + 8;
  }
  return;
}

// Cerberus_ChaseSkid @ 801076c0
/* [function] Chase 2: overshoot skid. */

void Cerberus_ChaseSkid(void)

{
  undefined2 uVar1;
  int iVar2;
  
  if (*(char *)(DAT_800cab14 + 0x87) == '\0') {
    *(char *)(DAT_800cab14 + 0x87) = *(char *)(DAT_800cab14 + 0x87) + '\x01';
    *(undefined2 *)(DAT_800cab14 + 0xc4) = 0;
  }
  DAT_1f8003d0 = (int)*(short *)(DAT_800cab14 + 0x166);
  DAT_1f8003d4 = 0;
  DAT_1f8003d8 = (int)*(short *)(DAT_800cab14 + 0x168);
  DAT_801fec18 = DAT_801fea1c;
  uVar1 = (*DAT_801fea1c)(&DAT_1f8003d0,0x60);
  *(undefined2 *)(DAT_800cab14 + 0x172) = uVar1;
  DAT_801fec18 = DAT_801fea20;
  (*DAT_801fea20)(-(int)*(short *)(DAT_800cab14 + 0xc4));
  if (*(char *)(DAT_800cab14 + 0x87) == '\x01') {
    Cerberus_Decelerate(0xe,10);
    if (*(short *)(DAT_800cab14 + 0xc2) < 0xb) {
      *(char *)(DAT_800cab14 + 0x87) = *(char *)(DAT_800cab14 + 0x87) + '\x01';
    }
  }
  else {
    Cerberus_Sub12(0xe,0xf0);
  }
  *(short *)(DAT_800cab14 + 0x74) =
       *(short *)(DAT_800cab14 + 0x74) + *(short *)(DAT_800cab14 + 0x172);
  *(short *)(DAT_800cab14 + 0xc4) =
       *(short *)(DAT_800cab14 + 0xc4) + *(short *)(DAT_800cab14 + 0x172);
  Cerberus_SetMoveAnimation((int)*(short *)(DAT_800cab14 + 0x172));
  iVar2 = (int)*(short *)(DAT_800cab14 + 0xc4);
  if (iVar2 < 0) {
    iVar2 = -iVar2;
  }
  if ((0x7ff < iVar2) || (*(short *)(DAT_800cab14 + 0x172) == 0)) {
    *(undefined1 *)(DAT_800cab14 + 0x86) = 0;
    *(ushort *)(DAT_800cab14 + 0x188) = *(ushort *)(DAT_800cab14 + 0x188) & 0xfff3;
  }
  return;
}

// Cerberus_State8 @ 801079b8
/* [function] Cerberus dispatch slot 8 (state/behaviour block). */

void Cerberus_State8(void)

{
  (*(code *)(&PTR_Cerberus_LeapCrouch_80131e88)[*(byte *)(DAT_800cab14 + 0x86)])();
  Cerberus_Sub09(DAT_800cab14,4,0);
  return;
}

// Cerberus_LeapCrouch @ 80107a3c
/* [function] Entrance/leap 0: crouch before the jump. */

void Cerberus_LeapCrouch(void)

{
  short sVar1;
  
  DAT_801fec18 = DAT_801fea20;
  (*DAT_801fea20)(0);
  sVar1 = *(short *)(DAT_800cab14 + 0xc4) + -1;
  *(short *)(DAT_800cab14 + 0xc4) = sVar1;
  if ((sVar1 == 0) || (*(char *)(DAT_800cab14 + 0xbc) != '\0')) {
    *(char *)(DAT_800cab14 + 0x86) = *(char *)(DAT_800cab14 + 0x86) + '\x01';
    *(undefined2 *)(DAT_800cab14 + 0xc2) = 0x118;
    *(undefined1 *)(DAT_800cab14 + 0x184) = 1;
    if (*(char *)(DAT_800cab14 + 2) != '\a') {
      DAT_801fec18 = DAT_801feb2c;
      (*DAT_801feb2c)(6,0);
    }
  }
  DAT_801fec18 = DAT_801fe9e4;
  (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),0x400)
  ;
  return;
}

// Cerberus_LeapAirborne @ 80107bb4
/* [function] Entrance/leap 1: airborne ballistic step. */

void Cerberus_LeapAirborne(void)

{
  byte bVar1;
  short sVar2;
  short sVar3;
  char cVar4;
  undefined2 uVar5;
  undefined2 uStack_10;
  
  *DAT_800cab14 = *DAT_800cab14 | 0x40;
  DAT_801fec18 = DAT_801feaf8;
  (*DAT_801feaf8)((int)*(short *)(DAT_800cab14 + 0xc2),(int)*(short *)(DAT_800cab14 + 0x174),
                  (int)*(short *)(DAT_800cab14 + 0x176),0);
  sVar2 = *(short *)(DAT_800cab14 + 0x174);
  sVar3 = *(short *)(DAT_800cab14 + 0x176);
  bVar1 = DAT_800cab14[0xbc];
  DAT_1f8003d0 = *(undefined4 *)(DAT_801fec10 + 0x14);
  DAT_1f8003d4 = *(undefined4 *)(DAT_801fec10 + 0x18);
  DAT_1f8003d8 = *(undefined4 *)(DAT_801fec10 + 0x1c);
  DAT_1f8003dc = *(undefined4 *)(DAT_801fec10 + 0x20);
  if (DAT_800c51ac < 0x11) {
    uStack_10 = 800;
  }
  else {
    uStack_10 = 1000;
  }
  if ((DAT_800c5200 & 8) != 0) {
    uStack_10 = 0x5dc;
  }
  if (*(short *)(DAT_800cab14 + 0x17c) == 0) {
    DAT_801fec18 = DAT_801feaf4;
    uVar5 = (*DAT_801feaf4)(*(int *)(DAT_800cab14 + 0x98) + 0x234,&DAT_1f8003d0,uStack_10,
                            &DAT_800c5158);
    *(undefined2 *)(DAT_800cab14 + 0x17c) = uVar5;
    if ((((*(short *)(DAT_800cab14 + 0x17c) != 0) && (DAT_800c51ae == '\0')) &&
        (-0x708 < *(int *)(DAT_800cab14 + 0x38))) &&
       (cVar4 = Cerberus_PlayerGrabDamage(), cVar4 == '\x01')) {
      if (DAT_800cab14[0xbe] == 0) {
        return;
      }
      DAT_801fec18 = DAT_801fe9e4;
      (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),
                      0x100);
      return;
    }
  }
  if ((int)((int)sVar2 + (int)sVar3 * (bVar1 + 1)) < 1) {
    if (*(short *)(DAT_800cab14 + 0x17c) == 2) {
      DAT_800cab14[0x85] = 6;
      DAT_800cab14[0x86] = 0;
      *DAT_800cab14 = *DAT_800cab14 | 2;
      DAT_800c5124 = DAT_800c5124 | 2;
    }
    else {
      DAT_800cab14[0x86] = DAT_800cab14[0x86] + 1;
      if (DAT_800cab14[0xbd] == 6) {
        DAT_800cab14[0xbd] = DAT_800cab14[0xbd] + 1;
        DAT_800cab14[0xbf] = 0;
        DAT_800cab14[0x8c] = 0xf;
      }
    }
  }
  if (DAT_800cab14[0xbe] != 0) {
    DAT_801fec18 = DAT_801fe9e4;
    (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),
                    0x100);
  }
  return;
}

// Cerberus_LeapLand @ 80108038
/* [function] Entrance/leap 2: land. */

void Cerberus_LeapLand(void)

{
  byte *pbVar1;
  
  *DAT_800cab14 = *DAT_800cab14 | 0x40;
  DAT_801fec18 = DAT_801feaf8;
  (*DAT_801feaf8)((int)*(short *)(DAT_800cab14 + 0xc2),(int)*(short *)(DAT_800cab14 + 0x174),
                  (int)*(short *)(DAT_800cab14 + 0x176),0);
  if (-1 < *(int *)(DAT_800cab14 + 0x38)) {
    DAT_800cab14[0x86] = DAT_800cab14[0x86] + 1;
    pbVar1 = DAT_800cab14;
    pbVar1[0x38] = 0;
    pbVar1[0x39] = 0;
    pbVar1[0x3a] = 0;
    pbVar1[0x3b] = 0;
    *DAT_800cab14 = *DAT_800cab14 & 0xf9 | 0x20;
    DAT_801fec18 = DAT_801feb2c;
    (*DAT_801feb2c)(5,0);
  }
  if (DAT_800cab14[0xbe] != 9) {
    DAT_801fec18 = DAT_801fe9e4;
    (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),
                    0x100);
  }
  return;
}

// Cerberus_LeapRecover @ 801081e0
/* [function] Entrance/leap 3: recover. */

void Cerberus_LeapRecover(void)

{
  char cVar1;
  short sVar2;
  int iVar3;
  
  DAT_801fec18 = DAT_801fea20;
  (*DAT_801fea20)(0);
  Cerberus_Decelerate(0x40,0xf0);
  DAT_801fec18 = DAT_801fe9e4;
  iVar3 = (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),
                          *(undefined4 *)(DAT_800cab14 + 0x94),0x100);
  if (iVar3 != 0) {
    *DAT_800cab14 = *DAT_800cab14 & 0xfb;
    DAT_800cab14[0x85] = 0;
    DAT_800cab14[0x8a] = 0;
    *(ushort *)(DAT_800cab14 + 0x188) = *(ushort *)(DAT_800cab14 + 0x188) & 0xfffe;
    if (((((*(ushort *)(DAT_800cab14 + 0x178) & 0x11) == 0) || (DAT_800cab14[2] == 6)) ||
        (DAT_800cab14[2] == 7)) || ((*(ushort *)(DAT_800cab14 + 0x186) & 2) != 0)) {
      DAT_800cab14[2] = 4;
    }
    else {
      DAT_800cab14[2] = 9;
      DAT_801fec18 = DAT_801fea1c;
      sVar2 = (*DAT_801fea1c)(&DAT_1f8003d0,(int)*(short *)(DAT_800cab14 + 0x170));
      *(short *)(DAT_800cab14 + 0x172) = sVar2 << 1;
      if ((short)(sVar2 << 1) == 0) {
        cVar1 = Cerberus_FindWalkDirection(1,0xffffffff);
        *(short *)(DAT_800cab14 + 0x172) = (short)cVar1 * *(short *)(DAT_800cab14 + 0x170) * 2;
      }
    }
  }
  return;
}

// Cerberus_LeapTumble @ 80108478
/* [function] Entrance/leap 4: tumble. */

void Cerberus_LeapTumble(void)

{
  int iVar1;
  
  if (*(byte *)(DAT_800cab14 + 0xbe) < 0x10) {
    DAT_801fec18 = DAT_801fea20;
    (*DAT_801fea20)(0x800);
  }
  if (*(short *)(DAT_800cab14 + 0x180) < 0x800) {
    *(short *)(DAT_800cab14 + 0x74) = *(short *)(DAT_800cab14 + 0x74) + 0x80;
    *(short *)(DAT_800cab14 + 0x180) = *(short *)(DAT_800cab14 + 0x180) + 0x80;
  }
  DAT_801fec18 = DAT_801feaf8;
  (*DAT_801feaf8)(0,(int)*(short *)(DAT_800cab14 + 0x174),(int)*(short *)(DAT_800cab14 + 0x176),0);
  if ((-1 < *(int *)(DAT_800cab14 + 0x38)) && (*(short *)(DAT_800cab14 + 0x17e) == 0)) {
    DAT_801fec18 = DAT_801feb2c;
    (*DAT_801feb2c)(5,0);
    *(undefined2 *)(DAT_800cab14 + 0x17e) = 1;
  }
  DAT_801fec18 = DAT_801fe9e4;
  iVar1 = (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),
                          *(undefined4 *)(DAT_800cab14 + 0x94),0x100);
  if (iVar1 != 0) {
    *(undefined1 *)(DAT_800cab14 + 2) = 4;
    *(undefined1 *)(DAT_800cab14 + 0x85) = 0;
    *(undefined2 *)(DAT_800cab14 + 0xc2) = 0;
    *(ushort *)(DAT_800cab14 + 0x188) = *(ushort *)(DAT_800cab14 + 0x188) | 1;
  }
  return;
}

// Cerberus_State9 @ 801086d8
/* [function] Cerberus dispatch slot 9 (state/behaviour block). */

void Cerberus_State9(void)

{
  int iVar1;
  
  *(short *)(DAT_800cab14 + 0x74) =
       *(short *)(DAT_800cab14 + 0x74) + *(short *)(DAT_800cab14 + 0x172);
  DAT_801fec18 = DAT_801fea20;
  (*DAT_801fea20)(0);
  (*(code *)(&PTR_Cerberus_StrafeHold_80131e9c)[*(byte *)(DAT_800cab14 + 0x86)])();
  DAT_801fec18 = DAT_801fe9e4;
  iVar1 = (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),
                          *(undefined4 *)(DAT_800cab14 + 0x94),0x200);
  if (iVar1 != 0) {
    DAT_801fec18 = DAT_801feb2c;
    (*DAT_801feb2c)(0,0);
  }
  return;
}

// Cerberus_StrafeHold @ 801087f8
/* [function] Strafe 0: hold position. */

void Cerberus_StrafeHold(void)

{
  short sVar1;
  
  if (*(short *)(DAT_800cab14 + 0xc4) < 1) {
    if ((*(ushort *)(DAT_800cab14 + 0x178) & 0x11) == 0) {
      *(undefined1 *)(DAT_800cab14 + 0x85) = 0;
      *(undefined1 *)(DAT_800cab14 + 2) = 4;
      *(ushort *)(DAT_800cab14 + 0x188) = *(ushort *)(DAT_800cab14 + 0x188) & 0xff7f;
      if ((*(ushort *)(DAT_800cab14 + 0x186) & 1) == 0) {
        *(undefined2 *)(DAT_800cab14 + 0x180) = 0x28;
      }
    }
    else {
      sVar1 = *(short *)(DAT_800cab14 + 0x17c);
      *(short *)(DAT_800cab14 + 0x17c) = sVar1 + 1;
      if ((7 < sVar1) && (*(short *)(DAT_800cab14 + 0x17e) == 0)) {
        *(char *)(DAT_800cab14 + 0x86) = *(char *)(DAT_800cab14 + 0x86) + '\x01';
        *(short *)(DAT_800cab14 + 0x172) = -*(short *)(DAT_800cab14 + 0x172);
        *(undefined2 *)(DAT_800cab14 + 0x17c) = 0;
        return;
      }
    }
    Cerberus_Sub08();
  }
  else {
    *(short *)(DAT_800cab14 + 0xc4) = *(short *)(DAT_800cab14 + 0xc4) + -1;
  }
  Cerberus_SetMoveAnimation((int)*(short *)(DAT_800cab14 + 0x172));
  return;
}

// Cerberus_StrafeAccel @ 80108a5c
/* [function] Strafe 1: accelerate sideways. */

void Cerberus_StrafeAccel(void)

{
  short sVar1;
  
  if (*(short *)(DAT_800cab14 + 0x17e) != 0) {
    Cerberus_Sub12(0x32,0x82);
  }
  if ((*(ushort *)(DAT_800cab14 + 0x178) & 0x11) == 0) {
    *(undefined1 *)(DAT_800cab14 + 0x85) = 0;
    *(undefined1 *)(DAT_800cab14 + 2) = 4;
    *(ushort *)(DAT_800cab14 + 0x188) = *(ushort *)(DAT_800cab14 + 0x188) & 0xff7f;
    if ((*(ushort *)(DAT_800cab14 + 0x186) & 1) == 0) {
      *(undefined2 *)(DAT_800cab14 + 0x180) = 0x28;
    }
  }
  else {
    sVar1 = *(short *)(DAT_800cab14 + 0x17c);
    *(short *)(DAT_800cab14 + 0x17c) = sVar1 + 1;
    if (7 < sVar1) {
      *(char *)(DAT_800cab14 + 0x86) = *(char *)(DAT_800cab14 + 0x86) + '\x01';
      *(undefined2 *)(DAT_800cab14 + 0xc2) = 0xff7e;
      *(undefined1 *)(DAT_800cab14 + 0xbd) = 10;
      *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
      *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
      *(undefined2 *)(DAT_800cab14 + 0x17c) = 0;
      return;
    }
  }
  Cerberus_SetMoveAnimation((int)*(short *)(DAT_800cab14 + 0x172));
  return;
}

// Cerberus_StrafeSpring @ 80108c7c
/* [function] Strafe 2: spring back. */

void Cerberus_StrafeSpring(void)

{
  if (*(byte *)(DAT_800cab14 + 0xbe) < 0xf) {
    if (7 < *(byte *)(DAT_800cab14 + 0xbe)) {
      Cerberus_Decelerate(0x20,0x28);
    }
    DAT_801fec18 = DAT_801fea24;
    (*DAT_801fea24)(&DAT_800c5158,0x40);
  }
  else {
    *(undefined2 *)(DAT_800cab14 + 0xc2) = 0;
    *(undefined2 *)(DAT_800cab14 + 0x172) = 0;
  }
  if (0x12 < *(byte *)(DAT_800cab14 + 0xbe)) {
    *(undefined1 *)(DAT_800cab14 + 0x85) = 0;
    *(undefined1 *)(DAT_800cab14 + 2) = 4;
  }
  return;
}

// Cerberus_State10 @ 80108d88
/* [function] Cerberus dispatch slot 10 (state/behaviour block). */

void Cerberus_State10(void)

{
  undefined1 uVar1;
  
  uVar1 = *(undefined1 *)(DAT_800cab14 + 0xbe);
  DAT_801fec18 = DAT_801fe9e4;
  (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),0x80);
  *(undefined1 *)(DAT_800cab14 + 0xbe) = uVar1;
  if (*(char *)(DAT_800cab14 + 0x86) == '\0') {
    Cerberus_Sub02();
  }
  else {
    Cerberus_Sub03();
  }
  return;
}

// Cerberus_Sub02 @ 80108e48
/* [function] Leaf sub-handler called only from Cerberus code (Cerberus_State10); role not yet
   confirmed. */

void Cerberus_Sub02(void)

{
  ushort uVar1;
  
  if (((*(int *)(DAT_800cab14 + 0x16c) < 0x1964) || (DAT_800c51a8 == 0x140301)) ||
     (*(char *)(DAT_800cab14 + 2) == '\v')) {
    *(char *)(DAT_800cab14 + 0x86) = *(char *)(DAT_800cab14 + 0x86) + '\x01';
    *(undefined2 *)(DAT_800cab14 + 0x180) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbd) = 1;
    *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
    *(undefined1 *)(DAT_800cab14 + 0x8c) = 0x1f;
    DAT_801fec18 = DAT_801fea18;
    uVar1 = (*DAT_801fea18)();
    *(ushort *)(DAT_800cab14 + 0xc4) = (uVar1 & 0xf) + 0x20;
  }
  return;
}

// Cerberus_Sub03 @ 80108f90
/* [function] Leaf sub-handler called only from Cerberus code (Cerberus_State10); role not yet
   confirmed. */

void Cerberus_Sub03(void)

{
  short sVar1;
  
  Cerberus_Sub14();
  sVar1 = *(short *)(DAT_800cab14 + 0xc4) + -1;
  *(short *)(DAT_800cab14 + 0xc4) = sVar1;
  if (sVar1 == 0) {
    *(undefined1 *)(DAT_800cab14 + 0x85) = 0;
    *(undefined1 *)(DAT_800cab14 + 2) = 0xc;
  }
  return;
}

// Cerberus_State11 @ 80109020
/* [function] Cerberus dispatch slot 11 (state/behaviour block). */

void Cerberus_State11(void)

{
  if (*(byte *)(DAT_800cab14 + 0x86) < 2) {
    if (*(char *)(DAT_800cab14 + 0x86) == '\0') {
      Cerberus_Sub04();
    }
    else {
      Cerberus_Sub05();
    }
  }
  return;
}

// Cerberus_Sub04 @ 801090a4
/* [function] Leaf sub-handler called only from Cerberus code (Cerberus_State11); role not yet
   confirmed. */

void Cerberus_Sub04(void)

{
  *(char *)(DAT_800cab14 + 0x86) = *(char *)(DAT_800cab14 + 0x86) + '\x01';
  *(undefined1 *)(DAT_800cab14 + 0xbd) = 8;
  *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
  *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
  *(undefined1 *)(DAT_800cab14 + 0x8c) = 0;
  *(undefined2 *)(DAT_800cab14 + 0x182) = 0;
  DAT_800c5124 = DAT_800c5124 | 6;
  DAT_800c5198 = *(undefined2 *)(DAT_800cab14 + 0x74);
  DAT_801fec18 = DAT_801fea30;
  (*DAT_801fea30)(&DAT_800c5124);
  *(undefined2 *)(DAT_800cab14 + 0x180) = 0;
  DAT_800c51ae = 1;
  DAT_800c51a8 = 0x207;
  *(undefined2 *)(DAT_800cab14 + 0xc2) = 0;
  DAT_801fec18 = DAT_801febc4;
  (*DAT_801febc4)(0x14,0x78,0x78,0);
  DAT_801fec18 = DAT_801febc4;
  (*DAT_801febc4)(0x2d,0xfa,100,0x28);
  return;
}

// Cerberus_Sub05 @ 80109234
/* [function] Leaf sub-handler called only from Cerberus code (Cerberus_State11); role not yet
   confirmed. */

void Cerberus_Sub05(void)

{
  char cVar1;
  int iVar2;
  
  *(undefined4 *)(DAT_800cab14 + 0x38) = 0;
  if (*(byte *)(DAT_800cab14 + 0xbe) < 0x14) {
    DAT_801fec18 = DAT_801fea30;
    (*DAT_801fea30)(&DAT_800c5124);
  }
  DAT_801fec18 = DAT_801fea34;
  (*DAT_801fea34)(DAT_800cab14,*(undefined4 *)(DAT_800cab14 + 0x90),
                  *(undefined4 *)(DAT_800cab14 + 0x94));
  DAT_801fec18 = DAT_801fe9e4;
  iVar2 = (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),
                          *(undefined4 *)(DAT_800cab14 + 0x94),0x100);
  if (iVar2 != 0) {
    *(char *)(DAT_800cab14 + 0x86) = *(char *)(DAT_800cab14 + 0x86) + '\x01';
  }
  cVar1 = *(char *)(DAT_800cab14 + 0xbe);
  if (cVar1 == '*') {
    DAT_800c51ac = 0xffff;
    DAT_801fec18 = DAT_801febbc;
    (*DAT_801febbc)(0xf,0);
    DAT_801fec18 = DAT_801febc4;
    (*DAT_801febc4)(0x14,0xfa,100,0);
  }
  if (cVar1 == '(') {
    DAT_801fec18 = DAT_801feb2c;
    (*DAT_801feb2c)(3,0);
    DAT_801fec18 = DAT_801febbc;
    (*DAT_801febbc)(0xf,0);
    DAT_801fec18 = DAT_801febc4;
    (*DAT_801febc4)(0x1e,0xfa,100,0);
  }
  if (cVar1 == '^') {
    DAT_801fec18 = DAT_801feb2c;
    (*DAT_801feb2c)(7,0);
    DAT_801fec18 = DAT_801febbc;
    (*DAT_801febbc)(8,0);
  }
  if (cVar1 == 'f') {
    *(undefined2 *)(DAT_800cab14 + 0x182) = 6;
    iVar2 = DAT_800c51bc;
    DAT_801fec18 = DAT_801feac0;
    (*DAT_801feac0)(DAT_800c51bc,0x30,0x80820,0x606060);
    DAT_801fec18 = DAT_801feac0;
    (*DAT_801feac0)(iVar2 + 0x7c,0x30,0x80820,0x606060);
    DAT_801fec18 = DAT_801feac0;
    (*DAT_801feac0)(iVar2 + 0x45c,0x30,0x80820,0x606060);
    DAT_801fec18 = DAT_801feac0;
    (*DAT_801feac0)(iVar2 + 0x5d0,0x30,0x80820,0x606060);
    DAT_801fec18 = DAT_801feac0;
    (*DAT_801feac0)(*(int *)(DAT_800cab14 + 0x98) + 0x1f0,0x30,0x80820,0x606060);
    DAT_801fec18 = DAT_801feaa0;
    (*DAT_801feaa0)(3,3,0,&DAT_800c5158);
    DAT_801fec18 = DAT_801febbc;
    (*DAT_801febbc)(8,0);
    DAT_801fec18 = DAT_801febc4;
    (*DAT_801febc4)(8,100,0xfa,0);
    DAT_801fec18 = DAT_801febc4;
    (*DAT_801febc4)(0x3c,0xfa,0,8);
  }
  Cerberus_Sub09(&DAT_800c5124,1,3);
  Cerberus_Sub09(DAT_800cab14,3,0);
  return;
}

// Cerberus_State12 @ 801096f4
/* [function] Cerberus dispatch slot 12 (state/behaviour block). */

void Cerberus_State12(void)

{
  DAT_801fec18 = DAT_801fe9e4;
  (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),0x100)
  ;
  if (*(char *)(DAT_800cab14 + 0x86) == '\0') {
    Cerberus_Sub06();
  }
  else {
    Cerberus_Sub07();
  }
  return;
}

// Cerberus_Sub06 @ 80109788
/* [function] Leaf sub-handler called only from Cerberus code (Cerberus_State12); role not yet
   confirmed. */

void Cerberus_Sub06(void)

{
  if ((*(int *)(DAT_800cab14 + 0x16c) < 0x1195) || (DAT_800c51a8 == 0x140301)) {
    *(char *)(DAT_800cab14 + 0x86) = *(char *)(DAT_800cab14 + 0x86) + '\x01';
    *(char *)(DAT_800cab14 + 0xbd) = *(char *)(DAT_800cab14 + 0xbd) + '\x01';
    *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
    *(undefined1 *)(DAT_800cab14 + 0x8c) = 0xf;
    *(undefined2 *)(DAT_800cab14 + 0x180) = 0;
  }
  return;
}

// Cerberus_Sub07 @ 80109898
/* [function] Leaf sub-handler called only from Cerberus code (Cerberus_State12); role not yet
   confirmed. */

void Cerberus_Sub07(void)

{
  Cerberus_Sub14();
  if (*(char *)(DAT_800cab14 + 0xbe) == '!') {
    *(undefined1 *)(DAT_800cab14 + 0x85) = 0;
    *(undefined1 *)(DAT_800cab14 + 2) = 4;
    *(undefined1 *)(DAT_800cab14 + 0x8a) = 0;
  }
  return;
}

// Cerberus_State13 @ 80109914
/* [function] Cerberus dispatch slot 13 (state/behaviour block). */

void Cerberus_State13(void)

{
  *(undefined1 *)(DAT_800cab14 + 0x85) = 0;
  DAT_801fec18 = DAT_801fe9e4;
  (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),0x100)
  ;
  return;
}

// Cerberus_State6 @ 80109984
/* [function] Cerberus dispatch slot 6 (state/behaviour block). */

void Cerberus_State6(void)

{
  if ((*(int *)(DAT_800cab14 + 0x16c) < 0x1194) || (DAT_800c51a8 == 0x140301)) {
    *(undefined1 *)(DAT_800cab14 + 0x85) = 0;
    *(undefined1 *)(DAT_800cab14 + 2) = 4;
    *(undefined1 *)(DAT_800cab14 + 0x8c) = 7;
  }
  DAT_801fec18 = DAT_801fea20;
  (*DAT_801fea20)(8);
  (*(code *)(&PTR_Cerberus_PatrolBegin_80131ea8)[*(byte *)(DAT_800cab14 + 0x86)])();
  DAT_801fec18 = DAT_801fe9e4;
  (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),0x100)
  ;
  if ((*(char *)(DAT_800cab14 + 0xbe) == '\0') || (*(char *)(DAT_800cab14 + 0xbe) == '\x1b')) {
    DAT_801fec18 = DAT_801feb2c;
    (*DAT_801feb2c)(9,0);
  }
  return;
}

// Cerberus_PatrolBegin @ 80109b1c
/* [function] Patrol 0: begin the patrol loop. */

void Cerberus_PatrolBegin(void)

{
  *(char *)(DAT_800cab14 + 0x86) = *(char *)(DAT_800cab14 + 0x86) + '\x01';
  *(undefined4 *)(DAT_800cab14 + 0x38) = 0;
  *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
  *(undefined1 *)(DAT_800cab14 + 0x8c) = 0xf;
  *(undefined2 *)(DAT_800cab14 + 0x17c) = 0;
  *(undefined2 *)(DAT_800cab14 + 0x17e) = 0;
  *(undefined2 *)(DAT_800cab14 + 0x180) = 0;
  return;
}

// Cerberus_PatrolPickTurn @ 80109be4
/* [function] Patrol 1: pick the next turn. */

void Cerberus_PatrolPickTurn(void)

{
  char cVar1;
  short sVar2;
  short *psVar3;
  uint uVar4;
  
  if (((*(ushort *)(DAT_800cab14 + 0x178) & 1) == 0) &&
     ((*(short *)(DAT_800cab14 + 0x186) != 0 || (*(short *)(DAT_800cab14 + 0xc4) != 0)))) {
    *(short *)(DAT_800cab14 + 0xc4) = *(short *)(DAT_800cab14 + 0xc4) + -1;
  }
  else {
    *(char *)(DAT_800cab14 + 0x86) = *(char *)(DAT_800cab14 + 0x86) + '\x01';
    *(undefined2 *)(DAT_800cab14 + 0xc4) = 0x400;
    cVar1 = Cerberus_FindWalkDirection(3,0);
    if (cVar1 == '\0') {
      if (*(short *)(DAT_800cab14 + 0x186) == 0) {
        psVar3 = (short *)(DAT_800cab14 + 0x172);
        DAT_801fec18 = DAT_801fea18;
        uVar4 = (*DAT_801fea18)();
        if ((uVar4 & 1) == 0) {
          sVar2 = -*(short *)(DAT_800cab14 + 0x170);
        }
        else {
          sVar2 = *(short *)(DAT_800cab14 + 0x170);
        }
        *psVar3 = sVar2;
      }
      else {
        *(undefined2 *)(DAT_800cab14 + 0x172) = *(undefined2 *)(DAT_800cab14 + 0x170);
      }
    }
    else {
      *(short *)(DAT_800cab14 + 0x172) = (short)cVar1 * *(short *)(DAT_800cab14 + 0x170);
      *(undefined2 *)(DAT_800cab14 + 0x17e) = 0;
    }
    if (*(short *)(DAT_800cab14 + 0x186) == 0) {
      DAT_801fec18 = DAT_801fea1c;
      (*DAT_801fea1c)(&DAT_800c5158,0x200);
    }
  }
  return;
}

// Cerberus_PatrolTurn @ 80109ee0
/* [function] Patrol 2: execute the turn. */

void Cerberus_PatrolTurn(void)

{
  ushort uVar1;
  short sVar2;
  
  *(short *)(DAT_800cab14 + 0x74) =
       *(short *)(DAT_800cab14 + 0x74) + *(short *)(DAT_800cab14 + 0x172);
  sVar2 = *(short *)(DAT_800cab14 + 0x172);
  if (sVar2 < 0) {
    sVar2 = -sVar2;
  }
  *(short *)(DAT_800cab14 + 0xc4) = *(short *)(DAT_800cab14 + 0xc4) - sVar2;
  if ((*(short *)(DAT_800cab14 + 0xc4) < 0) &&
     (*(undefined1 *)(DAT_800cab14 + 0x86) = 0, *(short *)(DAT_800cab14 + 0x186) == 0)) {
    DAT_801fec18 = DAT_801fea18;
    uVar1 = (*DAT_801fea18)();
    *(ushort *)(DAT_800cab14 + 0xc4) = (uVar1 & 0x1f) + 0x4b;
  }
  return;
}

// Cerberus_State14 @ 8010a00c
/* [function] Cerberus dispatch slot 14 (state/behaviour block). */

void Cerberus_State14(void)

{
  char cVar1;
  int iVar2;
  
  Cerberus_Sub12(2,0x28);
  DAT_801fec18 = DAT_801fea20;
  (*DAT_801fea20)(0);
  (*(code *)(&PTR_Cerberus_StalkBegin_80131eb4)[*(byte *)(DAT_800cab14 + 0x86)])();
  DAT_801fec18 = DAT_801fe9e4;
  (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),0x100)
  ;
  if ((*(char *)(DAT_800cab14 + 0xbe) == '\0') || (*(char *)(DAT_800cab14 + 0xbe) == '\x1b')) {
    DAT_801fec18 = DAT_801feb2c;
    (*DAT_801feb2c)(9,0);
  }
  Cerberus_Sub14();
  cVar1 = Cerberus_Sub15(8);
  if ((cVar1 != '\0') && (*(char *)(DAT_800cab14 + 0x86) != '\x03')) {
    *(undefined1 *)(DAT_800cab14 + 0x86) = 3;
    *(undefined1 *)(DAT_800cab14 + 0x87) = 0;
  }
  if (*(int *)(DAT_800cab14 + 0x16c) < 0x9c4) {
    *(short *)(DAT_800cab14 + 0x17c) = *(short *)(DAT_800cab14 + 0x17c) + 1;
    if ((*(ushort *)(DAT_800cab14 + 0x186) & 4) != 0) {
      *(undefined2 *)(DAT_800cab14 + 0x17c) = 0x41;
    }
    if (200 < DAT_800c51e6) {
      *(short *)(DAT_800cab14 + 0x17c) = *(short *)(DAT_800cab14 + 0x17c) + 0x14;
    }
    DAT_801fec18 = DAT_801fea1c;
    iVar2 = (*DAT_801fea1c)(&DAT_800c5158,0x80);
    if ((iVar2 == 0) && (800 < *(int *)(DAT_800cab14 + 0x16c))) {
      *(undefined1 *)(DAT_800cab14 + 0x85) = 0;
      *(undefined1 *)(DAT_800cab14 + 2) = 5;
      DAT_80131e00 = 1;
    }
  }
  else {
    *(ushort *)(DAT_800cab14 + 0x17c) =
         *(short *)(DAT_800cab14 + 0x17c) - (*(short *)(DAT_800cab14 + 0x17c) < 1 ^ 1);
    DAT_801fec18 = DAT_801fea1c;
    iVar2 = (*DAT_801fea1c)(&DAT_800c5158,0x80);
    if ((iVar2 == 0) && (200 < DAT_800c51e6)) {
      *(short *)(DAT_800cab14 + 0x17c) = *(short *)(DAT_800cab14 + 0x17c) + 6;
    }
  }
  if (((0x40 < *(short *)(DAT_800cab14 + 0x17c)) || (DAT_800c51a8 == 0x140301)) ||
     ((DAT_80131e00 != 0 && ((*(ushort *)(DAT_800cab14 + 0x186) & 4) == 0)))) {
    *(undefined1 *)(DAT_800cab14 + 0x85) = 0;
    *(undefined1 *)(DAT_800cab14 + 2) = 4;
    *(undefined2 *)(DAT_800cab14 + 0x180) = 0;
    if (DAT_80131e00 == 0) {
      DAT_801fec18 = DAT_801feb2c;
      (*DAT_801feb2c)(6,0);
      DAT_80131e00 = 1;
    }
  }
  return;
}

// Cerberus_StalkBegin @ 8010a510
/* [function] Stalk 0: begin stalking. */

void Cerberus_StalkBegin(void)

{
  ushort uVar1;
  
  *(char *)(DAT_800cab14 + 0x86) = *(char *)(DAT_800cab14 + 0x86) + '\x01';
  DAT_801fec18 = DAT_801fea18;
  uVar1 = (*DAT_801fea18)();
  *(ushort *)(DAT_800cab14 + 0x170) = (uVar1 & 7) + 0x10;
  *(undefined2 *)(DAT_800cab14 + 0x17e) = 0;
  if (*(short *)(DAT_800cab14 + 0x180) < 0) {
    *(short *)(DAT_800cab14 + 0x170) = -*(short *)(DAT_800cab14 + 0x170);
  }
  DAT_801fec18 = DAT_801fea18;
  uVar1 = (*DAT_801fea18)();
  *(ushort *)(DAT_800cab14 + 0xc4) = (uVar1 & 0x1f) + 0x2d;
  return;
}

// Cerberus_StalkArc @ 8010a650
/* [function] Stalk 1: arc around the player. */

void Cerberus_StalkArc(void)

{
  ushort uVar1;
  ushort uVar2;
  short sVar3;
  
  *(short *)(DAT_800cab14 + 0x74) =
       *(short *)(DAT_800cab14 + 0x74) + *(short *)(DAT_800cab14 + 0x170);
  sVar3 = *(short *)(DAT_800cab14 + 0xc4) + -1;
  *(short *)(DAT_800cab14 + 0xc4) = sVar3;
  if (sVar3 == 0) {
    *(char *)(DAT_800cab14 + 0x86) = *(char *)(DAT_800cab14 + 0x86) + '\x01';
    DAT_801fec18 = DAT_801fea18;
    uVar1 = (*DAT_801fea18)();
    DAT_801fec18 = DAT_801fea18;
    uVar2 = (*DAT_801fea18)();
    *(ushort *)(DAT_800cab14 + 0xc4) = (uVar1 & 7) - ((uVar2 & 0xf) - 0x1e);
  }
  return;
}

// Cerberus_StalkReface @ 8010a788
/* [function] Stalk 2: reface the player. */

void Cerberus_StalkReface(void)

{
  undefined2 uVar1;
  ushort uVar2;
  uint uVar3;
  short sVar4;
  
  sVar4 = *(short *)(DAT_800cab14 + 0xc4) + -1;
  *(short *)(DAT_800cab14 + 0xc4) = sVar4;
  if ((sVar4 == 0) || ((*(ushort *)(DAT_800cab14 + 0x178) & 1) != 0)) {
    DAT_801fec18 = DAT_801fea18;
    uVar3 = (*DAT_801fea18)();
    DAT_801fec18 = DAT_801fea1c;
    uVar1 = (*DAT_801fea1c)(&DAT_800c5158,(uVar3 & 7) + 0x10);
    *(undefined2 *)(DAT_800cab14 + 0x170) = uVar1;
    *(undefined2 *)(DAT_800cab14 + 0xc4) = 2;
    *(undefined1 *)(DAT_800cab14 + 0x86) = 1;
    DAT_801fec18 = DAT_801fea18;
    uVar2 = (*DAT_801fea18)();
    *(ushort *)(DAT_800cab14 + 0xc4) = (uVar2 & 0x1f) + 0x2d;
    DAT_801fec18 = DAT_801fea18;
    uVar3 = (*DAT_801fea18)();
    if (0x30 < (uVar3 & 0x3f)) {
      DAT_801fec18 = DAT_801feb2c;
      (*DAT_801feb2c)(2,0);
    }
  }
  return;
}

// Cerberus_StalkWallFollow @ 8010a91c
/* [function] Stalk 3: wall-follow leg (drives the wall-step table). */

void Cerberus_StalkWallFollow(void)

{
  Cerberus_ActionStep(600,0x10);
  if ((*(ushort *)(DAT_800cab14 + 0x188) & 0x10) != 0) {
    *(undefined1 *)(DAT_800cab14 + 0x86) = 0;
  }
  return;
}

// Cerberus_ActionStep @ 8010a990
/* [function] Shared helper: advance an action sub-state step. */

undefined4 Cerberus_ActionStep(short param_1,short param_2)

{
  char cVar1;
  short sVar2;
  undefined4 uVar3;
  short sVar4;
  
  sVar2 = (*(code *)(&PTR_Cerberus_WallStepPick_80131ec4)[*(byte *)(DAT_800cab14 + 0x87)])
                    ((int)param_2);
  cVar1 = Cerberus_Sub15(4);
  if ((cVar1 == '\0') && (0xc < *(short *)(DAT_800cab14 + 0x17e))) {
    *(undefined2 *)(DAT_800cab14 + 0x172) = 0;
    *(ushort *)(DAT_800cab14 + 0x188) = *(ushort *)(DAT_800cab14 + 0x188) | 0x10;
  }
  sVar4 = *(short *)(DAT_800cab14 + 0x17e) + 1;
  *(short *)(DAT_800cab14 + 0x17e) = sVar4;
  if (param_1 < sVar4) {
    *(undefined1 *)(DAT_800cab14 + 0x87) = 0;
  }
  if (sVar2 == 0) {
    uVar3 = 1;
  }
  else if (sVar2 < 1) {
    uVar3 = 0;
  }
  else {
    uVar3 = 2;
  }
  return uVar3;
}

// Cerberus_WallStepPick @ 8010ab70
/* [function] Wall step 0: pick the next wall step. */

int Cerberus_WallStepPick(short param_1)

{
  short sVar1;
  
  *(char *)(DAT_800cab14 + 0x87) = *(char *)(DAT_800cab14 + 0x87) + '\x01';
  *(undefined2 *)(DAT_800cab14 + 0x17e) = 0;
  DAT_801fec18 = DAT_801fea1c;
  sVar1 = (*DAT_801fea1c)(&DAT_800c5158,(int)param_1);
  *(short *)(DAT_800cab14 + 0x170) = sVar1;
  if (sVar1 == 0) {
    *(short *)(DAT_800cab14 + 0x170) = param_1;
  }
  *(ushort *)(DAT_800cab14 + 0x188) = *(ushort *)(DAT_800cab14 + 0x188) & 0xffef;
  sVar1 = Cerberus_WallStepWait((int)param_1);
  return (int)sVar1;
}

// Cerberus_WallStepWait @ 8010acc0
/* [function] Wall step 1: wait. */

int Cerberus_WallStepWait(void)

{
  undefined2 local_e;
  
  local_e = 0;
  if ((*(ushort *)(DAT_800cab14 + 0x178) & 1) != 0) {
    *(char *)(DAT_800cab14 + 0x87) = *(char *)(DAT_800cab14 + 0x87) + '\x01';
    local_e = *(short *)(DAT_800cab14 + 0x170);
  }
  if (8 < *(short *)(DAT_800cab14 + 0x17e)) {
    *(undefined2 *)(DAT_800cab14 + 0x17e) = 8;
  }
  return (int)local_e;
}

// Cerberus_WallStepSlide @ 8010adc0
/* [function] Wall step 2: slide along the wall. */

int Cerberus_WallStepSlide
              (undefined2 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  short *psVar2;
  
  if ((*(ushort *)(DAT_800cab14 + 0x178) & 0xf) == 0) {
    *(char *)(DAT_800cab14 + 0x87) = *(char *)(DAT_800cab14 + 0x87) + '\x01';
    *(undefined2 *)(DAT_800cab14 + 0xc4) = 0;
    cVar1 = Cerberus_FindWalkDirection(2,1,param_3,param_4,param_1);
    *(short *)(DAT_800cab14 + 0x172) = (short)cVar1;
    if (cVar1 == '\0') {
      *(undefined2 *)(DAT_800cab14 + 0x172) = 0xffff;
    }
  }
  *(short *)(DAT_800cab14 + 0x74) =
       *(short *)(DAT_800cab14 + 0x74) + *(short *)(DAT_800cab14 + 0x170);
  psVar2 = (short *)(DAT_800cab14 + 0x170);
  if (8 < *(short *)(DAT_800cab14 + 0x17e)) {
    *(undefined2 *)(DAT_800cab14 + 0x17e) = 8;
  }
  return (int)*psVar2;
}

// Cerberus_WallStepCommit @ 8010af78
/* [function] Wall step 3: commit to the step. */

undefined4
Cerberus_WallStepCommit(undefined2 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  
  cVar1 = Cerberus_Sub11(((int)*(short *)(DAT_800cab14 + 0x172) << 0x1a) >> 0x10,1,param_3,param_4,
                         param_1);
  if (((cVar1 == '\0') && (*(short *)(DAT_800cab14 + 0xc4) == 0)) ||
     ((*(ushort *)(DAT_800cab14 + 0x178) & 1) != 0)) {
    *(undefined1 *)(DAT_800cab14 + 0x87) = 4;
    *(undefined2 *)(DAT_800cab14 + 0x170) = *(undefined2 *)(DAT_800cab14 + 0x172);
    *(undefined2 *)(DAT_800cab14 + 0xc4) = 0x400;
  }
  else {
    *(ushort *)(DAT_800cab14 + 0xc4) =
         *(short *)(DAT_800cab14 + 0xc4) - (*(short *)(DAT_800cab14 + 0xc4) < 1 ^ 1);
  }
  return 0;
}

// Cerberus_WallStepRun @ 8010b104
/* [function] Wall step 4: run the step. */

int Cerberus_WallStepRun(short param_1)

{
  *(short *)(DAT_800cab14 + 0x74) =
       *(short *)(DAT_800cab14 + 0x74) + *(short *)(DAT_800cab14 + 0x170) * param_1;
  *(short *)(DAT_800cab14 + 0xc4) = *(short *)(DAT_800cab14 + 0xc4) - param_1;
  if (*(short *)(DAT_800cab14 + 0xc4) < 1) {
    *(undefined1 *)(DAT_800cab14 + 0x87) = 3;
    *(undefined2 *)(DAT_800cab14 + 0xc4) = 4;
  }
  return (int)*(short *)(DAT_800cab14 + 0x170);
}

// Cerberus_State2 @ 8010b200
/* [function] Cerberus dispatch slot 2 (state/behaviour block). */

void Cerberus_State2(void)

{
  *DAT_800cab14 = *DAT_800cab14 & 0x1f;
  if ((*(ushort *)(DAT_800cab14 + 0x188) & 0x20) == 0) {
    *DAT_800cab14 = *DAT_800cab14 | 0x40;
  }
  DAT_801fec18 = DAT_801fea08;
  (*DAT_801fea08)(5000);
  (*(code *)(&PTR_Cerberus_HitInit_80131ed8)[DAT_800cab14[0x85]])();
  return;
}

// Cerberus_HitInit @ 8010b2fc
/* [function] Hit reaction 0: initialise. */

void Cerberus_HitInit(void)

{
  byte bVar1;
  uint uVar2;
  
  *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
  *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
  *(undefined1 *)(DAT_800cab14 + 0x8c) = 3;
  *(ushort *)(DAT_800cab14 + 0x188) = *(ushort *)(DAT_800cab14 + 0x188) | 0x20;
  bVar1 = *(byte *)(DAT_800cab14 + 2);
  if ((((bVar1 < 4) || (7 < bVar1)) && (bVar1 != 9)) && ((*(byte *)(DAT_800cab14 + 0x8a) & 1) != 0))
  {
    *(undefined1 *)(DAT_800cab14 + 0x85) = 1;
    *(undefined1 *)(DAT_800cab14 + 0xbd) = 9;
  }
  else {
    *(ushort *)(DAT_800cab14 + 0x170) =
         (DAT_800c5198 & 0xfff) - (*(ushort *)(DAT_800cab14 + 0x74) & 0xfff);
    DAT_801fec18 = DAT_801fea18;
    uVar2 = (*DAT_801fea18)();
    *(short *)(DAT_800cab14 + 0x170) =
         *(short *)(DAT_800cab14 + 0x170) + *(short *)(&DAT_80131eec + (uVar2 & 7) * 2);
    if ((bVar1 == 4) || ((*(byte *)(DAT_800cab14 + 0x184) & 0x7f) == 0)) {
      *(undefined1 *)(DAT_800cab14 + 0x85) = 3;
      *(undefined1 *)(DAT_800cab14 + 0xbd) = 0xc;
      *(undefined1 *)(DAT_800cab14 + 0x8c) = 0;
      *(undefined2 *)(DAT_800cab14 + 0xc2) = 0xf0;
      DAT_801fec18 = DAT_801feb2c;
      (*DAT_801feb2c)(1,0);
    }
    else {
      *(undefined1 *)(DAT_800cab14 + 0x85) = 2;
      *(undefined1 *)(DAT_800cab14 + 0xbd) = 0xb;
      *(short *)(DAT_800cab14 + 0xc2) = *(short *)(DAT_800cab14 + 0xc2) >> 1;
      *(byte *)(DAT_800cab14 + 0x184) = *(byte *)(DAT_800cab14 + 0x184) | 0x80;
    }
  }
  *(undefined1 *)(DAT_800cab14 + 0x86) = 0;
  DAT_801fec18 = DAT_801fe9e4;
  (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),0x400)
  ;
  DAT_801fec18 = DAT_801feb2c;
  (*DAT_801feb2c)(8,0);
  return;
}

// Cerberus_HitStumble @ 8010b67c
/* [function] Hit reaction 1: stumble. */

void Cerberus_HitStumble(void)

{
  undefined2 uVar1;
  
  DAT_801fec18 = DAT_801fe9e4;
  uVar1 = (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),
                          *(undefined4 *)(DAT_800cab14 + 0x94),0x400);
  *(undefined2 *)(DAT_800cab14 + 0x180) = uVar1;
  if (*(char *)(DAT_800cab14 + 0x86) == '\0') {
    Cerberus_AdvanceOnTimer();
  }
  else {
    Cerberus_BiteFinish();
  }
  return;
}

// Cerberus_AdvanceOnTimer @ 8010b728
/* [function] Shared helper: advance the sub-state on a timer. */

void Cerberus_AdvanceOnTimer(void)

{
  if (*(short *)(DAT_800cab14 + 0x180) != 0) {
    *(char *)(DAT_800cab14 + 0x86) = *(char *)(DAT_800cab14 + 0x86) + '\x01';
    *(undefined1 *)(DAT_800cab14 + 0xbd) = 10;
    *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
    *(undefined2 *)(DAT_800cab14 + 0xc2) = 0x82;
  }
  return;
}

// Cerberus_BiteFinish @ 8010b7cc
/* [function] Shared helper: finish the bite sequence. */

void Cerberus_BiteFinish(void)

{
  if (*(byte *)(DAT_800cab14 + 0xbe) < 0xf) {
    if (7 < *(byte *)(DAT_800cab14 + 0xbe)) {
      Cerberus_Decelerate(0x20,0x28);
    }
    DAT_801fec18 = DAT_801fea20;
    (*DAT_801fea20)(0x800);
    DAT_801fec18 = DAT_801fea24;
    (*DAT_801fea24)(&DAT_800c5158,0x40);
  }
  if (*(short *)(DAT_800cab14 + 0x180) != 0) {
    *(undefined1 *)(DAT_800cab14 + 0x84) = 1;
    *(undefined1 *)(DAT_800cab14 + 0x85) = 0;
    *(undefined1 *)(DAT_800cab14 + 2) = 4;
    *(undefined1 *)(DAT_800cab14 + 0x8a) = 0;
  }
  return;
}

// Cerberus_HitAirborne @ 8010b8e8
/* [function] Hit reaction 2: knocked airborne. */

void Cerberus_HitAirborne(void)

{
  DAT_801fec18 = DAT_801fea20;
  (*DAT_801fea20)((int)*(short *)(DAT_800cab14 + 0x170));
  DAT_801fec18 = DAT_801feaf8;
  (*DAT_801feaf8)(0,(int)*(short *)(DAT_800cab14 + 0x174),(int)*(short *)(DAT_800cab14 + 0x176),0);
  if (-1 < *(int *)(DAT_800cab14 + 0x38)) {
    *(char *)(DAT_800cab14 + 0x85) = *(char *)(DAT_800cab14 + 0x85) + '\x01';
    *(char *)(DAT_800cab14 + 0xbd) = *(char *)(DAT_800cab14 + 0xbd) + '\x01';
    *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
    *(undefined1 *)(DAT_800cab14 + 0x8c) = 0;
    *(undefined4 *)(DAT_800cab14 + 0x38) = 0;
    DAT_801fec18 = DAT_801feb2c;
    (*DAT_801feb2c)(1,0);
  }
  if (*(char *)(DAT_800cab14 + 0xbe) != '\0') {
    DAT_801fec18 = DAT_801fe9e4;
    (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),
                    0x200);
  }
  return;
}

// Cerberus_HitSkid @ 8010bacc
/* [function] Hit reaction 3: skid. */

void Cerberus_HitSkid(void)

{
  int iVar1;
  
  if (*(char *)(DAT_800cab14 + 0xbd) == '\f') {
    DAT_801fec18 = DAT_801fea20;
    (*DAT_801fea20)((int)*(short *)(DAT_800cab14 + 0x170));
    Cerberus_Decelerate(10,0);
  }
  DAT_801fec18 = DAT_801fe9e4;
  iVar1 = (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),
                          *(undefined4 *)(DAT_800cab14 + 0x94),0x400);
  if (iVar1 != 0) {
    *(char *)(DAT_800cab14 + 0xbd) = *(char *)(DAT_800cab14 + 0xbd) + '\x01';
    *(undefined1 *)(DAT_800cab14 + 0x8a) = 0;
    if (*(char *)(DAT_800cab14 + 0xbd) == '\x0e') {
      *(ushort *)(DAT_800cab14 + 0x188) = *(ushort *)(DAT_800cab14 + 0x188) & 0xffdf;
      DAT_801fec18 = DAT_801fea1c;
      iVar1 = (*DAT_801fea1c)(&DAT_800c5158,0x200);
      if (iVar1 == 0) {
        *(char *)(DAT_800cab14 + 0x85) = *(char *)(DAT_800cab14 + 0x85) + '\x01';
        *(undefined1 *)(DAT_800cab14 + 0xbd) = 3;
      }
      else {
        *(undefined1 *)(DAT_800cab14 + 0x85) = 1;
        *(undefined1 *)(DAT_800cab14 + 0x86) = 1;
        *(undefined1 *)(DAT_800cab14 + 0xbd) = 10;
        *(undefined2 *)(DAT_800cab14 + 0xc2) = 0x82;
      }
    }
    *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
    *(undefined1 *)(DAT_800cab14 + 0x8c) = 3;
  }
  return;
}

// Cerberus_HitRecover @ 8010bd00
/* [function] Hit reaction 4: recover. */

void Cerberus_HitRecover(void)

{
  int iVar1;
  
  if ((*(char *)(DAT_800cab14 + 0xbe) == '\n') && (*(char *)(DAT_800cab14 + 0xbf) == '\x01')) {
    DAT_801fec18 = DAT_801feb2c;
    (*DAT_801feb2c)(2,0);
  }
  DAT_801fec18 = DAT_801fe9e4;
  iVar1 = (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),
                          *(undefined4 *)(DAT_800cab14 + 0x94),0x400);
  if (iVar1 != 0) {
    *(undefined1 *)(DAT_800cab14 + 0x84) = 1;
    *(undefined1 *)(DAT_800cab14 + 0x85) = 0;
    *(undefined1 *)(DAT_800cab14 + 2) = 4;
    *(undefined1 *)(DAT_800cab14 + 0x8a) = 0;
    *(byte *)(DAT_800cab14 + 0x184) = *(byte *)(DAT_800cab14 + 0x184) & 0x7f;
    DAT_801fec18 = DAT_801feb2c;
    (*DAT_801feb2c)(6,0);
  }
  return;
}

// Cerberus_State3 @ 8010be58
/* [function] Cerberus dispatch slot 3 (state/behaviour block). */

void Cerberus_State3(void)

{
  if (*(byte *)(DAT_800cab14 + 0x85) < 4) {
    (*(code *)(&PTR_Cerberus_DeathStart_80131efc)[*(byte *)(DAT_800cab14 + 0x85)])();
  }
  return;
}

// Cerberus_DeathStart @ 8010beec
/* [function] Death 0: death start. */

void Cerberus_DeathStart(void)

{
  DAT_801fec18 = DAT_801feb38;
  (*DAT_801feb38)(&DAT_800c86bc,*(undefined1 *)(DAT_800cab14 + 0x163));
  *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
  *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
  *(undefined1 *)(DAT_800cab14 + 0x8c) = 7;
  *(undefined1 *)(DAT_800cab14 + 0x86) = 0;
  *(ushort *)(DAT_800cab14 + 0x170) =
       (DAT_800c5198 & 0xfff) - (*(ushort *)(DAT_800cab14 + 0x74) & 0xfff);
  if ((*(char *)(DAT_800cab14 + 2) == '\x04') || ((*(byte *)(DAT_800cab14 + 0x184) & 0x7f) == 0)) {
    *(undefined1 *)(DAT_800cab14 + 0x85) = 2;
    *(undefined1 *)(DAT_800cab14 + 0xbd) = 0xc;
    *(undefined1 *)(DAT_800cab14 + 0x8c) = 0;
    *(undefined2 *)(DAT_800cab14 + 0xc2) = 0xf0;
  }
  else {
    *(undefined1 *)(DAT_800cab14 + 0x85) = 1;
    *(undefined1 *)(DAT_800cab14 + 0xbd) = 0xb;
    *(short *)(DAT_800cab14 + 0xc2) = *(short *)(DAT_800cab14 + 0xc2) >> 1;
  }
  DAT_801fec18 = DAT_801fe9e4;
  (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),0x200)
  ;
  DAT_801fec18 = DAT_801feb2c;
  (*DAT_801feb2c)(4,0);
  return;
}

// Cerberus_DeathFall @ 8010c100
/* [function] Death 2: fall. */

void Cerberus_DeathFall(void)

{
  byte *pbVar1;
  int iVar2;
  
  if (DAT_800cab14[0xbd] == 0xc) {
    DAT_801fec18 = DAT_801fea20;
    (*DAT_801fea20)((int)*(short *)(DAT_800cab14 + 0x170));
    Cerberus_Decelerate(10,0);
  }
  DAT_801fec18 = DAT_801fe9e4;
  iVar2 = (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),
                          *(undefined4 *)(DAT_800cab14 + 0x94),0x200);
  if (iVar2 != 0) {
    DAT_800cab14[0xbd] = DAT_800cab14[0xbd] + 1;
    DAT_800cab14[0xbf] = 0;
  }
  if (DAT_800cab14[0xbd] == 0xd) {
    DAT_800cab14[0x85] = DAT_800cab14[0x85] + 1;
    *DAT_800cab14 = *DAT_800cab14 | 10;
    pbVar1 = DAT_800cab14;
    pbVar1[0xc2] = 0;
    pbVar1[0xc3] = 0;
    pbVar1 = DAT_800cab14;
    pbVar1[0xc4] = 0x46;
    pbVar1[0xc5] = 0;
    DAT_801fec18 = DAT_801fea44;
    (*DAT_801fea44)(DAT_800cab14 + 0xe4,1,2,0xffff50);
    DAT_801fec18 = DAT_801fea48;
    (*DAT_801fea48)(DAT_800cab14 + 0xe4,0xffffffa6,0xffffffa6);
  }
  return;
}

// Cerberus_DeathTimer @ 8010c30c
/* [function] Death 3: timer. */

void Cerberus_DeathTimer(void)

{
  if (*(short *)(DAT_800cab14 + 0xc4) == 0) {
    *(char *)(DAT_800cab14 + 0x85) = *(char *)(DAT_800cab14 + 0x85) + '\x01';
  }
  else {
    DAT_801fec18 = DAT_801fea48;
    (*DAT_801fea48)(DAT_800cab14 + 0xe4,6,6);
    *(short *)(DAT_800cab14 + 0xc4) = *(short *)(DAT_800cab14 + 0xc4) + -1;
  }
  return;
}

// Cerberus_State4 @ 8010c3ec
/* [function] Cerberus dispatch slot 4 (state/behaviour block). */

void Cerberus_State4(void)

{
  return;
}

// Cerberus_State5 @ 8010c414
/* [function] Cerberus dispatch slot 5 (state/behaviour block). */

void Cerberus_State5(void)

{
  return;
}

// Cerberus_PlayerGrabStart @ 8010c4a8
/* [function] Player grab 0: start. */

void Cerberus_PlayerGrabStart(void)

{
  DAT_800c51a8._3_1_ = DAT_800c51a8._3_1_ + '\x01';
  DAT_800c51e1 = 2;
  DAT_800c51e2 = 0;
  DAT_800c51e3 = 0;
  DAT_800c51b0 = 0;
  DAT_800c51e6 = 0;
  DAT_801fec18 = DAT_801feaa0;
  (*DAT_801feaa0)(3,2,0,&DAT_800c5158);
  return;
}

// Cerberus_PlayerGrabStep @ 8010c544
/* [function] Player grab 1: step. */

void Cerberus_PlayerGrabStep(void)

{
  int iVar1;
  
  if (DAT_800c51e2 == '\x0f') {
    DAT_801fec18 = DAT_801feb28;
    (*DAT_801feb28)(2,0);
  }
  if (-1 < DAT_800c51ac) {
    DAT_801fec18 = DAT_801fea34;
    (*DAT_801fea34)(&DAT_800c5124,DAT_800c5290,DAT_800c5294);
  }
  DAT_801fec18 = DAT_801fe9e4;
  iVar1 = (*DAT_801fe9e4)(0,DAT_800c5290,DAT_800c5294,0x200);
  if (iVar1 != 0) {
    DAT_800c5198 = DAT_800c5198 + 0x800;
    DAT_800c51a8._3_1_ = DAT_800c51a8._3_1_ + '\x01';
  }
  return;
}

// Cerberus_PlayerGrabDamage @ 8010c650
/* [function] Player grab 2: damage. */

byte Cerberus_PlayerGrabDamage(void)

{
  byte *pbVar1;
  undefined1 uVar2;
  char cVar3;
  int iVar4;
  
  DAT_800cab14[0x8a] = 0;
  if (DAT_800c51ac < 0x11) {
    DAT_801fec18 = DAT_801fea2c;
    iVar4 = (*DAT_801fea2c)(&DAT_800c5124);
    if (iVar4 == 0) {
      DAT_800c5124 = DAT_800c5124 | 2;
      *DAT_800cab14 = *DAT_800cab14 | 2;
      pbVar1 = DAT_800cab14;
      pbVar1[0xc2] = 0;
      pbVar1[0xc3] = 0;
      pbVar1 = DAT_800cab14;
      pbVar1[0x17c] = 2;
      pbVar1[0x17d] = 0;
      DAT_800c5198 = *(short *)(DAT_800cab14 + 0x74) + 0x800U & 0xfff;
      DAT_800cab14[0x8a] = 1;
      DAT_800c51ae = 1;
      DAT_800c51a8 = 0x2000207;
      *DAT_800cab14 = *DAT_800cab14 & 0xfb;
      return DAT_800cab14[0x17c];
    }
  }
  DAT_801fec18 = DAT_801fea2c;
  uVar2 = (*DAT_801fea2c)(&DAT_800c5124);
  DAT_800c51a8 = CONCAT13(uVar2,(undefined3)DAT_800c51a8);
  *(undefined2 *)(DAT_800cab14 + 0xc6) = DAT_800c5158;
  *(undefined2 *)(DAT_800cab14 + 200) = DAT_800c5160;
  if (DAT_800cab14[2] != 6) {
    DAT_800cab14[0x86] = 4;
    DAT_800cab14[0xbd] = 0x11;
    DAT_800cab14[0xbe] = 1;
    DAT_800cab14[0xbf] = 0;
    DAT_800cab14[0x8c] = 0xf;
    *DAT_800cab14 = *DAT_800cab14 & 0xfb;
    *(short *)(DAT_800cab14 + 0xc2) = *(short *)(DAT_800cab14 + 0xc2) >> 2;
  }
  DAT_800c51ea = DAT_800c5158;
  DAT_800c51ec = DAT_800c5160;
  DAT_801fec18 = DAT_801fea2c;
  cVar3 = (*DAT_801fea2c)(&DAT_800c5124);
  DAT_800c51ae = cVar3 + '\x01';
  DAT_800c51a8._0_3_ = CONCAT12(cVar3 + 'f',(undefined2)DAT_800c51a8);
  DAT_801fec18 = DAT_801febbc;
  (*DAT_801febbc)(5,0);
  DAT_801fec18 = DAT_801febc0;
  (*DAT_801febc0)(5,200,0);
  DAT_800c51ac = DAT_800c51ac + -0x10;
  pbVar1 = DAT_800cab14;
  pbVar1[0x170] = 0;
  pbVar1[0x171] = 2;
  pbVar1 = DAT_800cab14;
  pbVar1[0x180] = 0;
  pbVar1[0x181] = 0;
  pbVar1 = DAT_800cab14;
  pbVar1[0x182] = 3;
  pbVar1[0x183] = 0;
  pbVar1 = DAT_800cab14;
  pbVar1[0x17e] = 0;
  pbVar1[0x17f] = 0;
  DAT_801fec18 = DAT_801feb2c;
  (*DAT_801feb2c)(3,0);
  return DAT_800cab14[0x17c];
}

// Cerberus_Sub08 @ 8010ca54
/* [function] Leaf sub-handler called only from Cerberus code (Cerberus_ActionDispatch,
   FUN_801087f8); role not yet confirmed. */

void Cerberus_Sub08(void)

{
  ushort uVar1;
  ushort uVar2;
  int iVar3;
  uint uVar4;
  short sVar5;
  
  sVar5 = DAT_800c51ac;
  if ((*(int *)(DAT_800cab14 + 0x16c) < 5000) && (DAT_800c51ae == '\0')) {
    DAT_801fec18 = DAT_801fea1c;
    iVar3 = (*DAT_801fea1c)(&DAT_800c5158,0x100);
    if (iVar3 == 0) {
      if ((DAT_800c5200 & 8) == 0) {
        uVar2 = 0x7e;
      }
      else {
        uVar2 = 100;
      }
      if (sVar5 < 0x11) {
        DAT_801fec18 = DAT_801fea2c;
        iVar3 = (*DAT_801fea2c)(&DAT_800c5124);
        if (iVar3 != 0) {
          DAT_801fec18 = DAT_801fea18;
          uVar1 = (*DAT_801fea18)();
          if ((uVar1 & 0x7f) < uVar2) {
            *(undefined1 *)(DAT_800cab14 + 0x85) = 0;
            *(undefined1 *)(DAT_800cab14 + 2) = 9;
            DAT_801fec18 = DAT_801fe9e4;
            (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),
                            *(undefined4 *)(DAT_800cab14 + 0x94),0x100);
            return;
          }
        }
      }
      *(undefined1 *)(DAT_800cab14 + 0x85) = 0;
      *(undefined1 *)(DAT_800cab14 + 2) = 5;
      *(ushort *)(DAT_800cab14 + 0x188) = *(ushort *)(DAT_800cab14 + 0x188) | 0x80;
      *(undefined2 *)(DAT_800cab14 + 0x180) = 0;
    }
    else {
      if ((*(short *)(DAT_800cab14 + 0x180) < 10) &&
         (sVar5 = *(short *)(DAT_800cab14 + 0x180) + 1, *(short *)(DAT_800cab14 + 0x180) = sVar5,
         9 < sVar5)) {
        DAT_801fec18 = DAT_801fea18;
        uVar2 = (*DAT_801fea18)();
        *(ushort *)(DAT_800cab14 + 0x180) = *(short *)(DAT_800cab14 + 0x180) + (uVar2 & 7) + 0x1e;
        *(undefined2 *)(DAT_800cab14 + 0x176) = 0;
      }
      DAT_801fec18 = DAT_801fea1c;
      iVar3 = (*DAT_801fea1c)(&DAT_800c5158,0x400);
      if (iVar3 == 0) {
        *(ushort *)(DAT_800cab14 + 0x188) = *(ushort *)(DAT_800cab14 + 0x188) | 2;
      }
      else if ((*(ushort *)(DAT_800cab14 + 0x188) & 3) == 2) {
        DAT_801fec18 = DAT_801fea18;
        uVar4 = (*DAT_801fea18)();
        if (0x38 < (uVar4 & 0x40)) {
          *(ushort *)(DAT_800cab14 + 0x188) = *(ushort *)(DAT_800cab14 + 0x188) & 0xfffd | 5;
        }
      }
    }
  }
  return;
}

// Cerberus_Sub09 @ 8010ce70
/* [function] Leaf sub-handler called only from Cerberus code (Cerberus_State8, FUN_80109234); role
   not yet confirmed. */

void Cerberus_Sub09(int param_1,byte param_2,undefined1 param_3)

{
  if (0 < *(short *)(DAT_800cab14 + 0x182)) {
    DAT_1f8003d0 = *(undefined4 *)(DAT_801fec10 + 0x14);
    DAT_1f8003d4 = *(undefined4 *)(DAT_801fec10 + 0x18);
    DAT_1f8003d8 = *(undefined4 *)(DAT_801fec10 + 0x1c);
    DAT_1f8003dc = *(undefined4 *)(DAT_801fec10 + 0x20);
    DAT_801fec18 = DAT_801fea3c;
    (*DAT_801fea3c)(0,param_3,0,DAT_801fec10,*(int *)(param_1 + 0x98) + (uint)param_2 * 0x7c + 0x58,
                    0);
    *(short *)(DAT_800cab14 + 0x182) = *(short *)(DAT_800cab14 + 0x182) + -1;
  }
  return;
}

// Cerberus_Sub10 @ 8010cff4
/* [function] Leaf sub-handler called only from Cerberus code (Cerberus_Update, FUN_8010d1b0); role
   not yet confirmed. */

bool Cerberus_Sub10(void)

{
  char cVar1;
  int local_20;
  undefined4 local_1c;
  int local_18;
  undefined4 local_14;
  
  local_1c = *(undefined4 *)(DAT_801fec10 + 0x18);
  local_18 = *(int *)(DAT_801fec10 + 0x1c);
  local_14 = *(undefined4 *)(DAT_801fec10 + 0x20);
  local_20 = (int)DAT_80131de6;
  DAT_801fec18 = DAT_801fe960;
  (*DAT_801fe960)(DAT_800cab14 + 0x72,&DAT_1f8003e0);
  DAT_801fec18 = DAT_801feb1c;
  (*DAT_801feb1c)(&DAT_1f8003e0,&local_20,&local_20);
  *(int *)(DAT_800cab14 + 0x34) = *(int *)(DAT_800cab14 + 0x34) + local_20;
  *(int *)(DAT_800cab14 + 0x3c) = *(int *)(DAT_800cab14 + 0x3c) + local_18;
  DAT_801fec18 = DAT_801fe9f8;
  cVar1 = (*DAT_801fe9f8)(DAT_800cab14 + 0x34,400);
  *(int *)(DAT_800cab14 + 0x34) = *(int *)(DAT_800cab14 + 0x34) - local_20;
  *(int *)(DAT_800cab14 + 0x3c) = *(int *)(DAT_800cab14 + 0x3c) - local_18;
  return '\0' < cVar1;
}

// Cerberus_Sub11 @ 8010d1b0
/* [function] Leaf sub-handler called only from Cerberus code (FUN_8010af78, FUN_8010d338,
   FUN_8010dbb8); role not yet confirmed. */

int Cerberus_Sub11(short param_1,short param_2)

{
  undefined2 uVar1;
  undefined2 uVar2;
  short sVar3;
  char cVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  uVar5 = *(undefined4 *)(DAT_800cab14 + 0x34);
  uVar6 = *(undefined4 *)(DAT_800cab14 + 0x3c);
  uVar1 = *(undefined2 *)(DAT_800cab14 + 0x6c);
  uVar2 = *(undefined2 *)(DAT_800cab14 + 0x70);
  sVar3 = *(short *)(DAT_800cab14 + 0xc2);
  *(short *)(DAT_800cab14 + 0xc2) = sVar3 * param_2;
  DAT_801fec18 = DAT_801fea20;
  (*DAT_801fea20)((int)param_1);
  cVar4 = Cerberus_Sub10();
  *(undefined4 *)(DAT_800cab14 + 0x34) = uVar5;
  *(undefined4 *)(DAT_800cab14 + 0x3c) = uVar6;
  *(undefined2 *)(DAT_800cab14 + 0x6c) = uVar1;
  *(undefined2 *)(DAT_800cab14 + 0x70) = uVar2;
  *(short *)(DAT_800cab14 + 0xc2) = sVar3;
  return (int)cVar4;
}

// Cerberus_FindWalkDirection @ 8010d338
/* [function] Walk helper: find the walk direction. */

int Cerberus_FindWalkDirection(short param_1,char param_2)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  
  bVar1 = Cerberus_Sub11(0x400,(int)param_1);
  cVar2 = Cerberus_Sub11(0xfffffc00,(int)param_1);
  if ((bVar1 == 0) || (-cVar2 == 0)) {
    iVar3 = (int)(((uint)bVar1 + (uint)(byte)-cVar2) * 0x1000000) >> 0x18;
  }
  else {
    iVar3 = (int)param_2;
  }
  return iVar3;
}

// Cerberus_Sub12 @ 8010d40c
/* [function] Leaf sub-handler called only from Cerberus code (Cerberus_State14, FUN_80106da8,
   FUN_80107538, FUN_801076c0); role not yet confirmed. */

void Cerberus_Sub12(short param_1,short param_2)

{
  if ((*(short *)(DAT_800cab14 + 0xc2) < param_2) &&
     (*(short *)(DAT_800cab14 + 0xc2) = *(short *)(DAT_800cab14 + 0xc2) + param_1,
     param_2 < *(short *)(DAT_800cab14 + 0xc2))) {
    *(short *)(DAT_800cab14 + 0xc2) = param_2;
  }
  return;
}

// Cerberus_Decelerate @ 8010d4c0
/* [function] Movement helper: decelerate. */

void Cerberus_Decelerate(short param_1,short param_2)

{
  if ((param_2 < *(short *)(DAT_800cab14 + 0xc2)) &&
     (*(short *)(DAT_800cab14 + 0xc2) = *(short *)(DAT_800cab14 + 0xc2) - param_1,
     *(short *)(DAT_800cab14 + 0xc2) < param_2)) {
    *(short *)(DAT_800cab14 + 0xc2) = param_2;
  }
  return;
}

// Cerberus_SetMoveAnimation @ 8010d574
/* [function] Movement helper: set the move animation. */

void Cerberus_SetMoveAnimation(short param_1)

{
  char *pcVar1;
  
  pcVar1 = "\x0f\x02\x10";
  if (param_1 == 0) {
    pcVar1 = "\x02\x10";
  }
  else if (0 < param_1) {
    pcVar1 = "\x10";
  }
  if (*(char *)(DAT_800cab14 + 0xbd) != *pcVar1) {
    *(char *)(DAT_800cab14 + 0xbd) = *pcVar1;
    *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
    if (*(byte *)(DAT_800cab14 + 0x8c) < 4) {
      *(undefined1 *)(DAT_800cab14 + 0x8c) = 7;
    }
  }
  return;
}

// Cerberus_Sub13 @ 8010d658
/* [function] Leaf sub-handler called only from Cerberus code (FUN_8010d928); role not yet
   confirmed. */

int Cerberus_Sub13(short param_1,short param_2,short param_3)

{
  int iVar1;
  
  iVar1 = *(int *)(DAT_800cab14 + 0x98);
  *(short *)(iVar1 + 0x80) = *(short *)(iVar1 + 0x80) + param_1;
  *(short *)(iVar1 + 0x82) = *(short *)(iVar1 + 0x82) + param_2;
  *(short *)(iVar1 + 0x84) = *(short *)(iVar1 + 0x84) + param_3;
  DAT_801fec18 = DAT_801fe960;
  (*DAT_801fe960)(iVar1 + 0x80,iVar1 + 0xa0);
  *(short *)(iVar1 + 0xfc) = *(short *)(iVar1 + 0xfc) + param_1 + (param_1 >> 2);
  *(short *)(iVar1 + 0xfe) = *(short *)(iVar1 + 0xfe) + param_2 + (param_2 >> 2);
  *(short *)(iVar1 + 0x100) = *(short *)(iVar1 + 0x100) + param_3 + (param_3 >> 2);
  DAT_801fec18 = DAT_801fe960;
  (*DAT_801fe960)(iVar1 + 0xfc,iVar1 + 0x11c);
  *(short *)(iVar1 + 0x178) = *(short *)(iVar1 + 0x178) + param_1 + (param_1 >> 1);
  *(short *)(iVar1 + 0x17a) = *(short *)(iVar1 + 0x17a) + param_2 + (param_2 >> 1);
  *(short *)(iVar1 + 0x17c) = *(short *)(iVar1 + 0x17c) + param_3 + (param_3 >> 1);
  DAT_801fec18 = DAT_801fe960;
  (*DAT_801fe960)(iVar1 + 0x178,iVar1 + 0x198);
  return iVar1 + 0x174;
}

// Cerberus_Sub14 @ 8010d928
/* [function] Leaf sub-handler called only from Cerberus code (Cerberus_State14, FUN_80108f90,
   FUN_80109898); role not yet confirmed. */

bool Cerberus_Sub14(void)

{
  undefined2 uVar1;
  bool bVar2;
  bool bVar3;
  short sVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  
  iVar5 = Cerberus_Sub13(0,(int)*(short *)(DAT_800cab14 + 0x180),0);
  uVar6 = *(undefined4 *)(DAT_800cab14 + 0x34);
  uVar7 = *(undefined4 *)(DAT_800cab14 + 0x3c);
  uVar1 = *(undefined2 *)(DAT_800cab14 + 0x74);
  *(int *)(DAT_800cab14 + 0x34) = *(int *)(iVar5 + 0x38) + *(int *)(iVar5 + 0x58);
  *(int *)(DAT_800cab14 + 0x3c) = *(int *)(iVar5 + 0x40) + *(int *)(iVar5 + 0x60);
  *(short *)(DAT_800cab14 + 0x74) =
       *(short *)(DAT_800cab14 + 0x74) +
       *(short *)(DAT_800cab14 + 0x180) + (*(short *)(DAT_800cab14 + 0x180) >> 1);
  DAT_801fec18 = DAT_801fea1c;
  sVar4 = (*DAT_801fea1c)(&DAT_800c5158,8);
  *(short *)(DAT_800cab14 + 0x180) = *(short *)(DAT_800cab14 + 0x180) + sVar4;
  bVar2 = *(short *)(DAT_800cab14 + 0x180) < -0x100;
  if (bVar2) {
    *(undefined2 *)(DAT_800cab14 + 0x180) = 0xff00;
  }
  bVar3 = 0x100 < *(short *)(DAT_800cab14 + 0x180);
  if (bVar3) {
    *(undefined2 *)(DAT_800cab14 + 0x180) = 0x100;
  }
  *(undefined4 *)(DAT_800cab14 + 0x34) = uVar6;
  *(undefined4 *)(DAT_800cab14 + 0x3c) = uVar7;
  *(undefined2 *)(DAT_800cab14 + 0x74) = uVar1;
  return bVar3 || bVar2;
}

// Cerberus_Sub15 @ 8010dbb8
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [function] Leaf sub-handler called only from Cerberus code (Cerberus_State14, FUN_80106da8,
   FUN_8010a990); role not yet confirmed. */

int Cerberus_Sub15(short param_1)

{
  char cVar1;
  ushort uVar2;
  
  DAT_801fec18 = DAT_801fea14;
  uVar2 = (*DAT_801fea14)(_DAT_800c5158,_DAT_800c5160);
  cVar1 = Cerberus_Sub11((int)(((uint)uVar2 - (uint)*(ushort *)(DAT_800cab14 + 0x74)) * 0x10000) >>
                         0x10,(int)param_1);
  return (int)cVar1;
}
