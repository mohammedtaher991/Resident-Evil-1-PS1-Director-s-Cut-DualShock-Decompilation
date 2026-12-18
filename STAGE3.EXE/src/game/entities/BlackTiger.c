// src/game/entities/BlackTiger.c - STAGE3.EXE stage overlay
// Resident Evil Director's Cut DualShock (PS1 NTSC-U) - Ghidra decompilation
// Author:  Mohammed Taher
// https://github.com/mohammedtaher991/Resident-Evil-1-PS1-Director-s-Cut-DualShock-Decompilation
// 68 functions
// Addresses are virtual addresses in the loaded program.

// BlackTiger_State0 @ 8010dc64
/* [function] State 0: one-shot init. */

void BlackTiger_State0(void)

{
  *(undefined4 *)(DAT_800cab14 + 0x84) = 1;
  *(undefined4 *)(DAT_800cab14 + 0x1c) = 0;
  *(undefined2 *)(DAT_800cab14 + 0xc4) = 0;
  *(undefined1 *)(DAT_800cab14 + 0x8a) = 0;
  *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
  *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
  *(undefined1 *)(DAT_800cab14 + 0x8c) = 0;
  *(undefined1 *)(DAT_800cab14 + 0xbd) = 0;
  DAT_801fec18 = DAT_801fe9e0;
  (*DAT_801fe9e0)();
  DAT_801fec18 = DAT_801fe9e4;
  (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),0x400)
  ;
  DAT_1f8003cc = 0;
  DAT_1f8003ca = 0;
  DAT_1f8003c8 = 0;
  DAT_1f80001c = 0x404040;
  DAT_801fec18 = DAT_801fe9dc;
  (*DAT_801fe9dc)(&DAT_1f8003c8,DAT_800cab14 + 0xe4,0x9c4,0x9c4);
  DAT_801fec18 = DAT_801fea18;
  (*DAT_801fea18)();
  *(undefined2 *)(DAT_800cab14 + 0x88) = 0xcc;
  *(undefined **)(DAT_800cab14 + 4) = PTR_DAT_80131f4c;
  *(undefined2 *)(DAT_800cab14 + 0xca) = 0x1b33;
  *(undefined2 *)(DAT_800cab14 + 0x172) = 0;
  *(undefined2 *)(DAT_800cab14 + 0x174) = 0;
  *(undefined2 *)(DAT_800cab14 + 0x178) = 0;
  *(undefined2 *)(DAT_800cab14 + 0x17a) = 0;
  *(undefined2 *)(DAT_800cab14 + 0x17c) = 0;
  *(undefined2 *)(DAT_800cab14 + 0x17e) = 0x2d;
  return;
}

// BlackTiger_Update @ 8010deb0
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [function] Per-frame entry for BlackTiger: runs the state table, then the shared SCA hit-test,
   room collision, enemy/player collision and switch-zone shadow tail. */

void BlackTiger_Update(void)

{
  undefined1 uVar1;
  undefined2 uVar2;
  
  if ((DAT_800cab00 & 4) != 0) {
    (*(code *)(&BlackTiger_DispatchTable)[*(byte *)(DAT_800cab14 + 0x84)])();
    DAT_801fec18 = _UNK_801fe9e8;
    (*_UNK_801fe9e8)(DAT_800cab14);
    DAT_801fec18 = _UNK_801fe9ec;
    uVar2 = (*_UNK_801fe9ec)(&DAT_800c5124,DAT_800cab14);
    *(undefined2 *)(DAT_800cab14 + 0x170) = uVar2;
    DAT_801fec18 = _UNK_801fe9f0;
    (*_UNK_801fe9f0)();
    DAT_801fec18 = DAT_801fe9f8;
    uVar2 = (*DAT_801fe9f8)(DAT_800cab14 + 0x34,*(undefined2 *)(*(int *)(DAT_800cab14 + 4) + 10));
    *(undefined2 *)(DAT_800cab14 + 0x176) = uVar2;
  }
  DAT_801fec18 = _UNK_801fe9fc;
  uVar1 = (*_UNK_801fe9fc)(DAT_800cab14 + 0x34,uRam800cab0c);
  *(undefined1 *)(DAT_800cab14 + 3) = uVar1;
  if (*(char *)(DAT_800cab14 + 3) != '\0') {
    DAT_801fec18 = _UNK_801fea00;
    (*_UNK_801fea00)(DAT_800cab14 + 0x34,DAT_800cab14 + 0xe4,0,(int)*(short *)(DAT_800cab14 + 0x74))
    ;
  }
  return;
}

// BlackTiger_State1 @ 8010e0d8
/* [function] State 1: main AI / behaviour driver. */

void BlackTiger_State1(void)

{
  byte *pbVar1;
  
  if (DAT_800cab14[0x85] == 0) {
    BlackTiger_Picker();
  }
  else if (DAT_800cab14[0x85] != 1) goto LAB_8010e128;
  BlackTiger_ActionRunner();
LAB_8010e128:
  *DAT_800cab14 = *DAT_800cab14 & 0x1f;
  *DAT_800cab14 = *DAT_800cab14 | 0x40;
  DAT_801fec18 = DAT_801fea08;
  (*DAT_801fea08)(4000);
  if (*(short *)(DAT_800cab14 + 0x172) != 0) {
    *(short *)(DAT_800cab14 + 0x172) = *(short *)(DAT_800cab14 + 0x172) + -1;
  }
  if (*(short *)(DAT_800cab14 + 0x176) == 0) {
    pbVar1 = DAT_800cab14;
    pbVar1[0x178] = 0;
    pbVar1[0x179] = 0;
  }
  else {
    *(short *)(DAT_800cab14 + 0x178) = *(short *)(DAT_800cab14 + 0x178) + 1;
  }
  return;
}

// BlackTiger_State2 @ 8010e2ac
/* [function] State 2: web-build state. */

void BlackTiger_State2(void)

{
  if (*(char *)(DAT_800cab14 + 0x86) == '\0') {
    *(undefined1 *)(DAT_800cab14 + 0xbd) = 1;
    BlackTiger_WebBuild();
  }
  return;
}

// BlackTiger_State3 @ 8010e318
/* [function] State 3: web-shoot state. */

void BlackTiger_State3(void)

{
  if (*(char *)(DAT_800cab14 + 0x85) == '\0') {
    *(byte *)(DAT_800cab14 + 0x86) = *(byte *)(DAT_800cab14 + 0x8a) >> 3;
    *(undefined1 *)(DAT_800cab14 + 0x85) = 1;
    if (*(short *)(DAT_800cab14 + 0x174) != 0) {
      *(undefined1 *)(DAT_800cab14 + 0x87) = 3;
      *(undefined1 *)(DAT_800cab14 + 0x86) = *(undefined1 *)(DAT_800cab14 + 0x174);
    }
  }
  switch(*(undefined1 *)(DAT_800cab14 + 0x86)) {
  case 1:
  case 2:
    *(undefined2 *)(DAT_800cab14 + 0x174) = 1;
    BlackTiger_WebShootC();
    break;
  default:
    *(undefined1 *)(DAT_800cab14 + 0xbd) = 1;
    BlackTiger_WebShootA();
    break;
  case 6:
  case 8:
  case 9:
    *(undefined2 *)(DAT_800cab14 + 0x174) = 6;
    BlackTiger_WebShootB();
  }
  return;
}

// caseD_1 @ 8010e41c
void switchD_8010e414::caseD_1(void)

{
  *(undefined2 *)(DAT_800cab14 + 0x174) = 1;
  BlackTiger_WebShootC();
  return;
}

// caseD_6 @ 8010e448
void switchD_8010e414::caseD_6(void)

{
  *(undefined2 *)(DAT_800cab14 + 0x174) = 6;
  BlackTiger_WebShootB();
  return;
}

// caseD_3 @ 8010e474
void switchD_8010e414::caseD_3(void)

{
  *(undefined1 *)(DAT_800cab14 + 0xbd) = 1;
  BlackTiger_WebShootA();
  return;
}

// BlackTiger_ActionRunner @ 8010e4a4
/* [function] State 1 action runner: dispatch Entity+0x86. */

void BlackTiger_ActionRunner(void)

{
  short sVar1;
  
  DAT_801fec18 = DAT_801fea28;
  DAT_1f80001c = (*DAT_801fea28)();
  if (DAT_1f80001c >> 1 == 0) {
    *(ushort *)(DAT_800cab14 + 0x16e) = *(ushort *)(DAT_800cab14 + 0x16e) & 0xfffe;
    *(ushort *)(DAT_800cab14 + 0x16e) = *(ushort *)(DAT_800cab14 + 0x16e) | (ushort)DAT_1f80001c & 1
    ;
  }
  switch(*(undefined1 *)(DAT_800cab14 + 0x86)) {
  case 0:
    BlackTiger_BehaviourIdle();
    break;
  case 1:
    *(undefined1 *)(DAT_800cab14 + 0xbd) = 3;
    DAT_801fec18 = DAT_801fea1c;
    sVar1 = (*DAT_801fea1c)(&DAT_800c5158,0x10);
    *(ushort *)(DAT_800cab14 + 0x74) =
         *(short *)(DAT_800cab14 + 0x74) + (*(ushort *)(DAT_800cab14 + 0x16e) & 1) * sVar1;
    *(undefined2 *)(DAT_800cab14 + 0x17a) = 6;
    BlackTiger_BehaviourWalk();
    break;
  case 2:
    BlackTiger_BehaviourStrafe();
    break;
  case 3:
    *(undefined1 *)(DAT_800cab14 + 0xbd) = 2;
    *(undefined2 *)(DAT_800cab14 + 0x16c) = 0x80;
    BlackTiger_BehaviourApproach();
    break;
  case 10:
    BlackTiger_BehaviourCircle();
    break;
  case 0xc:
    BlackTiger_BehaviourBite();
    break;
  case 0xd:
    BlackTiger_BehaviourSpit();
  }
  return;
}

// caseD_1 @ 8010e5c0
void switchD_8010e5a8::caseD_1(void)

{
  short sVar1;
  
  *(undefined1 *)(DAT_800cab14 + 0xbd) = 3;
  DAT_801fec18 = DAT_801fea1c;
  sVar1 = (*DAT_801fea1c)(&DAT_800c5158,0x10);
  *(ushort *)(DAT_800cab14 + 0x74) =
       *(short *)(DAT_800cab14 + 0x74) + (*(ushort *)(DAT_800cab14 + 0x16e) & 1) * sVar1;
  *(undefined2 *)(DAT_800cab14 + 0x17a) = 6;
  BlackTiger_BehaviourWalk();
  return;
}

// caseD_3 @ 8010e684
void switchD_8010e5a8::caseD_3(void)

{
  *(undefined1 *)(DAT_800cab14 + 0xbd) = 2;
  *(undefined2 *)(DAT_800cab14 + 0x16c) = 0x80;
  BlackTiger_BehaviourApproach();
  return;
}

// BlackTiger_Picker @ 8010e708
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [function] State 1 behaviour picker (ignore_player_flag == 0). */

void BlackTiger_Picker(void)

{
  undefined1 uVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = _DAT_800c5158 - *(int *)(DAT_800cab14 + 0x34);
  if (iVar3 < 0) {
    iVar3 = -iVar3;
  }
  iVar4 = _DAT_800c5160 - *(int *)(DAT_800cab14 + 0x3c);
  if (iVar4 < 0) {
    iVar4 = -iVar4;
  }
  DAT_1f800000 = iVar3 + iVar4;
  uVar1 = *(undefined1 *)(DAT_800cab14 + 0x87);
  if (*(short *)(DAT_800cab14 + 0x17e) == 0) {
    if ((*(short *)(DAT_800cab14 + 0x178) < 0x15) && ((*(ushort *)(DAT_800cab14 + 0x16e) & 1) != 0))
    {
      if (DAT_1f800000 < 5000) {
        *(undefined1 *)(DAT_800cab14 + 0x85) = 1;
        *(undefined2 *)(DAT_800cab14 + 0x86) = 0xc;
      }
      if (*(short *)(DAT_800cab14 + 0x172) == 0) {
        DAT_801fec18 = DAT_801fea1c;
        iVar3 = (*DAT_801fea1c)(&DAT_800c5158,0x200);
        if (iVar3 == 0) {
          *(undefined1 *)(DAT_800cab14 + 0x85) = 1;
          *(undefined2 *)(DAT_800cab14 + 0x86) = 0xd;
        }
      }
      if (9000 < DAT_1f800000) {
        *(undefined1 *)(DAT_800cab14 + 0x85) = 0;
        *(undefined1 *)(DAT_800cab14 + 0x86) = 1;
        *(undefined1 *)(DAT_800cab14 + 0x87) = uVar1;
      }
    }
    else {
      *(undefined1 *)(DAT_800cab14 + 0x85) = 1;
      DAT_801fec18 = DAT_801fea18;
      uVar2 = (*DAT_801fea18)();
      *(ushort *)(DAT_800cab14 + 0x86) = (uVar2 & 1) + 2;
      *(undefined2 *)(DAT_800cab14 + 0x178) = 0;
    }
  }
  else {
    if (2000 < DAT_1f800000) {
      *(undefined1 *)(DAT_800cab14 + 0x85) = 0;
      *(undefined1 *)(DAT_800cab14 + 0x86) = 1;
      *(undefined1 *)(DAT_800cab14 + 0x87) = uVar1;
    }
    *(short *)(DAT_800cab14 + 0x17e) = *(short *)(DAT_800cab14 + 0x17e) + -1;
  }
  return;
}

// BlackTiger_BehaviourIdle @ 8010ea48
/* [function] Behaviour 0: idle. */

void BlackTiger_BehaviourIdle(void)

{
  if (*(char *)(DAT_800cab14 + 0x87) == '\0') {
    *(undefined1 *)(DAT_800cab14 + 0x87) = 1;
    *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbd) = 0;
    *(undefined1 *)(DAT_800cab14 + 0x8c) = 3;
  }
  else if (*(char *)(DAT_800cab14 + 0x87) != '\x01') {
    return;
  }
  DAT_801fec18 = DAT_801fe9e4;
  (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),0x400)
  ;
  return;
}

// BlackTiger_BehaviourWalk @ 8010eb30
/* [function] Behaviour 1/4: walk toward the player. */

void BlackTiger_BehaviourWalk(void)

