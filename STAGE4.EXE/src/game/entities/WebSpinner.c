// src/game/entities/WebSpinner.c - STAGE4.EXE stage overlay
// Resident Evil Director's Cut DualShock (PS1 NTSC-U) - Ghidra decompilation
// Author:  Mohammed Taher
// https://github.com/mohammedtaher991/Resident-Evil-1-PS1-Director-s-Cut-DualShock-Decompilation
// 59 functions
// Addresses are virtual addresses in the loaded program.

// WebSpinner_Init @ 80110c5c
/* [function] State 0: spawn. */

void WebSpinner_Init(void)

{
  byte *pbVar1;
  uint uVar2;
  
  DAT_800cab14[0x85] = 0;
  DAT_800cab14[0x86] = 0;
  DAT_800cab14[0x87] = 0;
  pbVar1 = DAT_800cab14;
  pbVar1[0x1c] = 0;
  pbVar1[0x1d] = 0;
  pbVar1[0x1e] = 0;
  pbVar1[0x1f] = 0;
  DAT_800cab14[0xc1] = 0;
  pbVar1 = DAT_800cab14;
  pbVar1[0xc4] = 0;
  pbVar1[0xc5] = 0;
  DAT_800cab14[0xbc] = 0;
  DAT_800cab14[0x8a] = 0;
  DAT_800cab14[0xbd] = 0;
  DAT_800cab14[0x84] = 1;
  DAT_801fec18 = DAT_801fea18;
  (*DAT_801fea18)();
  DAT_801fec18 = DAT_801fea18;
  uVar2 = (*DAT_801fea18)();
  *(ushort *)(DAT_800cab14 + 0x88) = (ushort)(byte)(&DAT_80133798)[uVar2 & 0xf];
  if (DAT_800cab14[2] == 4) {
    DAT_800cab14[2] = 0;
    pbVar1 = DAT_800cab14;
    pbVar1[0x72] = 0;
    pbVar1[0x73] = 0;
    pbVar1 = DAT_800cab14;
    pbVar1[0x76] = 0;
    pbVar1[0x77] = 0;
    pbVar1 = DAT_800cab14;
    pbVar1[0x38] = 0;
    pbVar1[0x39] = 0;
    pbVar1[0x3a] = 0;
    pbVar1[0x3b] = 0;
    DAT_800cab14[0x84] = 3;
    pbVar1 = DAT_800cab14;
    pbVar1[0x88] = 0xff;
    pbVar1[0x89] = 0xff;
    DAT_800cab14[0x8a] = 0x11;
  }
  else {
    if (DAT_800cab14[2] < 2) {
      pbVar1 = DAT_800cab14;
      pbVar1[0x72] = 0;
      pbVar1[0x73] = 0;
      pbVar1 = DAT_800cab14;
      pbVar1[0x76] = 0;
      pbVar1[0x77] = 0;
      pbVar1 = DAT_800cab14;
      pbVar1[0x38] = 0;
      pbVar1[0x39] = 0;
      pbVar1[0x3a] = 0;
      pbVar1[0x3b] = 0;
    }
    if (1 < DAT_800cab14[2]) {
      pbVar1 = DAT_800cab14;
      pbVar1[0x72] = 0;
      pbVar1[0x73] = 8;
      pbVar1 = DAT_800cab14;
      pbVar1[0x76] = 0;
      pbVar1[0x77] = 0;
      pbVar1 = DAT_800cab14;
      pbVar1[0x38] = 0x18;
      pbVar1[0x39] = 0xe8;
      pbVar1[0x3a] = 0xff;
      pbVar1[0x3b] = 0xff;
      if (DAT_800c8660 == '\x03') {
        pbVar1 = DAT_800cab14;
        pbVar1[0x38] = 0xe0;
        pbVar1[0x39] = 0xe3;
        pbVar1[0x3a] = 0xff;
        pbVar1[0x3b] = 0xff;
      }
      if (3 < DAT_800cab14[2]) {
        DAT_800cab14[2] = 2;
      }
    }
  }
  DAT_801fec18 = DAT_801fe9e0;
  (*DAT_801fe9e0)();
  DAT_801fec18 = DAT_801fe9e4;
  (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),0x400)
  ;
  DAT_1f80001c = 0x808080;
  DAT_1f8003cc = 0;
  DAT_1f8003ca = 0;
  DAT_1f8003c8 = 0;
  DAT_801fec18 = DAT_801fe9dc;
  (*DAT_801fe9dc)(&DAT_1f8003c8,DAT_800cab14 + 0xe4,0x4b0,0x4b0);
  *(undefined **)(DAT_800cab14 + 4) = PTR_DAT_80133790;
  *DAT_800cab14 = *DAT_800cab14 & 0x1f;
  *(ushort *)(DAT_800cab14 + 0xca) = (DAT_800cab14[2] & 4) * 0xaaa;
  pbVar1 = DAT_800cab14;
  pbVar1[0x172] = 0;
  pbVar1[0x173] = 0;
  pbVar1 = DAT_800cab14;
  pbVar1[0x174] = 0;
  pbVar1[0x175] = 0;
  pbVar1 = DAT_800cab14;
  pbVar1[0x178] = 0;
  pbVar1[0x179] = 0;
  pbVar1 = DAT_800cab14;
  pbVar1[0x17a] = 0;
  pbVar1[0x17b] = 0;
  return;
}

// WebSpinner_Update @ 801110a0
/* [function] Per-frame entry for WebSpinner: runs the state table, then the shared SCA hit-test,
   room collision, enemy/player collision and switch-zone shadow tail. */

void WebSpinner_Update(void)

{
  undefined1 uVar1;
  undefined2 uVar2;
  
  if (((DAT_800cab00 & 4) != 0) &&
     ((*(code *)(&WebSpinner_DispatchTable)[*(byte *)(DAT_800cab14 + 0x84)])(),
     *(char *)(DAT_800cab14 + 0x84) != '\x05')) {
    DAT_801fec18 = DAT_801fe9e8;
    (*DAT_801fe9e8)(DAT_800cab14);
    DAT_801fec18 = DAT_801fe9ec;
    uVar2 = (*DAT_801fe9ec)(&DAT_800c5124,DAT_800cab14);
    *(undefined2 *)(DAT_800cab14 + 0x170) = uVar2;
    DAT_801fec18 = DAT_801fe9f0;
    (*DAT_801fe9f0)();
    DAT_801fec18 = DAT_801fe9f8;
    uVar2 = (*DAT_801fe9f8)(DAT_800cab14 + 0x34,*(undefined2 *)(*(int *)(DAT_800cab14 + 4) + 10));
    *(undefined2 *)(DAT_800cab14 + 0x176) = uVar2;
  }
  if ((((DAT_800cab00 & 4) == 0) && (*(char *)(DAT_800cab14 + 0x84) == '\x03')) &&
     (*(char *)(DAT_800cab14 + 0x87) == '\x06')) {
    (*(code *)(&WebSpinner_DispatchTable)[*(byte *)(DAT_800cab14 + 0x84)])();
  }
  DAT_801fec18 = DAT_801fe9fc;
  uVar1 = (*DAT_801fe9fc)(DAT_800cab14 + 0x34,DAT_800cab0c);
  *(undefined1 *)(DAT_800cab14 + 3) = uVar1;
  if ((*(char *)(DAT_800cab14 + 3) != '\0') && ((*(byte *)(DAT_800cab14 + 2) & 2) == 0)) {
    DAT_801fec18 = DAT_801fea00;
    (*DAT_801fea00)(DAT_800cab14 + 0x34,DAT_800cab14 + 0xe4,0,(int)*(short *)(DAT_800cab14 + 0x74));
  }
  return;
}

// WebSpinner_StateRun @ 80111378
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [function] State 1: main AI driver. */

void WebSpinner_StateRun(void)

