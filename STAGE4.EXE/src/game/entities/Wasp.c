// src/game/entities/Wasp.c - STAGE4.EXE stage overlay
// Resident Evil Director's Cut DualShock (PS1 NTSC-U) - Ghidra decompilation
// Author:  Mohammed Taher
// https://github.com/mohammedtaher991/Resident-Evil-1-PS1-Director-s-Cut-DualShock-Decompilation
// 15 functions
// Addresses are virtual addresses in the loaded program.

// Wasp_Init @ 801159e0
/* [function] State 0: spawn/respawn. */

void Wasp_Init(void)

{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  
  *(undefined2 *)(DAT_800cab14 + 0x84) = 0x101;
  *(undefined2 *)(DAT_800cab14 + 0x86) = 0;
  *(undefined4 *)(DAT_800cab14 + 0x1c) = 0;
  *(undefined2 *)(DAT_800cab14 + 0xc4) = 0;
  DAT_800cab14[0xbd] = 0;
  DAT_800cab14[0xbc] = 0;
  DAT_800cab14[0x8a] = 0;
  *DAT_800cab14 = 1;
  *(undefined2 *)(DAT_800cab14 + 0x170) = 0;
  *(undefined2 *)(DAT_800cab14 + 0x16c) = 0;
  *(undefined2 *)(DAT_800cab14 + 0x17e) = 0x5a;
  DAT_801fec18 = DAT_801fe9e0;
  (*DAT_801fe9e0)();
  *(undefined **)(DAT_800cab14 + 4) = PTR_DAT_80133838;
  *(undefined2 *)(DAT_800cab14 + 0xca) = 0;
  if (*(int *)(DAT_800cab14 + 0x38) == 0) {
    *(undefined4 *)(DAT_800cab14 + 0x38) = 0xfffff060;
  }
  DAT_800cab14[0x182] = 0;
  if (((byte)DAT_800cab14[2] >> 1 & 1) != 0) {
    *(undefined2 *)(DAT_800cab14 + 0xca) = 0x2000;
    DAT_800cab14[2] = DAT_800cab14[2] + -2;
    DAT_800cab14[0x182] = 1;
  }
  if (DAT_800cab14[2] == '\x10') {
    DAT_801fec18 = DAT_801fea18;
    uVar1 = (*DAT_801fea18)();
    *(ushort *)(DAT_800cab14 + 0xc4) = (uVar1 & 9) * -0x1e + 800;
  }
  DAT_1f80001c = 0x606060;
  DAT_1f8003cc = 0;
  DAT_1f8003ca = 0;
  DAT_1f8003c8 = 0;
  DAT_801fec18 = DAT_801fe9dc;
  (*DAT_801fe9dc)(&DAT_1f8003c8,DAT_800cab14 + 0xe4,(uint)(byte)DAT_800cab14[0x182] * 100 + 100,
                  (uint)(byte)DAT_800cab14[0x182] * 100 + 100);
  DAT_801fec18 = DAT_801fea18;
  (*DAT_801fea18)();
  DAT_801fec18 = DAT_801fea18;
  uVar1 = (*DAT_801fea18)();
  DAT_801fec18 = DAT_801fea18;
  uVar2 = (*DAT_801fea18)();
  DAT_801fec18 = DAT_801fea18;
  uVar3 = (*DAT_801fea18)();
  *(ushort *)(DAT_800cab14 + 0x88) =
       ((uVar1 & 7) + (uVar2 & 7) + 10 + (uVar3 & 7) + (ushort)(byte)DAT_800cab14[0x182] * 10) * 2;
  return;
}

// Wasp_Update @ 80115df0
/* [function] Per-frame entry for Wasp: runs the state table, then the shared SCA hit-test, room
   collision, enemy/player collision and switch-zone shadow tail. */

void Wasp_Update(void)

{
  undefined1 uVar1;
  undefined2 uVar2;
  
  if (((((DAT_800cab00 & 4) != 0) &&
       ((*(code *)(&Wasp_DispatchTable)[*(byte *)(DAT_800cab14 + 0x84)])(),
       *(int *)(DAT_800cab14 + 0x38) != 0)) && (*(char *)(DAT_800cab14 + 0x86) != '\0')) &&
     (*(char *)(DAT_800cab14 + 0x86) != '\x06')) {
    DAT_801fec18 = DAT_801fe9e8;
    (*DAT_801fe9e8)(DAT_800cab14);
    DAT_801fec18 = DAT_801fe9ec;
    uVar2 = (*DAT_801fe9ec)(&DAT_800c5124,DAT_800cab14);
    *(undefined2 *)(DAT_800cab14 + 0x170) = uVar2;
    DAT_801fec18 = DAT_801fe9f0;
    (*DAT_801fe9f0)();
    DAT_801fec18 = DAT_801fe9f8;
    uVar2 = (*DAT_801fe9f8)(DAT_800cab14 + 0x34,*(undefined2 *)(*(int *)(DAT_800cab14 + 4) + 10));
    *(undefined2 *)(DAT_800cab14 + 0x17a) = uVar2;
  }
  DAT_801fec18 = DAT_801fe9fc;
  uVar1 = (*DAT_801fe9fc)(DAT_800cab14 + 0x34,DAT_800cab0c);
  *(undefined1 *)(DAT_800cab14 + 3) = uVar1;
  if (*(char *)(DAT_800cab14 + 3) != '\0') {
    DAT_801fec18 = DAT_801fea00;
    (*DAT_801fea00)(DAT_800cab14 + 0x34,DAT_800cab14 + 0xe4,0,(int)*(short *)(DAT_800cab14 + 0x74));
  }
  return;
}