{
  short sVar1;
  ushort uVar2;
  
  if (*(char *)(DAT_800cab14 + 0x87) == '\0') {
    *(undefined1 *)(DAT_800cab14 + 0x87) = 1;
    *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
    *(undefined1 *)(DAT_800cab14 + 0x8c) = 3;
    DAT_801fec18 = DAT_801fea18;
    uVar2 = (*DAT_801fea18)();
    *(ushort *)(DAT_800cab14 + 0xc4) = (uVar2 & 0x1f) * (ushort)*(byte *)(DAT_800cab14 + 0x86);
    if (*(byte *)(DAT_800cab14 + 0x86) >> 1 == 0) {
      *(short *)(DAT_800cab14 + 0xc4) = *(short *)(DAT_800cab14 + 0xc4) + 0x50;
    }
    *(undefined **)(DAT_800cab14 + 4) = PTR_DAT_80131f54;
  }
  else if (*(char *)(DAT_800cab14 + 0x87) != '\x01') {
    return;
  }
  if ((&DAT_80131f6c)[*(byte *)(DAT_800cab14 + 0xbe)] != '\0') {
    DAT_801fec18 = DAT_801feb2c;
    (*DAT_801feb2c)((&DAT_80131f6c)[*(byte *)(DAT_800cab14 + 0xbe)],0);
  }
  DAT_801fec18 = DAT_801fe9e4;
  (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),0x400)
  ;
  if ((*(char *)(DAT_800cab14 + 0xbe) == '\0') || (8 < *(byte *)(DAT_800cab14 + 0xbe))) {
    BlackTiger_LegReach(0,*(undefined2 *)(DAT_800cab14 + 0xca));
  }
  else {
    BlackTiger_LegReach(1,*(undefined2 *)(DAT_800cab14 + 0xca));
  }
  if (0x50 < *(short *)(DAT_800cab14 + 0xc2)) {
    *(undefined2 *)(DAT_800cab14 + 0xc2) = 0x50;
  }
  DAT_801fec18 = DAT_801fea20;
  (*DAT_801fea20)(0);
  sVar1 = *(short *)(DAT_800cab14 + 0xc4);
  *(short *)(DAT_800cab14 + 0xc4) = sVar1 + -1;
  if (sVar1 == 0) {
    *(undefined1 *)(DAT_800cab14 + 0x85) = 0;
    *(undefined2 *)(DAT_800cab14 + 0x86) = 0;
    *(undefined **)(DAT_800cab14 + 4) = PTR_DAT_80131f4c;
  }
  return;
}

// BlackTiger_BehaviourApproach @ 8010ee54
/* [function] Behaviour 3: close in fast. */

void BlackTiger_BehaviourApproach(void)

{
  byte bVar1;
  short sVar2;
  ushort uVar3;
  
  bVar1 = *(byte *)(DAT_800cab14 + 0x87);
  if (bVar1 != 1) {
    if (1 < bVar1) {
      if (bVar1 != 2) {
        return;
      }
      *(undefined1 *)(DAT_800cab14 + 0x8a) = 0;
      *(undefined1 *)(DAT_800cab14 + 0x85) = 0;
      *(undefined2 *)(DAT_800cab14 + 0x86) = 0;
      *(undefined **)(DAT_800cab14 + 4) = PTR_DAT_80131f4c;
      *(undefined2 *)(DAT_800cab14 + 0x166) = DAT_800c5158;
      *(undefined2 *)(DAT_800cab14 + 0x168) = DAT_800c5160;
      return;
    }
    if (bVar1 != 0) {
      return;
    }
    *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
    *(undefined1 *)(DAT_800cab14 + 0x8c) = 3;
    *(undefined1 *)(DAT_800cab14 + 0x8a) = 0;
    *(undefined1 *)(DAT_800cab14 + 0x87) = 1;
    DAT_801fec18 = DAT_801fea18;
    uVar3 = (*DAT_801fea18)();
    *(ushort *)(DAT_800cab14 + 0xc4) = (uVar3 & 0x1f) + 0x50;
    *(undefined **)(DAT_800cab14 + 4) = PTR_DAT_80131f54;
  }
  DAT_801fec18 = DAT_801fea1c;
  DAT_1f80001c = (*DAT_801fea1c)(&DAT_800c5158,(int)*(short *)(DAT_800cab14 + 0x16c));
  sVar2 = *(short *)(DAT_800cab14 + 0xc4);
  *(short *)(DAT_800cab14 + 0xc4) = sVar2 + -1;
  if ((sVar2 == 0) || (DAT_1f80001c == 0)) {
    *(undefined1 *)(DAT_800cab14 + 0x87) = 2;
  }
  DAT_801fec18 = DAT_801fe9e4;
  (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),0x400)
  ;
  *(short *)(DAT_800cab14 + 0x74) = *(short *)(DAT_800cab14 + 0x74) + (short)DAT_1f80001c;
  return;
}

// BlackTiger_BehaviourStrafe @ 8010f0f4
/* [function] Behaviour 2: side-step/strafe. */

void BlackTiger_BehaviourStrafe(void)

{
  short sVar1;
  ushort uVar2;
  int iVar3;
  
  if (*(char *)(DAT_800cab14 + 0x87) == '\0') {
    *(undefined1 *)(DAT_800cab14 + 0x87) = 1;
    *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbd) = 3;
    DAT_801fec18 = DAT_801fea18;
    uVar2 = (*DAT_801fea18)();
    *(ushort *)(DAT_800cab14 + 0xc4) = uVar2 & 0x3f;
    *(undefined1 *)(DAT_800cab14 + 0x8c) = 3;
    *(undefined2 *)(DAT_800cab14 + 0x16c) = 0x18;
    if ((*(ushort *)(DAT_800cab14 + 0xc4) & 1) != 0) {
      *(undefined2 *)(DAT_800cab14 + 0x16c) = 0xffe8;
    }
    *(undefined **)(DAT_800cab14 + 4) = PTR_DAT_80131f54;
  }
  else if (*(char *)(DAT_800cab14 + 0x87) != '\x01') {
    return;
  }
  *(short *)(DAT_800cab14 + 0x74) =
       *(short *)(DAT_800cab14 + 0x74) + *(short *)(DAT_800cab14 + 0x16c);
  DAT_801fec18 = DAT_801fe9e4;
  (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),0x400)
  ;
  if ((*(ushort *)(DAT_800cab14 + 0x16e) & 1) != 0) {
    DAT_801fec18 = DAT_801fea1c;
    iVar3 = (*DAT_801fea1c)(&DAT_800c5158,(int)*(short *)(DAT_800cab14 + 0x16c));
    if ((iVar3 == 0) && (*(short *)(DAT_800cab14 + 0x172) == 0)) {
      *(undefined1 *)(DAT_800cab14 + 0x85) = 1;
      *(undefined2 *)(DAT_800cab14 + 0x86) = 0xd;
      return;
    }
  }
  sVar1 = *(short *)(DAT_800cab14 + 0xc4);
  *(short *)(DAT_800cab14 + 0xc4) = sVar1 + -1;
  if (sVar1 == 0) {
    *(undefined1 *)(DAT_800cab14 + 0x85) = 0;
    *(undefined2 *)(DAT_800cab14 + 0x86) = 0;
    *(undefined **)(DAT_800cab14 + 4) = PTR_DAT_80131f4c;
  }
  return;
}

// BlackTiger_SubstateDispatch @ 8010f3e8
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [function] Nine-slot sub-state table dispatch at 0x80105460, indexed by Entity+0x87. */

void BlackTiger_SubstateDispatch(void)

{
  char cVar1;
  ushort uVar2;
  short sVar3;
  int iVar4;
  int iVar5;
  
  switch(*(undefined1 *)(DAT_800cab14 + 0x87)) {
  case 0:
    *(undefined1 *)(DAT_800cab14 + 0x87) = 1;
    *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
    *(undefined1 *)(DAT_800cab14 + 0x8c) = 3;
    *(undefined1 *)(DAT_800cab14 + 0xbd) = 8;
  case 1:
    DAT_801fec18 = DAT_801fe9e4;
    cVar1 = (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),
                            *(undefined4 *)(DAT_800cab14 + 0x94),0x400);
    *(char *)(DAT_800cab14 + 0x87) = *(char *)(DAT_800cab14 + 0x87) + cVar1;
    *(undefined2 *)(DAT_800cab14 + 0xc2) = 100;
    DAT_801fec18 = DAT_801fea20;
    (*DAT_801fea20)(0);
    break;
  case 2:
    *(undefined1 *)(DAT_800cab14 + 0x87) = 3;
    *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
    *(undefined1 *)(DAT_800cab14 + 0x8c) = 3;
    *(undefined1 *)(DAT_800cab14 + 0xbd) = 0xb;
    DAT_801fec18 = DAT_801fea18;
    uVar2 = (*DAT_801fea18)();
    *(ushort *)(DAT_800cab14 + 0xc4) = (uVar2 & 0x1f) + 0x14;
  case 3:
    DAT_801fec18 = DAT_801fe9e4;
    (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),
                    0x400);
    DAT_801fec18 = DAT_801fea1c;
    DAT_1f80001c = (*DAT_801fea1c)(&DAT_800c5158,0x40);
    *(short *)(DAT_800cab14 + 0x74) = *(short *)(DAT_800cab14 + 0x74) + (short)DAT_1f80001c;
    if (DAT_1f80001c == 0) {
      *(undefined1 *)(DAT_800cab14 + 0x87) = 4;
    }
    sVar3 = *(short *)(DAT_800cab14 + 0xc4);
    *(short *)(DAT_800cab14 + 0xc4) = sVar3 + -1;
    if (sVar3 == 0) {
      *(undefined1 *)(DAT_800cab14 + 0x87) = 6;
    }
    break;
  case 4:
    *(undefined1 *)(DAT_800cab14 + 0x87) = 5;
    *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
    *(undefined1 *)(DAT_800cab14 + 0x8c) = 3;
    *(undefined1 *)(DAT_800cab14 + 0xbd) = 0xb;
    DAT_801fec18 = DAT_801fea18;
    uVar2 = (*DAT_801fea18)();
    *(ushort *)(DAT_800cab14 + 0xc4) = (uVar2 & 0x1f) + 10;
  case 5:
    DAT_801fec18 = DAT_801fe9e4;
    (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),
                    0x400);
    DAT_801fec18 = DAT_801fea1c;
    sVar3 = (*DAT_801fea1c)(&DAT_800c5158,0x10);
    *(short *)(DAT_800cab14 + 0x74) = *(short *)(DAT_800cab14 + 0x74) + sVar3;
    *(undefined2 *)(DAT_800cab14 + 0xc2) = 300;
    DAT_801fec18 = DAT_801fea20;
    (*DAT_801fea20)(0);
    sVar3 = *(short *)(DAT_800cab14 + 0xc4);
    *(short *)(DAT_800cab14 + 0xc4) = sVar3 + -1;
    if (sVar3 == 0) {
LAB_8010f830:
      *(undefined1 *)(DAT_800cab14 + 0x87) = 6;
    }
    else {
      DAT_801fec18 = DAT_801fea1c;
      iVar4 = (*DAT_801fea1c)(&DAT_800c5158,0x200);
      if (iVar4 != 0) goto LAB_8010f830;
    }
    iVar4 = _DAT_800c5158 - *(int *)(DAT_800cab14 + 0x34);
    if (iVar4 < 0) {
      iVar4 = -iVar4;
    }
    iVar5 = _DAT_800c5160 - *(int *)(DAT_800cab14 + 0x3c);
    if (iVar5 < 0) {
      iVar5 = -iVar5;
    }
    DAT_1f800000 = iVar4 + iVar5;
    if ((*(short *)(DAT_800cab14 + 0x170) != 0) && (DAT_800c51ae == '\0')) {
      DAT_801fec18 = DAT_801fea2c;
      DAT_1f80001c = (*DAT_801fea2c)(&DAT_800c5124);
      *(undefined1 *)(DAT_800cab14 + 0x87) = 6;
      DAT_800c51ac = DAT_800c51ac + -0x14;
      if (0 < DAT_800c51ac) {
        DAT_800c51ae = (char)DAT_1f80001c + '\x01';
        DAT_800c51a8._2_1_ = (char)DAT_1f80001c + 'f';
      }
      DAT_801fec18 = DAT_801febbc;
      (*DAT_801febbc)(8,0);
      DAT_801fec18 = DAT_801febc0;
      (*DAT_801febc0)(10,0xfa,0);
    }
    break;
  case 6:
    *(undefined1 *)(DAT_800cab14 + 0x87) = 7;
    *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
    *(undefined1 *)(DAT_800cab14 + 0x8c) = 3;
    *(undefined1 *)(DAT_800cab14 + 0xbd) = 9;
  case 7:
    DAT_801fec18 = DAT_801fe9e4;
    cVar1 = (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),
                            *(undefined4 *)(DAT_800cab14 + 0x94),0x400);
    *(char *)(DAT_800cab14 + 0x87) = *(char *)(DAT_800cab14 + 0x87) + cVar1;
    *(undefined2 *)(DAT_800cab14 + 0xc2) = 100;
    DAT_801fec18 = DAT_801fea20;
    (*DAT_801fea20)(0);
    return;
  case 8:
    *(undefined1 *)(DAT_800cab14 + 0x85) = 0;
    *(undefined2 *)(DAT_800cab14 + 0x86) = 0;
    *(undefined2 *)(DAT_800cab14 + 0x172) = 0x1e;
  default:
    break;
  }
  return;
}

// BlackTiger_Substate00 @ 8010f43c
/* [function] Entry 0 of the sub-state table at 0x80105460 (indexed by Entity+0x87, bound 9). */

void BlackTiger_Substate00(void)

{
  char cVar1;
  
  *(undefined1 *)(DAT_800cab14 + 0x87) = 1;
  *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
  *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
  *(undefined1 *)(DAT_800cab14 + 0x8c) = 3;
  *(undefined1 *)(DAT_800cab14 + 0xbd) = 8;
  DAT_801fec18 = DAT_801fe9e4;
  cVar1 = (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),
                          *(undefined4 *)(DAT_800cab14 + 0x94),0x400);
  *(char *)(DAT_800cab14 + 0x87) = *(char *)(DAT_800cab14 + 0x87) + cVar1;
  *(undefined2 *)(DAT_800cab14 + 0xc2) = 100;
  DAT_801fec18 = DAT_801fea20;
  (*DAT_801fea20)(0);
  return;
}

// BlackTiger_Substate01 @ 8010f48c
/* [function] Entry 1 of the sub-state table at 0x80105460 (indexed by Entity+0x87, bound 9). */

void BlackTiger_Substate01(void)

{
  char cVar1;
  
  DAT_801fec18 = DAT_801fe9e4;
  cVar1 = (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),
                          *(undefined4 *)(DAT_800cab14 + 0x94),0x400);
  *(char *)(DAT_800cab14 + 0x87) = *(char *)(DAT_800cab14 + 0x87) + cVar1;
  *(undefined2 *)(DAT_800cab14 + 0xc2) = 100;
  DAT_801fec18 = DAT_801fea20;
  (*DAT_801fea20)(0);
  return;
}

// BlackTiger_Substate02 @ 8010f520
/* [function] Entry 2 of the sub-state table at 0x80105460 (indexed by Entity+0x87, bound 9). */

void BlackTiger_Substate02(void)