{
  byte *pbVar1;
  int iVar2;
  
  if ((DAT_800cab14[2] & 0x80) != 0) {
    return;
  }
  if (DAT_800cab14[0x85] == 0) {
    WebSpinner_Sub01();
  }
  else if (DAT_800cab14[0x85] != 1) goto LAB_801113f4;
  WebSpinner_Sub00();
LAB_801113f4:
  *DAT_800cab14 = *DAT_800cab14 & 0x1f;
  *DAT_800cab14 = *DAT_800cab14 | 0x40;
  DAT_801fec18 = DAT_801fea08;
  (*DAT_801fea08)(4000);
  if ((DAT_800cab14[2] & 2) != 0) {
    *DAT_800cab14 = *DAT_800cab14 & 0x1f;
    _DAT_1f800000 = DAT_800c5158 - *(int *)(DAT_800cab14 + 0x34);
    if (_DAT_1f800000 < 0) {
      _DAT_1f800000 = -_DAT_1f800000;
    }
    iVar2 = DAT_800c5160 - *(int *)(DAT_800cab14 + 0x3c);
    if (iVar2 < 0) {
      iVar2 = -iVar2;
    }
    _DAT_1f800000 = _DAT_1f800000 + iVar2;
    if ((_DAT_1f800000 < 3000) && (DAT_800cab14[0x86] != 8)) {
      DAT_800cab14[0x85] = 1;
      pbVar1 = DAT_800cab14;
      pbVar1[0x86] = 8;
      pbVar1[0x87] = 0;
    }
    if (((char)DAT_800c51aa == '\x14') && (DAT_800c51aa._1_1_ == '\0')) {
      DAT_800cab14[0x85] = 1;
      pbVar1 = DAT_800cab14;
      pbVar1[0x86] = 8;
      pbVar1[0x87] = 0;
    }
  }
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

// WebSpinner_WebBuild @ 801116d0
/* [function] State 2: web-build wait. */

void WebSpinner_WebBuild(void)

{
  if (*(char *)(DAT_800cab14 + 0x86) == '\0') {
    *(undefined1 *)(DAT_800cab14 + 0xbd) = 1;
    WebSpinner_Sub11();
  }
  return;
}

// WebSpinner_WebShoot @ 8011173c
/* [function] State 3: web-shoot state. */

void WebSpinner_WebShoot(void)

{
  if (*(char *)(DAT_800cab14 + 0x85) == '\0') {
    *(byte *)(DAT_800cab14 + 0x86) = *(byte *)(DAT_800cab14 + 0x8a) >> 3;
    *(undefined1 *)(DAT_800cab14 + 0x85) = 1;
    if (*(short *)(DAT_800cab14 + 0x174) != 0) {
      *(undefined1 *)(DAT_800cab14 + 0x87) = 3;
      *(undefined1 *)(DAT_800cab14 + 0x86) = 2;
    }
    *(undefined2 *)(DAT_800cab14 + 0x174) = 1;
  }
  switch(*(undefined1 *)(DAT_800cab14 + 0x86)) {
  case 1:
  case 2:
  case 6:
  case 8:
  case 9:
    WebSpinner_Sub13();
    break;
  default:
    *(undefined1 *)(DAT_800cab14 + 0xbd) = 1;
    WebSpinner_Sub12();
  }
  return;
}

// caseD_3 @ 80111854
void switchD_8011183c::caseD_3(void)

{
  *(undefined1 *)(DAT_800cab14 + 0xbd) = 1;
  WebSpinner_Sub12();
  return;
}

// WebSpinner_StateRet4 @ 80111884
/* [function] State 4: bare RET. */

void WebSpinner_StateRet4(void)

{
  return;
}

// WebSpinner_StateRet5 @ 801118a4
/* [function] State 5: bare RET. */

void WebSpinner_StateRet5(void)

{
  return;
}

// WebSpinner_Sub00 @ 801118c4
/* [function] Leaf sub-handler called only from WebSpinner code (WebSpinner_StateRun); role not yet
   confirmed. */

void WebSpinner_Sub00(void)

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
    WebSpinner_Sub02();
    break;
  case 1:
    *(undefined1 *)(DAT_800cab14 + 0xbd) = 3;
    DAT_801fec18 = DAT_801fea1c;
    sVar1 = (*DAT_801fea1c)(&DAT_800c5158,0x10);
    *(ushort *)(DAT_800cab14 + 0x74) =
         *(short *)(DAT_800cab14 + 0x74) + (*(ushort *)(DAT_800cab14 + 0x16e) & 1) * sVar1;
    WebSpinner_Sub03();
    *(short *)(DAT_800cab14 + 0xc2) = *(short *)(DAT_800cab14 + 0xc2) + 0x3c;
    DAT_801fec18 = DAT_801fea20;
    (*DAT_801fea20)(0);
    break;
  case 2:
    WebSpinner_Sub05();
    break;
  case 3:
    *(undefined1 *)(DAT_800cab14 + 0xbd) = 2;
    *(undefined2 *)(DAT_800cab14 + 0x16c) = 0x80;
    WebSpinner_Sub04();
    break;
  case 4:
    *(undefined1 *)(DAT_800cab14 + 0xbd) = 2;
    DAT_801fec18 = DAT_801fea1c;
    sVar1 = (*DAT_801fea1c)(&DAT_800c5158,0x30);
    *(short *)(DAT_800cab14 + 0x74) = *(short *)(DAT_800cab14 + 0x74) + sVar1;
    WebSpinner_Sub03();
    *(short *)(DAT_800cab14 + 0xc2) = *(short *)(DAT_800cab14 + 0xc2) + 100;
    DAT_801fec18 = DAT_801fea20;
    (*DAT_801fea20)(0);
    break;
  case 5:
    *(undefined1 *)(DAT_800cab14 + 0xbd) = 3;
    *(undefined2 *)(DAT_800cab14 + 0x16c) = 0x20;
    WebSpinner_Sub04();
    break;
  case 6:
    WebSpinner_Sub06();
    break;
  case 7:
    WebSpinner_Sub07();
    break;
  case 8:
    WebSpinner_Sub08();
    break;
  case 9:
    WebSpinner_Sub09();
    break;
  case 10:
    WebSpinner_Sub10();
    break;
  case 0xb:
    *(undefined1 *)(DAT_800cab14 + 0xbd) = 3;
    DAT_801fec18 = DAT_801fea1c;
    sVar1 = (*DAT_801fea1c)(&DAT_800c5158,0x10);
    *(short *)(DAT_800cab14 + 0x74) = *(short *)(DAT_800cab14 + 0x74) + sVar1;
    WebSpinner_Sub03();
    *(short *)(DAT_800cab14 + 0xc2) = *(short *)(DAT_800cab14 + 0xc2) + 0x14;
    DAT_801fec18 = DAT_801fea20;
    (*DAT_801fea20)(0);
  }
  return;
}

// caseD_1 @ 801119b4
void switchD_8011199c::caseD_1(void)

{
  short sVar1;
  
  *(undefined1 *)(DAT_800cab14 + 0xbd) = 3;
  DAT_801fec18 = DAT_801fea1c;
  sVar1 = (*DAT_801fea1c)(&DAT_800c5158,0x10);
  *(ushort *)(DAT_800cab14 + 0x74) =
       *(short *)(DAT_800cab14 + 0x74) + (*(ushort *)(DAT_800cab14 + 0x16e) & 1) * sVar1;
  WebSpinner_Sub03();
  *(short *)(DAT_800cab14 + 0xc2) = *(short *)(DAT_800cab14 + 0xc2) + 0x3c;
  DAT_801fec18 = DAT_801fea20;
  (*DAT_801fea20)(0);
  return;
}

// caseD_3 @ 80111a90
void switchD_8011199c::caseD_3(void)

{
  *(undefined1 *)(DAT_800cab14 + 0xbd) = 2;
  *(undefined2 *)(DAT_800cab14 + 0x16c) = 0x80;
  WebSpinner_Sub04();
  return;
}

// caseD_4 @ 80111ac0
void switchD_8011199c::caseD_4(void)

{
  short sVar1;
  
  *(undefined1 *)(DAT_800cab14 + 0xbd) = 2;
  DAT_801fec18 = DAT_801fea1c;
  sVar1 = (*DAT_801fea1c)(&DAT_800c5158,0x30);
  *(short *)(DAT_800cab14 + 0x74) = *(short *)(DAT_800cab14 + 0x74) + sVar1;
  WebSpinner_Sub03();
  *(short *)(DAT_800cab14 + 0xc2) = *(short *)(DAT_800cab14 + 0xc2) + 100;
  DAT_801fec18 = DAT_801fea20;
  (*DAT_801fea20)(0);
  return;
}

// caseD_5 @ 80111b6c
void switchD_8011199c::caseD_5(void)

{
  *(undefined1 *)(DAT_800cab14 + 0xbd) = 3;
  *(undefined2 *)(DAT_800cab14 + 0x16c) = 0x20;
  WebSpinner_Sub04();
  return;
}

// caseD_b @ 80111bec
void switchD_8011199c::caseD_b(void)

{
  short sVar1;
  
  *(undefined1 *)(DAT_800cab14 + 0xbd) = 3;
  DAT_801fec18 = DAT_801fea1c;
  sVar1 = (*DAT_801fea1c)(&DAT_800c5158,0x10);
  *(short *)(DAT_800cab14 + 0x74) = *(short *)(DAT_800cab14 + 0x74) + sVar1;
  WebSpinner_Sub03();
  *(short *)(DAT_800cab14 + 0xc2) = *(short *)(DAT_800cab14 + 0xc2) + 0x14;
  DAT_801fec18 = DAT_801fea20;
  (*DAT_801fea20)(0);
  return;
}

// WebSpinner_Sub01 @ 80111cb0
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [function] Leaf sub-handler called only from WebSpinner code (WebSpinner_StateRun); role not yet
   confirmed. */

