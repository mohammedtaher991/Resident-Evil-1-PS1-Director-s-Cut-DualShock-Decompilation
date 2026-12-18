// src/game/entities/Chimera.c - STAGE5.EXE stage overlay
// Resident Evil Director's Cut DualShock (PS1 NTSC-U) - Ghidra decompilation
// Author:  Mohammed Taher
// https://github.com/mohammedtaher991/Resident-Evil-1-PS1-Director-s-Cut-DualShock-Decompilation
// 75 functions
// Addresses are virtual addresses in the loaded program.

// Chimera_Init @ 80110a94
/* [function] State 0: spawn; variant/ceiling placement. */

void Chimera_Init(void)

{
  byte *pbVar1;
  byte bVar2;
  ushort uVar3;
  ushort uVar4;
  ushort uVar5;
  
  pbVar1 = DAT_800cab14;
  pbVar1[0x84] = 1;
  pbVar1[0x85] = 0;
  pbVar1 = DAT_800cab14;
  pbVar1[0x86] = 0;
  pbVar1[0x87] = 0;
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
  pbVar1 = DAT_800cab14;
  pbVar1[0x17e] = 0;
  pbVar1[0x17f] = 0;
  if (DAT_800cab14[2] == 3) {
    pbVar1 = DAT_800cab14;
    pbVar1[0x17e] = 1;
    pbVar1[0x17f] = 0;
    DAT_801fec18 = DAT_801fea18;
    bVar2 = (*DAT_801fea18)();
    DAT_800cab14[2] = bVar2 & 1;
  }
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
    pbVar1[0x73] = 0;
    pbVar1 = DAT_800cab14;
    pbVar1[0x76] = 0;
    pbVar1[0x77] = 8;
    pbVar1 = DAT_800cab14;
    pbVar1[0x38] = 0x18;
    pbVar1[0x39] = 0xe8;
    pbVar1[0x3a] = 0xff;
    pbVar1[0x3b] = 0xff;
    DAT_800cab14[2] = 2;
  }
  DAT_801fec18 = DAT_801fe9e0;
  (*DAT_801fe9e0)();
  DAT_1f80001c = 0x808080;
  DAT_1f8003cc = 0;
  DAT_1f8003ca = 0;
  DAT_1f8003c8 = 0;
  DAT_801fec18 = DAT_801fe9dc;
  (*DAT_801fe9dc)(&DAT_1f8003c8,DAT_800cab14 + 0xe4,0,0);
  DAT_801fec18 = DAT_801fea18;
  (*DAT_801fea18)();
  DAT_801fec18 = DAT_801fea18;
  uVar3 = (*DAT_801fea18)();
  DAT_801fec18 = DAT_801fea18;
  uVar4 = (*DAT_801fea18)();
  DAT_801fec18 = DAT_801fea18;
  uVar5 = (*DAT_801fea18)();
  *(ushort *)(DAT_800cab14 + 0x88) = ((uVar3 & 7) + (uVar4 & 7) + 0x28 + (uVar5 & 7)) * 2;
  DAT_800cab14[0xbe] = 0;
  DAT_800cab14[0xbf] = 0;
  DAT_800cab14[0xbd] = DAT_800cab14[2];
  DAT_801fec18 = DAT_801fe9e4;
  (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),0x40);
  *(undefined **)(DAT_800cab14 + 4) = PTR_DAT_8012dad0;
  pbVar1 = DAT_800cab14;
  pbVar1[0xca] = 0;
  pbVar1[0xcb] = 0;
  *DAT_800cab14 = *DAT_800cab14 & 0x1f;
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

// Chimera_Update @ 80110eb4
/* [function] Per-frame entry for Chimera: runs the state table, then the shared SCA hit-test, room
   collision, enemy/player collision and switch-zone shadow tail. */

void Chimera_Update(void)

{
  undefined1 uVar1;
  undefined2 uVar2;
  int iVar3;
  
  iVar3 = *(int *)(DAT_800cab14 + 0x98);
  if ((DAT_800cab00 & 4) != 0) {
    (*(code *)(&Chimera_DispatchTable)[*(byte *)(DAT_800cab14 + 0x84)])();
    DAT_801fec18 = DAT_801fe9e8;
    (*DAT_801fe9e8)(DAT_800cab14);
    DAT_801fec18 = DAT_801fe9ec;
    uVar2 = (*DAT_801fe9ec)(&DAT_800c5124,DAT_800cab14);
    *(undefined2 *)(DAT_800cab14 + 0x170) = uVar2;
    DAT_801fec18 = DAT_801fe9f0;
    (*DAT_801fe9f0)();
    *(byte *)(DAT_800cab14 + 0xdc) = *(byte *)(DAT_800cab14 + 0xdc) & 0xf7;
    DAT_801fec18 = DAT_801fe9f8;
    uVar2 = (*DAT_801fe9f8)(DAT_800cab14 + 0x34,*(undefined2 *)(*(int *)(DAT_800cab14 + 4) + 10));
    *(undefined2 *)(DAT_800cab14 + 0x176) = uVar2;
  }
  DAT_801fec18 = DAT_801fe9fc;
  uVar1 = (*DAT_801fe9fc)(DAT_800cab14 + 0x34,DAT_800cab0c);
  *(undefined1 *)(DAT_800cab14 + 3) = uVar1;
  if (*(char *)(DAT_800cab14 + 3) != '\0') {
    if (*(short *)(DAT_800cab14 + 0x174) == 0) {
      DAT_1f80000c = (*(int *)(iVar3 + 0x1d0) >> 4) + 800;
      if (0xfffff768U - *(int *)(iVar3 + 0x1d0) < 2000) {
        DAT_1f80000c = 600;
      }
      if (*(int *)(DAT_800cab14 + 0x38) < -0x17d4) {
        DAT_1f80000c = DAT_1f80000c + -200;
      }
      DAT_801fec18 = DAT_801feaec;
      (*DAT_801feaec)(DAT_800cab14 + 0xe4,DAT_1f80000c + 0x32,DAT_1f80000c + 200);
    }
    DAT_801fec18 = DAT_801fea00;
    (*DAT_801fea00)(DAT_800cab14 + 0x34,DAT_800cab14 + 0xe4,0,(int)*(short *)(DAT_800cab14 + 0x74));
  }
  return;
}

// Chimera_StateRun @ 80111208
/* [function] State 1: main AI driver. */

void Chimera_StateRun(void)