{
  short sVar1;
  ushort uVar2;
  
  *(undefined1 *)(DAT_800cab14 + 0x87) = 3;
  *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
  *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
  *(undefined1 *)(DAT_800cab14 + 0x8c) = 3;
  *(undefined1 *)(DAT_800cab14 + 0xbd) = 0xb;
  DAT_801fec18 = DAT_801fea18;
  uVar2 = (*DAT_801fea18)();
  *(ushort *)(DAT_800cab14 + 0xc4) = (uVar2 & 0x1f) + 0x14;
  DAT_801fec18 = DAT_801fe9e4;
  (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),0x400)
  ;
  DAT_801fec18 = DAT_801fea1c;
  DAT_1f80001c = (*DAT_801fea1c)(&DAT_800c5158,0x40);
  *(short *)(DAT_800cab14 + 0x74) = *(short *)(DAT_800cab14 + 0x74) + (short)DAT_1f80001c;
  if (DAT_1f80001c == 0) {
    *(undefined1 *)(DAT_800cab14 + 0x87) = 4;
  }
  sVar1 = *(short *)(DAT_800cab14 + 0xc4);
  *(short *)(DAT_800cab14 + 0xc4) = sVar1 + -1;
  if (sVar1 == 0) {
    *(undefined1 *)(DAT_800cab14 + 0x87) = 6;
  }
  return;
}

// BlackTiger_Substate03 @ 8010f5a4
/* [function] Entry 3 of the sub-state table at 0x80105460 (indexed by Entity+0x87, bound 9). */

void BlackTiger_Substate03(void)

{
  short sVar1;
  
  DAT_801fec18 = DAT_801fe9e4;
  (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),0x400)
  ;
  DAT_801fec18 = DAT_801fea1c;
  DAT_1f80001c = (*DAT_801fea1c)(&DAT_800c5158,0x40);
  *(short *)(DAT_800cab14 + 0x74) = *(short *)(DAT_800cab14 + 0x74) + (short)DAT_1f80001c;
  if (DAT_1f80001c == 0) {
    *(undefined1 *)(DAT_800cab14 + 0x87) = 4;
  }
  sVar1 = *(short *)(DAT_800cab14 + 0xc4);
  *(short *)(DAT_800cab14 + 0xc4) = sVar1 + -1;
  if (sVar1 == 0) {
    *(undefined1 *)(DAT_800cab14 + 0x87) = 6;
  }
  return;
}

// BlackTiger_Substate04 @ 8010f69c
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [function] Entry 4 of the sub-state table at 0x80105460 (indexed by Entity+0x87, bound 9). */

void BlackTiger_Substate04(void)

{
  ushort uVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  
  *(undefined1 *)(DAT_800cab14 + 0x87) = 5;
  *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
  *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
  *(undefined1 *)(DAT_800cab14 + 0x8c) = 3;
  *(undefined1 *)(DAT_800cab14 + 0xbd) = 0xb;
  DAT_801fec18 = DAT_801fea18;
  uVar1 = (*DAT_801fea18)();
  *(ushort *)(DAT_800cab14 + 0xc4) = (uVar1 & 0x1f) + 10;
  DAT_801fec18 = DAT_801fe9e4;
  (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),0x400)
  ;
  DAT_801fec18 = DAT_801fea1c;
  sVar2 = (*DAT_801fea1c)(&DAT_800c5158,0x10);
  *(short *)(DAT_800cab14 + 0x74) = *(short *)(DAT_800cab14 + 0x74) + sVar2;
  *(undefined2 *)(DAT_800cab14 + 0xc2) = 300;
  DAT_801fec18 = DAT_801fea20;
  (*DAT_801fea20)(0);
  sVar2 = *(short *)(DAT_800cab14 + 0xc4);
  *(short *)(DAT_800cab14 + 0xc4) = sVar2 + -1;
  if (sVar2 != 0) {
    DAT_801fec18 = DAT_801fea1c;
    iVar3 = (*DAT_801fea1c)(&DAT_800c5158,0x200);
    if (iVar3 == 0) goto LAB_8010f840;
  }
  *(undefined1 *)(DAT_800cab14 + 0x87) = 6;
LAB_8010f840:
  iVar3 = _DAT_800c5158 - *(int *)(DAT_800cab14 + 0x34);
  if (iVar3 < 0) {
    iVar3 = -iVar3;
  }
  iVar4 = _DAT_800c5160 - *(int *)(DAT_800cab14 + 0x3c);
  if (iVar4 < 0) {
    iVar4 = -iVar4;
  }
  DAT_1f800000 = iVar3 + iVar4;
  if ((*(short *)(DAT_800cab14 + 0x170) != 0) && (DAT_800c51ae == '\0')) {
    DAT_801fec18 = DAT_801fea2c;
    DAT_1f80001c = (*DAT_801fea2c)(&DAT_800c5124);
    *(undefined1 *)(DAT_800cab14 + 0x87) = 6;
    DAT_800c51ac = DAT_800c51ac + -0x14;
    if (0 < DAT_800c51ac) {
      DAT_800c51ae = (char)DAT_1f80001c + '\x01';
      DAT_800c51a8._2_1_ = (char)DAT_1f80001c + 'f';
    }
    DAT_801fec18 = DAT_801febbc;
    (*DAT_801febbc)(8,0);
    DAT_801fec18 = DAT_801febc0;
    (*DAT_801febc0)(10,0xfa,0);
  }
  return;
}

// BlackTiger_Substate05 @ 8010f720
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [function] Entry 5 of the sub-state table at 0x80105460 (indexed by Entity+0x87, bound 9). */

void BlackTiger_Substate05(void)

{
  short sVar1;
  int iVar2;
  int iVar3;
  
  DAT_801fec18 = DAT_801fe9e4;
  (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),0x400)
  ;
  DAT_801fec18 = DAT_801fea1c;
  sVar1 = (*DAT_801fea1c)(&DAT_800c5158,0x10);
  *(short *)(DAT_800cab14 + 0x74) = *(short *)(DAT_800cab14 + 0x74) + sVar1;
  *(undefined2 *)(DAT_800cab14 + 0xc2) = 300;
  DAT_801fec18 = DAT_801fea20;
  (*DAT_801fea20)(0);
  sVar1 = *(short *)(DAT_800cab14 + 0xc4);
  *(short *)(DAT_800cab14 + 0xc4) = sVar1 + -1;
  if (sVar1 != 0) {
    DAT_801fec18 = DAT_801fea1c;
    iVar2 = (*DAT_801fea1c)(&DAT_800c5158,0x200);
    if (iVar2 == 0) goto LAB_8010f840;
  }
  *(undefined1 *)(DAT_800cab14 + 0x87) = 6;
LAB_8010f840:
  iVar2 = _DAT_800c5158 - *(int *)(DAT_800cab14 + 0x34);
  if (iVar2 < 0) {
    iVar2 = -iVar2;
  }
  iVar3 = _DAT_800c5160 - *(int *)(DAT_800cab14 + 0x3c);
  if (iVar3 < 0) {
    iVar3 = -iVar3;
  }
  DAT_1f800000 = iVar2 + iVar3;
  if ((*(short *)(DAT_800cab14 + 0x170) != 0) && (DAT_800c51ae == '\0')) {
    DAT_801fec18 = DAT_801fea2c;
    DAT_1f80001c = (*DAT_801fea2c)(&DAT_800c5124);
    *(undefined1 *)(DAT_800cab14 + 0x87) = 6;
    DAT_800c51ac = DAT_800c51ac + -0x14;
    if (0 < DAT_800c51ac) {
      DAT_800c51ae = (char)DAT_1f80001c + '\x01';
      DAT_800c51a8._2_1_ = (char)DAT_1f80001c + 'f';
    }
    DAT_801fec18 = DAT_801febbc;
    (*DAT_801febbc)(8,0);
    DAT_801fec18 = DAT_801febc0;
    (*DAT_801febc0)(10,0xfa,0);
  }
  return;
}

// BlackTiger_Substate06 @ 8010f9b4
/* [function] Entry 6 of the sub-state table at 0x80105460 (indexed by Entity+0x87, bound 9). */

void BlackTiger_Substate06(void)

{
  char cVar1;
  
  *(undefined1 *)(DAT_800cab14 + 0x87) = 7;
  *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
  *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
  *(undefined1 *)(DAT_800cab14 + 0x8c) = 3;
  *(undefined1 *)(DAT_800cab14 + 0xbd) = 9;
  DAT_801fec18 = DAT_801fe9e4;
  cVar1 = (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),
                          *(undefined4 *)(DAT_800cab14 + 0x94),0x400);
  *(char *)(DAT_800cab14 + 0x87) = *(char *)(DAT_800cab14 + 0x87) + cVar1;
  *(undefined2 *)(DAT_800cab14 + 0xc2) = 100;
  DAT_801fec18 = DAT_801fea20;
  (*DAT_801fea20)(0);
  return;
}

// BlackTiger_Substate07 @ 8010fa04
/* [function] Entry 7 of the sub-state table at 0x80105460 (indexed by Entity+0x87, bound 9). */

void BlackTiger_Substate07(void)

{
  char cVar1;
  
  DAT_801fec18 = DAT_801fe9e4;
  cVar1 = (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),
                          *(undefined4 *)(DAT_800cab14 + 0x94),0x400);
  *(char *)(DAT_800cab14 + 0x87) = *(char *)(DAT_800cab14 + 0x87) + cVar1;
  *(undefined2 *)(DAT_800cab14 + 0xc2) = 100;
  DAT_801fec18 = DAT_801fea20;
  (*DAT_801fea20)(0);
  return;
}

// BlackTiger_Substate08 @ 8010fa98
/* [function] Entry 8 of the sub-state table at 0x80105460 (indexed by Entity+0x87, bound 9). */

void BlackTiger_Substate08(void)

{
  *(undefined1 *)(DAT_800cab14 + 0x85) = 0;
  *(undefined2 *)(DAT_800cab14 + 0x86) = 0;
  *(undefined2 *)(DAT_800cab14 + 0x172) = 0x1e;
  return;
}

// BlackTiger_SubstateDriver @ 8010faf4
/* [function] Sub-state driver; later re-enters the five-slot table at 0x80105488. */

void BlackTiger_SubstateDriver(void)

{
  byte bVar1;
  char cVar2;
  
  bVar1 = *(byte *)(DAT_800cab14 + 0x87);
  if (bVar1 != 1) {
    if (1 < bVar1) {
      if (bVar1 != 2) {
        return;
      }
      *(undefined2 *)(DAT_800cab14 + 0x84) = 1;
      *(undefined2 *)(DAT_800cab14 + 0x86) = 0xb;
      *(undefined2 *)(DAT_800cab14 + 0x172) = 0x1e;
      return;
    }
    if (bVar1 != 0) {
      return;
    }
    *(undefined1 *)(DAT_800cab14 + 0x87) = 1;
    *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbd) = 0xc;
    DAT_1f8003d0 = 1000;
    DAT_1f8003d4 = 0xfffffda8;
    DAT_1f8003d8 = 0;
    DAT_801fec18 = DAT_801fea3c;
    (*DAT_801fea3c)(0x1e,0,0,DAT_800cab14 + 0x20,&DAT_1f8003d0,0);
  }
  DAT_801fec18 = DAT_801fe9e4;
  cVar2 = (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),
                          *(undefined4 *)(DAT_800cab14 + 0x94),0x400);
  *(char *)(DAT_800cab14 + 0x87) = *(char *)(DAT_800cab14 + 0x87) + cVar2;
  return;
}

// BlackTiger_Substate09 @ 8010fd20
/* [function] Entry 0 of the sub-state table at 0x80105488 (indexed by Entity+0x87, bound 5). */

void BlackTiger_Substate09(void)

{
  short sVar1;
  short sVar2;
  int iVar3;
  
  *(undefined1 *)(DAT_800cab14 + 0x87) = 1;
  *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
  *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
  *(undefined1 *)(DAT_800cab14 + 0x8c) = 3;
  *(undefined1 *)(DAT_800cab14 + 0xbd) = 0;
  *(undefined2 *)(DAT_800cab14 + 0xc4) = 0;
  iVar3 = DAT_800cab14;
  sVar1 = *(short *)(DAT_800cab14 + 0xc4);
  sVar2 = *(short *)(DAT_800cab14 + 0xc4);
  *(short *)(DAT_800cab14 + 0xc4) = sVar2 + 1;
  *(int *)(iVar3 + 0x38) = *(int *)(iVar3 + 0x38) + (int)sVar1 * (int)sVar2 * 8;
  if ((*(uint *)(DAT_800cab14 + 0x38) & 0x80000000) == 0) {
    *(undefined4 *)(DAT_800cab14 + 0x38) = 0;
    *(undefined1 *)(DAT_800cab14 + 0x87) = 2;
  }
  *(short *)(DAT_800cab14 + 0x72) = *(short *)(DAT_800cab14 + 0x72) + -0x100;
  if (((int)*(short *)(DAT_800cab14 + 0x72) & 0x80000000U) != 0) {
    *(undefined2 *)(DAT_800cab14 + 0x72) = 0;
    *(byte *)(DAT_800cab14 + 2) = *(byte *)(DAT_800cab14 + 2) & 0xfd;
  }
  DAT_801fec18 = DAT_801fe9e4;
  (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),0x400)
  ;
  return;
}

// BlackTiger_Substate10 @ 8010fd80
/* [function] Entry 1 of the sub-state table at 0x80105488 (indexed by Entity+0x87, bound 5). */

void BlackTiger_Substate10(void)

{
  short sVar1;
  short sVar2;
  int iVar3;
  
  iVar3 = DAT_800cab14;
  sVar1 = *(short *)(DAT_800cab14 + 0xc4);
  sVar2 = *(short *)(DAT_800cab14 + 0xc4);
  *(short *)(DAT_800cab14 + 0xc4) = sVar2 + 1;
  *(int *)(iVar3 + 0x38) = *(int *)(iVar3 + 0x38) + (int)sVar1 * (int)sVar2 * 8;
  if ((*(uint *)(DAT_800cab14 + 0x38) & 0x80000000) == 0) {
    *(undefined4 *)(DAT_800cab14 + 0x38) = 0;
    *(undefined1 *)(DAT_800cab14 + 0x87) = 2;
  }
  *(short *)(DAT_800cab14 + 0x72) = *(short *)(DAT_800cab14 + 0x72) + -0x100;
  if (((int)*(short *)(DAT_800cab14 + 0x72) & 0x80000000U) != 0) {
    *(undefined2 *)(DAT_800cab14 + 0x72) = 0;
    *(byte *)(DAT_800cab14 + 2) = *(byte *)(DAT_800cab14 + 2) & 0xfd;
  }
  DAT_801fec18 = DAT_801fe9e4;
  (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),0x400)
  ;
  return;
}

// BlackTiger_Substate11 @ 8010fed8
/* [function] Entry 2 of the sub-state table at 0x80105488 (indexed by Entity+0x87, bound 5). */