void WebSpinner_Sub01(void)

{
  int iVar1;
  
  _DAT_1f800000 = DAT_800c5158 - *(int *)(DAT_800cab14 + 0x34);
  if (_DAT_1f800000 < 0) {
    _DAT_1f800000 = -_DAT_1f800000;
  }
  iVar1 = DAT_800c5160 - *(int *)(DAT_800cab14 + 0x3c);
  if (iVar1 < 0) {
    iVar1 = -iVar1;
  }
  _DAT_1f800000 = _DAT_1f800000 + iVar1;
  (*(code *)(&PTR_WebSpinner_Handler6_801337c0)[*(byte *)(DAT_800cab14 + 2)])();
  return;
}

// WebSpinner_Handler6 @ 80111d78
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [function] WebSpinner handler entry 6 of the WebSpinner dispatch block (state/behaviour/action).
    */

void WebSpinner_Handler6(void)

{
  ushort uVar1;
  uint uVar2;
  int iVar3;
  
  if ((_DAT_1f800000 < 6000) && ((*(ushort *)(DAT_800cab14 + 0x16e) & 1) == 0)) {
    *(undefined1 *)(DAT_800cab14 + 0x85) = 1;
    *(undefined2 *)(DAT_800cab14 + 0x86) = 3;
  }
  if (*(short *)(DAT_800cab14 + 0x172) == 0) {
    DAT_801fec18 = DAT_801fea18;
    uVar2 = (*DAT_801fea18)();
    if (((uVar2 & 0x1ff) == 0) && ((*(ushort *)(DAT_800cab14 + 0x16e) & 1) != 0)) {
      *(undefined1 *)(DAT_800cab14 + 0x85) = 1;
      *(undefined2 *)(DAT_800cab14 + 0x86) = 6;
    }
    if (_DAT_1f800000 < 7000) {
      DAT_801fec18 = DAT_801fea1c;
      iVar3 = (*DAT_801fea1c)(&DAT_800c5158,0x80);
      if (iVar3 == 0) {
        *(undefined1 *)(DAT_800cab14 + 0x85) = 1;
        DAT_801fec18 = DAT_801fea18;
        uVar1 = (*DAT_801fea18)();
        *(ushort *)(DAT_800cab14 + 0x86) = (uVar1 & 1) + 6;
      }
    }
  }
  if (((char)DAT_800c51aa == '\x14') && (DAT_800c51aa._1_1_ == '\0')) {
    DAT_801fec18 = DAT_801fea18;
    uVar2 = (*DAT_801fea18)();
    if ((uVar2 & 1) == 0) {
      *(undefined1 *)(DAT_800cab14 + 0x85) = 1;
      *(undefined2 *)(DAT_800cab14 + 0x86) = 10;
    }
  }
  if (0x1e < *(short *)(DAT_800cab14 + 0x178)) {
    *(undefined1 *)(DAT_800cab14 + 0x85) = 1;
    *(undefined2 *)(DAT_800cab14 + 0x86) = 10;
  }
  if ((DAT_800c51ae & 0x80) != 0) {
    *(undefined1 *)(DAT_800cab14 + 0x85) = 1;
    *(undefined2 *)(DAT_800cab14 + 0x86) = 0xb;
  }
  return;
}

// WebSpinner_Handler7 @ 80112048
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [function] WebSpinner handler entry 7 of the WebSpinner dispatch block (state/behaviour/action).
    */

void WebSpinner_Handler7(void)

{
  ushort uVar1;
  uint uVar2;
  
  DAT_801fec18 = DAT_801fea1c;
  DAT_1f800018 = (*DAT_801fea1c)(&DAT_800c5158,0x80);
  DAT_801fec18 = DAT_801fea1c;
  DAT_1f80001c = (*DAT_801fea1c)(&DAT_800c5158,0x100);
  if ((((char)DAT_800c51aa == '\x14') && (DAT_1f800018 != 0)) && (DAT_800c51aa._1_1_ == '\0')) {
    *(undefined1 *)(DAT_800cab14 + 0x85) = 1;
    *(undefined2 *)(DAT_800cab14 + 0x86) = 3;
  }
  if ((_DAT_1f800000 < 8000) && (DAT_1f800018 != 0)) {
    *(undefined1 *)(DAT_800cab14 + 0x85) = 1;
    *(undefined2 *)(DAT_800cab14 + 0x86) = 3;
  }
  if (*(short *)(DAT_800cab14 + 0x172) == 0) {
    if ((_DAT_1f800000 < 0x1d4c) && ((*(ushort *)(DAT_800cab14 + 0x16e) & 1) != 0)) {
      *(undefined1 *)(DAT_800cab14 + 0x85) = 1;
      DAT_801fec18 = DAT_801fea18;
      uVar1 = (*DAT_801fea18)();
      *(ushort *)(DAT_800cab14 + 0x86) = (uVar1 & 1) + 6;
    }
    if ((_DAT_1f800000 < 6000) && (DAT_1f80001c == 0)) {
      *(undefined1 *)(DAT_800cab14 + 0x85) = 1;
      *(undefined2 *)(DAT_800cab14 + 0x86) = 7;
    }
  }
  if (((char)DAT_800c51aa == '\x14') && (DAT_800c51aa._1_1_ == '\0')) {
    DAT_801fec18 = DAT_801fea18;
    uVar2 = (*DAT_801fea18)();
    if ((uVar2 & 0xf) == 0) {
      *(undefined1 *)(DAT_800cab14 + 0x85) = 1;
      *(undefined2 *)(DAT_800cab14 + 0x86) = 10;
    }
  }
  if (0x1e < *(short *)(DAT_800cab14 + 0x178)) {
    *(undefined1 *)(DAT_800cab14 + 0x85) = 1;
    *(undefined2 *)(DAT_800cab14 + 0x86) = 10;
  }
  return;
}

// WebSpinner_Handler8 @ 8011235c
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [function] WebSpinner handler entry 8 of the WebSpinner dispatch block (state/behaviour/action).
    */

void WebSpinner_Handler8(void)

{
  int iVar1;
  
  if (_DAT_1f800000 < 3000) {
    *(undefined1 *)(DAT_800cab14 + 0x85) = 1;
    *(undefined2 *)(DAT_800cab14 + 0x86) = 8;
  }
  else if (((char)DAT_800c51aa == '\x14') && (DAT_800c51aa._1_1_ == '\0')) {
    *(undefined1 *)(DAT_800cab14 + 0x85) = 1;
    *(undefined2 *)(DAT_800cab14 + 0x86) = 8;
  }
  else {
    if (5000 < _DAT_1f800000) {
      *(undefined1 *)(DAT_800cab14 + 0x85) = 1;
      *(undefined2 *)(DAT_800cab14 + 0x86) = 2;
    }
    if (5000 < _DAT_1f800000) {
      DAT_801fec18 = DAT_801fea1c;
      iVar1 = (*DAT_801fea1c)(&DAT_800c5158,0x80);
      if (iVar1 == 0) {
        *(undefined1 *)(DAT_800cab14 + 0x85) = 1;
        *(undefined2 *)(DAT_800cab14 + 0x86) = 0xb;
      }
    }
  }
  return;
}

// WebSpinner_Sub02 @ 801124e0
/* [function] Leaf sub-handler called only from WebSpinner code (FUN_801118c4); role not yet
   confirmed. */

void WebSpinner_Sub02(void)

{
  (*(code *)(&PTR_WebSpinner_WebIdle_801337f0)[*(byte *)(DAT_800cab14 + 2)])();
  return;
}

// WebSpinner_WebIdle @ 8011254c
/* [function] Web sub-entity idle/dwell (PICKED by WebSpinner_Sub02 through table 0x801337F0, slot
   0): random dwell then a new behaviour from 0x801337D0. */

void WebSpinner_WebIdle(void)

{
  short sVar1;
  ushort uVar2;
  uint uVar3;
  
  if (*(char *)(DAT_800cab14 + 0x87) == '\0') {
    *(undefined1 *)(DAT_800cab14 + 0x87) = 1;
    *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbd) = 0;
    DAT_801fec18 = DAT_801fea18;
    uVar2 = (*DAT_801fea18)();
    *(ushort *)(DAT_800cab14 + 0xc4) =
         (uVar2 & 0x3f) + 0x50 + (*(ushort *)(DAT_800cab14 + 0x16e) & 1) * -0x50;
    *(undefined1 *)(DAT_800cab14 + 0x8c) = 3;
  }
  else if (*(char *)(DAT_800cab14 + 0x87) != '\x01') {
    return;
  }
  DAT_801fec18 = DAT_801fe9e4;
  (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),0x400)
  ;
  sVar1 = *(short *)(DAT_800cab14 + 0xc4);
  *(short *)(DAT_800cab14 + 0xc4) = sVar1 + -1;
  if (sVar1 == 0) {
    *(undefined1 *)(DAT_800cab14 + 0x85) = 0;
    DAT_801fec18 = DAT_801fea18;
    uVar3 = (*DAT_801fea18)();
    *(undefined *)(DAT_800cab14 + 0x86) =
         (&UNK_801337d0)[(uVar3 & 7) + (*(ushort *)(DAT_800cab14 + 0x16e) & 1) * 8];
    *(undefined1 *)(DAT_800cab14 + 0x87) = 0;
  }
  return;
}