{
  byte *pbVar1;
  
  if ((DAT_800cab14[2] & 0x80) != 0) {
    return;
  }
  if (DAT_800cab14[0x85] == 0) {
    Chimera_Sub01();
  }
  else if (DAT_800cab14[0x85] != 1) goto LAB_80111284;
  Chimera_Sub00();
LAB_80111284:
  *DAT_800cab14 = *DAT_800cab14 & 0x1f;
  *DAT_800cab14 = *DAT_800cab14 | 0x40;
  DAT_801fec18 = DAT_801fea08;
  (*DAT_801fea08)(4000);
  if ((DAT_800cab14[2] != 0) && (DAT_800cab14[0x86] == 0)) {
    *DAT_800cab14 = *DAT_800cab14 & 0x1f;
    DAT_801fec18 = DAT_801fea08;
    (*DAT_801fea08)(4000);
  }
  if ((DAT_800cab14[2] & 2) != 0) {
    *DAT_800cab14 = *DAT_800cab14 & 0x1f;
    DAT_801fec18 = DAT_801feae8;
    (*DAT_801feae8)(5000);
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

// Chimera_HitDispatch @ 801114e4
/* [function] State 2: hit-reaction layer. */

void Chimera_HitDispatch(void)

{
  uint uVar1;
  
  if (*(char *)(DAT_800cab14 + 0x85) == '\0') {
    *(undefined1 *)(DAT_800cab14 + 0x86) =
         *(undefined1 *)
          ((int)&PTR_Chimera_DeathDispatch_8012dae4 + (*(byte *)(DAT_800cab14 + 0x8a) & 7) + 3);
    DAT_801fec18 = DAT_801fea1c;
    uVar1 = (*DAT_801fea1c)(&DAT_800c5158,0x400);
    *(byte *)(DAT_800cab14 + 0x86) = *(char *)(DAT_800cab14 + 0x86) + ((byte)(uVar1 >> 10) & 1);
    *(undefined1 *)(DAT_800cab14 + 0x85) = 1;
    *(undefined1 *)(DAT_800cab14 + 0x87) = 0;
  }
  switch(*(undefined1 *)(DAT_800cab14 + 0x86)) {
  case 0:
    *(undefined1 *)(DAT_800cab14 + 0xbd) = 0xd;
    Chimera_Sub02();
    break;
  case 1:
    *(undefined1 *)(DAT_800cab14 + 0xbd) = 0xc;
    Chimera_Sub02();
    break;
  case 2:
  case 3:
    *(undefined1 *)(DAT_800cab14 + 0xbd) = 0xf;
    if (*(char *)(DAT_800cab14 + 2) != '\0') {
      *(undefined1 *)(DAT_800cab14 + 0xbd) = 6;
    }
    Chimera_Sub02();
    break;
  case 4:
  case 5:
    *(undefined1 *)(DAT_800cab14 + 0xbd) = 0xb;
    Chimera_Sub03();
  }
  return;
}

// caseD_0 @ 80111600
void switchD_801115f8::caseD_0(void)

{
  *(undefined1 *)(DAT_800cab14 + 0xbd) = 0xd;
  Chimera_Sub02();
  return;
}

// caseD_1 @ 80111620
void switchD_801115f8::caseD_1(void)

{
  *(undefined1 *)(DAT_800cab14 + 0xbd) = 0xc;
  Chimera_Sub02();
  return;
}

// caseD_2 @ 80111640
void switchD_801115f8::caseD_2(void)

{
  *(undefined1 *)(DAT_800cab14 + 0xbd) = 0xf;
  if (*(char *)(DAT_800cab14 + 2) != '\0') {
    *(undefined1 *)(DAT_800cab14 + 0xbd) = 6;
  }
  Chimera_Sub02();
  return;
}

// caseD_4 @ 8011168c
void switchD_801115f8::caseD_4(void)

{
  *(undefined1 *)(DAT_800cab14 + 0xbd) = 0xb;
  Chimera_Sub03();
  return;
}

// Chimera_DeathDispatch @ 801116c4
/* [function] State 3: death layer. */

void Chimera_DeathDispatch(void)

{
  byte bVar1;
  uint uVar2;
  
  if (*(char *)(DAT_800cab14 + 0x85) == '\0') {
    DAT_801fec18 = DAT_801fea1c;
    uVar2 = (*DAT_801fea1c)(&DAT_800c5158,0x400);
    *(byte *)(DAT_800cab14 + 0x86) = (byte)(uVar2 >> 10) & 1;
    *(undefined1 *)(DAT_800cab14 + 0x85) = 1;
    *(undefined1 *)(DAT_800cab14 + 0x87) = 0;
    if ((*(byte *)(DAT_800cab14 + 2) & 2) != 0) {
      *(undefined1 *)(DAT_800cab14 + 0x86) = 4;
    }
  }
  bVar1 = *(byte *)(DAT_800cab14 + 0x86);
  if (bVar1 == 1) {
    *(undefined1 *)(DAT_800cab14 + 0xbd) = 0xc;
    Chimera_Sub04();
  }
  else if (bVar1 < 2) {
    if (bVar1 == 0) {
      *(undefined1 *)(DAT_800cab14 + 0xbd) = 0xb;
      Chimera_Sub04();
    }
  }
  else if (bVar1 == 4) {
    *(undefined1 *)(DAT_800cab14 + 0xbd) = 0xb;
    Chimera_Sub05();
  }
  return;
}

// Chimera_Sub00 @ 80111848
/* [function] Leaf sub-handler called only from Chimera code (Chimera_StateRun); role not yet
   confirmed. */

void Chimera_Sub00(void)

{
  DAT_801fec18 = DAT_801fea28;
  DAT_1f80001c = (*DAT_801fea28)();
  if (DAT_1f80001c >> 1 == 0) {
    *(ushort *)(DAT_800cab14 + 0x16e) = *(ushort *)(DAT_800cab14 + 0x16e) & 0xfffe;
    *(ushort *)(DAT_800cab14 + 0x16e) = *(ushort *)(DAT_800cab14 + 0x16e) | (ushort)DAT_1f80001c & 1
    ;
  }
  (*(code *)(&Chimera_BehaviourTable)[*(byte *)(DAT_800cab14 + 0x86)])();
  return;
}

// Chimera_Sub01 @ 8011196c
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [function] Leaf sub-handler called only from Chimera code (Chimera_StateRun); role not yet
   confirmed. */

void Chimera_Sub01(void)

{
  int iVar1;
  int iVar2;
  
  iVar1 = _DAT_800c5158 - *(int *)(DAT_800cab14 + 0x34);
  if (iVar1 < 0) {
    iVar1 = -iVar1;
  }
  iVar2 = _DAT_800c5160 - *(int *)(DAT_800cab14 + 0x3c);
  if (iVar2 < 0) {
    iVar2 = -iVar2;
  }
  DAT_1f800000 = iVar1 + iVar2;
  (*(code *)(&PTR_Chimera_BrainA_8012db28)[*(byte *)(DAT_800cab14 + 2)])();
  return;
}

// Chimera_BrainA @ 80111a34
/* [function] Behaviour 14: variant 0 brain. */

void Chimera_BrainA(void)

{
  char cVar1;
  undefined1 uVar2;
  ushort uVar3;
  int iVar4;
  
  cVar1 = *(char *)(DAT_800cab14 + 0x86);
  uVar2 = *(undefined1 *)(DAT_800cab14 + 0x87);
  if ((*(ushort *)(DAT_800cab14 + 0x16e) & 1) != 0) {
    *(undefined1 *)(DAT_800cab14 + 0x85) = 0;
    *(undefined1 *)(DAT_800cab14 + 0x86) = 1;
    if (cVar1 != '\x01') {
      *(undefined1 *)(DAT_800cab14 + 0xbd) = 9;
      *(undefined2 *)(DAT_800cab14 + 0xc2) = 0xb4;
      *(undefined1 *)(DAT_800cab14 + 0x87) = 0;
    }
  }
  DAT_801fec18 = DAT_801fea0c;
  iVar4 = (*DAT_801fea0c)(0x200,0x5dc,&DAT_800c5158);
  if (iVar4 != 0) {
    DAT_801fec18 = DAT_801fea10;
    iVar4 = (*DAT_801fea10)(&DAT_800c5158);
    if ((iVar4 == 0) && (DAT_800c51ae == 0)) {
      *(undefined1 *)(DAT_800cab14 + 0x85) = 1;
      *(undefined2 *)(DAT_800cab14 + 0x86) = 7;
      if (*(short *)(DAT_800cab14 + 0x17e) == 0) {
        DAT_801fec18 = DAT_801fea2c;
        iVar4 = (*DAT_801fea2c)(&DAT_800c5124);
        if (iVar4 == 0) {
          return;
        }
        *(undefined2 *)(DAT_800cab14 + 0x86) = 0xc;
        return;
      }
      *(undefined2 *)(DAT_800cab14 + 0x86) = 0xc;
      if (*(short *)(DAT_800cab14 + 0x172) == 0) {
        return;
      }
      *(undefined1 *)(DAT_800cab14 + 0x86) = 5;
      *(undefined1 *)(DAT_800cab14 + 0x87) = uVar2;
      if (cVar1 == '\x05') {
        return;
      }
      *(undefined1 *)(DAT_800cab14 + 0x87) = 0;
      return;
    }
  }
  if ((((*(ushort *)(DAT_800cab14 + 0x16e) & 1) == 0) && (DAT_1f800000 < 6000)) ||
     (0x14 < *(short *)(DAT_800cab14 + 0x178))) {
    *(undefined1 *)(DAT_800cab14 + 0x85) = 1;
    *(undefined2 *)(DAT_800cab14 + 0x86) = 0xb;
    *(undefined2 *)(DAT_800cab14 + 0x178) = 0;
  }
  if ((DAT_800c51a8._2_1_ == '\x14') && (2000 < DAT_1f800000)) {
    DAT_801fec18 = DAT_801fea2c;
    iVar4 = (*DAT_801fea2c)(&DAT_800c5124);
    if ((iVar4 == 0) && (DAT_800c51a8._3_1_ == '\0')) {
      *(undefined1 *)(DAT_800cab14 + 0x85) = 1;
      DAT_801fec18 = DAT_801fea18;
      uVar3 = (*DAT_801fea18)();
      *(ushort *)(DAT_800cab14 + 0x86) = (uVar3 & 1) * 4 + 7;
      if (*(short *)(DAT_800cab14 + 0x17e) != 0) {
        *(undefined2 *)(DAT_800cab14 + 0x86) = 0xb;
      }
    }
  }
  if ((DAT_800c51ae & 0x80) != 0) {
    *(undefined1 *)(DAT_800cab14 + 0x85) = 1;
    *(undefined2 *)(DAT_800cab14 + 0x86) = 0xd;
  }
  return;
}

// Chimera_BrainB @ 80111ebc
/* [function] Behaviour 15: variant 1 brain. */

void Chimera_BrainB(void)

{
  char cVar1;
  undefined1 uVar2;
  int iVar3;
  uint uVar4;
  
  cVar1 = *(char *)(DAT_800cab14 + 0x86);
  uVar2 = *(undefined1 *)(DAT_800cab14 + 0x87);
  if ((*(ushort *)(DAT_800cab14 + 0x16e) & 1) != 0) {
    *(undefined1 *)(DAT_800cab14 + 0x85) = 0;
    *(undefined1 *)(DAT_800cab14 + 0x86) = 1;
    if (cVar1 != '\x01') {
      *(undefined1 *)(DAT_800cab14 + 0x87) = 0;
      if (5000 < DAT_1f800000) {
        *(undefined2 *)(DAT_800cab14 + 0x17a) = 1;
      }
      *(undefined1 *)(DAT_800cab14 + 0xbd) = 3;
      *(undefined2 *)(DAT_800cab14 + 0xc2) = 100;
      if (*(short *)(DAT_800cab14 + 0x17a) != 0) {
        *(undefined1 *)(DAT_800cab14 + 0xbd) = 2;
        *(undefined2 *)(DAT_800cab14 + 0xc2) = 200;
      }
    }
  }
  DAT_801fec18 = DAT_801fea0c;
  iVar3 = (*DAT_801fea0c)(0x200,0x5dc,&DAT_800c5158);
  if (iVar3 != 0) {
    DAT_801fec18 = DAT_801fea10;
    iVar3 = (*DAT_801fea10)(&DAT_800c5158);
    if ((iVar3 == 0) && (DAT_800c51ae == 0)) {
      DAT_801fec18 = DAT_801fea18;
      uVar4 = (*DAT_801fea18)();
      if ((uVar4 & 1) != 0) {
        *(undefined1 *)(DAT_800cab14 + 0x85) = 1;
        *(undefined2 *)(DAT_800cab14 + 0x86) = 8;
        DAT_801fec18 = DAT_801fea2c;
        iVar3 = (*DAT_801fea2c)(&DAT_800c5124);
        if (iVar3 != 0) {
          *(undefined2 *)(DAT_800cab14 + 0x86) = 0xc;
        }
        if (*(short *)(DAT_800cab14 + 0x17e) != 0) {
          if (*(short *)(DAT_800cab14 + 0x172) == 0) {
            if (*(short *)(DAT_800cab14 + 0x170) != 0) {
              *(undefined2 *)(DAT_800cab14 + 0x86) = 8;
            }
          }
          else {
            *(undefined1 *)(DAT_800cab14 + 0x86) = 5;
            *(undefined1 *)(DAT_800cab14 + 0x87) = uVar2;
            if (cVar1 != '\x05') {
              *(undefined1 *)(DAT_800cab14 + 0x87) = 0;
            }
          }
        }
        *(undefined2 *)(DAT_800cab14 + 0x17a) = 0;
        return;
      }
    }
  }
  if ((((*(ushort *)(DAT_800cab14 + 0x16e) & 1) == 0) && (DAT_1f800000 < 8000)) ||
     (0x14 < *(short *)(DAT_800cab14 + 0x178))) {
    *(undefined1 *)(DAT_800cab14 + 0x85) = 1;
    *(undefined2 *)(DAT_800cab14 + 0x86) = 2;
    *(undefined1 *)(DAT_800cab14 + 0xbd) = 3;
    *(undefined2 *)(DAT_800cab14 + 0x16c) = 0x20;
    if ((DAT_1f800000 < 4000) || (*(short *)(DAT_800cab14 + 0x17a) != 0)) {
      *(undefined1 *)(DAT_800cab14 + 0xbd) = 2;
      *(undefined2 *)(DAT_800cab14 + 0x16c) = 0x40;
    }
    *(undefined2 *)(DAT_800cab14 + 0x178) = 0;
    *(undefined2 *)(DAT_800cab14 + 0x17a) = 0;
  }
  if ((*(ushort *)(DAT_800cab14 + 0x16e) & 1) != 0) {
    DAT_801fec18 = DAT_801fea2c;
    iVar3 = (*DAT_801fea2c)(&DAT_800c5124);
    if ((iVar3 == 0) && (6000 < DAT_1f800000)) {
      DAT_801fec18 = DAT_801fea1c;
      iVar3 = (*DAT_801fea1c)(&DAT_800c5158,0x40);
      if ((iVar3 == 0) && (DAT_800c51a8._2_1_ == '\x13')) {
        *(undefined1 *)(DAT_800cab14 + 0x85) = 1;
        *(undefined2 *)(DAT_800cab14 + 0x86) = 0xb;
        *(undefined2 *)(DAT_800cab14 + 0x17a) = 0;
      }
    }
  }
  if ((DAT_800c51ae & 0x80) != 0) {
    *(undefined1 *)(DAT_800cab14 + 0x85) = 1;
    *(undefined2 *)(DAT_800cab14 + 0x86) = 0xd;
  }
  return;
}

// Chimera_BrainC @ 801124c4
/* [function] Behaviour 16: variant 2 ceiling brain. */

void Chimera_BrainC(void)

{
  char cVar1;
  int iVar2;
  
  cVar1 = *(char *)(DAT_800cab14 + 0x86);
  *(short *)(DAT_800cab14 + 0x74) = *(short *)(DAT_800cab14 + 0x74) + 0x800;
  if ((*(ushort *)(DAT_800cab14 + 0x16e) & 1) == 0) {
    *(undefined1 *)(DAT_800cab14 + 0x85) = 0;
    *(undefined1 *)(DAT_800cab14 + 0x86) = 9;
    if ((cVar1 != '\t') && (*(undefined1 *)(DAT_800cab14 + 0x87) = 0, 3000 < DAT_1f800000)) {
      *(undefined2 *)(DAT_800cab14 + 0x17a) = 1;
    }
  }
  if (((*(ushort *)(DAT_800cab14 + 0x16e) & 1) != 0) || (0x1e < *(short *)(DAT_800cab14 + 0x178))) {
    *(undefined1 *)(DAT_800cab14 + 0x85) = 1;
    *(undefined2 *)(DAT_800cab14 + 0x86) = 10;
    *(undefined1 *)(DAT_800cab14 + 0xbd) = 3;
    *(undefined2 *)(DAT_800cab14 + 0x16c) = 0x20;
    if ((DAT_1f800000 < 4000) || (*(short *)(DAT_800cab14 + 0x17a) != 0)) {
      *(undefined1 *)(DAT_800cab14 + 0xbd) = 2;
      *(undefined2 *)(DAT_800cab14 + 0x16c) = 0x40;
    }
    *(undefined2 *)(DAT_800cab14 + 0x178) = 0;
    *(undefined2 *)(DAT_800cab14 + 0x17a) = 0;
  }
  if (((*(short *)(DAT_800cab14 + 0x172) == 0) && (DAT_1f800000 < 2000)) && (DAT_800c51ae == 0)) {
    *(undefined1 *)(DAT_800cab14 + 0x85) = 1;
    *(undefined2 *)(DAT_800cab14 + 0x86) = 3;
    DAT_801fec18 = DAT_801fea2c;
    iVar2 = (*DAT_801fea2c)(&DAT_800c5124);
    if (iVar2 != 0) {
      *(undefined2 *)(DAT_800cab14 + 0x86) = 6;
    }
    *(undefined2 *)(DAT_800cab14 + 0x17a) = 0;
  }
  if (15000 < DAT_1f800000) {
    DAT_801fec18 = DAT_801fea1c;
    iVar2 = (*DAT_801fea1c)(&DAT_800c5158,0x200);
    if (iVar2 == 0) {
      *(undefined1 *)(DAT_800cab14 + 0x85) = 1;
      *(undefined2 *)(DAT_800cab14 + 0x86) = 6;
      *(undefined2 *)(DAT_800cab14 + 0x17a) = 0;
    }
  }
  if ((DAT_800c51ae & 0x80) != 0) {
    *(undefined1 *)(DAT_800cab14 + 0x85) = 1;
    *(undefined2 *)(DAT_800cab14 + 0x86) = 0xd;
  }
  *(short *)(DAT_800cab14 + 0x74) = *(short *)(DAT_800cab14 + 0x74) + -0x800;
  return;
}

// Chimera_BehaviorIdle @ 801128f0
/* [function] Behaviour 0: idle by variant. */

void Chimera_BehaviorIdle(void)

{
  (*(code *)(&Chimera_IdleVariantTable)[*(byte *)(DAT_800cab14 + 2)])();
  return;
}

// Chimera_IdleVariant01 @ 8011295c
/* [function] Idle variant 0/1: shared floor idle. */

void Chimera_IdleVariant01(void)

{
  if (*(char *)(DAT_800cab14 + 0x87) == '\0') {
    *(undefined1 *)(DAT_800cab14 + 0x87) = 1;
    *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbd) = *(undefined1 *)(DAT_800cab14 + 2);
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

// Chimera_IdleVariant2 @ 80112a54
/* [function] Idle variant 2. */

void Chimera_IdleVariant2(void)

{
  short sVar1;
  ushort uVar2;
  
  if (*(char *)(DAT_800cab14 + 0x87) == '\0') {
    *(undefined1 *)(DAT_800cab14 + 0x87) = 1;
    *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbd) = 1;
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
    *(undefined2 *)(DAT_800cab14 + 0x86) = 0;
  }
  return;
}

// Chimera_BehaviorWalk @ 80112c00
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [function] Behaviour 1: walk toward the player. */

void Chimera_BehaviorWalk(void)

{
  short sVar1;
  
  if ((*(ushort *)(DAT_800cab14 + 0x16e) & 1) == 0) {
    DAT_801fec18 = DAT_801fea1c;
    sVar1 = (*DAT_801fea1c)(&DAT_800c5158,0x10);
    *(ushort *)(DAT_800cab14 + 0x74) =
         *(short *)(DAT_800cab14 + 0x74) + (*(ushort *)(DAT_800cab14 + 0x16e) & 1) * sVar1;
  }
  else {
    DAT_801fec18 = DAT_801feb54;
    (*DAT_801feb54)(_DAT_800c5158,_DAT_800c5160,DAT_800cab14 + 0x166,DAT_800cab14 + 0x168);
    DAT_1f8003d0 = (int)*(short *)(DAT_800cab14 + 0x166);
    DAT_1f8003d8 = (int)*(short *)(DAT_800cab14 + 0x168);
    DAT_1f8003d4 = 0;
    DAT_801fec18 = DAT_801fea24;
    (*DAT_801fea24)(&DAT_1f8003d0,0x40);
  }
  Chimera_BehaviourWalkTimeout();
  DAT_801fec18 = DAT_801fea20;
  (*DAT_801fea20)(0);
  DAT_1f80000c = 0;
  if (((uint)*(byte *)(DAT_800cab14 + 0xbe) % 6 == 0) && (*(char *)(DAT_800cab14 + 0xbd) == '\x02'))
  {
    DAT_801fec18 = DAT_801feb2c;
    (*DAT_801feb2c)(0,0);
  }
  if (((uint)*(byte *)(DAT_800cab14 + 0xbe) % 10 == 0) && (*(char *)(DAT_800cab14 + 0xbd) == '\x03')
     ) {
    DAT_801fec18 = DAT_801feb2c;
    (*DAT_801feb2c)(DAT_1f80000c,0);
  }
  if (((uint)*(byte *)(DAT_800cab14 + 0xbe) % 0xf == 0) && (*(char *)(DAT_800cab14 + 0xbd) == '\t'))
  {
    DAT_801fec18 = DAT_801feb2c;
    (*DAT_801feb2c)(DAT_1f80000c,0);
  }
  return;
}

// Chimera_BehaviourWalkTimeout @ 80112f34
/* [function] Chimera walk timeout (PC chimera_walk_timeout): random dwell scaled by the behaviour
   index, then Joint_move with the player attack latch. */

void Chimera_BehaviourWalkTimeout(void)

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
  DAT_801fec18 = DAT_801fe9e4;
  (*DAT_801fe9e4)(DAT_800c51ae,*(undefined4 *)(DAT_800cab14 + 0x90),
                  *(undefined4 *)(DAT_800cab14 + 0x94),0x400);
  sVar1 = *(short *)(DAT_800cab14 + 0xc4);
  *(short *)(DAT_800cab14 + 0xc4) = sVar1 + -1;
  if (sVar1 == 0) {
    *(undefined1 *)(DAT_800cab14 + 0x85) = 0;
    *(undefined2 *)(DAT_800cab14 + 0x86) = 0;
  }
  return;
}

// Chimera_BehaviorTurn @ 801130f0
/* [function] Behaviour 2: timed turn toward the player. */

void Chimera_BehaviorTurn(void)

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
      *(undefined2 *)(DAT_800cab14 + 0x86) = 0;
      if ((*(ushort *)(DAT_800cab14 + 0x16e) & 1) != 0) {
        *(undefined2 *)(DAT_800cab14 + 0x17a) = 1;
      }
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
    *(undefined1 *)(DAT_800cab14 + 0x87) = 1;
    DAT_801fec18 = DAT_801fea18;
    uVar3 = (*DAT_801fea18)();
    *(ushort *)(DAT_800cab14 + 0xc4) = (uVar3 & 0x1f) + 0x50;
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

// Chimera_BehaviorSwipe @ 8011338c
/* [function] Behaviour 3: double-claw swipe. */

void Chimera_BehaviorSwipe(void)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  
  bVar1 = *(byte *)(DAT_800cab14 + 0x87);
  if (bVar1 != 1) {
    if (1 < bVar1) {
      if (bVar1 != 2) {
        return;
      }
      *(undefined1 *)(DAT_800cab14 + 0x85) = 0;
      *(undefined2 *)(DAT_800cab14 + 0x86) = 0;
      *(undefined2 *)(DAT_800cab14 + 0x172) = 0x3c;
      return;
    }
    if (bVar1 != 0) {
      return;
    }
    *(undefined1 *)(DAT_800cab14 + 0x87) = 1;
    *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbd) = 8;
    *(undefined1 *)(DAT_800cab14 + 0x8c) = 3;
    DAT_801fec18 = DAT_801feb2c;
    (*DAT_801feb2c)(3,0);
  }
  iVar3 = *(int *)(DAT_800cab14 + 0x98);
  DAT_1f8003d4 = *(undefined4 *)(DAT_801fec10 + 0x18);
  DAT_1f8003d8 = *(undefined4 *)(DAT_801fec10 + 0x1c);
  DAT_1f8003dc = *(undefined4 *)(DAT_801fec10 + 0x20);
  DAT_1f8003d0 = 100;
  DAT_801fec18 = DAT_801feaf4;
  DAT_1f800004 = (*DAT_801feaf4)(iVar3 + 0x32c,&DAT_1f8003d0,800,&DAT_800c5158);
  DAT_801fec18 = DAT_801feaf4;
  DAT_1f800008 = (*DAT_801feaf4)(iVar3 + 0x51c,&DAT_1f8003d0,800,&DAT_800c5158);
  DAT_801fec18 = DAT_801fea10;
  iVar2 = (*DAT_801fea10)(&DAT_800c5158);
  if ((((iVar2 == 0) && (DAT_800c51ae == '\0')) && ((DAT_1f800004 != 0 || (DAT_1f800008 != 0)))) &&
     ((byte)(*(char *)(DAT_800cab14 + 0xbe) - 7U) < 6)) {
    DAT_1f8003d0 = 0;
    DAT_1f8003d4 = 0xfffff628;
    DAT_1f8003d8 = 0;
    DAT_801fec18 = DAT_801fea3c;
    (*DAT_801fea3c)(0,0,0x200,&DAT_800c5144,&DAT_1f8003d0,0);
    DAT_800c51ac = DAT_800c51ac + -0x14;
    DAT_801fec18 = DAT_801fea2c;
    DAT_1f800008 = (*DAT_801fea2c)(&DAT_800c5124);
    DAT_800c51ae = (char)DAT_1f800008 + '\x01';
    DAT_800c51a8._2_1_ = (char)DAT_1f800008 + 'f';
    DAT_801fec18 = DAT_801feaa0;
    (*DAT_801feaa0)(3,DAT_800c51ae,0,&DAT_800c5158);
    DAT_801fec18 = DAT_801feb2c;
    (*DAT_801feb2c)(5,0);
    DAT_801fec18 = DAT_801febbc;
    (*DAT_801febbc)(8,0);
    DAT_801fec18 = DAT_801febc0;
    (*DAT_801febc0)(5,0xfa,4);
    DAT_1f8003d0 = *(undefined4 *)(DAT_801fec10 + 0x14);
    DAT_1f8003d4 = *(undefined4 *)(DAT_801fec10 + 0x18);
    DAT_1f8003d8 = *(undefined4 *)(DAT_801fec10 + 0x1c);
    DAT_1f8003dc = *(undefined4 *)(DAT_801fec10 + 0x20);
    if (DAT_1f800004 != 0) {
      DAT_1f8003d0 = 100;
      DAT_801fec18 = DAT_801fea3c;
      (*DAT_801fea3c)(0,0,0,iVar3 + 0x32c,&DAT_1f8003d0,0);
      DAT_1f8003d0 = 300;
      DAT_801fec18 = DAT_801fea3c;
      (*DAT_801fea3c)(0,0,0,iVar3 + 0x32c,&DAT_1f8003d0,0);
      DAT_801fec18 = DAT_801feac0;
      (*DAT_801feac0)(iVar3 + 0x2e8,0,0x40,0x90);
    }
    if (DAT_1f800008 != 0) {
      DAT_1f8003d0 = 100;
      DAT_801fec18 = DAT_801fea3c;
      (*DAT_801fea3c)(0,0,0,iVar3 + 0x51c,&DAT_1f8003d0,0);
      DAT_1f8003d0 = 300;
      DAT_801fec18 = DAT_801fea3c;
      (*DAT_801fea3c)(0,0,0,iVar3 + 0x51c,&DAT_1f8003d0,0);
      DAT_801fec18 = DAT_801feac0;
      (*DAT_801feac0)(iVar3 + 0x4d8,0x90,0x50,0x10);
    }
  }
  DAT_801fec18 = DAT_801fe9e4;
  iVar2 = (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),
                          *(undefined4 *)(DAT_800cab14 + 0x94),0x400);
  if (iVar2 != 0) {
    *(undefined1 *)(DAT_800cab14 + 0x87) = 2;
  }
  return;
}