// Wasp_StateRun @ 80116054
/* [function] State 1: main AI driver. */

void Wasp_StateRun(void)

{
  byte *pbVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar3 = *(int *)(DAT_800cab14 + 0x98);
  if ((DAT_800c51ac < 0) && (DAT_800cab14[0x86] != 4)) {
    pbVar1 = DAT_800cab14;
    pbVar1[0x176] = 0x23;
    pbVar1[0x177] = 0;
    pbVar1 = DAT_800cab14;
    pbVar1[0x17c] = 1;
    pbVar1[0x17d] = 0;
    *(ushort *)(DAT_800cab14 + 0xc2) = *(ushort *)(DAT_800cab14 + 0x178) / 100 + 200;
    DAT_800cab14[0x85] = 0;
    pbVar1 = DAT_800cab14;
    pbVar1[0x86] = 4;
    pbVar1[0x87] = 0;
  }
  if (*(short *)(DAT_800cab14 + 0x17a) != 0) {
    DAT_801fec18 = DAT_801fea1c;
    sVar2 = (*DAT_801fea1c)(&DAT_800c5158,0x80);
    *(short *)(DAT_800cab14 + 0x74) = *(short *)(DAT_800cab14 + 0x74) + sVar2;
  }
  iVar4 = DAT_800c5158 - *(int *)(DAT_800cab14 + 0x34);
  if (iVar4 < 0) {
    iVar4 = -iVar4;
  }
  iVar5 = DAT_800c5160 - *(int *)(DAT_800cab14 + 0x3c);
  if (iVar5 < 0) {
    iVar5 = -iVar5;
  }
  *(short *)(DAT_800cab14 + 0x178) = (short)iVar4 + (short)iVar5;
  if (DAT_800cab14[0x85] == 0) {
    *(short *)(DAT_800cab14 + 0x16c) = *(short *)(DAT_800cab14 + 0x16c) + 1;
    *(short *)(DAT_800cab14 + 0xc2) = *(short *)(DAT_800cab14 + 0xc2) + 2;
    if (0x1c < *(short *)(DAT_800cab14 + 0x16c)) {
      DAT_801fec18 = DAT_801fea1c;
      iVar4 = (*DAT_801fea1c)(&DAT_800c5158,0x100);
      if (iVar4 != 0) {
        DAT_801fec18 = DAT_801fea1c;
        sVar2 = (*DAT_801fea1c)(&DAT_800c5158,0x80);
        *(short *)(DAT_800cab14 + 0x74) = *(short *)(DAT_800cab14 + 0x74) + sVar2;
        *(short *)(DAT_800cab14 + 0xc2) = *(short *)(DAT_800cab14 + 0xc2) + -8;
      }
    }
    if (*(short *)(DAT_800cab14 + 0xc2) < 0x1e) {
      *(ushort *)(DAT_800cab14 + 0xc2) = *(ushort *)(DAT_800cab14 + 0x178) / 100 + 200;
      DAT_801fec18 = DAT_801fea1c;
      sVar2 = (*DAT_801fea1c)(&DAT_800c5158,0x200);
      *(short *)(DAT_800cab14 + 0x74) = *(short *)(DAT_800cab14 + 0x74) - sVar2;
    }
    if (400 < *(short *)(DAT_800cab14 + 0xc2)) {
      pbVar1 = DAT_800cab14;
      pbVar1[0xc2] = 0x90;
      pbVar1[0xc3] = 1;
    }
  }
  else if (DAT_800cab14[0x85] != 1) goto LAB_8011647c;
  Wasp_Sub00();
LAB_8011647c:
  *DAT_800cab14 = *DAT_800cab14 & 0x1f;
  *DAT_800cab14 = *DAT_800cab14 | 0x40;
  if (*(int *)(DAT_800cab14 + 0x38) < -4000) {
    *DAT_800cab14 = *DAT_800cab14 & 0x1f;
    DAT_801fec18 = DAT_801feae8;
    (*DAT_801feae8)(4000);
  }
  if (-1000 < *(int *)(DAT_800cab14 + 0x38)) {
    *DAT_800cab14 = *DAT_800cab14 & 0x1f;
    DAT_801fec18 = DAT_801fea08;
    (*DAT_801fea08)(4000);
  }
  DAT_1f80000c = (*(int *)(iVar3 + 0x5c) >> 4) + (uint)DAT_800cab14[0x182] * 100 + 300;
  if (DAT_1f80000c < 0) {
    DAT_1f80000c = (uint)DAT_800cab14[0x182] * 100 + 100;
  }
  DAT_801fec18 = DAT_801feaec;
  (*DAT_801feaec)(DAT_800cab14 + 0xe4,DAT_1f80000c,DAT_1f80000c);
  return;
}

// Wasp_Sub00 @ 80116684
/* [function] Leaf sub-handler called only from Wasp code (Wasp_StateRun); role not yet confirmed.
    */

void Wasp_Sub00(void)