// WebSpinner_WebTrigger @ 80112754
/* [function] Web sub-entity trigger wait (table 0x801337F0, slots 1-3): polls the player against
   the stored target point with a 0x400 radius. */

void WebSpinner_WebTrigger(void)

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

// WebSpinner_Sub03 @ 8011283c
/* [function] Leaf sub-handler called only from WebSpinner code (FUN_801118c4); role not yet
   confirmed. */

void WebSpinner_Sub03(void)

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
  }
  else if (*(char *)(DAT_800cab14 + 0x87) != '\x01') {
    return;
  }
  if ((&DAT_80133800)[*(byte *)(DAT_800cab14 + 0xbe)] != '\0') {
    DAT_801fec18 = DAT_801feb2c;
    (*DAT_801feb2c)((&DAT_80133800)[*(byte *)(DAT_800cab14 + 0xbe)],0);
  }
  DAT_801fec18 = DAT_801fe9e4;
  (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),0x400)
  ;
  if ((*(char *)(DAT_800cab14 + 0xbe) == '\0') || (8 < *(byte *)(DAT_800cab14 + 0xbe))) {
    WebSpinner_Sub14(0,*(undefined2 *)(DAT_800cab14 + 0xca));
  }
  else {
    WebSpinner_Sub14(1,*(undefined2 *)(DAT_800cab14 + 0xca));
  }
  sVar1 = *(short *)(DAT_800cab14 + 0xc4);
  *(short *)(DAT_800cab14 + 0xc4) = sVar1 + -1;
  if (sVar1 == 0) {
    *(undefined1 *)(DAT_800cab14 + 0x85) = 0;
    *(undefined2 *)(DAT_800cab14 + 0x86) = 0;
  }
  return;
}

// WebSpinner_Sub04 @ 80112adc
/* [function] Leaf sub-handler called only from WebSpinner code (FUN_801118c4); role not yet
   confirmed. */

void WebSpinner_Sub04(void)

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
      *(undefined1 *)(DAT_800cab14 + 0x85) = 0;
      *(byte *)(DAT_800cab14 + 0x86) = ((byte)*(undefined2 *)(DAT_800cab14 + 0x16e) & 1) * '\v';
      *(undefined1 *)(DAT_800cab14 + 0x87) = 0;
      *(undefined2 *)(DAT_800cab14 + 0x166) = (undefined2)DAT_800c5158;
      *(undefined2 *)(DAT_800cab14 + 0x168) = (undefined2)DAT_800c5160;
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
  }
  DAT_801fec18 = DAT_801fea1c;
  DAT_1f80001c = (*DAT_801fea1c)(&DAT_800c5158,*(undefined2 *)(DAT_800cab14 + 0x16c));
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

// WebSpinner_Sub05 @ 80112d64
/* [function] Leaf sub-handler called only from WebSpinner code (FUN_801118c4); role not yet
   confirmed. */

void WebSpinner_Sub05(void)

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
    iVar3 = (*DAT_801fea1c)(&DAT_800c5158,*(undefined2 *)(DAT_800cab14 + 0x16c));
    if (iVar3 == 0) {
      *(undefined1 *)(DAT_800cab14 + 0x86) = 4;
      *(undefined1 *)(DAT_800cab14 + 0x87) = 0;
      return;
    }
  }
  sVar1 = *(short *)(DAT_800cab14 + 0xc4);
  *(short *)(DAT_800cab14 + 0xc4) = sVar1 + -1;
  if (sVar1 == 0) {
    *(undefined1 *)(DAT_800cab14 + 0x85) = 0;
    *(char *)(DAT_800cab14 + 0x86) = (char)((*(ushort *)(DAT_800cab14 + 0x16e) & 1) << 2);
    *(undefined1 *)(DAT_800cab14 + 0x87) = 0;
  }
  return;
}

// WebSpinner_Sub06 @ 80113010
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [function] Leaf sub-handler called only from WebSpinner code (FUN_801118c4); role not yet
   confirmed. */

void WebSpinner_Sub06(void)

{
  char cVar1;
  ushort uVar2;
  short sVar3;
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
LAB_80113458:
      *(undefined1 *)(DAT_800cab14 + 0x87) = 6;
    }
    else {
      DAT_801fec18 = DAT_801fea1c;
      iVar4 = (*DAT_801fea1c)(&DAT_800c5158,0x200);
      if (iVar4 != 0) goto LAB_80113458;
    }
    _DAT_1f800000 = DAT_800c5158 - *(int *)(DAT_800cab14 + 0x34);
    if (_DAT_1f800000 < 0) {
      _DAT_1f800000 = -_DAT_1f800000;
    }
    iVar4 = DAT_800c5160 - *(int *)(DAT_800cab14 + 0x3c);
    if (iVar4 < 0) {
      iVar4 = -iVar4;
    }
    _DAT_1f800000 = _DAT_1f800000 + iVar4;
    if ((*(short *)(DAT_800cab14 + 0x170) != 0) && (DAT_800c51ae == '\0')) {
      DAT_801fec18 = DAT_801fea2c;
      DAT_1f80001c = (*DAT_801fea2c)(&DAT_800c5124);
      *(undefined1 *)(DAT_800cab14 + 0x87) = 6;
      DAT_801fec18 = DAT_801feb2c;
      (*DAT_801feb2c)(4,0);
      DAT_800c51ac = DAT_800c51ac + -0x12;
      if (DAT_800c51ac < 0) {
        DAT_800c51ac = 1;
      }
      if (-1 < DAT_800c51ac) {
        DAT_800c51ae = (char)DAT_1f80001c + '\x01';
        DAT_800c51aa._0_1_ = (char)DAT_1f80001c + 'f';
      }
      DAT_801fec18 = DAT_801febbc;
      (*DAT_801febbc)(3,0);
      DAT_801fec18 = DAT_801febc0;
      (*DAT_801febc0)(8,0xfa,0);
    }
    break;
  case 6:
    *(undefined1 *)(DAT_800cab14 + 0x87) = 7;
    *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
    *(undefined1 *)(DAT_800cab14 + 0x8c) = 3;
    *(undefined1 *)(DAT_800cab14 + 0xbd) = 9;
    *(undefined2 *)(DAT_800cab14 + 0xc4) = 7;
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
    *(undefined2 *)(DAT_800cab14 + 0x172) = 0xf;
  default:
    break;
  }
  return;
}

// caseD_0 @ 80113064
void switchD_8011305c::caseD_0(void)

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

// caseD_1 @ 801130b4
void switchD_8011305c::caseD_1(void)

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

// caseD_2 @ 80113148
void switchD_8011305c::caseD_2(void)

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

// caseD_3 @ 801131cc
void switchD_8011305c::caseD_3(void)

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

// caseD_4 @ 801132c4
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void switchD_8011305c::caseD_4(void)

{
  ushort uVar1;
  short sVar2;
  int iVar3;
  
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
    if (iVar3 == 0) goto LAB_80113468;
  }
  *(undefined1 *)(DAT_800cab14 + 0x87) = 6;
LAB_80113468:
  _DAT_1f800000 = DAT_800c5158 - *(int *)(DAT_800cab14 + 0x34);
  if (_DAT_1f800000 < 0) {
    _DAT_1f800000 = -_DAT_1f800000;
  }
  iVar3 = DAT_800c5160 - *(int *)(DAT_800cab14 + 0x3c);
  if (iVar3 < 0) {
    iVar3 = -iVar3;
  }
  _DAT_1f800000 = _DAT_1f800000 + iVar3;
  if ((*(short *)(DAT_800cab14 + 0x170) != 0) && (DAT_800c51ae == '\0')) {
    DAT_801fec18 = DAT_801fea2c;
    DAT_1f80001c = (*DAT_801fea2c)(&DAT_800c5124);
    *(undefined1 *)(DAT_800cab14 + 0x87) = 6;
    DAT_801fec18 = DAT_801feb2c;
    (*DAT_801feb2c)(4,0);
    DAT_800c51ac = DAT_800c51ac + -0x12;
    if (DAT_800c51ac < 0) {
      DAT_800c51ac = 1;
    }
    if (-1 < DAT_800c51ac) {
      DAT_800c51ae = (char)DAT_1f80001c + '\x01';
      DAT_800c51aa._0_1_ = (char)DAT_1f80001c + 'f';
    }
    DAT_801fec18 = DAT_801febbc;
    (*DAT_801febbc)(3,0);
    DAT_801fec18 = DAT_801febc0;
    (*DAT_801febc0)(8,0xfa,0);
  }
  return;
}