void BlackTiger_Substate11(void)

{
  char cVar1;
  
  *(undefined1 *)(DAT_800cab14 + 0x87) = 3;
  *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
  *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
  *(undefined1 *)(DAT_800cab14 + 0x8c) = 3;
  *(undefined1 *)(DAT_800cab14 + 0xbd) = 7;
  DAT_801fec18 = DAT_801fe9e4;
  cVar1 = (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),
                          *(undefined4 *)(DAT_800cab14 + 0x94),0x400);
  *(char *)(DAT_800cab14 + 0x87) = *(char *)(DAT_800cab14 + 0x87) + cVar1;
  return;
}

// BlackTiger_Substate12 @ 8010ff28
/* [function] Entry 3 of the sub-state table at 0x80105488 (indexed by Entity+0x87, bound 5). */

void BlackTiger_Substate12(void)

{
  char cVar1;
  
  DAT_801fec18 = DAT_801fe9e4;
  cVar1 = (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),
                          *(undefined4 *)(DAT_800cab14 + 0x94),0x400);
  *(char *)(DAT_800cab14 + 0x87) = *(char *)(DAT_800cab14 + 0x87) + cVar1;
  return;
}

// BlackTiger_Substate13 @ 8010ff90
/* [function] Entry 4 of the sub-state table at 0x80105488 (indexed by Entity+0x87, bound 5). */

void BlackTiger_Substate13(void)

{
  *(undefined1 *)(DAT_800cab14 + 0x85) = 0;
  *(undefined2 *)(DAT_800cab14 + 0x86) = 0;
  return;
}

// BlackTiger_BehaviourCircle @ 8010fff0
/* [function] Behaviour 10: circle the player. */

void BlackTiger_BehaviourCircle(void)

{
  byte bVar1;
  char cVar2;
  ushort uVar3;
  short sVar4;
  short *psVar5;
  
  bVar1 = *(byte *)(DAT_800cab14 + 0x87);
  if (bVar1 != 1) {
    if (1 < bVar1) {
      if (bVar1 != 2) {
        return;
      }
      *(undefined1 *)(DAT_800cab14 + 0x8a) = 0;
      *(undefined1 *)(DAT_800cab14 + 0x85) = 0;
      *(ushort *)(DAT_800cab14 + 0x86) = (*(ushort *)(DAT_800cab14 + 0x16e) & 1) << 2;
      *(undefined2 *)(DAT_800cab14 + 0x178) = 0;
      return;
    }
    if (bVar1 != 0) {
      return;
    }
    *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
    *(undefined1 *)(DAT_800cab14 + 0x8c) = 3;
    *(undefined1 *)(DAT_800cab14 + 0x87) = 1;
    *(undefined1 *)(DAT_800cab14 + 0xbd) = 6;
    DAT_801fec18 = DAT_801fea18;
    uVar3 = (*DAT_801fea18)();
    *(ushort *)(DAT_800cab14 + 0x16c) = (uVar3 & 1) * -0x658 + 0x32c;
    psVar5 = (short *)(DAT_800cab14 + 0x16c);
    DAT_801fec18 = DAT_801fea18;
    uVar3 = (*DAT_801fea18)();
    sVar4 = *(short *)(DAT_800cab14 + 0x16c);
    if ((*(ushort *)(DAT_800cab14 + 0x16e) & 1) == 0) {
      sVar4 = sVar4 + (uVar3 & 0xfff);
    }
    *psVar5 = sVar4;
    DAT_801fec18 = DAT_801fea18;
    uVar3 = (*DAT_801fea18)();
    *(ushort *)(DAT_800cab14 + 0xc2) = (uVar3 & 0x3f) + 0xfa;
    DAT_801fec18 = DAT_801fea20;
    (*DAT_801fea20)((int)*(short *)(DAT_800cab14 + 0x16c));
  }
  DAT_801fec18 = DAT_801fe9e4;
  cVar2 = (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),
                          *(undefined4 *)(DAT_800cab14 + 0x94),0x400);
  *(char *)(DAT_800cab14 + 0x87) = *(char *)(DAT_800cab14 + 0x87) + cVar2;
  DAT_801fec18 = DAT_801fea1c;
  sVar4 = (*DAT_801fea1c)(&DAT_800c5158,0x40);
  *(short *)(DAT_800cab14 + 0x74) = *(short *)(DAT_800cab14 + 0x74) + sVar4;
  *(int *)(DAT_800cab14 + 0x34) =
       *(int *)(DAT_800cab14 + 0x34) + (int)*(short *)(DAT_800cab14 + 0x78);
  *(int *)(DAT_800cab14 + 0x38) =
       *(int *)(DAT_800cab14 + 0x38) + (int)*(short *)(DAT_800cab14 + 0x7a);
  *(int *)(DAT_800cab14 + 0x3c) =
       *(int *)(DAT_800cab14 + 0x3c) + (int)*(short *)(DAT_800cab14 + 0x7c);
  return;
}

// BlackTiger_BehaviourBite @ 801103f0
/* [function] Behaviour 12: bite. */

void BlackTiger_BehaviourBite(void)

{
  short sVar1;
  char cVar2;
  ushort uVar3;
  int iVar4;
  
  switch(*(undefined1 *)(DAT_800cab14 + 0x87)) {
  case 0:
    *(undefined1 *)(DAT_800cab14 + 0x87) = 1;
    *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
    *(undefined1 *)(DAT_800cab14 + 0x8c) = 3;
    *(undefined1 *)(DAT_800cab14 + 0xbd) = 8;
  case 1:
    DAT_801fec18 = DAT_801fe9e4;
    cVar2 = (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),
                            *(undefined4 *)(DAT_800cab14 + 0x94),0x400);
    *(char *)(DAT_800cab14 + 0x87) = *(char *)(DAT_800cab14 + 0x87) + cVar2;
    break;
  case 2:
    *(undefined1 *)(DAT_800cab14 + 0x87) = 3;
    *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
    *(undefined1 *)(DAT_800cab14 + 0x8c) = 3;
    *(undefined1 *)(DAT_800cab14 + 0xbd) = 0xb;
    DAT_801fec18 = DAT_801fea18;
    uVar3 = (*DAT_801fea18)();
    *(ushort *)(DAT_800cab14 + 0xc4) = (uVar3 & 0x1f) + 0x14;
  case 3:
    DAT_801fec18 = DAT_801fe9e4;
    (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),
                    0x400);
    DAT_801fec18 = DAT_801fea1c;
    DAT_1f80001c = (*DAT_801fea1c)(&DAT_800c5158,0x40);
    *(short *)(DAT_800cab14 + 0x74) = *(short *)(DAT_800cab14 + 0x74) + (short)DAT_1f80001c;
    if (DAT_1f80001c == 0) {
      *(undefined1 *)(DAT_800cab14 + 0x87) = 4;
    }
    sVar1 = *(short *)(DAT_800cab14 + 0xc4);
    *(short *)(DAT_800cab14 + 0xc4) = sVar1 + -1;
    if (sVar1 == 0) {
      *(undefined1 *)(DAT_800cab14 + 0x87) = 4;
    }
    break;
  case 4:
    *(undefined1 *)(DAT_800cab14 + 0x87) = 5;
    *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
    *(undefined1 *)(DAT_800cab14 + 0x8c) = 3;
    *(undefined1 *)(DAT_800cab14 + 0xbd) = 9;
  case 5:
    if ((*(char *)(DAT_800cab14 + 0xbe) == '\f') && (DAT_800c51ae == '\0')) {
      iVar4 = *(int *)(DAT_800cab14 + 0x98);
      DAT_1f8003d0 = *(undefined4 *)(DAT_801fec10 + 0x14);
      DAT_1f8003d4 = *(undefined4 *)(DAT_801fec10 + 0x18);
      DAT_1f8003d8 = *(undefined4 *)(DAT_801fec10 + 0x1c);
      DAT_1f8003dc = *(undefined4 *)(DAT_801fec10 + 0x20);
      DAT_801fec18 = DAT_801feaf4;
      DAT_1f800004 = (*DAT_801feaf4)(iVar4 + 0xc0,&DAT_1f8003d0,0x514,&DAT_800c5158);
      DAT_801fec18 = DAT_801feaf4;
      DAT_1f800008 = (*DAT_801feaf4)(iVar4 + 0x13c,&DAT_1f8003d0,0x514,&DAT_800c5158);
      if ((DAT_1f800004 != 0) || (DAT_1f800008 != 0)) {
        DAT_801fec18 = DAT_801fea2c;
        DAT_1f80001c = (*DAT_801fea2c)(&DAT_800c5124);
        DAT_801fec18 = DAT_801feb2c;
        (*DAT_801feb2c)(4,0);
        DAT_800c51ac = DAT_800c51ac + -0x14;
        if (DAT_800c51ac < 0) {
          DAT_800c51ac = 1;
        }
        if (-1 < DAT_800c51ac) {
          DAT_800c51ae = (char)DAT_1f80001c + '\x01';
          DAT_800c51a8._2_1_ = (char)DAT_1f80001c + 'f';
        }
      }
    }
    DAT_801fec18 = DAT_801fe9e4;
    cVar2 = (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),
                            *(undefined4 *)(DAT_800cab14 + 0x94),0x400);
    *(char *)(DAT_800cab14 + 0x87) = *(char *)(DAT_800cab14 + 0x87) + cVar2;
    break;
  case 6:
    DAT_801fec18 = DAT_801feb2c;
    (*DAT_801feb2c)(3,0);
    *(undefined1 *)(DAT_800cab14 + 0x85) = 0;
    *(undefined2 *)(DAT_800cab14 + 0x86) = 0;
    if (DAT_800c51ac < 0) {
      *(undefined2 *)(DAT_800cab14 + 0x84) = 0x101;
      *(undefined2 *)(DAT_800cab14 + 0x86) = 0xc;
    }
  }
  return;
}

// caseD_0 @ 80110444
void switchD_8011043c::caseD_0(void)

{
  char cVar1;
  
  *(undefined1 *)(DAT_800cab14 + 0x87) = 1;
  *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
  *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
  *(undefined1 *)(DAT_800cab14 + 0x8c) = 3;
  *(undefined1 *)(DAT_800cab14 + 0xbd) = 8;
  DAT_801fec18 = DAT_801fe9e4;
  cVar1 = (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),
                          *(undefined4 *)(DAT_800cab14 + 0x94),0x400);
  *(char *)(DAT_800cab14 + 0x87) = *(char *)(DAT_800cab14 + 0x87) + cVar1;
  return;
}

// caseD_1 @ 80110494
void switchD_8011043c::caseD_1(void)

{
  char cVar1;
  
  DAT_801fec18 = DAT_801fe9e4;
  cVar1 = (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),
                          *(undefined4 *)(DAT_800cab14 + 0x94),0x400);
  *(char *)(DAT_800cab14 + 0x87) = *(char *)(DAT_800cab14 + 0x87) + cVar1;
  return;
}

// caseD_2 @ 801104fc
void switchD_8011043c::caseD_2(void)

{
  short sVar1;
  ushort uVar2;
  
  *(undefined1 *)(DAT_800cab14 + 0x87) = 3;
  *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
  *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
  *(undefined1 *)(DAT_800cab14 + 0x8c) = 3;
  *(undefined1 *)(DAT_800cab14 + 0xbd) = 0xb;
  DAT_801fec18 = DAT_801fea18;
  uVar2 = (*DAT_801fea18)();
  *(ushort *)(DAT_800cab14 + 0xc4) = (uVar2 & 0x1f) + 0x14;
  DAT_801fec18 = DAT_801fe9e4;
  (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),0x400)
  ;
  DAT_801fec18 = DAT_801fea1c;
  DAT_1f80001c = (*DAT_801fea1c)(&DAT_800c5158,0x40);
  *(short *)(DAT_800cab14 + 0x74) = *(short *)(DAT_800cab14 + 0x74) + (short)DAT_1f80001c;
  if (DAT_1f80001c == 0) {
    *(undefined1 *)(DAT_800cab14 + 0x87) = 4;
  }
  sVar1 = *(short *)(DAT_800cab14 + 0xc4);
  *(short *)(DAT_800cab14 + 0xc4) = sVar1 + -1;
  if (sVar1 == 0) {
    *(undefined1 *)(DAT_800cab14 + 0x87) = 4;
  }
  return;
}

// caseD_3 @ 80110580
void switchD_8011043c::caseD_3(void)

{
  short sVar1;
  
  DAT_801fec18 = DAT_801fe9e4;
  (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),0x400)
  ;
  DAT_801fec18 = DAT_801fea1c;
  DAT_1f80001c = (*DAT_801fea1c)(&DAT_800c5158,0x40);
  *(short *)(DAT_800cab14 + 0x74) = *(short *)(DAT_800cab14 + 0x74) + (short)DAT_1f80001c;
  if (DAT_1f80001c == 0) {
    *(undefined1 *)(DAT_800cab14 + 0x87) = 4;
  }
  sVar1 = *(short *)(DAT_800cab14 + 0xc4);
  *(short *)(DAT_800cab14 + 0xc4) = sVar1 + -1;
  if (sVar1 == 0) {
    *(undefined1 *)(DAT_800cab14 + 0x87) = 4;
  }
  return;
}

// caseD_4 @ 80110678
void switchD_8011043c::caseD_4(void)

{
  char cVar1;
  int unaff_s8;
  
  *(undefined1 *)(DAT_800cab14 + 0x87) = 5;
  *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
  *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
  *(undefined1 *)(DAT_800cab14 + 0x8c) = 3;
  *(undefined1 *)(DAT_800cab14 + 0xbd) = 9;
  if ((*(char *)(DAT_800cab14 + 0xbe) == '\f') && (DAT_800c51ae == '\0')) {
    *(undefined4 *)(unaff_s8 + 0x10) = *(undefined4 *)(DAT_800cab14 + 0x98);
    DAT_1f8003d0 = *(undefined4 *)(DAT_801fec10 + 0x14);
    DAT_1f8003d4 = *(undefined4 *)(DAT_801fec10 + 0x18);
    DAT_1f8003d8 = *(undefined4 *)(DAT_801fec10 + 0x1c);
    DAT_1f8003dc = *(undefined4 *)(DAT_801fec10 + 0x20);
    DAT_801fec18 = DAT_801feaf4;
    DAT_1f800004 = (*DAT_801feaf4)(*(int *)(unaff_s8 + 0x10) + 0xc0,&DAT_1f8003d0,0x514,
                                   &DAT_800c5158);
    DAT_801fec18 = DAT_801feaf4;
    DAT_1f800008 = (*DAT_801feaf4)(*(int *)(unaff_s8 + 0x10) + 0x13c,&DAT_1f8003d0,0x514,
                                   &DAT_800c5158);
    if ((DAT_1f800004 != 0) || (DAT_1f800008 != 0)) {
      DAT_801fec18 = DAT_801fea2c;
      DAT_1f80001c = (*DAT_801fea2c)(&DAT_800c5124);
      DAT_801fec18 = DAT_801feb2c;
      (*DAT_801feb2c)(4,0);
      DAT_800c51ac = DAT_800c51ac + -0x14;
      if (DAT_800c51ac < 0) {
        DAT_800c51ac = 1;
      }
      if (-1 < DAT_800c51ac) {
        DAT_800c51ae = (char)DAT_1f80001c + '\x01';
        DAT_800c51a8._2_1_ = (char)DAT_1f80001c + 'f';
      }
    }
  }
  DAT_801fec18 = DAT_801fe9e4;
  cVar1 = (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),
                          *(undefined4 *)(DAT_800cab14 + 0x94),0x400);
  *(char *)(DAT_800cab14 + 0x87) = *(char *)(DAT_800cab14 + 0x87) + cVar1;
  return;
}