{
  DAT_801fec18 = DAT_801fea28;
  DAT_1f80001c = (*DAT_801fea28)();
  if (DAT_1f80001c >> 1 == 0) {
    *(ushort *)(DAT_800cab14 + 0x16e) = *(ushort *)(DAT_800cab14 + 0x16e) & 0xfffe;
    *(ushort *)(DAT_800cab14 + 0x16e) = *(ushort *)(DAT_800cab14 + 0x16e) | (ushort)DAT_1f80001c & 1
    ;
  }
  DAT_801fec18 = DAT_801fea1c;
  DAT_1f800018 = (*DAT_801fea1c)(&DAT_800c5158,0x100);
  DAT_801fec18 = DAT_801fea1c;
  DAT_1f800014 = (*DAT_801fea1c)(&DAT_800c5158,0x200);
  (*(code *)(&PTR_Wasp_BehaviorNest_80133850)[*(byte *)(DAT_800cab14 + 0x86)])();
  return;
}

// Wasp_BehaviorNest @ 80116800
/* [function] Behaviour 0: dormant in the nest. */

void Wasp_BehaviorNest(void)

{
  short sVar1;
  byte *pbVar2;
  
  DAT_800cab14[0x8a] = 1;
  DAT_800cab14[0xbd] = 0;
  Wasp_Sub01();
  if ((DAT_800cab14[2] & 0xf0) == 0) {
    if (((DAT_800cab14[2] == 0) && (*(ushort *)(DAT_800cab14 + 0x178) < 5000)) ||
       ((DAT_800cab14[2] != 0 &&
        (sVar1 = *(short *)(DAT_800cab14 + 0x17e), *(short *)(DAT_800cab14 + 0x17e) = sVar1 + -1,
        (short)(sVar1 + -1) != -1)))) {
      DAT_800cab14[0x8a] = 0;
      pbVar2 = DAT_800cab14;
      pbVar2[0x86] = 1;
      pbVar2[0x87] = 0;
      pbVar2 = DAT_800cab14;
      pbVar2[0x17e] = 0x5a;
      pbVar2[0x17f] = 0;
      DAT_800cab14[2] = DAT_800cab14[2] | 0x20;
      pbVar2 = DAT_800cab14;
      pbVar2[0xc2] = 0x32;
      pbVar2[0xc3] = 0;
    }
  }
  else if (DAT_800cab14[2] < 0x20) {
    if ((DAT_800cab14[2] & 1) == 0) {
      sVar1 = *(short *)(DAT_800cab14 + 0xc4);
      *(short *)(DAT_800cab14 + 0xc4) = sVar1 + -1;
      if ((sVar1 == 0) || (*(ushort *)(DAT_800cab14 + 0x178) < 4000)) {
        DAT_800cab14[2] = 0x11;
      }
    }
    else {
      pbVar2 = DAT_800cab14;
      pbVar2[0x86] = 6;
      pbVar2[0x87] = 0;
      pbVar2 = DAT_800cab14;
      pbVar2[0xc2] = 0x1e;
      pbVar2[0xc3] = 0;
      pbVar2 = DAT_800cab14;
      pbVar2[0xc4] = 0;
      pbVar2[0xc5] = 0;
      *DAT_800cab14 = *DAT_800cab14 | 2;
    }
  }
  else {
    DAT_800cab14[0x8a] = 0;
    DAT_800cab14[0x85] = 0;
    pbVar2 = DAT_800cab14;
    pbVar2[0x86] = 2;
    pbVar2[0x87] = 0;
    pbVar2 = DAT_800cab14;
    pbVar2[0x176] = 0x23;
    pbVar2[0x177] = 0;
    pbVar2 = DAT_800cab14;
    pbVar2[0x17c] = 1;
    pbVar2[0x17d] = 0;
    *(ushort *)(DAT_800cab14 + 0xc2) = *(ushort *)(DAT_800cab14 + 0x178) / 100 + 200;
  }
  return;
}

// Wasp_BehaviorTakeoff @ 80116ba0
/* [function] Behaviour 1: spiralling take-off. */

void Wasp_BehaviorTakeoff(void)

{
  *(undefined1 *)(DAT_800cab14 + 0xbd) = 1;
  *(short *)(DAT_800cab14 + 0xc2) = *(short *)(DAT_800cab14 + 0xc2) + 1;
  Wasp_Sub01();
  *(short *)(DAT_800cab14 + 0x74) = *(short *)(DAT_800cab14 + 0x74) + 0x55;
  DAT_801fec18 = DAT_801fea20;
  (*DAT_801fea20)((uint)*(byte *)(DAT_800cab14 + 0xbe) * -0x55 + 0x800);
  if (*(char *)(DAT_800cab14 + 0xbe) == '\x18') {
    *(undefined1 *)(DAT_800cab14 + 0x85) = 0;
    *(undefined2 *)(DAT_800cab14 + 0x86) = 2;
    *(undefined2 *)(DAT_800cab14 + 0x176) = 0x23;
    *(undefined2 *)(DAT_800cab14 + 0x17c) = 1;
  }
  return;
}

// Wasp_BehaviorHover @ 80116cf4
/* [function] Behaviour 2: cruise, bob and close in. */

void Wasp_BehaviorHover(void)