// caseD_5 @ 80113348
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void switchD_8011305c::caseD_5(void)

{
  short sVar1;
  int iVar2;
  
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
    if (iVar2 == 0) goto LAB_80113468;
  }
  *(undefined1 *)(DAT_800cab14 + 0x87) = 6;
LAB_80113468:
  _DAT_1f800000 = DAT_800c5158 - *(int *)(DAT_800cab14 + 0x34);
  if (_DAT_1f800000 < 0) {
    _DAT_1f800000 = -_DAT_1f800000;
  }
  iVar2 = DAT_800c5160 - *(int *)(DAT_800cab14 + 0x3c);
  if (iVar2 < 0) {
    iVar2 = -iVar2;
  }
  _DAT_1f800000 = _DAT_1f800000 + iVar2;
  if ((*(short *)(DAT_800cab14 + 0x170) != 0) && (DAT_800c51ae == '\0')) {
    DAT_801fec18 = DAT_801fea2c;
    DAT_1f80001c = (*DAT_801fea2c)(&DAT_800c5124);
    *(undefined1 *)(DAT_800cab14 + 0x87) = 6;
    DAT_801fec18 = DAT_801feb2c;
    (*DAT_801feb2c)(4,0);
    DAT_800c51ac = DAT_800c51ac + -0x12;
    if (DAT_800c51ac < 0) {
      DAT_800c51ac = 1;
    }
    if (-1 < DAT_800c51ac) {
      DAT_800c51ae = (char)DAT_1f80001c + '\x01';
      DAT_800c51aa._0_1_ = (char)DAT_1f80001c + 'f';
    }
    DAT_801fec18 = DAT_801febbc;
    (*DAT_801febbc)(3,0);
    DAT_801fec18 = DAT_801febc0;
    (*DAT_801febc0)(8,0xfa,0);
  }
  return;
}

// caseD_6 @ 80113614
void switchD_8011305c::caseD_6(void)

{
  char cVar1;
  
  *(undefined1 *)(DAT_800cab14 + 0x87) = 7;
  *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
  *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
  *(undefined1 *)(DAT_800cab14 + 0x8c) = 3;
  *(undefined1 *)(DAT_800cab14 + 0xbd) = 9;
  *(undefined2 *)(DAT_800cab14 + 0xc4) = 7;
  DAT_801fec18 = DAT_801fe9e4;
  cVar1 = (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),
                          *(undefined4 *)(DAT_800cab14 + 0x94),0x400);
  *(char *)(DAT_800cab14 + 0x87) = *(char *)(DAT_800cab14 + 0x87) + cVar1;
  *(undefined2 *)(DAT_800cab14 + 0xc2) = 100;
  DAT_801fec18 = DAT_801fea20;
  (*DAT_801fea20)(0);
  return;
}

// caseD_7 @ 80113674
void switchD_8011305c::caseD_7(void)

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

// caseD_8 @ 80113708
void switchD_8011305c::caseD_8(void)

{
  *(undefined1 *)(DAT_800cab14 + 0x85) = 0;
  *(undefined2 *)(DAT_800cab14 + 0x86) = 0;
  *(undefined2 *)(DAT_800cab14 + 0x172) = 0xf;
  return;
}

// WebSpinner_Sub07 @ 80113764
/* [function] Leaf sub-handler called only from WebSpinner code (FUN_801118c4); role not yet
   confirmed. */

void WebSpinner_Sub07(void)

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
      *(undefined2 *)(DAT_800cab14 + 0x172) = 0xf;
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
    DAT_801fec18 = DAT_801feb2c;
    (*DAT_801feb2c)(7,0);
  }
  DAT_801fec18 = DAT_801fe9e4;
  cVar2 = (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),
                          *(undefined4 *)(DAT_800cab14 + 0x94),0x400);
  *(char *)(DAT_800cab14 + 0x87) = *(char *)(DAT_800cab14 + 0x87) + cVar2;
  return;
}

// WebSpinner_Sub08 @ 8011395c
/* [function] Leaf sub-handler called only from WebSpinner code (FUN_801118c4); role not yet
   confirmed. */

void WebSpinner_Sub08(void)

{
  short sVar1;
  short sVar2;
  int iVar3;
  char cVar4;
  
  switch(*(undefined1 *)(DAT_800cab14 + 0x87)) {
  case 0:
    *(undefined1 *)(DAT_800cab14 + 0x87) = 1;
    *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
    *(undefined1 *)(DAT_800cab14 + 0x8c) = 3;
    *(undefined1 *)(DAT_800cab14 + 0xbd) = 0;
    *(undefined2 *)(DAT_800cab14 + 0xc4) = 0;
  case 1:
    iVar3 = DAT_800cab14;
    sVar1 = *(short *)(DAT_800cab14 + 0xc4);
    sVar2 = *(short *)(DAT_800cab14 + 0xc4);
    *(short *)(DAT_800cab14 + 0xc4) = sVar2 + 1;
    *(int *)(iVar3 + 0x38) = *(int *)(iVar3 + 0x38) + (int)sVar1 * (int)sVar2 * 8;
    *(short *)(DAT_800cab14 + 0x72) = *(short *)(DAT_800cab14 + 0x72) + -0x100;
    if (((int)*(short *)(DAT_800cab14 + 0x72) & 0x80000000U) != 0) {
      *(undefined2 *)(DAT_800cab14 + 0x72) = 0;
    }
    if ((*(uint *)(DAT_800cab14 + 0x38) & 0x80000000) == 0) {
      *(undefined4 *)(DAT_800cab14 + 0x38) = 0;
      *(undefined2 *)(DAT_800cab14 + 0x72) = 0;
      *(undefined1 *)(DAT_800cab14 + 0x87) = 2;
    }
    DAT_801fec18 = DAT_801fe9e4;
    (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),
                    0x400);
    break;
  case 2:
    *(undefined1 *)(DAT_800cab14 + 0x87) = 3;
    *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
    *(undefined1 *)(DAT_800cab14 + 0x8c) = 3;
    *(undefined1 *)(DAT_800cab14 + 0xbd) = 7;
    DAT_801fec18 = DAT_801feb2c;
    (*DAT_801feb2c)(3,0);
    *(byte *)(DAT_800cab14 + 2) = *(byte *)(DAT_800cab14 + 2) & 0xfd;
  case 3:
    DAT_801fec18 = DAT_801fe9e4;
    cVar4 = (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),
                            *(undefined4 *)(DAT_800cab14 + 0x94),0x400);
    *(char *)(DAT_800cab14 + 0x87) = *(char *)(DAT_800cab14 + 0x87) + cVar4;
    break;
  case 4:
    *(undefined1 *)(DAT_800cab14 + 0x85) = 0;
    *(undefined2 *)(DAT_800cab14 + 0x86) = 0;
  }
  return;
}

// caseD_0 @ 801139b0
void switchD_801139a8::caseD_0(void)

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
  *(short *)(DAT_800cab14 + 0x72) = *(short *)(DAT_800cab14 + 0x72) + -0x100;
  if (((int)*(short *)(DAT_800cab14 + 0x72) & 0x80000000U) != 0) {
    *(undefined2 *)(DAT_800cab14 + 0x72) = 0;
  }
  if ((*(uint *)(DAT_800cab14 + 0x38) & 0x80000000) == 0) {
    *(undefined4 *)(DAT_800cab14 + 0x38) = 0;
    *(undefined2 *)(DAT_800cab14 + 0x72) = 0;
    *(undefined1 *)(DAT_800cab14 + 0x87) = 2;
  }
  DAT_801fec18 = DAT_801fe9e4;
  (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),0x400)
  ;
  return;
}

// caseD_1 @ 80113a10
void switchD_801139a8::caseD_1(void)

{
  short sVar1;
  short sVar2;
  int iVar3;
  
  iVar3 = DAT_800cab14;
  sVar1 = *(short *)(DAT_800cab14 + 0xc4);
  sVar2 = *(short *)(DAT_800cab14 + 0xc4);
  *(short *)(DAT_800cab14 + 0xc4) = sVar2 + 1;
  *(int *)(iVar3 + 0x38) = *(int *)(iVar3 + 0x38) + (int)sVar1 * (int)sVar2 * 8;
  *(short *)(DAT_800cab14 + 0x72) = *(short *)(DAT_800cab14 + 0x72) + -0x100;
  if (((int)*(short *)(DAT_800cab14 + 0x72) & 0x80000000U) != 0) {
    *(undefined2 *)(DAT_800cab14 + 0x72) = 0;
  }
  if ((*(uint *)(DAT_800cab14 + 0x38) & 0x80000000) == 0) {
    *(undefined4 *)(DAT_800cab14 + 0x38) = 0;
    *(undefined2 *)(DAT_800cab14 + 0x72) = 0;
    *(undefined1 *)(DAT_800cab14 + 0x87) = 2;
  }
  DAT_801fec18 = DAT_801fe9e4;
  (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),0x400)
  ;
  return;
}