// Chimera_BehaviorGrabHold @ 801139f4
/* [function] Behaviour 4: grab and maul. */

void Chimera_BehaviorGrabHold(void)

{
  byte bVar1;
  short sVar2;
  int iVar3;
  byte *pbVar4;
  
  bVar1 = DAT_800cab14[0x87];
  if (bVar1 != 1) {
    if (1 < bVar1) {
      if (bVar1 != 2) {
        return;
      }
      DAT_800cab14[0x8a] = 0;
      DAT_800cab14[2] = 1;
      DAT_800cab14[0x85] = 1;
      pbVar4 = DAT_800cab14;
      pbVar4[0x86] = 7;
      pbVar4[0x87] = 0;
      if (*(short *)(DAT_800cab14 + 0x17e) == 0) {
        return;
      }
      pbVar4 = DAT_800cab14;
      pbVar4[0x86] = 5;
      pbVar4[0x87] = 0;
      *DAT_800cab14 = *DAT_800cab14 & 0xfd;
      pbVar4 = DAT_800cab14;
      pbVar4[0x172] = 0x5a;
      pbVar4[0x173] = 0;
      return;
    }
    if (bVar1 != 0) {
      return;
    }
    DAT_800cab14[0xbe] = 10;
    DAT_800cab14[0xbf] = 0;
    DAT_800cab14[0x87] = 1;
    DAT_800cab14[0x8c] = 0;
    *(undefined2 *)(DAT_800cab14 + 0x74) = DAT_800c5198;
    pbVar4 = DAT_800cab14;
    pbVar4[0x38] = 0;
    pbVar4[0x39] = 0;
    pbVar4[0x3a] = 0;
    pbVar4[0x3b] = 0;
    *DAT_800cab14 = *DAT_800cab14 | 2;
    pbVar4 = DAT_800cab14;
    pbVar4[0x17c] = 0x5a;
    pbVar4[0x17d] = 0;
    DAT_800cab14[0xbd] = 5;
    *(undefined2 *)(DAT_800cab14 + 0xc6) = DAT_800c5158;
    *(undefined2 *)(DAT_800cab14 + 200) = DAT_800c5160;
    DAT_800c51ea = DAT_800c5158;
    DAT_800c51ec = DAT_800c5160;
    DAT_800cab14[0x8a] = 1;
    DAT_800c51ae = 1;
    DAT_800c51a8._0_2_ = 0x906;
    DAT_800c51a8._2_2_ = 0;
    DAT_801fec18 = DAT_801febc0;
    (*DAT_801febc0)(0x14,0xb4,0);
  }
  DAT_801fec18 = DAT_801fea34;
  (*DAT_801fea34)(DAT_800cab14,*(undefined4 *)(DAT_800cab14 + 0x90),
                  *(undefined4 *)(DAT_800cab14 + 0x94));
  DAT_801fec18 = DAT_801fe9e4;
  iVar3 = (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),
                          *(undefined4 *)(DAT_800cab14 + 0x94),0x400);
  if (iVar3 != 0) {
    DAT_800cab14[0x87] = 2;
  }
  DAT_800cab14[0xbc] = DAT_800cab14[0xbc] + 1;
  if (DAT_800cab14[0xbe] == 0x22) {
    DAT_1f8003d0 = 800;
    DAT_1f8003d4 = 0xfffff8e4;
    DAT_1f8003d8 = 0;
    DAT_801fec18 = DAT_801fea3c;
    (*DAT_801fea3c)(0,0,0x200,&DAT_800c5144,&DAT_1f8003d0,0);
    DAT_801fec18 = DAT_801feaa0;
    (*DAT_801feaa0)(3,1,0,&DAT_800c5158);
    DAT_801fec18 = DAT_801feb2c;
    (*DAT_801feb2c)(6,0);
    iVar3 = *(int *)(DAT_800cab14 + 0x98);
    DAT_1f8003d0 = *(undefined4 *)(DAT_801fec10 + 0x14);
    DAT_1f8003d4 = *(undefined4 *)(DAT_801fec10 + 0x18);
    DAT_1f8003d8 = *(undefined4 *)(DAT_801fec10 + 0x1c);
    DAT_1f8003dc = *(undefined4 *)(DAT_801fec10 + 0x20);
    DAT_801fec18 = DAT_801fea3c;
    (*DAT_801fea3c)(0,0,0,iVar3 + 0x32c,&DAT_1f8003d0,0);
    DAT_801fec18 = DAT_801feac0;
    (*DAT_801feac0)(iVar3 + 0x2e8,0xa0,0x50,0x10);
    DAT_800c51ac = DAT_800c51ac + -0x1e;
    DAT_801fec18 = DAT_801febbc;
    (*DAT_801febbc)(10,0);
    DAT_801fec18 = DAT_801febc4;
    (*DAT_801febc4)(0xf,0xfa,0,8);
  }
  pbVar4 = DAT_800cab14 + 0x17c;
  sVar2 = *(short *)(DAT_800cab14 + 0x17c);
  DAT_801fec18 = DAT_801fea38;
  iVar3 = (*DAT_801fea38)();
  if (iVar3 != 0) {
    sVar2 = sVar2 + -3;
  }
  *(short *)pbVar4 = sVar2;
  DAT_800c51e8 = *(undefined2 *)(DAT_800cab14 + 0x17c);
  if (*(short *)(DAT_800cab14 + 0x17c) < 0) {
    pbVar4 = DAT_800cab14;
    pbVar4[0x17c] = 0;
    pbVar4[0x17d] = 0;
    DAT_800c51e8 = 0;
  }
  return;
}

// Chimera_BehaviorToggle @ 8011401c
/* [function] Behaviour 5: variant toggle with landing. */

void Chimera_BehaviorToggle(void)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  
  switch(*(undefined1 *)(DAT_800cab14 + 0x87)) {
  case 0:
    *(undefined1 *)(DAT_800cab14 + 0x87) = 1;
    if (*(char *)(DAT_800cab14 + 2) != '\0') {
      *(undefined1 *)(DAT_800cab14 + 0x87) = 3;
      return;
    }
    *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
    *(undefined1 *)(DAT_800cab14 + 0x8c) = 3;
    *(undefined1 *)(DAT_800cab14 + 0xbd) = 4;
    DAT_801fec18 = DAT_801feb2c;
    (*DAT_801feb2c)(0,0);
  case 1:
    DAT_801fec18 = DAT_801fe9e4;
    iVar2 = (*DAT_801fe9e4)(*(undefined1 *)(DAT_800cab14 + 2),*(undefined4 *)(DAT_800cab14 + 0x90),
                            *(undefined4 *)(DAT_800cab14 + 0x94),0x400);
    if (iVar2 != 0) {
      *(undefined1 *)(DAT_800cab14 + 0x87) = 2;
    }
    break;
  case 2:
    DAT_801fec18 = DAT_801feb2c;
    (*DAT_801feb2c)(0,0);
    uVar3 = *(byte *)(DAT_800cab14 + 2) + 1;
    *(char *)(DAT_800cab14 + 2) = (char)uVar3 + (char)(uVar3 / 2) * -2;
    *(undefined1 *)(DAT_800cab14 + 0x87) = 3;
  case 3:
    *(undefined1 *)(DAT_800cab14 + 0x87) = 4;
    *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
    *(undefined1 *)(DAT_800cab14 + 0x8c) = 3;
    *(undefined1 *)(DAT_800cab14 + 0xbd) = 7;
    DAT_1f8003d0 = 200;
    DAT_1f8003d4 = 0xfffff9ac;
    DAT_1f8003d8 = 0;
    DAT_801fec18 = DAT_801fea3c;
    (*DAT_801fea3c)(0,0x1f,0,DAT_800cab14 + 0x20,&DAT_1f8003d0,0);
    *(undefined2 *)(DAT_800cab14 + 0x17a) = 0;
  case 4:
    DAT_801fec18 = DAT_801fe9e4;
    cVar1 = (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),
                            *(undefined4 *)(DAT_800cab14 + 0x94),0x400);
    *(char *)(DAT_800cab14 + 0x87) = *(char *)(DAT_800cab14 + 0x87) + cVar1;
    break;
  case 5:
    *(undefined1 *)(DAT_800cab14 + 0x87) = 0;
    if (*(short *)(DAT_800cab14 + 0x172) == 0) {
      *(undefined2 *)(DAT_800cab14 + 0x84) = 1;
      *(undefined2 *)(DAT_800cab14 + 0x86) = 0;
    }
  }
  return;
}

// caseD_0 @ 80114070
void switchD_80114068::caseD_0(void)

{
  int iVar1;
  
  *(undefined1 *)(DAT_800cab14 + 0x87) = 1;
  if (*(char *)(DAT_800cab14 + 2) == '\0') {
    *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
    *(undefined1 *)(DAT_800cab14 + 0x8c) = 3;
    *(undefined1 *)(DAT_800cab14 + 0xbd) = 4;
    DAT_801fec18 = DAT_801feb2c;
    (*DAT_801feb2c)(0,0);
    DAT_801fec18 = DAT_801fe9e4;
    iVar1 = (*DAT_801fe9e4)(*(undefined1 *)(DAT_800cab14 + 2),*(undefined4 *)(DAT_800cab14 + 0x90),
                            *(undefined4 *)(DAT_800cab14 + 0x94),0x400);
    if (iVar1 != 0) {
      *(undefined1 *)(DAT_800cab14 + 0x87) = 2;
    }
  }
  else {
    *(undefined1 *)(DAT_800cab14 + 0x87) = 3;
  }
  return;
}

// caseD_1 @ 80114114
void switchD_80114068::caseD_1(void)

{
  int iVar1;
  
  DAT_801fec18 = DAT_801fe9e4;
  iVar1 = (*DAT_801fe9e4)(*(undefined1 *)(DAT_800cab14 + 2),*(undefined4 *)(DAT_800cab14 + 0x90),
                          *(undefined4 *)(DAT_800cab14 + 0x94),0x400);
  if (iVar1 != 0) {
    *(undefined1 *)(DAT_800cab14 + 0x87) = 2;
  }
  return;
}

// caseD_2 @ 8011417c
void switchD_80114068::caseD_2(void)

{
  char cVar1;
  uint uVar2;
  
  DAT_801fec18 = DAT_801feb2c;
  (*DAT_801feb2c)(0,0);
  uVar2 = *(byte *)(DAT_800cab14 + 2) + 1;
  *(char *)(DAT_800cab14 + 2) = (char)uVar2 + (char)(uVar2 / 2) * -2;
  *(undefined1 *)(DAT_800cab14 + 0x87) = 3;
  *(undefined1 *)(DAT_800cab14 + 0x87) = 4;
  *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
  *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
  *(undefined1 *)(DAT_800cab14 + 0x8c) = 3;
  *(undefined1 *)(DAT_800cab14 + 0xbd) = 7;
  DAT_1f8003d0 = 200;
  DAT_1f8003d4 = 0xfffff9ac;
  DAT_1f8003d8 = 0;
  DAT_801fec18 = DAT_801fea3c;
  (*DAT_801fea3c)(0,0x1f,0,DAT_800cab14 + 0x20);
  *(undefined2 *)(DAT_800cab14 + 0x17a) = 0;
  DAT_801fec18 = DAT_801fe9e4;
  cVar1 = (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),
                          *(undefined4 *)(DAT_800cab14 + 0x94),0x400);
  *(char *)(DAT_800cab14 + 0x87) = *(char *)(DAT_800cab14 + 0x87) + cVar1;
  return;
}