// caseD_5 @ 801106c8
void switchD_8011043c::caseD_5(void)

{
  char cVar1;
  int unaff_s8;
  
  if ((*(char *)(DAT_800cab14 + 0xbe) == '\f') && (DAT_800c51ae == '\0')) {
    *(undefined4 *)(unaff_s8 + 0x10) = *(undefined4 *)(DAT_800cab14 + 0x98);
    DAT_1f8003d0 = *(undefined4 *)(DAT_801fec10 + 0x14);
    DAT_1f8003d4 = *(undefined4 *)(DAT_801fec10 + 0x18);
    DAT_1f8003d8 = *(undefined4 *)(DAT_801fec10 + 0x1c);
    DAT_1f8003dc = *(undefined4 *)(DAT_801fec10 + 0x20);
    DAT_801fec18 = DAT_801feaf4;
    DAT_1f800004 = (*DAT_801feaf4)(*(int *)(unaff_s8 + 0x10) + 0xc0,&DAT_1f8003d0,0x514,
                                   &DAT_800c5158);
    DAT_801fec18 = DAT_801feaf4;
    DAT_1f800008 = (*DAT_801feaf4)(*(int *)(unaff_s8 + 0x10) + 0x13c,&DAT_1f8003d0,0x514,
                                   &DAT_800c5158);
    if ((DAT_1f800004 != 0) || (DAT_1f800008 != 0)) {
      DAT_801fec18 = DAT_801fea2c;
      DAT_1f80001c = (*DAT_801fea2c)(&DAT_800c5124);
      DAT_801fec18 = DAT_801feb2c;
      (*DAT_801feb2c)(4,0);
      DAT_800c51ac = DAT_800c51ac + -0x14;
      if (DAT_800c51ac < 0) {
        DAT_800c51ac = 1;
      }
      if (-1 < DAT_800c51ac) {
        DAT_800c51ae = (char)DAT_1f80001c + '\x01';
        DAT_800c51a8._2_1_ = (char)DAT_1f80001c + 'f';
      }
    }
  }
  DAT_801fec18 = DAT_801fe9e4;
  cVar1 = (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),
                          *(undefined4 *)(DAT_800cab14 + 0x94),0x400);
  *(char *)(DAT_800cab14 + 0x87) = *(char *)(DAT_800cab14 + 0x87) + cVar1;
  return;
}

// caseD_6 @ 80110930
void switchD_8011043c::caseD_6(void)

{
  DAT_801fec18 = DAT_801feb2c;
  (*DAT_801feb2c)(3,0);
  *(undefined1 *)(DAT_800cab14 + 0x85) = 0;
  *(undefined2 *)(DAT_800cab14 + 0x86) = 0;
  if (DAT_800c51ac < 0) {
    *(undefined2 *)(DAT_800cab14 + 0x84) = 0x101;
    *(undefined2 *)(DAT_800cab14 + 0x86) = 0xc;
  }
  return;
}

// BlackTiger_BehaviourSpit @ 801109dc
/* [function] Behaviour 13: spit/web. */

void BlackTiger_BehaviourSpit(void)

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
      *(undefined2 *)(DAT_800cab14 + 0x84) = 0x101;
      *(undefined2 *)(DAT_800cab14 + 0x86) = 0xc;
      *(undefined2 *)(DAT_800cab14 + 0x172) = 0x14;
      return;
    }
    if (bVar1 != 0) {
      return;
    }
    *(undefined1 *)(DAT_800cab14 + 0x87) = 1;
    *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbd) = 0xc;
    *(undefined2 *)(DAT_800cab14 + 0xc4) = 0;
    DAT_1f8003d0 = 1000;
    DAT_1f8003d4 = 0xfffffda8;
    DAT_1f8003d8 = 0;
    DAT_801fec18 = DAT_801fea18;
    uVar3 = (*DAT_801fea18)();
    DAT_801fec18 = DAT_801fea18;
    uVar4 = (*DAT_801fea18)();
    DAT_1f80000c = 0x100 - (uVar3 & 1) * (uVar4 & 1) * 0x80;
    DAT_801fec18 = DAT_801fea3c;
    (*DAT_801fea3c)(0x1e,0,-DAT_1f80000c,DAT_800cab14 + 0x20,&DAT_1f8003d0,0);
    DAT_801fec18 = DAT_801fea3c;
    (*DAT_801fea3c)(0x1e,0,0,DAT_800cab14 + 0x20,&DAT_1f8003d0,0);
    DAT_801fec18 = DAT_801fea3c;
    (*DAT_801fea3c)(0x1e,0,DAT_1f80000c,DAT_800cab14 + 0x20,&DAT_1f8003d0,0);
    DAT_801fec18 = DAT_801feb2c;
    (*DAT_801feb2c)(7,0);
  }
  DAT_801fec18 = DAT_801fe9e4;
  cVar2 = (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),
                          *(undefined4 *)(DAT_800cab14 + 0x94),0x400);
  *(char *)(DAT_800cab14 + 0x87) = *(char *)(DAT_800cab14 + 0x87) + cVar2;
  return;
}

// BlackTiger_WebBuild @ 80110cec
/* [function] State 2: build web threads. */

void BlackTiger_WebBuild(void)

{
  byte bVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  char *pcVar5;
  int iVar6;
  
  bVar1 = *(byte *)(DAT_800cab14 + 0x87);
  if (bVar1 != 1) {
    if (1 < bVar1) {
      if (bVar1 != 2) {
        return;
      }
      *(undefined2 *)(DAT_800cab14 + 0x84) = 0x101;
      *(undefined2 *)(DAT_800cab14 + 0x86) = 3;
      *(undefined2 *)(DAT_800cab14 + 0x166) = DAT_800c5158;
      *(undefined2 *)(DAT_800cab14 + 0x168) = DAT_800c5160;
      if ((*(ushort *)(DAT_800cab14 + 0x16e) & 1) != 0) {
        *(undefined2 *)(DAT_800cab14 + 0x84) = 0x101;
        *(undefined2 *)(DAT_800cab14 + 0x86) = 10;
      }
      *(undefined2 *)(DAT_800cab14 + 0x172) = 0;
      return;
    }
    if (bVar1 != 0) {
      return;
    }
    *(undefined1 *)(DAT_800cab14 + 0x87) = 1;
    *(undefined2 *)(DAT_800cab14 + 0xc2) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
    *(undefined1 *)(DAT_800cab14 + 0x8c) = 3;
    DAT_801fec18 = DAT_801feb2c;
    (*DAT_801feb2c)(4,0);
    if ((*(byte *)(DAT_800cab14 + 0x8a) & 1) == 0) {
      DAT_801fec18 = DAT_801fea18;
      uVar3 = (*DAT_801fea18)();
      DAT_1f80001c = uVar3 & 7;
      DAT_1f800018 = 8;
      DAT_1f800014 = 0;
      while (iVar4 = DAT_1f800018 + -1, iVar4 != -1) {
        pcVar5 = &UNK_80131f83 + DAT_1f800018;
        DAT_1f800018 = iVar4;
        if ((&DAT_80131f7c)[DAT_1f80001c] == *pcVar5) {
          DAT_1f800014 = 1;
        }
      }
      DAT_1f800018 = iVar4;
      if (DAT_1f800014 == 0) {
        iVar6 = *(int *)(DAT_800cab14 + 0x98);
        (&DAT_80131f84)[*(short *)(DAT_800cab14 + 0x17c)] = (&DAT_80131f7c)[DAT_1f80001c];
        DAT_801fec18 = DAT_801fea40;
        (*DAT_801fea40)((uint)(byte)(&DAT_80131f7c)[DAT_1f80001c] * 0x7c + iVar6,0x1e,0x14,3);
        DAT_801fec18 = DAT_801fea40;
        (*DAT_801fea40)((uint)(byte)(&DAT_80131f7c)[DAT_1f80001c] * 0x7c + iVar6 + 0x7c,0x1e,0x14,3)
        ;
        DAT_1f8003d8 = 0;
        DAT_1f8003d4 = 0;
        DAT_1f8003d0 = 0;
        DAT_801fec18 = DAT_801fea3c;
        (*DAT_801fea3c)(0,8,0,(uint)(byte)(&DAT_80131f7c)[DAT_1f80001c] * 0x7c + iVar6 + 0x44,
                        &DAT_1f8003d0,0);
        DAT_801fec18 = DAT_801fea3c;
        (*DAT_801fea3c)(0,8,0,(uint)(byte)(&DAT_80131f7c)[DAT_1f80001c] * 0x7c + iVar6 + 0xc0,
                        &DAT_1f8003d0,0);
        DAT_801fec18 = DAT_801feb2c;
        (*DAT_801feb2c)(5,0);
        *(short *)(DAT_800cab14 + 0x17c) = *(short *)(DAT_800cab14 + 0x17c) + 1;
      }
    }
  }
  DAT_801fec18 = DAT_801fe9e4;
  cVar2 = (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),
                          *(undefined4 *)(DAT_800cab14 + 0x94),0x400);
  *(char *)(DAT_800cab14 + 0x87) = *(char *)(DAT_800cab14 + 0x87) + cVar2;
  return;
}

// BlackTiger_WebShootA @ 801112bc
/* [function] State 3 default: web shooter A. */

void BlackTiger_WebShootA(void)

{
  short sVar1;
  byte *pbVar2;
  char cVar3;
  int iVar4;
  
  switch(DAT_800cab14[0x87]) {
  case 0:
    pbVar2 = DAT_800cab14;
    pbVar2[0xc2] = 0;
    pbVar2[0xc3] = 0;
    DAT_800cab14[0x87] = 1;
    DAT_800cab14[0xbe] = 0;
    DAT_800cab14[0xbf] = 0;
    DAT_800cab14[0x8c] = 0;
    iVar4 = *(int *)(DAT_800cab14 + 0x98);
    DAT_801fec18 = DAT_801feaec;
    (*DAT_801feaec)(DAT_800cab14 + 0xe4,0,0);
    DAT_801fec18 = DAT_801fea40;
    (*DAT_801fea40)(iVar4,0x1e,0x14,3);
    DAT_801fec18 = DAT_801fea40;
    (*DAT_801fea40)(iVar4 + 0x934,0x1e,0x14,3);
    DAT_1f8003d8 = 0;
    DAT_1f8003d4 = 0;
    DAT_1f8003d0 = 0;
    DAT_801fec18 = DAT_801fea3c;
    (*DAT_801fea3c)(0,8,0,iVar4 + 0x44,&DAT_1f8003d0,0);
    DAT_801fec18 = DAT_801fea3c;
    (*DAT_801fea3c)(0,8,0,iVar4 + 0x978,&DAT_1f8003d0,0);
    DAT_801fec18 = DAT_801feb2c;
    (*DAT_801feb2c)(5,0);
    DAT_1f80001c = 9;
    while (DAT_1f80001c = DAT_1f80001c + -1, DAT_1f80001c != 0) {
      if ((*(char *)(DAT_1f80001c * 0xf8 + iVar4 + 0x7c) != '\0') &&
         ((*(byte *)(DAT_1f80001c * 0xf8 + iVar4 + 0x7c) & 0x20) == 0)) {
        *(byte *)(DAT_1f80001c * 0xf8 + iVar4 + 0xf8) =
             *(byte *)(DAT_1f80001c * 0xf8 + iVar4 + 0xf8) | 0xc;
        *(byte *)(DAT_1f80001c * 0xf8 + iVar4 + 0x174) =
             *(byte *)(DAT_1f80001c * 0xf8 + iVar4 + 0x174) | 0x10;
      }
    }
    DAT_1f80001c = 0;
  case 1:
    DAT_801fec18 = DAT_801fe9e4;
    cVar3 = (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),
                            *(undefined4 *)(DAT_800cab14 + 0x94),0x400);
    DAT_800cab14[0x87] = DAT_800cab14[0x87] + cVar3;
    break;
  case 2:
    DAT_801fec18 = DAT_801fea44;
    (*DAT_801fea44)(DAT_800cab14 + 0xe4,1,2,0xdf809f);
    DAT_801fec18 = DAT_801feaec;
    (*DAT_801feaec)(DAT_800cab14 + 0xe4,500,500);
    DAT_800cab14[0x87] = 3;
    *DAT_800cab14 = *DAT_800cab14 | 10;
    pbVar2 = DAT_800cab14;
    pbVar2[0xc2] = 0;
    pbVar2[0xc3] = 0;
    pbVar2 = DAT_800cab14;
    pbVar2[0xc4] = 0x5a;
    pbVar2[0xc5] = 0;
    *(undefined **)(DAT_800cab14 + 4) = PTR_DAT_80131f58;
    DAT_801fec18 = DAT_801feb38;
    (*DAT_801feb38)(&DAT_800c86bc,DAT_800cab14[0x163]);
  case 3:
    DAT_801fec18 = DAT_801fea48;
    (*DAT_801fea48)(DAT_800cab14 + 0xe4,9,9);
    sVar1 = *(short *)(DAT_800cab14 + 0xc4);
    *(short *)(DAT_800cab14 + 0xc4) = sVar1 + -1;
    if ((short)(sVar1 + -1) == 0) {
      DAT_801fec18 = DAT_801feb38;
      (*DAT_801feb38)(&DAT_800c86bc,DAT_800cab14[0x163]);
      DAT_800cab14[0x87] = 4;
      DAT_801fec18 = DAT_801feadc;
      (*DAT_801feadc)(0x33,0xf2,DAT_800cab14[0x8d],DAT_800cab14 + 0xb8);
    }
    break;
  case 4:
    DAT_801fec18 = DAT_801feb38;
    (*DAT_801feb38)(&DAT_800c86bc,DAT_800cab14[0x163]);
    DAT_801fec18 = DAT_801feae0;
    (*DAT_801feae0)(0x33);
  }
  return;
}

// caseD_0 @ 80111310
void switchD_80111308::caseD_0(void)