{
  undefined2 uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = *(int *)(DAT_800cab14 + 0x98);
  *(undefined1 *)(iVar4 + 0x7c) = 0;
  *(undefined1 *)(iVar4 + 0xf8) = 0;
  *(undefined1 *)(iVar4 + 0x174) = 0;
  *(undefined1 *)(iVar4 + 0x1f0) = 0;
  *(undefined1 *)(DAT_800cab14 + 0xbd) = 2;
  Wasp_Sub01();
  uVar2 = (uint)*(byte *)(DAT_800cab14 + 0xbe);
  if ((uVar2 + (uVar2 / 7 + (uVar2 - uVar2 / 7 >> 1) >> 2) * -7 & 0xff) == 0) {
    *(undefined1 *)(iVar4 + 0x7c) = 3;
    *(undefined1 *)(iVar4 + 0xf8) = 3;
    *(undefined1 *)(iVar4 + 0x174) = 3;
    *(undefined1 *)(iVar4 + 0x1f0) = 3;
    if (*(ushort *)(DAT_800cab14 + 0x178) < 1000) {
      DAT_801fec18 = DAT_801feb2c;
      (*DAT_801feb2c)(0,0);
    }
  }
  DAT_801fec18 = DAT_801fea20;
  (*DAT_801fea20)(0);
  *(short *)(DAT_800cab14 + 0x176) = *(short *)(DAT_800cab14 + 0x176) + 1;
  if (0x96 < *(short *)(DAT_800cab14 + 0x176)) {
    *(undefined2 *)(DAT_800cab14 + 0x176) = 0x23;
  }
  iVar3 = DAT_800cab14;
  DAT_801fec18 = DAT_801fea18;
  uVar2 = (*DAT_801fea18)();
  if (*(uint *)(iVar3 + 0x38) < (uVar2 & 1) * -500 - 0xdac) {
    *(undefined2 *)(DAT_800cab14 + 0x17c) = 0;
  }
  iVar3 = DAT_800cab14;
  DAT_801fec18 = DAT_801fea18;
  uVar2 = (*DAT_801fea18)();
  if ((uVar2 & 1) * -500 - 0x5dc < *(uint *)(iVar3 + 0x38)) {
    *(undefined2 *)(DAT_800cab14 + 0x17c) = 1;
  }
  if (*(short *)(DAT_800cab14 + 0x17c) == 0) {
    *(int *)(DAT_800cab14 + 0x38) =
         *(int *)(DAT_800cab14 + 0x38) + (int)*(short *)(DAT_800cab14 + 0x176);
  }
  else {
    *(int *)(DAT_800cab14 + 0x38) =
         *(int *)(DAT_800cab14 + 0x38) - (int)*(short *)(DAT_800cab14 + 0x176);
  }
  if ((*(short *)(DAT_800cab14 + 0x170) != 0) && (*(ushort *)(DAT_800cab14 + 0x178) < 1000)) {
    DAT_801fec18 = DAT_801fea1c;
    iVar3 = (*DAT_801fea1c)(&DAT_800c5158,0x100);
    if ((iVar3 == 0) && (0xfffff704U - *(int *)(DAT_800cab14 + 0x38) < 600)) {
      *(undefined2 *)(DAT_800cab14 + 0x16c) = 0;
      *(undefined1 *)(iVar4 + 0x7c) = 3;
      *(undefined1 *)(iVar4 + 0xf8) = 3;
      *(undefined1 *)(iVar4 + 0x174) = 3;
      *(undefined1 *)(iVar4 + 0x1f0) = 3;
      *(undefined1 *)(DAT_800cab14 + 0x85) = 0;
      *(undefined2 *)(DAT_800cab14 + 0x86) = 2;
      *(undefined2 *)(DAT_800cab14 + 0x176) = 0x23;
      *(undefined2 *)(DAT_800cab14 + 0x17c) = 1;
      *(ushort *)(DAT_800cab14 + 0xc2) = *(ushort *)(DAT_800cab14 + 0x178) / 100 + 200;
      if ((DAT_800c51ae == '\0') && ((*(ushort *)(DAT_800cab14 + 0x16e) & 1) != 0)) {
        *(undefined1 *)(DAT_800cab14 + 0x85) = 1;
        *(undefined2 *)(DAT_800cab14 + 0x86) = 3;
        DAT_801fec18 = DAT_801fea2c;
        iVar4 = (*DAT_801fea2c)(&DAT_800c5124);
        if (iVar4 == 0) {
          DAT_801fec18 = DAT_801fea1c;
          iVar4 = (*DAT_801fea1c)(&DAT_800c5158,0xc0);
          if ((iVar4 == 0) && (*(char *)(DAT_800cab14 + 0x182) == '\0')) {
            *(undefined2 *)(DAT_800cab14 + 0x86) = 5;
            DAT_801fec18 = DAT_801fea14;
            uVar1 = (*DAT_801fea14)(DAT_800c5158,DAT_800c5160);
            *(undefined2 *)(DAT_800cab14 + 0x74) = uVar1;
            DAT_800c51ae = '\x01';
            *(undefined1 *)(DAT_800cab14 + 0x8a) = 1;
          }
        }
      }
    }
  }
  return;
}

// Wasp_BehaviorSting @ 801173dc
/* [function] Behaviour 3: contact sting. */

void Wasp_BehaviorSting(void)