// caseD_3 @ 801141ec
void switchD_80114068::caseD_3(void)

{
  char cVar1;
  undefined4 *puStack00000010;
  undefined4 uStack00000014;
  
  *(undefined1 *)(DAT_800cab14 + 0x87) = 4;
  *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
  *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
  *(undefined1 *)(DAT_800cab14 + 0x8c) = 3;
  *(undefined1 *)(DAT_800cab14 + 0xbd) = 7;
  DAT_1f8003d0 = 200;
  DAT_1f8003d4 = 0xfffff9ac;
  DAT_1f8003d8 = 0;
  DAT_801fec18 = DAT_801fea3c;
  puStack00000010 = &DAT_1f8003d0;
  uStack00000014 = 0;
  (*DAT_801fea3c)(0,0x1f,0,DAT_800cab14 + 0x20);
  *(undefined2 *)(DAT_800cab14 + 0x17a) = 0;
  DAT_801fec18 = DAT_801fe9e4;
  cVar1 = (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),
                          *(undefined4 *)(DAT_800cab14 + 0x94),0x400);
  *(char *)(DAT_800cab14 + 0x87) = *(char *)(DAT_800cab14 + 0x87) + cVar1;
  return;
}

// caseD_4 @ 801142bc
void switchD_80114068::caseD_4(void)

{
  char cVar1;
  
  DAT_801fec18 = DAT_801fe9e4;
  cVar1 = (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),
                          *(undefined4 *)(DAT_800cab14 + 0x94),0x400);
  *(char *)(DAT_800cab14 + 0x87) = *(char *)(DAT_800cab14 + 0x87) + cVar1;
  return;
}

// caseD_5 @ 80114324
void switchD_80114068::caseD_5(void)

{
  *(undefined1 *)(DAT_800cab14 + 0x87) = 0;
  if (*(short *)(DAT_800cab14 + 0x172) == 0) {
    *(undefined2 *)(DAT_800cab14 + 0x84) = 1;
    *(undefined2 *)(DAT_800cab14 + 0x86) = 0;
  }
  return;
}

// Chimera_BehaviorDrop @ 801143a4
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [function] Behaviour 6: ceiling drop attack. */

void Chimera_BehaviorDrop(void)

{
  byte *pbVar1;
  char cVar2;
  short sVar3;
  undefined2 uVar4;
  int iVar5;
  
  switch(DAT_800cab14[0x87]) {
  case 0:
    DAT_800cab14[0x87] = 1;
    DAT_800cab14[0xbe] = 0;
    DAT_800cab14[0xbf] = 0;
    DAT_800cab14[0x8c] = 0;
    DAT_800cab14[0xbd] = 0x10;
    pbVar1 = DAT_800cab14;
    pbVar1[0xc4] = 0;
    pbVar1[0xc5] = 0;
    DAT_800cab14[0x8a] = 1;
    *DAT_800cab14 = *DAT_800cab14 | 2;
  case 1:
    *(int *)(DAT_800cab14 + 0x38) =
         -(int)*(short *)(&DAT_8012db40 + (0x20 - (uint)DAT_800cab14[0xbe]) * 2);
    DAT_801fec18 = DAT_801fe9e4;
    (*DAT_801fe9e4)(1,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),
                    0x400);
    DAT_800cab14[0x87] = 2;
    break;
  case 2:
    pbVar1 = DAT_800cab14;
    pbVar1[0x76] = 0;
    pbVar1[0x77] = 0;
    DAT_800cab14[0x87] = 3;
    DAT_800cab14[0x8c] = 0;
    DAT_800cab14[2] = 1;
    DAT_801fec18 = DAT_801feb2c;
    (*DAT_801feb2c)(3,0);
  case 3:
    DAT_801fec18 = DAT_801fea1c;
    sVar3 = (*DAT_801fea1c)(&DAT_800c5158,0x20);
    *(short *)(DAT_800cab14 + 0x74) = *(short *)(DAT_800cab14 + 0x74) + sVar3;
    if (DAT_800cab14[0xbe] == 0x19) {
      DAT_801fec18 = DAT_801fea0c;
      iVar5 = (*DAT_801fea0c)(0x400,2000,&DAT_800c5158);
      if (iVar5 != 0) {
        DAT_801fec18 = DAT_801fea10;
        iVar5 = (*DAT_801fea10)(&DAT_800c5158);
        if ((iVar5 == 0) && (DAT_800c51ae == '\0')) {
          DAT_801fec18 = DAT_801fea2c;
          iVar5 = (*DAT_801fea2c)(&DAT_800c5124);
          if (iVar5 != 0) {
            pbVar1 = DAT_800cab14;
            pbVar1[0x86] = 4;
            pbVar1[0x87] = 0;
            DAT_801fec18 = DAT_801fea14;
            uVar4 = (*DAT_801fea14)(_DAT_800c5158,_DAT_800c5160);
            *(undefined2 *)(DAT_800cab14 + 0x74) = uVar4;
            DAT_800c51ae = 1;
            DAT_800cab14[0x8a] = 0;
            return;
          }
        }
      }
    }
    *(int *)(DAT_800cab14 + 0x38) =
         -(int)*(short *)(&DAT_8012db40 + (0x20 - (uint)DAT_800cab14[0xbe]) * 2);
    *(undefined2 *)(DAT_800cab14 + 0xc2) =
         *(undefined2 *)(&DAT_8012db82 + (0x20 - (uint)DAT_800cab14[0xbe]) * 2);
    DAT_801fec18 = DAT_801fea20;
    (*DAT_801fea20)(0x800);
    DAT_801fec18 = DAT_801fe9e4;
    cVar2 = (*DAT_801fe9e4)(1,*(undefined4 *)(DAT_800cab14 + 0x90),
                            *(undefined4 *)(DAT_800cab14 + 0x94),0x400);
    DAT_800cab14[0x87] = DAT_800cab14[0x87] + cVar2;
    if (DAT_800cab14[0xbe] == 0x1f) {
      DAT_801fec18 = DAT_801feb2c;
      (*DAT_801feb2c)(4,0);
    }
    break;
  case 4:
    DAT_800cab14[0x8a] = 0;
    DAT_800cab14[0xbe] = 0;
    DAT_800cab14[0xbf] = 0;
    DAT_800cab14[0xbd] = 3;
    DAT_801fec18 = DAT_801fe9e4;
    (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),0x40
                   );
    *DAT_800cab14 = *DAT_800cab14 & 0xfd;
    pbVar1 = DAT_800cab14;
    pbVar1[0x38] = 0;
    pbVar1[0x39] = 0;
    pbVar1[0x3a] = 0;
    pbVar1[0x3b] = 0;
    DAT_800cab14[0x85] = 0;
    pbVar1 = DAT_800cab14;
    pbVar1[0x86] = 0;
    pbVar1[0x87] = 0;
  }
  return;
}

// caseD_0 @ 801143f8
void switchD_801143f0::caseD_0(void)

{
  byte *pbVar1;
  
  DAT_800cab14[0x87] = 1;
  DAT_800cab14[0xbe] = 0;
  DAT_800cab14[0xbf] = 0;
  DAT_800cab14[0x8c] = 0;
  DAT_800cab14[0xbd] = 0x10;
  pbVar1 = DAT_800cab14;
  pbVar1[0xc4] = 0;
  pbVar1[0xc5] = 0;
  DAT_800cab14[0x8a] = 1;
  *DAT_800cab14 = *DAT_800cab14 | 2;
  *(int *)(DAT_800cab14 + 0x38) =
       -(int)*(short *)(&DAT_8012db40 + (0x20 - (uint)DAT_800cab14[0xbe]) * 2);
  DAT_801fec18 = DAT_801fe9e4;
  (*DAT_801fe9e4)(1,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),0x400)
  ;
  DAT_800cab14[0x87] = 2;
  return;
}

// caseD_1 @ 8011448c
void switchD_801143f0::caseD_1(void)

{
  *(int *)(DAT_800cab14 + 0x38) =
       -(int)*(short *)(&DAT_8012db40 + (0x20 - (uint)*(byte *)(DAT_800cab14 + 0xbe)) * 2);
  DAT_801fec18 = DAT_801fe9e4;
  (*DAT_801fe9e4)(1,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),0x400)
  ;
  *(undefined1 *)(DAT_800cab14 + 0x87) = 2;
  return;
}

// caseD_2 @ 80114524
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void switchD_801143f0::caseD_2(void)

{
  char cVar1;
  short sVar2;
  undefined2 uVar3;
  int iVar4;
  
  *(undefined2 *)(DAT_800cab14 + 0x76) = 0;
  *(undefined1 *)(DAT_800cab14 + 0x87) = 3;
  *(undefined1 *)(DAT_800cab14 + 0x8c) = 0;
  *(undefined1 *)(DAT_800cab14 + 2) = 1;
  DAT_801fec18 = DAT_801feb2c;
  (*DAT_801feb2c)(3,0);
  DAT_801fec18 = DAT_801fea1c;
  sVar2 = (*DAT_801fea1c)(&DAT_800c5158,0x20);
  *(short *)(DAT_800cab14 + 0x74) = *(short *)(DAT_800cab14 + 0x74) + sVar2;
  if (*(char *)(DAT_800cab14 + 0xbe) == '\x19') {
    DAT_801fec18 = DAT_801fea0c;
    iVar4 = (*DAT_801fea0c)(0x400,2000,&DAT_800c5158);
    if (iVar4 != 0) {
      DAT_801fec18 = DAT_801fea10;
      iVar4 = (*DAT_801fea10)(&DAT_800c5158);
      if ((iVar4 == 0) && (DAT_800c51ae == '\0')) {
        DAT_801fec18 = DAT_801fea2c;
        iVar4 = (*DAT_801fea2c)(&DAT_800c5124);
        if (iVar4 != 0) {
          *(undefined2 *)(DAT_800cab14 + 0x86) = 4;
          DAT_801fec18 = DAT_801fea14;
          uVar3 = (*DAT_801fea14)(_DAT_800c5158,_DAT_800c5160);
          *(undefined2 *)(DAT_800cab14 + 0x74) = uVar3;
          DAT_800c51ae = 1;
          *(undefined1 *)(DAT_800cab14 + 0x8a) = 0;
          return;
        }
      }
    }
  }
  *(int *)(DAT_800cab14 + 0x38) =
       -(int)*(short *)(&DAT_8012db40 + (0x20 - (uint)*(byte *)(DAT_800cab14 + 0xbe)) * 2);
  *(undefined2 *)(DAT_800cab14 + 0xc2) =
       *(undefined2 *)(&DAT_8012db82 + (0x20 - (uint)*(byte *)(DAT_800cab14 + 0xbe)) * 2);
  DAT_801fec18 = DAT_801fea20;
  (*DAT_801fea20)(0x800);
  DAT_801fec18 = DAT_801fe9e4;
  cVar1 = (*DAT_801fe9e4)(1,*(undefined4 *)(DAT_800cab14 + 0x90),
                          *(undefined4 *)(DAT_800cab14 + 0x94),0x400);
  *(char *)(DAT_800cab14 + 0x87) = *(char *)(DAT_800cab14 + 0x87) + cVar1;
  if (*(char *)(DAT_800cab14 + 0xbe) == '\x1f') {
    DAT_801fec18 = DAT_801feb2c;
    (*DAT_801feb2c)(4,0);
  }
  return;
}

// caseD_3 @ 80114584
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void switchD_801143f0::caseD_3(void)

{
  char cVar1;
  short sVar2;
  undefined2 uVar3;
  int iVar4;
  
  DAT_801fec18 = DAT_801fea1c;
  sVar2 = (*DAT_801fea1c)(&DAT_800c5158,0x20);
  *(short *)(DAT_800cab14 + 0x74) = *(short *)(DAT_800cab14 + 0x74) + sVar2;
  if (*(char *)(DAT_800cab14 + 0xbe) == '\x19') {
    DAT_801fec18 = DAT_801fea0c;
    iVar4 = (*DAT_801fea0c)(0x400,2000,&DAT_800c5158);
    if (iVar4 != 0) {
      DAT_801fec18 = DAT_801fea10;
      iVar4 = (*DAT_801fea10)(&DAT_800c5158);
      if ((iVar4 == 0) && (DAT_800c51ae == '\0')) {
        DAT_801fec18 = DAT_801fea2c;
        iVar4 = (*DAT_801fea2c)(&DAT_800c5124);
        if (iVar4 != 0) {
          *(undefined2 *)(DAT_800cab14 + 0x86) = 4;
          DAT_801fec18 = DAT_801fea14;
          uVar3 = (*DAT_801fea14)(_DAT_800c5158,_DAT_800c5160);
          *(undefined2 *)(DAT_800cab14 + 0x74) = uVar3;
          DAT_800c51ae = 1;
          *(undefined1 *)(DAT_800cab14 + 0x8a) = 0;
          return;
        }
      }
    }
  }
  *(int *)(DAT_800cab14 + 0x38) =
       -(int)*(short *)(&DAT_8012db40 + (0x20 - (uint)*(byte *)(DAT_800cab14 + 0xbe)) * 2);
  *(undefined2 *)(DAT_800cab14 + 0xc2) =
       *(undefined2 *)(&DAT_8012db82 + (0x20 - (uint)*(byte *)(DAT_800cab14 + 0xbe)) * 2);
  DAT_801fec18 = DAT_801fea20;
  (*DAT_801fea20)(0x800);
  DAT_801fec18 = DAT_801fe9e4;
  cVar1 = (*DAT_801fe9e4)(1,*(undefined4 *)(DAT_800cab14 + 0x90),
                          *(undefined4 *)(DAT_800cab14 + 0x94),0x400);
  *(char *)(DAT_800cab14 + 0x87) = *(char *)(DAT_800cab14 + 0x87) + cVar1;
  if (*(char *)(DAT_800cab14 + 0xbe) == '\x1f') {
    DAT_801fec18 = DAT_801feb2c;
    (*DAT_801feb2c)(4,0);
  }
  return;
}

// caseD_4 @ 80114844
void switchD_801143f0::caseD_4(void)

{
  byte *pbVar1;
  
  DAT_800cab14[0x8a] = 0;
  DAT_800cab14[0xbe] = 0;
  DAT_800cab14[0xbf] = 0;
  DAT_800cab14[0xbd] = 3;
  DAT_801fec18 = DAT_801fe9e4;
  (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),0x40);
  *DAT_800cab14 = *DAT_800cab14 & 0xfd;
  pbVar1 = DAT_800cab14;
  pbVar1[0x38] = 0;
  pbVar1[0x39] = 0;
  pbVar1[0x3a] = 0;
  pbVar1[0x3b] = 0;
  DAT_800cab14[0x85] = 0;
  pbVar1 = DAT_800cab14;
  pbVar1[0x86] = 0;
  pbVar1[0x87] = 0;
  return;
}

// Chimera_BehaviorSwoop @ 80114930
/* [function] Behaviour 7: ceiling swoop. */

void Chimera_BehaviorSwoop(void)