// caseD_2 @ 80113b54
void switchD_801139a8::caseD_2(void)

{
  char cVar1;
  
  *(undefined1 *)(DAT_800cab14 + 0x87) = 3;
  *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
  *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
  *(undefined1 *)(DAT_800cab14 + 0x8c) = 3;
  *(undefined1 *)(DAT_800cab14 + 0xbd) = 7;
  DAT_801fec18 = DAT_801feb2c;
  (*DAT_801feb2c)(3,0);
  *(byte *)(DAT_800cab14 + 2) = *(byte *)(DAT_800cab14 + 2) & 0xfd;
  DAT_801fec18 = DAT_801fe9e4;
  cVar1 = (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),
                          *(undefined4 *)(DAT_800cab14 + 0x94),0x400);
  *(char *)(DAT_800cab14 + 0x87) = *(char *)(DAT_800cab14 + 0x87) + cVar1;
  return;
}

// caseD_3 @ 80113be8
void switchD_801139a8::caseD_3(void)

{
  char cVar1;
  
  DAT_801fec18 = DAT_801fe9e4;
  cVar1 = (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),
                          *(undefined4 *)(DAT_800cab14 + 0x94),0x400);
  *(char *)(DAT_800cab14 + 0x87) = *(char *)(DAT_800cab14 + 0x87) + cVar1;
  return;
}

// caseD_4 @ 80113c50
void switchD_801139a8::caseD_4(void)

{
  *(undefined1 *)(DAT_800cab14 + 0x85) = 0;
  *(undefined2 *)(DAT_800cab14 + 0x86) = 0;
  return;
}

// WebSpinner_Sub09 @ 80113c90
/* [function] Leaf sub-handler called only from WebSpinner code (FUN_801118c4); role not yet
   confirmed. */

void WebSpinner_Sub09(void)

{
  return;
}

// WebSpinner_Sub10 @ 80113cb0
/* [function] Leaf sub-handler called only from WebSpinner code (FUN_801118c4); role not yet
   confirmed. */

void WebSpinner_Sub10(void)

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
      *(char *)(DAT_800cab14 + 0x86) = (char)((*(ushort *)(DAT_800cab14 + 0x16e) & 1) << 2);
      *(undefined1 *)(DAT_800cab14 + 0x87) = 0;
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
    *(ushort *)(DAT_800cab14 + 0xc2) = (uVar3 & 0x3f) + 200;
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

// WebSpinner_Sub11 @ 8011409c
/* [function] Leaf sub-handler called only from WebSpinner code (WebSpinner_WebBuild); role not yet
   confirmed. */

void WebSpinner_Sub11(void)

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
      *(undefined2 *)(DAT_800cab14 + 0x84) = 1;
      *(byte *)(DAT_800cab14 + 0x86) = (*(byte *)(DAT_800cab14 + 2) & 1) + 3;
      *(undefined1 *)(DAT_800cab14 + 0x87) = 0;
      *(undefined2 *)(DAT_800cab14 + 0x166) = (undefined2)DAT_800c5158;
      *(undefined2 *)(DAT_800cab14 + 0x168) = (undefined2)DAT_800c5160;
      *(undefined1 *)(DAT_800cab14 + 0x8a) = 0;
      if ((*(ushort *)(DAT_800cab14 + 0x16e) & 1) == 0) {
        return;
      }
      *(undefined1 *)(DAT_800cab14 + 0x85) = 1;
      *(undefined1 *)(DAT_800cab14 + 0x86) = 10;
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
        pcVar5 = &UNK_80133817 + DAT_1f800018;
        DAT_1f800018 = iVar4;
        if ((&DAT_80133810)[DAT_1f80001c] == *pcVar5) {
          DAT_1f800014 = 1;
        }
      }
      DAT_1f800018 = iVar4;
      if (DAT_1f800014 == 0) {
        iVar6 = *(int *)(DAT_800cab14 + 0x98);
        (&DAT_80133818)[*(short *)(DAT_800cab14 + 0x17a)] = (&DAT_80133810)[DAT_1f80001c];
        DAT_801fec18 = DAT_801fea40;
        (*DAT_801fea40)((uint)(byte)(&DAT_80133810)[DAT_1f80001c] * 0x7c + iVar6,0x1e,0x14,3);
        DAT_801fec18 = DAT_801fea40;
        (*DAT_801fea40)((uint)(byte)(&DAT_80133810)[DAT_1f80001c] * 0x7c + iVar6 + 0x7c,0x1e,0x14,3)
        ;
        DAT_1f8003d8 = 0;
        DAT_1f8003d4 = 0;
        DAT_1f8003d0 = 0;
        DAT_801fec18 = DAT_801fea3c;
        (*DAT_801fea3c)(0,8,0,(uint)(byte)(&DAT_80133810)[DAT_1f80001c] * 0x7c + iVar6 + 0xc0,
                        &DAT_1f8003d0,0);
        DAT_801fec18 = DAT_801fea3c;
        (*DAT_801fea3c)(0,8,0,(uint)(byte)(&DAT_80133810)[DAT_1f80001c] * 0x7c + iVar6 + 0x44,
                        &DAT_1f8003d0,0);
        DAT_801fec18 = DAT_801feb2c;
        (*DAT_801feb2c)(5,0);
        *(short *)(DAT_800cab14 + 0x17a) = *(short *)(DAT_800cab14 + 0x17a) + 1;
      }
    }
  }
  DAT_801fec18 = DAT_801fe9e4;
  cVar2 = (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),
                          *(undefined4 *)(DAT_800cab14 + 0x94),0x400);
  *(char *)(DAT_800cab14 + 0x87) = *(char *)(DAT_800cab14 + 0x87) + cVar2;
  return;
}

// WebSpinner_Sub12 @ 80114660
/* [function] Leaf sub-handler called only from WebSpinner code (WebSpinner_WebShoot); role not yet
   confirmed. */

void WebSpinner_Sub12(void)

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
    pbVar2 = DAT_800cab14;
    pbVar2[0xc4] = 0x1e;
    pbVar2[0xc5] = 0;
    DAT_800cab14[0x8c] = 3;
    iVar4 = *(int *)(DAT_800cab14 + 0x98);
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
    DAT_801fec18 = DAT_801feb38;
    (*DAT_801feb38)(&DAT_800c86bc,DAT_800cab14[0x163]);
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
    DAT_801fec18 = DAT_801fea48;
    (*DAT_801fea48)(DAT_800cab14 + 0xe4,0xffffff9c,0xffffff9c);
    DAT_800cab14[0x87] = 3;
    *DAT_800cab14 = *DAT_800cab14 | 2;
    *DAT_800cab14 = *DAT_800cab14 | 8;
    pbVar2 = DAT_800cab14;
    pbVar2[0xc2] = 0;
    pbVar2[0xc3] = 0;
    pbVar2 = DAT_800cab14;
    pbVar2[0xc4] = 0x5a;
    pbVar2[0xc5] = 0;
    *(undefined **)(DAT_800cab14 + 4) = PTR_DAT_80133794;
  case 3:
    DAT_801fec18 = DAT_801fea48;
    (*DAT_801fea48)(DAT_800cab14 + 0xe4,3,3);
    sVar1 = *(short *)(DAT_800cab14 + 0xc4);
    *(short *)(DAT_800cab14 + 0xc4) = sVar1 + -1;
    if ((short)(sVar1 + -1) == 0) {
      DAT_800cab14[0x87] = 6;
      DAT_801fec18 = DAT_801feadc;
      (*DAT_801feadc)((DAT_800cab14[0x8a] >> 3) * '\x02' + '\b',0xf2,DAT_800cab14[0x8d],
                      DAT_800cab14 + 0xb8);
    }
    break;
  case 6:
    DAT_801fec18 = DAT_801feb38;
    (*DAT_801feb38)(&DAT_800c86bc,DAT_800cab14[0x163]);
    DAT_801fec18 = DAT_801feae0;
    (*DAT_801feae0)((DAT_800cab14[0x8a] >> 3) * '\x02' + '\b');
  }
  return;
}

// caseD_0 @ 801146b4
void switchD_801146ac::caseD_0(void)