{
  short sVar1;
  int iVar2;
  
  *(undefined1 *)(DAT_800cab14 + 0xbd) = 3;
  DAT_801fec18 = DAT_801fea1c;
  sVar1 = (*DAT_801fea1c)(&DAT_800c5158,0x30);
  *(short *)(DAT_800cab14 + 0x74) = *(short *)(DAT_800cab14 + 0x74) + sVar1;
  Wasp_Sub01();
  if (*(short *)(DAT_800cab14 + 0x180) != 0) {
    if ((DAT_800c51ae == '\0') && (*(ushort *)(DAT_800cab14 + 0x178) < 0x5dc)) {
      DAT_801fec18 = DAT_801fea1c;
      iVar2 = (*DAT_801fea1c)(&DAT_800c5158,0x100);
      if ((iVar2 == 0) && ((*(ushort *)(DAT_800cab14 + 0x16e) & 1) != 0)) {
        DAT_800c51ae = '\x01';
        DAT_800c51aa = CONCAT11(DAT_800c51aa._1_1_,100);
        DAT_801fec18 = DAT_801febbc;
        (*DAT_801febbc)(3,0);
        DAT_800c51ac = DAT_800c51ac + (*(byte *)(DAT_800cab14 + 0x182) + 1) * -10;
        if ((DAT_800c51ac < 0) && (DAT_800c51ac = 1, *(char *)(DAT_800cab14 + 0x182) != '\0')) {
          DAT_800c51a8 = 3;
          DAT_800c51aa = 200;
          DAT_800c51ac = 0xffff;
          return;
        }
      }
    }
    *(undefined2 *)(DAT_800cab14 + 0xc2) = 100;
    *(undefined1 *)(DAT_800cab14 + 0x85) = 1;
    *(undefined2 *)(DAT_800cab14 + 0x86) = 1;
  }
  return;
}

// Wasp_BehaviorVictory @ 80117650
/* [function] Behaviour 4: player dead, circles forever. */

void Wasp_BehaviorVictory(void)

{
  short sVar1;
  uint uVar2;
  int iVar3;
  
  iVar3 = *(int *)(DAT_800cab14 + 0x98);
  *(undefined1 *)(iVar3 + 0x7c) = 0;
  *(undefined1 *)(iVar3 + 0xf8) = 0;
  *(undefined1 *)(iVar3 + 0x174) = 0;
  *(undefined1 *)(iVar3 + 0x1f0) = 0;
  *(undefined1 *)(DAT_800cab14 + 0xbd) = 2;
  DAT_801fec18 = DAT_801fea1c;
  sVar1 = (*DAT_801fea1c)(&DAT_800c5158,0x10);
  *(ushort *)(DAT_800cab14 + 0x74) =
       *(short *)(DAT_800cab14 + 0x74) + (*(ushort *)(DAT_800cab14 + 0x16e) & 1) * sVar1 * 2;
  Wasp_Sub01();
  uVar2 = (uint)*(byte *)(DAT_800cab14 + 0xbe);
  if ((uVar2 + (uVar2 / 7 + (uVar2 - uVar2 / 7 >> 1) >> 2) * -7 & 0xff) == 0) {
    *(undefined1 *)(iVar3 + 0x7c) = 3;
    *(undefined1 *)(iVar3 + 0xf8) = 3;
    *(undefined1 *)(iVar3 + 0x174) = 3;
    *(undefined1 *)(iVar3 + 0x1f0) = 3;
  }
  *(short *)(DAT_800cab14 + 0x176) = *(short *)(DAT_800cab14 + 0x176) + 1;
  if (0x96 < *(short *)(DAT_800cab14 + 0x176)) {
    *(undefined2 *)(DAT_800cab14 + 0x176) = 0x23;
  }
  iVar3 = DAT_800cab14;
  DAT_801fec18 = DAT_801fea18;
  uVar2 = (*DAT_801fea18)();
  if (*(uint *)(iVar3 + 0x38) < (uVar2 & 1) * -500 - 0xdac) {
    *(undefined2 *)(DAT_800cab14 + 0x17c) = 0;
    *(undefined2 *)(DAT_800cab14 + 0x176) = 0x23;
  }
  iVar3 = DAT_800cab14;
  DAT_801fec18 = DAT_801fea18;
  uVar2 = (*DAT_801fea18)();
  if ((uVar2 & 1) * -500 - 0x5dc < *(uint *)(iVar3 + 0x38)) {
    *(undefined2 *)(DAT_800cab14 + 0x17c) = 1;
    *(undefined2 *)(DAT_800cab14 + 0x176) = 0x23;
  }
  if (*(short *)(DAT_800cab14 + 0x17c) == 0) {
    *(int *)(DAT_800cab14 + 0x38) =
         *(int *)(DAT_800cab14 + 0x38) + (int)*(short *)(DAT_800cab14 + 0x176);
  }
  else {
    *(int *)(DAT_800cab14 + 0x38) =
         *(int *)(DAT_800cab14 + 0x38) - (int)*(short *)(DAT_800cab14 + 0x176);
  }
  if (*(ushort *)(DAT_800cab14 + 0x178) < 2000) {
    DAT_801fec18 = DAT_801fea20;
    (*DAT_801fea20)(0x400);
  }
  else {
    DAT_801fec18 = DAT_801fea20;
    (*DAT_801fea20)(0);
  }
  return;
}

// Wasp_BehaviorGrab @ 80117ad0
/* [function] Behaviour 5: pin-and-sting cutscene attack. */

void Wasp_BehaviorGrab(void)

{
  Wasp_Sub02();
  return;
}

// Wasp_BehaviorEmerge @ 80117b00
/* [function] Behaviour 6: rise out of the nest. */

void Wasp_BehaviorEmerge(void)