{
  char cVar1;
  int unaff_s8;
  
  *(undefined2 *)(DAT_800cab14 + 0xc2) = 0;
  *(undefined1 *)(DAT_800cab14 + 0x87) = 1;
  *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
  *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
  *(undefined1 *)(DAT_800cab14 + 0x8c) = 0;
  *(undefined4 *)(unaff_s8 + 0x18) = *(undefined4 *)(DAT_800cab14 + 0x98);
  DAT_801fec18 = DAT_801feaec;
  (*DAT_801feaec)(DAT_800cab14 + 0xe4,0,0);
  DAT_801fec18 = DAT_801fea40;
  (*DAT_801fea40)(*(undefined4 *)(unaff_s8 + 0x18),0x1e,0x14,3);
  DAT_801fec18 = DAT_801fea40;
  (*DAT_801fea40)(*(int *)(unaff_s8 + 0x18) + 0x934,0x1e,0x14,3);
  DAT_1f8003d8 = 0;
  DAT_1f8003d4 = 0;
  DAT_1f8003d0 = 0;
  DAT_801fec18 = DAT_801fea3c;
  (*DAT_801fea3c)(0,8,0,*(int *)(unaff_s8 + 0x18) + 0x44);
  DAT_801fec18 = DAT_801fea3c;
  (*DAT_801fea3c)(0,8,0,*(int *)(unaff_s8 + 0x18) + 0x978);
  DAT_801fec18 = DAT_801feb2c;
  (*DAT_801feb2c)(5,0);
  DAT_1f80001c = 9;
  while (DAT_1f80001c = DAT_1f80001c + -1, DAT_1f80001c != 0) {
    if ((*(char *)(DAT_1f80001c * 0xf8 + *(int *)(unaff_s8 + 0x18) + 0x7c) != '\0') &&
       ((*(byte *)(DAT_1f80001c * 0xf8 + *(int *)(unaff_s8 + 0x18) + 0x7c) & 0x20) == 0)) {
      *(byte *)(DAT_1f80001c * 0xf8 + *(int *)(unaff_s8 + 0x18) + 0xf8) =
           *(byte *)(DAT_1f80001c * 0xf8 + *(int *)(unaff_s8 + 0x18) + 0xf8) | 0xc;
      *(byte *)(DAT_1f80001c * 0xf8 + *(int *)(unaff_s8 + 0x18) + 0x174) =
           *(byte *)(DAT_1f80001c * 0xf8 + *(int *)(unaff_s8 + 0x18) + 0x174) | 0x10;
    }
  }
  DAT_801fec18 = DAT_801fe9e4;
  cVar1 = (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),
                          *(undefined4 *)(DAT_800cab14 + 0x94),0x400);
  *(char *)(DAT_800cab14 + 0x87) = *(char *)(DAT_800cab14 + 0x87) + cVar1;
  return;
}

// caseD_1 @ 80111680
void switchD_80111308::caseD_1(void)

{
  char cVar1;
  
  DAT_801fec18 = DAT_801fe9e4;
  cVar1 = (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),
                          *(undefined4 *)(DAT_800cab14 + 0x94),0x400);
  *(char *)(DAT_800cab14 + 0x87) = *(char *)(DAT_800cab14 + 0x87) + cVar1;
  return;
}

// caseD_2 @ 801116e8
void switchD_80111308::caseD_2(void)

{
  short sVar1;
  byte *pbVar2;
  
  DAT_801fec18 = DAT_801fea44;
  (*DAT_801fea44)(DAT_800cab14 + 0xe4,1,2,0xdf809f);
  DAT_801fec18 = DAT_801feaec;
  (*DAT_801feaec)(DAT_800cab14 + 0xe4,500,500);
  DAT_800cab14[0x87] = 3;
  *DAT_800cab14 = *DAT_800cab14 | 10;
  pbVar2 = DAT_800cab14;
  pbVar2[0xc2] = 0;
  pbVar2[0xc3] = 0;
  pbVar2 = DAT_800cab14;
  pbVar2[0xc4] = 0x5a;
  pbVar2[0xc5] = 0;
  *(undefined **)(DAT_800cab14 + 4) = PTR_DAT_80131f58;
  DAT_801fec18 = DAT_801feb38;
  (*DAT_801feb38)(&DAT_800c86bc,DAT_800cab14[0x163]);
  DAT_801fec18 = DAT_801fea48;
  (*DAT_801fea48)(DAT_800cab14 + 0xe4,9,9);
  sVar1 = *(short *)(DAT_800cab14 + 0xc4);
  *(short *)(DAT_800cab14 + 0xc4) = sVar1 + -1;
  if ((short)(sVar1 + -1) == 0) {
    DAT_801fec18 = DAT_801feb38;
    (*DAT_801feb38)(&DAT_800c86bc,DAT_800cab14[0x163]);
    DAT_800cab14[0x87] = 4;
    DAT_801fec18 = DAT_801feadc;
    (*DAT_801feadc)(0x33,0xf2,DAT_800cab14[0x8d],DAT_800cab14 + 0xb8);
  }
  return;
}

// caseD_3 @ 801117f4
void switchD_80111308::caseD_3(void)

{
  short sVar1;
  
  DAT_801fec18 = DAT_801fea48;
  (*DAT_801fea48)(DAT_800cab14 + 0xe4,9,9);
  sVar1 = *(short *)(DAT_800cab14 + 0xc4) + -1;
  *(short *)(DAT_800cab14 + 0xc4) = sVar1;
  if (sVar1 == 0) {
    DAT_801fec18 = DAT_801feb38;
    (*DAT_801feb38)(&DAT_800c86bc,*(undefined1 *)(DAT_800cab14 + 0x163));
    *(undefined1 *)(DAT_800cab14 + 0x87) = 4;
    DAT_801fec18 = DAT_801feadc;
    (*DAT_801feadc)(0x33,0xf2,*(undefined1 *)(DAT_800cab14 + 0x8d),DAT_800cab14 + 0xb8);
  }
  return;
}

// caseD_4 @ 801118f4
void switchD_80111308::caseD_4(void)

{
  DAT_801fec18 = DAT_801feb38;
  (*DAT_801feb38)(&DAT_800c86bc,*(undefined1 *)(DAT_800cab14 + 0x163));
  DAT_801fec18 = DAT_801feae0;
  (*DAT_801feae0)(0x33);
  return;
}

// BlackTiger_WebShootB @ 80111960
/* [function] State 3 behaviours 6/8/9: web shooter B. */

void BlackTiger_WebShootB(void)

{
  short sVar1;
  byte *pbVar2;
  char cVar3;
  int iVar4;
  
  if ((DAT_800cab14[0x87] == 1) || (DAT_800cab14[0x87] == 3)) {
    if ((DAT_800cab14[0x8a] & 2) != 0) {
      iVar4 = *(int *)(DAT_800cab14 + 0x98);
      DAT_801fec18 = DAT_801feaec;
      (*DAT_801feaec)(DAT_800cab14 + 0xe4,0,0);
      DAT_801fec18 = DAT_801fea40;
      (*DAT_801fea40)(iVar4,0x1e,0x1e,3);
      DAT_801fec18 = DAT_801fea40;
      (*DAT_801fea40)(iVar4 + 0x934,0x1e,0x1e,3);
      DAT_1f8003d8 = 0;
      DAT_1f8003d4 = 0;
      DAT_1f8003d0 = 0;
      DAT_801fec18 = DAT_801fea3c;
      (*DAT_801fea3c)(0,8,0,iVar4 + 0x44,&DAT_1f8003d0,0);
      DAT_801fec18 = DAT_801fea3c;
      (*DAT_801fea3c)(0,8,0,iVar4 + 0x978,&DAT_1f8003d0,0);
      DAT_801fec18 = DAT_801feb2c;
      (*DAT_801feb2c)(5,0);
      DAT_1f80001c = 9;
      while (DAT_1f80001c = DAT_1f80001c + -1, DAT_1f80001c != 0) {
        if ((*(char *)(DAT_1f80001c * 0xf8 + iVar4 + 0x7c) != '\0') &&
           ((*(byte *)(DAT_1f80001c * 0xf8 + iVar4 + 0x7c) & 0x20) == 0)) {
          *(byte *)(DAT_1f80001c * 0xf8 + iVar4 + 0x7c) =
               *(byte *)(DAT_1f80001c * 0xf8 + iVar4 + 0x7c) | 0xc;
          *(byte *)(DAT_1f80001c * 0xf8 + iVar4 + 0xf8) =
               *(byte *)(DAT_1f80001c * 0xf8 + iVar4 + 0xf8) | 0x10;
        }
      }
      DAT_800cab14[0x86] = 3;
      DAT_800cab14[0x87] = 2;
      return;
    }
    if ((DAT_800cab14[0x8a] & 1) != 0) {
      DAT_800cab14[0x87] = 4;
    }
  }
  switch(DAT_800cab14[0x87]) {
  case 0:
    pbVar2 = DAT_800cab14;
    pbVar2[0xc2] = 0;
    pbVar2[0xc3] = 0;
    DAT_800cab14[0x87] = 1;
    DAT_800cab14[0xbe] = 0;
    DAT_800cab14[0xbf] = 0;
    DAT_800cab14[0x8c] = 3;
    DAT_800cab14[0x8a] = 0;
    DAT_800cab14[0xbd] = 4;
    DAT_801fec18 = DAT_801feaec;
    (*DAT_801feaec)(DAT_800cab14 + 0xe4,0x708,0x708);
  case 1:
    *DAT_800cab14 = *DAT_800cab14 & 0x1f;
    if (0xd < DAT_800cab14[0xbe]) {
      *DAT_800cab14 = *DAT_800cab14 | 0x20;
    }
    DAT_801fec18 = DAT_801fe9e4;
    cVar3 = (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),
                            *(undefined4 *)(DAT_800cab14 + 0x94),0x400);
    DAT_800cab14[0x87] = DAT_800cab14[0x87] + cVar3;
    break;
  case 2:
    *DAT_800cab14 = *DAT_800cab14 | 10;
    DAT_800cab14[0xbd] = 5;
    DAT_800cab14[0x87] = 3;
    DAT_800cab14[0xbe] = 0;
    DAT_800cab14[0xbf] = 0;
    DAT_800cab14[0x8a] = 0;
    pbVar2 = DAT_800cab14;
    pbVar2[0xc4] = 0xb4;
    pbVar2[0xc5] = 0;
    DAT_801fec18 = DAT_801feb38;
    (*DAT_801feb38)(&DAT_800c86bc,DAT_800cab14[0x163]);
  case 3:
    *DAT_800cab14 = *DAT_800cab14 & 0x1f;
    *DAT_800cab14 = *DAT_800cab14 | 0x20;
    sVar1 = *(short *)(DAT_800cab14 + 0xc4);
    *(short *)(DAT_800cab14 + 0xc4) = sVar1 + -1;
    if (sVar1 == 0) {
      DAT_800cab14[0x87] = 4;
      DAT_800cab14[0x8a] = 0x11;
    }
    DAT_801fec18 = DAT_801fe9e4;
    (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),
                    0x400);
    break;
  case 4:
    DAT_800cab14[0xbd] = 5;
    DAT_800cab14[0x87] = 5;
    DAT_800cab14[0xbe] = 0;
    DAT_800cab14[0xbf] = 0;
    DAT_800cab14[0x8c] = 1;
    DAT_801fec18 = DAT_801feb2c;
    (*DAT_801feb2c)(5,0);
    DAT_801fec18 = DAT_801fea44;
    (*DAT_801fea44)(DAT_800cab14 + 0xe4,1,2,0xdf809f);
    DAT_801fec18 = DAT_801feaec;
    (*DAT_801feaec)(DAT_800cab14 + 0xe4,2000,2000);
    pbVar2 = DAT_800cab14;
    pbVar2[0xc4] = 100;
    pbVar2[0xc5] = 0;
    pbVar2 = DAT_800cab14;
    pbVar2[0xc2] = 0;
    pbVar2[0xc3] = 0;
    *DAT_800cab14 = *DAT_800cab14 | 10;
    *(undefined **)(DAT_800cab14 + 4) = PTR_DAT_80131f58;
  case 5:
    DAT_801fec18 = DAT_801fea48;
    (*DAT_801fea48)(DAT_800cab14 + 0xe4,4,4);
    DAT_801fec18 = DAT_801fe9e4;
    (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),
                    0x400);
    sVar1 = *(short *)(DAT_800cab14 + 0xc4);
    *(short *)(DAT_800cab14 + 0xc4) = sVar1 + -1;
    if ((short)(sVar1 + -1) == 0) {
      DAT_800cab14[0x87] = 6;
      DAT_801fec18 = DAT_801feadc;
      (*DAT_801feadc)((uint)(DAT_800cab14[0x8a] >> 3) * 5 + 1,0xf2,DAT_800cab14[0x8d],
                      DAT_800cab14 + 0xb8);
    }
    break;
  case 6:
    DAT_801fec18 = DAT_801feb38;
    (*DAT_801feb38)(&DAT_800c86bc,DAT_800cab14[0x163]);
    DAT_801fec18 = DAT_801feae0;
    (*DAT_801feae0)((uint)(DAT_800cab14[0x8a] >> 3) * 5 + 1);
  }
  return;
}

// caseD_0 @ 80111d94
void switchD_80111d8c::caseD_0(void)

{
  byte *pbVar1;
  char cVar2;
  
  pbVar1 = DAT_800cab14;
  pbVar1[0xc2] = 0;
  pbVar1[0xc3] = 0;
  DAT_800cab14[0x87] = 1;
  DAT_800cab14[0xbe] = 0;
  DAT_800cab14[0xbf] = 0;
  DAT_800cab14[0x8c] = 3;
  DAT_800cab14[0x8a] = 0;
  DAT_800cab14[0xbd] = 4;
  DAT_801fec18 = DAT_801feaec;
  (*DAT_801feaec)(DAT_800cab14 + 0xe4,0x708,0x708);
  *DAT_800cab14 = *DAT_800cab14 & 0x1f;
  if (0xd < DAT_800cab14[0xbe]) {
    *DAT_800cab14 = *DAT_800cab14 | 0x20;
  }
  DAT_801fec18 = DAT_801fe9e4;
  cVar2 = (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),
                          *(undefined4 *)(DAT_800cab14 + 0x94),0x400);
  DAT_800cab14[0x87] = DAT_800cab14[0x87] + cVar2;
  return;
}

// caseD_1 @ 80111e38
void switchD_80111d8c::caseD_1(void)

{
  char cVar1;
  
  *DAT_800cab14 = *DAT_800cab14 & 0x1f;
  if (0xd < DAT_800cab14[0xbe]) {
    *DAT_800cab14 = *DAT_800cab14 | 0x20;
  }
  DAT_801fec18 = DAT_801fe9e4;
  cVar1 = (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),
                          *(undefined4 *)(DAT_800cab14 + 0x94),0x400);
  DAT_800cab14[0x87] = DAT_800cab14[0x87] + cVar1;
  return;
}