{
  byte *pbVar1;
  char cVar2;
  undefined4 uVar3;
  
  uVar3 = *(undefined4 *)(DAT_800cab14 + 0x98);
  switch(DAT_800cab14[0x87]) {
  case 0:
    DAT_800cab14[0x87] = 1;
    DAT_800cab14[0xbe] = 0;
    DAT_800cab14[0xbf] = 0;
    DAT_800cab14[0x8c] = 0;
    DAT_800cab14[0xbd] = 0x10;
    pbVar1 = DAT_800cab14;
    pbVar1[0xc4] = 0;
    pbVar1[0xc5] = 0;
    DAT_800cab14[0x8a] = 1;
    DAT_801fec18 = DAT_801feb2c;
    (*DAT_801feb2c)(1,0);
  case 1:
    *(int *)(DAT_800cab14 + 0x38) = -(int)*(short *)(&DAT_8012db40 + (uint)DAT_800cab14[0xbe] * 2);
    *(undefined2 *)(DAT_800cab14 + 0xc2) =
         *(undefined2 *)(&DAT_8012db82 + (uint)DAT_800cab14[0xbe] * 2);
    DAT_801fec18 = DAT_801fea20;
    (*DAT_801fea20)(0);
    DAT_801fec18 = DAT_801fe9e4;
    (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),
                    0x400);
    if (DAT_800cab14[0xbe] == 0x20) {
      DAT_800cab14[0x87] = 2;
    }
    break;
  case 2:
    *(int *)(DAT_800cab14 + 0x38) = -(int)*(short *)(&DAT_8012db40 + (uint)DAT_800cab14[0xbe] * 2);
    pbVar1 = DAT_800cab14;
    pbVar1[0x76] = 0;
    pbVar1[0x77] = 8;
    DAT_800cab14[0x87] = 3;
    DAT_800cab14[0x8c] = 0;
    DAT_800cab14[2] = 2;
    DAT_801fec18 = DAT_801feb2c;
    (*DAT_801feb2c)(2,0);
  case 3:
    DAT_801fec18 = DAT_801fe9e4;
    cVar2 = (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),
                            *(undefined4 *)(DAT_800cab14 + 0x94),0x400);
    DAT_800cab14[0x87] = DAT_800cab14[0x87] + cVar2;
    break;
  case 4:
    DAT_800cab14[0x8a] = 0;
    pbVar1 = DAT_800cab14;
    pbVar1[0x172] = 0x5a;
    pbVar1[0x173] = 0;
    *DAT_800cab14 = *DAT_800cab14 & 0xfd;
    DAT_800cab14[0xbe] = 0;
    DAT_800cab14[0xbf] = 0;
    DAT_800cab14[0xbd] = 1;
    DAT_801fec18 = DAT_801fe9e4;
    (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),0x40
                    ,uVar3);
    pbVar1 = DAT_800cab14;
    pbVar1[0x38] = 0x18;
    pbVar1[0x39] = 0xe8;
    pbVar1[0x3a] = 0xff;
    pbVar1[0x3b] = 0xff;
    DAT_800cab14[0x85] = 0;
    pbVar1 = DAT_800cab14;
    pbVar1[0x86] = 0;
    pbVar1[0x87] = 0;
  }
  return;
}

// caseD_0 @ 8011499c
void switchD_80114994::caseD_0(void)

{
  *(undefined1 *)(DAT_800cab14 + 0x87) = 1;
  *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
  *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
  *(undefined1 *)(DAT_800cab14 + 0x8c) = 0;
  *(undefined1 *)(DAT_800cab14 + 0xbd) = 0x10;
  *(undefined2 *)(DAT_800cab14 + 0xc4) = 0;
  *(undefined1 *)(DAT_800cab14 + 0x8a) = 1;
  DAT_801fec18 = DAT_801feb2c;
  (*DAT_801feb2c)(1,0);
  *(int *)(DAT_800cab14 + 0x38) =
       -(int)*(short *)(&DAT_8012db40 + (uint)*(byte *)(DAT_800cab14 + 0xbe) * 2);
  *(undefined2 *)(DAT_800cab14 + 0xc2) =
       *(undefined2 *)(&DAT_8012db82 + (uint)*(byte *)(DAT_800cab14 + 0xbe) * 2);
  DAT_801fec18 = DAT_801fea20;
  (*DAT_801fea20)(0);
  DAT_801fec18 = DAT_801fe9e4;
  (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),0x400)
  ;
  if (*(char *)(DAT_800cab14 + 0xbe) == ' ') {
    *(undefined1 *)(DAT_800cab14 + 0x87) = 2;
  }
  return;
}

// caseD_1 @ 80114a2c
void switchD_80114994::caseD_1(void)

{
  *(int *)(DAT_800cab14 + 0x38) =
       -(int)*(short *)(&DAT_8012db40 + (uint)*(byte *)(DAT_800cab14 + 0xbe) * 2);
  *(undefined2 *)(DAT_800cab14 + 0xc2) =
       *(undefined2 *)(&DAT_8012db82 + (uint)*(byte *)(DAT_800cab14 + 0xbe) * 2);
  DAT_801fec18 = DAT_801fea20;
  (*DAT_801fea20)(0);
  DAT_801fec18 = DAT_801fe9e4;
  (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),0x400)
  ;
  if (*(char *)(DAT_800cab14 + 0xbe) == ' ') {
    *(undefined1 *)(DAT_800cab14 + 0x87) = 2;
  }
  return;
}

// caseD_2 @ 80114b38
void switchD_80114994::caseD_2(void)

{
  char cVar1;
  
  *(int *)(DAT_800cab14 + 0x38) =
       -(int)*(short *)(&DAT_8012db40 + (uint)*(byte *)(DAT_800cab14 + 0xbe) * 2);
  *(undefined2 *)(DAT_800cab14 + 0x76) = 0x800;
  *(undefined1 *)(DAT_800cab14 + 0x87) = 3;
  *(undefined1 *)(DAT_800cab14 + 0x8c) = 0;
  *(undefined1 *)(DAT_800cab14 + 2) = 2;
  DAT_801fec18 = DAT_801feb2c;
  (*DAT_801feb2c)(2,0);
  DAT_801fec18 = DAT_801fe9e4;
  cVar1 = (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),
                          *(undefined4 *)(DAT_800cab14 + 0x94),0x400);
  *(char *)(DAT_800cab14 + 0x87) = *(char *)(DAT_800cab14 + 0x87) + cVar1;
  return;
}

// caseD_3 @ 80114bdc
void switchD_80114994::caseD_3(void)

{
  char cVar1;
  
  DAT_801fec18 = DAT_801fe9e4;
  cVar1 = (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),
                          *(undefined4 *)(DAT_800cab14 + 0x94),0x400);
  *(char *)(DAT_800cab14 + 0x87) = *(char *)(DAT_800cab14 + 0x87) + cVar1;
  return;
}

// caseD_4 @ 80114c44
void switchD_80114994::caseD_4(void)

{
  byte *pbVar1;
  
  DAT_800cab14[0x8a] = 0;
  pbVar1 = DAT_800cab14;
  pbVar1[0x172] = 0x5a;
  pbVar1[0x173] = 0;
  *DAT_800cab14 = *DAT_800cab14 & 0xfd;
  DAT_800cab14[0xbe] = 0;
  DAT_800cab14[0xbf] = 0;
  DAT_800cab14[0xbd] = 1;
  DAT_801fec18 = DAT_801fe9e4;
  (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),0x40);
  pbVar1 = DAT_800cab14;
  pbVar1[0x38] = 0x18;
  pbVar1[0x39] = 0xe8;
  pbVar1[0x3a] = 0xff;
  pbVar1[0x3b] = 0xff;
  DAT_800cab14[0x85] = 0;
  pbVar1 = DAT_800cab14;
  pbVar1[0x86] = 0;
  pbVar1[0x87] = 0;
  return;
}

// Chimera_BehaviorSpit @ 80114d4c
/* [function] Behaviour 8: acid spit. */

void Chimera_BehaviorSpit(void)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  
  bVar1 = *(byte *)(DAT_800cab14 + 0x87);
  if (bVar1 != 1) {
    if (1 < bVar1) {
      if (bVar1 != 2) {
        return;
      }
      if (*(short *)(DAT_800cab14 + 0x17e) != 0) {
        *(undefined2 *)(DAT_800cab14 + 0x172) = 0x28;
      }
      *(undefined1 *)(DAT_800cab14 + 2) = 0;
      *(undefined2 *)(DAT_800cab14 + 0x84) = 1;
      *(undefined2 *)(DAT_800cab14 + 0x86) = 0;
      return;
    }
    if (bVar1 != 0) {
      return;
    }
    *(undefined1 *)(DAT_800cab14 + 0x87) = 1;
    *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbd) = 0xe;
    *(undefined1 *)(DAT_800cab14 + 0x8c) = 3;
    DAT_801fec18 = DAT_801feb2c;
    (*DAT_801feb2c)(3,0);
  }
  iVar3 = *(int *)(DAT_800cab14 + 0x98);
  DAT_801fec18 = DAT_801fea0c;
  iVar2 = (*DAT_801fea0c)(0x200,2000,&DAT_800c5158);
  if (iVar2 != 0) {
    DAT_801fec18 = DAT_801fea10;
    iVar2 = (*DAT_801fea10)(&DAT_800c5158);
    if (((iVar2 == 0) && (DAT_800c51ae == '\0')) &&
       ((byte)(*(char *)(DAT_800cab14 + 0xbe) - 10U) < 3)) {
      DAT_1f8003d0 = 0;
      DAT_1f8003d4 = 0xfffff628;
      DAT_1f8003d8 = 0;
      DAT_801fec18 = DAT_801fea3c;
      (*DAT_801fea3c)(0,0,0x200,&DAT_800c5144,&DAT_1f8003d0,0);
      DAT_800c51ac = DAT_800c51ac + -0x14;
      DAT_801fec18 = DAT_801fea2c;
      DAT_1f800008 = (*DAT_801fea2c)(&DAT_800c5124);
      DAT_800c51ae = (char)DAT_1f800008 + '\x01';
      DAT_800c51a8._2_1_ = (char)DAT_1f800008 + 'f';
      DAT_801fec18 = DAT_801feaa0;
      (*DAT_801feaa0)(3,1,0,&DAT_800c5158);
      DAT_801fec18 = DAT_801feb2c;
      (*DAT_801feb2c)(6,0);
      DAT_1f8003d0 = *(undefined4 *)(DAT_801fec10 + 0x14);
      DAT_1f8003d4 = *(undefined4 *)(DAT_801fec10 + 0x18);
      DAT_1f8003d8 = *(undefined4 *)(DAT_801fec10 + 0x1c);
      DAT_1f8003dc = *(undefined4 *)(DAT_801fec10 + 0x20);
      DAT_801fec18 = DAT_801fea3c;
      (*DAT_801fea3c)(0,0,0,iVar3 + 0x32c,&DAT_1f8003d0,0);
      DAT_801fec18 = DAT_801feac0;
      (*DAT_801feac0)(iVar3 + 0x2e8,0x10,0x20,0x60);
      DAT_801fec18 = DAT_801febbc;
      (*DAT_801febbc)(8,0);
      DAT_801fec18 = DAT_801febc0;
      (*DAT_801febc0)(5,0xfa,4);
    }
  }
  DAT_801fec18 = DAT_801fe9e4;
  iVar2 = (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),
                          *(undefined4 *)(DAT_800cab14 + 0x94),0x400);
  if (iVar2 != 0) {
    *(undefined1 *)(DAT_800cab14 + 0x87) = 2;
  }
  return;
}

// Chimera_BehaviorFlee @ 801151c4
/* [function] Behaviour 9: run away. */

void Chimera_BehaviorFlee(void)

{
  short sVar1;
  
  *(undefined1 *)(DAT_800cab14 + 0xbd) = 3;
  *(undefined2 *)(DAT_800cab14 + 0xc2) = 100;
  if (*(short *)(DAT_800cab14 + 0x17a) != 0) {
    *(undefined1 *)(DAT_800cab14 + 0xbd) = 2;
    *(undefined2 *)(DAT_800cab14 + 0xc2) = 200;
  }
  *(short *)(DAT_800cab14 + 0x74) = *(short *)(DAT_800cab14 + 0x74) + 0x800;
  DAT_801fec18 = DAT_801fea1c;
  sVar1 = (*DAT_801fea1c)(&DAT_800c5158,0x10);
  *(ushort *)(DAT_800cab14 + 0x74) =
       *(short *)(DAT_800cab14 + 0x74) + (*(ushort *)(DAT_800cab14 + 0x16e) & 1) * sVar1;
  *(short *)(DAT_800cab14 + 0x74) = *(short *)(DAT_800cab14 + 0x74) + -0x800;
  Chimera_BehaviourWalkTimeout();
  DAT_801fec18 = DAT_801fea20;
  (*DAT_801fea20)(0x800);
  DAT_1f80000c = 2;
  if ((*(char *)(DAT_800cab14 + 0xbe) == '\0') && (*(char *)(DAT_800cab14 + 0xbd) == '\x02')) {
    DAT_801fec18 = DAT_801feb2c;
    (*DAT_801feb2c)(2,0);
  }
  return;
}

// Chimera_BehaviorTurnBack @ 8011539c
/* [function] Behaviour 10: turn away from the player. */

void Chimera_BehaviorTurnBack(void)

{
  byte bVar1;
  short sVar2;
  
  bVar1 = *(byte *)(DAT_800cab14 + 0x87);
  if (bVar1 != 1) {
    if (1 < bVar1) {
      if (bVar1 != 2) {
        return;
      }
      *(undefined1 *)(DAT_800cab14 + 0x85) = 0;
      *(undefined2 *)(DAT_800cab14 + 0x86) = 0;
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
    *(undefined1 *)(DAT_800cab14 + 0x87) = 1;
    *(undefined2 *)(DAT_800cab14 + 0xc4) = 0x50;
  }
  *(short *)(DAT_800cab14 + 0x74) = *(short *)(DAT_800cab14 + 0x74) + 0x800;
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
  *(short *)(DAT_800cab14 + 0x74) = *(short *)(DAT_800cab14 + 0x74) + -0x800;
  return;
}

// Chimera_BehaviorToggleShort @ 80115610
/* [function] Behaviour 11: quick variant toggle. */

void Chimera_BehaviorToggleShort(void)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  
  bVar1 = *(byte *)(DAT_800cab14 + 0x87);
  if (bVar1 != 1) {
    if (1 < bVar1) {
      if (bVar1 != 2) {
        return;
      }
      DAT_801fec18 = DAT_801feb2c;
      (*DAT_801feb2c)(0,0);
      uVar3 = *(byte *)(DAT_800cab14 + 2) + 1;
      *(char *)(DAT_800cab14 + 2) = (char)uVar3 + (char)(uVar3 / 2) * -2;
      *(undefined2 *)(DAT_800cab14 + 0x84) = 1;
      *(undefined2 *)(DAT_800cab14 + 0x86) = 0;
      return;
    }
    if (bVar1 != 0) {
      return;
    }
    *(undefined1 *)(DAT_800cab14 + 0x87) = 1;
    *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbd) = 4;
    *(undefined1 *)(DAT_800cab14 + 0x8c) = 3;
    DAT_801fec18 = DAT_801feb2c;
    (*DAT_801feb2c)(0,0);
  }
  DAT_801fec18 = DAT_801fe9e4;
  iVar2 = (*DAT_801fe9e4)(*(undefined1 *)(DAT_800cab14 + 2),*(undefined4 *)(DAT_800cab14 + 0x90),
                          *(undefined4 *)(DAT_800cab14 + 0x94),0x400);
  if (iVar2 != 0) {
    *(undefined1 *)(DAT_800cab14 + 0x87) = 2;
  }
  return;
}