{
  byte *pbVar1;
  
  DAT_800cab14[0xbd] = 2;
  *(short *)(DAT_800cab14 + 0xc2) = *(short *)(DAT_800cab14 + 0xc2) + 1;
  Wasp_Sub01();
  *(int *)(DAT_800cab14 + 0x38) = *(int *)(DAT_800cab14 + 0x38) + 0x14;
  if (-0xaf0 < *(int *)(DAT_800cab14 + 0x38)) {
    *(int *)(DAT_800cab14 + 0x38) = *(int *)(DAT_800cab14 + 0x38) + 0x14;
    DAT_801fec18 = DAT_801fea20;
    (*DAT_801fea20)(0);
    *(short *)(DAT_800cab14 + 0xc4) = *(short *)(DAT_800cab14 + 0xc4) + 1;
    if (0x14 < *(short *)(DAT_800cab14 + 0xc4)) {
      *(int *)(DAT_800cab14 + 0x38) = *(int *)(DAT_800cab14 + 0x38) + -0x3c;
    }
  }
  if (0x19 < *(short *)(DAT_800cab14 + 0xc4)) {
    *DAT_800cab14 = *DAT_800cab14 & 0xfd;
    DAT_800cab14[0x8a] = 0;
    DAT_800cab14[0x85] = 0;
    pbVar1 = DAT_800cab14;
    pbVar1[0x86] = 2;
    pbVar1[0x87] = 0;
    pbVar1 = DAT_800cab14;
    pbVar1[0x176] = 0x23;
    pbVar1[0x177] = 0;
    pbVar1 = DAT_800cab14;
    pbVar1[0x17c] = 1;
    pbVar1[0x17d] = 0;
  }
  return;
}

// Wasp_Sub01 @ 80117d14
/* [function] Leaf sub-handler called only from Wasp code (Wasp_BehaviorEmerge, Wasp_BehaviorHover,
   Wasp_BehaviorNest, Wasp_BehaviorSting); role not yet confirmed. */

void Wasp_Sub01(void)

{
  undefined2 uVar1;
  
  if (*(char *)(DAT_800cab14 + 0x87) == '\0') {
    *(undefined1 *)(DAT_800cab14 + 0x87) = 1;
    *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbc) = 0;
    *(undefined1 *)(DAT_800cab14 + 0x8c) = 3;
  }
  else if (*(char *)(DAT_800cab14 + 0x87) != '\x01') {
    return;
  }
  DAT_801fec18 = DAT_801fe9e4;
  uVar1 = (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),
                          *(undefined4 *)(DAT_800cab14 + 0x94),0x400);
  *(undefined2 *)(DAT_800cab14 + 0x180) = uVar1;
  return;
}

// Wasp_Sub02 @ 80117e14
/* [function] Leaf sub-handler called only from Wasp code (Wasp_BehaviorGrab); role not yet
   confirmed. */

void Wasp_Sub02(void)

{
  byte bVar1;
  byte *pbVar2;
  char cVar3;
  uint uVar4;
  
  bVar1 = DAT_800cab14[0x87];
  if (bVar1 != 1) {
    if (1 < bVar1) {
      if (bVar1 != 2) {
        return;
      }
      pbVar2 = DAT_800cab14;
      pbVar2[0x88] = 0xd4;
      pbVar2[0x89] = 0xff;
      DAT_801fec18 = DAT_801fea18;
      uVar4 = (*DAT_801fea18)();
      if ((uVar4 & 1) != 0) {
        DAT_800c5200 = DAT_800c5200 | 2;
        DAT_800c5298 = 0x96;
      }
      DAT_800c51ac = DAT_800c51ac + -0xf;
      if (DAT_800c51ac < 0) {
        DAT_800c51ac = 1;
      }
      pbVar2 = DAT_800cab14;
      pbVar2[0x84] = 3;
      pbVar2[0x85] = 0;
      pbVar2 = DAT_800cab14;
      pbVar2[0x86] = 0;
      pbVar2[0x87] = 0;
      return;
    }
    if (bVar1 != 0) {
      return;
    }
    DAT_800cab14[0xbe] = 0;
    DAT_800cab14[0xbf] = 0;
    DAT_800cab14[0x87] = 1;
    DAT_800cab14[0x8c] = 3;
    *(undefined2 *)(DAT_800cab14 + 0x74) = DAT_800c5198;
    pbVar2 = DAT_800cab14;
    pbVar2[0x38] = 0;
    pbVar2[0x39] = 0;
    pbVar2[0x3a] = 0;
    pbVar2[0x3b] = 0;
    *DAT_800cab14 = *DAT_800cab14 | 2;
    DAT_800cab14[0xbd] = (DAT_800c5125 & 1) + 4;
    *(undefined2 *)(DAT_800cab14 + 0xc6) = (undefined2)DAT_800c5158;
    *(undefined2 *)(DAT_800cab14 + 200) = (undefined2)DAT_800c5160;
    DAT_800c51ea = (undefined2)DAT_800c5158;
    DAT_800c51ec = (undefined2)DAT_800c5160;
    DAT_800c51ae = 1;
    DAT_800c51a8 = 0x705;
    DAT_800c51aa = 0;
  }
  DAT_801fec18 = DAT_801fea34;
  (*DAT_801fea34)(DAT_800cab14,*(undefined4 *)(DAT_800cab14 + 0x90),
                  *(undefined4 *)(DAT_800cab14 + 0x94));
  DAT_801fec18 = DAT_801fe9e4;
  cVar3 = (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),
                          *(undefined4 *)(DAT_800cab14 + 0x94),0x400);
  DAT_800cab14[0x87] = DAT_800cab14[0x87] + cVar3;
  DAT_800cab14[0xbc] = DAT_800cab14[0xbc] + 1;
  if (DAT_800cab14[0xbe] == 4) {
    DAT_801fec18 = DAT_801feaa0;
    (*DAT_801feaa0)(3,0,0,&DAT_800c5158);
  }
  if (DAT_800cab14[0xbe] == (byte)((DAT_800c5125 & 1) * '\x02' + 0x22)) {
    DAT_800cab14[0x87] = 2;
  }
  return;
}