{
  char cVar1;
  int unaff_s8;
  
  *(undefined2 *)(DAT_800cab14 + 0xc2) = 0;
  *(undefined1 *)(DAT_800cab14 + 0x87) = 1;
  *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
  *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
  *(undefined2 *)(DAT_800cab14 + 0xc4) = 0x1e;
  *(undefined1 *)(DAT_800cab14 + 0x8c) = 3;
  *(undefined4 *)(unaff_s8 + 0x18) = *(undefined4 *)(DAT_800cab14 + 0x98);
  DAT_801fec18 = DAT_801fea40;
  (*DAT_801fea40)(*(undefined4 *)(unaff_s8 + 0x18),0x1e,0x1e,3);
  DAT_801fec18 = DAT_801fea40;
  (*DAT_801fea40)(*(int *)(unaff_s8 + 0x18) + 0x934,0x1e,0x1e,3);
  DAT_1f8003d8 = 0;
  DAT_1f8003d4 = 0;
  DAT_1f8003d0 = 0;
  DAT_801fec18 = DAT_801fea3c;
  (*DAT_801fea3c)(0,8,0,*(int *)(unaff_s8 + 0x18) + 0x44);
  DAT_801fec18 = DAT_801fea3c;
  (*DAT_801fea3c)(0,8,0,*(int *)(unaff_s8 + 0x18) + 0x978);
  DAT_801fec18 = DAT_801feb38;
  (*DAT_801feb38)(&DAT_800c86bc,*(undefined1 *)(DAT_800cab14 + 0x163));
  DAT_801fec18 = DAT_801feb2c;
  (*DAT_801feb2c)(5,0);
  DAT_1f80001c = 9;
  while (DAT_1f80001c = DAT_1f80001c + -1, DAT_1f80001c != 0) {
    if ((*(char *)(DAT_1f80001c * 0xf8 + *(int *)(unaff_s8 + 0x18) + 0x7c) != '\0') &&
       ((*(byte *)(DAT_1f80001c * 0xf8 + *(int *)(unaff_s8 + 0x18) + 0x7c) & 0x20) == 0)) {
      *(byte *)(DAT_1f80001c * 0xf8 + *(int *)(unaff_s8 + 0x18) + 0x7c) =
           *(byte *)(DAT_1f80001c * 0xf8 + *(int *)(unaff_s8 + 0x18) + 0x7c) | 0xc;
      *(byte *)(DAT_1f80001c * 0xf8 + *(int *)(unaff_s8 + 0x18) + 0xf8) =
           *(byte *)(DAT_1f80001c * 0xf8 + *(int *)(unaff_s8 + 0x18) + 0xf8) | 0x10;
    }
  }
  DAT_801fec18 = DAT_801fe9e4;
  cVar1 = (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),
                          *(undefined4 *)(DAT_800cab14 + 0x94),0x400);
  *(char *)(DAT_800cab14 + 0x87) = *(char *)(DAT_800cab14 + 0x87) + cVar1;
  return;
}

// caseD_1 @ 80114a30
void switchD_801146ac::caseD_1(void)

{
  char cVar1;
  
  DAT_801fec18 = DAT_801fe9e4;
  cVar1 = (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),
                          *(undefined4 *)(DAT_800cab14 + 0x94),0x400);
  *(char *)(DAT_800cab14 + 0x87) = *(char *)(DAT_800cab14 + 0x87) + cVar1;
  return;
}

// caseD_2 @ 80114a98
void switchD_801146ac::caseD_2(void)

{
  short sVar1;
  byte *pbVar2;
  
  DAT_801fec18 = DAT_801fea44;
  (*DAT_801fea44)(DAT_800cab14 + 0xe4,1,2,0xdf809f);
  DAT_801fec18 = DAT_801fea48;
  (*DAT_801fea48)(DAT_800cab14 + 0xe4,0xffffff9c,0xffffff9c);
  DAT_800cab14[0x87] = 3;
  *DAT_800cab14 = *DAT_800cab14 | 2;
  *DAT_800cab14 = *DAT_800cab14 | 8;
  pbVar2 = DAT_800cab14;
  pbVar2[0xc2] = 0;
  pbVar2[0xc3] = 0;
  pbVar2 = DAT_800cab14;
  pbVar2[0xc4] = 0x5a;
  pbVar2[0xc5] = 0;
  *(undefined **)(DAT_800cab14 + 4) = PTR_DAT_80133794;
  DAT_801fec18 = DAT_801fea48;
  (*DAT_801fea48)(DAT_800cab14 + 0xe4,3,3);
  sVar1 = *(short *)(DAT_800cab14 + 0xc4);
  *(short *)(DAT_800cab14 + 0xc4) = sVar1 + -1;
  if ((short)(sVar1 + -1) == 0) {
    DAT_800cab14[0x87] = 6;
    DAT_801fec18 = DAT_801feadc;
    (*DAT_801feadc)((DAT_800cab14[0x8a] >> 3) * '\x02' + '\b',0xf2,DAT_800cab14[0x8d],
                    DAT_800cab14 + 0xb8);
  }
  return;
}

// caseD_3 @ 80114b98
void switchD_801146ac::caseD_3(void)

{
  short sVar1;
  
  DAT_801fec18 = DAT_801fea48;
  (*DAT_801fea48)(DAT_800cab14 + 0xe4,3,3);
  sVar1 = *(short *)(DAT_800cab14 + 0xc4) + -1;
  *(short *)(DAT_800cab14 + 0xc4) = sVar1;
  if (sVar1 == 0) {
    *(undefined1 *)(DAT_800cab14 + 0x87) = 6;
    DAT_801fec18 = DAT_801feadc;
    (*DAT_801feadc)((*(byte *)(DAT_800cab14 + 0x8a) >> 3) * '\x02' + '\b',0xf2,
                    *(undefined1 *)(DAT_800cab14 + 0x8d),DAT_800cab14 + 0xb8);
  }
  return;
}

// caseD_6 @ 80114c8c
void switchD_801146ac::caseD_6(void)

{
  DAT_801fec18 = DAT_801feb38;
  (*DAT_801feb38)(&DAT_800c86bc,*(undefined1 *)(DAT_800cab14 + 0x163));
  DAT_801fec18 = DAT_801feae0;
  (*DAT_801feae0)((*(byte *)(DAT_800cab14 + 0x8a) >> 3) * '\x02' + '\b');
  return;
}

// WebSpinner_Sub13 @ 80114d20
/* [function] Leaf sub-handler called only from WebSpinner code (WebSpinner_WebShoot); role not yet
   confirmed. */

void WebSpinner_Sub13(void)

{
  short sVar1;
  byte *pbVar2;
  char cVar3;
  int iVar4;
  
  if ((DAT_800cab14[0x87] == 1) || (DAT_800cab14[0x87] == 3)) {
    if ((DAT_800cab14[0x8a] & 2) != 0) {
      iVar4 = *(int *)(DAT_800cab14 + 0x98);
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
    DAT_801fec18 = DAT_801feb38;
    (*DAT_801feb38)(&DAT_800c86bc,DAT_800cab14[0x163]);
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
    *DAT_800cab14 = *DAT_800cab14 | 2;
    *DAT_800cab14 = *DAT_800cab14 | 8;
    DAT_800cab14[0xbd] = 5;
    DAT_800cab14[0x87] = 3;
    DAT_800cab14[0xbe] = 0;
    DAT_800cab14[0xbf] = 0;
    DAT_800cab14[0x8a] = 0;
    pbVar2 = DAT_800cab14;
    pbVar2[0xf0] = 0x9f;
    pbVar2[0xf1] = 0x80;
    pbVar2 = DAT_800cab14;
    pbVar2[0x118] = 0x9f;
    pbVar2[0x119] = 0x80;
    DAT_800cab14[0xf2] = 0xdf;
    DAT_800cab14[0x11a] = 0xdf;
  case 3:
    *DAT_800cab14 = *DAT_800cab14 & 0x1f;
    *DAT_800cab14 = *DAT_800cab14 | 0x20;
    DAT_801fec18 = DAT_801fe9e4;
    (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),
                    0x400);
    break;
  case 4:
    DAT_800cab14[0xbd] = 5;
    DAT_800cab14[0x87] = 3;
    DAT_800cab14[0xbe] = 0;
    DAT_800cab14[0xbf] = 0;
    DAT_800cab14[0x8c] = 1;
    DAT_801fec18 = DAT_801feb2c;
    (*DAT_801feb2c)(5,0);
    DAT_801fec18 = DAT_801fea44;
    (*DAT_801fea44)(DAT_800cab14 + 0xe4,1,2,0xdf809f);
    DAT_801fec18 = DAT_801fea48;
    (*DAT_801fea48)(DAT_800cab14 + 0xe4,0xffffff9c,0xffffff9c);
    DAT_800cab14[0x87] = 5;
    pbVar2 = DAT_800cab14;
    pbVar2[0xc4] = 0x78;
    pbVar2[0xc5] = 0;
    pbVar2 = DAT_800cab14;
    pbVar2[0xc2] = 0;
    pbVar2[0xc3] = 0;
    *DAT_800cab14 = *DAT_800cab14 | 2;
    *DAT_800cab14 = *DAT_800cab14 | 8;
    *(undefined **)(DAT_800cab14 + 4) = PTR_DAT_80133794;
  case 5:
    DAT_801fec18 = DAT_801fea48;
    (*DAT_801fea48)(DAT_800cab14 + 0xe4,3,3);
    DAT_801fec18 = DAT_801fe9e4;
    (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),
                    0x400);
    sVar1 = *(short *)(DAT_800cab14 + 0xc4);
    *(short *)(DAT_800cab14 + 0xc4) = sVar1 + -1;
    if ((short)(sVar1 + -1) == 0) {
      DAT_800cab14[0x87] = 6;
      DAT_801fec18 = DAT_801feadc;
      (*DAT_801feadc)((DAT_800cab14[0x8a] >> 3) * '\x02' + '\x04',0xf2,DAT_800cab14[0x8d],
                      DAT_800cab14 + 0xb8);
    }
    break;
  case 6:
    DAT_801fec18 = DAT_801feb38;
    (*DAT_801feb38)(&DAT_800c86bc,DAT_800cab14[0x163]);
    DAT_801fec18 = DAT_801feae0;
    (*DAT_801feae0)((DAT_800cab14[0x8a] >> 3) * '\x02' + '\x04');
  }
  return;
}