// Chimera_BehaviorClaw @ 801157f0
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [function] Behaviour 12: claw with grab cancel. */

void Chimera_BehaviorClaw(void)

{
  short sVar1;
  undefined2 uVar2;
  int iVar3;
  byte bVar4;
  
  bVar4 = *(byte *)(DAT_800cab14 + 0x87);
  if (bVar4 != 1) {
    if (1 < bVar4) {
      if (bVar4 != 2) {
        return;
      }
      *(undefined1 *)(DAT_800cab14 + 2) = 1;
      *(undefined2 *)(DAT_800cab14 + 0x84) = 1;
      *(undefined2 *)(DAT_800cab14 + 0x86) = 0;
      return;
    }
    if (bVar4 != 0) {
      return;
    }
    *(undefined1 *)(DAT_800cab14 + 0x87) = 1;
    *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbd) = 10;
    *(undefined1 *)(DAT_800cab14 + 0x8c) = 3;
    DAT_801fec18 = DAT_801feb2c;
    (*DAT_801feb2c)(1,0);
  }
  DAT_801fec18 = DAT_801fea1c;
  sVar1 = (*DAT_801fea1c)(&DAT_800c5158,0x20);
  *(ushort *)(DAT_800cab14 + 0x74) =
       *(short *)(DAT_800cab14 + 0x74) + (*(ushort *)(DAT_800cab14 + 0x16e) & 1) * sVar1;
  if (*(char *)(DAT_800cab14 + 0xbe) == '\n') {
    DAT_801fec18 = DAT_801fea0c;
    iVar3 = (*DAT_801fea0c)(0x200,2000,&DAT_800c5158);
    if (iVar3 != 0) {
      DAT_801fec18 = DAT_801fea10;
      iVar3 = (*DAT_801fea10)(&DAT_800c5158);
      if ((iVar3 == 0) && (DAT_800c51ae == '\0')) {
        DAT_801fec18 = DAT_801fea2c;
        iVar3 = (*DAT_801fea2c)(&DAT_800c5124);
        if ((iVar3 != 0) &&
           (bVar4 = *(byte *)(DAT_800cab14 + 0xdc) & 8, *(byte *)(DAT_800cab14 + 0xdc) = bVar4,
           bVar4 == 0)) {
          *(undefined2 *)(DAT_800cab14 + 0x86) = 4;
          DAT_801fec18 = DAT_801fea14;
          uVar2 = (*DAT_801fea14)(_DAT_800c5158,_DAT_800c5160);
          *(undefined2 *)(DAT_800cab14 + 0x74) = uVar2;
          DAT_800c51ae = 1;
          *(undefined1 *)(DAT_800cab14 + 0x8a) = 1;
          return;
        }
      }
    }
  }
  if ((((*(short *)(DAT_800cab14 + 0x17e) != 0) && (*(short *)(DAT_800cab14 + 0x170) != 0)) &&
      (*(char *)(DAT_800cab14 + 0xbe) == '\n')) && (DAT_800c51ae == '\0')) {
    DAT_800c51ac = DAT_800c51ac + -10;
    DAT_801fec18 = DAT_801fea2c;
    DAT_1f800008 = (*DAT_801fea2c)(&DAT_800c5124);
    DAT_800c51ae = (char)DAT_1f800008 + '\x01';
    DAT_800c51a8._2_1_ = (char)DAT_1f800008 + 'f';
    DAT_801fec18 = DAT_801feaa0;
    (*DAT_801feaa0)(3,0,0,&DAT_800c5158);
    DAT_801fec18 = DAT_801febbc;
    (*DAT_801febbc)(3,0);
    DAT_801fec18 = DAT_801febc0;
    (*DAT_801febc0)(5,0xb4,0);
  }
  DAT_801fec18 = DAT_801fe9e4;
  iVar3 = (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),
                          *(undefined4 *)(DAT_800cab14 + 0x94),0x400);
  if (iVar3 != 0) {
    *(undefined1 *)(DAT_800cab14 + 0x87) = 2;
  }
  DAT_801fec18 = DAT_801fea20;
  (*DAT_801fea20)(0);
  if (*(char *)(DAT_800cab14 + 0xbe) == '\x17') {
    DAT_801fec18 = DAT_801feb2c;
    (*DAT_801feb2c)(4,0);
  }
  return;
}

// Chimera_HitFall @ 80115cfc
/* [function] Behaviour 13: hit-reaction fall. */

void Chimera_HitFall(void)

{
  if (*(char *)(DAT_800cab14 + 0x87) == '\0') {
    *(undefined1 *)(DAT_800cab14 + 0x87) = 1;
    *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
    *(undefined1 *)(DAT_800cab14 + 0x8c) = 3;
    *(undefined *)(DAT_800cab14 + 0xbd) = (&DAT_8012dbc4)[*(byte *)(DAT_800cab14 + 2)];
    DAT_801fec18 = DAT_801feb2c;
    (*DAT_801feb2c)(8,0);
  }
  else if (*(char *)(DAT_800cab14 + 0x87) != '\x01') {
    return;
  }
  DAT_801fec18 = DAT_801fe9e4;
  (*DAT_801fe9e4)(DAT_800c51ae,*(undefined4 *)(DAT_800cab14 + 0x90),
                  *(undefined4 *)(DAT_800cab14 + 0x94),0x400);
  return;
}

// Chimera_Sub02 @ 80115e20
/* [function] Leaf sub-handler called only from Chimera code (Chimera_HitDispatch); role not yet
   confirmed. */

void Chimera_Sub02(void)

{
  byte bVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  
  iVar4 = *(int *)(DAT_800cab14 + 0x98);
  bVar1 = *(byte *)(DAT_800cab14 + 0x87);
  if (bVar1 != 1) {
    if (1 < bVar1) {
      if (bVar1 != 2) {
        return;
      }
      *(undefined1 *)(DAT_800cab14 + 0x8a) = 0;
      *(undefined2 *)(DAT_800cab14 + 0x84) = 1;
      *(undefined2 *)(DAT_800cab14 + 0x86) = 0;
      DAT_801fec18 = DAT_801fea18;
      uVar3 = (*DAT_801fea18)();
      if ((uVar3 & 1) == 0) {
        return;
      }
      *(undefined1 *)(DAT_800cab14 + 0x85) = 1;
      *(undefined2 *)(DAT_800cab14 + 0x86) = 7;
      if (*(short *)(DAT_800cab14 + 0x17e) == 0) {
        return;
      }
      *(undefined2 *)(DAT_800cab14 + 0x86) = 0xc;
      return;
    }
    if (bVar1 != 0) {
      return;
    }
    *(undefined1 *)(DAT_800cab14 + 0x87) = 1;
    *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
    *(undefined1 *)(DAT_800cab14 + 0x8c) = 3;
    *(undefined2 *)(DAT_800cab14 + 0xc2) = 0xa0;
    DAT_801fec18 = DAT_801feb2c;
    (*DAT_801feb2c)(7,0);
    DAT_1f8003d8 = 0;
    DAT_1f8003d4 = 0;
    DAT_1f8003d0 = 0;
    DAT_801fec18 = DAT_801fea3c;
    (*DAT_801fea3c)(0,0,0,iVar4 + 0x1b8,&DAT_1f8003d0,0);
    if ((*(short *)(DAT_800cab14 + 0x88) < 0x14) && ((*(byte *)(DAT_800cab14 + 0x8a) & 1) == 0)) {
      Chimera_Sub06();
    }
  }
  DAT_801fec18 = DAT_801fe9e4;
  cVar2 = (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),
                          *(undefined4 *)(DAT_800cab14 + 0x94),0x400);
  *(char *)(DAT_800cab14 + 0x87) = *(char *)(DAT_800cab14 + 0x87) + cVar2;
  if (*(byte *)(DAT_800cab14 + 0x86) < 2) {
    if (9 < *(byte *)(DAT_800cab14 + 0xbe)) {
      *(undefined2 *)(DAT_800cab14 + 0xc2) = 0x3c;
    }
    DAT_801fec18 = DAT_801fea20;
    (*DAT_801fea20)((1 - (uint)*(byte *)(DAT_800cab14 + 0x86)) * 0x800);
  }
  if (*(char *)(DAT_800cab14 + 0xbe) == '\n') {
    DAT_1f8003d8 = 0;
    DAT_1f8003d4 = 0;
    DAT_1f8003d0 = 0;
    DAT_801fec18 = DAT_801fea3c;
    (*DAT_801fea3c)(0,0,0,iVar4 + 0x1b8,&DAT_1f8003d0,0);
  }
  return;
}

// Chimera_Sub03 @ 8011620c
/* [function] Leaf sub-handler called only from Chimera code (Chimera_HitDispatch); role not yet
   confirmed. */

void Chimera_Sub03(void)

{
  short sVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  
  iVar4 = *(int *)(DAT_800cab14 + 0x98);
  switch(*(undefined1 *)(DAT_800cab14 + 0x87)) {
  case 0:
    *(undefined1 *)(DAT_800cab14 + 0x87) = 1;
    *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
    *(undefined1 *)(DAT_800cab14 + 0x8c) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbd) = 0x10;
    *(undefined2 *)(DAT_800cab14 + 0xc4) = 0;
  case 1:
    *(int *)(DAT_800cab14 + 0x38) =
         -(int)*(short *)(&DAT_8012db40 + (0x20 - (uint)*(byte *)(DAT_800cab14 + 0xbe)) * 2);
    DAT_801fec18 = DAT_801fe9e4;
    (*DAT_801fe9e4)(1,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),
                    0x400);
    *(undefined1 *)(DAT_800cab14 + 0x87) = 2;
    break;
  case 2:
    *(int *)(DAT_800cab14 + 0x38) = *(int *)(DAT_800cab14 + 0x38) + 1000;
    *(undefined2 *)(DAT_800cab14 + 0x76) = 0;
    *(undefined1 *)(DAT_800cab14 + 0x87) = 3;
    *(undefined1 *)(DAT_800cab14 + 0x8c) = 0;
    *(undefined1 *)(DAT_800cab14 + 2) = 1;
    *(short *)(DAT_800cab14 + 0xc4) = (short)(0x82 - *(short *)(DAT_800cab14 + 0x88) >> 2) + 0x14;
    DAT_1f8003d8 = 0;
    DAT_1f8003d4 = 0;
    DAT_1f8003d0 = 0;
    DAT_801fec18 = DAT_801fea3c;
    (*DAT_801fea3c)(0,0,0,iVar4 + 0x1b8,&DAT_1f8003d0,0);
    if ((*(short *)(DAT_800cab14 + 0x88) < 0x14) && ((*(byte *)(DAT_800cab14 + 0x8a) & 1) == 0)) {
      Chimera_Sub06();
    }
  case 3:
    *(uint *)(DAT_800cab14 + 0x38) =
         *(int *)(DAT_800cab14 + 0x38) + 100 + (uint)*(byte *)(DAT_800cab14 + 0xbe) * 0x32;
    if ((0 < *(int *)(DAT_800cab14 + 0x38)) &&
       (*(undefined4 *)(DAT_800cab14 + 0x38) = 0, 1 < *(byte *)(DAT_800cab14 + 0x8a))) {
      DAT_801fec18 = DAT_801feb2c;
      (*DAT_801feb2c)(4,0);
      *(undefined1 *)(DAT_800cab14 + 0x8a) = 1;
    }
    DAT_801fec18 = DAT_801fe9e4;
    iVar4 = (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),
                            *(undefined4 *)(DAT_800cab14 + 0x94),0x400);
    if (iVar4 != 0) {
      *(undefined1 *)(DAT_800cab14 + 0x87) = 4;
    }
    break;
  case 4:
    sVar1 = *(short *)(DAT_800cab14 + 0xc4);
    *(short *)(DAT_800cab14 + 0xc4) = sVar1 + -1;
    if (sVar1 == 0) {
      *(undefined1 *)(DAT_800cab14 + 0x87) = 5;
    }
    break;
  case 5:
    *(undefined1 *)(DAT_800cab14 + 0x87) = 6;
    *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
    *(undefined1 *)(DAT_800cab14 + 0x8c) = 0;
    *(undefined2 *)(DAT_800cab14 + 0xc4) = 0;
  case 6:
    *(undefined1 *)(DAT_800cab14 + 0xbd) = 0x11;
    if (*(char *)(DAT_800cab14 + 0xbe) == '\x16') {
      *(short *)(DAT_800cab14 + 0x74) = *(short *)(DAT_800cab14 + 0x74) + 0x800;
    }
    DAT_801fec18 = DAT_801fe9e4;
    cVar2 = (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),
                            *(undefined4 *)(DAT_800cab14 + 0x94),0x400);
    *(char *)(DAT_800cab14 + 0x87) = *(char *)(DAT_800cab14 + 0x87) + cVar2;
    break;
  case 7:
    *(undefined1 *)(DAT_800cab14 + 0x8a) = 0;
    *(undefined2 *)(DAT_800cab14 + 0x84) = 1;
    *(undefined2 *)(DAT_800cab14 + 0x86) = 0;
    DAT_801fec18 = DAT_801fea18;
    uVar3 = (*DAT_801fea18)();
    if ((uVar3 & 1) != 0) {
      *(undefined1 *)(DAT_800cab14 + 0x85) = 1;
      *(undefined2 *)(DAT_800cab14 + 0x86) = 7;
    }
  }
  return;
}

// caseD_0 @ 80116278
void switchD_80116270::caseD_0(void)

{
  *(undefined1 *)(DAT_800cab14 + 0x87) = 1;
  *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
  *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
  *(undefined1 *)(DAT_800cab14 + 0x8c) = 0;
  *(undefined1 *)(DAT_800cab14 + 0xbd) = 0x10;
  *(undefined2 *)(DAT_800cab14 + 0xc4) = 0;
  *(int *)(DAT_800cab14 + 0x38) =
       -(int)*(short *)(&DAT_8012db40 + (0x20 - (uint)*(byte *)(DAT_800cab14 + 0xbe)) * 2);
  DAT_801fec18 = DAT_801fe9e4;
  (*DAT_801fe9e4)(1,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),0x400)
  ;
  *(undefined1 *)(DAT_800cab14 + 0x87) = 2;
  return;
}

// caseD_1 @ 801162d8
void switchD_80116270::caseD_1(void)

{
  *(int *)(DAT_800cab14 + 0x38) =
       -(int)*(short *)(&DAT_8012db40 + (0x20 - (uint)*(byte *)(DAT_800cab14 + 0xbe)) * 2);
  DAT_801fec18 = DAT_801fe9e4;
  (*DAT_801fe9e4)(1,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),0x400)
  ;
  *(undefined1 *)(DAT_800cab14 + 0x87) = 2;
  return;
}

// caseD_2 @ 80116370
void switchD_80116270::caseD_2(void)