// Wasp_Damaged @ 801181d4
/* [function] State 2: shot down, thrashing on the floor. */

void Wasp_Damaged(void)

{
  byte bVar1;
  short sVar2;
  byte *pbVar3;
  int iVar4;
  int iVar5;
  
  bVar1 = DAT_800cab14[0x87];
  if (bVar1 != 1) {
    if (1 < bVar1) {
      if (bVar1 == 2) {
        DAT_801fec18 = DAT_801fea48;
        (*DAT_801fea48)(DAT_800cab14 + 0xe4,8,8);
        sVar2 = *(short *)(DAT_800cab14 + 0x17e);
        *(short *)(DAT_800cab14 + 0x17e) = sVar2 + -1;
        if ((short)(sVar2 + -1) != -1) {
          return;
        }
        DAT_800cab14[0x87] = 3;
        *DAT_800cab14 = *DAT_800cab14 & 0x1f;
        DAT_800cab14[0x8a] = 0;
        if (DAT_800cab14[0x182] == 0) {
          return;
        }
        pbVar3 = DAT_800cab14;
        pbVar3[0x17e] = 0x14;
        pbVar3[0x17f] = 0;
        return;
      }
      if (bVar1 != 3) {
        return;
      }
      *DAT_800cab14 = *DAT_800cab14 & 0x1f;
      DAT_801fec18 = DAT_801fea08;
      (*DAT_801fea08)(4000);
      iVar4 = DAT_800c5158 - *(int *)(DAT_800cab14 + 0x34);
      if (iVar4 < 0) {
        iVar4 = -iVar4;
      }
      iVar5 = DAT_800c5160 - *(int *)(DAT_800cab14 + 0x3c);
      if (iVar5 < 0) {
        iVar5 = -iVar5;
      }
      *(short *)(DAT_800cab14 + 0x178) = (short)iVar4 + (short)iVar5;
      if (399 < *(ushort *)(DAT_800cab14 + 0x178)) {
        return;
      }
      if (DAT_800c51e6 == 0) {
        return;
      }
      DAT_800cab14[0x8a] = 1;
      pbVar3 = DAT_800cab14;
      pbVar3[0x88] = 0xfc;
      pbVar3[0x89] = 0xff;
      DAT_801fec18 = DAT_801feb2c;
      (*DAT_801feb2c)(2,0);
      pbVar3 = DAT_800cab14;
      pbVar3[0x84] = 3;
      pbVar3[0x85] = 0;
      pbVar3 = DAT_800cab14;
      pbVar3[0x86] = 0;
      pbVar3[0x87] = 0;
      DAT_801fec18 = DAT_801febbc;
      (*DAT_801febbc)(1,0);
      DAT_801fec18 = DAT_801febc0;
      (*DAT_801febc0)(4,0x5a,0);
      return;
    }
    if (bVar1 != 0) {
      return;
    }
    pbVar3 = DAT_800cab14;
    pbVar3[0xc2] = 0;
    pbVar3[0xc3] = 0;
    DAT_800cab14[0x87] = 1;
    DAT_800cab14[0xbe] = 0;
    DAT_800cab14[0xbf] = 0;
    pbVar3 = DAT_800cab14;
    pbVar3[0xc4] = 0x1e;
    pbVar3[0xc5] = 0;
    DAT_800cab14[0x8c] = 3;
    DAT_800cab14[0x8a] = 1;
    *DAT_800cab14 = *DAT_800cab14 | 2;
    *DAT_800cab14 = *DAT_800cab14 | 8;
    DAT_801fec18 = DAT_801feaec;
    (*DAT_801feaec)(DAT_800cab14 + 0xe4,0,0);
    iVar4 = *(int *)(DAT_800cab14 + 0x98);
    DAT_1f8003d8 = 0;
    DAT_1f8003d4 = 0;
    DAT_1f8003d0 = 0;
    DAT_801fec18 = DAT_801fea3c;
    (*DAT_801fea3c)(0,0x11,0,iVar4 + 0x44,&DAT_1f8003d0,0);
    if (DAT_800cab14[0x182] != 0) {
      DAT_1f80001c = 4;
      while (DAT_1f80001c = DAT_1f80001c + -1, DAT_1f80001c != -1) {
        DAT_801fec18 = DAT_801fea40;
        (*DAT_801fea40)(DAT_1f80001c * 0x7c + 0x7c + iVar4,0x1e,10,3);
      }
      DAT_801fec18 = DAT_801feb2c;
      (*DAT_801feb2c)(2,0);
    }
  }
  *(int *)(DAT_800cab14 + 0x38) = *(int *)(DAT_800cab14 + 0x38) + 200;
  if (-100 < *(int *)(DAT_800cab14 + 0x38)) {
    pbVar3 = DAT_800cab14;
    pbVar3[0x38] = 0;
    pbVar3[0x39] = 0;
    pbVar3[0x3a] = 0;
    pbVar3[0x3b] = 0;
    DAT_800cab14[0x87] = 2;
    pbVar3 = DAT_800cab14;
    pbVar3[0x17e] = 0x1e;
    pbVar3[0x17f] = 0;
    DAT_801fec18 = DAT_801fea44;
    (*DAT_801fea44)(DAT_800cab14 + 0xe4,1,2,0xff3030);
  }
  return;
}

// Wasp_Death @ 8011881c
/* [function] State 3: death. */

void Wasp_Death(void)