// caseD_2 @ 80111f08
void switchD_80111d8c::caseD_2(void)

{
  short sVar1;
  byte *pbVar2;
  
  *DAT_800cab14 = *DAT_800cab14 | 10;
  DAT_800cab14[0xbd] = 5;
  DAT_800cab14[0x87] = 3;
  DAT_800cab14[0xbe] = 0;
  DAT_800cab14[0xbf] = 0;
  DAT_800cab14[0x8a] = 0;
  pbVar2 = DAT_800cab14;
  pbVar2[0xc4] = 0xb4;
  pbVar2[0xc5] = 0;
  DAT_801fec18 = DAT_801feb38;
  (*DAT_801feb38)(&DAT_800c86bc,DAT_800cab14[0x163]);
  *DAT_800cab14 = *DAT_800cab14 & 0x1f;
  *DAT_800cab14 = *DAT_800cab14 | 0x20;
  sVar1 = *(short *)(DAT_800cab14 + 0xc4);
  *(short *)(DAT_800cab14 + 0xc4) = sVar1 + -1;
  if (sVar1 == 0) {
    DAT_800cab14[0x87] = 4;
    DAT_800cab14[0x8a] = 0x11;
  }
  DAT_801fec18 = DAT_801fe9e4;
  (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),0x400)
  ;
  return;
}

// caseD_3 @ 80111fbc
void switchD_80111d8c::caseD_3(void)

{
  short sVar1;
  
  *DAT_800cab14 = *DAT_800cab14 & 0x1f;
  *DAT_800cab14 = *DAT_800cab14 | 0x20;
  sVar1 = *(short *)(DAT_800cab14 + 0xc4);
  *(short *)(DAT_800cab14 + 0xc4) = sVar1 + -1;
  if (sVar1 == 0) {
    DAT_800cab14[0x87] = 4;
    DAT_800cab14[0x8a] = 0x11;
  }
  DAT_801fec18 = DAT_801fe9e4;
  (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),0x400)
  ;
  return;
}

// caseD_4 @ 80112090
void switchD_80111d8c::caseD_4(void)

{
  short sVar1;
  byte *pbVar2;
  
  DAT_800cab14[0xbd] = 5;
  DAT_800cab14[0x87] = 5;
  DAT_800cab14[0xbe] = 0;
  DAT_800cab14[0xbf] = 0;
  DAT_800cab14[0x8c] = 1;
  DAT_801fec18 = DAT_801feb2c;
  (*DAT_801feb2c)(5,0);
  DAT_801fec18 = DAT_801fea44;
  (*DAT_801fea44)(DAT_800cab14 + 0xe4,1,2,0xdf809f);
  DAT_801fec18 = DAT_801feaec;
  (*DAT_801feaec)(DAT_800cab14 + 0xe4,2000,2000);
  pbVar2 = DAT_800cab14;
  pbVar2[0xc4] = 100;
  pbVar2[0xc5] = 0;
  pbVar2 = DAT_800cab14;
  pbVar2[0xc2] = 0;
  pbVar2[0xc3] = 0;
  *DAT_800cab14 = *DAT_800cab14 | 10;
  *(undefined **)(DAT_800cab14 + 4) = PTR_DAT_80131f58;
  DAT_801fec18 = DAT_801fea48;
  (*DAT_801fea48)(DAT_800cab14 + 0xe4,4,4);
  DAT_801fec18 = DAT_801fe9e4;
  (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),0x400)
  ;
  sVar1 = *(short *)(DAT_800cab14 + 0xc4);
  *(short *)(DAT_800cab14 + 0xc4) = sVar1 + -1;
  if ((short)(sVar1 + -1) == 0) {
    DAT_800cab14[0x87] = 6;
    DAT_801fec18 = DAT_801feadc;
    (*DAT_801feadc)((uint)(DAT_800cab14[0x8a] >> 3) * 5 + 1,0xf2,DAT_800cab14[0x8d],
                    DAT_800cab14 + 0xb8);
  }
  return;
}

// caseD_5 @ 801121cc
void switchD_80111d8c::caseD_5(void)

{
  short sVar1;
  
  DAT_801fec18 = DAT_801fea48;
  (*DAT_801fea48)(DAT_800cab14 + 0xe4,4,4);
  DAT_801fec18 = DAT_801fe9e4;
  (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),0x400)
  ;
  sVar1 = *(short *)(DAT_800cab14 + 0xc4) + -1;
  *(short *)(DAT_800cab14 + 0xc4) = sVar1;
  if (sVar1 == 0) {
    *(undefined1 *)(DAT_800cab14 + 0x87) = 6;
    DAT_801fec18 = DAT_801feadc;
    (*DAT_801feadc)((uint)(*(byte *)(DAT_800cab14 + 0x8a) >> 3) * 5 + 1,0xf2,
                    *(undefined1 *)(DAT_800cab14 + 0x8d),DAT_800cab14 + 0xb8);
  }
  return;
}

// caseD_6 @ 801122fc
void switchD_80111d8c::caseD_6(void)

{
  DAT_801fec18 = DAT_801feb38;
  (*DAT_801feb38)(&DAT_800c86bc,*(undefined1 *)(DAT_800cab14 + 0x163));
  DAT_801fec18 = DAT_801feae0;
  (*DAT_801feae0)((uint)(*(byte *)(DAT_800cab14 + 0x8a) >> 3) * 5 + 1);
  return;
}

// BlackTiger_WebShootC @ 80112394
/* [function] State 3 behaviours 1/2: web shooter C. */

void BlackTiger_WebShootC(void)

{
  ushort uVar1;
  short sVar2;
  byte *pbVar3;
  char cVar4;
  uint uVar5;
  int iVar6;
  
  if ((DAT_800cab14[0x87] == 1) || (DAT_800cab14[0x87] == 3)) {
    if ((DAT_800cab14[0x8a] & 2) != 0) {
      iVar6 = *(int *)(DAT_800cab14 + 0x98);
      DAT_801fec18 = DAT_801feaec;
      (*DAT_801feaec)(DAT_800cab14 + 0xe4,0,0);
      DAT_801fec18 = DAT_801fea40;
      (*DAT_801fea40)(iVar6,0x1e,0x1e,3);
      DAT_801fec18 = DAT_801fea40;
      (*DAT_801fea40)(iVar6 + 0x934,0x1e,0x1e,3);
      DAT_1f8003d8 = 0;
      DAT_1f8003d4 = 0;
      DAT_1f8003d0 = 0;
      DAT_801fec18 = DAT_801fea3c;
      (*DAT_801fea3c)(0,8,0,iVar6 + 0x44,&DAT_1f8003d0,0);
      DAT_801fec18 = DAT_801fea3c;
      (*DAT_801fea3c)(0,8,0,iVar6 + 0x978,&DAT_1f8003d0,0);
      DAT_801fec18 = DAT_801feb2c;
      (*DAT_801feb2c)(5,0);
      DAT_1f80001c = 9;
      while (DAT_1f80001c = DAT_1f80001c + -1, DAT_1f80001c != 0) {
        if ((*(char *)(DAT_1f80001c * 0xf8 + iVar6 + 0x7c) != '\0') &&
           ((*(byte *)(DAT_1f80001c * 0xf8 + iVar6 + 0x7c) & 0x20) == 0)) {
          *(byte *)(DAT_1f80001c * 0xf8 + iVar6 + 0x7c) =
               *(byte *)(DAT_1f80001c * 0xf8 + iVar6 + 0x7c) | 0xc;
          *(byte *)(DAT_1f80001c * 0xf8 + iVar6 + 0xf8) =
               *(byte *)(DAT_1f80001c * 0xf8 + iVar6 + 0xf8) | 0x10;
        }
      }
      DAT_800cab14[0x86] = 3;
      DAT_800cab14[0x87] = 2;
      return;
    }
    if ((DAT_800cab14[0x8a] & 1) != 0) {
      DAT_800cab14[0x87] = 4;
    }
  }
  pbVar3 = DAT_800cab14;
  switch(DAT_800cab14[0x87]) {
  case 0:
    pbVar3[0xc2] = 0;
    pbVar3[0xc3] = 0;
    DAT_800cab14[0x87] = 1;
    DAT_800cab14[0xbe] = 0;
    DAT_800cab14[0xbf] = 0;
    DAT_800cab14[0x8c] = 3;
    DAT_800cab14[0x8a] = 0;
    DAT_800cab14[0xbd] = 1;
    iVar6 = *(int *)(DAT_800cab14 + 0x98);
    DAT_801fec18 = DAT_801feaec;
    (*DAT_801feaec)(DAT_800cab14 + 0xe4,0x5dc,0x5dc);
    if (*(short *)(DAT_800cab14 + 0x17c) < 6) {
      DAT_801fec18 = DAT_801fea40;
      (*DAT_801fea40)(iVar6 + 0x934,0x1e,0x1e,3);
    }
    DAT_1f8003d8 = 0;
    DAT_1f8003d4 = 0;
    DAT_1f8003d0 = 0;
    DAT_801fec18 = DAT_801fea3c;
    (*DAT_801fea3c)(0,8,0,iVar6 + 0x44,&DAT_1f8003d0,0);
    DAT_801fec18 = DAT_801fea3c;
    (*DAT_801fea3c)(0,8,0,iVar6 + 0x44,&DAT_1f8003d0,0);
    DAT_801fec18 = DAT_801fea3c;
    (*DAT_801fea3c)(0,0xb,0,iVar6 + 0xc0,&DAT_1f8003d0,0);
    DAT_801fec18 = DAT_801fea3c;
    (*DAT_801fea3c)(0,0xb,0,iVar6 + 0x13c,&DAT_1f8003d0,0);
    DAT_801fec18 = DAT_801feb2c;
    (*DAT_801feb2c)(5,0);
  case 1:
    *DAT_800cab14 = *DAT_800cab14 & 0x1f;
    DAT_801fec18 = DAT_801fe9e4;
    cVar4 = (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),
                            *(undefined4 *)(DAT_800cab14 + 0x94),0x400);
    DAT_800cab14[0x87] = DAT_800cab14[0x87] + cVar4;
    break;
  case 2:
    DAT_800cab14[0xbd] = 7;
    DAT_800cab14[0xbe] = 0;
    DAT_800cab14[0xbf] = 0;
    pbVar3 = DAT_800cab14;
    pbVar3[0xc4] = 0xd2;
    pbVar3[0xc5] = 0;
    *DAT_800cab14 = *DAT_800cab14 | 10;
    DAT_800cab14[0x8a] = 0;
    DAT_801fec18 = DAT_801feb38;
    (*DAT_801feb38)(&DAT_800c86bc,DAT_800cab14[0x163]);
    DAT_800cab14[0x87] = 3;
  case 3:
    uVar1 = *(ushort *)(DAT_800cab14 + 0xc4);
    *(ushort *)(DAT_800cab14 + 0xc4) = uVar1 - 1;
    if ((uVar1 & 1) != 0) {
      DAT_801fec18 = DAT_801fe9e4;
      (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),
                      0x400);
    }
    if (DAT_800cab14[0xbe] == 0) {
      *DAT_800cab14 = *DAT_800cab14 & 0x1f;
      *DAT_800cab14 = *DAT_800cab14 | 0x20;
      DAT_1f8003d8 = 0;
      DAT_1f8003d4 = 0;
      DAT_1f8003d0 = 0;
      iVar6 = *(int *)(DAT_800cab14 + 0x98);
      DAT_801fec18 = DAT_801fea3c;
      (*DAT_801fea3c)(0,0xb,0,iVar6 + 0xc0,&DAT_1f8003d0,0);
      DAT_801fec18 = DAT_801fea3c;
      (*DAT_801fea3c)(0,0xb,0,iVar6 + 0x13c,&DAT_1f8003d0,0);
    }
    if (*(short *)(DAT_800cab14 + 0xc4) == 0) {
      DAT_800cab14[0x87] = 4;
      DAT_800cab14[0x8a] = 0x11;
    }
    break;
  case 4:
    DAT_800cab14[0xbd] = 1;
    DAT_800cab14[0x87] = 5;
    DAT_800cab14[0xbe] = 0;
    DAT_800cab14[0xbf] = 0;
    DAT_800cab14[0x8c] = 1;
    DAT_801fec18 = DAT_801feb2c;
    (*DAT_801feb2c)(5,0);
    pbVar3 = DAT_800cab14;
    pbVar3[0xc4] = 100;
    pbVar3[0xc5] = 0;
    pbVar3 = DAT_800cab14;
    pbVar3[0xc2] = 0x78;
    pbVar3[0xc3] = 0;
    *DAT_800cab14 = *DAT_800cab14 | 10;
    *(undefined **)(DAT_800cab14 + 4) = PTR_DAT_80131f58;
    DAT_801fec18 = DAT_801feadc;
    (*DAT_801feadc)((uint)(DAT_800cab14[0x8a] >> 3) * 5 + 1,0xf2,DAT_800cab14[0x8d],
                    DAT_800cab14 + 0xb8);
  case 5:
    DAT_801fec18 = DAT_801fe9e4;
    (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),
                    0x400);
    DAT_801fec18 = DAT_801feae0;
    (*DAT_801feae0)((uint)(DAT_800cab14[0x8a] >> 3) * 5 + 1);
    *(short *)(DAT_800cab14 + 0xc2) = *(short *)(DAT_800cab14 + 0xc2) + -1;
    DAT_801fec18 = DAT_801fea18;
    uVar5 = (*DAT_801fea18)();
    DAT_1f80001c = uVar5 & 7;
    DAT_801fec18 = DAT_801fea18;
    uVar5 = (*DAT_801fea18)();
    DAT_801fec18 = DAT_801fea20;
    (*DAT_801fea20)((uint)(byte)(&DAT_80131f7c)[DAT_1f80001c] * ((uVar5 & 1) + 1) * 100);
    sVar2 = *(short *)(DAT_800cab14 + 0xc4);
    *(short *)(DAT_800cab14 + 0xc4) = sVar2 + -1;
    if ((short)(sVar2 + -1) == 0) {
      DAT_800cab14[0x87] = 6;
    }
    break;
  case 6:
    pbVar3[0xc2] = 0;
    pbVar3[0xc3] = 0;
    DAT_800cab14[0x87] = 7;
    DAT_800cab14[0xbe] = 0;
    DAT_800cab14[0xbf] = 0;
    DAT_800cab14[0x8c] = 3;
    DAT_800cab14[0xbd] = 4;
  case 7:
    DAT_801fec18 = DAT_801feae0;
    (*DAT_801feae0)((uint)(DAT_800cab14[0x8a] >> 3) * 5 + 1);
    DAT_801fec18 = DAT_801fe9e4;
    iVar6 = (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),
                            *(undefined4 *)(DAT_800cab14 + 0x94),0x400);
    if (iVar6 != 0) {
      DAT_800cab14[0x87] = 8;
      pbVar3 = DAT_800cab14;
      pbVar3[0xc4] = 0x3c;
      pbVar3[0xc5] = 0;
    }
    break;
  case 8:
    DAT_801fec18 = DAT_801feb38;
    (*DAT_801feb38)(&DAT_800c86bc,DAT_800cab14[0x163]);
    DAT_801fec18 = DAT_801feae0;
    (*DAT_801feae0)((uint)(DAT_800cab14[0x8a] >> 3) * 5 + 1);
  }
  return;
}