{
  int iVar1;
  int unaff_s8;
  undefined4 *puStack00000010;
  undefined4 uStack00000014;
  
  *(int *)(DAT_800cab14 + 0x38) = *(int *)(DAT_800cab14 + 0x38) + 1000;
  *(undefined2 *)(DAT_800cab14 + 0x76) = 0;
  *(undefined1 *)(DAT_800cab14 + 0x87) = 3;
  *(undefined1 *)(DAT_800cab14 + 0x8c) = 0;
  *(undefined1 *)(DAT_800cab14 + 2) = 1;
  *(short *)(DAT_800cab14 + 0xc4) = (short)(0x82 - *(short *)(DAT_800cab14 + 0x88) >> 2) + 0x14;
  DAT_1f8003d8 = 0;
  DAT_1f8003d4 = 0;
  DAT_1f8003d0 = 0;
  DAT_801fec18 = DAT_801fea3c;
  puStack00000010 = &DAT_1f8003d0;
  uStack00000014 = 0;
  (*DAT_801fea3c)(0,0,0,*(int *)(unaff_s8 + 0x18) + 0x1b8);
  if ((*(short *)(DAT_800cab14 + 0x88) < 0x14) && ((*(byte *)(DAT_800cab14 + 0x8a) & 1) == 0)) {
    Chimera_Sub06();
  }
  *(uint *)(DAT_800cab14 + 0x38) =
       *(int *)(DAT_800cab14 + 0x38) + 100 + (uint)*(byte *)(DAT_800cab14 + 0xbe) * 0x32;
  if ((0 < *(int *)(DAT_800cab14 + 0x38)) &&
     (*(undefined4 *)(DAT_800cab14 + 0x38) = 0, 1 < *(byte *)(DAT_800cab14 + 0x8a))) {
    DAT_801fec18 = DAT_801feb2c;
    (*DAT_801feb2c)(4,0);
    *(undefined1 *)(DAT_800cab14 + 0x8a) = 1;
  }
  DAT_801fec18 = DAT_801fe9e4;
  iVar1 = (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),
                          *(undefined4 *)(DAT_800cab14 + 0x94),0x400);
  if (iVar1 != 0) {
    *(undefined1 *)(DAT_800cab14 + 0x87) = 4;
  }
  return;
}

// caseD_3 @ 801164ac
void switchD_80116270::caseD_3(void)

{
  int iVar1;
  
  *(uint *)(DAT_800cab14 + 0x38) =
       *(int *)(DAT_800cab14 + 0x38) + 100 + (uint)*(byte *)(DAT_800cab14 + 0xbe) * 0x32;
  if ((0 < *(int *)(DAT_800cab14 + 0x38)) &&
     (*(undefined4 *)(DAT_800cab14 + 0x38) = 0, 1 < *(byte *)(DAT_800cab14 + 0x8a))) {
    DAT_801fec18 = DAT_801feb2c;
    (*DAT_801feb2c)(4,0);
    *(undefined1 *)(DAT_800cab14 + 0x8a) = 1;
  }
  DAT_801fec18 = DAT_801fe9e4;
  iVar1 = (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),
                          *(undefined4 *)(DAT_800cab14 + 0x94),0x400);
  if (iVar1 != 0) {
    *(undefined1 *)(DAT_800cab14 + 0x87) = 4;
  }
  return;
}

// caseD_4 @ 801165d4
void switchD_80116270::caseD_4(void)

{
  short sVar1;
  
  sVar1 = *(short *)(DAT_800cab14 + 0xc4);
  *(short *)(DAT_800cab14 + 0xc4) = sVar1 + -1;
  if (sVar1 == 0) {
    *(undefined1 *)(DAT_800cab14 + 0x87) = 5;
  }
  return;
}

// caseD_5 @ 80116618
void switchD_80116270::caseD_5(void)

{
  char cVar1;
  
  *(undefined1 *)(DAT_800cab14 + 0x87) = 6;
  *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
  *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
  *(undefined1 *)(DAT_800cab14 + 0x8c) = 0;
  *(undefined2 *)(DAT_800cab14 + 0xc4) = 0;
  *(undefined1 *)(DAT_800cab14 + 0xbd) = 0x11;
  if (*(char *)(DAT_800cab14 + 0xbe) == '\x16') {
    *(short *)(DAT_800cab14 + 0x74) = *(short *)(DAT_800cab14 + 0x74) + 0x800;
  }
  DAT_801fec18 = DAT_801fe9e4;
  cVar1 = (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),
                          *(undefined4 *)(DAT_800cab14 + 0x94),0x400);
  *(char *)(DAT_800cab14 + 0x87) = *(char *)(DAT_800cab14 + 0x87) + cVar1;
  return;
}

// caseD_6 @ 80116668
void switchD_80116270::caseD_6(void)

{
  char cVar1;
  
  *(undefined1 *)(DAT_800cab14 + 0xbd) = 0x11;
  if (*(char *)(DAT_800cab14 + 0xbe) == '\x16') {
    *(short *)(DAT_800cab14 + 0x74) = *(short *)(DAT_800cab14 + 0x74) + 0x800;
  }
  DAT_801fec18 = DAT_801fe9e4;
  cVar1 = (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),
                          *(undefined4 *)(DAT_800cab14 + 0x94),0x400);
  *(char *)(DAT_800cab14 + 0x87) = *(char *)(DAT_800cab14 + 0x87) + cVar1;
  return;
}

// caseD_7 @ 80116720
void switchD_80116270::caseD_7(void)

{
  uint uVar1;
  
  *(undefined1 *)(DAT_800cab14 + 0x8a) = 0;
  *(undefined2 *)(DAT_800cab14 + 0x84) = 1;
  *(undefined2 *)(DAT_800cab14 + 0x86) = 0;
  DAT_801fec18 = DAT_801fea18;
  uVar1 = (*DAT_801fea18)();
  if ((uVar1 & 1) != 0) {
    *(undefined1 *)(DAT_800cab14 + 0x85) = 1;
    *(undefined2 *)(DAT_800cab14 + 0x86) = 7;
  }
  return;
}

// Chimera_Sub04 @ 801167cc
/* [function] Leaf sub-handler called only from Chimera code (Chimera_DeathDispatch); role not yet
   confirmed. */

void Chimera_Sub04(void)

{
  byte bVar1;
  short sVar2;
  byte *pbVar3;
  char cVar4;
  int iVar5;
  
  iVar5 = *(int *)(DAT_800cab14 + 0x98);
  bVar1 = DAT_800cab14[0x87];
  if (bVar1 != 1) {
    if (1 < bVar1) {
      if (bVar1 == 2) {
        DAT_800cab14[0x87] = 3;
        *DAT_800cab14 = *DAT_800cab14 | 2;
        *DAT_800cab14 = *DAT_800cab14 | 8;
        pbVar3 = DAT_800cab14;
        pbVar3[0x174] = 1;
        pbVar3[0x175] = 0;
        DAT_801fec18 = DAT_801fea44;
        (*DAT_801fea44)(DAT_800cab14 + 0xe4,1,2,0xffff50);
        DAT_801fec18 = DAT_801feaec;
        (*DAT_801feaec)(DAT_800cab14 + 0xe4,0,0);
      }
      else if (bVar1 != 3) {
        return;
      }
      DAT_801fec18 = DAT_801fea48;
      (*DAT_801fea48)(DAT_800cab14 + 0xe4,0x16,0x16);
      sVar2 = *(short *)(DAT_800cab14 + 0xc4);
      *(short *)(DAT_800cab14 + 0xc4) = sVar2 + -1;
      if (sVar2 != 0) {
        return;
      }
      DAT_800cab14[0x87] = 4;
      DAT_801fec18 = DAT_801feb38;
      (*DAT_801feb38)(&DAT_800c86bc,DAT_800cab14[0x163]);
      return;
    }
    if (bVar1 != 0) {
      return;
    }
    DAT_800cab14[0x87] = 1;
    DAT_800cab14[0xbe] = 0;
    DAT_800cab14[0xbf] = 0;
    DAT_800cab14[0x8c] = 3;
    pbVar3 = DAT_800cab14;
    pbVar3[0xc2] = 0xa0;
    pbVar3[0xc3] = 0;
    pbVar3 = DAT_800cab14;
    pbVar3[0xc4] = 0x3c;
    pbVar3[0xc5] = 0;
    DAT_1f8003d8 = 0;
    DAT_1f8003d4 = 0;
    DAT_1f8003d0 = 0;
    DAT_801fec18 = DAT_801fea3c;
    (*DAT_801fea3c)(0,0,0,iVar5 + 0x1b8,&DAT_1f8003d0,0);
    DAT_801fec18 = DAT_801feb2c;
    (*DAT_801feb2c)(8,0);
    DAT_801fec18 = DAT_801feb38;
    (*DAT_801feb38)(&DAT_800c86bc,DAT_800cab14[0x163]);
    Chimera_Sub06();
  }
  DAT_801fec18 = DAT_801fe9e4;
  cVar4 = (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),
                          *(undefined4 *)(DAT_800cab14 + 0x94),0x400);
  DAT_800cab14[0x87] = DAT_800cab14[0x87] + cVar4;
  if (9 < DAT_800cab14[0xbe]) {
    pbVar3 = DAT_800cab14;
    pbVar3[0xc2] = 0x3c;
    pbVar3[0xc3] = 0;
  }
  DAT_801fec18 = DAT_801fea20;
  (*DAT_801fea20)((1 - (uint)DAT_800cab14[0x86]) * 0x800);
  if ((DAT_800cab14[0xbe] == 0xf) && (DAT_800cab14[0x86] != 0)) {
    DAT_800cab14[0x87] = 2;
  }
  return;
}

// Chimera_Sub05 @ 80116c20
/* [function] Leaf sub-handler called only from Chimera code (Chimera_DeathDispatch); role not yet
   confirmed. */

void Chimera_Sub05(void)

{
  short sVar1;
  byte *pbVar2;
  int iVar3;
  
  iVar3 = *(int *)(DAT_800cab14 + 0x98);
  switch(DAT_800cab14[0x87]) {
  case 0:
    DAT_800cab14[0x87] = 1;
    DAT_800cab14[0xbe] = 0;
    DAT_800cab14[0xbf] = 0;
    DAT_800cab14[0x8c] = 0;
    DAT_800cab14[0xbd] = 0x10;
    pbVar2 = DAT_800cab14;
    pbVar2[0xc4] = 0x3c;
    pbVar2[0xc5] = 0;
    DAT_801fec18 = DAT_801feb2c;
    (*DAT_801feb2c)(8,0);
    Chimera_Sub06();
  case 1:
    *(int *)(DAT_800cab14 + 0x38) =
         -(int)*(short *)(&DAT_8012db40 + (0x20 - (uint)DAT_800cab14[0xbe]) * 2);
    DAT_801fec18 = DAT_801fe9e4;
    (*DAT_801fe9e4)(1,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),
                    0x400);
    DAT_800cab14[0x87] = 2;
    break;
  case 2:
    *(int *)(DAT_800cab14 + 0x38) = *(int *)(DAT_800cab14 + 0x38) + 1000;
    pbVar2 = DAT_800cab14;
    pbVar2[0x76] = 0;
    pbVar2[0x77] = 0;
    DAT_800cab14[0x87] = 3;
    DAT_800cab14[0x8c] = 0;
    DAT_800cab14[2] = 1;
    DAT_1f8003d8 = 0;
    DAT_1f8003d4 = 0;
    DAT_1f8003d0 = 0;
    DAT_801fec18 = DAT_801fea3c;
    (*DAT_801fea3c)(0,0,0,iVar3 + 0x1b8,&DAT_1f8003d0,0);
  case 3:
    *(uint *)(DAT_800cab14 + 0x38) =
         *(int *)(DAT_800cab14 + 0x38) + 100 + (uint)DAT_800cab14[0xbe] * 0x32;
    if ((0 < *(int *)(DAT_800cab14 + 0x38)) &&
       (pbVar2 = DAT_800cab14, pbVar2[0x38] = 0, pbVar2[0x39] = 0, pbVar2[0x3a] = 0,
       pbVar2[0x3b] = 0, 1 < DAT_800cab14[0x8a])) {
      DAT_801fec18 = DAT_801feb2c;
      (*DAT_801feb2c)(4,0);
      DAT_800cab14[0x8a] = 1;
    }
    DAT_801fec18 = DAT_801fe9e4;
    iVar3 = (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),
                            *(undefined4 *)(DAT_800cab14 + 0x94),0x400);
    if (iVar3 != 0) {
      DAT_800cab14[0x87] = 4;
      *DAT_800cab14 = *DAT_800cab14 | 2;
      *DAT_800cab14 = *DAT_800cab14 | 8;
      pbVar2 = DAT_800cab14;
      pbVar2[0x174] = 1;
      pbVar2[0x175] = 0;
      DAT_801fec18 = DAT_801fea44;
      (*DAT_801fea44)(DAT_800cab14 + 0xe4,1,2,0xffff50);
      DAT_801fec18 = DAT_801feaec;
      (*DAT_801feaec)(DAT_800cab14 + 0xe4,0,0);
    }
    break;
  case 4:
    DAT_801fec18 = DAT_801fea48;
    (*DAT_801fea48)(DAT_800cab14 + 0xe4,0x18,0x18);
    sVar1 = *(short *)(DAT_800cab14 + 0xc4);
    *(short *)(DAT_800cab14 + 0xc4) = sVar1 + -1;
    if (sVar1 == 0) {
      DAT_800cab14[0x87] = 5;
      DAT_801fec18 = DAT_801feb38;
      (*DAT_801feb38)(&DAT_800c86bc,DAT_800cab14[0x163]);
    }
  }
  return;
}

// caseD_0 @ 80116c8c
void switchD_80116c84::caseD_0(void)

{
  *(undefined1 *)(DAT_800cab14 + 0x87) = 1;
  *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
  *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
  *(undefined1 *)(DAT_800cab14 + 0x8c) = 0;
  *(undefined1 *)(DAT_800cab14 + 0xbd) = 0x10;
  *(undefined2 *)(DAT_800cab14 + 0xc4) = 0x3c;
  DAT_801fec18 = DAT_801feb2c;
  (*DAT_801feb2c)(8,0);
  Chimera_Sub06();
  *(int *)(DAT_800cab14 + 0x38) =
       -(int)*(short *)(&DAT_8012db40 + (0x20 - (uint)*(byte *)(DAT_800cab14 + 0xbe)) * 2);
  DAT_801fec18 = DAT_801fe9e4;
  (*DAT_801fe9e4)(1,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),0x400)
  ;
  *(undefined1 *)(DAT_800cab14 + 0x87) = 2;
  return;
}

// caseD_1 @ 80116d14
void switchD_80116c84::caseD_1(void)

{
  *(int *)(DAT_800cab14 + 0x38) =
       -(int)*(short *)(&DAT_8012db40 + (0x20 - (uint)*(byte *)(DAT_800cab14 + 0xbe)) * 2);
  DAT_801fec18 = DAT_801fe9e4;
  (*DAT_801fe9e4)(1,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),0x400)
  ;
  *(undefined1 *)(DAT_800cab14 + 0x87) = 2;
  return;
}

// caseD_2 @ 80116dac
void switchD_80116c84::caseD_2(void)