{
  byte bVar1;
  short sVar2;
  byte *pbVar3;
  uint uVar4;
  int iVar5;
  
  bVar1 = DAT_800cab14[0x87];
  if (bVar1 == 1) {
    DAT_801fec18 = DAT_801fea48;
    (*DAT_801fea48)(DAT_800cab14 + 0xe4,8,8);
    sVar2 = *(short *)(DAT_800cab14 + 0x17e);
    *(short *)(DAT_800cab14 + 0x17e) = sVar2 + -1;
    if ((short)(sVar2 + -1) == -1) {
      DAT_800cab14[0x87] = 4;
      DAT_801fec18 = DAT_801feb38;
      (*DAT_801feb38)(&DAT_800c86bc,DAT_800cab14[0x163]);
    }
  }
  else {
    pbVar3 = DAT_800cab14;
    if (bVar1 < 2) {
      if (bVar1 == 0) {
        pbVar3[0xc2] = 0;
        pbVar3[0xc3] = 0;
        DAT_800cab14[0x87] = 4;
        DAT_800cab14[0xbe] = 0;
        DAT_800cab14[0xbf] = 0;
        pbVar3 = DAT_800cab14;
        pbVar3[0xc4] = 0x1e;
        pbVar3[0xc5] = 0;
        DAT_800cab14[0x8c] = 3;
        *DAT_800cab14 = *DAT_800cab14 | 2;
        *DAT_800cab14 = *DAT_800cab14 | 8;
        DAT_801fec18 = DAT_801feb2c;
        (*DAT_801feb2c)(1,0);
        iVar5 = *(int *)(DAT_800cab14 + 0x98);
        DAT_1f8003d8 = 0;
        DAT_1f8003d4 = 0;
        DAT_1f8003d0 = 0;
        DAT_801fec18 = DAT_801fea3c;
        (*DAT_801fea3c)(0,0x11,0,iVar5 + 0x44,&DAT_1f8003d0,0);
        DAT_801fec18 = DAT_801fea3c;
        (*DAT_801fea3c)(0,0x11,0,iVar5 + 0x4a0,&DAT_1f8003d0,0);
        if ((DAT_800cab14[0x182] != 0) || (6 < DAT_800cab14[0x8a] >> 3)) {
          DAT_1f80001c = 10;
          while (DAT_1f80001c = DAT_1f80001c + -1, DAT_1f80001c != -1) {
            DAT_801fec18 = DAT_801fea40;
            (*DAT_801fea40)(DAT_1f80001c * 0x7c + iVar5,0x1e,10,3);
          }
          DAT_801fec18 = DAT_801feb2c;
          (*DAT_801feb2c)(2,0);
        }
        if (*(short *)(DAT_800cab14 + 0x17e) == 0x14) {
          DAT_800cab14[0x87] = 1;
        }
        else {
          DAT_801fec18 = DAT_801feaec;
          (*DAT_801feaec)(DAT_800cab14 + 0xe4,0,0);
          if ((DAT_800cab14[0x182] == 0) && (DAT_800cab14[0x8a] >> 3 < 7)) {
            DAT_1f8003d8 = 0;
            DAT_1f8003d4 = 0;
            DAT_1f8003d0 = 0;
            DAT_801fec18 = DAT_801fea3c;
            (*DAT_801fea3c)(0,0x11,0,iVar5 + 0x3a8,&DAT_1f8003d0,0);
            DAT_801fec18 = DAT_801fea3c;
            (*DAT_801fea3c)(0,0x11,0,iVar5 + 0x424,&DAT_1f8003d0,0);
            DAT_800cab14[0x87] = 2;
            pbVar3 = DAT_800cab14;
            pbVar3[0x17e] = 0x14;
            pbVar3[0x17f] = 0;
          }
          else {
            DAT_800cab14[0x87] = 4;
            DAT_801fec18 = DAT_801feb38;
            (*DAT_801feb38)(&DAT_800c86bc,DAT_800cab14[0x163]);
          }
        }
      }
    }
    else if (bVar1 == 2) {
      pbVar3[0xca] = 1;
      pbVar3[0xcb] = 0;
      sVar2 = *(short *)(DAT_800cab14 + 0x17e);
      *(short *)(DAT_800cab14 + 0x17e) = sVar2 + -1;
      if ((short)(sVar2 + -1) == -1) {
        DAT_800cab14[2] = 0x10;
        if (10 < DAT_800cab14[0x184]) {
          DAT_800cab14[0x184] = 0;
        }
        if (DAT_800cab14[0x184] == 10) {
          DAT_800cab14[2] = 0x12;
        }
        DAT_800cab14[0x184] = DAT_800cab14[0x184] + 1;
        pbVar3 = DAT_800cab14;
        pbVar3[0x74] = 0;
        pbVar3[0x75] = 4;
        DAT_801fec18 = DAT_801fea18;
        uVar4 = (*DAT_801fea18)();
        *(uint *)(DAT_800cab14 + 0x34) = (uVar4 & 1) * -100 + 18000;
        DAT_801fec18 = DAT_801fea18;
        uVar4 = (*DAT_801fea18)();
        *(uint *)(DAT_800cab14 + 0x38) = (uVar4 & 1) * -100 + -4000;
        DAT_801fec18 = DAT_801fea18;
        uVar4 = (*DAT_801fea18)();
        *(uint *)(DAT_800cab14 + 0x3c) = (uVar4 & 1) * -100 + 0x5974;
        pbVar3 = DAT_800cab14;
        pbVar3[0x84] = 0;
        pbVar3[0x85] = 0;
        pbVar3[0x86] = 0;
        pbVar3[0x87] = 0;
      }
    }
  }
  return;
}