// caseD_0 @ 80115100
void switchD_801150f8::caseD_0(void)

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
  DAT_801fec18 = DAT_801feb38;
  (*DAT_801feb38)(&DAT_800c86bc,DAT_800cab14[0x163]);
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

// caseD_1 @ 801151a0
void switchD_801150f8::caseD_1(void)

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

// caseD_2 @ 80115270
void switchD_801150f8::caseD_2(void)

{
  byte *pbVar1;
  
  *DAT_800cab14 = *DAT_800cab14 | 2;
  *DAT_800cab14 = *DAT_800cab14 | 8;
  DAT_800cab14[0xbd] = 5;
  DAT_800cab14[0x87] = 3;
  DAT_800cab14[0xbe] = 0;
  DAT_800cab14[0xbf] = 0;
  DAT_800cab14[0x8a] = 0;
  pbVar1 = DAT_800cab14;
  pbVar1[0xf0] = 0x9f;
  pbVar1[0xf1] = 0x80;
  pbVar1 = DAT_800cab14;
  pbVar1[0x118] = 0x9f;
  pbVar1[0x119] = 0x80;
  DAT_800cab14[0xf2] = 0xdf;
  DAT_800cab14[0x11a] = 0xdf;
  *DAT_800cab14 = *DAT_800cab14 & 0x1f;
  *DAT_800cab14 = *DAT_800cab14 | 0x20;
  DAT_801fec18 = DAT_801fe9e4;
  (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),0x400)
  ;
  return;
}

// caseD_3 @ 80115360
void switchD_801150f8::caseD_3(void)

{
  *DAT_800cab14 = *DAT_800cab14 & 0x1f;
  *DAT_800cab14 = *DAT_800cab14 | 0x20;
  DAT_801fec18 = DAT_801fe9e4;
  (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),0x400)
  ;
  return;
}

// caseD_4 @ 801153e8
void switchD_801150f8::caseD_4(void)

{
  short sVar1;
  byte *pbVar2;
  
  DAT_800cab14[0xbd] = 5;
  DAT_800cab14[0x87] = 3;
  DAT_800cab14[0xbe] = 0;
  DAT_800cab14[0xbf] = 0;
  DAT_800cab14[0x8c] = 1;
  DAT_801fec18 = DAT_801feb2c;
  (*DAT_801feb2c)(5,0);
  DAT_801fec18 = DAT_801fea44;
  (*DAT_801fea44)(DAT_800cab14 + 0xe4,1,2,0xdf809f);
  DAT_801fec18 = DAT_801fea48;
  (*DAT_801fea48)(DAT_800cab14 + 0xe4,0xffffff9c,0xffffff9c);
  DAT_800cab14[0x87] = 5;
  pbVar2 = DAT_800cab14;
  pbVar2[0xc4] = 0x78;
  pbVar2[0xc5] = 0;
  pbVar2 = DAT_800cab14;
  pbVar2[0xc2] = 0;
  pbVar2[0xc3] = 0;
  *DAT_800cab14 = *DAT_800cab14 | 2;
  *DAT_800cab14 = *DAT_800cab14 | 8;
  *(undefined **)(DAT_800cab14 + 4) = PTR_DAT_80133794;
  DAT_801fec18 = DAT_801fea48;
  (*DAT_801fea48)(DAT_800cab14 + 0xe4,3,3);
  DAT_801fec18 = DAT_801fe9e4;
  (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),0x400)
  ;
  sVar1 = *(short *)(DAT_800cab14 + 0xc4);
  *(short *)(DAT_800cab14 + 0xc4) = sVar1 + -1;
  if ((short)(sVar1 + -1) == 0) {
    DAT_800cab14[0x87] = 6;
    DAT_801fec18 = DAT_801feadc;
    (*DAT_801feadc)((DAT_800cab14[0x8a] >> 3) * '\x02' + '\x04',0xf2,DAT_800cab14[0x8d],
                    DAT_800cab14 + 0xb8);
  }
  return;
}

// caseD_5 @ 80115558
void switchD_801150f8::caseD_5(void)

{
  short sVar1;
  
  DAT_801fec18 = DAT_801fea48;
  (*DAT_801fea48)(DAT_800cab14 + 0xe4,3,3);
  DAT_801fec18 = DAT_801fe9e4;
  (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),0x400)
  ;
  sVar1 = *(short *)(DAT_800cab14 + 0xc4) + -1;
  *(short *)(DAT_800cab14 + 0xc4) = sVar1;
  if (sVar1 == 0) {
    *(undefined1 *)(DAT_800cab14 + 0x87) = 6;
    DAT_801fec18 = DAT_801feadc;
    (*DAT_801feadc)((*(byte *)(DAT_800cab14 + 0x8a) >> 3) * '\x02' + '\x04',0xf2,
                    *(undefined1 *)(DAT_800cab14 + 0x8d),DAT_800cab14 + 0xb8);
  }
  return;
}

// caseD_6 @ 80115684
void switchD_801150f8::caseD_6(void)

{
  DAT_801fec18 = DAT_801feb38;
  (*DAT_801feb38)(&DAT_800c86bc,*(undefined1 *)(DAT_800cab14 + 0x163));
  DAT_801fec18 = DAT_801feae0;
  (*DAT_801feae0)((*(byte *)(DAT_800cab14 + 0x8a) >> 3) * '\x02' + '\x04');
  return;
}

// WebSpinner_Sub14 @ 80115718
/* [function] Leaf sub-handler called only from WebSpinner code (FUN_8011283c); role not yet
   confirmed. */

void WebSpinner_Sub14(byte param_1,int param_2)

{
  undefined2 uVar1;
  int iVar2;
  byte local_18;
  
  iVar2 = *(int *)(DAT_800cab14 + 0x98);
  DAT_801fec18 = DAT_801fe960;
  (*DAT_801fe960)(DAT_800cab14 + 0x72,DAT_800cab14 + 0x20);
  DAT_801fec18 = DAT_801feb14;
  (*DAT_801feb14)(DAT_800cab14 + 0x20,iVar2 + 0x24,&DAT_1f8003e0);
  if (param_2 != 0) {
    DAT_801fec18 = DAT_801feae4;
    DAT_1f8003d0 = param_2;
    DAT_1f8003d4 = param_2;
    DAT_1f8003d8 = param_2;
    (*DAT_801feae4)(&DAT_1f8003e0,&DAT_1f8003d0);
  }
  iVar2 = iVar2 + (uint)param_1 * 0x3e0 + 0x1f0;
  if ((*(byte *)(iVar2 + -0x7c) & 1) == 0) {
    *(undefined2 *)(DAT_800cab14 + 0xc2) = 0;
  }
  else {
    for (local_18 = 2; local_18 != 0; local_18 = local_18 - 1) {
      DAT_801fec18 = DAT_801feb4c;
      (*DAT_801feb4c)(&DAT_1f8003e0,iVar2 + (uint)local_18 * -0x7c + 0xa0);
    }
    DAT_1f8003f4 = DAT_1f8003f4 - *(int *)(iVar2 + 0x58);
    DAT_1f8003f8 = 0;
    DAT_1f8003fc = DAT_1f8003fc - *(int *)(iVar2 + 0x60);
    DAT_801fec18 = DAT_801fea50;
    (*DAT_801fea50)(&DAT_1f8003f4,&DAT_1f8003d0);
    DAT_801fec18 = DAT_801fea54;
    uVar1 = (*DAT_801fea54)(DAT_1f8003d0 + DAT_1f8003d8);
    *(undefined2 *)(DAT_800cab14 + 0xc2) = uVar1;
  }
  return;
}