{
  byte *pbVar1;
  int iVar2;
  int unaff_s8;
  undefined4 *puStack00000010;
  undefined4 uStack00000014;
  
  *(int *)(DAT_800cab14 + 0x38) = *(int *)(DAT_800cab14 + 0x38) + 1000;
  pbVar1 = DAT_800cab14;
  pbVar1[0x76] = 0;
  pbVar1[0x77] = 0;
  DAT_800cab14[0x87] = 3;
  DAT_800cab14[0x8c] = 0;
  DAT_800cab14[2] = 1;
  DAT_1f8003d8 = 0;
  DAT_1f8003d4 = 0;
  DAT_1f8003d0 = 0;
  DAT_801fec18 = DAT_801fea3c;
  puStack00000010 = &DAT_1f8003d0;
  uStack00000014 = 0;
  (*DAT_801fea3c)(0,0,0,*(int *)(unaff_s8 + 0x18) + 0x1b8);
  *(uint *)(DAT_800cab14 + 0x38) =
       *(int *)(DAT_800cab14 + 0x38) + 100 + (uint)DAT_800cab14[0xbe] * 0x32;
  if ((0 < *(int *)(DAT_800cab14 + 0x38)) &&
     (pbVar1 = DAT_800cab14, pbVar1[0x38] = 0, pbVar1[0x39] = 0, pbVar1[0x3a] = 0, pbVar1[0x3b] = 0,
     1 < DAT_800cab14[0x8a])) {
    DAT_801fec18 = DAT_801feb2c;
    (*DAT_801feb2c)(4,0);
    DAT_800cab14[0x8a] = 1;
  }
  DAT_801fec18 = DAT_801fe9e4;
  iVar2 = (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),
                          *(undefined4 *)(DAT_800cab14 + 0x94),0x400);
  if (iVar2 != 0) {
    DAT_800cab14[0x87] = 4;
    *DAT_800cab14 = *DAT_800cab14 | 2;
    *DAT_800cab14 = *DAT_800cab14 | 8;
    pbVar1 = DAT_800cab14;
    pbVar1[0x174] = 1;
    pbVar1[0x175] = 0;
    DAT_801fec18 = DAT_801fea44;
    (*DAT_801fea44)(DAT_800cab14 + 0xe4,1,2,0xffff50);
    DAT_801fec18 = DAT_801feaec;
    (*DAT_801feaec)(DAT_800cab14 + 0xe4,0,0);
  }
  return;
}

// caseD_3 @ 80116e6c
void switchD_80116c84::caseD_3(void)

{
  byte *pbVar1;
  int iVar2;
  
  *(uint *)(DAT_800cab14 + 0x38) =
       *(int *)(DAT_800cab14 + 0x38) + 100 + (uint)DAT_800cab14[0xbe] * 0x32;
  if ((0 < *(int *)(DAT_800cab14 + 0x38)) &&
     (pbVar1 = DAT_800cab14, pbVar1[0x38] = 0, pbVar1[0x39] = 0, pbVar1[0x3a] = 0, pbVar1[0x3b] = 0,
     1 < DAT_800cab14[0x8a])) {
    DAT_801fec18 = DAT_801feb2c;
    (*DAT_801feb2c)(4,0);
    DAT_800cab14[0x8a] = 1;
  }
  DAT_801fec18 = DAT_801fe9e4;
  iVar2 = (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),
                          *(undefined4 *)(DAT_800cab14 + 0x94),0x400);
  if (iVar2 != 0) {
    DAT_800cab14[0x87] = 4;
    *DAT_800cab14 = *DAT_800cab14 | 2;
    *DAT_800cab14 = *DAT_800cab14 | 8;
    pbVar1 = DAT_800cab14;
    pbVar1[0x174] = 1;
    pbVar1[0x175] = 0;
    DAT_801fec18 = DAT_801fea44;
    (*DAT_801fea44)(DAT_800cab14 + 0xe4,1,2,0xffff50);
    DAT_801fec18 = DAT_801feaec;
    (*DAT_801feaec)(DAT_800cab14 + 0xe4,0,0);
  }
  return;
}

// caseD_4 @ 80117068
void switchD_80116c84::caseD_4(void)

{
  short sVar1;
  
  DAT_801fec18 = DAT_801fea48;
  (*DAT_801fea48)(DAT_800cab14 + 0xe4,0x18,0x18);
  sVar1 = *(short *)(DAT_800cab14 + 0xc4);
  *(short *)(DAT_800cab14 + 0xc4) = sVar1 + -1;
  if (sVar1 == 0) {
    *(undefined1 *)(DAT_800cab14 + 0x87) = 5;
    DAT_801fec18 = DAT_801feb38;
    (*DAT_801feb38)(&DAT_800c86bc,*(undefined1 *)(DAT_800cab14 + 0x163));
  }
  return;
}

// caseD_0 @ 8011717c
void switchD_80117174::caseD_0(void)

{
  int iVar1;
  
  DAT_800c51e2 = 0;
  DAT_800c51e3 = 0;
  DAT_800c51a8._3_1_ = 1;
  DAT_800c51e1 = 2;
  DAT_800c51b0 = 3;
  DAT_800c51e6 = 200;
  DAT_801fec18 = DAT_801febc0;
  (*DAT_801febc0)(8,0xfa,0x1b);
  DAT_801fec18 = DAT_801febc4;
  (*DAT_801febc4)(0x28,200,0,0x2a);
  if (DAT_800c51e2 < 0x24) {
    DAT_801fec18 = DAT_801fea34;
    (*DAT_801fea34)(&DAT_800c5124,DAT_800c5290,DAT_800c5294);
  }
  else {
    DAT_801fec18 = DAT_801fea20;
    (*DAT_801fea20)(0);
  }
  DAT_801fec18 = DAT_801fe9e4;
  iVar1 = (*DAT_801fe9e4)(0,DAT_800c5290,DAT_800c5294,0x400);
  if (iVar1 != 0) {
    DAT_800c51a8._3_1_ = 2;
  }
  return;
}

// caseD_1 @ 80117208
void switchD_80117174::caseD_1(void)

{
  int iVar1;
  
  if (DAT_800c51e2 < 0x24) {
    DAT_801fec18 = DAT_801fea34;
    (*DAT_801fea34)(&DAT_800c5124,DAT_800c5290,DAT_800c5294);
  }
  else {
    DAT_801fec18 = DAT_801fea20;
    (*DAT_801fea20)(0);
  }
  DAT_801fec18 = DAT_801fe9e4;
  iVar1 = (*DAT_801fe9e4)(0,DAT_800c5290,DAT_800c5294,0x400);
  if (iVar1 != 0) {
    DAT_800c51a8._3_1_ = 2;
  }
  return;
}

// caseD_2 @ 801172c0
/* WARNING: Removing unreachable block (ram,0x80117330) */
/* WARNING: Removing unreachable block (ram,0x801173b4) */

void switchD_80117174::caseD_2(void)

{
  short sVar1;
  int iVar2;
  
  sVar1 = DAT_800c51e8;
  DAT_800c51e3 = 0;
  DAT_800c51e2 = 0;
  DAT_800c51e1 = 3;
  DAT_800c51b0 = 3;
  DAT_800c51ae = 2;
  DAT_800c51a8._3_1_ = 3;
  DAT_801fec18 = DAT_801fea38;
  iVar2 = (*DAT_801fea38)();
  if (iVar2 != 0) {
    sVar1 = sVar1 + -3;
  }
  DAT_800c51e8 = sVar1;
  if (sVar1 < 0) {
    DAT_801fec18 = DAT_801fe9e4;
    iVar2 = (*DAT_801fe9e4)(0,DAT_800c5290,DAT_800c5294,0x400);
    if (iVar2 != 0) {
      DAT_800c51a8._3_1_ = 4;
      return;
    }
  }
  DAT_801fec18 = DAT_801fe9e4;
  iVar2 = (*DAT_801fe9e4)(0,DAT_800c5290,DAT_800c5294,0x400);
  if (iVar2 != 0) {
    DAT_800c51a8._3_1_ = 4;
  }
  return;
}

// caseD_3 @ 80117300
void switchD_80117174::caseD_3(void)

{
  short sVar1;
  int iVar2;
  
  if ((1 < DAT_800c51ae) && (3 < DAT_800c51e2)) {
    DAT_801fec18 = DAT_801feaa0;
    (*DAT_801feaa0)(3,2,0,&DAT_800c5158);
    DAT_801fec18 = DAT_801feb28;
    (*DAT_801feb28)(2,0);
    DAT_800c51ae = 1;
  }
  sVar1 = DAT_800c51e8;
  if ((DAT_800c51ac < 0) && (10 < DAT_800c51e2)) {
    DAT_801fec18 = DAT_801feb28;
    (*DAT_801feb28)(2,0);
    DAT_800c51a8._3_1_ = 8;
  }
  else {
    DAT_801fec18 = DAT_801fea38;
    iVar2 = (*DAT_801fea38)();
    if (iVar2 != 0) {
      sVar1 = sVar1 + -3;
    }
    DAT_800c51e8 = sVar1;
    if (sVar1 < 0) {
      DAT_801fec18 = DAT_801fe9e4;
      iVar2 = (*DAT_801fe9e4)(0,DAT_800c5290,DAT_800c5294,0x400);
      if (iVar2 != 0) {
        DAT_800c51a8._3_1_ = 4;
        return;
      }
    }
    DAT_801fec18 = DAT_801fe9e4;
    iVar2 = (*DAT_801fe9e4)(0,DAT_800c5290,DAT_800c5294,0x400);
    if (iVar2 != 0) {
      DAT_800c51a8._3_1_ = 4;
    }
  }
  return;
}

// caseD_4 @ 801174d4
void switchD_80117174::caseD_4(void)

{
  short sVar1;
  int iVar2;
  
  sVar1 = DAT_800c51e8;
  DAT_800c51e2 = 0;
  DAT_800c51e3 = 0;
  DAT_800c51a8._3_1_ = 5;
  DAT_800c51e1 = 5;
  DAT_800c51b0 = 3;
  DAT_801fec18 = DAT_801fea38;
  iVar2 = (*DAT_801fea38)();
  if (iVar2 != 0) {
    sVar1 = sVar1 + -3;
  }
  DAT_800c51e8 = sVar1;
  if (sVar1 < 0) {
    DAT_801fec18 = DAT_801fe9e4;
    iVar2 = (*DAT_801fe9e4)(0,DAT_800c5290,DAT_800c5294,0x400);
    if (iVar2 != 0) {
      DAT_800c51a8._3_1_ = 6;
      return;
    }
  }
  DAT_801fec18 = DAT_801fe9e4;
  iVar2 = (*DAT_801fe9e4)(0,DAT_800c5290,DAT_800c5294,0x400);
  if (iVar2 != 0) {
    DAT_800c51a8._3_1_ = 6;
  }
  return;
}

// caseD_5 @ 80117508
void switchD_80117174::caseD_5(void)

{
  short sVar1;
  int iVar2;
  
  sVar1 = DAT_800c51e8;
  DAT_801fec18 = DAT_801fea38;
  iVar2 = (*DAT_801fea38)();
  if (iVar2 != 0) {
    sVar1 = sVar1 + -3;
  }
  DAT_800c51e8 = sVar1;
  if (sVar1 < 0) {
    DAT_801fec18 = DAT_801fe9e4;
    iVar2 = (*DAT_801fe9e4)(0,DAT_800c5290,DAT_800c5294,0x400);
    if (iVar2 != 0) {
      DAT_800c51a8._3_1_ = 6;
      return;
    }
  }
  DAT_801fec18 = DAT_801fe9e4;
  iVar2 = (*DAT_801fe9e4)(0,DAT_800c5290,DAT_800c5294,0x400);
  if (iVar2 != 0) {
    DAT_800c51a8._3_1_ = 6;
  }
  return;
}

// caseD_6 @ 801175f4
void switchD_80117174::caseD_6(void)

{
  int iVar1;
  
  DAT_800c51e2 = 0;
  DAT_800c51e3 = 0;
  DAT_800c51a8._2_2_ = CONCAT11(7,DAT_800c51a8._2_1_);
  DAT_800c51e1 = 4;
  DAT_800c51b0 = 3;
  DAT_801fec18 = DAT_801fe9e4;
  iVar1 = (*DAT_801fe9e4)(1,DAT_800c5280,DAT_800c5284,0x400);
  if (iVar1 != 0) {
    if (DAT_800c51ac < 0) {
      DAT_800c51a8._2_2_ = CONCAT11(8,DAT_800c51a8._2_1_);
    }
    else {
      DAT_800c51a8._0_2_ = 1;
      DAT_800c51a8._2_2_ = 0;
      DAT_800c51ae = 0;
    }
  }
  return;
}

// caseD_7 @ 80117628
void switchD_80117174::caseD_7(void)

{
  int iVar1;
  
  DAT_801fec18 = DAT_801fe9e4;
  iVar1 = (*DAT_801fe9e4)(1,DAT_800c5280,DAT_800c5284,0x400);
  if (iVar1 != 0) {
    if (DAT_800c51ac < 0) {
      DAT_800c51a8._2_2_ = CONCAT11(8,DAT_800c51a8._2_1_);
    }
    else {
      DAT_800c51a8._0_2_ = 1;
      DAT_800c51a8._2_2_ = 0;
      DAT_800c51ae = 0;
    }
  }
  return;
}

// caseD_8 @ 801176ac
void switchD_80117174::caseD_8(void)

{
  short sVar1;
  
  DAT_801fec18 = DAT_801feaa0;
  (*DAT_801feaa0)(3,3,0,&DAT_800c5158);
  DAT_800c51a8._3_1_ = 9;
  DAT_800c51e8 = 0x5a;
  DAT_801fec18 = DAT_801fea44;
  (*DAT_801fea44)(&DAT_800c5208,1,2,0xffff50);
  DAT_801fec18 = DAT_801feaec;
  (*DAT_801feaec)(&DAT_800c5208,0,0);
  DAT_801fec18 = DAT_801febc4;
  (*DAT_801febc4)(10,100,0);
  DAT_801fec18 = DAT_801febc4;
  (*DAT_801febc4)(0x5a,100,0,10);
  DAT_801fec18 = DAT_801fea48;
  (*DAT_801fea48)(&DAT_800c5208,0x14,0x14);
  sVar1 = DAT_800c51e8;
  DAT_800c51e8 = DAT_800c51e8 + -1;
  if (sVar1 == 0) {
    DAT_800c51a8._3_1_ = 10;
  }
  return;
}

// caseD_9 @ 80117794
void switchD_80117174::caseD_9(void)

{
  short sVar1;
  
  DAT_801fec18 = DAT_801fea48;
  (*DAT_801fea48)(&DAT_800c5208,0x14,0x14);
  sVar1 = DAT_800c51e8;
  DAT_800c51e8 = DAT_800c51e8 + -1;
  if (sVar1 == 0) {
    DAT_800c51a8._3_1_ = 10;
  }
  return;
}

// Chimera_Sub06 @ 80117818
/* [function] Leaf sub-handler called only from Chimera code (FUN_80115e20, FUN_8011620c,
   FUN_801167cc, FUN_80116c20); role not yet confirmed. */

void Chimera_Sub06(void)

{
  byte bVar1;
  int iVar2;
  byte local_10;
  
  iVar2 = *(int *)(DAT_800cab14 + 0x98);
  DAT_1f8003d8 = 0;
  DAT_1f8003d4 = 0;
  DAT_1f8003d0 = 0;
  DAT_801fec18 = DAT_801fea3c;
  (*DAT_801fea3c)(0,0,0,iVar2 + 0xc0,&DAT_1f8003d0,0);
  DAT_801fec18 = DAT_801fea3c;
  (*DAT_801fea3c)(3,0,0,iVar2 + 0xc0,&DAT_1f8003d0,0);
  DAT_1f8003d0 = 100;
  DAT_1f8003d4 = 0xfffffa24;
  DAT_1f8003d8 = 0;
  local_10 = 5;
  while (bVar1 = local_10 - 1, local_10 != 0) {
    DAT_801fec18 = DAT_801fea3c;
    (*DAT_801fea3c)(0x1d,bVar1,
                    ((int)DAT_800c5198 - (int)*(short *)(DAT_800cab14 + 0x74)) +
                    (bVar1 - 1) * 0x100 + 0x600,DAT_800cab14 + 0x20,&DAT_1f8003d0,0);
    local_10 = bVar1;
  }
  return;
}