// caseD_0 @ 801127c8
void switchD_801127c0::caseD_0(void)

{
  byte *pbVar1;
  char cVar2;
  int unaff_s8;
  
  pbVar1 = DAT_800cab14;
  pbVar1[0xc2] = 0;
  pbVar1[0xc3] = 0;
  DAT_800cab14[0x87] = 1;
  DAT_800cab14[0xbe] = 0;
  DAT_800cab14[0xbf] = 0;
  DAT_800cab14[0x8c] = 3;
  DAT_800cab14[0x8a] = 0;
  DAT_800cab14[0xbd] = 1;
  *(undefined4 *)(unaff_s8 + 0x18) = *(undefined4 *)(DAT_800cab14 + 0x98);
  DAT_801fec18 = DAT_801feaec;
  (*DAT_801feaec)(DAT_800cab14 + 0xe4,0x5dc,0x5dc);
  if (*(short *)(DAT_800cab14 + 0x17c) < 6) {
    DAT_801fec18 = DAT_801fea40;
    (*DAT_801fea40)(*(int *)(unaff_s8 + 0x18) + 0x934,0x1e,0x1e,3);
  }
  DAT_1f8003d8 = 0;
  DAT_1f8003d4 = 0;
  DAT_1f8003d0 = 0;
  DAT_801fec18 = DAT_801fea3c;
  (*DAT_801fea3c)(0,8,0,*(int *)(unaff_s8 + 0x18) + 0x44);
  DAT_801fec18 = DAT_801fea3c;
  (*DAT_801fea3c)(0,8,0,*(int *)(unaff_s8 + 0x18) + 0x44);
  DAT_801fec18 = DAT_801fea3c;
  (*DAT_801fea3c)(0,0xb,0,*(int *)(unaff_s8 + 0x18) + 0xc0);
  DAT_801fec18 = DAT_801fea3c;
  (*DAT_801fea3c)(0,0xb,0,*(int *)(unaff_s8 + 0x18) + 0x13c);
  DAT_801fec18 = DAT_801feb2c;
  (*DAT_801feb2c)(5,0);
  *DAT_800cab14 = *DAT_800cab14 & 0x1f;
  DAT_801fec18 = DAT_801fe9e4;
  cVar2 = (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),
                          *(undefined4 *)(DAT_800cab14 + 0x94),0x400);
  DAT_800cab14[0x87] = DAT_800cab14[0x87] + cVar2;
  return;
}

// caseD_1 @ 80112a28
void switchD_801127c0::caseD_1(void)

{
  char cVar1;
  
  *DAT_800cab14 = *DAT_800cab14 & 0x1f;
  DAT_801fec18 = DAT_801fe9e4;
  cVar1 = (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),
                          *(undefined4 *)(DAT_800cab14 + 0x94),0x400);
  DAT_800cab14[0x87] = DAT_800cab14[0x87] + cVar1;
  return;
}

// caseD_2 @ 80112ab4
void switchD_801127c0::caseD_2(void)

{
  ushort uVar1;
  byte *pbVar2;
  int unaff_s8;
  
  DAT_800cab14[0xbd] = 7;
  DAT_800cab14[0xbe] = 0;
  DAT_800cab14[0xbf] = 0;
  pbVar2 = DAT_800cab14;
  pbVar2[0xc4] = 0xd2;
  pbVar2[0xc5] = 0;
  *DAT_800cab14 = *DAT_800cab14 | 10;
  DAT_800cab14[0x8a] = 0;
  DAT_801fec18 = DAT_801feb38;
  (*DAT_801feb38)(&DAT_800c86bc,DAT_800cab14[0x163]);
  DAT_800cab14[0x87] = 3;
  uVar1 = *(ushort *)(DAT_800cab14 + 0xc4);
  *(ushort *)(DAT_800cab14 + 0xc4) = uVar1 - 1;
  if ((uVar1 & 1) != 0) {
    DAT_801fec18 = DAT_801fe9e4;
    (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),
                    0x400);
  }
  if (DAT_800cab14[0xbe] == 0) {
    *DAT_800cab14 = *DAT_800cab14 & 0x1f;
    *DAT_800cab14 = *DAT_800cab14 | 0x20;
    DAT_1f8003d8 = 0;
    DAT_1f8003d4 = 0;
    DAT_1f8003d0 = 0;
    *(undefined4 *)(unaff_s8 + 0x18) = *(undefined4 *)(DAT_800cab14 + 0x98);
    DAT_801fec18 = DAT_801fea3c;
    (*DAT_801fea3c)(0,0xb,0,*(int *)(unaff_s8 + 0x18) + 0xc0);
    DAT_801fec18 = DAT_801fea3c;
    (*DAT_801fea3c)(0,0xb,0,*(int *)(unaff_s8 + 0x18) + 0x13c);
  }
  if (*(short *)(DAT_800cab14 + 0xc4) == 0) {
    DAT_800cab14[0x87] = 4;
    DAT_800cab14[0x8a] = 0x11;
  }
  return;
}

// caseD_3 @ 80112b68
void switchD_801127c0::caseD_3(void)

{
  ushort uVar1;
  int unaff_s8;
  
  uVar1 = *(ushort *)(DAT_800cab14 + 0xc4);
  *(ushort *)(DAT_800cab14 + 0xc4) = uVar1 - 1;
  if ((uVar1 & 1) != 0) {
    DAT_801fec18 = DAT_801fe9e4;
    (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),
                    0x400);
  }
  if (DAT_800cab14[0xbe] == 0) {
    *DAT_800cab14 = *DAT_800cab14 & 0x1f;
    *DAT_800cab14 = *DAT_800cab14 | 0x20;
    DAT_1f8003d8 = 0;
    DAT_1f8003d4 = 0;
    DAT_1f8003d0 = 0;
    *(undefined4 *)(unaff_s8 + 0x18) = *(undefined4 *)(DAT_800cab14 + 0x98);
    DAT_801fec18 = DAT_801fea3c;
    (*DAT_801fea3c)(0,0xb,0,*(int *)(unaff_s8 + 0x18) + 0xc0);
    DAT_801fec18 = DAT_801fea3c;
    (*DAT_801fea3c)(0,0xb,0,*(int *)(unaff_s8 + 0x18) + 0x13c);
  }
  if (*(short *)(DAT_800cab14 + 0xc4) == 0) {
    DAT_800cab14[0x87] = 4;
    DAT_800cab14[0x8a] = 0x11;
  }
  return;
}

// caseD_4 @ 80112d30
void switchD_801127c0::caseD_4(void)

{
  short sVar1;
  byte *pbVar2;
  uint uVar3;
  
  DAT_800cab14[0xbd] = 1;
  DAT_800cab14[0x87] = 5;
  DAT_800cab14[0xbe] = 0;
  DAT_800cab14[0xbf] = 0;
  DAT_800cab14[0x8c] = 1;
  DAT_801fec18 = DAT_801feb2c;
  (*DAT_801feb2c)(5,0);
  pbVar2 = DAT_800cab14;
  pbVar2[0xc4] = 100;
  pbVar2[0xc5] = 0;
  pbVar2 = DAT_800cab14;
  pbVar2[0xc2] = 0x78;
  pbVar2[0xc3] = 0;
  *DAT_800cab14 = *DAT_800cab14 | 10;
  *(undefined **)(DAT_800cab14 + 4) = PTR_DAT_80131f58;
  DAT_801fec18 = DAT_801feadc;
  (*DAT_801feadc)((uint)(DAT_800cab14[0x8a] >> 3) * 5 + 1,0xf2,DAT_800cab14[0x8d],
                  DAT_800cab14 + 0xb8);
  DAT_801fec18 = DAT_801fe9e4;
  (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),0x400)
  ;
  DAT_801fec18 = DAT_801feae0;
  (*DAT_801feae0)((uint)(DAT_800cab14[0x8a] >> 3) * 5 + 1);
  *(short *)(DAT_800cab14 + 0xc2) = *(short *)(DAT_800cab14 + 0xc2) + -1;
  DAT_801fec18 = DAT_801fea18;
  uVar3 = (*DAT_801fea18)();
  DAT_1f80001c = uVar3 & 7;
  DAT_801fec18 = DAT_801fea18;
  uVar3 = (*DAT_801fea18)();
  DAT_801fec18 = DAT_801fea20;
  (*DAT_801fea20)((uint)(byte)(&DAT_80131f7c)[DAT_1f80001c] * ((uVar3 & 1) + 1) * 100);
  sVar1 = *(short *)(DAT_800cab14 + 0xc4);
  *(short *)(DAT_800cab14 + 0xc4) = sVar1 + -1;
  if ((short)(sVar1 + -1) == 0) {
    DAT_800cab14[0x87] = 6;
  }
  return;
}

// caseD_5 @ 80112e68
void switchD_801127c0::caseD_5(void)

{
  uint uVar1;
  short sVar2;
  
  DAT_801fec18 = DAT_801fe9e4;
  (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),0x400)
  ;
  DAT_801fec18 = DAT_801feae0;
  (*DAT_801feae0)((uint)(*(byte *)(DAT_800cab14 + 0x8a) >> 3) * 5 + 1);
  *(short *)(DAT_800cab14 + 0xc2) = *(short *)(DAT_800cab14 + 0xc2) + -1;
  DAT_801fec18 = DAT_801fea18;
  uVar1 = (*DAT_801fea18)();
  DAT_1f80001c = uVar1 & 7;
  DAT_801fec18 = DAT_801fea18;
  uVar1 = (*DAT_801fea18)();
  DAT_801fec18 = DAT_801fea20;
  (*DAT_801fea20)((uint)(byte)(&DAT_80131f7c)[DAT_1f80001c] * ((uVar1 & 1) + 1) * 100);
  sVar2 = *(short *)(DAT_800cab14 + 0xc4) + -1;
  *(short *)(DAT_800cab14 + 0xc4) = sVar2;
  if (sVar2 == 0) {
    *(undefined1 *)(DAT_800cab14 + 0x87) = 6;
  }
  return;
}

// caseD_6 @ 80113010
void switchD_801127c0::caseD_6(void)

{
  int iVar1;
  
  *(undefined2 *)(DAT_800cab14 + 0xc2) = 0;
  *(undefined1 *)(DAT_800cab14 + 0x87) = 7;
  *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
  *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
  *(undefined1 *)(DAT_800cab14 + 0x8c) = 3;
  *(undefined1 *)(DAT_800cab14 + 0xbd) = 4;
  DAT_801fec18 = DAT_801feae0;
  (*DAT_801feae0)((uint)(*(byte *)(DAT_800cab14 + 0x8a) >> 3) * 5 + 1);
  DAT_801fec18 = DAT_801fe9e4;
  iVar1 = (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),
                          *(undefined4 *)(DAT_800cab14 + 0x94),0x400);
  if (iVar1 != 0) {
    *(undefined1 *)(DAT_800cab14 + 0x87) = 8;
    *(undefined2 *)(DAT_800cab14 + 0xc4) = 0x3c;
  }
  return;
}

// caseD_7 @ 80113070
void switchD_801127c0::caseD_7(void)

{
  int iVar1;
  
  DAT_801fec18 = DAT_801feae0;
  (*DAT_801feae0)((uint)(*(byte *)(DAT_800cab14 + 0x8a) >> 3) * 5 + 1);
  DAT_801fec18 = DAT_801fe9e4;
  iVar1 = (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),
                          *(undefined4 *)(DAT_800cab14 + 0x94),0x400);
  if (iVar1 != 0) {
    *(undefined1 *)(DAT_800cab14 + 0x87) = 8;
    *(undefined2 *)(DAT_800cab14 + 0xc4) = 0x3c;
  }
  return;
}

// caseD_8 @ 80113120
void switchD_801127c0::caseD_8(void)

{
  DAT_801fec18 = DAT_801feb38;
  (*DAT_801feb38)(&DAT_800c86bc,*(undefined1 *)(DAT_800cab14 + 0x163));
  DAT_801fec18 = DAT_801feae0;
  (*DAT_801feae0)((uint)(*(byte *)(DAT_800cab14 + 0x8a) >> 3) * 5 + 1);
  return;
}

// BlackTiger_LegReach @ 801131b8
/* [function] Leg-reach probe (PC bt_leg_reach). */

void BlackTiger_LegReach(byte param_1,int param_2)

{
  undefined2 uVar1;
  int iVar2;
  byte *pbVar3;
  byte local_18;
  
  iVar2 = *(int *)(DAT_800cab14 + 0x98);
  DAT_801fec18 = DAT_801fe960;
  (*DAT_801fe960)(DAT_800cab14 + 0x72,DAT_800cab14 + 0x20);
  DAT_801fec18 = DAT_801fea4c;
  (*DAT_801fea4c)(DAT_800cab14 + 0x20,iVar2 + 0x24,&DAT_1f8003e0);
  if (param_2 != 0) {
    DAT_801fec18 = DAT_801feae4;
    DAT_1f8003d0 = param_2;
    DAT_1f8003d4 = param_2;
    DAT_1f8003d8 = param_2;
    (*DAT_801feae4)(&DAT_1f8003e0,&DAT_1f8003d0);
  }
  pbVar3 = (byte *)(iVar2 + (uint)param_1 * 0x3e0 + 0x1f0);
  if ((*pbVar3 & 1) == 0) {
    *(undefined2 *)(DAT_800cab14 + 0xc2) = 0;
  }
  else {
    for (local_18 = 2; local_18 != 0; local_18 = local_18 - 1) {
      DAT_801fec18 = DAT_801fea4c;
      (*DAT_801fea4c)(&DAT_1f8003e0,pbVar3 + (uint)local_18 * 0x7c + -0x58,&DAT_1f8003e0);
    }
    DAT_1f8003f4 = DAT_1f8003f4 - *(int *)(pbVar3 + 0x58);
    DAT_1f8003f8 = 0;
    DAT_1f8003fc = DAT_1f8003fc - *(int *)(pbVar3 + 0x60);
    DAT_801fec18 = DAT_801fea50;
    (*DAT_801fea50)(&DAT_1f8003f4,&DAT_1f8003d0);
    DAT_801fec18 = DAT_801fea54;
    uVar1 = (*DAT_801fea54)(DAT_1f8003d0 + DAT_1f8003d8);
    *(undefined2 *)(DAT_800cab14 + 0xc2) = uVar1;
  }
  return;
}
