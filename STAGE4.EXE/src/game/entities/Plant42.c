// src/game/entities/Plant42.c - STAGE4.EXE stage overlay
// Resident Evil Director's Cut DualShock (PS1 NTSC-U) - Ghidra decompilation
// Author:  Mohammed Taher
// https://github.com/mohammedtaher991/Resident-Evil-1-PS1-Director-s-Cut-DualShock-Decompilation
// 146 functions
// Addresses are virtual addresses in the loaded program.

// Plant42_Init @ 80119150
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [function] State 0: spawn, build the boss model and shadow. */

void Plant42_Init(void)

{
  ushort uVar1;
  int iVar2;
  undefined *puStack_c;
  
  *(undefined4 *)(DAT_800cab14 + 0x84) = 1;
  *(undefined1 *)(DAT_800cab14 + 3) = 1;
  *(undefined4 *)(DAT_800cab14 + 0x1c) = 0;
  *(undefined1 *)(DAT_800cab14 + 0x8a) = 0;
  DAT_801fec18 = DAT_801fe9e0;
  (*DAT_801fe9e0)();
  DAT_1f80001c = 0x404040;
  DAT_1f8003cc = 0;
  DAT_1f8003ca = 0;
  DAT_1f8003c8 = 0;
  DAT_801fec18 = DAT_801fe9dc;
  (*DAT_801fe9dc)(&DAT_1f8003c8,DAT_800cab14 + 0xe4,2000,300);
  DAT_801fec18 = DAT_801fea18;
  (*DAT_801fea18)();
  *(undefined2 *)(DAT_800cab14 + 0x88) = 0x28;
  if ((*(byte *)(DAT_800cab14 + 2) & 1) == 0) {
    *(short *)(DAT_800cab14 + 0x88) = *(short *)(DAT_800cab14 + 0x88) + 100;
  }
  *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
  *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
  *(undefined1 *)(DAT_800cab14 + 0xbd) = 2;
  DAT_801fec18 = DAT_801fe9e4;
  (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),0x40);
  *(undefined **)(DAT_800cab14 + 4) = PTR_DAT_8013389c;
  *(undefined2 *)(DAT_800cab14 + 0x172) = 0;
  *(undefined1 *)(DAT_800cab14 + 0x176) = 0;
  *(undefined1 *)(DAT_800cab14 + 0x177) = 0;
  DAT_801fec18 = DAT_801fea18;
  uVar1 = (*DAT_801fea18)();
  *(ushort *)(DAT_800cab14 + 0x180) = (uVar1 & 0xff) + 0x32;
  if ((*(byte *)(DAT_800cab14 + 2) & 1) == 0) {
    *(undefined1 *)(DAT_800cab14 + 0x8a) = 1;
    *(undefined **)(DAT_800cab14 + 4) = PTR_DAT_801338a0;
    *(undefined2 *)(*(int *)(DAT_800cab14 + 8) + 6) = 0;
    *(undefined2 *)(*(int *)(DAT_800cab14 + 8) + 8) = 0;
    *(undefined2 *)(*(int *)(DAT_800cab14 + 8) + 10) = 0;
    DAT_801fec18 = DAT_801feadc;
    (*DAT_801feadc)(1,900,*(byte *)(DAT_800cab14 + 0x8d) + 1,DAT_800cab14 + 0xb8);
    iVar2 = *(int *)(DAT_800cab14 + 0xb8);
    *(undefined1 *)(iVar2 + 2) = 0;
    *(undefined1 *)(iVar2 + 0x8a) = 0;
    *(undefined2 *)(iVar2 + 0xca) = 0x1000;
    *(undefined2 *)(iVar2 + 0x7a) = 0;
    *(undefined2 *)(iVar2 + 0x7c) = 1;
    *(undefined2 *)(iVar2 + 0x6c) = 0;
    *(undefined2 *)(iVar2 + 0x6e) = 1;
    *(undefined2 *)(iVar2 + 0x70) = 4;
    *(undefined2 *)(iVar2 + 0x7e) = 0;
    *(undefined2 *)(iVar2 + 0x72) = 0;
    *(undefined2 *)(iVar2 + 0x74) = 0;
    *(undefined2 *)(iVar2 + 0x76) = 0;
    *(undefined2 *)(iVar2 + 0xc4) = 0x59;
    *(undefined2 *)(iVar2 + 0x78) = 0;
    *(undefined1 *)(iVar2 + 0x8c) = 7;
    *(undefined2 *)(iVar2 + 0x8e) = 0;
    *(undefined4 *)(iVar2 + 0x16c) = 0x1000;
    *(undefined4 *)(iVar2 + 0x170) = 0x1000;
    *(undefined4 *)(iVar2 + 0x174) = 0x1000;
    if ((*(byte *)(DAT_800cab14 + 2) & 0xf) == 8) {
      DAT_801fec18 = DAT_801feb5c;
      (*DAT_801feb5c)(0xffffffff,0xfffffffe,0,0,0x200,8);
      *(undefined2 *)(iVar2 + 0x70) = 0;
    }
    *(undefined4 *)(iVar2 + 0x84) = 0;
    if (*(char *)(DAT_800cab14 + 2) == '\x04') {
      *(undefined2 *)(iVar2 + 0x88) = 0xffff;
      *(undefined1 *)(iVar2 + 0x84) = 2;
      *(undefined1 *)(iVar2 + 0x87) = 3;
      *(undefined2 *)(iVar2 + 0x8e) = 0xa20;
      *(undefined4 *)(iVar2 + 0x16c) = 0x19dc;
      *(undefined4 *)(iVar2 + 0x170) = 0x818;
      *(undefined4 *)(iVar2 + 0x174) = 0x19dc;
      *(undefined1 *)(iVar2 + 0x8c) = 1;
    }
    DAT_1f80001c = 0x606060;
    DAT_1f8003cc = 0;
    DAT_1f8003ca = 0;
    DAT_1f8003c8 = 0;
    DAT_801fec18 = DAT_801fe9dc;
    (*DAT_801fe9dc)(&DAT_1f8003c8,iVar2 + 0xe4,3000,3000);
    puStack_c = &DAT_800c52a4;
    for (_DAT_1f800000 = (uint)DAT_800c3022; _DAT_1f800000 != 0; _DAT_1f800000 = _DAT_1f800000 - 1)
    {
      *(int *)(puStack_c + 0xb8) = iVar2;
      puStack_c = puStack_c + 0x18c;
    }
    DAT_801fec18 = DAT_801feadc;
    (*DAT_801feadc)(1,0xdc,*(undefined1 *)(DAT_800cab14 + 0x8d),DAT_800cab14 + 0x178);
    iVar2 = *(int *)(DAT_800cab14 + 0x178);
    *(undefined2 *)(iVar2 + 0x72) = 0;
    *(undefined2 *)(iVar2 + 0x74) = 0;
    *(undefined2 *)(iVar2 + 0x76) = 0;
    *(undefined2 *)(iVar2 + 0xc4) = 0x59;
    *(undefined1 *)(iVar2 + 2) = 0;
    *(undefined1 *)(iVar2 + 0x8a) = 0;
    *(undefined2 *)(iVar2 + 0x7a) = 0;
    *(undefined2 *)(iVar2 + 0x7c) = 1;
    *(undefined2 *)(iVar2 + 0x6c) = 0;
    *(undefined2 *)(iVar2 + 0x6e) = 1;
    *(undefined2 *)(iVar2 + 0xca) = 0x1000;
    *(undefined2 *)(iVar2 + 0x78) = 0;
    if (*(char *)(DAT_800cab14 + 2) == '\x04') {
      *(undefined2 *)(iVar2 + 0xca) = 1000;
      *(undefined4 *)(iVar2 + 0x38) = 0xfffffaec;
      *(undefined1 *)(iVar2 + 0x84) = 2;
      *(undefined1 *)(iVar2 + 0x87) = 2;
    }
  }
  if ((*(byte *)(DAT_800cab14 + 2) & 0x40) != 0) {
    *(undefined1 *)(DAT_800cab14 + 0x84) = 8;
  }
  if (*(char *)(DAT_800cab14 + 2) == '\x04') {
    *(undefined1 *)(DAT_800cab14 + 0x84) = 4;
    DAT_801fec18 = DAT_801feb5c;
    (*DAT_801feb5c)(0xfffffffc,0xfffffffb,0,0,0x200,8);
  }
  if ((*(byte *)(DAT_800cab14 + 2) & 0xf) == 6) {
    *(undefined4 *)(DAT_800cab14 + 0x84) = 0xb0108;
    Plant42_BehaviourSuspend();
  }
  if (*(char *)(DAT_800cab14 + 2) == '\x05') {
    *(undefined2 *)(DAT_800cab14 + 0xca) = 0x12c0;
  }
  return;
}

// Plant42_Update @ 80119a24
/* [function] Per-frame entry for Plant42: runs the state table, then the shared SCA hit-test, room
   collision, enemy/player collision and switch-zone shadow tail. */

void Plant42_Update(void)

{
  int iVar1;
  
  if ((DAT_800cab00 & 4) != 0) {
    if (((*(byte *)(DAT_800cab14 + 2) & 0x40) != 0) &&
       ((byte)(*(char *)(DAT_800cab14 + 0x84) - 1U) < 2)) {
      if (*(short *)(DAT_800cab14 + 0x86) == 0x309) {
        *(undefined4 *)(DAT_800cab14 + 0x84) = 0x30f0008;
      }
      else {
        *(undefined4 *)(DAT_800cab14 + 0x84) = 8;
      }
    }
    (*(code *)(&Plant42_DispatchTable)[*(byte *)(DAT_800cab14 + 0x84)])();
    iVar1 = *(int *)(DAT_800cab14 + 0x98);
    **(short **)(DAT_800cab14 + 8) = *(short *)(iVar1 + 0x720) - *(short *)(DAT_800cab14 + 0x34);
    *(short *)(*(int *)(DAT_800cab14 + 8) + 2) =
         *(short *)(iVar1 + 0x724) - *(short *)(DAT_800cab14 + 0x38);
    *(short *)(*(int *)(DAT_800cab14 + 8) + 4) =
         *(short *)(iVar1 + 0x728) - *(short *)(DAT_800cab14 + 0x3c);
  }
  if ((*(byte *)(DAT_800cab14 + 2) & 1) == 0) {
    Plant42_Sub08();
  }
  if (*(char *)(DAT_800cab14 + 2) == '\x04') {
    *(undefined1 *)(DAT_800cab14 + 3) = 0;
  }
  else {
    iVar1 = *(int *)(DAT_800cab14 + 0x98);
    if ((*(byte *)(DAT_800cab14 + 0x8a) & 0x80) == 0) {
      DAT_801fec18 = DAT_801feaec;
      (*DAT_801feaec)(DAT_800cab14 + 0xe4,*(int *)(iVar1 + 0x5b0) / 7 + 2000,
                      *(int *)(iVar1 + 0x5b0) / 0x46 + 300);
    }
    DAT_801fec18 = DAT_801fea00;
    (*DAT_801fea00)(iVar1 + 0x5ac,DAT_800cab14 + 0xe4,0,(int)*(short *)(DAT_800cab14 + 0x74));
  }
  return;
}

// Plant42_StateCheck @ 80119dd0
/* [function] State 1: main boss AI driver. */

void Plant42_StateCheck(void)

{
  Plant42_Sub00();
  return;
}

// Plant42_Sub00 @ 80119e00
/* [function] Leaf sub-handler called only from Plant42 code (Plant42_StateCheck); role not yet
   confirmed. */

void Plant42_Sub00(void)

{
  short sVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte bVar4;
  ushort uVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  
  *DAT_800cab14 = *DAT_800cab14 & 0x1f;
  *DAT_800cab14 = *DAT_800cab14 | 0x40;
  DAT_801fec18 = DAT_801fea54;
  uVar6 = (*DAT_801fea54)((DAT_800c5158 - *(int *)(DAT_800cab14 + 0x34)) *
                          (DAT_800c5158 - *(int *)(DAT_800cab14 + 0x34)) +
                          (DAT_800c5160 - *(int *)(DAT_800cab14 + 0x3c)) *
                          (DAT_800c5160 - *(int *)(DAT_800cab14 + 0x3c)));
  *(undefined4 *)(DAT_800cab14 + 0x17c) = uVar6;
  if (*(uint *)(DAT_800cab14 + 0x17c) < 10000) {
    *DAT_800cab14 = *DAT_800cab14 | 0x80;
  }
  if (DAT_800cab14[0x85] == 0) {
    if (*(char *)(*(int *)(DAT_800cab14 + 0xb8) + 0x8a) != '\0') {
      pbVar2 = DAT_800cab14;
      pbVar2[0x84] = 2;
      pbVar2[0x85] = 1;
      pbVar2[0x86] = 0;
      pbVar2[0x87] = 0;
      DAT_801fec18 = DAT_801fea18;
      uVar7 = (*DAT_801fea18)();
      if ((uVar7 & 3) == 0) {
        DAT_800cab14[0x86] = 1;
      }
      if ((DAT_800cab14[2] & 1) == 0) {
        return;
      }
      DAT_801fec18 = DAT_801fea18;
      uVar7 = (*DAT_801fea18)();
      if ((uVar7 & 3) == 0) {
        return;
      }
      pbVar2 = DAT_800cab14;
      pbVar2[0x84] = 1;
      pbVar3 = DAT_800cab14;
      pbVar2[0x85] = 1;
      pbVar2[0x86] = 1;
      pbVar2[0x87] = 0;
      bVar4 = DAT_800cab14[0x86];
      DAT_801fec18 = DAT_801fea18;
      uVar7 = (*DAT_801fea18)();
      if ((uVar7 & 3) == 0) {
        bVar4 = bVar4 + 1;
      }
      pbVar3[0x86] = bVar4;
      return;
    }
    Plant42_Sub03();
  }
  Plant42_Sub02();
  sVar1 = *(short *)(DAT_800cab14 + 0x180);
  *(short *)(DAT_800cab14 + 0x180) = sVar1 + -1;
  if ((short)(sVar1 + -1) == 0) {
    DAT_801fec18 = DAT_801fea18;
    uVar5 = (*DAT_801fea18)();
    *(ushort *)(DAT_800cab14 + 0x180) = (uVar5 & 0x3f) + 0x32;
  }
  if ((DAT_800cab14[2] & 1) == 0) {
    if ((*(short *)(DAT_800cab14 + 0x180) == 1) && (0x1964 < *(uint *)(DAT_800cab14 + 0x17c))) {
      DAT_1f8003d4 = 0xffffd8f0;
      DAT_801fec18 = DAT_801fea18;
      uVar7 = (*DAT_801fea18)();
      DAT_1f8003d0 = (uVar7 & 0x1ff) + DAT_800c5158 + -0x100;
      DAT_801fec18 = DAT_801fea18;
      uVar7 = (*DAT_801fea18)();
      DAT_1f8003d8 = (uVar7 & 0x1ff) + DAT_800c5160 + -0x100;
      DAT_801fec18 = DAT_801fea18;
      uVar7 = (*DAT_801fea18)();
      if ((uVar7 & 1) == 0) {
        DAT_801fec18 = DAT_801fea3c;
        (*DAT_801fea3c)(0x1e,1,0,0,&DAT_1f8003d0,0);
      }
    }
    if (((*(short *)(DAT_800cab14 + 0x180) < 0x1e) && (0x1964 < *(uint *)(DAT_800cab14 + 0x17c))) &&
       ((*(ushort *)(DAT_800cab14 + 0x180) & 3) == 0)) {
      DAT_1f8003d4 = 0xffffd8f0;
      DAT_801fec18 = DAT_801fea18;
      uVar7 = (*DAT_801fea18)();
      DAT_1f8003d0 = DAT_800c5158 - ((uVar7 & 0x1ff) - 0x100);
      DAT_801fec18 = DAT_801fea18;
      uVar7 = (*DAT_801fea18)();
      DAT_1f8003d8 = DAT_800c5160 - ((uVar7 & 0x1ff) - 0x100);
      DAT_801fec18 = DAT_801fea3c;
      (*DAT_801fea3c)(0,0x1c,0,0,&DAT_1f8003d0,0);
    }
  }
  if (((int)*(short *)(DAT_800cab14 + 0x180) % 0x32) * 0x10000 >> 0x10 == 0) {
    DAT_1f8003d4 = 0xffffd8f0;
    DAT_801fec18 = DAT_801fea18;
    uVar7 = (*DAT_801fea18)();
    DAT_801fec18 = DAT_801fea18;
    uVar8 = (*DAT_801fea18)();
    DAT_1f8003d0 = (int)*(short *)(&DAT_801338e8 + (uVar7 & 1) * 2) + ((uVar8 & 0x7ff) - 0x400);
    DAT_801fec18 = DAT_801fea18;
    uVar7 = (*DAT_801fea18)();
    DAT_801fec18 = DAT_801fea18;
    uVar8 = (*DAT_801fea18)();
    DAT_1f8003d8 = (int)*(short *)(&DAT_801338ec + (uVar7 & 1) * 2) + ((uVar8 & 0x7ff) - 0x400);
    DAT_801fec18 = DAT_801fea3c;
    (*DAT_801fea3c)(0,0x1c,0,0,&DAT_1f8003d0,0);
  }
  return;
}

// Plant42_Damaged @ 8011a570
/* [function] State 2: hit reaction. */

void Plant42_Damaged(void)

{
  ushort uVar1;
  uint uVar2;
  uint uVar3;
  short sVar4;
  
  Plant42_Sub01();
  sVar4 = *(short *)(DAT_800cab14 + 0x180) + -1;
  *(short *)(DAT_800cab14 + 0x180) = sVar4;
  if (sVar4 == 0) {
    DAT_801fec18 = DAT_801fea18;
    uVar1 = (*DAT_801fea18)();
    *(ushort *)(DAT_800cab14 + 0x180) = (uVar1 & 0x3f) + 0x32;
  }
  if ((*(byte *)(DAT_800cab14 + 2) & 1) == 0) {
    if ((*(short *)(DAT_800cab14 + 0x180) == 1) && (0x1964 < *(uint *)(DAT_800cab14 + 0x17c))) {
      DAT_1f8003d4 = 0xffffd8f0;
      DAT_801fec18 = DAT_801fea18;
      uVar2 = (*DAT_801fea18)();
      DAT_1f8003d0 = (uVar2 & 0x1ff) + DAT_800c5158 + -0x100;
      DAT_801fec18 = DAT_801fea18;
      uVar2 = (*DAT_801fea18)();
      DAT_1f8003d8 = (uVar2 & 0x1ff) + DAT_800c5160 + -0x100;
      DAT_801fec18 = DAT_801fea18;
      uVar2 = (*DAT_801fea18)();
      if ((uVar2 & 1) == 0) {
        DAT_801fec18 = DAT_801fea3c;
        (*DAT_801fea3c)(0x1e,1,0,0,&DAT_1f8003d0,0);
      }
    }
    if (((*(short *)(DAT_800cab14 + 0x180) < 0x1e) && (0x1964 < *(uint *)(DAT_800cab14 + 0x17c))) &&
       ((*(ushort *)(DAT_800cab14 + 0x180) & 3) == 0)) {
      DAT_1f8003d4 = 0xffffd8f0;
      DAT_801fec18 = DAT_801fea18;
      uVar2 = (*DAT_801fea18)();
      DAT_1f8003d0 = DAT_800c5158 - ((uVar2 & 0x1ff) - 0x100);
      DAT_801fec18 = DAT_801fea18;
      uVar2 = (*DAT_801fea18)();
      DAT_1f8003d8 = DAT_800c5160 - ((uVar2 & 0x1ff) - 0x100);
      DAT_801fec18 = DAT_801fea3c;
      (*DAT_801fea3c)(0,0x1c,0,0,&DAT_1f8003d0,0);
    }
  }
  if (((int)*(short *)(DAT_800cab14 + 0x180) % 0x32) * 0x10000 >> 0x10 == 0) {
    DAT_1f8003d4 = 0xffffd8f0;
    DAT_801fec18 = DAT_801fea18;
    uVar2 = (*DAT_801fea18)();
    DAT_801fec18 = DAT_801fea18;
    uVar3 = (*DAT_801fea18)();
    DAT_1f8003d0 = (int)*(short *)(&DAT_801338e8 + (uVar2 & 1) * 2) + ((uVar3 & 0x7ff) - 0x400);
    DAT_801fec18 = DAT_801fea18;
    uVar2 = (*DAT_801fea18)();
    DAT_801fec18 = DAT_801fea18;
    uVar3 = (*DAT_801fea18)();
    DAT_1f8003d8 = (int)*(short *)(&DAT_801338ec + (uVar2 & 1) * 2) + ((uVar3 & 0x7ff) - 0x400);
    DAT_801fec18 = DAT_801fea3c;
    (*DAT_801fea3c)(0,0x1c,0,0,&DAT_1f8003d0,0);
  }
  return;
}

// Plant42_Sub01 @ 8011aa34
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [function] Leaf sub-handler called only from Plant42 code (Plant42_Damaged); role not yet
   confirmed. */

void Plant42_Sub01(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = *(int *)(DAT_800cab14 + 0xb8);
  if (((int)*(short *)(*(int *)(DAT_800cab14 + 0xb8) + 0x88) & 0x8000U) == 0) {
    if ((*(char *)(DAT_800cab14 + 0x85) == '\0') && ((*(byte *)(DAT_800cab14 + 0x8a) & 7) != 0)) {
      *(byte *)(DAT_800cab14 + 0x8a) = *(byte *)(DAT_800cab14 + 0x8a) & 0xf8;
      *(byte *)(DAT_800cab14 + 0x8a) = *(byte *)(DAT_800cab14 + 0x8a) | 1;
      *(undefined4 *)(DAT_800cab14 + 0x84) = 0x102;
      DAT_801fec18 = DAT_801fea18;
      uVar1 = (*DAT_801fea18)();
      if ((uVar1 & 1) != 0) {
        *(undefined1 *)(DAT_800cab14 + 0x86) = 1;
      }
      if ((*(byte *)(DAT_800cab14 + 0x8a) & 0x78) == 8) {
        DAT_1f8003d0 = *(int *)(DAT_801fec10 + 0x14);
        DAT_1f8003d8 = *(int *)(DAT_801fec10 + 0x1c);
        DAT_1f8003dc = *(undefined4 *)(DAT_801fec10 + 0x20);
        DAT_1f8003d4 = 200;
        DAT_801fec18 = DAT_801fea3c;
        (*DAT_801fea3c)(0,0x18,0,DAT_800c51bc + 0x70c,&DAT_1f8003d0,0);
      }
      else if ((*(byte *)(iVar2 + 0x8a) & 7) == 0) {
        DAT_1f8003d0 = *(undefined4 *)(DAT_801fec10 + 0x14);
        DAT_1f8003d4 = *(undefined4 *)(DAT_801fec10 + 0x18);
        DAT_1f8003d8 = *(undefined4 *)(DAT_801fec10 + 0x1c);
        DAT_1f8003dc = *(undefined4 *)(DAT_801fec10 + 0x20);
        iVar3 = *(int *)(DAT_800cab14 + 0x98);
        DAT_801fec18 = DAT_801fea18;
        _DAT_1f800000 = (*DAT_801fea18)();
        _DAT_1f800000 = _DAT_1f800000 & 7;
        DAT_801fec18 = DAT_801fea3c;
        (*DAT_801fea3c)(0,0x1b,0,_DAT_1f800000 * 0x7c + iVar3 + 0x3a8,&DAT_1f8003d0,0);
        DAT_1f8003d0 = DAT_800c5158 - *(int *)(DAT_800cab14 + 0x34);
        DAT_1f8003d4 = *(undefined4 *)(DAT_800cab14 + 0x38);
        DAT_1f8003d8 = DAT_800c5160 - *(int *)(DAT_800cab14 + 0x3c);
        DAT_801fec18 = DAT_801feb68;
        (*DAT_801feb68)(&DAT_1f8003d0,&DAT_1f8003d0);
        DAT_1f8003d0 = (DAT_1f8003d0 >> 1) + *(int *)(DAT_800cab14 + 0x34);
        DAT_1f8003d4 = *(int *)(DAT_800cab14 + 0x38) + 0x1194;
        DAT_1f8003d8 = (DAT_1f8003d8 >> 1) + *(int *)(DAT_800cab14 + 0x3c);
        DAT_801fec18 = DAT_801fea3c;
        (*DAT_801fea3c)(0,0x18,0,DAT_801fec10,&DAT_1f8003d0,0);
      }
      DAT_801fec18 = DAT_801fea18;
      uVar1 = (*DAT_801fea18)();
      if ((((uVar1 & 1) == 0) || ((*(byte *)(DAT_800cab14 + 2) & 1) == 0)) ||
         (9 < *(short *)(DAT_800cab14 + 0x88))) {
        if (*(short *)(iVar2 + 0x70) < 2) {
          *(undefined1 *)(DAT_800cab14 + 0x8a) = 0;
        }
        *(undefined1 *)(iVar2 + 0x8a) = 1;
        *(undefined1 *)(iVar2 + 2) = 1;
      }
      else {
        *(undefined4 *)(DAT_800cab14 + 0x84) = 0x103;
        *(undefined2 *)(DAT_800cab14 + 0x88) = 0xffff;
        *(short *)(iVar2 + 0x70) = *(short *)(iVar2 + 0x70) + -1;
        if (*(short *)(iVar2 + 0x70) == 1) {
          DAT_801fec18 = DAT_801feb38;
          (*DAT_801feb38)(&DAT_800c8700,0x29);
          if ((DAT_800c5125 & 1) != 0) {
            DAT_800cab00 = DAT_800cab00 | 0x100;
          }
          _DAT_1f800000 = 6;
          while (_DAT_1f800000 = _DAT_1f800000 + -1, _DAT_1f800000 != -1) {
            if (((int)*(short *)(_DAT_1f800000 * 0x18c + -0x7ff3acd4) & 0x8000U) == 0) {
              *(undefined4 *)(_DAT_1f800000 * 0x18c + -0x7ff3acd8) = 0x90101;
              *(undefined1 *)(_DAT_1f800000 * 0x18c + -0x7ff3acd2) = 1;
            }
          }
          _DAT_1f800000 = 0xffffffff;
        }
      }
    }
    else if (*(char *)(DAT_800cab14 + 0x86) == '\0') {
      Plant42_Sub05();
    }
    else if (*(char *)(DAT_800cab14 + 0x86) == '\x01') {
      Plant42_BehaviourFlinch();
    }
  }
  else {
    *(undefined4 *)(DAT_800cab14 + 0x84) = 0x103;
    *(undefined1 *)(DAT_800cab14 + 0x8a) = 1;
    *(undefined2 *)(DAT_800cab14 + 0x88) = 0xffff;
  }
  return;
}

// Plant42_Die @ 8011b1e4
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [function] State 3: death sequence. */

void Plant42_Die(void)

{
  short sVar1;
  
  if (*(char *)(DAT_800cab14 + 0x85) == '\0') {
    *(undefined4 *)(DAT_800cab14 + 0x84) = 0x103;
    sVar1 = *(short *)(*(int *)(DAT_800cab14 + 0xb8) + 0x70) + -1;
    *(short *)(*(int *)(DAT_800cab14 + 0xb8) + 0x70) = sVar1;
    _DAT_1f800004 = (int)sVar1;
    if (_DAT_1f800004 == 1) {
      DAT_801fec18 = DAT_801feb38;
      (*DAT_801feb38)(&DAT_800c8700,0x29);
      if ((DAT_800c5125 & 1) != 0) {
        DAT_800cab00 = DAT_800cab00 | 0x100;
      }
      _DAT_1f800000 = 6;
      while (_DAT_1f800000 = _DAT_1f800000 + -1, _DAT_1f800000 != -1) {
        if (((int)*(short *)(_DAT_1f800000 * 0x18c + -0x7ff3acd4) & 0x8000U) == 0) {
          *(undefined4 *)(_DAT_1f800000 * 0x18c + -0x7ff3acd8) = 0x90101;
          *(undefined1 *)(_DAT_1f800000 * 0x18c + -0x7ff3acd2) = 1;
        }
      }
      _DAT_1f800000 = 0xffffffff;
    }
    if ((*(byte *)(DAT_800cab14 + 2) & 1) == 0) {
      *(undefined2 *)(*(int *)(DAT_800cab14 + 0xb8) + 0x88) = 0xffff;
      *(undefined4 *)(*(int *)(DAT_800cab14 + 0xb8) + 0x84) = 2;
      *(undefined4 *)(*(int *)(DAT_800cab14 + 0x178) + 0x84) = 2;
    }
  }
  if (*(char *)(DAT_800cab14 + 0x86) == '\0') {
    Plant42_Sub07();
  }
  return;
}

// Plant42_NoAction @ 8011b4d0
/* [function] State 4: bare RET. */

void Plant42_NoAction(void)

{
  return;
}

// Plant42_Sub02 @ 8011b4f0
/* [function] Leaf sub-handler called only from Plant42 code (FUN_80119e00); role not yet confirmed.
    */

void Plant42_Sub02(void)

{
  if (((int)*(short *)(*(int *)(DAT_800cab14 + 0xb8) + 0x88) & 0x8000U) == 0) {
    (*(code *)(&PTR_Plant42_BehaviourIdle_801338f8)[*(byte *)(DAT_800cab14 + 0x86)])();
  }
  else {
    *(undefined4 *)(DAT_800cab14 + 0x84) = 0x103;
    *(undefined1 *)(DAT_800cab14 + 0x8a) = 1;
    *(undefined2 *)(DAT_800cab14 + 0x88) = 0xffff;
  }
  return;
}

// Plant42_Sub03 @ 8011b5c8
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [function] Leaf sub-handler called only from Plant42 code (FUN_80119e00); role not yet confirmed.
    */

void Plant42_Sub03(void)

{
  _DAT_1f800000 = *(undefined4 *)(DAT_800cab14 + 0x17c);
  (*(code *)(&PTR_Plant42_ActionSelect_80133920)[*(byte *)(DAT_800cab14 + 2) & 7])();
  return;
}

// Plant42_ActionSelect @ 8011b65c
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [function] Actions 10-13: idle action selector. */

void Plant42_ActionSelect(void)

{
  undefined1 *puVar1;
  uint *puVar2;
  byte bVar3;
  short sVar4;
  int iVar5;
  uint uVar6;
  undefined1 auStack_10 [4];
  undefined4 uStack_c;
  
  puVar1 = auStack_10 + 3;
  uVar6 = (uint)puVar1 & 3;
  *(uint *)(puVar1 + -uVar6) =
       *(uint *)(puVar1 + -uVar6) & -1 << (uVar6 + 1) * 8 | DAT_801055d8 >> (3 - uVar6) * 8;
  auStack_10 = (undefined1  [4])DAT_801055d8;
  uVar6 = (int)&uStack_c + 3U & 3;
  puVar2 = (uint *)(((int)&uStack_c + 3U) - uVar6);
  *puVar2 = *puVar2 & -1 << (uVar6 + 1) * 8 | DAT_801055dc >> (3 - uVar6) * 8;
  uStack_c = DAT_801055dc;
  if (DAT_800c51ae == '\0') {
    if (_DAT_1f800000 < 11000) {
      DAT_801fec18 = DAT_801fea1c;
      sVar4 = (*DAT_801fea1c)(&DAT_800c5158,4);
      *(short *)(DAT_800cab14 + 0x74) = *(short *)(DAT_800cab14 + 0x74) + sVar4;
    }
    if (_DAT_1f800000 < 10000) {
      DAT_801fec18 = DAT_801fea1c;
      iVar5 = (*DAT_801fea1c)(&DAT_800c5158,0x80);
      if ((iVar5 == 0) && (DAT_800c51ae == '\0')) {
        *(undefined4 *)(DAT_800cab14 + 0x84) = 0x10101;
        DAT_801fec18 = DAT_801fea18;
        bVar3 = (*DAT_801fea18)();
        *(byte *)(DAT_800cab14 + 0x86) = *(char *)(DAT_800cab14 + 0x86) + (bVar3 & 1);
      }
    }
    if (_DAT_1f800000 < 9000) {
      DAT_801fec18 = DAT_801fea1c;
      iVar5 = (*DAT_801fea1c)(&DAT_800c5158,0x100);
      if ((iVar5 == 0) && (DAT_800c51ae == '\0')) {
        *(undefined4 *)(DAT_800cab14 + 0x84) = 0x30101;
        DAT_801fec18 = DAT_801fea18;
        uVar6 = (*DAT_801fea18)();
        *(undefined1 *)(DAT_800cab14 + 0x86) = auStack_10[uVar6 & 7];
      }
    }
  }
  return;
}

// Plant42_BehaviourNoop @ 8011b8e4
/* [function] Action 14: no-op. */

void Plant42_BehaviourNoop(void)

{
  return;
}

// Plant42_ActionSelectAlt @ 8011b904
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [function] Action 15: idle action selector (second entry). */

void Plant42_ActionSelectAlt(void)

{
  undefined1 *puVar1;
  uint *puVar2;
  byte bVar3;
  short sVar4;
  int iVar5;
  uint uVar6;
  undefined1 auStack_10 [4];
  undefined4 uStack_c;
  
  puVar1 = auStack_10 + 3;
  uVar6 = (uint)puVar1 & 3;
  *(uint *)(puVar1 + -uVar6) =
       *(uint *)(puVar1 + -uVar6) & -1 << (uVar6 + 1) * 8 | DAT_801055e0 >> (3 - uVar6) * 8;
  auStack_10 = (undefined1  [4])DAT_801055e0;
  uVar6 = (int)&uStack_c + 3U & 3;
  puVar2 = (uint *)(((int)&uStack_c + 3U) - uVar6);
  *puVar2 = *puVar2 & -1 << (uVar6 + 1) * 8 | DAT_801055e4 >> (3 - uVar6) * 8;
  uStack_c = DAT_801055e4;
  if (DAT_800c51ae == '\0') {
    if (_DAT_1f800000 < 11000) {
      DAT_801fec18 = DAT_801fea1c;
      sVar4 = (*DAT_801fea1c)(&DAT_800c5158,4);
      *(short *)(DAT_800cab14 + 0x74) = *(short *)(DAT_800cab14 + 0x74) + sVar4;
    }
    if (_DAT_1f800000 < 10000) {
      DAT_801fec18 = DAT_801fea1c;
      iVar5 = (*DAT_801fea1c)(&DAT_800c5158,0x80);
      if ((iVar5 == 0) && (DAT_800c51ae == '\0')) {
        *(undefined4 *)(DAT_800cab14 + 0x84) = 0x10101;
        DAT_801fec18 = DAT_801fea18;
        bVar3 = (*DAT_801fea18)();
        *(byte *)(DAT_800cab14 + 0x86) = *(char *)(DAT_800cab14 + 0x86) + (bVar3 & 1);
      }
    }
    if (_DAT_1f800000 < 9000) {
      DAT_801fec18 = DAT_801fea1c;
      iVar5 = (*DAT_801fea1c)(&DAT_800c5158,0x100);
      if ((iVar5 == 0) && (DAT_800c51ae == '\0')) {
        *(undefined4 *)(DAT_800cab14 + 0x84) = 0x30101;
        DAT_801fec18 = DAT_801fea18;
        uVar6 = (*DAT_801fea18)();
        *(undefined1 *)(DAT_800cab14 + 0x86) = auStack_10[uVar6 & 7];
      }
    }
  }
  return;
}

// Plant42_BehaviourIdle @ 8011bb48
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [function] Action 0: idle. */

void Plant42_BehaviourIdle(void)

{
  int *piVar1;
  short sVar2;
  byte bVar3;
  char cVar4;
  ushort uVar5;
  uint uVar6;
  
  bVar3 = *(byte *)(DAT_800cab14 + 0x87);
  if (bVar3 != 1) {
    if (1 < bVar3) {
      if (bVar3 == 2) {
        cVar4 = Plant42_Sub09(1,*(undefined4 *)(DAT_800cab14 + 0x90),
                              *(undefined4 *)(DAT_800cab14 + 0x94),0x40);
        *(char *)(DAT_800cab14 + 0x87) = *(char *)(DAT_800cab14 + 0x87) + cVar4;
      }
      else if (bVar3 == 3) {
        *(undefined1 *)(DAT_800cab14 + 0x87) = 0;
      }
      goto LAB_8011bf18;
    }
    if (bVar3 != 0) goto LAB_8011bf18;
    *(undefined1 *)(DAT_800cab14 + 0x87) = 1;
    *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
    DAT_801fec18 = DAT_801fea18;
    uVar5 = (*DAT_801fea18)();
    *(ushort *)(DAT_800cab14 + 0xc4) = (uVar5 & 0xf) + 0xf;
    *(undefined1 *)(DAT_800cab14 + 0x8c) = 0x3f;
    DAT_801fec18 = DAT_801fea18;
    bVar3 = (*DAT_801fea18)();
    *(byte *)(DAT_800cab14 + 0x16c) = bVar3 & 0xf;
    DAT_801fec18 = DAT_801fea18;
    bVar3 = (*DAT_801fea18)();
    *(byte *)(DAT_800cab14 + 0x16d) = bVar3 & 7;
    DAT_801fec18 = DAT_801fea18;
    bVar3 = (*DAT_801fea18)();
    *(byte *)(DAT_800cab14 + 0x16c) =
         *(char *)(DAT_800cab14 + 0x16c) - *(char *)(DAT_800cab14 + 0x16c) * (bVar3 & 2);
    DAT_801fec18 = DAT_801fea18;
    bVar3 = (*DAT_801fea18)();
    *(byte *)(DAT_800cab14 + 0x16d) =
         *(char *)(DAT_800cab14 + 0x16d) - *(char *)(DAT_800cab14 + 0x16d) * (bVar3 & 2);
    if (*(char *)(DAT_800cab14 + 0xbd) == '\b') {
      *(undefined1 *)(DAT_800cab14 + 0xbd) = 9;
    }
    *(ushort *)(DAT_800cab14 + 0x74) =
         *(short *)(DAT_800cab14 + 0x74) - (short)(*(char *)(DAT_800cab14 + 0x16c) / '\x02') & 0xfff
    ;
    *(short *)(DAT_800cab14 + 0x76) =
         *(short *)(DAT_800cab14 + 0x76) - (short)(*(char *)(DAT_800cab14 + 0x16d) / '\x02');
  }
  cVar4 = Plant42_Sub09(0,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),
                        0x40);
  *(char *)(DAT_800cab14 + 0x87) = *(char *)(DAT_800cab14 + 0x87) + cVar4;
LAB_8011bf18:
  if ((*(byte *)(DAT_800cab14 + 2) & 0x40) == 0) {
    *(ushort *)(DAT_800cab14 + 0x74) =
         (short)*(char *)(DAT_800cab14 + 0x16c) + *(short *)(DAT_800cab14 + 0x74) & 0xfff;
    DAT_801fec18 = DAT_801fea24;
    (*DAT_801fea24)(&DAT_800c5158,8);
  }
  _DAT_1f800000 = (int)*(short *)(DAT_800cab14 + 0x76);
  *(short *)(DAT_800cab14 + 0x76) =
       *(short *)(DAT_800cab14 + 0x76) + (short)*(char *)(DAT_800cab14 + 0x16d);
  piVar1 = (int *)(DAT_800cab14 + 0x98);
  if ((*(short *)(DAT_800cab14 + 0x76) - 0x3eU & 0xfff) < 0xe32) {
    *(short *)(DAT_800cab14 + 0x76) =
         *(short *)(DAT_800cab14 + 0x76) - (short)*(char *)(DAT_800cab14 + 0x16d);
  }
  if (-600 < *(int *)(*piVar1 + 0x724)) {
    *(short *)(DAT_800cab14 + 0x76) = (short)_DAT_1f800000 + -0x10;
    DAT_801fec18 = DAT_801fea18;
    uVar6 = (*DAT_801fea18)();
    *(undefined *)(DAT_800cab14 + 0xbd) = (&DAT_8013393c)[uVar6 % 10];
    *(undefined1 *)(DAT_800cab14 + 0x8c) = 0x3f;
  }
  sVar2 = *(short *)(DAT_800cab14 + 0xc4);
  *(short *)(DAT_800cab14 + 0xc4) = sVar2 + -1;
  if (sVar2 == 0) {
    DAT_801fec18 = DAT_801fea18;
    uVar6 = (*DAT_801fea18)();
    *(undefined *)(DAT_800cab14 + 0xbd) = (&DAT_8013393c)[uVar6 % 10];
    *(undefined1 *)(DAT_800cab14 + 0x8c) = 0x3f;
  }
  return;
}

// Plant42_BehaviourSweep @ 8011c1dc
/* [function] Action 1: tentacle sweep. */

void Plant42_BehaviourSweep(void)

{
  undefined1 *puVar1;
  int *piVar2;
  short sVar3;
  uint uVar4;
  char acStack_198 [384];
  undefined1 auStack_18 [4];
  undefined1 uStack_14;
  undefined1 uStack_13;
  
  puVar1 = auStack_18 + 3;
  uVar4 = (uint)puVar1 & 3;
  *(uint *)(puVar1 + -uVar4) =
       *(uint *)(puVar1 + -uVar4) & -1 << (uVar4 + 1) * 8 | DAT_801055e8 >> (3 - uVar4) * 8;
  auStack_18 = (undefined1  [4])DAT_801055e8;
  uStack_14 = DAT_801055ec;
  uStack_13 = DAT_801055ed;
  switch(*(undefined1 *)(DAT_800cab14 + 0x87)) {
  case 0:
    *(undefined1 *)(DAT_800cab14 + 0x87) = 1;
    *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
    *(undefined1 *)(DAT_800cab14 + 0x8c) = 0x3f;
    *(undefined1 *)(DAT_800cab14 + 0xbd) = 0xc;
    *(undefined2 *)(DAT_800cab14 + 0xc4) = 0x32;
    *(undefined1 *)(DAT_800cab14 + 0x174) = 1;
    DAT_801fec18 = DAT_801fea1c;
    (*DAT_801fea1c)(&DAT_800c5158,1);
  case 1:
    Plant42_Sub09(auStack_18[*(char *)(DAT_800cab14 + 0x174) * 3 + 1],
                  *(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),0x40);
    *(short *)(DAT_800cab14 + 0x74) =
         *(short *)(DAT_800cab14 + 0x74) +
         (char)auStack_18[*(char *)(DAT_800cab14 + 0x174) * 3 + 2] * 0x10;
    piVar2 = (int *)(DAT_800cab14 + 0x98);
    if (*(int *)(*piVar2 + 0x724) < -0x9c4) {
      *(short *)(DAT_800cab14 + 0x76) = *(short *)(DAT_800cab14 + 0x76) + 8;
    }
    if (-1000 < *(int *)(*piVar2 + 0x724)) {
      *(short *)(DAT_800cab14 + 0x76) = *(short *)(DAT_800cab14 + 0x76) + -8;
    }
    sVar3 = *(short *)(DAT_800cab14 + 0xc4);
    *(short *)(DAT_800cab14 + 0xc4) = sVar3 + -1;
    if (sVar3 == 0) {
      *(undefined1 *)(DAT_800cab14 + 0x87) = 2;
    }
    break;
  case 2:
    *(undefined2 *)(DAT_800cab14 + 0xc4) = 0xf;
    *(undefined1 *)(DAT_800cab14 + 0x87) = 3;
    *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
    *(undefined1 *)(DAT_800cab14 + 0x8c) = 0x3f;
  case 3:
    Plant42_Sub09(auStack_18[*(char *)(DAT_800cab14 + 0x174) * 3],
                  *(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),0x40);
    sVar3 = *(short *)(DAT_800cab14 + 0xc4);
    *(short *)(DAT_800cab14 + 0xc4) = sVar3 + -1;
    if (sVar3 == 0) {
      *(undefined1 *)(DAT_800cab14 + 0x87) = 4;
    }
    break;
  case 4:
    *(undefined1 *)(DAT_800cab14 + 0x87) = 5;
    *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
    *(undefined1 *)(DAT_800cab14 + 0x8c) = 0x3f;
    *(undefined1 *)(DAT_800cab14 + 0xbd) = 0xc;
  case 5:
    *(short *)(DAT_800cab14 + 0x172) = *(short *)(DAT_800cab14 + 0x172) + 4;
    if (0x28 < *(short *)(DAT_800cab14 + 0x172)) {
      *(short *)(DAT_800cab14 + 0x172) = *(short *)(DAT_800cab14 + 0x172) + 0x1c;
    }
    Plant42_Sub09(auStack_18[*(char *)(DAT_800cab14 + 0x174) * 3 + 1],
                  *(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),0x40);
    *(short *)(DAT_800cab14 + 0x74) =
         *(short *)(DAT_800cab14 + 0x74) -
         (short)(char)auStack_18[*(char *)(DAT_800cab14 + 0x174) * 3 + 2] *
         *(short *)(DAT_800cab14 + 0x172);
    if (0xc0 < *(short *)(DAT_800cab14 + 0x172)) {
      *(undefined1 *)(DAT_800cab14 + 0x87) = 6;
      DAT_801fec18 = DAT_801feaa0;
      (*DAT_801feaa0)(2,3,0,*(int *)(DAT_800cab14 + 0x98) + 0x720);
    }
    Plant42_SweepHit();
    break;
  case 6:
    *(short *)(DAT_800cab14 + 0x76) = *(short *)(DAT_800cab14 + 0x76) + -8;
    Plant42_Sub09(auStack_18[*(char *)(DAT_800cab14 + 0x174) * 3],
                  *(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),0x40);
    Plant42_SweepHit();
    if (*(short *)(DAT_800cab14 + 0x172) < 1) {
      *(undefined1 *)(DAT_800cab14 + 0x87) = 7;
      *(short *)(DAT_800cab14 + 0x74) =
           *(short *)(DAT_800cab14 + 0x74) +
           (char)auStack_18[*(char *)(DAT_800cab14 + 0x174) * 3 + 2] * -8;
    }
    else {
      *(short *)(DAT_800cab14 + 0x74) =
           *(short *)(DAT_800cab14 + 0x74) -
           (short)(char)auStack_18[*(char *)(DAT_800cab14 + 0x174) * 3 + 2] *
           *(short *)(DAT_800cab14 + 0x172);
      *(short *)(DAT_800cab14 + 0x172) = *(short *)(DAT_800cab14 + 0x172) + -0x10;
      *(undefined1 *)(DAT_800cab14 + 0x8a) = 0;
      if (((*(byte *)(DAT_800cab14 + 2) & 1) == 0) &&
         (1 < *(short *)(*(int *)(DAT_800cab14 + 0xb8) + 0x70))) {
        *(undefined1 *)(DAT_800cab14 + 0x8a) = 1;
      }
    }
    break;
  case 7:
    *(short *)(DAT_800cab14 + 0x74) =
         *(short *)(DAT_800cab14 + 0x74) +
         (char)auStack_18[*(char *)(DAT_800cab14 + 0x174) * 3 + 2] * 8;
    *(undefined4 *)(DAT_800cab14 + 0x84) = 1;
    *(undefined2 *)(DAT_800cab14 + 0x172) = 0;
  }
  return;
}

// caseD_0 @ 8011c25c
void switchD_8011c254::caseD_0(void)

{
  short sVar1;
  int unaff_s8;
  
  *(undefined1 *)(DAT_800cab14 + 0x87) = 1;
  *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
  *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
  *(undefined1 *)(DAT_800cab14 + 0x8c) = 0x3f;
  *(undefined1 *)(DAT_800cab14 + 0xbd) = 0xc;
  *(undefined2 *)(DAT_800cab14 + 0xc4) = 0x32;
  *(undefined1 *)(DAT_800cab14 + 0x174) = 1;
  DAT_801fec18 = DAT_801fea1c;
  (*DAT_801fea1c)(&DAT_800c5158,1);
  Plant42_Sub09(*(undefined1 *)(unaff_s8 + *(char *)(DAT_800cab14 + 0x174) * 3 + 0x11),
                *(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),0x40);
  *(short *)(DAT_800cab14 + 0x74) =
       *(short *)(DAT_800cab14 + 0x74) +
       *(char *)(unaff_s8 + *(char *)(DAT_800cab14 + 0x174) * 3 + 0x12) * 0x10;
  *(undefined4 *)(unaff_s8 + 0x18) = *(undefined4 *)(DAT_800cab14 + 0x98);
  if (*(int *)(*(int *)(unaff_s8 + 0x18) + 0x724) < -0x9c4) {
    *(short *)(DAT_800cab14 + 0x76) = *(short *)(DAT_800cab14 + 0x76) + 8;
  }
  if (-1000 < *(int *)(*(int *)(unaff_s8 + 0x18) + 0x724)) {
    *(short *)(DAT_800cab14 + 0x76) = *(short *)(DAT_800cab14 + 0x76) + -8;
  }
  sVar1 = *(short *)(DAT_800cab14 + 0xc4);
  *(short *)(DAT_800cab14 + 0xc4) = sVar1 + -1;
  if (sVar1 == 0) {
    *(undefined1 *)(DAT_800cab14 + 0x87) = 2;
  }
  return;
}

// caseD_1 @ 8011c31c
void switchD_8011c254::caseD_1(void)

{
  short sVar1;
  int unaff_s8;
  
  Plant42_Sub09(*(undefined1 *)(unaff_s8 + *(char *)(DAT_800cab14 + 0x174) * 3 + 0x11),
                *(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),0x40);
  *(short *)(DAT_800cab14 + 0x74) =
       *(short *)(DAT_800cab14 + 0x74) +
       *(char *)(unaff_s8 + *(char *)(DAT_800cab14 + 0x174) * 3 + 0x12) * 0x10;
  *(undefined4 *)(unaff_s8 + 0x18) = *(undefined4 *)(DAT_800cab14 + 0x98);
  if (*(int *)(*(int *)(unaff_s8 + 0x18) + 0x724) < -0x9c4) {
    *(short *)(DAT_800cab14 + 0x76) = *(short *)(DAT_800cab14 + 0x76) + 8;
  }
  if (-1000 < *(int *)(*(int *)(unaff_s8 + 0x18) + 0x724)) {
    *(short *)(DAT_800cab14 + 0x76) = *(short *)(DAT_800cab14 + 0x76) + -8;
  }
  sVar1 = *(short *)(DAT_800cab14 + 0xc4);
  *(short *)(DAT_800cab14 + 0xc4) = sVar1 + -1;
  if (sVar1 == 0) {
    *(undefined1 *)(DAT_800cab14 + 0x87) = 2;
  }
  return;
}

// caseD_2 @ 8011c4cc
void switchD_8011c254::caseD_2(void)

{
  short sVar1;
  int unaff_s8;
  
  *(undefined2 *)(DAT_800cab14 + 0xc4) = 0xf;
  *(undefined1 *)(DAT_800cab14 + 0x87) = 3;
  *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
  *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
  *(undefined1 *)(DAT_800cab14 + 0x8c) = 0x3f;
  Plant42_Sub09(*(undefined1 *)(unaff_s8 + 0x10 + *(char *)(DAT_800cab14 + 0x174) * 3),
                *(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),0x40);
  sVar1 = *(short *)(DAT_800cab14 + 0xc4);
  *(short *)(DAT_800cab14 + 0xc4) = sVar1 + -1;
  if (sVar1 == 0) {
    *(undefined1 *)(DAT_800cab14 + 0x87) = 4;
  }
  return;
}

// caseD_3 @ 8011c51c
void switchD_8011c254::caseD_3(void)

{
  short sVar1;
  int unaff_s8;
  
  Plant42_Sub09(*(undefined1 *)(unaff_s8 + 0x10 + *(char *)(DAT_800cab14 + 0x174) * 3),
                *(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),0x40);
  sVar1 = *(short *)(DAT_800cab14 + 0xc4);
  *(short *)(DAT_800cab14 + 0xc4) = sVar1 + -1;
  if (sVar1 == 0) {
    *(undefined1 *)(DAT_800cab14 + 0x87) = 4;
  }
  return;
}

// caseD_4 @ 8011c5c0
void switchD_8011c254::caseD_4(void)

{
  int unaff_s8;
  
  *(undefined1 *)(DAT_800cab14 + 0x87) = 5;
  *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
  *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
  *(undefined1 *)(DAT_800cab14 + 0x8c) = 0x3f;
  *(undefined1 *)(DAT_800cab14 + 0xbd) = 0xc;
  *(short *)(DAT_800cab14 + 0x172) = *(short *)(DAT_800cab14 + 0x172) + 4;
  if (0x28 < *(short *)(DAT_800cab14 + 0x172)) {
    *(short *)(DAT_800cab14 + 0x172) = *(short *)(DAT_800cab14 + 0x172) + 0x1c;
  }
  Plant42_Sub09(*(undefined1 *)(unaff_s8 + *(char *)(DAT_800cab14 + 0x174) * 3 + 0x11),
                *(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),0x40);
  *(short *)(DAT_800cab14 + 0x74) =
       *(short *)(DAT_800cab14 + 0x74) -
       (short)*(char *)(unaff_s8 + *(char *)(DAT_800cab14 + 0x174) * 3 + 0x12) *
       *(short *)(DAT_800cab14 + 0x172);
  if (0xc0 < *(short *)(DAT_800cab14 + 0x172)) {
    *(undefined1 *)(DAT_800cab14 + 0x87) = 6;
    DAT_801fec18 = DAT_801feaa0;
    (*DAT_801feaa0)(2,3,0,*(int *)(DAT_800cab14 + 0x98) + 0x720);
  }
  Plant42_SweepHit();
  return;
}

// caseD_5 @ 8011c610
void switchD_8011c254::caseD_5(void)

{
  int unaff_s8;
  
  *(short *)(DAT_800cab14 + 0x172) = *(short *)(DAT_800cab14 + 0x172) + 4;
  if (0x28 < *(short *)(DAT_800cab14 + 0x172)) {
    *(short *)(DAT_800cab14 + 0x172) = *(short *)(DAT_800cab14 + 0x172) + 0x1c;
  }
  Plant42_Sub09(*(undefined1 *)(unaff_s8 + *(char *)(DAT_800cab14 + 0x174) * 3 + 0x11),
                *(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),0x40);
  *(short *)(DAT_800cab14 + 0x74) =
       *(short *)(DAT_800cab14 + 0x74) -
       (short)*(char *)(unaff_s8 + *(char *)(DAT_800cab14 + 0x174) * 3 + 0x12) *
       *(short *)(DAT_800cab14 + 0x172);
  if (0xc0 < *(short *)(DAT_800cab14 + 0x172)) {
    *(undefined1 *)(DAT_800cab14 + 0x87) = 6;
    DAT_801fec18 = DAT_801feaa0;
    (*DAT_801feaa0)(2,3,0,*(int *)(DAT_800cab14 + 0x98) + 0x720);
  }
  Plant42_SweepHit();
  return;
}

// caseD_6 @ 8011c80c
void switchD_8011c254::caseD_6(void)

{
  int unaff_s8;
  
  *(short *)(DAT_800cab14 + 0x76) = *(short *)(DAT_800cab14 + 0x76) + -8;
  Plant42_Sub09(*(undefined1 *)(unaff_s8 + 0x10 + *(char *)(DAT_800cab14 + 0x174) * 3),
                *(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),0x40);
  Plant42_SweepHit();
  if (*(short *)(DAT_800cab14 + 0x172) < 1) {
    *(undefined1 *)(DAT_800cab14 + 0x87) = 7;
    *(short *)(DAT_800cab14 + 0x74) =
         *(short *)(DAT_800cab14 + 0x74) +
         *(char *)(unaff_s8 + *(char *)(DAT_800cab14 + 0x174) * 3 + 0x12) * -8;
  }
  else {
    *(short *)(DAT_800cab14 + 0x74) =
         *(short *)(DAT_800cab14 + 0x74) -
         (short)*(char *)(unaff_s8 + *(char *)(DAT_800cab14 + 0x174) * 3 + 0x12) *
         *(short *)(DAT_800cab14 + 0x172);
    *(short *)(DAT_800cab14 + 0x172) = *(short *)(DAT_800cab14 + 0x172) + -0x10;
    *(undefined1 *)(DAT_800cab14 + 0x8a) = 0;
    if (((*(byte *)(DAT_800cab14 + 2) & 1) == 0) &&
       (1 < *(short *)(*(int *)(DAT_800cab14 + 0xb8) + 0x70))) {
      *(undefined1 *)(DAT_800cab14 + 0x8a) = 1;
    }
  }
  return;
}

// caseD_7 @ 8011ca60
void switchD_8011c254::caseD_7(void)

{
  int unaff_s8;
  
  *(short *)(DAT_800cab14 + 0x74) =
       *(short *)(DAT_800cab14 + 0x74) +
       *(char *)(unaff_s8 + *(char *)(DAT_800cab14 + 0x174) * 3 + 0x12) * 8;
  *(undefined4 *)(DAT_800cab14 + 0x84) = 1;
  *(undefined2 *)(DAT_800cab14 + 0x172) = 0;
  return;
}

// Plant42_SweepHit @ 8011cb10
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [function] Plant42 tentacle sweep hit test (PC plant42_sweep_hit): reach = distance - 2000 (or
   -0x DAC when behavior_flags == 5), facing and step gate, then the stagger push. */

void Plant42_SweepHit(void)

{
  int iVar1;
  ushort local_10;
  
  local_10 = *(short *)(DAT_800cab14 + 0x17c) - 2000;
  if (*(char *)(DAT_800cab14 + 2) == '\x05') {
    local_10 = *(short *)(DAT_800cab14 + 0x17c) - 0xdac;
  }
  if (local_10 < 0x157c) {
    DAT_801fec18 = DAT_801fea1c;
    iVar1 = (*DAT_801fea1c)(&DAT_800c5158,(int)*(short *)(DAT_800cab14 + 0x172));
    if (((iVar1 == 0) && (DAT_800c51ae == '\0')) && (0x50 < *(short *)(DAT_800cab14 + 0x172))) {
      *(short *)(DAT_800cab14 + 0x76) = *(short *)(DAT_800cab14 + 0x76) + -200;
      *(undefined1 *)(DAT_800cab14 + 0x87) = 6;
      *(short *)(DAT_800cab14 + 0x74) = *(short *)(DAT_800cab14 + 0x74) + 0x400;
      DAT_801fec18 = DAT_801fea2c;
      DAT_1f80001c = (*DAT_801fea2c)(&DAT_800c5124);
      *(short *)(DAT_800cab14 + 0x74) = *(short *)(DAT_800cab14 + 0x74) + -0x400;
      DAT_800c51ae = '\x01';
      if (DAT_1f80001c == 0) {
        if (*(char *)(DAT_800cab14 + 0x174) == '\0') {
          _DAT_800c51a8 = 0x5020806;
          _DAT_801338b8 = *(short *)(DAT_800cab14 + 0x74) + -0x400;
          DAT_801fec18 = DAT_801feaa0;
          (*DAT_801feaa0)(2,2,0,*(int *)(DAT_800cab14 + 0x98) + 0x720);
        }
        else {
          _DAT_800c51a8 = 0x806;
          DAT_800c5198 = *(short *)(DAT_800cab14 + 0x74) + -0x400;
          DAT_801fec18 = DAT_801feaa0;
          (*DAT_801feaa0)(2,4,0,*(int *)(DAT_800cab14 + 0x98) + 0x720);
        }
      }
      else if (*(char *)(DAT_800cab14 + 0x174) == '\0') {
        _DAT_800c51a8 = 0x806;
        DAT_800c5198 = *(short *)(DAT_800cab14 + 0x74) + 0x400;
        DAT_801fec18 = DAT_801feaa0;
        (*DAT_801feaa0)(2,4,0,*(int *)(DAT_800cab14 + 0x98) + 0x720);
      }
      else {
        _DAT_800c51a8 = 0x5020806;
        _DAT_801338b8 = *(short *)(DAT_800cab14 + 0x74) + 0x400;
        DAT_801fec18 = DAT_801feaa0;
        (*DAT_801feaa0)(2,2,0,*(int *)(DAT_800cab14 + 0x98) + 0x720);
      }
      DAT_800c51ac = DAT_800c51ac + -0x19;
      if (DAT_800c51ac < 0) {
        DAT_800c51ac = 1;
      }
    }
  }
  return;
}

// Plant42_BehaviourSpit @ 8011cf44
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [function] Action 2: spit. */

void Plant42_BehaviourSpit(void)

{
  char cVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  
  switch(*(undefined1 *)(DAT_800cab14 + 0x87)) {
  case 0:
    *(undefined1 *)(DAT_800cab14 + 0x87) = 1;
    *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
    *(undefined1 *)(DAT_800cab14 + 0x8c) = 0x3f;
    *(undefined1 *)(DAT_800cab14 + 0xbd) = 7;
    *(undefined1 *)(DAT_800cab14 + 0x8a) = 1;
    *(undefined2 *)(DAT_800cab14 + 0x172) = 4;
  case 1:
    cVar1 = Plant42_Sub09(0,*(undefined4 *)(DAT_800cab14 + 0x90),
                          *(undefined4 *)(DAT_800cab14 + 0x94),0x40);
    if (cVar1 == '\0') {
      _DAT_1f800000 = (uint)*(byte *)(*(int *)(DAT_800cab14 + 0xb8) + 0x8a) * 0x20 + 0x10;
      DAT_801fec18 = DAT_801fea1c;
      (*DAT_801fea1c)(&DAT_800c5158,_DAT_1f800000);
      if (*(byte *)(DAT_800cab14 + 0xbe) < 8) {
        *(short *)(DAT_800cab14 + 0x76) = *(short *)(DAT_800cab14 + 0x76) + 0x40;
      }
      else {
        if (0xc < *(byte *)(DAT_800cab14 + 0xbe)) {
          *(short *)(DAT_800cab14 + 0x76) =
               *(short *)(DAT_800cab14 + 0x76) - *(short *)(DAT_800cab14 + 0x172);
          *(short *)(DAT_800cab14 + 0x172) = *(short *)(DAT_800cab14 + 0x172) + 0x18;
        }
        iVar4 = *(int *)(DAT_800cab14 + 0x98);
        DAT_1f8003d0 = *(undefined4 *)(DAT_801fec10 + 0x14);
        DAT_1f8003d4 = *(undefined4 *)(DAT_801fec10 + 0x18);
        DAT_1f8003d8 = *(undefined4 *)(DAT_801fec10 + 0x1c);
        DAT_1f8003dc = *(undefined4 *)(DAT_801fec10 + 0x20);
        if ((10 < *(byte *)(DAT_800cab14 + 0xbe)) && (DAT_800c51ae == '\0')) {
          DAT_801fec18 = DAT_801feaf4;
          iVar3 = (*DAT_801feaf4)(iVar4 + 0x788,&DAT_1f8003d0,0x4b0,&DAT_800c5158);
          if ((iVar3 != 0) && (-0x9c4 < *(int *)(iVar4 + 0x7a0))) {
            DAT_800c51ae = '\x01';
            _DAT_800c51a8 = 0x640002;
            DAT_801fec18 = DAT_801febc0;
            (*DAT_801febc0)(5,0xfa,4);
            *(short *)(DAT_800cab14 + 0x172) = *(short *)(DAT_800cab14 + 0x172) + -8;
            DAT_800c51ac = DAT_800c51ac + -0xf;
            if (DAT_800c51ac < 0) {
              DAT_800c51ac = 1;
            }
            DAT_801fec18 = DAT_801feaa0;
            (*DAT_801feaa0)(2,2,0,*(int *)(DAT_800cab14 + 0x98) + 0x720);
          }
        }
      }
    }
    else {
      *(undefined1 *)(DAT_800cab14 + 0x87) = 2;
      *(short *)(DAT_800cab14 + 0x76) =
           *(short *)(DAT_800cab14 + 0x76) - *(short *)(DAT_800cab14 + 0x172);
      *(short *)(DAT_800cab14 + 0x172) = *(short *)(DAT_800cab14 + 0x172) + -0x30;
      DAT_801fec18 = DAT_801feaa0;
      (*DAT_801feaa0)(2,1,0,*(int *)(DAT_800cab14 + 0x98) + 0x720);
    }
    break;
  case 2:
    *(short *)(DAT_800cab14 + 0x76) =
         *(short *)(DAT_800cab14 + 0x76) - *(short *)(DAT_800cab14 + 0x172);
    *(short *)(DAT_800cab14 + 0x172) = *(short *)(DAT_800cab14 + 0x172) + -8;
    if (*(short *)(DAT_800cab14 + 0x172) < 0) {
      *(undefined1 *)(DAT_800cab14 + 0x87) = 3;
    }
    break;
  case 3:
    *(undefined1 *)(DAT_800cab14 + 0xbd) = 2;
    *(undefined1 *)(DAT_800cab14 + 0x87) = 4;
    DAT_801fec18 = DAT_801fea18;
    uVar2 = (*DAT_801fea18)();
    *(ushort *)(DAT_800cab14 + 0x172) = (uVar2 & 1) * -0x20 + 0x10;
    *(undefined1 *)(DAT_800cab14 + 0x8c) = 0x3f;
  case 4:
    *(short *)(DAT_800cab14 + 0x76) = *(short *)(DAT_800cab14 + 0x76) + 0x10;
    if (-400 < *(short *)(DAT_800cab14 + 0x76)) {
      *(undefined1 *)(DAT_800cab14 + 0x87) = 5;
    }
    *(short *)(DAT_800cab14 + 0x74) =
         *(short *)(DAT_800cab14 + 0x74) + *(short *)(DAT_800cab14 + 0x172);
    Plant42_Sub09(0,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),0x40);
    break;
  case 5:
    *(short *)(DAT_800cab14 + 0x74) =
         *(short *)(DAT_800cab14 + 0x74) + *(short *)(DAT_800cab14 + 0x172) / 2;
    *(undefined4 *)(DAT_800cab14 + 0x84) = 1;
    *(undefined1 *)(DAT_800cab14 + 0xbd) = 4;
    *(undefined1 *)(DAT_800cab14 + 0x8a) = 0;
    if (((*(byte *)(DAT_800cab14 + 2) & 1) == 0) &&
       (1 < *(short *)(*(int *)(DAT_800cab14 + 0xb8) + 0x70))) {
      *(undefined1 *)(DAT_800cab14 + 0x8a) = 1;
    }
  }
  return;
}

// caseD_0 @ 8011cf98
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void switchD_8011cf90::caseD_0(void)

{
  char cVar1;
  int iVar2;
  int unaff_s8;
  
  *(undefined1 *)(DAT_800cab14 + 0x87) = 1;
  *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
  *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
  *(undefined1 *)(DAT_800cab14 + 0x8c) = 0x3f;
  *(undefined1 *)(DAT_800cab14 + 0xbd) = 7;
  *(undefined1 *)(DAT_800cab14 + 0x8a) = 1;
  *(undefined2 *)(DAT_800cab14 + 0x172) = 4;
  cVar1 = Plant42_Sub09(0,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),
                        0x40);
  if (cVar1 == '\0') {
    _DAT_1f800000 = (uint)*(byte *)(*(int *)(DAT_800cab14 + 0xb8) + 0x8a) * 0x20 + 0x10;
    DAT_801fec18 = DAT_801fea1c;
    (*DAT_801fea1c)(&DAT_800c5158,_DAT_1f800000);
    if (*(byte *)(DAT_800cab14 + 0xbe) < 8) {
      *(short *)(DAT_800cab14 + 0x76) = *(short *)(DAT_800cab14 + 0x76) + 0x40;
    }
    else {
      if (0xc < *(byte *)(DAT_800cab14 + 0xbe)) {
        *(short *)(DAT_800cab14 + 0x76) =
             *(short *)(DAT_800cab14 + 0x76) - *(short *)(DAT_800cab14 + 0x172);
        *(short *)(DAT_800cab14 + 0x172) = *(short *)(DAT_800cab14 + 0x172) + 0x18;
      }
      *(undefined4 *)(unaff_s8 + 0x10) = *(undefined4 *)(DAT_800cab14 + 0x98);
      DAT_1f8003d0 = *(undefined4 *)(DAT_801fec10 + 0x14);
      DAT_1f8003d4 = *(undefined4 *)(DAT_801fec10 + 0x18);
      DAT_1f8003d8 = *(undefined4 *)(DAT_801fec10 + 0x1c);
      DAT_1f8003dc = *(undefined4 *)(DAT_801fec10 + 0x20);
      if ((10 < *(byte *)(DAT_800cab14 + 0xbe)) && (DAT_800c51ae == '\0')) {
        DAT_801fec18 = DAT_801feaf4;
        iVar2 = (*DAT_801feaf4)(*(int *)(unaff_s8 + 0x10) + 0x788,&DAT_1f8003d0,0x4b0,&DAT_800c5158)
        ;
        if ((iVar2 != 0) && (-0x9c4 < *(int *)(*(int *)(unaff_s8 + 0x10) + 0x7a0))) {
          DAT_800c51ae = '\x01';
          _DAT_800c51a8 = 0x640002;
          DAT_801fec18 = DAT_801febc0;
          (*DAT_801febc0)(5,0xfa,4);
          *(short *)(DAT_800cab14 + 0x172) = *(short *)(DAT_800cab14 + 0x172) + -8;
          DAT_800c51ac = DAT_800c51ac + -0xf;
          if (DAT_800c51ac < 0) {
            DAT_800c51ac = 1;
          }
          DAT_801fec18 = DAT_801feaa0;
          (*DAT_801feaa0)(2,2,0,*(int *)(DAT_800cab14 + 0x98) + 0x720);
        }
      }
    }
  }
  else {
    *(undefined1 *)(DAT_800cab14 + 0x87) = 2;
    *(short *)(DAT_800cab14 + 0x76) =
         *(short *)(DAT_800cab14 + 0x76) - *(short *)(DAT_800cab14 + 0x172);
    *(short *)(DAT_800cab14 + 0x172) = *(short *)(DAT_800cab14 + 0x172) + -0x30;
    DAT_801fec18 = DAT_801feaa0;
    (*DAT_801feaa0)(2,1,0,*(int *)(DAT_800cab14 + 0x98) + 0x720);
  }
  return;
}

// caseD_1 @ 8011d014
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void switchD_8011cf90::caseD_1(void)

{
  char cVar1;
  int iVar2;
  int unaff_s8;
  
  cVar1 = Plant42_Sub09(0,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),
                        0x40);
  if (cVar1 == '\0') {
    _DAT_1f800000 = (uint)*(byte *)(*(int *)(DAT_800cab14 + 0xb8) + 0x8a) * 0x20 + 0x10;
    DAT_801fec18 = DAT_801fea1c;
    (*DAT_801fea1c)(&DAT_800c5158,_DAT_1f800000);
    if (*(byte *)(DAT_800cab14 + 0xbe) < 8) {
      *(short *)(DAT_800cab14 + 0x76) = *(short *)(DAT_800cab14 + 0x76) + 0x40;
    }
    else {
      if (0xc < *(byte *)(DAT_800cab14 + 0xbe)) {
        *(short *)(DAT_800cab14 + 0x76) =
             *(short *)(DAT_800cab14 + 0x76) - *(short *)(DAT_800cab14 + 0x172);
        *(short *)(DAT_800cab14 + 0x172) = *(short *)(DAT_800cab14 + 0x172) + 0x18;
      }
      *(undefined4 *)(unaff_s8 + 0x10) = *(undefined4 *)(DAT_800cab14 + 0x98);
      DAT_1f8003d0 = *(undefined4 *)(DAT_801fec10 + 0x14);
      DAT_1f8003d4 = *(undefined4 *)(DAT_801fec10 + 0x18);
      DAT_1f8003d8 = *(undefined4 *)(DAT_801fec10 + 0x1c);
      DAT_1f8003dc = *(undefined4 *)(DAT_801fec10 + 0x20);
      if ((10 < *(byte *)(DAT_800cab14 + 0xbe)) && (DAT_800c51ae == '\0')) {
        DAT_801fec18 = DAT_801feaf4;
        iVar2 = (*DAT_801feaf4)(*(int *)(unaff_s8 + 0x10) + 0x788,&DAT_1f8003d0,0x4b0,&DAT_800c5158)
        ;
        if ((iVar2 != 0) && (-0x9c4 < *(int *)(*(int *)(unaff_s8 + 0x10) + 0x7a0))) {
          DAT_800c51ae = '\x01';
          _DAT_800c51a8 = 0x640002;
          DAT_801fec18 = DAT_801febc0;
          (*DAT_801febc0)(5,0xfa,4);
          *(short *)(DAT_800cab14 + 0x172) = *(short *)(DAT_800cab14 + 0x172) + -8;
          DAT_800c51ac = DAT_800c51ac + -0xf;
          if (DAT_800c51ac < 0) {
            DAT_800c51ac = 1;
          }
          DAT_801fec18 = DAT_801feaa0;
          (*DAT_801feaa0)(2,2,0,*(int *)(DAT_800cab14 + 0x98) + 0x720);
        }
      }
    }
  }
  else {
    *(undefined1 *)(DAT_800cab14 + 0x87) = 2;
    *(short *)(DAT_800cab14 + 0x76) =
         *(short *)(DAT_800cab14 + 0x76) - *(short *)(DAT_800cab14 + 0x172);
    *(short *)(DAT_800cab14 + 0x172) = *(short *)(DAT_800cab14 + 0x172) + -0x30;
    DAT_801fec18 = DAT_801feaa0;
    (*DAT_801feaa0)(2,1,0,*(int *)(DAT_800cab14 + 0x98) + 0x720);
  }
  return;
}

// caseD_2 @ 8011d42c
void switchD_8011cf90::caseD_2(void)

{
  *(short *)(DAT_800cab14 + 0x76) =
       *(short *)(DAT_800cab14 + 0x76) - *(short *)(DAT_800cab14 + 0x172);
  *(short *)(DAT_800cab14 + 0x172) = *(short *)(DAT_800cab14 + 0x172) + -8;
  if (*(short *)(DAT_800cab14 + 0x172) < 0) {
    *(undefined1 *)(DAT_800cab14 + 0x87) = 3;
  }
  return;
}

// caseD_3 @ 8011d4d8
void switchD_8011cf90::caseD_3(void)

{
  ushort uVar1;
  
  *(undefined1 *)(DAT_800cab14 + 0xbd) = 2;
  *(undefined1 *)(DAT_800cab14 + 0x87) = 4;
  DAT_801fec18 = DAT_801fea18;
  uVar1 = (*DAT_801fea18)();
  *(ushort *)(DAT_800cab14 + 0x172) = (uVar1 & 1) * -0x20 + 0x10;
  *(undefined1 *)(DAT_800cab14 + 0x8c) = 0x3f;
  *(short *)(DAT_800cab14 + 0x76) = *(short *)(DAT_800cab14 + 0x76) + 0x10;
  if (-400 < *(short *)(DAT_800cab14 + 0x76)) {
    *(undefined1 *)(DAT_800cab14 + 0x87) = 5;
  }
  *(short *)(DAT_800cab14 + 0x74) =
       *(short *)(DAT_800cab14 + 0x74) + *(short *)(DAT_800cab14 + 0x172);
  Plant42_Sub09(0,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),0x40);
  return;
}

// caseD_4 @ 8011d554
void switchD_8011cf90::caseD_4(void)

{
  *(short *)(DAT_800cab14 + 0x76) = *(short *)(DAT_800cab14 + 0x76) + 0x10;
  if (-400 < *(short *)(DAT_800cab14 + 0x76)) {
    *(undefined1 *)(DAT_800cab14 + 0x87) = 5;
  }
  *(short *)(DAT_800cab14 + 0x74) =
       *(short *)(DAT_800cab14 + 0x74) + *(short *)(DAT_800cab14 + 0x172);
  Plant42_Sub09(0,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),0x40);
  return;
}

// caseD_5 @ 8011d610
void switchD_8011cf90::caseD_5(void)

{
  *(short *)(DAT_800cab14 + 0x74) =
       *(short *)(DAT_800cab14 + 0x74) + *(short *)(DAT_800cab14 + 0x172) / 2;
  *(undefined4 *)(DAT_800cab14 + 0x84) = 1;
  *(undefined1 *)(DAT_800cab14 + 0xbd) = 4;
  *(undefined1 *)(DAT_800cab14 + 0x8a) = 0;
  if (((*(byte *)(DAT_800cab14 + 2) & 1) == 0) &&
     (1 < *(short *)(*(int *)(DAT_800cab14 + 0xb8) + 0x70))) {
    *(undefined1 *)(DAT_800cab14 + 0x8a) = 1;
  }
  return;
}

// Plant42_BehaviourMove @ 8011d70c
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [function] Action 3: move. */

void Plant42_BehaviourMove(void)

{
  char cVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  
  switch(*(undefined1 *)(DAT_800cab14 + 0x87)) {
  case 0:
    *(undefined1 *)(DAT_800cab14 + 0x87) = 1;
    *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
    *(undefined1 *)(DAT_800cab14 + 0x8c) = 0x3f;
    *(undefined1 *)(DAT_800cab14 + 0xbd) = 8;
    *(undefined2 *)(DAT_800cab14 + 0xc4) = 0x3c;
    *(undefined2 *)(DAT_800cab14 + 0x172) = 8;
  case 1:
    sVar2 = *(short *)(DAT_800cab14 + 0xc4);
    *(short *)(DAT_800cab14 + 0xc4) = sVar2 + -1;
    if (sVar2 == 0) {
      *(undefined1 *)(DAT_800cab14 + 0x87) = 5;
    }
    *(short *)(DAT_800cab14 + 0x74) = *(short *)(DAT_800cab14 + 0x74) + -0x28;
    DAT_801fec18 = DAT_801fea1c;
    sVar2 = (*DAT_801fea1c)(&DAT_800c5158,0x10);
    *(short *)(DAT_800cab14 + 0x74) = *(short *)(DAT_800cab14 + 0x74) + sVar2;
    *(short *)(DAT_800cab14 + 0x74) = *(short *)(DAT_800cab14 + 0x74) + 0x28;
    Plant42_Sub09(1,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),0x40);
    if (*(int *)(*(int *)(DAT_800cab14 + 0x98) + 0x724) < -0x9c4) {
      *(short *)(DAT_800cab14 + 0x76) = *(short *)(DAT_800cab14 + 0x76) + 0x10;
    }
    else if (*(int *)(*(int *)(DAT_800cab14 + 0x98) + 0x724) < -999) {
      if (*(short *)(DAT_800cab14 + 0xc4) < 0x1e) {
        *(undefined1 *)(DAT_800cab14 + 0x87) = 2;
        *(undefined2 *)(DAT_800cab14 + 0xc4) = 0x3c;
      }
    }
    else {
      *(short *)(DAT_800cab14 + 0x76) = *(short *)(DAT_800cab14 + 0x76) + -0x10;
    }
    break;
  case 2:
    sVar2 = *(short *)(DAT_800cab14 + 0xc4);
    *(short *)(DAT_800cab14 + 0xc4) = sVar2 + -1;
    if ((sVar2 == 0) || (DAT_800c51ae != '\0')) {
      *(undefined1 *)(DAT_800cab14 + 0x87) = 5;
    }
    *(short *)(DAT_800cab14 + 0x74) = *(short *)(DAT_800cab14 + 0x74) + -0x30;
    DAT_801fec18 = DAT_801fea1c;
    sVar2 = (*DAT_801fea1c)(&DAT_800c5158,0x10);
    *(short *)(DAT_800cab14 + 0x74) = *(short *)(DAT_800cab14 + 0x74) + sVar2;
    *(short *)(DAT_800cab14 + 0x74) = *(short *)(DAT_800cab14 + 0x74) + 0x30;
    iVar4 = *(int *)(DAT_800cab14 + 0x98);
    _DAT_1f800000 = DAT_800c5158 - *(int *)(iVar4 + 0x720);
    if (_DAT_1f800000 < 0) {
      _DAT_1f800000 = -_DAT_1f800000;
    }
    iVar3 = DAT_800c5160 - *(int *)(iVar4 + 0x728);
    if (iVar3 < 0) {
      iVar3 = -iVar3;
    }
    _DAT_1f800000 = _DAT_1f800000 + iVar3;
    _DAT_1f800004 = DAT_800c5158 - *(int *)(iVar4 + 0x628);
    if (_DAT_1f800004 < 0) {
      _DAT_1f800004 = -_DAT_1f800004;
    }
    iVar3 = DAT_800c5160 - *(int *)(iVar4 + 0x630);
    if (iVar3 < 0) {
      iVar3 = -iVar3;
    }
    _DAT_1f800004 = _DAT_1f800004 + iVar3;
    if ((((_DAT_1f800000 < 800) || (_DAT_1f800004 < 500)) && ((DAT_800c5200 & 8) == 0)) &&
       ((DAT_800c51ae == '\0' && (DAT_800c515c == 0)))) {
      DAT_801fec18 = DAT_801fea1c;
      iVar3 = (*DAT_801fea1c)(&DAT_800c5158,0x20);
      if (iVar3 == -0x20) {
        *(undefined1 *)(DAT_800cab14 + 0x87) = 3;
        *(undefined1 *)(DAT_800cab14 + 0xbd) = 0xe;
        *(undefined1 *)(DAT_800cab14 + 0x8a) = 1;
        *(undefined1 *)(DAT_800cab14 + 0x175) = 0xf;
        _DAT_800c51a8 = 0x10806;
        DAT_800c51ae = '\x01';
        iVar3 = *(int *)(iVar4 + 0x5ac) - DAT_800c5158;
        DAT_800c519c = (short)((ulonglong)((longlong)iVar3 * 0x2aaaaaab) >> 0x20) -
                       (short)(iVar3 >> 0x1f);
        iVar3 = *(int *)(iVar4 + 0x5b0) - (DAT_800c515c + -0x7ef);
        DAT_800c519e = (short)((ulonglong)((longlong)iVar3 * 0x2aaaaaab) >> 0x20) -
                       (short)(iVar3 >> 0x1f);
        iVar4 = *(int *)(iVar4 + 0x5b4) - DAT_800c5160;
        DAT_800c51a0 = (short)((ulonglong)((longlong)iVar4 * 0x2aaaaaab) >> 0x20) -
                       (short)(iVar4 >> 0x1f);
        *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
        *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
        *(undefined1 *)(DAT_800cab14 + 0x8c) = 3;
        goto LAB_8011df4c;
      }
    }
    Plant42_Sub09(1,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),0x40);
    *(short *)(DAT_800cab14 + 0x76) =
         *(short *)(DAT_800cab14 + 0x76) + *(short *)(DAT_800cab14 + 0x172);
    if ((-0x5dc < *(int *)(iVar4 + 0x724)) &&
       (((int)*(short *)(DAT_800cab14 + 0x172) & 0x80000000U) == 0)) {
      *(short *)(DAT_800cab14 + 0x172) = -*(short *)(DAT_800cab14 + 0x172);
    }
    if ((*(int *)(iVar4 + 0x724) < -0x9c4) &&
       (((int)*(short *)(DAT_800cab14 + 0x172) & 0x80000000U) != 0)) {
      *(short *)(DAT_800cab14 + 0x172) = -*(short *)(DAT_800cab14 + 0x172);
    }
    break;
  case 3:
LAB_8011df4c:
    iVar4 = *(int *)(DAT_800cab14 + 0x98);
    if (3 < *(byte *)(DAT_800cab14 + 0xbe)) {
      DAT_1f8003d0 = -0x60f;
      DAT_1f8003d4 = 0;
      DAT_1f8003d8 = 700;
      DAT_801fec18 = DAT_801feb1c;
      (*DAT_801feb1c)(*(char *)(DAT_800cab14 + 0x175) * 0x7c + iVar4 + 0x44,&DAT_1f8003d0,
                      &DAT_1f8003d0);
      DAT_800c519c = (short)(((DAT_1f8003d0 +
                              *(int *)(*(char *)(DAT_800cab14 + 0x175) * 0x7c + iVar4 + 0x58)) -
                             DAT_800c5158) / 2);
      DAT_800c519e = (short)(((DAT_1f8003d4 +
                              *(int *)(*(char *)(DAT_800cab14 + 0x175) * 0x7c + iVar4 + 0x5c)) -
                             DAT_800c515c) / 2);
      DAT_800c51a0 = (short)(((DAT_1f8003d8 +
                              *(int *)(*(char *)(DAT_800cab14 + 0x175) * 0x7c + iVar4 + 0x60)) -
                             DAT_800c5160) / 2);
    }
    if (-2000 < *(int *)(iVar4 + 0x724)) {
      *(short *)(DAT_800cab14 + 0x76) = *(short *)(DAT_800cab14 + 0x76) + -0x10;
    }
    DAT_800c5158 = DAT_800c5158 + DAT_800c519c;
    DAT_800c515c = DAT_800c515c + DAT_800c519e;
    DAT_800c5160 = DAT_800c5160 + DAT_800c51a0;
    cVar1 = Plant42_Sub09(0,*(undefined4 *)(DAT_800cab14 + 0x90),
                          *(undefined4 *)(DAT_800cab14 + 0x94),0x400);
    *(char *)(DAT_800cab14 + 0x87) = *(char *)(DAT_800cab14 + 0x87) + cVar1;
    break;
  case 4:
    DAT_801fec18 = DAT_801feaa0;
    (*DAT_801feaa0)(2,5,0,*(int *)(DAT_800cab14 + 0x98) + 0x720);
    *(undefined4 *)(DAT_800cab14 + 0x84) = 0x40101;
    break;
  case 5:
    *(undefined2 *)(DAT_800cab14 + 0xc4) = 0x14;
    *(undefined1 *)(DAT_800cab14 + 0x87) = 6;
    *(undefined2 *)(DAT_800cab14 + 0x172) = 0;
    if (-2000 < *(int *)(*(int *)(DAT_800cab14 + 0x98) + 0x724)) {
      *(undefined2 *)(DAT_800cab14 + 0x172) = 0x10;
    }
    *(undefined1 *)(DAT_800cab14 + 0xbd) = 5;
    *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
    *(undefined1 *)(DAT_800cab14 + 0x8c) = 0x3f;
  case 6:
    sVar2 = *(short *)(DAT_800cab14 + 0xc4);
    *(short *)(DAT_800cab14 + 0xc4) = sVar2 + -1;
    if (sVar2 == 0) {
      *(undefined1 *)(DAT_800cab14 + 0x87) = 7;
    }
    *(short *)(DAT_800cab14 + 0x76) =
         *(short *)(DAT_800cab14 + 0x76) - *(short *)(DAT_800cab14 + 0x172);
    *(short *)(DAT_800cab14 + 0x74) = *(short *)(DAT_800cab14 + 0x74) + 8;
    Plant42_Sub09(0,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),0x40);
    break;
  case 7:
    *(undefined4 *)(DAT_800cab14 + 0x84) = 1;
    *(undefined1 *)(DAT_800cab14 + 0xbd) = 9;
    *(undefined1 *)(DAT_800cab14 + 0x8a) = 0;
    if (((*(byte *)(DAT_800cab14 + 2) & 1) == 0) &&
       (1 < *(short *)(*(int *)(DAT_800cab14 + 0xb8) + 0x70))) {
      *(undefined1 *)(DAT_800cab14 + 0x8a) = 1;
    }
  }
  DAT_801fec18 = DAT_801feaec;
  (*DAT_801feaec)(&DAT_800c5208,DAT_800c515c / 0x11 + 500,DAT_800c515c / 0x11 + 700);
  return;
}

// caseD_0 @ 8011d760
void switchD_8011d758::caseD_0(void)

{
  short sVar1;
  int unaff_s8;
  
  *(undefined1 *)(DAT_800cab14 + 0x87) = 1;
  *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
  *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
  *(undefined1 *)(DAT_800cab14 + 0x8c) = 0x3f;
  *(undefined1 *)(DAT_800cab14 + 0xbd) = 8;
  *(undefined2 *)(DAT_800cab14 + 0xc4) = 0x3c;
  *(undefined2 *)(DAT_800cab14 + 0x172) = 8;
  sVar1 = *(short *)(DAT_800cab14 + 0xc4);
  *(short *)(DAT_800cab14 + 0xc4) = sVar1 + -1;
  if (sVar1 == 0) {
    *(undefined1 *)(DAT_800cab14 + 0x87) = 5;
  }
  *(short *)(DAT_800cab14 + 0x74) = *(short *)(DAT_800cab14 + 0x74) + -0x28;
  DAT_801fec18 = DAT_801fea1c;
  sVar1 = (*DAT_801fea1c)(&DAT_800c5158,0x10);
  *(short *)(DAT_800cab14 + 0x74) = *(short *)(DAT_800cab14 + 0x74) + sVar1;
  *(short *)(DAT_800cab14 + 0x74) = *(short *)(DAT_800cab14 + 0x74) + 0x28;
  Plant42_Sub09(1,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),0x40);
  *(undefined4 *)(unaff_s8 + 0x10) = *(undefined4 *)(DAT_800cab14 + 0x98);
  if (*(int *)(*(int *)(unaff_s8 + 0x10) + 0x724) < -0x9c4) {
    *(short *)(DAT_800cab14 + 0x76) = *(short *)(DAT_800cab14 + 0x76) + 0x10;
  }
  else if (*(int *)(*(int *)(unaff_s8 + 0x10) + 0x724) < -999) {
    if (*(short *)(DAT_800cab14 + 0xc4) < 0x1e) {
      *(undefined1 *)(DAT_800cab14 + 0x87) = 2;
      *(undefined2 *)(DAT_800cab14 + 0xc4) = 0x3c;
    }
  }
  else {
    *(short *)(DAT_800cab14 + 0x76) = *(short *)(DAT_800cab14 + 0x76) + -0x10;
  }
  DAT_801fec18 = DAT_801feaec;
  (*DAT_801feaec)(&DAT_800c5208,DAT_800c515c / 0x11 + 500,DAT_800c515c / 0x11 + 700);
  return;
}

// caseD_1 @ 8011d7dc
void switchD_8011d758::caseD_1(void)

{
  short sVar1;
  int unaff_s8;
  
  sVar1 = *(short *)(DAT_800cab14 + 0xc4);
  *(short *)(DAT_800cab14 + 0xc4) = sVar1 + -1;
  if (sVar1 == 0) {
    *(undefined1 *)(DAT_800cab14 + 0x87) = 5;
  }
  *(short *)(DAT_800cab14 + 0x74) = *(short *)(DAT_800cab14 + 0x74) + -0x28;
  DAT_801fec18 = DAT_801fea1c;
  sVar1 = (*DAT_801fea1c)(&DAT_800c5158,0x10);
  *(short *)(DAT_800cab14 + 0x74) = *(short *)(DAT_800cab14 + 0x74) + sVar1;
  *(short *)(DAT_800cab14 + 0x74) = *(short *)(DAT_800cab14 + 0x74) + 0x28;
  Plant42_Sub09(1,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),0x40);
  *(undefined4 *)(unaff_s8 + 0x10) = *(undefined4 *)(DAT_800cab14 + 0x98);
  if (*(int *)(*(int *)(unaff_s8 + 0x10) + 0x724) < -0x9c4) {
    *(short *)(DAT_800cab14 + 0x76) = *(short *)(DAT_800cab14 + 0x76) + 0x10;
  }
  else if (*(int *)(*(int *)(unaff_s8 + 0x10) + 0x724) < -999) {
    if (*(short *)(DAT_800cab14 + 0xc4) < 0x1e) {
      *(undefined1 *)(DAT_800cab14 + 0x87) = 2;
      *(undefined2 *)(DAT_800cab14 + 0xc4) = 0x3c;
    }
  }
  else {
    *(short *)(DAT_800cab14 + 0x76) = *(short *)(DAT_800cab14 + 0x76) + -0x10;
  }
  DAT_801fec18 = DAT_801feaec;
  (*DAT_801feaec)(&DAT_800c5208,DAT_800c515c / 0x11 + 500,DAT_800c515c / 0x11 + 700);
  return;
}

// caseD_2 @ 8011d9d4
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void switchD_8011d758::caseD_2(void)

{
  char cVar1;
  short sVar2;
  int iVar3;
  int unaff_s8;
  
  sVar2 = *(short *)(DAT_800cab14 + 0xc4);
  *(short *)(DAT_800cab14 + 0xc4) = sVar2 + -1;
  if ((sVar2 == 0) || (DAT_800c51ae != '\0')) {
    *(undefined1 *)(DAT_800cab14 + 0x87) = 5;
  }
  *(short *)(DAT_800cab14 + 0x74) = *(short *)(DAT_800cab14 + 0x74) + -0x30;
  DAT_801fec18 = DAT_801fea1c;
  sVar2 = (*DAT_801fea1c)(&DAT_800c5158,0x10);
  *(short *)(DAT_800cab14 + 0x74) = *(short *)(DAT_800cab14 + 0x74) + sVar2;
  *(short *)(DAT_800cab14 + 0x74) = *(short *)(DAT_800cab14 + 0x74) + 0x30;
  *(undefined4 *)(unaff_s8 + 0x10) = *(undefined4 *)(DAT_800cab14 + 0x98);
  _DAT_1f800000 = DAT_800c5158 - *(int *)(*(int *)(unaff_s8 + 0x10) + 0x720);
  if (_DAT_1f800000 < 0) {
    _DAT_1f800000 = -_DAT_1f800000;
  }
  iVar3 = DAT_800c5160 - *(int *)(*(int *)(unaff_s8 + 0x10) + 0x728);
  if (iVar3 < 0) {
    iVar3 = -iVar3;
  }
  _DAT_1f800000 = _DAT_1f800000 + iVar3;
  _DAT_1f800004 = DAT_800c5158 - *(int *)(*(int *)(unaff_s8 + 0x10) + 0x628);
  if (_DAT_1f800004 < 0) {
    _DAT_1f800004 = -_DAT_1f800004;
  }
  iVar3 = DAT_800c5160 - *(int *)(*(int *)(unaff_s8 + 0x10) + 0x630);
  if (iVar3 < 0) {
    iVar3 = -iVar3;
  }
  _DAT_1f800004 = _DAT_1f800004 + iVar3;
  if ((((_DAT_1f800000 < 800) || (_DAT_1f800004 < 500)) && ((DAT_800c5200 & 8) == 0)) &&
     ((DAT_800c51ae == '\0' && (DAT_800c515c == 0)))) {
    DAT_801fec18 = DAT_801fea1c;
    iVar3 = (*DAT_801fea1c)(&DAT_800c5158,0x20);
    if (iVar3 == -0x20) {
      *(undefined1 *)(DAT_800cab14 + 0x87) = 3;
      *(undefined1 *)(DAT_800cab14 + 0xbd) = 0xe;
      *(undefined1 *)(DAT_800cab14 + 0x8a) = 1;
      *(undefined1 *)(DAT_800cab14 + 0x175) = 0xf;
      _DAT_800c51a8 = 0x10806;
      DAT_800c51ae = '\x01';
      iVar3 = *(int *)(*(int *)(unaff_s8 + 0x10) + 0x5ac) - DAT_800c5158;
      DAT_800c519c = (short)((ulonglong)((longlong)iVar3 * 0x2aaaaaab) >> 0x20) -
                     (short)(iVar3 >> 0x1f);
      iVar3 = *(int *)(*(int *)(unaff_s8 + 0x10) + 0x5b0) - (DAT_800c515c + -0x7ef);
      DAT_800c519e = (short)((ulonglong)((longlong)iVar3 * 0x2aaaaaab) >> 0x20) -
                     (short)(iVar3 >> 0x1f);
      iVar3 = *(int *)(*(int *)(unaff_s8 + 0x10) + 0x5b4) - DAT_800c5160;
      DAT_800c51a0 = (short)((ulonglong)((longlong)iVar3 * 0x2aaaaaab) >> 0x20) -
                     (short)(iVar3 >> 0x1f);
      *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
      *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
      *(undefined1 *)(DAT_800cab14 + 0x8c) = 3;
      *(undefined4 *)(unaff_s8 + 0x10) = *(undefined4 *)(DAT_800cab14 + 0x98);
      if (3 < *(byte *)(DAT_800cab14 + 0xbe)) {
        DAT_1f8003d0 = -0x60f;
        DAT_1f8003d4 = 0;
        DAT_1f8003d8 = 700;
        DAT_801fec18 = DAT_801feb1c;
        (*DAT_801feb1c)(*(char *)(DAT_800cab14 + 0x175) * 0x7c + *(int *)(unaff_s8 + 0x10) + 0x44,
                        &DAT_1f8003d0,&DAT_1f8003d0);
        DAT_800c519c = (short)(((DAT_1f8003d0 +
                                *(int *)(*(char *)(DAT_800cab14 + 0x175) * 0x7c +
                                         *(int *)(unaff_s8 + 0x10) + 0x58)) - DAT_800c5158) / 2);
        DAT_800c519e = (short)(((DAT_1f8003d4 +
                                *(int *)(*(char *)(DAT_800cab14 + 0x175) * 0x7c +
                                         *(int *)(unaff_s8 + 0x10) + 0x5c)) - DAT_800c515c) / 2);
        DAT_800c51a0 = (short)(((DAT_1f8003d8 +
                                *(int *)(*(char *)(DAT_800cab14 + 0x175) * 0x7c +
                                         *(int *)(unaff_s8 + 0x10) + 0x60)) - DAT_800c5160) / 2);
      }
      if (-2000 < *(int *)(*(int *)(unaff_s8 + 0x10) + 0x724)) {
        *(short *)(DAT_800cab14 + 0x76) = *(short *)(DAT_800cab14 + 0x76) + -0x10;
      }
      DAT_800c5158 = DAT_800c5158 + DAT_800c519c;
      DAT_800c515c = DAT_800c515c + DAT_800c519e;
      DAT_800c5160 = DAT_800c5160 + DAT_800c51a0;
      cVar1 = Plant42_Sub09(0,*(undefined4 *)(DAT_800cab14 + 0x90),
                            *(undefined4 *)(DAT_800cab14 + 0x94),0x400);
      *(char *)(DAT_800cab14 + 0x87) = *(char *)(DAT_800cab14 + 0x87) + cVar1;
      goto switchD_8011d758_default;
    }
  }
  Plant42_Sub09(1,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),0x40);
  *(short *)(DAT_800cab14 + 0x76) =
       *(short *)(DAT_800cab14 + 0x76) + *(short *)(DAT_800cab14 + 0x172);
  if ((-0x5dc < *(int *)(*(int *)(unaff_s8 + 0x10) + 0x724)) &&
     (((int)*(short *)(DAT_800cab14 + 0x172) & 0x80000000U) == 0)) {
    *(short *)(DAT_800cab14 + 0x172) = -*(short *)(DAT_800cab14 + 0x172);
  }
  if ((*(int *)(*(int *)(unaff_s8 + 0x10) + 0x724) < -0x9c4) &&
     (((int)*(short *)(DAT_800cab14 + 0x172) & 0x80000000U) != 0)) {
    *(short *)(DAT_800cab14 + 0x172) = -*(short *)(DAT_800cab14 + 0x172);
  }
switchD_8011d758_default:
  DAT_801fec18 = DAT_801feaec;
  (*DAT_801feaec)(&DAT_800c5208,DAT_800c515c / 0x11 + 500,DAT_800c515c / 0x11 + 700);
  return;
}

// caseD_4 @ 8011e270
void switchD_8011d758::caseD_4(void)

{
  DAT_801fec18 = DAT_801feaa0;
  (*DAT_801feaa0)(2,5,0,*(int *)(DAT_800cab14 + 0x98) + 0x720);
  *(undefined4 *)(DAT_800cab14 + 0x84) = 0x40101;
  DAT_801fec18 = DAT_801feaec;
  (*DAT_801feaec)(&DAT_800c5208,DAT_800c515c / 0x11 + 500,DAT_800c515c / 0x11 + 700);
  return;
}

// caseD_5 @ 8011e2d8
void switchD_8011d758::caseD_5(void)

{
  short sVar1;
  int unaff_s8;
  
  *(undefined2 *)(DAT_800cab14 + 0xc4) = 0x14;
  *(undefined1 *)(DAT_800cab14 + 0x87) = 6;
  *(undefined2 *)(DAT_800cab14 + 0x172) = 0;
  *(undefined4 *)(unaff_s8 + 0x10) = *(undefined4 *)(DAT_800cab14 + 0x98);
  if (-2000 < *(int *)(*(int *)(unaff_s8 + 0x10) + 0x724)) {
    *(undefined2 *)(DAT_800cab14 + 0x172) = 0x10;
  }
  *(undefined1 *)(DAT_800cab14 + 0xbd) = 5;
  *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
  *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
  *(undefined1 *)(DAT_800cab14 + 0x8c) = 0x3f;
  sVar1 = *(short *)(DAT_800cab14 + 0xc4);
  *(short *)(DAT_800cab14 + 0xc4) = sVar1 + -1;
  if (sVar1 == 0) {
    *(undefined1 *)(DAT_800cab14 + 0x87) = 7;
  }
  *(short *)(DAT_800cab14 + 0x76) =
       *(short *)(DAT_800cab14 + 0x76) - *(short *)(DAT_800cab14 + 0x172);
  *(short *)(DAT_800cab14 + 0x74) = *(short *)(DAT_800cab14 + 0x74) + 8;
  Plant42_Sub09(0,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),0x40);
  DAT_801fec18 = DAT_801feaec;
  (*DAT_801feaec)(&DAT_800c5208,DAT_800c515c / 0x11 + 500,DAT_800c515c / 0x11 + 700);
  return;
}

// caseD_6 @ 8011e3a8
void switchD_8011d758::caseD_6(void)

{
  short sVar1;
  
  sVar1 = *(short *)(DAT_800cab14 + 0xc4);
  *(short *)(DAT_800cab14 + 0xc4) = sVar1 + -1;
  if (sVar1 == 0) {
    *(undefined1 *)(DAT_800cab14 + 0x87) = 7;
  }
  *(short *)(DAT_800cab14 + 0x76) =
       *(short *)(DAT_800cab14 + 0x76) - *(short *)(DAT_800cab14 + 0x172);
  *(short *)(DAT_800cab14 + 0x74) = *(short *)(DAT_800cab14 + 0x74) + 8;
  Plant42_Sub09(0,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),0x40);
  DAT_801fec18 = DAT_801feaec;
  (*DAT_801feaec)(&DAT_800c5208,DAT_800c515c / 0x11 + 500,DAT_800c515c / 0x11 + 700);
  return;
}

// caseD_7 @ 8011e470
void switchD_8011d758::caseD_7(void)

{
  *(undefined4 *)(DAT_800cab14 + 0x84) = 1;
  *(undefined1 *)(DAT_800cab14 + 0xbd) = 9;
  *(undefined1 *)(DAT_800cab14 + 0x8a) = 0;
  if (((*(byte *)(DAT_800cab14 + 2) & 1) == 0) &&
     (1 < *(short *)(*(int *)(DAT_800cab14 + 0xb8) + 0x70))) {
    *(undefined1 *)(DAT_800cab14 + 0x8a) = 1;
  }
  DAT_801fec18 = DAT_801feaec;
  (*DAT_801feaec)(&DAT_800c5208,DAT_800c515c / 0x11 + 500,DAT_800c515c / 0x11 + 700);
  return;
}

// Plant42_BehaviourHold @ 8011e594
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [function] Action 4: hold the player. */

void Plant42_BehaviourHold(void)

{
  short sVar1;
  char cVar2;
  
  switch(*(undefined1 *)(DAT_800cab14 + 0x87)) {
  case 0:
    *(undefined2 *)(DAT_800cab14 + 0xc4) = 10;
    *(undefined1 *)(DAT_800cab14 + 0x87) = 1;
    *(undefined2 *)(DAT_800cab14 + 0x172) = 0x18;
    DAT_800c5124 = DAT_800c5124 | 2;
    DAT_801fec18 = DAT_801feb00;
    (*DAT_801feb00)(*(char *)(DAT_800cab14 + 0x175) * 0x7c + *(int *)(DAT_800cab14 + 0x98) + 0x44,
                    &DAT_800c5144,&DAT_801338a4);
    _DAT_801338b8 = 0xfffff9f1;
    DAT_801338bc = 0;
    DAT_801338c0 = 700;
    DAT_801fec18 = DAT_801feaa0;
    (*DAT_801feaa0)(2,6,0,*(int *)(DAT_800cab14 + 0x98) + 0x720);
    DAT_801fec18 = DAT_801feaa0;
    (*DAT_801feaa0)(2,(DAT_800c5125 & 1) + 0x17,0,&DAT_800c5158);
  case 1:
    sVar1 = *(short *)(DAT_800cab14 + 0xc4);
    *(short *)(DAT_800cab14 + 0xc4) = sVar1 + -1;
    if (sVar1 == 0) {
      *(undefined1 *)(DAT_800cab14 + 0x87) = 2;
    }
    *(short *)(DAT_800cab14 + 0x76) =
         *(short *)(DAT_800cab14 + 0x76) - *(short *)(DAT_800cab14 + 0x172);
    DAT_800c5127 = DAT_800c5127 | 0x80;
    DAT_801fec18 = DAT_801feb14;
    (*DAT_801feb14)(*(char *)(DAT_800cab14 + 0x175) * 0x7c + *(int *)(DAT_800cab14 + 0x98) + 0x44,
                    &DAT_801338a4,&DAT_800c5144);
    break;
  case 2:
    *(undefined1 *)(DAT_800cab14 + 0x87) = 3;
    *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
    *(undefined1 *)(DAT_800cab14 + 0x8c) = 0x3f;
    *(undefined1 *)(DAT_800cab14 + 0xbd) = 0xf;
    if (DAT_800c51ac < 0x28) {
      *(undefined4 *)(DAT_800cab14 + 0x84) = 0x80101;
      break;
    }
  case 3:
    cVar2 = Plant42_Sub09(0,*(undefined4 *)(DAT_800cab14 + 0x90),
                          *(undefined4 *)(DAT_800cab14 + 0x94),0x40);
    *(char *)(DAT_800cab14 + 0x87) = *(char *)(DAT_800cab14 + 0x87) + cVar2;
    *(short *)(DAT_800cab14 + 0x76) = *(short *)(DAT_800cab14 + 0x76) + -4;
    DAT_800c5127 = DAT_800c5127 | 0x80;
    DAT_801fec18 = DAT_801feb14;
    (*DAT_801feb14)(*(char *)(DAT_800cab14 + 0x175) * 0x7c + *(int *)(DAT_800cab14 + 0x98) + 0x44,
                    &DAT_801338a4,&DAT_800c5144);
    break;
  case 4:
    *(undefined2 *)(DAT_800cab14 + 0xc4) = 0xf;
    *(undefined1 *)(DAT_800cab14 + 0x87) = 5;
  case 5:
    sVar1 = *(short *)(DAT_800cab14 + 0xc4);
    *(short *)(DAT_800cab14 + 0xc4) = sVar1 + -1;
    if (sVar1 == 0) {
      *(undefined1 *)(DAT_800cab14 + 0x87) = 6;
    }
    *(short *)(DAT_800cab14 + 0x76) = *(short *)(DAT_800cab14 + 0x76) + -8;
    DAT_800c5127 = DAT_800c5127 | 0x80;
    DAT_801fec18 = DAT_801feb14;
    (*DAT_801feb14)(*(char *)(DAT_800cab14 + 0x175) * 0x7c + *(int *)(DAT_800cab14 + 0x98) + 0x44,
                    &DAT_801338a4,&DAT_800c5144);
    break;
  case 6:
    *(undefined1 *)(DAT_800cab14 + 0x87) = 7;
    *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
    *(undefined1 *)(DAT_800cab14 + 0x8c) = 0x1f;
    *(undefined1 *)(DAT_800cab14 + 0xbd) = 0;
    *(undefined2 *)(DAT_800cab14 + 0x172) = 8;
  case 7:
    *(short *)(DAT_800cab14 + 0x76) =
         *(short *)(DAT_800cab14 + 0x76) + *(short *)(DAT_800cab14 + 0x172);
    *(short *)(DAT_800cab14 + 0x172) = *(short *)(DAT_800cab14 + 0x172) + 1;
    if (DAT_800c515c < -0x5db) {
      Plant42_Sub09(0,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),0x80
                   );
      DAT_800c5127 = DAT_800c5127 | 0x80;
      DAT_801fec18 = DAT_801feb14;
      (*DAT_801feb14)(*(char *)(DAT_800cab14 + 0x175) * 0x7c + *(int *)(DAT_800cab14 + 0x98) + 0x44,
                      &DAT_801338a4,&DAT_800c5144);
    }
    else {
      DAT_801fec18 = DAT_801feaa0;
      (*DAT_801feaa0)(2,0x1a,0,&DAT_800c5158);
LAB_8011ed24:
      *(undefined1 *)(DAT_800cab14 + 0x87) = 9;
      DAT_800c515c = 0;
      DAT_800c5127 = DAT_800c5127 & 0x7f;
      DAT_800c5124 = DAT_800c5124 & 0xfd;
      *(undefined1 *)(DAT_800cab14 + 0xbd) = 3;
      *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
      *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
      *(undefined1 *)(DAT_800cab14 + 0x8c) = 0x3f;
      _DAT_800c51a8 = 0x20806;
      DAT_800c51ac = DAT_800c51ac + -0x28;
switchD_8011e5e0_caseD_9:
      cVar2 = Plant42_Sub09(0,*(undefined4 *)(DAT_800cab14 + 0x90),
                            *(undefined4 *)(DAT_800cab14 + 0x94),0x40);
      *(char *)(DAT_800cab14 + 0x87) = *(char *)(DAT_800cab14 + 0x87) + cVar2;
      *(short *)(DAT_800cab14 + 0x76) = *(short *)(DAT_800cab14 + 0x76) + -2;
    }
    break;
  case 8:
    goto LAB_8011ed24;
  case 9:
    goto switchD_8011e5e0_caseD_9;
  case 10:
    *(undefined1 *)(DAT_800cab14 + 0x8a) = 0;
    *(undefined4 *)(DAT_800cab14 + 0x84) = 1;
    if (((*(byte *)(DAT_800cab14 + 2) & 1) == 0) &&
       (1 < *(short *)(*(int *)(DAT_800cab14 + 0xb8) + 0x70))) {
      *(undefined1 *)(DAT_800cab14 + 0x8a) = 1;
    }
  }
  DAT_801fec18 = DAT_801feaec;
  (*DAT_801feaec)(&DAT_800c5208,DAT_800c515c / 0x11 + 500,DAT_800c515c / 0x11 + 700);
  return;
}

// caseD_0 @ 8011e5e8
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void switchD_8011e5e0::caseD_0(void)

{
  short sVar1;
  int unaff_s8;
  
  *(undefined2 *)(DAT_800cab14 + 0xc4) = 10;
  *(undefined1 *)(DAT_800cab14 + 0x87) = 1;
  *(undefined2 *)(DAT_800cab14 + 0x172) = 0x18;
  *(undefined4 *)(unaff_s8 + 0x10) = *(undefined4 *)(DAT_800cab14 + 0x98);
  DAT_800c5124 = DAT_800c5124 | 2;
  DAT_801fec18 = DAT_801feb00;
  (*DAT_801feb00)(*(char *)(DAT_800cab14 + 0x175) * 0x7c + *(int *)(unaff_s8 + 0x10) + 0x44,
                  &DAT_800c5144,&DAT_801338a4);
  _DAT_801338b8 = 0xfffff9f1;
  DAT_801338bc = 0;
  DAT_801338c0 = 700;
  DAT_801fec18 = DAT_801feaa0;
  (*DAT_801feaa0)(2,6,0,*(int *)(DAT_800cab14 + 0x98) + 0x720);
  DAT_801fec18 = DAT_801feaa0;
  (*DAT_801feaa0)(2,(DAT_800c5125 & 1) + 0x17,0,&DAT_800c5158);
  sVar1 = *(short *)(DAT_800cab14 + 0xc4);
  *(short *)(DAT_800cab14 + 0xc4) = sVar1 + -1;
  if (sVar1 == 0) {
    *(undefined1 *)(DAT_800cab14 + 0x87) = 2;
  }
  *(short *)(DAT_800cab14 + 0x76) =
       *(short *)(DAT_800cab14 + 0x76) - *(short *)(DAT_800cab14 + 0x172);
  *(undefined4 *)(unaff_s8 + 0x10) = *(undefined4 *)(DAT_800cab14 + 0x98);
  DAT_800c5127 = DAT_800c5127 | 0x80;
  DAT_801fec18 = DAT_801feb14;
  (*DAT_801feb14)(*(char *)(DAT_800cab14 + 0x175) * 0x7c + *(int *)(unaff_s8 + 0x10) + 0x44,
                  &DAT_801338a4,&DAT_800c5144);
  DAT_801fec18 = DAT_801feaec;
  (*DAT_801feaec)(&DAT_800c5208,DAT_800c515c / 0x11 + 500,DAT_800c515c / 0x11 + 700);
  return;
}

// caseD_1 @ 8011e75c
void switchD_8011e5e0::caseD_1(void)

{
  short sVar1;
  int unaff_s8;
  
  sVar1 = *(short *)(DAT_800cab14 + 0xc4);
  *(short *)(DAT_800cab14 + 0xc4) = sVar1 + -1;
  if (sVar1 == 0) {
    *(undefined1 *)(DAT_800cab14 + 0x87) = 2;
  }
  *(short *)(DAT_800cab14 + 0x76) =
       *(short *)(DAT_800cab14 + 0x76) - *(short *)(DAT_800cab14 + 0x172);
  *(undefined4 *)(unaff_s8 + 0x10) = *(undefined4 *)(DAT_800cab14 + 0x98);
  DAT_800c5127 = DAT_800c5127 | 0x80;
  DAT_801fec18 = DAT_801feb14;
  (*DAT_801feb14)(*(char *)(DAT_800cab14 + 0x175) * 0x7c + *(int *)(unaff_s8 + 0x10) + 0x44,
                  &DAT_801338a4,&DAT_800c5144);
  DAT_801fec18 = DAT_801feaec;
  (*DAT_801feaec)(&DAT_800c5208,DAT_800c515c / 0x11 + 500,DAT_800c515c / 0x11 + 700);
  return;
}

// caseD_2 @ 8011e870
void switchD_8011e5e0::caseD_2(void)

{
  char cVar1;
  int unaff_s8;
  
  *(undefined1 *)(DAT_800cab14 + 0x87) = 3;
  *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
  *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
  *(undefined1 *)(DAT_800cab14 + 0x8c) = 0x3f;
  *(undefined1 *)(DAT_800cab14 + 0xbd) = 0xf;
  if (DAT_800c51ac < 0x28) {
    *(undefined4 *)(DAT_800cab14 + 0x84) = 0x80101;
  }
  else {
    cVar1 = Plant42_Sub09(0,*(undefined4 *)(DAT_800cab14 + 0x90),
                          *(undefined4 *)(DAT_800cab14 + 0x94),0x40);
    *(char *)(DAT_800cab14 + 0x87) = *(char *)(DAT_800cab14 + 0x87) + cVar1;
    *(short *)(DAT_800cab14 + 0x76) = *(short *)(DAT_800cab14 + 0x76) + -4;
    *(undefined4 *)(unaff_s8 + 0x10) = *(undefined4 *)(DAT_800cab14 + 0x98);
    DAT_800c5127 = DAT_800c5127 | 0x80;
    DAT_801fec18 = DAT_801feb14;
    (*DAT_801feb14)(*(char *)(DAT_800cab14 + 0x175) * 0x7c + *(int *)(unaff_s8 + 0x10) + 0x44,
                    &DAT_801338a4,&DAT_800c5144);
  }
  DAT_801fec18 = DAT_801feaec;
  (*DAT_801feaec)(&DAT_800c5208,DAT_800c515c / 0x11 + 500,DAT_800c515c / 0x11 + 700);
  return;
}

// caseD_3 @ 8011e900
void switchD_8011e5e0::caseD_3(void)

{
  char cVar1;
  int unaff_s8;
  
  cVar1 = Plant42_Sub09(0,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),
                        0x40);
  *(char *)(DAT_800cab14 + 0x87) = *(char *)(DAT_800cab14 + 0x87) + cVar1;
  *(short *)(DAT_800cab14 + 0x76) = *(short *)(DAT_800cab14 + 0x76) + -4;
  *(undefined4 *)(unaff_s8 + 0x10) = *(undefined4 *)(DAT_800cab14 + 0x98);
  DAT_800c5127 = DAT_800c5127 | 0x80;
  DAT_801fec18 = DAT_801feb14;
  (*DAT_801feb14)(*(char *)(DAT_800cab14 + 0x175) * 0x7c + *(int *)(unaff_s8 + 0x10) + 0x44,
                  &DAT_801338a4,&DAT_800c5144);
  DAT_801fec18 = DAT_801feaec;
  (*DAT_801feaec)(&DAT_800c5208,DAT_800c515c / 0x11 + 500,DAT_800c515c / 0x11 + 700);
  return;
}

// caseD_4 @ 8011ea10
void switchD_8011e5e0::caseD_4(void)

{
  short sVar1;
  int unaff_s8;
  
  *(undefined2 *)(DAT_800cab14 + 0xc4) = 0xf;
  *(undefined1 *)(DAT_800cab14 + 0x87) = 5;
  sVar1 = *(short *)(DAT_800cab14 + 0xc4);
  *(short *)(DAT_800cab14 + 0xc4) = sVar1 + -1;
  if (sVar1 == 0) {
    *(undefined1 *)(DAT_800cab14 + 0x87) = 6;
  }
  *(short *)(DAT_800cab14 + 0x76) = *(short *)(DAT_800cab14 + 0x76) + -8;
  *(undefined4 *)(unaff_s8 + 0x10) = *(undefined4 *)(DAT_800cab14 + 0x98);
  DAT_800c5127 = DAT_800c5127 | 0x80;
  DAT_801fec18 = DAT_801feb14;
  (*DAT_801feb14)(*(char *)(DAT_800cab14 + 0x175) * 0x7c + *(int *)(unaff_s8 + 0x10) + 0x44,
                  &DAT_801338a4,&DAT_800c5144);
  DAT_801fec18 = DAT_801feaec;
  (*DAT_801feaec)(&DAT_800c5208,DAT_800c515c / 0x11 + 500,DAT_800c515c / 0x11 + 700);
  return;
}

// caseD_5 @ 8011ea30
void switchD_8011e5e0::caseD_5(void)

{
  short sVar1;
  int unaff_s8;
  
  sVar1 = *(short *)(DAT_800cab14 + 0xc4);
  *(short *)(DAT_800cab14 + 0xc4) = sVar1 + -1;
  if (sVar1 == 0) {
    *(undefined1 *)(DAT_800cab14 + 0x87) = 6;
  }
  *(short *)(DAT_800cab14 + 0x76) = *(short *)(DAT_800cab14 + 0x76) + -8;
  *(undefined4 *)(unaff_s8 + 0x10) = *(undefined4 *)(DAT_800cab14 + 0x98);
  DAT_800c5127 = DAT_800c5127 | 0x80;
  DAT_801fec18 = DAT_801feb14;
  (*DAT_801feb14)(*(char *)(DAT_800cab14 + 0x175) * 0x7c + *(int *)(unaff_s8 + 0x10) + 0x44,
                  &DAT_801338a4,&DAT_800c5144);
  DAT_801fec18 = DAT_801feaec;
  (*DAT_801feaec)(&DAT_800c5208,DAT_800c515c / 0x11 + 500,DAT_800c515c / 0x11 + 700);
  return;
}

// caseD_6 @ 8011eb30
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void switchD_8011e5e0::caseD_6(void)

{
  char cVar1;
  int unaff_s8;
  
  *(undefined1 *)(DAT_800cab14 + 0x87) = 7;
  *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
  *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
  *(undefined1 *)(DAT_800cab14 + 0x8c) = 0x1f;
  *(undefined1 *)(DAT_800cab14 + 0xbd) = 0;
  *(undefined2 *)(DAT_800cab14 + 0x172) = 8;
  *(short *)(DAT_800cab14 + 0x76) =
       *(short *)(DAT_800cab14 + 0x76) + *(short *)(DAT_800cab14 + 0x172);
  *(short *)(DAT_800cab14 + 0x172) = *(short *)(DAT_800cab14 + 0x172) + 1;
  if (DAT_800c515c < -0x5db) {
    Plant42_Sub09(0,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),0x80);
    *(undefined4 *)(unaff_s8 + 0x10) = *(undefined4 *)(DAT_800cab14 + 0x98);
    DAT_800c5127 = DAT_800c5127 | 0x80;
    DAT_801fec18 = DAT_801feb14;
    (*DAT_801feb14)(*(char *)(DAT_800cab14 + 0x175) * 0x7c + *(int *)(unaff_s8 + 0x10) + 0x44,
                    &DAT_801338a4,&DAT_800c5144);
  }
  else {
    DAT_801fec18 = DAT_801feaa0;
    (*DAT_801feaa0)(2,0x1a,0,&DAT_800c5158);
    *(undefined1 *)(DAT_800cab14 + 0x87) = 9;
    DAT_800c515c = 0;
    DAT_800c5127 = DAT_800c5127 & 0x7f;
    DAT_800c5124 = DAT_800c5124 & 0xfd;
    *(undefined1 *)(DAT_800cab14 + 0xbd) = 3;
    *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
    *(undefined1 *)(DAT_800cab14 + 0x8c) = 0x3f;
    _DAT_800c51a8 = 0x20806;
    DAT_800c51ac = DAT_800c51ac + -0x28;
    cVar1 = Plant42_Sub09(0,*(undefined4 *)(DAT_800cab14 + 0x90),
                          *(undefined4 *)(DAT_800cab14 + 0x94),0x40);
    *(char *)(DAT_800cab14 + 0x87) = *(char *)(DAT_800cab14 + 0x87) + cVar1;
    *(short *)(DAT_800cab14 + 0x76) = *(short *)(DAT_800cab14 + 0x76) + -2;
  }
  DAT_801fec18 = DAT_801feaec;
  (*DAT_801feaec)(&DAT_800c5208,DAT_800c515c / 0x11 + 500,DAT_800c515c / 0x11 + 700);
  return;
}

// caseD_7 @ 8011eb9c
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void switchD_8011e5e0::caseD_7(void)

{
  char cVar1;
  int unaff_s8;
  
  *(short *)(DAT_800cab14 + 0x76) =
       *(short *)(DAT_800cab14 + 0x76) + *(short *)(DAT_800cab14 + 0x172);
  *(short *)(DAT_800cab14 + 0x172) = *(short *)(DAT_800cab14 + 0x172) + 1;
  if (DAT_800c515c < -0x5db) {
    Plant42_Sub09(0,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),0x80);
    *(undefined4 *)(unaff_s8 + 0x10) = *(undefined4 *)(DAT_800cab14 + 0x98);
    DAT_800c5127 = DAT_800c5127 | 0x80;
    DAT_801fec18 = DAT_801feb14;
    (*DAT_801feb14)(*(char *)(DAT_800cab14 + 0x175) * 0x7c + *(int *)(unaff_s8 + 0x10) + 0x44,
                    &DAT_801338a4,&DAT_800c5144);
  }
  else {
    DAT_801fec18 = DAT_801feaa0;
    (*DAT_801feaa0)(2,0x1a,0,&DAT_800c5158);
    *(undefined1 *)(DAT_800cab14 + 0x87) = 9;
    DAT_800c515c = 0;
    DAT_800c5127 = DAT_800c5127 & 0x7f;
    DAT_800c5124 = DAT_800c5124 & 0xfd;
    *(undefined1 *)(DAT_800cab14 + 0xbd) = 3;
    *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
    *(undefined1 *)(DAT_800cab14 + 0x8c) = 0x3f;
    _DAT_800c51a8 = 0x20806;
    DAT_800c51ac = DAT_800c51ac + -0x28;
    cVar1 = Plant42_Sub09(0,*(undefined4 *)(DAT_800cab14 + 0x90),
                          *(undefined4 *)(DAT_800cab14 + 0x94),0x40);
    *(char *)(DAT_800cab14 + 0x87) = *(char *)(DAT_800cab14 + 0x87) + cVar1;
    *(short *)(DAT_800cab14 + 0x76) = *(short *)(DAT_800cab14 + 0x76) + -2;
  }
  DAT_801fec18 = DAT_801feaec;
  (*DAT_801feaec)(&DAT_800c5208,DAT_800c515c / 0x11 + 500,DAT_800c515c / 0x11 + 700);
  return;
}

// caseD_9 @ 8011edd4
void switchD_8011e5e0::caseD_9(void)

{
  char cVar1;
  
  cVar1 = Plant42_Sub09(0,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),
                        0x40);
  *(char *)(DAT_800cab14 + 0x87) = *(char *)(DAT_800cab14 + 0x87) + cVar1;
  *(short *)(DAT_800cab14 + 0x76) = *(short *)(DAT_800cab14 + 0x76) + -2;
  DAT_801fec18 = DAT_801feaec;
  (*DAT_801feaec)(&DAT_800c5208,DAT_800c515c / 0x11 + 500,DAT_800c515c / 0x11 + 700);
  return;
}

// caseD_a @ 8011ee4c
void switchD_8011e5e0::caseD_a(void)

{
  *(undefined1 *)(DAT_800cab14 + 0x8a) = 0;
  *(undefined4 *)(DAT_800cab14 + 0x84) = 1;
  if (((*(byte *)(DAT_800cab14 + 2) & 1) == 0) &&
     (1 < *(short *)(*(int *)(DAT_800cab14 + 0xb8) + 0x70))) {
    *(undefined1 *)(DAT_800cab14 + 0x8a) = 1;
  }
  DAT_801fec18 = DAT_801feaec;
  (*DAT_801feaec)(&DAT_800c5208,DAT_800c515c / 0x11 + 500,DAT_800c515c / 0x11 + 700);
  return;
}

// Plant42_BehaviourGrabAlt @ 8011ef60
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [function] Action 5: alternate grab. */

void Plant42_BehaviourGrabAlt(void)

{
  char cVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  
  switch(*(undefined1 *)(DAT_800cab14 + 0x87)) {
  case 0:
    *(undefined1 *)(DAT_800cab14 + 0x87) = 1;
    *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
    *(undefined1 *)(DAT_800cab14 + 0x8c) = 0x3f;
    *(undefined1 *)(DAT_800cab14 + 0xbd) = 8;
    *(undefined2 *)(DAT_800cab14 + 0xc4) = 0x1e;
  case 1:
    *(short *)(DAT_800cab14 + 0x74) = *(short *)(DAT_800cab14 + 0x74) + -0x30;
    DAT_801fec18 = DAT_801fea1c;
    sVar2 = (*DAT_801fea1c)(&DAT_800c5158,0x10);
    *(short *)(DAT_800cab14 + 0x74) = *(short *)(DAT_800cab14 + 0x74) + sVar2;
    *(short *)(DAT_800cab14 + 0x74) = *(short *)(DAT_800cab14 + 0x74) + 0x30;
    Plant42_Sub09(1,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),0x40);
    iVar4 = *(int *)(DAT_800cab14 + 0x98);
    sVar2 = *(short *)(DAT_800cab14 + 0xc4);
    *(short *)(DAT_800cab14 + 0xc4) = sVar2 + -1;
    if (sVar2 == 0) {
      *(undefined1 *)(DAT_800cab14 + 0x87) = 2;
      *(undefined1 *)(DAT_800cab14 + 0xbd) = 0xe;
      iVar3 = *(int *)(iVar4 + 0x5ac) - DAT_800c5158;
      DAT_800c519c = (short)((ulonglong)((longlong)iVar3 * 0x2aaaaaab) >> 0x20) -
                     (short)(iVar3 >> 0x1f);
      iVar3 = *(int *)(iVar4 + 0x5b0) - (DAT_800c515c + -0x7ef);
      DAT_800c519e = (short)((ulonglong)((longlong)iVar3 * 0x2aaaaaab) >> 0x20) -
                     (short)(iVar3 >> 0x1f);
      iVar3 = *(int *)(iVar4 + 0x5b4) - DAT_800c5160;
      DAT_800c51a0 = (short)((ulonglong)((longlong)iVar3 * 0x2aaaaaab) >> 0x20) -
                     (short)(iVar3 >> 0x1f);
      *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
      *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
      *(undefined1 *)(DAT_800cab14 + 0x8c) = 3;
    }
    if (*(int *)(iVar4 + 0x724) < -0x9c4) {
      *(short *)(DAT_800cab14 + 0x76) = *(short *)(DAT_800cab14 + 0x76) + 0x10;
    }
    if (-1000 < *(int *)(iVar4 + 0x724)) {
      *(short *)(DAT_800cab14 + 0x76) = *(short *)(DAT_800cab14 + 0x76) + -0x10;
    }
    break;
  case 2:
    iVar4 = *(int *)(DAT_800cab14 + 0x98);
    if (3 < *(byte *)(DAT_800cab14 + 0xbe)) {
      DAT_1f8003d0 = -0x60f;
      DAT_1f8003d4 = 0;
      DAT_1f8003d8 = 700;
      DAT_801fec18 = DAT_801feb1c;
      (*DAT_801feb1c)(iVar4 + 0x788,&DAT_1f8003d0,&DAT_1f8003d0);
      DAT_800c519c = (short)(((DAT_1f8003d0 + *(int *)(iVar4 + 0x79c)) - DAT_800c5158) / 2);
      DAT_800c519e = (short)(((DAT_1f8003d4 + *(int *)(iVar4 + 0x7a0)) - DAT_800c515c) / 2);
      DAT_800c51a0 = (short)(((DAT_1f8003d8 + *(int *)(iVar4 + 0x7a4)) - DAT_800c5160) / 2);
    }
    DAT_800c5158 = DAT_800c5158 + DAT_800c519c;
    DAT_800c515c = DAT_800c515c + DAT_800c519e;
    DAT_800c5160 = DAT_800c5160 + DAT_800c51a0;
    cVar1 = Plant42_Sub09(0,*(undefined4 *)(DAT_800cab14 + 0x90),
                          *(undefined4 *)(DAT_800cab14 + 0x94),0x400);
    *(char *)(DAT_800cab14 + 0x87) = *(char *)(DAT_800cab14 + 0x87) + cVar1;
    break;
  case 3:
    *(undefined2 *)(DAT_800cab14 + 0xc4) = 10;
    *(undefined1 *)(DAT_800cab14 + 0x87) = 4;
    *(undefined2 *)(DAT_800cab14 + 0x172) = 0x18;
    DAT_800c5124 = DAT_800c5124 | 2;
    DAT_801fec18 = DAT_801feb00;
    (*DAT_801feb00)(*(int *)(DAT_800cab14 + 0x98) + 0x788,&DAT_800c5144,&DAT_801338a4);
    _DAT_801338b8 = 0xfffff9f1;
    DAT_801338bc = 0;
    DAT_801338c0 = 700;
    DAT_801fec18 = DAT_801feaa0;
    (*DAT_801feaa0)(2,5,0,*(int *)(DAT_800cab14 + 0x98) + 0x720);
    DAT_801fec18 = DAT_801febc0;
    (*DAT_801febc0)(8,0x8c,0);
    DAT_801fec18 = DAT_801febc0;
    (*DAT_801febc0)(8,0x78,0x14);
    DAT_801fec18 = DAT_801febc0;
    (*DAT_801febc0)(0xc,100,0x23);
  case 4:
    sVar2 = *(short *)(DAT_800cab14 + 0xc4);
    *(short *)(DAT_800cab14 + 0xc4) = sVar2 + -1;
    if (sVar2 == 0) {
      *(undefined1 *)(DAT_800cab14 + 0x87) = 5;
      DAT_801fec18 = DAT_801feaa0;
      (*DAT_801feaa0)(2,6,0,*(int *)(DAT_800cab14 + 0x98) + 0x720);
      DAT_801fec18 = DAT_801feaa0;
      (*DAT_801feaa0)(2,(DAT_800c5125 & 1) + 0x17,0,&DAT_800c5158);
    }
    *(short *)(DAT_800cab14 + 0x76) =
         *(short *)(DAT_800cab14 + 0x76) - *(short *)(DAT_800cab14 + 0x172);
    DAT_800c5127 = DAT_800c5127 | 0x80;
    DAT_801fec18 = DAT_801feb14;
    (*DAT_801feb14)(*(int *)(DAT_800cab14 + 0x98) + 0x788,&DAT_801338a4,&DAT_800c5144);
    break;
  case 5:
    DAT_800c5127 = DAT_800c5127 | 0x80;
    DAT_801fec18 = DAT_801feb14;
    (*DAT_801feb14)(*(int *)(DAT_800cab14 + 0x98) + 0x788,&DAT_801338a4,&DAT_800c5144);
  }
  DAT_801fec18 = DAT_801feaec;
  (*DAT_801feaec)(&DAT_800c5208,DAT_800c515c / 0x11 + 500,DAT_800c515c / 0x11 + 700);
  return;
}

// caseD_0 @ 8011efb4
void switchD_8011efac::caseD_0(void)

{
  short sVar1;
  int iVar2;
  int unaff_s8;
  
  *(undefined1 *)(DAT_800cab14 + 0x87) = 1;
  *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
  *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
  *(undefined1 *)(DAT_800cab14 + 0x8c) = 0x3f;
  *(undefined1 *)(DAT_800cab14 + 0xbd) = 8;
  *(undefined2 *)(DAT_800cab14 + 0xc4) = 0x1e;
  *(short *)(DAT_800cab14 + 0x74) = *(short *)(DAT_800cab14 + 0x74) + -0x30;
  DAT_801fec18 = DAT_801fea1c;
  sVar1 = (*DAT_801fea1c)(&DAT_800c5158,0x10);
  *(short *)(DAT_800cab14 + 0x74) = *(short *)(DAT_800cab14 + 0x74) + sVar1;
  *(short *)(DAT_800cab14 + 0x74) = *(short *)(DAT_800cab14 + 0x74) + 0x30;
  Plant42_Sub09(1,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),0x40);
  *(undefined4 *)(unaff_s8 + 0x10) = *(undefined4 *)(DAT_800cab14 + 0x98);
  sVar1 = *(short *)(DAT_800cab14 + 0xc4);
  *(short *)(DAT_800cab14 + 0xc4) = sVar1 + -1;
  if (sVar1 == 0) {
    *(undefined1 *)(DAT_800cab14 + 0x87) = 2;
    *(undefined1 *)(DAT_800cab14 + 0xbd) = 0xe;
    iVar2 = *(int *)(*(int *)(unaff_s8 + 0x10) + 0x5ac) - DAT_800c5158;
    DAT_800c519c = (short)((ulonglong)((longlong)iVar2 * 0x2aaaaaab) >> 0x20) -
                   (short)(iVar2 >> 0x1f);
    iVar2 = *(int *)(*(int *)(unaff_s8 + 0x10) + 0x5b0) - (DAT_800c515c + -0x7ef);
    DAT_800c519e = (short)((ulonglong)((longlong)iVar2 * 0x2aaaaaab) >> 0x20) -
                   (short)(iVar2 >> 0x1f);
    iVar2 = *(int *)(*(int *)(unaff_s8 + 0x10) + 0x5b4) - DAT_800c5160;
    DAT_800c51a0 = (short)((ulonglong)((longlong)iVar2 * 0x2aaaaaab) >> 0x20) -
                   (short)(iVar2 >> 0x1f);
    *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
    *(undefined1 *)(DAT_800cab14 + 0x8c) = 3;
  }
  if (*(int *)(*(int *)(unaff_s8 + 0x10) + 0x724) < -0x9c4) {
    *(short *)(DAT_800cab14 + 0x76) = *(short *)(DAT_800cab14 + 0x76) + 0x10;
  }
  if (-1000 < *(int *)(*(int *)(unaff_s8 + 0x10) + 0x724)) {
    *(short *)(DAT_800cab14 + 0x76) = *(short *)(DAT_800cab14 + 0x76) + -0x10;
  }
  DAT_801fec18 = DAT_801feaec;
  (*DAT_801feaec)(&DAT_800c5208,DAT_800c515c / 0x11 + 500,DAT_800c515c / 0x11 + 700);
  return;
}

// caseD_1 @ 8011f014
void switchD_8011efac::caseD_1(void)

{
  short sVar1;
  int iVar2;
  int unaff_s8;
  
  *(short *)(DAT_800cab14 + 0x74) = *(short *)(DAT_800cab14 + 0x74) + -0x30;
  DAT_801fec18 = DAT_801fea1c;
  sVar1 = (*DAT_801fea1c)(&DAT_800c5158,0x10);
  *(short *)(DAT_800cab14 + 0x74) = *(short *)(DAT_800cab14 + 0x74) + sVar1;
  *(short *)(DAT_800cab14 + 0x74) = *(short *)(DAT_800cab14 + 0x74) + 0x30;
  Plant42_Sub09(1,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),0x40);
  *(undefined4 *)(unaff_s8 + 0x10) = *(undefined4 *)(DAT_800cab14 + 0x98);
  sVar1 = *(short *)(DAT_800cab14 + 0xc4);
  *(short *)(DAT_800cab14 + 0xc4) = sVar1 + -1;
  if (sVar1 == 0) {
    *(undefined1 *)(DAT_800cab14 + 0x87) = 2;
    *(undefined1 *)(DAT_800cab14 + 0xbd) = 0xe;
    iVar2 = *(int *)(*(int *)(unaff_s8 + 0x10) + 0x5ac) - DAT_800c5158;
    DAT_800c519c = (short)((ulonglong)((longlong)iVar2 * 0x2aaaaaab) >> 0x20) -
                   (short)(iVar2 >> 0x1f);
    iVar2 = *(int *)(*(int *)(unaff_s8 + 0x10) + 0x5b0) - (DAT_800c515c + -0x7ef);
    DAT_800c519e = (short)((ulonglong)((longlong)iVar2 * 0x2aaaaaab) >> 0x20) -
                   (short)(iVar2 >> 0x1f);
    iVar2 = *(int *)(*(int *)(unaff_s8 + 0x10) + 0x5b4) - DAT_800c5160;
    DAT_800c51a0 = (short)((ulonglong)((longlong)iVar2 * 0x2aaaaaab) >> 0x20) -
                   (short)(iVar2 >> 0x1f);
    *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
    *(undefined1 *)(DAT_800cab14 + 0x8c) = 3;
  }
  if (*(int *)(*(int *)(unaff_s8 + 0x10) + 0x724) < -0x9c4) {
    *(short *)(DAT_800cab14 + 0x76) = *(short *)(DAT_800cab14 + 0x76) + 0x10;
  }
  if (-1000 < *(int *)(*(int *)(unaff_s8 + 0x10) + 0x724)) {
    *(short *)(DAT_800cab14 + 0x76) = *(short *)(DAT_800cab14 + 0x76) + -0x10;
  }
  DAT_801fec18 = DAT_801feaec;
  (*DAT_801feaec)(&DAT_800c5208,DAT_800c515c / 0x11 + 500,DAT_800c515c / 0x11 + 700);
  return;
}

// caseD_2 @ 8011f2d0
void switchD_8011efac::caseD_2(void)

{
  char cVar1;
  int unaff_s8;
  
  *(undefined4 *)(unaff_s8 + 0x10) = *(undefined4 *)(DAT_800cab14 + 0x98);
  if (3 < *(byte *)(DAT_800cab14 + 0xbe)) {
    DAT_1f8003d0 = -0x60f;
    DAT_1f8003d4 = 0;
    DAT_1f8003d8 = 700;
    DAT_801fec18 = DAT_801feb1c;
    (*DAT_801feb1c)(*(int *)(unaff_s8 + 0x10) + 0x788,&DAT_1f8003d0,&DAT_1f8003d0);
    DAT_800c519c = (short)(((DAT_1f8003d0 + *(int *)(*(int *)(unaff_s8 + 0x10) + 0x79c)) -
                           DAT_800c5158) / 2);
    DAT_800c519e = (short)(((DAT_1f8003d4 + *(int *)(*(int *)(unaff_s8 + 0x10) + 0x7a0)) -
                           DAT_800c515c) / 2);
    DAT_800c51a0 = (short)(((DAT_1f8003d8 + *(int *)(*(int *)(unaff_s8 + 0x10) + 0x7a4)) -
                           DAT_800c5160) / 2);
  }
  DAT_800c5158 = DAT_800c5158 + DAT_800c519c;
  DAT_800c515c = DAT_800c515c + DAT_800c519e;
  DAT_800c5160 = DAT_800c5160 + DAT_800c51a0;
  cVar1 = Plant42_Sub09(0,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),
                        0x400);
  *(char *)(DAT_800cab14 + 0x87) = *(char *)(DAT_800cab14 + 0x87) + cVar1;
  DAT_801fec18 = DAT_801feaec;
  (*DAT_801feaec)(&DAT_800c5208,DAT_800c515c / 0x11 + 500,DAT_800c515c / 0x11 + 700);
  return;
}

// caseD_3 @ 8011f4f8
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void switchD_8011efac::caseD_3(void)

{
  short sVar1;
  int unaff_s8;
  
  *(undefined2 *)(DAT_800cab14 + 0xc4) = 10;
  *(undefined1 *)(DAT_800cab14 + 0x87) = 4;
  *(undefined2 *)(DAT_800cab14 + 0x172) = 0x18;
  *(undefined4 *)(unaff_s8 + 0x10) = *(undefined4 *)(DAT_800cab14 + 0x98);
  DAT_800c5124 = DAT_800c5124 | 2;
  DAT_801fec18 = DAT_801feb00;
  (*DAT_801feb00)(*(int *)(unaff_s8 + 0x10) + 0x788,&DAT_800c5144,&DAT_801338a4);
  _DAT_801338b8 = 0xfffff9f1;
  DAT_801338bc = 0;
  DAT_801338c0 = 700;
  DAT_801fec18 = DAT_801feaa0;
  (*DAT_801feaa0)(2,5,0,*(int *)(DAT_800cab14 + 0x98) + 0x720);
  DAT_801fec18 = DAT_801febc0;
  (*DAT_801febc0)(8,0x8c,0);
  DAT_801fec18 = DAT_801febc0;
  (*DAT_801febc0)(8,0x78,0x14);
  DAT_801fec18 = DAT_801febc0;
  (*DAT_801febc0)(0xc,100,0x23);
  sVar1 = *(short *)(DAT_800cab14 + 0xc4);
  *(short *)(DAT_800cab14 + 0xc4) = sVar1 + -1;
  if (sVar1 == 0) {
    *(undefined1 *)(DAT_800cab14 + 0x87) = 5;
    DAT_801fec18 = DAT_801feaa0;
    (*DAT_801feaa0)(2,6,0,*(int *)(DAT_800cab14 + 0x98) + 0x720);
    DAT_801fec18 = DAT_801feaa0;
    (*DAT_801feaa0)(2,(DAT_800c5125 & 1) + 0x17,0,&DAT_800c5158);
  }
  *(short *)(DAT_800cab14 + 0x76) =
       *(short *)(DAT_800cab14 + 0x76) - *(short *)(DAT_800cab14 + 0x172);
  *(undefined4 *)(unaff_s8 + 0x10) = *(undefined4 *)(DAT_800cab14 + 0x98);
  DAT_800c5127 = DAT_800c5127 | 0x80;
  DAT_801fec18 = DAT_801feb14;
  (*DAT_801feb14)(*(int *)(unaff_s8 + 0x10) + 0x788,&DAT_801338a4,&DAT_800c5144);
  DAT_801fec18 = DAT_801feaec;
  (*DAT_801feaec)(&DAT_800c5208,DAT_800c515c / 0x11 + 500,DAT_800c515c / 0x11 + 700);
  return;
}

// caseD_4 @ 8011f668
void switchD_8011efac::caseD_4(void)

{
  short sVar1;
  int unaff_s8;
  
  sVar1 = *(short *)(DAT_800cab14 + 0xc4);
  *(short *)(DAT_800cab14 + 0xc4) = sVar1 + -1;
  if (sVar1 == 0) {
    *(undefined1 *)(DAT_800cab14 + 0x87) = 5;
    DAT_801fec18 = DAT_801feaa0;
    (*DAT_801feaa0)(2,6,0,*(int *)(DAT_800cab14 + 0x98) + 0x720);
    DAT_801fec18 = DAT_801feaa0;
    (*DAT_801feaa0)(2,(DAT_800c5125 & 1) + 0x17,0,&DAT_800c5158);
  }
  *(short *)(DAT_800cab14 + 0x76) =
       *(short *)(DAT_800cab14 + 0x76) - *(short *)(DAT_800cab14 + 0x172);
  *(undefined4 *)(unaff_s8 + 0x10) = *(undefined4 *)(DAT_800cab14 + 0x98);
  DAT_800c5127 = DAT_800c5127 | 0x80;
  DAT_801fec18 = DAT_801feb14;
  (*DAT_801feb14)(*(int *)(unaff_s8 + 0x10) + 0x788,&DAT_801338a4,&DAT_800c5144);
  DAT_801fec18 = DAT_801feaec;
  (*DAT_801feaec)(&DAT_800c5208,DAT_800c515c / 0x11 + 500,DAT_800c515c / 0x11 + 700);
  return;
}

// caseD_5 @ 8011f7cc
void switchD_8011efac::caseD_5(void)

{
  int unaff_s8;
  
  *(undefined4 *)(unaff_s8 + 0x10) = *(undefined4 *)(DAT_800cab14 + 0x98);
  DAT_800c5127 = DAT_800c5127 | 0x80;
  DAT_801fec18 = DAT_801feb14;
  (*DAT_801feb14)(*(int *)(unaff_s8 + 0x10) + 0x788,&DAT_801338a4,&DAT_800c5144);
  DAT_801fec18 = DAT_801feaec;
  (*DAT_801feaec)(&DAT_800c5208,DAT_800c515c / 0x11 + 500,DAT_800c515c / 0x11 + 700);
  return;
}

// Plant42_BehaviourSuspend @ 8011f8c0
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [function] Action 6: suspend/hang. */

void Plant42_BehaviourSuspend(void)

{
  short sVar1;
  undefined4 uVar2;
  
  if (*(char *)(DAT_800cab14 + 0x87) == '\0') {
    *(undefined1 *)(DAT_800cab14 + 0x87) = 1;
    uVar2 = *(undefined4 *)(DAT_800cab14 + 0x98);
    *(undefined1 *)(DAT_800cab14 + 0xbd) = 0xe;
    *(undefined1 *)(DAT_800cab14 + 0xbe) = 4;
    *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
    *(undefined1 *)(DAT_800cab14 + 0x8c) = 0;
    Plant42_Sub09(0,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),0x400,
                  uVar2);
    if (((DAT_800c5125 & 1) == 0) && ((*(byte *)(DAT_800cab14 + 2) & 0xf) == 6)) {
      DAT_801338a4 = DAT_80133948;
      DAT_801338a8 = DAT_8013394c;
      DAT_801338ac = DAT_80133950;
      DAT_801338b0 = DAT_80133954;
      DAT_801338b4 = DAT_80133958;
      _DAT_801338b8 = DAT_8013395c;
      DAT_801338bc = DAT_80133960;
      DAT_801338c0 = DAT_80133964;
    }
    *(undefined1 *)(DAT_800cab14 + 0x16c) = 1;
    *(undefined1 *)(DAT_800cab14 + 0x16d) = 1;
    *(undefined2 *)(DAT_800cab14 + 0x16e) = 3;
    *(undefined2 *)(DAT_800cab14 + 0x170) = 6;
    *(undefined2 *)(DAT_800cab14 + 0x172) = 1;
    *(undefined2 *)(DAT_800cab14 + 0xc4) = 0;
  }
  else if (*(char *)(DAT_800cab14 + 0x87) != '\x01') goto LAB_8011fe14;
  if (((int)*(short *)(DAT_800cab14 + 0xc4) % 0x14) * 0x10000 >> 0x10 == 0) {
    DAT_801fec18 = DAT_801febc0;
    (*DAT_801febc0)(8,0x50,0);
  }
  *(short *)(DAT_800cab14 + 0xc4) = *(short *)(DAT_800cab14 + 0xc4) + 1;
  sVar1 = *(short *)(DAT_800cab14 + 0x172);
  *(short *)(DAT_800cab14 + 0x172) = sVar1 + -1;
  if (sVar1 == 0) {
    *(short *)(DAT_800cab14 + 0x74) =
         *(short *)(DAT_800cab14 + 0x74) - *(short *)(DAT_800cab14 + 0x16e);
    *(short *)(DAT_800cab14 + 0x76) =
         *(short *)(DAT_800cab14 + 0x76) - *(short *)(DAT_800cab14 + 0x170);
    *(short *)(DAT_800cab14 + 0x16e) =
         *(short *)(DAT_800cab14 + 0x16e) - (short)*(char *)(DAT_800cab14 + 0x16c);
    *(short *)(DAT_800cab14 + 0x170) =
         *(short *)(DAT_800cab14 + 0x170) - (short)*(char *)(DAT_800cab14 + 0x16d);
    if (8 < (ushort)(*(short *)(DAT_800cab14 + 0x16e) + 4U)) {
      *(char *)(DAT_800cab14 + 0x16c) = -*(char *)(DAT_800cab14 + 0x16c);
    }
    if (0xe < (ushort)(*(short *)(DAT_800cab14 + 0x170) + 7U)) {
      *(char *)(DAT_800cab14 + 0x16d) = -*(char *)(DAT_800cab14 + 0x16d);
    }
    *(undefined2 *)(DAT_800cab14 + 0x172) = 1;
  }
  DAT_800c5127 = DAT_800c5127 | 0x80;
  DAT_801fec18 = DAT_801feb14;
  (*DAT_801feb14)(*(int *)(DAT_800cab14 + 0x98) + 0x788,&DAT_801338a4,&DAT_800c5144);
LAB_8011fe14:
  DAT_801fec18 = DAT_801feaec;
  (*DAT_801feaec)(&DAT_800c5208,DAT_800c515c / 0x11 + 500,DAT_800c515c / 0x11 + 700);
  return;
}

// Plant42_BehaviourRelease @ 8011fea0
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [function] Action 7: release the player. */

void Plant42_BehaviourRelease(void)

{
  short sVar1;
  char cVar2;
  
  switch(*(undefined1 *)(DAT_800cab14 + 0x87)) {
  case 0:
    *(undefined1 *)(DAT_800cab14 + 0x87) = 1;
    *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
    *(undefined1 *)(DAT_800cab14 + 0x8c) = 0x3f;
    *(undefined1 *)(DAT_800cab14 + 0xbd) = 0xf;
    _DAT_800c51a8 = 0x10806;
    DAT_801fec18 = DAT_801feaa0;
    (*DAT_801feaa0)(2,6,0,*(int *)(DAT_800cab14 + 0x98) + 0x720);
    DAT_801fec18 = DAT_801feaa0;
    (*DAT_801feaa0)(2,(DAT_800c5125 & 1) + 0x17,0,&DAT_800c5158);
  case 1:
    cVar2 = Plant42_Sub09(0,*(undefined4 *)(DAT_800cab14 + 0x90),
                          *(undefined4 *)(DAT_800cab14 + 0x94),0x40);
    *(char *)(DAT_800cab14 + 0x87) = *(char *)(DAT_800cab14 + 0x87) + cVar2;
    *(short *)(DAT_800cab14 + 0x76) = *(short *)(DAT_800cab14 + 0x76) + -4;
    DAT_800c5127 = DAT_800c5127 | 0x80;
    DAT_801fec18 = DAT_801feb14;
    (*DAT_801feb14)(*(int *)(DAT_800cab14 + 0x98) + 0x788,&DAT_801338a4,&DAT_800c5144);
    break;
  case 2:
    *(undefined2 *)(DAT_800cab14 + 0xc4) = 0xf;
    *(undefined1 *)(DAT_800cab14 + 0x87) = 3;
  case 3:
    sVar1 = *(short *)(DAT_800cab14 + 0xc4);
    *(short *)(DAT_800cab14 + 0xc4) = sVar1 + -1;
    if (sVar1 == 0) {
      *(undefined1 *)(DAT_800cab14 + 0x87) = 4;
    }
    *(short *)(DAT_800cab14 + 0x76) = *(short *)(DAT_800cab14 + 0x76) + -8;
    DAT_800c5127 = DAT_800c5127 | 0x80;
    DAT_801fec18 = DAT_801feb14;
    (*DAT_801feb14)(*(int *)(DAT_800cab14 + 0x98) + 0x788,&DAT_801338a4,&DAT_800c5144);
    break;
  case 4:
    *(undefined1 *)(DAT_800cab14 + 0x87) = 5;
    *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
    *(undefined1 *)(DAT_800cab14 + 0x8c) = 0x3f;
    *(undefined1 *)(DAT_800cab14 + 0xbd) = 0;
    *(undefined2 *)(DAT_800cab14 + 0x172) = 8;
  case 5:
    *(short *)(DAT_800cab14 + 0x76) =
         *(short *)(DAT_800cab14 + 0x76) + *(short *)(DAT_800cab14 + 0x172);
    *(short *)(DAT_800cab14 + 0x172) = *(short *)(DAT_800cab14 + 0x172) + 1;
    if (DAT_800c515c < -0x5db) {
      Plant42_Sub09(0,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),0x40
                   );
      DAT_800c5127 = DAT_800c5127 | 0x80;
      DAT_801fec18 = DAT_801feb14;
      (*DAT_801feb14)(*(int *)(DAT_800cab14 + 0x98) + 0x788,&DAT_801338a4,&DAT_800c5144);
    }
    else {
      DAT_801fec18 = DAT_801feaa0;
      (*DAT_801feaa0)(2,0x1a,0,&DAT_800c5158);
LAB_80120368:
      *(undefined1 *)(DAT_800cab14 + 0x87) = 7;
      DAT_800c515c = 0;
      DAT_800c5127 = DAT_800c5127 & 0x7f;
      DAT_800c5124 = DAT_800c5124 & 0xfd;
      *(undefined1 *)(DAT_800cab14 + 0xbd) = 3;
      *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
      *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
      *(undefined1 *)(DAT_800cab14 + 0x8c) = 0x3f;
      DAT_800c51ae = 1;
      _DAT_800c51a8 = 0x20806;
      DAT_800c5158 = 0x1757;
      DAT_800c5160 = 0x3bbd;
      DAT_800c5198 = 0x499;
switchD_8011feec_caseD_7:
      cVar2 = Plant42_Sub09(0,*(undefined4 *)(DAT_800cab14 + 0x90),
                            *(undefined4 *)(DAT_800cab14 + 0x94),0x40);
      *(char *)(DAT_800cab14 + 0x87) = *(char *)(DAT_800cab14 + 0x87) + cVar2;
      *(short *)(DAT_800cab14 + 0x76) = *(short *)(DAT_800cab14 + 0x76) + -2;
    }
    break;
  case 6:
    goto LAB_80120368;
  case 7:
    goto switchD_8011feec_caseD_7;
  case 8:
    *(undefined4 *)(DAT_800cab14 + 0x84) = 8;
  }
  DAT_801fec18 = DAT_801feaec;
  (*DAT_801feaec)(&DAT_800c5208,DAT_800c515c / 0x11 + 500,DAT_800c515c / 0x11 + 700);
  return;
}

// caseD_0 @ 8011fef4
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void switchD_8011feec::caseD_0(void)

{
  char cVar1;
  int unaff_s8;
  
  *(undefined1 *)(DAT_800cab14 + 0x87) = 1;
  *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
  *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
  *(undefined1 *)(DAT_800cab14 + 0x8c) = 0x3f;
  *(undefined1 *)(DAT_800cab14 + 0xbd) = 0xf;
  _DAT_800c51a8 = 0x10806;
  DAT_801fec18 = DAT_801feaa0;
  (*DAT_801feaa0)(2,6,0,*(int *)(DAT_800cab14 + 0x98) + 0x720);
  DAT_801fec18 = DAT_801feaa0;
  (*DAT_801feaa0)(2,(DAT_800c5125 & 1) + 0x17,0,&DAT_800c5158);
  cVar1 = Plant42_Sub09(0,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),
                        0x40);
  *(char *)(DAT_800cab14 + 0x87) = *(char *)(DAT_800cab14 + 0x87) + cVar1;
  *(short *)(DAT_800cab14 + 0x76) = *(short *)(DAT_800cab14 + 0x76) + -4;
  *(undefined4 *)(unaff_s8 + 0x10) = *(undefined4 *)(DAT_800cab14 + 0x98);
  DAT_800c5127 = DAT_800c5127 | 0x80;
  DAT_801fec18 = DAT_801feb14;
  (*DAT_801feb14)(*(int *)(unaff_s8 + 0x10) + 0x788,&DAT_801338a4,&DAT_800c5144);
  DAT_801fec18 = DAT_801feaec;
  (*DAT_801feaec)(&DAT_800c5208,DAT_800c515c / 0x11 + 500,DAT_800c515c / 0x11 + 700);
  return;
}

// caseD_1 @ 8011ffd4
void switchD_8011feec::caseD_1(void)

{
  char cVar1;
  int unaff_s8;
  
  cVar1 = Plant42_Sub09(0,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),
                        0x40);
  *(char *)(DAT_800cab14 + 0x87) = *(char *)(DAT_800cab14 + 0x87) + cVar1;
  *(short *)(DAT_800cab14 + 0x76) = *(short *)(DAT_800cab14 + 0x76) + -4;
  *(undefined4 *)(unaff_s8 + 0x10) = *(undefined4 *)(DAT_800cab14 + 0x98);
  DAT_800c5127 = DAT_800c5127 | 0x80;
  DAT_801fec18 = DAT_801feb14;
  (*DAT_801feb14)(*(int *)(unaff_s8 + 0x10) + 0x788,&DAT_801338a4,&DAT_800c5144);
  DAT_801fec18 = DAT_801feaec;
  (*DAT_801feaec)(&DAT_800c5208,DAT_800c515c / 0x11 + 500,DAT_800c515c / 0x11 + 700);
  return;
}

// caseD_2 @ 801200b4
void switchD_8011feec::caseD_2(void)

{
  short sVar1;
  int unaff_s8;
  
  *(undefined2 *)(DAT_800cab14 + 0xc4) = 0xf;
  *(undefined1 *)(DAT_800cab14 + 0x87) = 3;
  sVar1 = *(short *)(DAT_800cab14 + 0xc4);
  *(short *)(DAT_800cab14 + 0xc4) = sVar1 + -1;
  if (sVar1 == 0) {
    *(undefined1 *)(DAT_800cab14 + 0x87) = 4;
  }
  *(short *)(DAT_800cab14 + 0x76) = *(short *)(DAT_800cab14 + 0x76) + -8;
  *(undefined4 *)(unaff_s8 + 0x10) = *(undefined4 *)(DAT_800cab14 + 0x98);
  DAT_800c5127 = DAT_800c5127 | 0x80;
  DAT_801fec18 = DAT_801feb14;
  (*DAT_801feb14)(*(int *)(unaff_s8 + 0x10) + 0x788,&DAT_801338a4,&DAT_800c5144);
  DAT_801fec18 = DAT_801feaec;
  (*DAT_801feaec)(&DAT_800c5208,DAT_800c515c / 0x11 + 500,DAT_800c515c / 0x11 + 700);
  return;
}

// caseD_3 @ 801200d4
void switchD_8011feec::caseD_3(void)

{
  short sVar1;
  int unaff_s8;
  
  sVar1 = *(short *)(DAT_800cab14 + 0xc4);
  *(short *)(DAT_800cab14 + 0xc4) = sVar1 + -1;
  if (sVar1 == 0) {
    *(undefined1 *)(DAT_800cab14 + 0x87) = 4;
  }
  *(short *)(DAT_800cab14 + 0x76) = *(short *)(DAT_800cab14 + 0x76) + -8;
  *(undefined4 *)(unaff_s8 + 0x10) = *(undefined4 *)(DAT_800cab14 + 0x98);
  DAT_800c5127 = DAT_800c5127 | 0x80;
  DAT_801fec18 = DAT_801feb14;
  (*DAT_801feb14)(*(int *)(unaff_s8 + 0x10) + 0x788,&DAT_801338a4,&DAT_800c5144);
  DAT_801fec18 = DAT_801feaec;
  (*DAT_801feaec)(&DAT_800c5208,DAT_800c515c / 0x11 + 500,DAT_800c515c / 0x11 + 700);
  return;
}

// caseD_4 @ 801201a4
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void switchD_8011feec::caseD_4(void)

{
  char cVar1;
  int unaff_s8;
  
  *(undefined1 *)(DAT_800cab14 + 0x87) = 5;
  *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
  *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
  *(undefined1 *)(DAT_800cab14 + 0x8c) = 0x3f;
  *(undefined1 *)(DAT_800cab14 + 0xbd) = 0;
  *(undefined2 *)(DAT_800cab14 + 0x172) = 8;
  *(short *)(DAT_800cab14 + 0x76) =
       *(short *)(DAT_800cab14 + 0x76) + *(short *)(DAT_800cab14 + 0x172);
  *(short *)(DAT_800cab14 + 0x172) = *(short *)(DAT_800cab14 + 0x172) + 1;
  if (DAT_800c515c < -0x5db) {
    Plant42_Sub09(0,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),0x40);
    *(undefined4 *)(unaff_s8 + 0x10) = *(undefined4 *)(DAT_800cab14 + 0x98);
    DAT_800c5127 = DAT_800c5127 | 0x80;
    DAT_801fec18 = DAT_801feb14;
    (*DAT_801feb14)(*(int *)(unaff_s8 + 0x10) + 0x788,&DAT_801338a4,&DAT_800c5144);
  }
  else {
    DAT_801fec18 = DAT_801feaa0;
    (*DAT_801feaa0)(2,0x1a,0,&DAT_800c5158);
    *(undefined1 *)(DAT_800cab14 + 0x87) = 7;
    DAT_800c515c = 0;
    DAT_800c5127 = DAT_800c5127 & 0x7f;
    DAT_800c5124 = DAT_800c5124 & 0xfd;
    *(undefined1 *)(DAT_800cab14 + 0xbd) = 3;
    *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
    *(undefined1 *)(DAT_800cab14 + 0x8c) = 0x3f;
    DAT_800c51ae = 1;
    _DAT_800c51a8 = 0x20806;
    DAT_800c5158 = 0x1757;
    DAT_800c5160 = 0x3bbd;
    DAT_800c5198 = 0x499;
    cVar1 = Plant42_Sub09(0,*(undefined4 *)(DAT_800cab14 + 0x90),
                          *(undefined4 *)(DAT_800cab14 + 0x94),0x40);
    *(char *)(DAT_800cab14 + 0x87) = *(char *)(DAT_800cab14 + 0x87) + cVar1;
    *(short *)(DAT_800cab14 + 0x76) = *(short *)(DAT_800cab14 + 0x76) + -2;
  }
  DAT_801fec18 = DAT_801feaec;
  (*DAT_801feaec)(&DAT_800c5208,DAT_800c515c / 0x11 + 500,DAT_800c515c / 0x11 + 700);
  return;
}

// caseD_5 @ 80120210
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void switchD_8011feec::caseD_5(void)

{
  char cVar1;
  int unaff_s8;
  
  *(short *)(DAT_800cab14 + 0x76) =
       *(short *)(DAT_800cab14 + 0x76) + *(short *)(DAT_800cab14 + 0x172);
  *(short *)(DAT_800cab14 + 0x172) = *(short *)(DAT_800cab14 + 0x172) + 1;
  if (DAT_800c515c < -0x5db) {
    Plant42_Sub09(0,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),0x40);
    *(undefined4 *)(unaff_s8 + 0x10) = *(undefined4 *)(DAT_800cab14 + 0x98);
    DAT_800c5127 = DAT_800c5127 | 0x80;
    DAT_801fec18 = DAT_801feb14;
    (*DAT_801feb14)(*(int *)(unaff_s8 + 0x10) + 0x788,&DAT_801338a4,&DAT_800c5144);
  }
  else {
    DAT_801fec18 = DAT_801feaa0;
    (*DAT_801feaa0)(2,0x1a,0,&DAT_800c5158);
    *(undefined1 *)(DAT_800cab14 + 0x87) = 7;
    DAT_800c515c = 0;
    DAT_800c5127 = DAT_800c5127 & 0x7f;
    DAT_800c5124 = DAT_800c5124 & 0xfd;
    *(undefined1 *)(DAT_800cab14 + 0xbd) = 3;
    *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
    *(undefined1 *)(DAT_800cab14 + 0x8c) = 0x3f;
    DAT_800c51ae = 1;
    _DAT_800c51a8 = 0x20806;
    DAT_800c5158 = 0x1757;
    DAT_800c5160 = 0x3bbd;
    DAT_800c5198 = 0x499;
    cVar1 = Plant42_Sub09(0,*(undefined4 *)(DAT_800cab14 + 0x90),
                          *(undefined4 *)(DAT_800cab14 + 0x94),0x40);
    *(char *)(DAT_800cab14 + 0x87) = *(char *)(DAT_800cab14 + 0x87) + cVar1;
    *(short *)(DAT_800cab14 + 0x76) = *(short *)(DAT_800cab14 + 0x76) + -2;
  }
  DAT_801fec18 = DAT_801feaec;
  (*DAT_801feaec)(&DAT_800c5208,DAT_800c515c / 0x11 + 500,DAT_800c515c / 0x11 + 700);
  return;
}

// caseD_7 @ 80120430
void switchD_8011feec::caseD_7(void)

{
  char cVar1;
  
  cVar1 = Plant42_Sub09(0,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),
                        0x40);
  *(char *)(DAT_800cab14 + 0x87) = *(char *)(DAT_800cab14 + 0x87) + cVar1;
  *(short *)(DAT_800cab14 + 0x76) = *(short *)(DAT_800cab14 + 0x76) + -2;
  DAT_801fec18 = DAT_801feaec;
  (*DAT_801feaec)(&DAT_800c5208,DAT_800c515c / 0x11 + 500,DAT_800c515c / 0x11 + 700);
  return;
}

// caseD_8 @ 801204a8
void switchD_8011feec::caseD_8(void)

{
  *(undefined4 *)(DAT_800cab14 + 0x84) = 8;
  DAT_801fec18 = DAT_801feaec;
  (*DAT_801feaec)(&DAT_800c5208,DAT_800c515c / 0x11 + 500,DAT_800c515c / 0x11 + 700);
  return;
}

// Plant42_BehaviourKill @ 80120550
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [function] Action 8: kill. */

void Plant42_BehaviourKill(void)

{
  short sVar1;
  byte *pbVar2;
  int iVar3;
  
  switch(*(undefined1 *)(DAT_800cab14 + 0x87)) {
  case 0:
    *(undefined1 *)(DAT_800cab14 + 0x87) = 1;
    *(undefined2 *)(DAT_800cab14 + 0xc4) = 0x1e;
    DAT_801fec18 = DAT_801feaa0;
    (*DAT_801feaa0)(2,6,0,*(int *)(DAT_800cab14 + 0x98) + 0x720);
  case 1:
    iVar3 = *(int *)(DAT_800cab14 + 0x98);
    DAT_801fec18 = DAT_801feb14;
    (*DAT_801feb14)(*(char *)(DAT_800cab14 + 0x175) * 0x7c + iVar3 + 0x44,&DAT_801338a4,
                    &DAT_800c5144);
    *(byte *)(iVar3 + 0x5d0) = *(byte *)(iVar3 + 0x5d0) & 0xfd;
    *(short *)(iVar3 + 0x5d4) = *(short *)(iVar3 + 0x5d4) + 2;
    DAT_801fec18 = DAT_801fe960;
    (*DAT_801fe960)(iVar3 + 0x5d4,iVar3 + 0x5f4);
    DAT_801fec18 = DAT_801feb14;
    (*DAT_801feb14)(iVar3 + 0x598,iVar3 + 0x5f4,iVar3 + 0x614);
    *(short *)(DAT_800cab14 + 0x76) = *(short *)(DAT_800cab14 + 0x76) + -4;
    sVar1 = *(short *)(DAT_800cab14 + 0xc4);
    *(short *)(DAT_800cab14 + 0xc4) = sVar1 + -1;
    if (sVar1 == 0) {
      *(undefined1 *)(DAT_800cab14 + 0x87) = 2;
      *(undefined2 *)(DAT_800cab14 + 0xc4) = 0x5a;
      _DAT_800c51a8 = 0x4010806;
      *(undefined2 *)(DAT_800cab14 + 0x172) = 0x18;
    }
    break;
  case 2:
    DAT_801fec18 = DAT_801fea18;
    _DAT_1f800000 = (*DAT_801fea18)();
    _DAT_1f800000 = _DAT_1f800000 & 3;
    iVar3 = _DAT_1f800000 + 1;
    if (iVar3 == 0) {
      trap(0x1c00);
    }
    if ((iVar3 == -1) && (*(short *)(DAT_800cab14 + 0x172) == -0x80000000)) {
      trap(0x1800);
    }
    *(short *)(DAT_800cab14 + 0x74) =
         *(short *)(DAT_800cab14 + 0x74) + (short)((int)*(short *)(DAT_800cab14 + 0x172) / iVar3);
    *(short *)(DAT_800cab14 + 0x76) = *(short *)(DAT_800cab14 + 0x76) + -1;
    iVar3 = *(int *)(DAT_800cab14 + 0x98);
    DAT_801fec18 = DAT_801feb14;
    (*DAT_801feb14)(*(char *)(DAT_800cab14 + 0x175) * 0x7c + iVar3 + 0x44,&DAT_801338a4,
                    &DAT_800c5144);
    DAT_801fec18 = DAT_801feb14;
    (*DAT_801feb14)(iVar3 + 0x598,iVar3 + 0x5f4,iVar3 + 0x614);
    *(short *)(DAT_800cab14 + 0x172) = -*(short *)(DAT_800cab14 + 0x172);
    sVar1 = *(short *)(DAT_800cab14 + 0xc4);
    *(short *)(DAT_800cab14 + 0xc4) = sVar1 + -1;
    if (sVar1 == 0) {
      *(undefined1 *)(DAT_800cab14 + 0x87) = 3;
      *(undefined2 *)(DAT_800cab14 + 0xc4) = 0x50;
      DAT_801fec18 = DAT_801feac0;
      (*DAT_801feac0)(iVar3 + 0x45c,0x30,0x80820,0x606060);
      DAT_801fec18 = DAT_801feac0;
      (*DAT_801feac0)(iVar3 + 0x45c,0x30,0x80820,0x606060);
      DAT_801fec18 = DAT_801feac0;
      (*DAT_801feac0)(iVar3 + 0x45c,0x30,0x80820,0x606060);
      pbVar2 = DAT_800c51bc;
      DAT_1f8003d0 = *(undefined4 *)(DAT_801fec10 + 0x14);
      DAT_1f8003d4 = *(undefined4 *)(DAT_801fec10 + 0x18);
      DAT_1f8003d8 = *(undefined4 *)(DAT_801fec10 + 0x1c);
      DAT_1f8003dc = *(undefined4 *)(DAT_801fec10 + 0x20);
      DAT_801fec18 = DAT_801fea3c;
      (*DAT_801fea3c)(0,3,0,DAT_800c51bc + 0x44,&DAT_1f8003d0,0);
      DAT_801fec18 = DAT_801fea3c;
      (*DAT_801fea3c)(0,3,0,pbVar2 + 0x13c,&DAT_1f8003d0,0);
      DAT_801fec18 = DAT_801fea3c;
      (*DAT_801fea3c)(0,0,0,pbVar2 + 0xc0,&DAT_1f8003d0,0);
      pbVar2[0xf8] = pbVar2[0xf8] | 8;
      *pbVar2 = *pbVar2 | 0x10;
      _DAT_800c51a8 = 0x807;
    }
    break;
  case 3:
    iVar3 = *(int *)(DAT_800cab14 + 0x98);
    DAT_801fec18 = DAT_801feb14;
    (*DAT_801feb14)(*(char *)(DAT_800cab14 + 0x175) * 0x7c + iVar3 + 0x44,&DAT_801338a4,
                    &DAT_800c5144);
    *(short *)(iVar3 + 0x5d4) = *(short *)(iVar3 + 0x5d4) + 0x10;
    DAT_801fec18 = DAT_801fe960;
    (*DAT_801fe960)(iVar3 + 0x5d4,iVar3 + 0x5f4);
    DAT_801fec18 = DAT_801feb14;
    (*DAT_801feb14)(iVar3 + 0x598,iVar3 + 0x5f4,iVar3 + 0x614);
    DAT_800c51ac = 0xffff;
    break;
  case 4:
    *(undefined4 *)(DAT_800cab14 + 0x84) = 1;
    *(byte *)(*(int *)(DAT_800cab14 + 0x98) + 0x5d0) =
         *(byte *)(*(int *)(DAT_800cab14 + 0x98) + 0x5d0) | 2;
    _DAT_800c51a8 = 0x2000807;
  }
  return;
}

// caseD_0 @ 801205a4
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void switchD_8012059c::caseD_0(void)

{
  short sVar1;
  int unaff_s8;
  
  *(undefined1 *)(DAT_800cab14 + 0x87) = 1;
  *(undefined2 *)(DAT_800cab14 + 0xc4) = 0x1e;
  DAT_801fec18 = DAT_801feaa0;
  (*DAT_801feaa0)(2,6,0,*(int *)(DAT_800cab14 + 0x98) + 0x720);
  *(undefined4 *)(unaff_s8 + 0x18) = *(undefined4 *)(DAT_800cab14 + 0x98);
  DAT_801fec18 = DAT_801feb14;
  (*DAT_801feb14)(*(char *)(DAT_800cab14 + 0x175) * 0x7c + *(int *)(unaff_s8 + 0x18) + 0x44,
                  &DAT_801338a4,&DAT_800c5144);
  *(byte *)(*(int *)(unaff_s8 + 0x18) + 0x5d0) = *(byte *)(*(int *)(unaff_s8 + 0x18) + 0x5d0) & 0xfd
  ;
  *(short *)(*(int *)(unaff_s8 + 0x18) + 0x5d4) = *(short *)(*(int *)(unaff_s8 + 0x18) + 0x5d4) + 2;
  DAT_801fec18 = DAT_801fe960;
  (*DAT_801fe960)(*(int *)(unaff_s8 + 0x18) + 0x5d4,*(int *)(unaff_s8 + 0x18) + 0x5f4);
  DAT_801fec18 = DAT_801feb14;
  (*DAT_801feb14)(*(int *)(unaff_s8 + 0x18) + 0x598,*(int *)(unaff_s8 + 0x18) + 0x5f4,
                  *(int *)(unaff_s8 + 0x18) + 0x614);
  *(short *)(DAT_800cab14 + 0x76) = *(short *)(DAT_800cab14 + 0x76) + -4;
  sVar1 = *(short *)(DAT_800cab14 + 0xc4);
  *(short *)(DAT_800cab14 + 0xc4) = sVar1 + -1;
  if (sVar1 == 0) {
    *(undefined1 *)(DAT_800cab14 + 0x87) = 2;
    *(undefined2 *)(DAT_800cab14 + 0xc4) = 0x5a;
    _DAT_800c51a8 = 0x4010806;
    *(undefined2 *)(DAT_800cab14 + 0x172) = 0x18;
  }
  return;
}

// caseD_1 @ 80120604
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void switchD_8012059c::caseD_1(void)

{
  short sVar1;
  int unaff_s8;
  
  *(undefined4 *)(unaff_s8 + 0x18) = *(undefined4 *)(DAT_800cab14 + 0x98);
  DAT_801fec18 = DAT_801feb14;
  (*DAT_801feb14)(*(char *)(DAT_800cab14 + 0x175) * 0x7c + *(int *)(unaff_s8 + 0x18) + 0x44,
                  &DAT_801338a4,&DAT_800c5144);
  *(byte *)(*(int *)(unaff_s8 + 0x18) + 0x5d0) = *(byte *)(*(int *)(unaff_s8 + 0x18) + 0x5d0) & 0xfd
  ;
  *(short *)(*(int *)(unaff_s8 + 0x18) + 0x5d4) = *(short *)(*(int *)(unaff_s8 + 0x18) + 0x5d4) + 2;
  DAT_801fec18 = DAT_801fe960;
  (*DAT_801fe960)(*(int *)(unaff_s8 + 0x18) + 0x5d4,*(int *)(unaff_s8 + 0x18) + 0x5f4);
  DAT_801fec18 = DAT_801feb14;
  (*DAT_801feb14)(*(int *)(unaff_s8 + 0x18) + 0x598,*(int *)(unaff_s8 + 0x18) + 0x5f4,
                  *(int *)(unaff_s8 + 0x18) + 0x614);
  *(short *)(DAT_800cab14 + 0x76) = *(short *)(DAT_800cab14 + 0x76) + -4;
  sVar1 = *(short *)(DAT_800cab14 + 0xc4);
  *(short *)(DAT_800cab14 + 0xc4) = sVar1 + -1;
  if (sVar1 == 0) {
    *(undefined1 *)(DAT_800cab14 + 0x87) = 2;
    *(undefined2 *)(DAT_800cab14 + 0xc4) = 0x5a;
    _DAT_800c51a8 = 0x4010806;
    *(undefined2 *)(DAT_800cab14 + 0x172) = 0x18;
  }
  return;
}

// caseD_2 @ 801207fc
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void switchD_8012059c::caseD_2(void)

{
  short sVar1;
  int iVar2;
  int unaff_s8;
  
  DAT_801fec18 = DAT_801fea18;
  _DAT_1f800000 = (*DAT_801fea18)();
  _DAT_1f800000 = _DAT_1f800000 & 3;
  iVar2 = _DAT_1f800000 + 1;
  if (iVar2 == 0) {
    trap(0x1c00);
  }
  if ((iVar2 == -1) && (*(short *)(DAT_800cab14 + 0x172) == -0x80000000)) {
    trap(0x1800);
  }
  *(short *)(DAT_800cab14 + 0x74) =
       *(short *)(DAT_800cab14 + 0x74) + (short)((int)*(short *)(DAT_800cab14 + 0x172) / iVar2);
  *(short *)(DAT_800cab14 + 0x76) = *(short *)(DAT_800cab14 + 0x76) + -1;
  *(undefined4 *)(unaff_s8 + 0x18) = *(undefined4 *)(DAT_800cab14 + 0x98);
  DAT_801fec18 = DAT_801feb14;
  (*DAT_801feb14)(*(char *)(DAT_800cab14 + 0x175) * 0x7c + *(int *)(unaff_s8 + 0x18) + 0x44,
                  &DAT_801338a4,&DAT_800c5144);
  DAT_801fec18 = DAT_801feb14;
  (*DAT_801feb14)(*(int *)(unaff_s8 + 0x18) + 0x598,*(int *)(unaff_s8 + 0x18) + 0x5f4,
                  *(int *)(unaff_s8 + 0x18) + 0x614);
  *(short *)(DAT_800cab14 + 0x172) = -*(short *)(DAT_800cab14 + 0x172);
  sVar1 = *(short *)(DAT_800cab14 + 0xc4);
  *(short *)(DAT_800cab14 + 0xc4) = sVar1 + -1;
  if (sVar1 == 0) {
    *(undefined1 *)(DAT_800cab14 + 0x87) = 3;
    *(undefined2 *)(DAT_800cab14 + 0xc4) = 0x50;
    DAT_801fec18 = DAT_801feac0;
    (*DAT_801feac0)(*(int *)(unaff_s8 + 0x18) + 0x45c,0x30,0x80820,0x606060);
    DAT_801fec18 = DAT_801feac0;
    (*DAT_801feac0)(*(int *)(unaff_s8 + 0x18) + 0x45c,0x30,0x80820,0x606060);
    DAT_801fec18 = DAT_801feac0;
    (*DAT_801feac0)(*(int *)(unaff_s8 + 0x18) + 0x45c,0x30,0x80820,0x606060);
    *(undefined4 *)(unaff_s8 + 0x18) = DAT_800c51bc;
    DAT_1f8003d0 = *(undefined4 *)(DAT_801fec10 + 0x14);
    DAT_1f8003d4 = *(undefined4 *)(DAT_801fec10 + 0x18);
    DAT_1f8003d8 = *(undefined4 *)(DAT_801fec10 + 0x1c);
    DAT_1f8003dc = *(undefined4 *)(DAT_801fec10 + 0x20);
    DAT_801fec18 = DAT_801fea3c;
    (*DAT_801fea3c)(0,3,0,*(int *)(unaff_s8 + 0x18) + 0x44);
    DAT_801fec18 = DAT_801fea3c;
    (*DAT_801fea3c)(0,3,0,*(int *)(unaff_s8 + 0x18) + 0x13c);
    DAT_801fec18 = DAT_801fea3c;
    (*DAT_801fea3c)(0,0,0,*(int *)(unaff_s8 + 0x18) + 0xc0);
    *(byte *)(*(int *)(unaff_s8 + 0x18) + 0xf8) = *(byte *)(*(int *)(unaff_s8 + 0x18) + 0xf8) | 8;
    **(byte **)(unaff_s8 + 0x18) = **(byte **)(unaff_s8 + 0x18) | 0x10;
    _DAT_800c51a8 = 0x807;
  }
  return;
}

// caseD_3 @ 80120c2c
void switchD_8012059c::caseD_3(void)

{
  int unaff_s8;
  
  *(undefined4 *)(unaff_s8 + 0x18) = *(undefined4 *)(DAT_800cab14 + 0x98);
  DAT_801fec18 = DAT_801feb14;
  (*DAT_801feb14)(*(char *)(DAT_800cab14 + 0x175) * 0x7c + *(int *)(unaff_s8 + 0x18) + 0x44,
                  &DAT_801338a4,&DAT_800c5144);
  *(short *)(*(int *)(unaff_s8 + 0x18) + 0x5d4) =
       *(short *)(*(int *)(unaff_s8 + 0x18) + 0x5d4) + 0x10;
  DAT_801fec18 = DAT_801fe960;
  (*DAT_801fe960)(*(int *)(unaff_s8 + 0x18) + 0x5d4,*(int *)(unaff_s8 + 0x18) + 0x5f4);
  DAT_801fec18 = DAT_801feb14;
  (*DAT_801feb14)(*(int *)(unaff_s8 + 0x18) + 0x598,*(int *)(unaff_s8 + 0x18) + 0x5f4,
                  *(int *)(unaff_s8 + 0x18) + 0x614);
  DAT_800c51ac = 0xffff;
  return;
}

// caseD_4 @ 80120d64
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void switchD_8012059c::caseD_4(void)

{
  int unaff_s8;
  
  *(undefined4 *)(DAT_800cab14 + 0x84) = 1;
  *(undefined4 *)(unaff_s8 + 0x18) = *(undefined4 *)(DAT_800cab14 + 0x98);
  *(byte *)(*(int *)(unaff_s8 + 0x18) + 0x5d0) = *(byte *)(*(int *)(unaff_s8 + 0x18) + 0x5d0) | 2;
  _DAT_800c51a8 = 0x2000807;
  return;
}

// Plant42_BehaviourWither @ 80120df0
/* [function] Action 9: wither. */

void Plant42_BehaviourWither(void)

{
  short sVar1;
  char cVar2;
  
  switch(*(undefined1 *)(DAT_800cab14 + 0x87)) {
  case 0:
    *(undefined1 *)(DAT_800cab14 + 0x87) = 1;
    *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
    *(undefined1 *)(DAT_800cab14 + 0x8c) = 0x3f;
    *(undefined1 *)(DAT_800cab14 + 0xbd) = 0xd;
    *(undefined2 *)(DAT_800cab14 + 0xca) = 0x1000;
    if ((*(byte *)(DAT_800cab14 + 2) & 1) == 0) {
      *(undefined2 *)(*(int *)(DAT_800cab14 + 0xb8) + 0x7e) = 7;
      *(undefined4 *)(*(int *)(DAT_800cab14 + 0xb8) + 0x84) = 1;
      *(undefined4 *)(*(int *)(DAT_800cab14 + 0x178) + 0x84) = 1;
      DAT_801fec18 = DAT_801feb2c;
      (*DAT_801feb2c)(7,0);
      DAT_801fec18 = DAT_801febbc;
      (*DAT_801febbc)(3,0);
      DAT_801fec18 = DAT_801febc0;
      (*DAT_801febc0)(0x1e,0x6e,0);
      DAT_801fec18 = DAT_801febc4;
      (*DAT_801febc4)(0x50,0x6e,0,0x1e);
    }
  case 1:
    *(short *)(DAT_800cab14 + 0xca) = *(short *)(DAT_800cab14 + 0xca) + -0x20;
    cVar2 = Plant42_Sub09(0,*(undefined4 *)(DAT_800cab14 + 0x90),
                          *(undefined4 *)(DAT_800cab14 + 0x94),0x40);
    *(char *)(DAT_800cab14 + 0x87) = *(char *)(DAT_800cab14 + 0x87) + cVar2;
    break;
  case 2:
    *(undefined2 *)(DAT_800cab14 + 0xc4) = 0xd2;
    *(undefined1 *)(DAT_800cab14 + 0x87) = 3;
    if ((*(byte *)(DAT_800cab14 + 2) & 1) == 0) {
      *(undefined2 *)(*(int *)(DAT_800cab14 + 0xb8) + 0x7e) = 4;
      *(undefined1 *)(*(int *)(DAT_800cab14 + 0xb8) + 0x87) = 2;
      *(undefined1 *)(*(int *)(DAT_800cab14 + 0x178) + 0x87) = 2;
    }
  case 3:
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
    *(undefined1 *)(DAT_800cab14 + 0x8c) = 0x3f;
    *(undefined1 *)(DAT_800cab14 + 0xbd) = 2;
    if ((*(byte *)(DAT_800cab14 + 2) & 1) == 0) {
      *(undefined2 *)(*(int *)(DAT_800cab14 + 0xb8) + 0x7e) = 0xe;
      *(undefined1 *)(*(int *)(DAT_800cab14 + 0xb8) + 0x87) = 3;
      *(undefined1 *)(*(int *)(DAT_800cab14 + 0x178) + 0x87) = 3;
      DAT_801fec18 = DAT_801febc0;
      (*DAT_801febc0)(0x3c,0x46,0);
    }
  case 5:
    *(short *)(DAT_800cab14 + 0xca) = *(short *)(DAT_800cab14 + 0xca) + 0x20;
    cVar2 = Plant42_Sub09(0,*(undefined4 *)(DAT_800cab14 + 0x90),
                          *(undefined4 *)(DAT_800cab14 + 0x94),0x40);
    *(char *)(DAT_800cab14 + 0x87) = *(char *)(DAT_800cab14 + 0x87) + cVar2;
    break;
  case 6:
    *(undefined4 *)(DAT_800cab14 + 0x84) = 1;
    *(undefined2 *)(DAT_800cab14 + 0xca) = 0;
    *(undefined1 *)(DAT_800cab14 + 0x8a) = 0;
    if ((*(byte *)(DAT_800cab14 + 2) & 1) == 0) {
      *(undefined2 *)(*(int *)(DAT_800cab14 + 0xb8) + 0x7e) = 0;
      *(undefined4 *)(*(int *)(DAT_800cab14 + 0xb8) + 0x84) = 0;
      *(undefined4 *)(*(int *)(DAT_800cab14 + 0x178) + 0x84) = 0;
    }
    if ((*(byte *)(DAT_800cab14 + 2) & 0x40) != 0) {
      *(undefined1 *)(DAT_800cab14 + 0x84) = 8;
    }
  }
  return;
}

// caseD_0 @ 80120e44
void switchD_80120e3c::caseD_0(void)

{
  char cVar1;
  
  *(undefined1 *)(DAT_800cab14 + 0x87) = 1;
  *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
  *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
  *(undefined1 *)(DAT_800cab14 + 0x8c) = 0x3f;
  *(undefined1 *)(DAT_800cab14 + 0xbd) = 0xd;
  *(undefined2 *)(DAT_800cab14 + 0xca) = 0x1000;
  if ((*(byte *)(DAT_800cab14 + 2) & 1) == 0) {
    *(undefined2 *)(*(int *)(DAT_800cab14 + 0xb8) + 0x7e) = 7;
    *(undefined4 *)(*(int *)(DAT_800cab14 + 0xb8) + 0x84) = 1;
    *(undefined4 *)(*(int *)(DAT_800cab14 + 0x178) + 0x84) = 1;
    DAT_801fec18 = DAT_801feb2c;
    (*DAT_801feb2c)(7,0);
    DAT_801fec18 = DAT_801febbc;
    (*DAT_801febbc)(3,0);
    DAT_801fec18 = DAT_801febc0;
    (*DAT_801febc0)(0x1e,0x6e,0);
    DAT_801fec18 = DAT_801febc4;
    (*DAT_801febc4)(0x50,0x6e,0,0x1e);
  }
  *(short *)(DAT_800cab14 + 0xca) = *(short *)(DAT_800cab14 + 0xca) + -0x20;
  cVar1 = Plant42_Sub09(0,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),
                        0x40);
  *(char *)(DAT_800cab14 + 0x87) = *(char *)(DAT_800cab14 + 0x87) + cVar1;
  return;
}

// caseD_1 @ 80120fbc
void switchD_80120e3c::caseD_1(void)

{
  char cVar1;
  
  *(short *)(DAT_800cab14 + 0xca) = *(short *)(DAT_800cab14 + 0xca) + -0x20;
  cVar1 = Plant42_Sub09(0,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),
                        0x40);
  *(char *)(DAT_800cab14 + 0x87) = *(char *)(DAT_800cab14 + 0x87) + cVar1;
  return;
}

// caseD_2 @ 80121034
void switchD_80120e3c::caseD_2(void)

{
  short sVar1;
  
  *(undefined2 *)(DAT_800cab14 + 0xc4) = 0xd2;
  *(undefined1 *)(DAT_800cab14 + 0x87) = 3;
  if ((*(byte *)(DAT_800cab14 + 2) & 1) == 0) {
    *(undefined2 *)(*(int *)(DAT_800cab14 + 0xb8) + 0x7e) = 4;
    *(undefined1 *)(*(int *)(DAT_800cab14 + 0xb8) + 0x87) = 2;
    *(undefined1 *)(*(int *)(DAT_800cab14 + 0x178) + 0x87) = 2;
  }
  sVar1 = *(short *)(DAT_800cab14 + 0xc4);
  *(short *)(DAT_800cab14 + 0xc4) = sVar1 + -1;
  if (sVar1 == 0) {
    *(undefined1 *)(DAT_800cab14 + 0x87) = 4;
  }
  return;
}

// caseD_3 @ 801210c8
void switchD_80120e3c::caseD_3(void)

{
  short sVar1;
  
  sVar1 = *(short *)(DAT_800cab14 + 0xc4);
  *(short *)(DAT_800cab14 + 0xc4) = sVar1 + -1;
  if (sVar1 == 0) {
    *(undefined1 *)(DAT_800cab14 + 0x87) = 4;
  }
  return;
}

// caseD_4 @ 8012110c
void switchD_80120e3c::caseD_4(void)

{
  char cVar1;
  
  *(undefined1 *)(DAT_800cab14 + 0x87) = 5;
  *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
  *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
  *(undefined1 *)(DAT_800cab14 + 0x8c) = 0x3f;
  *(undefined1 *)(DAT_800cab14 + 0xbd) = 2;
  if ((*(byte *)(DAT_800cab14 + 2) & 1) == 0) {
    *(undefined2 *)(*(int *)(DAT_800cab14 + 0xb8) + 0x7e) = 0xe;
    *(undefined1 *)(*(int *)(DAT_800cab14 + 0xb8) + 0x87) = 3;
    *(undefined1 *)(*(int *)(DAT_800cab14 + 0x178) + 0x87) = 3;
    DAT_801fec18 = DAT_801febc0;
    (*DAT_801febc0)(0x3c,0x46,0);
  }
  *(short *)(DAT_800cab14 + 0xca) = *(short *)(DAT_800cab14 + 0xca) + 0x20;
  cVar1 = Plant42_Sub09(0,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),
                        0x40);
  *(char *)(DAT_800cab14 + 0x87) = *(char *)(DAT_800cab14 + 0x87) + cVar1;
  return;
}

// caseD_5 @ 801211f4
void switchD_80120e3c::caseD_5(void)

{
  char cVar1;
  
  *(short *)(DAT_800cab14 + 0xca) = *(short *)(DAT_800cab14 + 0xca) + 0x20;
  cVar1 = Plant42_Sub09(0,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),
                        0x40);
  *(char *)(DAT_800cab14 + 0x87) = *(char *)(DAT_800cab14 + 0x87) + cVar1;
  return;
}

// caseD_6 @ 8012126c
void switchD_80120e3c::caseD_6(void)

{
  *(undefined4 *)(DAT_800cab14 + 0x84) = 1;
  *(undefined2 *)(DAT_800cab14 + 0xca) = 0;
  *(undefined1 *)(DAT_800cab14 + 0x8a) = 0;
  if ((*(byte *)(DAT_800cab14 + 2) & 1) == 0) {
    *(undefined2 *)(*(int *)(DAT_800cab14 + 0xb8) + 0x7e) = 0;
    *(undefined4 *)(*(int *)(DAT_800cab14 + 0xb8) + 0x84) = 0;
    *(undefined4 *)(*(int *)(DAT_800cab14 + 0x178) + 0x84) = 0;
  }
  if ((*(byte *)(DAT_800cab14 + 2) & 0x40) != 0) {
    *(undefined1 *)(DAT_800cab14 + 0x84) = 8;
  }
  return;
}

// Plant42_Sub05 @ 80121378
/* [function] Leaf sub-handler called only from Plant42 code (FUN_8011aa34, FUN_80127ba4); role not
   yet confirmed. */

void Plant42_Sub05(void)

{
  undefined1 *puVar1;
  byte bVar2;
  ushort uVar3;
  uint uVar4;
  short sVar5;
  int iVar6;
  undefined1 auStack_18 [4];
  undefined1 auStack_14 [8];
  ushort local_c;
  
  puVar1 = auStack_18 + 3;
  uVar4 = (uint)puVar1 & 3;
  *(uint *)(puVar1 + -uVar4) =
       *(uint *)(puVar1 + -uVar4) & -1 << (uVar4 + 1) * 8 | DAT_801056ec >> (3 - uVar4) * 8;
  auStack_18 = (undefined1  [4])DAT_801056ec;
  puVar1 = auStack_14 + 3;
  uVar4 = (uint)puVar1 & 3;
  *(uint *)(puVar1 + -uVar4) =
       *(uint *)(puVar1 + -uVar4) & -1 << (uVar4 + 1) * 8 | DAT_801056f0 >> (3 - uVar4) * 8;
  auStack_14._0_4_ = DAT_801056f0;
  bVar2 = *(byte *)(DAT_800cab14 + 0x87);
  if (bVar2 != 1) {
    if (1 < bVar2) {
      if (bVar2 == 2) {
        *(undefined4 *)(DAT_800cab14 + 0x84) = 1;
        *(undefined1 *)(DAT_800cab14 + 0x8a) = 0;
        *(undefined1 *)(DAT_800cab14 + 0xbd) = 2;
        if ((*(byte *)(DAT_800cab14 + 2) & 1) == 0) {
          iVar6 = *(int *)(DAT_800cab14 + 0xb8);
          *(undefined1 *)(iVar6 + 0x8a) = 0;
          *(undefined1 *)(iVar6 + 2) = 0;
          if (1 < *(short *)(iVar6 + 0x70)) {
            *(undefined1 *)(DAT_800cab14 + 0x8a) = 1;
          }
        }
        if ((*(byte *)(DAT_800cab14 + 2) & 0x40) == 0) {
          return;
        }
        *(undefined4 *)(DAT_800cab14 + 0x84) = 8;
        return;
      }
      if (bVar2 != 3) {
        return;
      }
      Plant42_Sub09(0,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),
                    0x200);
      DAT_801fec18 = DAT_801fea24;
      (*DAT_801fea24)(&DAT_800c5158,0x40);
      if (-0x254 < *(short *)(DAT_800cab14 + 0x76)) {
        *(short *)(DAT_800cab14 + 0x76) = *(short *)(DAT_800cab14 + 0x76) + -0x40;
      }
      if (*(char *)(DAT_800cab14 + 0x8c) != '\0') {
        return;
      }
      *(undefined1 *)(DAT_800cab14 + 0x87) = 1;
      return;
    }
    if (bVar2 != 0) {
      return;
    }
    *(undefined1 *)(DAT_800cab14 + 0x87) = 1;
    *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
    *(undefined1 *)(DAT_800cab14 + 0x8c) = 0x3f;
    DAT_801fec18 = DAT_801fea18;
    uVar4 = (*DAT_801fea18)();
    *(undefined1 *)(DAT_800cab14 + 0xbd) = auStack_18[uVar4 & 7];
    DAT_801fec18 = DAT_801fea18;
    uVar3 = (*DAT_801fea18)();
    *(ushort *)(DAT_800cab14 + 0x172) = (uVar3 & 1) * -0xc0 + 0x60;
    *(undefined1 *)(DAT_800cab14 + 0x175) = 8;
    DAT_801fec18 = DAT_801fea18;
    uVar3 = (*DAT_801fea18)();
    *(ushort *)(DAT_800cab14 + 0xc4) = (uVar3 & 7) + 1;
    if ((*(byte *)(DAT_800cab14 + 2) & 1) == 0) {
      *(undefined2 *)(DAT_800cab14 + 0xc4) = 6;
    }
    DAT_801fec18 = DAT_801fea18;
    uVar4 = (*DAT_801fea18)();
    if ((uVar4 & 1) != 0) {
      *(undefined1 *)(DAT_800cab14 + 0x8c) = 7;
      *(undefined1 *)(DAT_800cab14 + 0x87) = 3;
      *(undefined1 *)(DAT_800cab14 + 0xbd) = 0;
      DAT_801fec18 = DAT_801feaa0;
      (*DAT_801feaa0)(2,1,0,*(int *)(DAT_800cab14 + 0x98) + 0x720);
      return;
    }
  }
  local_c = *(short *)(DAT_800cab14 + 0x172) + 0x60;
  if (0xc0 < local_c) {
    *(char *)(DAT_800cab14 + 0x175) = -*(char *)(DAT_800cab14 + 0x175);
  }
  *(short *)(DAT_800cab14 + 0x172) =
       *(short *)(DAT_800cab14 + 0x172) - (short)*(char *)(DAT_800cab14 + 0x175);
  if (*(short *)(DAT_800cab14 + 0x172) == 0) {
    *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
    *(undefined1 *)(DAT_800cab14 + 0x8c) = 0x3f;
    DAT_801fec18 = DAT_801fea18;
    uVar4 = (*DAT_801fea18)();
    *(undefined1 *)(DAT_800cab14 + 0xbd) = auStack_18[uVar4 & 7];
    sVar5 = *(short *)(DAT_800cab14 + 0xc4) + -1;
    *(short *)(DAT_800cab14 + 0xc4) = sVar5;
    if (sVar5 == 0) {
      *(undefined1 *)(DAT_800cab14 + 0x87) = 2;
    }
  }
  if (*(short *)(DAT_800cab14 + 0x76) < -0x17c) {
    *(short *)(DAT_800cab14 + 0x76) = *(short *)(DAT_800cab14 + 0x76) + 0x10;
  }
  *(short *)(DAT_800cab14 + 0x74) =
       *(short *)(DAT_800cab14 + 0x74) - *(short *)(DAT_800cab14 + 0x172);
  Plant42_Sub09(0,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),0x40);
  return;
}

// Plant42_BehaviourFlinch @ 80121a2c
/* [function] Plant42 SCD case 16 (PC plant42_behavior_scd_flinch): scripted flinch reaction. */

void Plant42_BehaviourFlinch(void)

{
  byte bVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  
  bVar1 = *(byte *)(DAT_800cab14 + 0x87);
  if (bVar1 != 1) {
    if (1 < bVar1) {
      if (bVar1 == 2) {
        if ((*(byte *)(DAT_800cab14 + 0x8a) & 7) != 0) {
          *(short *)(DAT_800cab14 + 0x76) = *(short *)(DAT_800cab14 + 0x76) + 8;
        }
        if (((*(byte *)(DAT_800cab14 + 2) & 0x40) != 0) &&
           ((*(byte *)(DAT_800cab14 + 0xbe) & 7) == 0)) {
          iVar4 = *(int *)(DAT_800cab14 + 0x98);
          DAT_1f8003d0 = *(undefined4 *)(DAT_801fec10 + 0x14);
          DAT_1f8003d4 = *(undefined4 *)(DAT_801fec10 + 0x18);
          DAT_1f8003d8 = *(undefined4 *)(DAT_801fec10 + 0x1c);
          DAT_1f8003dc = *(undefined4 *)(DAT_801fec10 + 0x20);
          DAT_801fec18 = DAT_801fea18;
          uVar3 = (*DAT_801fea18)();
          DAT_1f80001c = uVar3 % 5;
          DAT_801fec18 = DAT_801fea3c;
          (*DAT_801fea3c)(0xe,3,0,DAT_1f80001c * 0x7c + iVar4 + 0x44,&DAT_1f8003d0,0);
          DAT_801fec18 = DAT_801fea3c;
          (*DAT_801fea3c)(9,0,0,DAT_1f80001c * 0x7c + iVar4 + 0x44,&DAT_1f8003d0,0);
          DAT_801fec18 = DAT_801febc0;
          (*DAT_801febc0)(5,0x6e,0);
        }
        cVar2 = Plant42_Sub09(1,*(undefined4 *)(DAT_800cab14 + 0x90),
                              *(undefined4 *)(DAT_800cab14 + 0x94),0x40);
        *(char *)(DAT_800cab14 + 0x87) = *(char *)(DAT_800cab14 + 0x87) + cVar2;
        return;
      }
      if (bVar1 != 3) {
        return;
      }
      *(undefined4 *)(DAT_800cab14 + 0x84) = 1;
      *(undefined1 *)(DAT_800cab14 + 0x8a) = 0;
      if ((*(byte *)(DAT_800cab14 + 2) & 1) == 0) {
        *(undefined1 *)(*(int *)(DAT_800cab14 + 0xb8) + 0x8a) = 0;
        *(undefined1 *)(*(int *)(DAT_800cab14 + 0xb8) + 2) = 0;
        if (1 < *(short *)(*(int *)(DAT_800cab14 + 0xb8) + 0x70)) {
          *(undefined1 *)(DAT_800cab14 + 0x8a) = 1;
        }
      }
      if ((*(byte *)(DAT_800cab14 + 2) & 0x40) == 0) {
        return;
      }
      *(undefined1 *)(DAT_800cab14 + 0x84) = 8;
      return;
    }
    if (bVar1 != 0) {
      return;
    }
    *(undefined1 *)(DAT_800cab14 + 0x87) = 1;
    *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
    *(undefined1 *)(DAT_800cab14 + 0x8c) = 0x3f;
    *(undefined1 *)(DAT_800cab14 + 0xbd) = 0xd;
    *(undefined2 *)(DAT_800cab14 + 0xc4) = 3;
  }
  if ((*(byte *)(DAT_800cab14 + 0x8a) & 7) != 0) {
    *(short *)(DAT_800cab14 + 0x76) = *(short *)(DAT_800cab14 + 0x76) + -8;
  }
  if (((*(byte *)(DAT_800cab14 + 2) & 0x40) != 0) && ((*(byte *)(DAT_800cab14 + 0xbe) & 7) == 0)) {
    iVar4 = *(int *)(DAT_800cab14 + 0x98);
    DAT_1f8003d0 = *(undefined4 *)(DAT_801fec10 + 0x14);
    DAT_1f8003d4 = *(undefined4 *)(DAT_801fec10 + 0x18);
    DAT_1f8003d8 = *(undefined4 *)(DAT_801fec10 + 0x1c);
    DAT_1f8003dc = *(undefined4 *)(DAT_801fec10 + 0x20);
    DAT_801fec18 = DAT_801fea18;
    uVar3 = (*DAT_801fea18)();
    DAT_1f80001c = uVar3 % 5;
    DAT_801fec18 = DAT_801fea3c;
    (*DAT_801fea3c)(0xe,3,0,DAT_1f80001c * 0x7c + iVar4 + 0x44,&DAT_1f8003d0,0);
    DAT_801fec18 = DAT_801fea3c;
    (*DAT_801fea3c)(9,0,0,DAT_1f80001c * 0x7c + iVar4 + 0x44,&DAT_1f8003d0,0);
    DAT_801fec18 = DAT_801febc0;
    (*DAT_801febc0)(5,0x6e,0);
    *(undefined1 *)(DAT_800cab14 + 0x177) = 10;
  }
  cVar2 = Plant42_Sub09(0,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),
                        0x40);
  *(char *)(DAT_800cab14 + 0x87) = *(char *)(DAT_800cab14 + 0x87) + cVar2;
  return;
}

// Plant42_Sub07 @ 801220e4
/* [function] Leaf sub-handler called only from Plant42 code (FUN_80127c0c, Plant42_Die); role not
   yet confirmed. */

void Plant42_Sub07(void)

{
  short *psVar1;
  short *psVar2;
  byte bVar3;
  char cVar4;
  ushort uVar5;
  uint uVar6;
  int iVar7;
  
  switch(*(undefined1 *)(DAT_800cab14 + 0x87)) {
  case 0:
    *(undefined1 *)(DAT_800cab14 + 0x87) = 1;
    *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
    *(undefined1 *)(DAT_800cab14 + 0x8c) = 0x3f;
    *(undefined1 *)(DAT_800cab14 + 0xbd) = 0xd;
    *(undefined2 *)(DAT_800cab14 + 0xca) = 0x1000;
    *(undefined2 *)(DAT_800cab14 + 0xc4) = 0;
    *(undefined1 *)(DAT_800cab14 + 0x183) = 5;
    DAT_801fec18 = DAT_801fea18;
    uVar6 = (*DAT_801fea18)();
    *(char *)(DAT_800cab14 + 0x182) = (char)(uVar6 % 0xe) + '\x0f';
    DAT_801fec18 = DAT_801fea18;
    uVar5 = (*DAT_801fea18)();
    *(ushort *)(DAT_800cab14 + 0x172) = (uVar5 & 7) + 8;
    DAT_801fec18 = DAT_801fea18;
    uVar5 = (*DAT_801fea18)();
    *(ushort *)(DAT_800cab14 + 0x172) =
         *(short *)(DAT_800cab14 + 0x172) -
         (*(short *)(DAT_800cab14 + 0x172) + *(short *)(DAT_800cab14 + 0x172)) * (uVar5 & 1);
    DAT_801fec18 = DAT_801fea18;
    uVar5 = (*DAT_801fea18)();
    *(ushort *)(DAT_800cab14 + 0x16e) = (uVar5 & 1) << 0xb;
    DAT_801fec18 = DAT_801fea18;
    uVar5 = (*DAT_801fea18)();
    *(ushort *)(DAT_800cab14 + 0x170) = (uVar5 & 1) * 0x800 + 0x400;
    DAT_801fec18 = DAT_801fea18;
    bVar3 = (*DAT_801fea18)();
    *(byte *)(DAT_800cab14 + 0x16c) = (bVar3 & 1) * -0x40 + ' ';
    DAT_801fec18 = DAT_801fea18;
    cVar4 = (*DAT_801fea18)();
    *(char *)(DAT_800cab14 + 0x16d) = cVar4 * -0x80 + '@';
    if ((*(byte *)(DAT_800cab14 + 2) & 1) == 0) {
      DAT_801fec18 = DAT_801feb38;
      (*DAT_801feb38)(&DAT_800c86bc,*(undefined1 *)(DAT_800cab14 + 0x163));
      DAT_801fec18 = DAT_801feb2c;
      (*DAT_801feb2c)(7,0);
      DAT_1f8003d0 = *(undefined4 *)(DAT_801fec10 + 0x14);
      DAT_1f8003d4 = *(undefined4 *)(DAT_801fec10 + 0x18);
      DAT_1f8003d8 = *(undefined4 *)(DAT_801fec10 + 0x1c);
      DAT_1f8003dc = *(undefined4 *)(DAT_801fec10 + 0x20);
      DAT_801fec18 = DAT_801fea3c;
      (*DAT_801fea3c)(0,0x1b,0,DAT_800cab14 + 0x20,&DAT_1f8003d0,0);
      DAT_801fec18 = DAT_801febbc;
      (*DAT_801febbc)(1,0);
      DAT_801fec18 = DAT_801febc0;
      (*DAT_801febc0)(0x1e,0x46,0);
    }
    DAT_801fec18 = DAT_801feaa0;
    (*DAT_801feaa0)(2,9,0,*(int *)(DAT_800cab14 + 0x98) + 0x4b4);
  case 1:
    Plant42_Sub09(0,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),0x40);
    Plant42_Sub09(0,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),0x40);
    *(short *)(DAT_800cab14 + 0x76) = *(short *)(DAT_800cab14 + 0x76) + 0x10;
    *(short *)(DAT_800cab14 + 0xca) = *(short *)(DAT_800cab14 + 0xca) + -0x10;
    cVar4 = *(char *)(DAT_800cab14 + 0x182);
    *(char *)(DAT_800cab14 + 0x182) = cVar4 + -1;
    if (cVar4 == '\0') {
      *(undefined1 *)(DAT_800cab14 + 0x87) = 2;
    }
    break;
  case 2:
    cVar4 = Plant42_Sub09(0,*(undefined4 *)(DAT_800cab14 + 0x90),
                          *(undefined4 *)(DAT_800cab14 + 0x94),0x40);
    *(char *)(DAT_800cab14 + 0x87) = *(char *)(DAT_800cab14 + 0x87) + cVar4;
    cVar4 = Plant42_Sub09(0,*(undefined4 *)(DAT_800cab14 + 0x90),
                          *(undefined4 *)(DAT_800cab14 + 0x94),0x40);
    *(char *)(DAT_800cab14 + 0x87) = *(char *)(DAT_800cab14 + 0x87) + cVar4;
  case 3:
    *(undefined1 *)(DAT_800cab14 + 0xbd) = 2;
    if (1000 < *(ushort *)(DAT_800cab14 + 0xca)) {
      *(short *)(DAT_800cab14 + 0xca) = *(short *)(DAT_800cab14 + 0xca) + -8;
      iVar7 = *(int *)(DAT_800cab14 + 0x98);
      if ((100 < (ushort)((*(short *)(iVar7 + 0x3c0) - *(short *)(DAT_800cab14 + 0x38)) + 0x32U)) &&
         (100 < (ushort)((*(short *)(iVar7 + 0x724) - *(short *)(DAT_800cab14 + 0x38)) + 0x32U))) {
        psVar1 = (short *)(DAT_800cab14 + 0x74);
        psVar2 = (short *)(DAT_800cab14 + 0x16e);
        if (100 < ((*(short *)(DAT_800cab14 + 0x72) - *(short *)(DAT_800cab14 + 0x170)) + 0x32U &
                  0xfff)) {
          *(short *)(DAT_800cab14 + 0x72) =
               *(short *)(DAT_800cab14 + 0x72) + (short)*(char *)(DAT_800cab14 + 0x16d);
        }
        if (100 < ((*psVar1 - *psVar2) + 0x32U & 0xfff)) {
          *(short *)(DAT_800cab14 + 0x74) =
               *(short *)(DAT_800cab14 + 0x74) + (short)*(char *)(DAT_800cab14 + 0x16c);
        }
      }
      *(int *)(DAT_800cab14 + 0x38) =
           *(int *)(DAT_800cab14 + 0x38) + (int)*(short *)(DAT_800cab14 + 0xc4);
      *(short *)(DAT_800cab14 + 0xc4) = *(short *)(DAT_800cab14 + 0xc4) + 5;
      if (-200 < *(int *)(DAT_800cab14 + 0x38)) {
        *(short *)(DAT_800cab14 + 0xc4) =
             -(short)((uint)(((int)*(short *)(DAT_800cab14 + 0xc4) / 3) * 0x10000) >> 0x10);
        *(undefined4 *)(DAT_800cab14 + 0x38) = 0xffffff38;
        cVar4 = *(char *)(DAT_800cab14 + 0x183);
        *(char *)(DAT_800cab14 + 0x183) = cVar4 + -1;
        if (cVar4 == '\0') {
          *(undefined1 *)(DAT_800cab14 + 0x87) = 4;
          *(undefined1 *)(DAT_800cab14 + 0x8a) = 0x80;
        }
        if (*(char *)(DAT_800cab14 + 0x183) == '\x04') {
          DAT_801fec18 = DAT_801feaa0;
          (*DAT_801feaa0)(2,8,0,*(int *)(DAT_800cab14 + 0x98) + 0x530);
          DAT_1f8003d0 = *(undefined4 *)(DAT_801fec10 + 0x14);
          DAT_1f8003d4 = *(undefined4 *)(DAT_801fec10 + 0x18);
          DAT_1f8003d8 = *(undefined4 *)(DAT_801fec10 + 0x1c);
          DAT_1f8003dc = *(undefined4 *)(DAT_801fec10 + 0x20);
          DAT_801fec18 = DAT_801fea3c;
          (*DAT_801fea3c)(0,0x1b,0,DAT_800cab14 + 0x20,&DAT_1f8003d0,0);
          if ((*(byte *)(DAT_800cab14 + 2) & 0x40) == 0) {
            DAT_1f8003d4 = 0xfffffe70;
            DAT_801fec18 = DAT_801fea3c;
            (*DAT_801fea3c)(9,0x11,0,iVar7 + 0x13c,&DAT_1f8003d0,0);
            DAT_801fec18 = DAT_801fea3c;
            (*DAT_801fea3c)(9,0x11,0,iVar7 + 0x3a8,&DAT_1f8003d0,0);
            DAT_801fec18 = DAT_801fea3c;
            (*DAT_801fea3c)(9,0x11,0,iVar7 + 0x690,&DAT_1f8003d0,0);
          }
          DAT_1f8003d4 = 0xfffffe70;
          DAT_801fec18 = DAT_801fea3c;
          (*DAT_801fea3c)(9,0x11,0,iVar7 + 0x234,&DAT_1f8003d0,0);
          DAT_801fec18 = DAT_801fea3c;
          (*DAT_801fea3c)(9,0x11,0,iVar7 + 0x4a0,&DAT_1f8003d0,0);
          DAT_801fec18 = DAT_801fea3c;
          (*DAT_801fea3c)(9,0x11,0,iVar7 + 0x70c,&DAT_1f8003d0,0);
        }
      }
      Plant42_Sub09(0,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),0x40
                   );
      Plant42_Sub09(0,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),0x40
                   );
    }
    break;
  case 4:
    if (*(ushort *)(DAT_800cab14 + 0xca) < 0x12d) {
      if ((*(byte *)(DAT_800cab14 + 2) & 1) != 0) {
        *(undefined1 *)(DAT_800cab14 + 3) = 0;
      }
      *(undefined1 *)(DAT_800cab14 + 0x87) = 5;
    }
    else {
      *(short *)(DAT_800cab14 + 0xca) = *(short *)(DAT_800cab14 + 0xca) + -0x20;
      DAT_801fec18 = DAT_801fea48;
      (*DAT_801fea48)(DAT_800cab14 + 0xe4,0xffffffeb,0xffffffff);
      if ((100 < (ushort)((*(short *)(*(int *)(DAT_800cab14 + 0x98) + 0x3c0) -
                          *(short *)(DAT_800cab14 + 0x38)) + 0x32U)) &&
         (100 < (ushort)((*(short *)(*(int *)(DAT_800cab14 + 0x98) + 0x724) -
                         *(short *)(DAT_800cab14 + 0x38)) + 0x32U))) {
        psVar1 = (short *)(DAT_800cab14 + 0x74);
        psVar2 = (short *)(DAT_800cab14 + 0x16e);
        if (100 < ((*(short *)(DAT_800cab14 + 0x72) - *(short *)(DAT_800cab14 + 0x170)) + 0x32U &
                  0xfff)) {
          *(short *)(DAT_800cab14 + 0x72) =
               *(short *)(DAT_800cab14 + 0x72) + (short)*(char *)(DAT_800cab14 + 0x16d);
        }
        if (100 < ((*psVar1 - *psVar2) + 0x32U & 0xfff)) {
          *(short *)(DAT_800cab14 + 0x74) =
               *(short *)(DAT_800cab14 + 0x74) + (short)*(char *)(DAT_800cab14 + 0x16c);
        }
      }
      Plant42_Sub09(0,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),0x40
                   );
      Plant42_Sub09(0,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),0x40
                   );
    }
  }
  return;
}

// caseD_0 @ 80122138
void switchD_80122130::caseD_0(void)

{
  byte bVar1;
  char cVar2;
  ushort uVar3;
  uint uVar4;
  
  *(undefined1 *)(DAT_800cab14 + 0x87) = 1;
  *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
  *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
  *(undefined1 *)(DAT_800cab14 + 0x8c) = 0x3f;
  *(undefined1 *)(DAT_800cab14 + 0xbd) = 0xd;
  *(undefined2 *)(DAT_800cab14 + 0xca) = 0x1000;
  *(undefined2 *)(DAT_800cab14 + 0xc4) = 0;
  *(undefined1 *)(DAT_800cab14 + 0x183) = 5;
  DAT_801fec18 = DAT_801fea18;
  uVar4 = (*DAT_801fea18)();
  *(char *)(DAT_800cab14 + 0x182) = (char)(uVar4 % 0xe) + '\x0f';
  DAT_801fec18 = DAT_801fea18;
  uVar3 = (*DAT_801fea18)();
  *(ushort *)(DAT_800cab14 + 0x172) = (uVar3 & 7) + 8;
  DAT_801fec18 = DAT_801fea18;
  uVar3 = (*DAT_801fea18)();
  *(ushort *)(DAT_800cab14 + 0x172) =
       *(short *)(DAT_800cab14 + 0x172) -
       (*(short *)(DAT_800cab14 + 0x172) + *(short *)(DAT_800cab14 + 0x172)) * (uVar3 & 1);
  DAT_801fec18 = DAT_801fea18;
  uVar3 = (*DAT_801fea18)();
  *(ushort *)(DAT_800cab14 + 0x16e) = (uVar3 & 1) << 0xb;
  DAT_801fec18 = DAT_801fea18;
  uVar3 = (*DAT_801fea18)();
  *(ushort *)(DAT_800cab14 + 0x170) = (uVar3 & 1) * 0x800 + 0x400;
  DAT_801fec18 = DAT_801fea18;
  bVar1 = (*DAT_801fea18)();
  *(byte *)(DAT_800cab14 + 0x16c) = (bVar1 & 1) * -0x40 + ' ';
  DAT_801fec18 = DAT_801fea18;
  cVar2 = (*DAT_801fea18)();
  *(char *)(DAT_800cab14 + 0x16d) = cVar2 * -0x80 + '@';
  if ((*(byte *)(DAT_800cab14 + 2) & 1) == 0) {
    DAT_801fec18 = DAT_801feb38;
    (*DAT_801feb38)(&DAT_800c86bc,*(undefined1 *)(DAT_800cab14 + 0x163));
    DAT_801fec18 = DAT_801feb2c;
    (*DAT_801feb2c)(7,0);
    DAT_1f8003d0 = *(undefined4 *)(DAT_801fec10 + 0x14);
    DAT_1f8003d4 = *(undefined4 *)(DAT_801fec10 + 0x18);
    DAT_1f8003d8 = *(undefined4 *)(DAT_801fec10 + 0x1c);
    DAT_1f8003dc = *(undefined4 *)(DAT_801fec10 + 0x20);
    DAT_801fec18 = DAT_801fea3c;
    (*DAT_801fea3c)(0,0x1b,0,DAT_800cab14 + 0x20);
    DAT_801fec18 = DAT_801febbc;
    (*DAT_801febbc)(1,0);
    DAT_801fec18 = DAT_801febc0;
    (*DAT_801febc0)(0x1e,0x46,0);
  }
  DAT_801fec18 = DAT_801feaa0;
  (*DAT_801feaa0)(2,9,0,*(int *)(DAT_800cab14 + 0x98) + 0x4b4);
  Plant42_Sub09(0,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),0x40);
  Plant42_Sub09(0,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),0x40);
  *(short *)(DAT_800cab14 + 0x76) = *(short *)(DAT_800cab14 + 0x76) + 0x10;
  *(short *)(DAT_800cab14 + 0xca) = *(short *)(DAT_800cab14 + 0xca) + -0x10;
  cVar2 = *(char *)(DAT_800cab14 + 0x182);
  *(char *)(DAT_800cab14 + 0x182) = cVar2 + -1;
  if (cVar2 == '\0') {
    *(undefined1 *)(DAT_800cab14 + 0x87) = 2;
  }
  return;
}

// caseD_1 @ 8012259c
void switchD_80122130::caseD_1(void)

{
  char cVar1;
  
  Plant42_Sub09(0,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),0x40);
  Plant42_Sub09(0,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),0x40);
  *(short *)(DAT_800cab14 + 0x76) = *(short *)(DAT_800cab14 + 0x76) + 0x10;
  *(short *)(DAT_800cab14 + 0xca) = *(short *)(DAT_800cab14 + 0xca) + -0x10;
  cVar1 = *(char *)(DAT_800cab14 + 0x182);
  *(char *)(DAT_800cab14 + 0x182) = cVar1 + -1;
  if (cVar1 == '\0') {
    *(undefined1 *)(DAT_800cab14 + 0x87) = 2;
  }
  return;
}

// caseD_2 @ 80122680
void switchD_80122130::caseD_2(void)

{
  char cVar1;
  int unaff_s8;
  
  cVar1 = Plant42_Sub09(0,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),
                        0x40);
  *(char *)(DAT_800cab14 + 0x87) = *(char *)(DAT_800cab14 + 0x87) + cVar1;
  cVar1 = Plant42_Sub09(0,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),
                        0x40);
  *(char *)(DAT_800cab14 + 0x87) = *(char *)(DAT_800cab14 + 0x87) + cVar1;
  *(undefined1 *)(DAT_800cab14 + 0xbd) = 2;
  if (1000 < *(ushort *)(DAT_800cab14 + 0xca)) {
    *(short *)(DAT_800cab14 + 0xca) = *(short *)(DAT_800cab14 + 0xca) + -8;
    *(undefined4 *)(unaff_s8 + 0x1c) = *(undefined4 *)(DAT_800cab14 + 0x98);
    *(short *)(unaff_s8 + 0x18) =
         (*(short *)(*(int *)(unaff_s8 + 0x1c) + 0x3c0) - *(short *)(DAT_800cab14 + 0x38)) + 0x32;
    *(short *)(unaff_s8 + 0x1a) =
         (*(short *)(*(int *)(unaff_s8 + 0x1c) + 0x724) - *(short *)(DAT_800cab14 + 0x38)) + 0x32;
    if ((100 < *(ushort *)(unaff_s8 + 0x18)) && (100 < *(ushort *)(unaff_s8 + 0x1a))) {
      *(ushort *)(unaff_s8 + 0x18) =
           (*(short *)(DAT_800cab14 + 0x72) - *(short *)(DAT_800cab14 + 0x170)) + 0x32U & 0xfff;
      *(ushort *)(unaff_s8 + 0x1a) =
           (*(short *)(DAT_800cab14 + 0x74) - *(short *)(DAT_800cab14 + 0x16e)) + 0x32U & 0xfff;
      if (100 < *(ushort *)(unaff_s8 + 0x18)) {
        *(short *)(DAT_800cab14 + 0x72) =
             *(short *)(DAT_800cab14 + 0x72) + (short)*(char *)(DAT_800cab14 + 0x16d);
      }
      if (100 < *(ushort *)(unaff_s8 + 0x1a)) {
        *(short *)(DAT_800cab14 + 0x74) =
             *(short *)(DAT_800cab14 + 0x74) + (short)*(char *)(DAT_800cab14 + 0x16c);
      }
    }
    *(int *)(DAT_800cab14 + 0x38) =
         *(int *)(DAT_800cab14 + 0x38) + (int)*(short *)(DAT_800cab14 + 0xc4);
    *(short *)(DAT_800cab14 + 0xc4) = *(short *)(DAT_800cab14 + 0xc4) + 5;
    if (-200 < *(int *)(DAT_800cab14 + 0x38)) {
      *(short *)(DAT_800cab14 + 0xc4) =
           -(short)((uint)(((int)*(short *)(DAT_800cab14 + 0xc4) / 3) * 0x10000) >> 0x10);
      *(undefined4 *)(DAT_800cab14 + 0x38) = 0xffffff38;
      cVar1 = *(char *)(DAT_800cab14 + 0x183);
      *(char *)(DAT_800cab14 + 0x183) = cVar1 + -1;
      if (cVar1 == '\0') {
        *(undefined1 *)(DAT_800cab14 + 0x87) = 4;
        *(undefined1 *)(DAT_800cab14 + 0x8a) = 0x80;
      }
      if (*(char *)(DAT_800cab14 + 0x183) == '\x04') {
        DAT_801fec18 = DAT_801feaa0;
        (*DAT_801feaa0)(2,8,0,*(int *)(DAT_800cab14 + 0x98) + 0x530);
        DAT_1f8003d0 = *(undefined4 *)(DAT_801fec10 + 0x14);
        DAT_1f8003d4 = *(undefined4 *)(DAT_801fec10 + 0x18);
        DAT_1f8003d8 = *(undefined4 *)(DAT_801fec10 + 0x1c);
        DAT_1f8003dc = *(undefined4 *)(DAT_801fec10 + 0x20);
        DAT_801fec18 = DAT_801fea3c;
        (*DAT_801fea3c)(0,0x1b,0,DAT_800cab14 + 0x20);
        if ((*(byte *)(DAT_800cab14 + 2) & 0x40) == 0) {
          DAT_1f8003d4 = 0xfffffe70;
          DAT_801fec18 = DAT_801fea3c;
          (*DAT_801fea3c)(9,0x11,0,*(int *)(unaff_s8 + 0x1c) + 0x13c);
          DAT_801fec18 = DAT_801fea3c;
          (*DAT_801fea3c)(9,0x11,0,*(int *)(unaff_s8 + 0x1c) + 0x3a8);
          DAT_801fec18 = DAT_801fea3c;
          (*DAT_801fea3c)(9,0x11,0,*(int *)(unaff_s8 + 0x1c) + 0x690);
        }
        DAT_1f8003d4 = 0xfffffe70;
        DAT_801fec18 = DAT_801fea3c;
        (*DAT_801fea3c)(9,0x11,0,*(int *)(unaff_s8 + 0x1c) + 0x234);
        DAT_801fec18 = DAT_801fea3c;
        (*DAT_801fea3c)(9,0x11,0,*(int *)(unaff_s8 + 0x1c) + 0x4a0);
        DAT_801fec18 = DAT_801fea3c;
        (*DAT_801fea3c)(9,0x11,0,*(int *)(unaff_s8 + 0x1c) + 0x70c);
      }
    }
    Plant42_Sub09(0,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),0x40);
    Plant42_Sub09(0,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),0x40);
  }
  return;
}

// caseD_3 @ 80122718
void switchD_80122130::caseD_3(void)

{
  char cVar1;
  int unaff_s8;
  
  *(undefined1 *)(DAT_800cab14 + 0xbd) = 2;
  if (1000 < *(ushort *)(DAT_800cab14 + 0xca)) {
    *(short *)(DAT_800cab14 + 0xca) = *(short *)(DAT_800cab14 + 0xca) + -8;
    *(undefined4 *)(unaff_s8 + 0x1c) = *(undefined4 *)(DAT_800cab14 + 0x98);
    *(short *)(unaff_s8 + 0x18) =
         (*(short *)(*(int *)(unaff_s8 + 0x1c) + 0x3c0) - *(short *)(DAT_800cab14 + 0x38)) + 0x32;
    *(short *)(unaff_s8 + 0x1a) =
         (*(short *)(*(int *)(unaff_s8 + 0x1c) + 0x724) - *(short *)(DAT_800cab14 + 0x38)) + 0x32;
    if ((100 < *(ushort *)(unaff_s8 + 0x18)) && (100 < *(ushort *)(unaff_s8 + 0x1a))) {
      *(ushort *)(unaff_s8 + 0x18) =
           (*(short *)(DAT_800cab14 + 0x72) - *(short *)(DAT_800cab14 + 0x170)) + 0x32U & 0xfff;
      *(ushort *)(unaff_s8 + 0x1a) =
           (*(short *)(DAT_800cab14 + 0x74) - *(short *)(DAT_800cab14 + 0x16e)) + 0x32U & 0xfff;
      if (100 < *(ushort *)(unaff_s8 + 0x18)) {
        *(short *)(DAT_800cab14 + 0x72) =
             *(short *)(DAT_800cab14 + 0x72) + (short)*(char *)(DAT_800cab14 + 0x16d);
      }
      if (100 < *(ushort *)(unaff_s8 + 0x1a)) {
        *(short *)(DAT_800cab14 + 0x74) =
             *(short *)(DAT_800cab14 + 0x74) + (short)*(char *)(DAT_800cab14 + 0x16c);
      }
    }
    *(int *)(DAT_800cab14 + 0x38) =
         *(int *)(DAT_800cab14 + 0x38) + (int)*(short *)(DAT_800cab14 + 0xc4);
    *(short *)(DAT_800cab14 + 0xc4) = *(short *)(DAT_800cab14 + 0xc4) + 5;
    if (-200 < *(int *)(DAT_800cab14 + 0x38)) {
      *(short *)(DAT_800cab14 + 0xc4) =
           -(short)((uint)(((int)*(short *)(DAT_800cab14 + 0xc4) / 3) * 0x10000) >> 0x10);
      *(undefined4 *)(DAT_800cab14 + 0x38) = 0xffffff38;
      cVar1 = *(char *)(DAT_800cab14 + 0x183);
      *(char *)(DAT_800cab14 + 0x183) = cVar1 + -1;
      if (cVar1 == '\0') {
        *(undefined1 *)(DAT_800cab14 + 0x87) = 4;
        *(undefined1 *)(DAT_800cab14 + 0x8a) = 0x80;
      }
      if (*(char *)(DAT_800cab14 + 0x183) == '\x04') {
        DAT_801fec18 = DAT_801feaa0;
        (*DAT_801feaa0)(2,8,0,*(int *)(DAT_800cab14 + 0x98) + 0x530);
        DAT_1f8003d0 = *(undefined4 *)(DAT_801fec10 + 0x14);
        DAT_1f8003d4 = *(undefined4 *)(DAT_801fec10 + 0x18);
        DAT_1f8003d8 = *(undefined4 *)(DAT_801fec10 + 0x1c);
        DAT_1f8003dc = *(undefined4 *)(DAT_801fec10 + 0x20);
        DAT_801fec18 = DAT_801fea3c;
        (*DAT_801fea3c)(0,0x1b,0,DAT_800cab14 + 0x20);
        if ((*(byte *)(DAT_800cab14 + 2) & 0x40) == 0) {
          DAT_1f8003d4 = 0xfffffe70;
          DAT_801fec18 = DAT_801fea3c;
          (*DAT_801fea3c)(9,0x11,0,*(int *)(unaff_s8 + 0x1c) + 0x13c);
          DAT_801fec18 = DAT_801fea3c;
          (*DAT_801fea3c)(9,0x11,0,*(int *)(unaff_s8 + 0x1c) + 0x3a8);
          DAT_801fec18 = DAT_801fea3c;
          (*DAT_801fea3c)(9,0x11,0,*(int *)(unaff_s8 + 0x1c) + 0x690);
        }
        DAT_1f8003d4 = 0xfffffe70;
        DAT_801fec18 = DAT_801fea3c;
        (*DAT_801fea3c)(9,0x11,0,*(int *)(unaff_s8 + 0x1c) + 0x234);
        DAT_801fec18 = DAT_801fea3c;
        (*DAT_801fea3c)(9,0x11,0,*(int *)(unaff_s8 + 0x1c) + 0x4a0);
        DAT_801fec18 = DAT_801fea3c;
        (*DAT_801fea3c)(9,0x11,0,*(int *)(unaff_s8 + 0x1c) + 0x70c);
      }
    }
    Plant42_Sub09(0,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),0x40);
    Plant42_Sub09(0,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),0x40);
  }
  return;
}

// caseD_4 @ 80122d5c
void switchD_80122130::caseD_4(void)

{
  int unaff_s8;
  
  if (*(ushort *)(DAT_800cab14 + 0xca) < 0x12d) {
    if ((*(byte *)(DAT_800cab14 + 2) & 1) != 0) {
      *(undefined1 *)(DAT_800cab14 + 3) = 0;
    }
    *(undefined1 *)(DAT_800cab14 + 0x87) = 5;
  }
  else {
    *(short *)(DAT_800cab14 + 0xca) = *(short *)(DAT_800cab14 + 0xca) + -0x20;
    DAT_801fec18 = DAT_801fea48;
    (*DAT_801fea48)(DAT_800cab14 + 0xe4,0xffffffeb,0xffffffff);
    *(undefined4 *)(unaff_s8 + 0x1c) = *(undefined4 *)(DAT_800cab14 + 0x98);
    *(short *)(unaff_s8 + 0x18) =
         (*(short *)(*(int *)(unaff_s8 + 0x1c) + 0x3c0) - *(short *)(DAT_800cab14 + 0x38)) + 0x32;
    *(short *)(unaff_s8 + 0x1a) =
         (*(short *)(*(int *)(unaff_s8 + 0x1c) + 0x724) - *(short *)(DAT_800cab14 + 0x38)) + 0x32;
    if ((100 < *(ushort *)(unaff_s8 + 0x18)) && (100 < *(ushort *)(unaff_s8 + 0x1a))) {
      *(ushort *)(unaff_s8 + 0x18) =
           (*(short *)(DAT_800cab14 + 0x72) - *(short *)(DAT_800cab14 + 0x170)) + 0x32U & 0xfff;
      *(ushort *)(unaff_s8 + 0x1a) =
           (*(short *)(DAT_800cab14 + 0x74) - *(short *)(DAT_800cab14 + 0x16e)) + 0x32U & 0xfff;
      if (100 < *(ushort *)(unaff_s8 + 0x18)) {
        *(short *)(DAT_800cab14 + 0x72) =
             *(short *)(DAT_800cab14 + 0x72) + (short)*(char *)(DAT_800cab14 + 0x16d);
      }
      if (100 < *(ushort *)(unaff_s8 + 0x1a)) {
        *(short *)(DAT_800cab14 + 0x74) =
             *(short *)(DAT_800cab14 + 0x74) + (short)*(char *)(DAT_800cab14 + 0x16c);
      }
    }
    Plant42_Sub09(0,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),0x40);
    Plant42_Sub09(0,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),0x40);
  }
  return;
}

// caseD_0 @ 80123094
void switchD_8012308c::caseD_0(void)

{
  int unaff_s8;
  
  DAT_800c51aa._1_1_ = 1;
  DAT_800c51e2 = 0;
  DAT_800c51e3 = 0;
  DAT_800c51e1 = 2;
  DAT_800c51b0 = 3;
  *(undefined4 *)(unaff_s8 + 0x18) = DAT_800c51bc;
  *(undefined2 *)(*(int *)(unaff_s8 + 0x18) + 0x70) = 0;
  *(undefined2 *)(*(int *)(unaff_s8 + 0x18) + 0x72) = 0;
  *(undefined2 *)(*(int *)(unaff_s8 + 0x18) + 0x74) = 0;
  *(undefined2 *)(*(int *)(unaff_s8 + 0x18) + 0x168) = 0;
  *(undefined2 *)(*(int *)(unaff_s8 + 0x18) + 0x16a) = 0;
  *(undefined2 *)(*(int *)(unaff_s8 + 0x18) + 0x16c) = 0;
  *(undefined2 *)(*(int *)(unaff_s8 + 0x18) + 0xfc) = 0;
  *(undefined2 *)(*(int *)(unaff_s8 + 0x18) + 0xfe) = 0;
  *(undefined2 *)(*(int *)(unaff_s8 + 0x18) + 0x100) = 0;
  DAT_801fec18 = DAT_801feac0;
  (*DAT_801feac0)(*(undefined4 *)(unaff_s8 + 0x18),0x30,0x80820,0x606060);
  DAT_801fec18 = DAT_801feac0;
  (*DAT_801feac0)(*(int *)(unaff_s8 + 0x18) + 0xf8,0x30,0x80820,0x606060);
  DAT_801fec18 = DAT_801feac0;
  (*DAT_801feac0)(*(int *)(unaff_s8 + 0x18) + 0x7c,0x30,0x80820,0x606060);
  DAT_1f8003d0 = *(undefined4 *)(DAT_801fec10 + 0x14);
  DAT_1f8003d4 = *(undefined4 *)(DAT_801fec10 + 0x18);
  DAT_1f8003d8 = *(undefined4 *)(DAT_801fec10 + 0x1c);
  DAT_1f8003dc = *(undefined4 *)(DAT_801fec10 + 0x20);
  DAT_801fec18 = DAT_801fea3c;
  (*DAT_801fea3c)(0,3,0,*(int *)(unaff_s8 + 0x18) + 0x44);
  DAT_801fec18 = DAT_801fea3c;
  (*DAT_801fea3c)(0,3,0,*(int *)(unaff_s8 + 0x18) + 0x13c);
  DAT_801fec18 = DAT_801fea3c;
  (*DAT_801fea3c)(0,3,0,*(int *)(unaff_s8 + 0x18) + 0xc0);
  DAT_801fec18 = DAT_801feaa0;
  (*DAT_801feaa0)(3,3,0,&DAT_800c5158);
  DAT_801fec18 = DAT_801feaa0;
  (*DAT_801feaa0)(4,0,0,&DAT_800c5158);
  DAT_800c5124 = DAT_800c5124 | 4;
  DAT_800c51e8 = 0xf;
  DAT_801fec18 = DAT_801febc4;
  (*DAT_801febc4)(0x1e,0,0xfa,0);
  DAT_801fec18 = DAT_801febbc;
  (*DAT_801febbc)(6,0);
  DAT_801fec18 = DAT_801febbc;
  (*DAT_801febbc)(8,0xf);
  DAT_801fec18 = DAT_801febbc;
  (*DAT_801febbc)(6,0x19);
  if (DAT_800c51e8 != 0) {
    DAT_800c51e8 = DAT_800c51e8 + -1;
    DAT_801fec18 = DAT_801fe9e4;
    (*DAT_801fe9e4)(0,DAT_800c5290,DAT_800c5294,0x400);
  }
  *(undefined4 *)(unaff_s8 + 0x18) = DAT_800c51bc;
  if (-0x400 < *(short *)(*(int *)(unaff_s8 + 0x18) + 8)) {
    *(short *)(*(int *)(unaff_s8 + 0x18) + 8) =
         *(short *)(*(int *)(unaff_s8 + 0x18) + 8) - *(short *)(*(int *)(unaff_s8 + 0x18) + 0x70);
    *(short *)(*(int *)(unaff_s8 + 0x18) + 0x70) = *(short *)(*(int *)(unaff_s8 + 0x18) + 0x70) + 8;
    DAT_801fec18 = DAT_801fe960;
    (*DAT_801fe960)(*(int *)(unaff_s8 + 0x18) + 4,*(int *)(unaff_s8 + 0x18) + 0x24);
  }
  *(int *)(unaff_s8 + 0x18) = *(int *)(unaff_s8 + 0x18) + 0xf8;
  if ((*(short *)(*(int *)(unaff_s8 + 0x18) + 6) < 0x100) &&
     (((int)*(short *)(*(int *)(unaff_s8 + 0x18) + 0x70) & 0x8000U) == 0)) {
    *(short *)(*(int *)(unaff_s8 + 0x18) + 6) = *(short *)(*(int *)(unaff_s8 + 0x18) + 6) + 0x20;
    *(short *)(*(int *)(unaff_s8 + 0x18) + 4) =
         *(short *)(*(int *)(unaff_s8 + 0x18) + 4) - *(short *)(*(int *)(unaff_s8 + 0x18) + 0x70);
    *(short *)(*(int *)(unaff_s8 + 0x18) + 0x70) = *(short *)(*(int *)(unaff_s8 + 0x18) + 0x70) + 2;
    DAT_801fec18 = DAT_801fe960;
    (*DAT_801fe960)(*(int *)(unaff_s8 + 0x18) + 4,*(int *)(unaff_s8 + 0x18) + 0x24);
    DAT_801fec18 = DAT_801feb48;
    (*DAT_801feb48)(*(int *)(unaff_s8 + 0x18) + 0x24,*(int *)(unaff_s8 + 0x18) + 0x44);
    if (0xff < *(short *)(*(int *)(unaff_s8 + 0x18) + 6)) {
      *(undefined2 *)(*(int *)(unaff_s8 + 0x18) + 0x70) = 0x8002;
      DAT_1f8003d0 = *(undefined4 *)(DAT_801fec10 + 0x14);
      DAT_1f8003d4 = *(undefined4 *)(DAT_801fec10 + 0x18);
      DAT_1f8003d8 = *(undefined4 *)(DAT_801fec10 + 0x1c);
      DAT_1f8003dc = *(undefined4 *)(DAT_801fec10 + 0x20);
      DAT_801fec18 = DAT_801fea3c;
      (*DAT_801fea3c)(0,3,0,*(int *)(unaff_s8 + 0x18) + 0x44);
      DAT_801fec18 = DAT_801febbc;
      (*DAT_801febbc)(10,0);
      DAT_801fec18 = DAT_801febc0;
      (*DAT_801febc0)(0x14,0xfa,0);
      DAT_801fec18 = DAT_801febc4;
      (*DAT_801febc4)(0x1e,0xfa,0,0x14);
    }
  }
  return;
}

// caseD_1 @ 80123428
void switchD_8012308c::caseD_1(void)

{
  int unaff_s8;
  
  if (DAT_800c51e8 != 0) {
    DAT_800c51e8 = DAT_800c51e8 + -1;
    DAT_801fec18 = DAT_801fe9e4;
    (*DAT_801fe9e4)(0,DAT_800c5290,DAT_800c5294,0x400);
  }
  *(undefined4 *)(unaff_s8 + 0x18) = DAT_800c51bc;
  if (-0x400 < *(short *)(*(int *)(unaff_s8 + 0x18) + 8)) {
    *(short *)(*(int *)(unaff_s8 + 0x18) + 8) =
         *(short *)(*(int *)(unaff_s8 + 0x18) + 8) - *(short *)(*(int *)(unaff_s8 + 0x18) + 0x70);
    *(short *)(*(int *)(unaff_s8 + 0x18) + 0x70) = *(short *)(*(int *)(unaff_s8 + 0x18) + 0x70) + 8;
    DAT_801fec18 = DAT_801fe960;
    (*DAT_801fe960)(*(int *)(unaff_s8 + 0x18) + 4,*(int *)(unaff_s8 + 0x18) + 0x24);
  }
  *(int *)(unaff_s8 + 0x18) = *(int *)(unaff_s8 + 0x18) + 0xf8;
  if ((*(short *)(*(int *)(unaff_s8 + 0x18) + 6) < 0x100) &&
     (((int)*(short *)(*(int *)(unaff_s8 + 0x18) + 0x70) & 0x8000U) == 0)) {
    *(short *)(*(int *)(unaff_s8 + 0x18) + 6) = *(short *)(*(int *)(unaff_s8 + 0x18) + 6) + 0x20;
    *(short *)(*(int *)(unaff_s8 + 0x18) + 4) =
         *(short *)(*(int *)(unaff_s8 + 0x18) + 4) - *(short *)(*(int *)(unaff_s8 + 0x18) + 0x70);
    *(short *)(*(int *)(unaff_s8 + 0x18) + 0x70) = *(short *)(*(int *)(unaff_s8 + 0x18) + 0x70) + 2;
    DAT_801fec18 = DAT_801fe960;
    (*DAT_801fe960)(*(int *)(unaff_s8 + 0x18) + 4,*(int *)(unaff_s8 + 0x18) + 0x24);
    DAT_801fec18 = DAT_801feb48;
    (*DAT_801feb48)(*(int *)(unaff_s8 + 0x18) + 0x24,*(int *)(unaff_s8 + 0x18) + 0x44);
    if (0xff < *(short *)(*(int *)(unaff_s8 + 0x18) + 6)) {
      *(undefined2 *)(*(int *)(unaff_s8 + 0x18) + 0x70) = 0x8002;
      DAT_1f8003d0 = *(undefined4 *)(DAT_801fec10 + 0x14);
      DAT_1f8003d4 = *(undefined4 *)(DAT_801fec10 + 0x18);
      DAT_1f8003d8 = *(undefined4 *)(DAT_801fec10 + 0x1c);
      DAT_1f8003dc = *(undefined4 *)(DAT_801fec10 + 0x20);
      DAT_801fec18 = DAT_801fea3c;
      (*DAT_801fea3c)(0,3,0,*(int *)(unaff_s8 + 0x18) + 0x44);
      DAT_801fec18 = DAT_801febbc;
      (*DAT_801febbc)(10,0);
      DAT_801fec18 = DAT_801febc0;
      (*DAT_801febc0)(0x14,0xfa,0);
      DAT_801fec18 = DAT_801febc4;
      (*DAT_801febc4)(0x1e,0xfa,0,0x14);
    }
  }
  return;
}

// caseD_2 @ 80123748
void switchD_8012308c::caseD_2(void)

{
  int unaff_s8;
  undefined4 *puStack00000010;
  undefined4 uStack00000014;
  
  *(undefined4 *)(unaff_s8 + 0x18) = DAT_800c51bc;
  *(undefined2 *)(*(int *)(unaff_s8 + 0x18) + 0x70) = 0x8002;
  DAT_800c51aa._1_1_ = 3;
  DAT_800c51e2 = 0;
  DAT_800c51e3 = 0;
  DAT_800c51e1 = 0;
  DAT_800c51b0 = 0xf;
  DAT_1f8003d0 = *(undefined4 *)(DAT_801fec10 + 0x14);
  DAT_1f8003d4 = *(undefined4 *)(DAT_801fec10 + 0x18);
  DAT_1f8003d8 = *(undefined4 *)(DAT_801fec10 + 0x1c);
  DAT_1f8003dc = *(undefined4 *)(DAT_801fec10 + 0x20);
  DAT_801fec18 = DAT_801fea3c;
  puStack00000010 = &DAT_1f8003d0;
  uStack00000014 = 0;
  (*DAT_801fea3c)(0,3,0,*(int *)(unaff_s8 + 0x18) + 0x13c);
  DAT_1f8003d4 = 500;
  DAT_801fec18 = DAT_801fea3c;
  puStack00000010 = &DAT_1f8003d0;
  uStack00000014 = 0;
  (*DAT_801fea3c)(0,3,0,*(int *)(unaff_s8 + 0x18) + 0x44);
  DAT_801fec18 = DAT_801fe9e4;
  (*DAT_801fe9e4)(0,DAT_800c51b4,DAT_800c51b8,0x100);
  return;
}

// caseD_3 @ 80123864
void switchD_8012308c::caseD_3(void)

{
  DAT_801fec18 = DAT_801fe9e4;
  (*DAT_801fe9e4)(0,DAT_800c51b4,DAT_800c51b8,0x100);
  return;
}

// caseD_4 @ 8012389c
void switchD_8012308c::caseD_4(void)

{
  int iVar1;
  
  DAT_800c51aa._1_1_ = 5;
  DAT_800c51e2 = 0;
  DAT_800c51e3 = 0;
  DAT_800c51b0 = 3;
  DAT_801fec18 = DAT_801fe9e4;
  iVar1 = (*DAT_801fe9e4)(0,DAT_800c5290,DAT_800c5294,0x400);
  if (iVar1 != 0) {
    DAT_800c51aa._1_1_ = 6;
    DAT_800c51e3 = 0;
    DAT_800c51e1 = 0;
    DAT_800c51b0 = 3;
  }
  return;
}

// caseD_5 @ 801238c4
void switchD_8012308c::caseD_5(void)

{
  int iVar1;
  
  DAT_801fec18 = DAT_801fe9e4;
  iVar1 = (*DAT_801fe9e4)(0,DAT_800c5290,DAT_800c5294,0x400);
  if (iVar1 != 0) {
    DAT_800c51aa._1_1_ = 6;
    DAT_800c51e3 = 0;
    DAT_800c51e1 = 0;
    DAT_800c51b0 = 3;
  }
  return;
}

// caseD_6 @ 8012392c
void switchD_8012308c::caseD_6(void)

{
  DAT_801fec18 = DAT_801fe9e4;
  (*DAT_801fe9e4)(0,DAT_800c51b4,DAT_800c51b8,0x400);
  return;
}

// Plant42_TentacleGrab0 @ 801239d8
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [function] Scripted tentacle attack, phase 0: three-slot table at 0x80133968; spawns effect
   billboards at the four tentacle joints. No PC counterpart (residual uncertainty). */

void Plant42_TentacleGrab0(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  char cVar6;
  
  switch(_DAT_800c51a8 >> 0x18) {
  case 0:
    _DAT_800c51a8 = CONCAT13(1,_DAT_800c51a8);
    DAT_800c51e2 = 0;
    DAT_800c51e3 = 0;
    DAT_800c51e1 = 6;
    DAT_800c51b0 = 4;
    DAT_800c51e6 = 1000;
    DAT_801fec18 = DAT_801feaa0;
    (*DAT_801feaa0)(3,2,0,&DAT_800c5158);
    DAT_801fec18 = DAT_801febc0;
    (*DAT_801febc0)(10,0xfa,0);
    DAT_801fec18 = DAT_801febc4;
    (*DAT_801febc4)(10,0xfa,0,10);
  case 1:
    DAT_800c51e6 = DAT_800c51e6 + (ushort)DAT_800c51e2 * -0xf;
    DAT_801fec18 = DAT_801fe9e4;
    cVar6 = (*DAT_801fe9e4)(0,DAT_800c5290,DAT_800c5294,0x400);
    _DAT_800c51a8 = CONCAT13(DAT_800c51aa._1_1_ + cVar6,_DAT_800c51a8);
    DAT_801fec18 = DAT_801fea20;
    (*DAT_801fea20)(0x800);
    uVar4 = DAT_800c5164;
    uVar3 = DAT_800c5160;
    uVar2 = DAT_800c515c;
    uVar1 = DAT_800c5158;
    DAT_801fec18 = DAT_801fe9f8;
    _DAT_1f800000 = (*DAT_801fe9f8)(&DAT_800c5158,*(undefined2 *)(DAT_800c5128 + 10));
    DAT_800c5158 = uVar1;
    DAT_800c515c = uVar2;
    DAT_800c5160 = uVar3;
    DAT_800c5164 = uVar4;
    if (_DAT_1f800000 != 0) {
      _DAT_800c51a8 = CONCAT13(5,_DAT_800c51a8);
    }
    break;
  case 2:
    _DAT_800c51a8 = CONCAT13(3,_DAT_800c51a8);
    DAT_800c51e3 = 0;
    DAT_800c51e1 = 7;
    DAT_800c51b0 = 3;
    DAT_801fec18 = DAT_801feaa0;
    (*DAT_801feaa0)(2,0x1d,0,&DAT_800c5158);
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
    _DAT_800c51a8 = CONCAT13(DAT_800c51aa._1_1_ + cVar6,_DAT_800c51a8);
    DAT_801fec18 = DAT_801fea20;
    (*DAT_801fea20)(0x800);
    DAT_800c51e6 = DAT_800c51e6 + -0xf;
    if (DAT_800c51e6 < 0) {
      DAT_800c51e6 = 0;
    }
    break;
  case 4:
    _DAT_800c51a8 = 1;
    DAT_800c51ae = 0;
    break;
  case 5:
    _DAT_800c51a8 = CONCAT13(6,_DAT_800c51a8);
    DAT_800c51e2 = 0;
    DAT_800c51e3 = 0;
    DAT_800c51e1 = 4;
    DAT_800c51b0 = 3;
    DAT_801fec18 = DAT_801feaa0;
    (*DAT_801feaa0)(2,0x1a,0,&DAT_800c5158);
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
    DAT_801fec18 = DAT_801febc0;
    (*DAT_801febc0)(5,0xfa,0);
    DAT_801fec18 = DAT_801febc4;
    (*DAT_801febc4)(0x1e,0xfa,0,5);
  case 6:
    DAT_801fec18 = DAT_801fe9e4;
    cVar6 = (*DAT_801fe9e4)(0,DAT_800c5290,DAT_800c5294,0x400);
    _DAT_800c51a8 = CONCAT13(DAT_800c51aa._1_1_ + cVar6,_DAT_800c51a8);
    break;
  case 7:
    _DAT_800c51a8 = CONCAT13(8,_DAT_800c51a8);
    DAT_800c51e3 = 0;
    DAT_800c51e1 = 5;
    DAT_800c51b0 = 3;
  case 8:
    DAT_801fec18 = DAT_801fe9e4;
    cVar6 = (*DAT_801fe9e4)(0,DAT_800c5290,DAT_800c5294,0x400);
    _DAT_800c51a8 = CONCAT13(DAT_800c51aa._1_1_ + cVar6,_DAT_800c51a8);
    break;
  case 9:
    _DAT_800c51a8 = CONCAT13(10,_DAT_800c51a8);
    DAT_800c51e3 = 0;
    DAT_800c51e1 = 4;
    DAT_800c51b0 = 3;
  case 10:
    DAT_801fec18 = DAT_801fe9e4;
    cVar6 = (*DAT_801fe9e4)(1,DAT_800c5280,DAT_800c5284,0x400);
    _DAT_800c51a8 = CONCAT13(DAT_800c51aa._1_1_ + cVar6,_DAT_800c51a8);
    break;
  case 0xb:
    _DAT_800c51a8 = 1;
    DAT_800c51ae = 0;
    DAT_800c5124 = DAT_800c5124 & 0xfd;
  }
  return;
}

// caseD_0 @ 80123a24
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void switchD_80123a1c::caseD_0(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  char cVar4;
  int unaff_s8;
  
  DAT_800c51aa._1_1_ = '\x01';
  DAT_800c51e2 = 0;
  DAT_800c51e3 = 0;
  DAT_800c51e1 = 6;
  DAT_800c51b0 = 4;
  DAT_800c51e6 = 1000;
  DAT_801fec18 = DAT_801feaa0;
  (*DAT_801feaa0)(3,2,0,&DAT_800c5158);
  DAT_801fec18 = DAT_801febc0;
  (*DAT_801febc0)(10,0xfa,0);
  DAT_801fec18 = DAT_801febc4;
  (*DAT_801febc4)(10,0xfa,0,10);
  DAT_800c51e6 = DAT_800c51e6 + (ushort)DAT_800c51e2 * -0xf;
  DAT_801fec18 = DAT_801fe9e4;
  cVar4 = (*DAT_801fe9e4)(0,DAT_800c5290,DAT_800c5294,0x400);
  DAT_800c51aa._1_1_ = DAT_800c51aa._1_1_ + cVar4;
  DAT_801fec18 = DAT_801fea20;
  (*DAT_801fea20)(0x800);
  uVar3 = DAT_800c5164;
  uVar2 = DAT_800c5160;
  uVar1 = DAT_800c515c;
  *(undefined4 *)(unaff_s8 + 0x20) = DAT_800c5158;
  *(undefined4 *)(unaff_s8 + 0x24) = uVar1;
  *(undefined4 *)(unaff_s8 + 0x28) = uVar2;
  *(undefined4 *)(unaff_s8 + 0x2c) = uVar3;
  DAT_801fec18 = DAT_801fe9f8;
  _DAT_1f800000 = (*DAT_801fe9f8)(&DAT_800c5158,*(undefined2 *)(DAT_800c5128 + 10));
  DAT_800c5158 = *(undefined4 *)(unaff_s8 + 0x20);
  DAT_800c515c = *(undefined4 *)(unaff_s8 + 0x24);
  DAT_800c5160 = *(undefined4 *)(unaff_s8 + 0x28);
  DAT_800c5164 = *(undefined4 *)(unaff_s8 + 0x2c);
  if (_DAT_1f800000 != 0) {
    DAT_800c51aa._1_1_ = '\x05';
  }
  return;
}

// caseD_1 @ 80123adc
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void switchD_80123a1c::caseD_1(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  char cVar4;
  int unaff_s8;
  
  DAT_800c51e6 = DAT_800c51e6 + (ushort)DAT_800c51e2 * -0xf;
  DAT_801fec18 = DAT_801fe9e4;
  cVar4 = (*DAT_801fe9e4)(0,DAT_800c5290,DAT_800c5294,0x400);
  DAT_800c51aa._1_1_ = DAT_800c51aa._1_1_ + cVar4;
  DAT_801fec18 = DAT_801fea20;
  (*DAT_801fea20)(0x800);
  uVar3 = DAT_800c5164;
  uVar2 = DAT_800c5160;
  uVar1 = DAT_800c515c;
  *(undefined4 *)(unaff_s8 + 0x20) = DAT_800c5158;
  *(undefined4 *)(unaff_s8 + 0x24) = uVar1;
  *(undefined4 *)(unaff_s8 + 0x28) = uVar2;
  *(undefined4 *)(unaff_s8 + 0x2c) = uVar3;
  DAT_801fec18 = DAT_801fe9f8;
  _DAT_1f800000 = (*DAT_801fe9f8)(&DAT_800c5158,*(undefined2 *)(DAT_800c5128 + 10));
  DAT_800c5158 = *(undefined4 *)(unaff_s8 + 0x20);
  DAT_800c515c = *(undefined4 *)(unaff_s8 + 0x24);
  DAT_800c5160 = *(undefined4 *)(unaff_s8 + 0x28);
  DAT_800c5164 = *(undefined4 *)(unaff_s8 + 0x2c);
  if (_DAT_1f800000 != 0) {
    DAT_800c51aa._1_1_ = '\x05';
  }
  return;
}

// caseD_2 @ 80123c28
void switchD_80123a1c::caseD_2(void)

{
  char cVar1;
  int unaff_s8;
  
  DAT_800c51aa._1_1_ = '\x03';
  DAT_800c51e3 = 0;
  DAT_800c51e1 = 7;
  DAT_800c51b0 = 3;
  DAT_801fec18 = DAT_801feaa0;
  (*DAT_801feaa0)(2,0x1d,0,&DAT_800c5158);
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
  DAT_800c51aa._1_1_ = DAT_800c51aa._1_1_ + cVar1;
  DAT_801fec18 = DAT_801fea20;
  (*DAT_801fea20)(0x800);
  DAT_800c51e6 = DAT_800c51e6 + -0xf;
  if (DAT_800c51e6 < 0) {
    DAT_800c51e6 = 0;
  }
  return;
}

// caseD_3 @ 80123c80
void switchD_80123a1c::caseD_3(void)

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
  DAT_800c51aa._1_1_ = DAT_800c51aa._1_1_ + cVar1;
  DAT_801fec18 = DAT_801fea20;
  (*DAT_801fea20)(0x800);
  DAT_800c51e6 = DAT_800c51e6 + -0xf;
  if (DAT_800c51e6 < 0) {
    DAT_800c51e6 = 0;
  }
  return;
}

// caseD_4 @ 80123e28
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void switchD_80123a1c::caseD_4(void)

{
  _DAT_800c51a8 = 1;
  DAT_800c51ae = 0;
  return;
}

// caseD_5 @ 80123e44
void switchD_80123a1c::caseD_5(void)

{
  char cVar1;
  int unaff_s8;
  
  DAT_800c51aa._1_1_ = '\x06';
  DAT_800c51e2 = 0;
  DAT_800c51e3 = 0;
  DAT_800c51e1 = 4;
  DAT_800c51b0 = 3;
  DAT_801fec18 = DAT_801feaa0;
  (*DAT_801feaa0)(2,0x1a,0,&DAT_800c5158);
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
  DAT_801fec18 = DAT_801febc0;
  (*DAT_801febc0)(5,0xfa,0);
  DAT_801fec18 = DAT_801febc4;
  (*DAT_801febc4)(0x1e,0xfa,0,5);
  DAT_801fec18 = DAT_801fe9e4;
  cVar1 = (*DAT_801fe9e4)(0,DAT_800c5290,DAT_800c5294,0x400);
  DAT_800c51aa._1_1_ = DAT_800c51aa._1_1_ + cVar1;
  return;
}

// caseD_6 @ 801240d4
void switchD_80123a1c::caseD_6(void)

{
  char cVar1;
  
  DAT_801fec18 = DAT_801fe9e4;
  cVar1 = (*DAT_801fe9e4)(0,DAT_800c5290,DAT_800c5294,0x400);
  DAT_800c51aa._1_1_ = DAT_800c51aa._1_1_ + cVar1;
  return;
}

// caseD_7 @ 80124124
void switchD_80123a1c::caseD_7(void)

{
  char cVar1;
  
  DAT_800c51aa._1_1_ = '\b';
  DAT_800c51e3 = 0;
  DAT_800c51e1 = 5;
  DAT_800c51b0 = 3;
  DAT_801fec18 = DAT_801fe9e4;
  cVar1 = (*DAT_801fe9e4)(0,DAT_800c5290,DAT_800c5294,0x400);
  DAT_800c51aa._1_1_ = DAT_800c51aa._1_1_ + cVar1;
  return;
}

// caseD_8 @ 80124150
void switchD_80123a1c::caseD_8(void)

{
  char cVar1;
  
  DAT_801fec18 = DAT_801fe9e4;
  cVar1 = (*DAT_801fe9e4)(0,DAT_800c5290,DAT_800c5294,0x400);
  DAT_800c51aa._1_1_ = DAT_800c51aa._1_1_ + cVar1;
  return;
}

// caseD_9 @ 801241a0
void switchD_80123a1c::caseD_9(void)

{
  char cVar1;
  
  DAT_800c51aa._1_1_ = '\n';
  DAT_800c51e3 = 0;
  DAT_800c51e1 = 4;
  DAT_800c51b0 = 3;
  DAT_801fec18 = DAT_801fe9e4;
  cVar1 = (*DAT_801fe9e4)(1,DAT_800c5280,DAT_800c5284,0x400);
  DAT_800c51aa._1_1_ = DAT_800c51aa._1_1_ + cVar1;
  return;
}

// caseD_a @ 801241cc
void switchD_80123a1c::caseD_a(void)

{
  char cVar1;
  
  DAT_801fec18 = DAT_801fe9e4;
  cVar1 = (*DAT_801fe9e4)(1,DAT_800c5280,DAT_800c5284,0x400);
  DAT_800c51aa._1_1_ = DAT_800c51aa._1_1_ + cVar1;
  return;
}

// caseD_b @ 8012421c
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void switchD_80123a1c::caseD_b(void)

{
  _DAT_800c51a8 = 1;
  DAT_800c51ae = 0;
  DAT_800c5124 = DAT_800c5124 & 0xfd;
  return;
}

// Plant42_TentacleGrab1 @ 80124260
/* [function] Scripted tentacle attack, phase 1: three-slot table at 0x80133968, second phase. No PC
   counterpart (residual uncertainty). */

void Plant42_TentacleGrab1(void)

{
  int iVar1;
  char cVar2;
  
  iVar1 = DAT_800c51bc;
  switch(DAT_800c51aa._1_1_) {
  case '\0':
    DAT_800c51aa._1_1_ = '\x01';
    DAT_800c51e2 = '\0';
    DAT_800c51e3 = 0;
    DAT_800c51e1 = 0;
    DAT_800c51b0 = 3;
    DAT_801fec18 = DAT_801febc0;
    (*DAT_801febc0)(10,0x78,0);
    DAT_801fec18 = DAT_801febc0;
    (*DAT_801febc0)(0x14,0x78,0x14);
  case '\x01':
    DAT_801fec18 = DAT_801fe9e4;
    cVar2 = (*DAT_801fe9e4)(0,DAT_800c5290,DAT_800c5294,0x400);
    DAT_800c51aa._1_1_ = DAT_800c51aa._1_1_ + cVar2;
    break;
  case '\x02':
    DAT_800c51aa._1_1_ = '\x03';
    DAT_800c51e3 = 0;
    DAT_800c51e1 = 1;
    DAT_800c51b0 = 3;
  case '\x03':
    DAT_801fec18 = DAT_801fe9e4;
    (*DAT_801fe9e4)(0,DAT_800c5290,DAT_800c5294,0x400);
    if (DAT_800c51e2 == '\0') {
      DAT_801fec18 = DAT_801febc0;
      (*DAT_801febc0)(10,0x96,0);
    }
    break;
  case '\x04':
    DAT_800c51aa._1_1_ = '\x05';
    DAT_800c51e2 = '\0';
    DAT_800c51e3 = 0;
    DAT_800c51e1 = 2;
    DAT_800c51b0 = 3;
  case '\x05':
    DAT_801fec18 = DAT_801fe9e4;
    (*DAT_801fe9e4)(0,DAT_800c5290,DAT_800c5294,0x400);
    if (DAT_800c51e2 == '\0') {
      DAT_801fec18 = DAT_801febc0;
      (*DAT_801febc0)(10,200,0);
      DAT_801fec18 = DAT_801febbc;
      (*DAT_801febbc)(0x14,0);
      DAT_801fec18 = DAT_801febc0;
      (*DAT_801febc0)(10,0x78,10);
    }
    break;
  case '\x06':
    *(byte *)(DAT_800c51bc + 0xf8) = *(byte *)(DAT_800c51bc + 0xf8) | 0xc;
    DAT_800c51aa._1_1_ = '\a';
    DAT_1f8003d0 = *(undefined4 *)(DAT_801fec10 + 0x14);
    DAT_1f8003d4 = *(undefined4 *)(DAT_801fec10 + 0x18);
    DAT_1f8003d8 = *(undefined4 *)(DAT_801fec10 + 0x1c);
    DAT_1f8003dc = *(undefined4 *)(DAT_801fec10 + 0x20);
    DAT_801fec18 = DAT_801fea3c;
    (*DAT_801fea3c)(0,3,0,iVar1 + 0x13c,&DAT_1f8003d0,0);
    DAT_801fec18 = DAT_801fea3c;
    (*DAT_801fea3c)(0,0,0,0,iVar1 + 0x58,0);
    DAT_801fec18 = DAT_801feac0;
    (*DAT_801feac0)(iVar1 + 0xf8,0x30,0x80820,0x606060);
    DAT_801fec18 = DAT_801feac0;
    (*DAT_801feac0)(iVar1 + 0xf8,0x30,0x80820,0x606060);
  }
  return;
}

// caseD_0 @ 801242ac
void switchD_801242a4::caseD_0(void)

{
  char cVar1;
  
  DAT_800c51aa._1_1_ = '\x01';
  DAT_800c51e2 = 0;
  DAT_800c51e3 = 0;
  DAT_800c51e1 = 0;
  DAT_800c51b0 = 3;
  DAT_801fec18 = DAT_801febc0;
  (*DAT_801febc0)(10,0x78,0);
  DAT_801fec18 = DAT_801febc0;
  (*DAT_801febc0)(0x14,0x78,0x14);
  DAT_801fec18 = DAT_801fe9e4;
  cVar1 = (*DAT_801fe9e4)(0,DAT_800c5290,DAT_800c5294,0x400);
  DAT_800c51aa._1_1_ = DAT_800c51aa._1_1_ + cVar1;
  return;
}

// caseD_1 @ 80124324
void switchD_801242a4::caseD_1(void)

{
  char cVar1;
  
  DAT_801fec18 = DAT_801fe9e4;
  cVar1 = (*DAT_801fe9e4)(0,DAT_800c5290,DAT_800c5294,0x400);
  DAT_800c51aa._1_1_ = DAT_800c51aa._1_1_ + cVar1;
  return;
}

// caseD_2 @ 80124374
void switchD_801242a4::caseD_2(void)

{
  DAT_800c51aa._1_1_ = 3;
  DAT_800c51e3 = 0;
  DAT_800c51e1 = 1;
  DAT_800c51b0 = 3;
  DAT_801fec18 = DAT_801fe9e4;
  (*DAT_801fe9e4)(0,DAT_800c5290,DAT_800c5294,0x400);
  if (DAT_800c51e2 == '\0') {
    DAT_801fec18 = DAT_801febc0;
    (*DAT_801febc0)(10,0x96,0);
  }
  return;
}

// caseD_3 @ 801243a0
void switchD_801242a4::caseD_3(void)

{
  DAT_801fec18 = DAT_801fe9e4;
  (*DAT_801fe9e4)(0,DAT_800c5290,DAT_800c5294,0x400);
  if (DAT_800c51e2 == '\0') {
    DAT_801fec18 = DAT_801febc0;
    (*DAT_801febc0)(10,0x96,0);
  }
  return;
}

// caseD_4 @ 80124410
void switchD_801242a4::caseD_4(void)

{
  DAT_800c51aa._1_1_ = 5;
  DAT_800c51e2 = '\0';
  DAT_800c51e3 = 0;
  DAT_800c51e1 = 2;
  DAT_800c51b0 = 3;
  DAT_801fec18 = DAT_801fe9e4;
  (*DAT_801fe9e4)(0,DAT_800c5290,DAT_800c5294,0x400);
  if (DAT_800c51e2 == '\0') {
    DAT_801fec18 = DAT_801febc0;
    (*DAT_801febc0)(10,200,0);
    DAT_801fec18 = DAT_801febbc;
    (*DAT_801febbc)(0x14,0);
    DAT_801fec18 = DAT_801febc0;
    (*DAT_801febc0)(10,0x78,10);
  }
  return;
}

// caseD_5 @ 80124444
void switchD_801242a4::caseD_5(void)

{
  DAT_801fec18 = DAT_801fe9e4;
  (*DAT_801fe9e4)(0,DAT_800c5290,DAT_800c5294,0x400);
  if (DAT_800c51e2 == '\0') {
    DAT_801fec18 = DAT_801febc0;
    (*DAT_801febc0)(10,200,0);
    DAT_801fec18 = DAT_801febbc;
    (*DAT_801febbc)(0x14,0);
    DAT_801fec18 = DAT_801febc0;
    (*DAT_801febc0)(10,0x78,10);
  }
  return;
}

// caseD_6 @ 801244f8
void switchD_801242a4::caseD_6(void)

{
  int unaff_s8;
  undefined4 *puStack00000010;
  undefined4 uStack00000014;
  
  *(undefined4 *)(unaff_s8 + 0x18) = DAT_800c51bc;
  *(byte *)(*(int *)(unaff_s8 + 0x18) + 0xf8) = *(byte *)(*(int *)(unaff_s8 + 0x18) + 0xf8) | 0xc;
  DAT_800c51aa._1_1_ = 7;
  DAT_1f8003d0 = *(undefined4 *)(DAT_801fec10 + 0x14);
  DAT_1f8003d4 = *(undefined4 *)(DAT_801fec10 + 0x18);
  DAT_1f8003d8 = *(undefined4 *)(DAT_801fec10 + 0x1c);
  DAT_1f8003dc = *(undefined4 *)(DAT_801fec10 + 0x20);
  DAT_801fec18 = DAT_801fea3c;
  puStack00000010 = &DAT_1f8003d0;
  uStack00000014 = 0;
  (*DAT_801fea3c)(0,3,0,*(int *)(unaff_s8 + 0x18) + 0x13c);
  DAT_801fec18 = DAT_801fea3c;
  puStack00000010 = (undefined4 *)(*(int *)(unaff_s8 + 0x18) + 0x58);
  uStack00000014 = 0;
  (*DAT_801fea3c)(0,0,0,0);
  DAT_801fec18 = DAT_801feac0;
  (*DAT_801feac0)(*(int *)(unaff_s8 + 0x18) + 0xf8,0x30,0x80820,0x606060);
  DAT_801fec18 = DAT_801feac0;
  (*DAT_801feac0)(*(int *)(unaff_s8 + 0x18) + 0xf8,0x30,0x80820,0x606060);
  return;
}

// Plant42_TentacleGrab2 @ 80124690
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [function] Scripted tentacle attack, phase 2: three-slot table at 0x80133968, third phase. No PC
   counterpart (residual uncertainty). */

void Plant42_TentacleGrab2(void)

{
  short sVar1;
  char cVar2;
  int iVar3;
  
  sVar1 = DAT_800c51e8;
  switch(DAT_800c51aa._1_1_) {
  case '\0':
    DAT_800c51aa = CONCAT11(1,(undefined1)DAT_800c51aa);
    DAT_800c51e2 = 0;
    DAT_800c51e3 = 0;
    DAT_800c51e1 = 3;
    if (DAT_800c51ac < 0) {
      DAT_801fec18 = DAT_801feaa0;
      (*DAT_801feaa0)(3,3,0,&DAT_800c5158);
    }
    DAT_801fec18 = DAT_801febbc;
    (*DAT_801febbc)(10,0);
    DAT_801fec18 = DAT_801febc0;
    (*DAT_801febc0)(10,0xfa,0);
    DAT_801fec18 = DAT_801febc4;
    (*DAT_801febc4)(0x1e,0xfa,0,10);
  case '\x01':
    iVar3 = DAT_800c51bc;
    if (DAT_800c51e2 == 1) {
      DAT_1f8003d0 = *(undefined4 *)(DAT_801fec10 + 0x14);
      DAT_1f8003d4 = *(undefined4 *)(DAT_801fec10 + 0x18);
      DAT_1f8003d8 = *(undefined4 *)(DAT_801fec10 + 0x1c);
      DAT_1f8003dc = *(undefined4 *)(DAT_801fec10 + 0x20);
      DAT_801fec18 = DAT_801fea3c;
      (*DAT_801fea3c)(9,0x11,0,DAT_800c51bc + 0x234,&DAT_1f8003d0,0);
      DAT_801fec18 = DAT_801fea3c;
      (*DAT_801fea3c)(9,0x11,0,iVar3 + 0x3a8,&DAT_1f8003d0,0);
      DAT_801fec18 = DAT_801fea3c;
      (*DAT_801fea3c)(9,0x11,0,iVar3 + 0x44,&DAT_1f8003d0,0);
      DAT_801fec18 = DAT_801fea3c;
      (*DAT_801fea3c)(9,0x11,0,iVar3 + 0x13c,&DAT_1f8003d0,0);
    }
    if (DAT_800c51e2 == 0xc) {
      DAT_800c51aa = CONCAT11(2,(undefined1)DAT_800c51aa);
      DAT_800c51e8 = 0x5a;
      if (DAT_800c51ac < 0) {
        DAT_800c51aa = CONCAT11(8,(undefined1)DAT_800c51aa);
      }
    }
    DAT_801fec18 = DAT_801fe9e4;
    (*DAT_801fe9e4)(0,DAT_800c5290,DAT_800c5294,0x400);
    break;
  case '\x02':
    DAT_801fec18 = DAT_801fea38;
    iVar3 = (*DAT_801fea38)();
    if (iVar3 == 0) {
      DAT_800c51e8 = sVar1 + -1;
    }
    else {
      DAT_800c51e8 = sVar1 + -4;
    }
    if (DAT_800c51e8 < 0) {
      DAT_800c51aa = CONCAT11(3,(undefined1)DAT_800c51aa);
    }
    break;
  case '\x03':
    DAT_801fec18 = DAT_801fe9e4;
    cVar2 = (*DAT_801fe9e4)(0,DAT_800c5290,DAT_800c5294,0x400);
    DAT_800c51aa = CONCAT11(DAT_800c51aa._1_1_ + cVar2,(undefined1)DAT_800c51aa);
    break;
  case '\x04':
    DAT_800c51aa = 0x700;
    break;
  case '\x05':
    DAT_800c51aa = CONCAT11(6,(undefined1)DAT_800c51aa);
    DAT_800c51e2 = 0;
    DAT_800c51e3 = 0;
    DAT_800c51e1 = 3;
    DAT_800c51e8 = 0;
    DAT_800c51e6 = 500;
    DAT_800c51b0 = 7;
    DAT_801fec18 = DAT_801feaa0;
    (*DAT_801feaa0)(3,1,0,&DAT_800c5158);
    DAT_801fec18 = DAT_801feaa0;
    (*DAT_801feaa0)(2,0x19,0,&DAT_800c5158);
    DAT_801fec18 = DAT_801febc0;
    (*DAT_801febc0)(10,0xfa,0);
    DAT_801fec18 = DAT_801febc4;
    (*DAT_801febc4)(0x1e,0xfa,0,10);
  case '\x06':
    iVar3 = DAT_800c51bc;
    if ((DAT_800c51e2 == 5) || (DAT_800c51e2 == 7)) {
      DAT_1f8003d0 = *(undefined4 *)(DAT_801fec10 + 0x14);
      DAT_1f8003d4 = *(undefined4 *)(DAT_801fec10 + 0x18);
      DAT_1f8003d8 = *(undefined4 *)(DAT_801fec10 + 0x1c);
      DAT_1f8003dc = *(undefined4 *)(DAT_801fec10 + 0x20);
      DAT_801fec18 = DAT_801fea3c;
      (*DAT_801fea3c)(9,0x11,0,DAT_800c51bc + 0x2b0,&DAT_1f8003d0,0);
      DAT_801fec18 = DAT_801fea3c;
      (*DAT_801fea3c)(9,0x11,0,iVar3 + 0x424,&DAT_1f8003d0,0);
      DAT_801fec18 = DAT_801fea3c;
      (*DAT_801fea3c)(9,0x11,0,iVar3 + 0x44,&DAT_1f8003d0,0);
      DAT_801fec18 = DAT_801fea3c;
      (*DAT_801fea3c)(9,0x11,0,iVar3 + 0x13c,&DAT_1f8003d0,0);
    }
    DAT_801fec18 = DAT_801fe9e4;
    cVar2 = (*DAT_801fe9e4)(0,DAT_800c5290,DAT_800c5294,0x200);
    DAT_800c51aa = CONCAT11(DAT_800c51aa._1_1_ + cVar2,(undefined1)DAT_800c51aa);
    if (DAT_800c51e2 < 0xf) {
      _DAT_1f800000 = (int)DAT_800c5198;
      DAT_800c5198 = DAT_801338b8;
      DAT_801fec18 = DAT_801fea20;
      (*DAT_801fea20)(0);
      DAT_800c5198 = DAT_1f800000;
      DAT_800c51e6 = DAT_800c51e6 + DAT_800c51e8 * -5;
      DAT_800c51e8 = DAT_800c51e8 + 1;
    }
    break;
  case '\a':
    DAT_800c51aa = 0x700;
  }
  return;
}

// caseD_0 @ 801246e0
void switchD_801246d8::caseD_0(void)

{
  int unaff_s8;
  
  DAT_800c51aa._1_1_ = 1;
  DAT_800c51e2 = '\0';
  DAT_800c51e3 = 0;
  DAT_800c51e1 = 3;
  if (DAT_800c51ac < 0) {
    DAT_801fec18 = DAT_801feaa0;
    (*DAT_801feaa0)(3,3,0,&DAT_800c5158);
  }
  DAT_801fec18 = DAT_801febbc;
  (*DAT_801febbc)(10,0);
  DAT_801fec18 = DAT_801febc0;
  (*DAT_801febc0)(10,0xfa,0);
  DAT_801fec18 = DAT_801febc4;
  (*DAT_801febc4)(0x1e,0xfa,0,10);
  if (DAT_800c51e2 == '\x01') {
    *(undefined4 *)(unaff_s8 + 0x18) = DAT_800c51bc;
    DAT_1f8003d0 = *(undefined4 *)(DAT_801fec10 + 0x14);
    DAT_1f8003d4 = *(undefined4 *)(DAT_801fec10 + 0x18);
    DAT_1f8003d8 = *(undefined4 *)(DAT_801fec10 + 0x1c);
    DAT_1f8003dc = *(undefined4 *)(DAT_801fec10 + 0x20);
    DAT_801fec18 = DAT_801fea3c;
    (*DAT_801fea3c)(9,0x11,0,*(int *)(unaff_s8 + 0x18) + 0x234);
    DAT_801fec18 = DAT_801fea3c;
    (*DAT_801fea3c)(9,0x11,0,*(int *)(unaff_s8 + 0x18) + 0x3a8);
    DAT_801fec18 = DAT_801fea3c;
    (*DAT_801fea3c)(9,0x11,0,*(int *)(unaff_s8 + 0x18) + 0x44);
    DAT_801fec18 = DAT_801fea3c;
    (*DAT_801fea3c)(9,0x11,0,*(int *)(unaff_s8 + 0x18) + 0x13c);
  }
  if (DAT_800c51e2 == '\f') {
    DAT_800c51aa._1_1_ = 2;
    DAT_800c51e8 = 0x5a;
    if (DAT_800c51ac < 0) {
      DAT_800c51aa._1_1_ = 8;
    }
  }
  DAT_801fec18 = DAT_801fe9e4;
  (*DAT_801fe9e4)(0,DAT_800c5290,DAT_800c5294,0x400);
  return;
}

// caseD_1 @ 801247b4
void switchD_801246d8::caseD_1(void)

{
  int unaff_s8;
  
  if (DAT_800c51e2 == '\x01') {
    *(undefined4 *)(unaff_s8 + 0x18) = DAT_800c51bc;
    DAT_1f8003d0 = *(undefined4 *)(DAT_801fec10 + 0x14);
    DAT_1f8003d4 = *(undefined4 *)(DAT_801fec10 + 0x18);
    DAT_1f8003d8 = *(undefined4 *)(DAT_801fec10 + 0x1c);
    DAT_1f8003dc = *(undefined4 *)(DAT_801fec10 + 0x20);
    DAT_801fec18 = DAT_801fea3c;
    (*DAT_801fea3c)(9,0x11,0,*(int *)(unaff_s8 + 0x18) + 0x234);
    DAT_801fec18 = DAT_801fea3c;
    (*DAT_801fea3c)(9,0x11,0,*(int *)(unaff_s8 + 0x18) + 0x3a8);
    DAT_801fec18 = DAT_801fea3c;
    (*DAT_801fea3c)(9,0x11,0,*(int *)(unaff_s8 + 0x18) + 0x44);
    DAT_801fec18 = DAT_801fea3c;
    (*DAT_801fea3c)(9,0x11,0,*(int *)(unaff_s8 + 0x18) + 0x13c);
  }
  if (DAT_800c51e2 == '\f') {
    DAT_800c51aa._1_1_ = 2;
    DAT_800c51e8 = 0x5a;
    if (DAT_800c51ac < 0) {
      DAT_800c51aa._1_1_ = 8;
    }
  }
  DAT_801fec18 = DAT_801fe9e4;
  (*DAT_801fe9e4)(0,DAT_800c5290,DAT_800c5294,0x400);
  return;
}

// caseD_2 @ 801249a8
void switchD_801246d8::caseD_2(void)

{
  short sVar1;
  int iVar2;
  
  sVar1 = DAT_800c51e8;
  DAT_801fec18 = DAT_801fea38;
  iVar2 = (*DAT_801fea38)();
  if (iVar2 == 0) {
    DAT_800c51e8 = sVar1 + -1;
  }
  else {
    DAT_800c51e8 = sVar1 + -4;
  }
  if (DAT_800c51e8 < 0) {
    DAT_800c51aa._1_1_ = 3;
  }
  return;
}

// caseD_3 @ 80124a10
void switchD_801246d8::caseD_3(void)

{
  char cVar1;
  
  DAT_801fec18 = DAT_801fe9e4;
  cVar1 = (*DAT_801fe9e4)(0,DAT_800c5290,DAT_800c5294,0x400);
  DAT_800c51aa._1_1_ = DAT_800c51aa._1_1_ + cVar1;
  return;
}

// caseD_4 @ 80124a60
void switchD_801246d8::caseD_4(void)

{
  DAT_800c51aa = 0x700;
  return;
}

// caseD_5 @ 80124a74
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void switchD_801246d8::caseD_5(void)

{
  char cVar1;
  int unaff_s8;
  
  DAT_800c51aa._1_1_ = '\x06';
  DAT_800c51e2 = 0;
  DAT_800c51e3 = 0;
  DAT_800c51e1 = 3;
  DAT_800c51e8 = 0;
  DAT_800c51e6 = 500;
  DAT_800c51b0 = 7;
  DAT_801fec18 = DAT_801feaa0;
  (*DAT_801feaa0)(3,1,0,&DAT_800c5158);
  DAT_801fec18 = DAT_801feaa0;
  (*DAT_801feaa0)(2,0x19,0,&DAT_800c5158);
  DAT_801fec18 = DAT_801febc0;
  (*DAT_801febc0)(10,0xfa,0);
  DAT_801fec18 = DAT_801febc4;
  (*DAT_801febc4)(0x1e,0xfa,0,10);
  if ((DAT_800c51e2 == 5) || (DAT_800c51e2 == 7)) {
    *(undefined4 *)(unaff_s8 + 0x18) = DAT_800c51bc;
    DAT_1f8003d0 = *(undefined4 *)(DAT_801fec10 + 0x14);
    DAT_1f8003d4 = *(undefined4 *)(DAT_801fec10 + 0x18);
    DAT_1f8003d8 = *(undefined4 *)(DAT_801fec10 + 0x1c);
    DAT_1f8003dc = *(undefined4 *)(DAT_801fec10 + 0x20);
    DAT_801fec18 = DAT_801fea3c;
    (*DAT_801fea3c)(9,0x11,0,*(int *)(unaff_s8 + 0x18) + 0x2b0);
    DAT_801fec18 = DAT_801fea3c;
    (*DAT_801fea3c)(9,0x11,0,*(int *)(unaff_s8 + 0x18) + 0x424);
    DAT_801fec18 = DAT_801fea3c;
    (*DAT_801fea3c)(9,0x11,0,*(int *)(unaff_s8 + 0x18) + 0x44);
    DAT_801fec18 = DAT_801fea3c;
    (*DAT_801fea3c)(9,0x11,0,*(int *)(unaff_s8 + 0x18) + 0x13c);
  }
  DAT_801fec18 = DAT_801fe9e4;
  cVar1 = (*DAT_801fe9e4)(0,DAT_800c5290,DAT_800c5294,0x200);
  DAT_800c51aa._1_1_ = DAT_800c51aa._1_1_ + cVar1;
  if (DAT_800c51e2 < 0xf) {
    _DAT_1f800000 = (int)DAT_800c5198;
    DAT_800c5198 = DAT_801338b8;
    DAT_801fec18 = DAT_801fea20;
    (*DAT_801fea20)(0);
    DAT_800c5198 = DAT_1f800000;
    DAT_800c51e6 = DAT_800c51e6 + DAT_800c51e8 * -5;
    DAT_800c51e8 = DAT_800c51e8 + 1;
  }
  return;
}

// caseD_6 @ 80124b60
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void switchD_801246d8::caseD_6(void)

{
  char cVar1;
  int unaff_s8;
  
  if ((DAT_800c51e2 == 5) || (DAT_800c51e2 == 7)) {
    *(undefined4 *)(unaff_s8 + 0x18) = DAT_800c51bc;
    DAT_1f8003d0 = *(undefined4 *)(DAT_801fec10 + 0x14);
    DAT_1f8003d4 = *(undefined4 *)(DAT_801fec10 + 0x18);
    DAT_1f8003d8 = *(undefined4 *)(DAT_801fec10 + 0x1c);
    DAT_1f8003dc = *(undefined4 *)(DAT_801fec10 + 0x20);
    DAT_801fec18 = DAT_801fea3c;
    (*DAT_801fea3c)(9,0x11,0,*(int *)(unaff_s8 + 0x18) + 0x2b0);
    DAT_801fec18 = DAT_801fea3c;
    (*DAT_801fea3c)(9,0x11,0,*(int *)(unaff_s8 + 0x18) + 0x424);
    DAT_801fec18 = DAT_801fea3c;
    (*DAT_801fea3c)(9,0x11,0,*(int *)(unaff_s8 + 0x18) + 0x44);
    DAT_801fec18 = DAT_801fea3c;
    (*DAT_801fea3c)(9,0x11,0,*(int *)(unaff_s8 + 0x18) + 0x13c);
  }
  DAT_801fec18 = DAT_801fe9e4;
  cVar1 = (*DAT_801fe9e4)(0,DAT_800c5290,DAT_800c5294,0x200);
  DAT_800c51aa._1_1_ = DAT_800c51aa._1_1_ + cVar1;
  if (DAT_800c51e2 < 0xf) {
    _DAT_1f800000 = (int)DAT_800c5198;
    DAT_800c5198 = DAT_801338b8;
    DAT_801fec18 = DAT_801fea20;
    (*DAT_801fea20)(0);
    DAT_800c5198 = DAT_1f800000;
    DAT_800c51e6 = DAT_800c51e6 + DAT_800c51e8 * -5;
    DAT_800c51e8 = DAT_800c51e8 + 1;
  }
  return;
}

// caseD_7 @ 80124dec
void switchD_801246d8::caseD_7(void)

{
  DAT_800c51aa = 0x700;
  return;
}

// Plant42_Sub08 @ 80124e1c
/* [function] Leaf sub-handler called only from Plant42 code (Plant42_Update); role not yet
   confirmed. */

void Plant42_Sub08(void)

{
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined1 local_16;
  
  local_16 = 0;
  DAT_1f800018 = DAT_800cab14;
  DAT_800cab14 = *(int *)(DAT_800cab14 + 0xb8);
  DAT_801fec18 = DAT_801feb04;
  (*DAT_801feb04)(DAT_800cab14 + 0x34);
  DAT_801fec18 = DAT_801fe960;
  (*DAT_801fe960)(DAT_800cab14 + 0x72,DAT_800cab14 + 0x20);
  if ((DAT_800cab00 & 4) != 0) {
    (*(code *)(&PTR_Plant42_BodyIdle_80133a28)[*(byte *)(DAT_800cab14 + 0x84)])();
  }
  DAT_801fec18 = DAT_801feae4;
  (*DAT_801feae4)(DAT_800cab14 + 0x20,DAT_800cab14 + 0x16c);
  DAT_801fec18 = DAT_801feb14;
  (*DAT_801feb14)(DAT_801fec14,DAT_800cab14 + 0x20,&DAT_1f8003e0);
  local_38 = *DAT_801fec10;
  local_34 = DAT_801fec10[1];
  local_30 = DAT_801fec10[2];
  local_2c = DAT_801fec10[3];
  local_28 = DAT_801fec10[4];
  local_24 = *(undefined4 *)(DAT_800cab14 + 0x34);
  local_20 = *(undefined4 *)(DAT_800cab14 + 0x38);
  local_1c = *(undefined4 *)(DAT_800cab14 + 0x3c);
  DAT_801fec18 = DAT_801feb08;
  (*DAT_801feb08)(DAT_801fec0c,&local_38,&local_38);
  DAT_1f800038 = *(undefined4 **)(DAT_800cab14 + 0x14);
  DAT_801fec18 = DAT_801feb0c;
  (*DAT_801feb0c)(&local_38);
  DAT_801fec18 = DAT_801fe944;
  (*DAT_801fe944)(&DAT_1f8003e0);
  DAT_801fec18 = DAT_801feb10;
  (*DAT_801feb10)(DAT_1f800038[4],*DAT_1f800038,DAT_1f800038[2],
                  (uint)DAT_800c3010 * 0x28 + *(int *)(DAT_800cab14 + 0x18) + 8,DAT_1f800038[5],4,
                  (uint)DAT_800c3010 * 0x14 + -0x7ff37738);
  DAT_801fec18 = DAT_801fea00;
  (*DAT_801fea00)(DAT_800cab14 + 0x34,DAT_800cab14 + 0xe4,0,0);
  DAT_800cab14 = *(int *)(DAT_1f800018 + 0x178);
  DAT_801fec18 = DAT_801fe960;
  (*DAT_801fe960)(DAT_800cab14 + 0x72,DAT_800cab14 + 0x20);
  DAT_1f8003d0 = (uint)*(ushort *)(DAT_800cab14 + 0xca) +
                 (uint)(byte)(&UNK_801339cd)[-(int)*(short *)(DAT_800cab14 + 0xc4)];
  DAT_801fec18 = DAT_801feae4;
  DAT_1f8003d4 = DAT_1f8003d0;
  DAT_1f8003d8 = DAT_1f8003d0;
  (*DAT_801feae4)(DAT_800cab14 + 0x20,&DAT_1f8003d0);
  if ((DAT_800cab00 & 4) != 0) {
    (*(code *)(&PTR_Plant42_BodyPulseTick_80133a34)[*(byte *)(DAT_800cab14 + 0x84)])();
  }
  DAT_801fec18 = DAT_801feb14;
  (*DAT_801feb14)(DAT_801fec14,DAT_800cab14 + 0x20,&DAT_1f8003e0);
  DAT_1f800038 = *(undefined4 **)(DAT_800cab14 + 0x14);
  DAT_801fec18 = DAT_801fe944;
  (*DAT_801fe944)(&DAT_1f8003e0);
  DAT_801fec18 = DAT_801feb10;
  (*DAT_801feb10)(DAT_1f800038[4],*DAT_1f800038,DAT_1f800038[2],
                  (uint)DAT_800c3010 * 0x28 + *(int *)(DAT_800cab14 + 0x18) + 8,DAT_1f800038[5],4,
                  (uint)DAT_800c3010 * 0x14 + -0x7ff37738);
  DAT_800cab14 = DAT_1f800018;
  return;
}

// Plant42_BodyIdle @ 80125498
/* [function] Flower body state 0 (PC plant42_body_idle): pulse scale from 0x801339CD, sway
   integration, sound on frame 0x41. */

void Plant42_BodyIdle(void)

{
  short sVar1;
  
  *(uint *)(DAT_800cab14 + 0x16c) =
       (uint)(byte)(&UNK_801339cd)[-(int)*(short *)(DAT_800cab14 + 0xc4)] * 3 + 0x1000;
  *(uint *)(DAT_800cab14 + 0x170) =
       (uint)(byte)(&UNK_801339cd)[-(int)*(short *)(DAT_800cab14 + 0xc4)] * 3 + 0x1000;
  *(uint *)(DAT_800cab14 + 0x174) =
       (uint)(byte)(&UNK_801339cd)[-(int)*(short *)(DAT_800cab14 + 0xc4)] * 3 + 0x1000;
  if (*(short *)(DAT_800cab14 + 0xc4) == 0x41) {
    DAT_801fec18 = DAT_801feb2c;
    (*DAT_801feb2c)(0,0);
  }
  sVar1 = *(short *)(DAT_800cab14 + 0xc4);
  *(short *)(DAT_800cab14 + 0xc4) = sVar1 + -1;
  if (sVar1 == 0) {
    *(undefined2 *)(DAT_800cab14 + 0xc4) = 0x59;
  }
  *(short *)(DAT_800cab14 + 0x74) =
       *(short *)(DAT_800cab14 + 0x74) + *(short *)(DAT_800cab14 + 0x7a);
  *(short *)(DAT_800cab14 + 0x76) =
       *(short *)(DAT_800cab14 + 0x76) + *(short *)(DAT_800cab14 + 0x6c);
  *(short *)(DAT_800cab14 + 0x7a) =
       *(short *)(DAT_800cab14 + 0x7a) - *(short *)(DAT_800cab14 + 0x7c);
  *(short *)(DAT_800cab14 + 0x6c) =
       *(short *)(DAT_800cab14 + 0x6c) - *(short *)(DAT_800cab14 + 0x6e);
  if (0x10 < (byte)(*(char *)(DAT_800cab14 + 0x7a) + 8U)) {
    *(short *)(DAT_800cab14 + 0x7c) = -*(short *)(DAT_800cab14 + 0x7c);
  }
  if (0xe < (byte)(*(char *)(DAT_800cab14 + 0x6c) + 7U)) {
    *(short *)(DAT_800cab14 + 0x6e) = -*(short *)(DAT_800cab14 + 0x6e);
  }
  return;
}

// Plant42_BodyShrivel @ 80125794
/* [function] Flower body state 1 (PC plant42_body_shrivel, shrink branch): tints, then shrinks
   scale by 0x18 + step. */

void Plant42_BodyShrivel(void)

{
  char cVar1;
  uint uVar2;
  
  switch(*(undefined1 *)(DAT_800cab14 + 0x87)) {
  case 0:
    *(undefined2 *)(DAT_800cab14 + 0x78) = 0x80;
    DAT_801fec18 = DAT_801feb5c;
    (*DAT_801feb5c)(0xffffffff,0xffffffff,0,0,0x200,8);
    *(undefined1 *)(DAT_800cab14 + 0x8c) = 0xf;
    *(undefined1 *)(DAT_800cab14 + 0x87) = 1;
  case 1:
    *(int *)(DAT_800cab14 + 0x16c) =
         (*(int *)(DAT_800cab14 + 0x16c) + -0x18) - (int)*(short *)(DAT_800cab14 + 0x78);
    *(int *)(DAT_800cab14 + 0x170) =
         (*(int *)(DAT_800cab14 + 0x170) + -0x18) - (int)*(short *)(DAT_800cab14 + 0x78);
    *(int *)(DAT_800cab14 + 0x174) =
         (*(int *)(DAT_800cab14 + 0x174) + -0x18) - (int)*(short *)(DAT_800cab14 + 0x78);
    *(short *)(DAT_800cab14 + 0x78) = -*(short *)(DAT_800cab14 + 0x78);
    cVar1 = *(char *)(DAT_800cab14 + 0x8c);
    *(char *)(DAT_800cab14 + 0x8c) = cVar1 + -1;
    if (cVar1 == '\0') {
      DAT_801fec18 = DAT_801feb5c;
      (*DAT_801feb5c)(0,0xffffffff,0,0,0x200,8);
    }
    DAT_801fec18 = DAT_801fea48;
    (*DAT_801fea48)(DAT_800cab14 + 0xe4,0xfffffff0,0xfffffff0);
    if (((*(byte *)(DAT_800cab14 + 2) & 0x40) == 0) &&
       ((uint)*(byte *)(DAT_800cab14 + 0x8c) % 0x1e == 0)) {
      DAT_1f8003d0 = *(uint *)(DAT_801fec10 + 0x14);
      DAT_1f8003d8 = *(uint *)(DAT_801fec10 + 0x1c);
      DAT_1f8003dc = *(undefined4 *)(DAT_801fec10 + 0x20);
      DAT_1f8003d4 = 3000;
      DAT_801fec18 = DAT_801fea3c;
      (*DAT_801fea3c)(0,0x1b,0,DAT_800cab14 + 0x20,&DAT_1f8003d0,0);
    }
    break;
  case 2:
    break;
  case 3:
    *(undefined2 *)(DAT_800cab14 + 0x78) = 0xff80;
    *(undefined1 *)(DAT_800cab14 + 0x87) = 4;
  case 4:
    *(int *)(DAT_800cab14 + 0x16c) =
         *(int *)(DAT_800cab14 + 0x16c) + 0x18 + (int)*(short *)(DAT_800cab14 + 0x78);
    *(int *)(DAT_800cab14 + 0x170) =
         *(int *)(DAT_800cab14 + 0x170) + 0x18 + (int)*(short *)(DAT_800cab14 + 0x78);
    *(int *)(DAT_800cab14 + 0x174) =
         *(int *)(DAT_800cab14 + 0x174) + 0x18 + (int)*(short *)(DAT_800cab14 + 0x78);
    *(short *)(DAT_800cab14 + 0x78) = -*(short *)(DAT_800cab14 + 0x78);
    *(char *)(DAT_800cab14 + 0x8c) = *(char *)(DAT_800cab14 + 0x8c) + -1;
    DAT_801fec18 = DAT_801fea48;
    (*DAT_801fea48)(DAT_800cab14 + 0xe4,0x10,0x10);
    if (((*(byte *)(DAT_800cab14 + 2) & 0x40) == 0) &&
       ((uint)*(byte *)(DAT_800cab14 + 0x8c) % 0x1e == 0)) {
      DAT_1f8003d0 = *(uint *)(DAT_801fec10 + 0x14);
      DAT_1f8003d8 = *(uint *)(DAT_801fec10 + 0x1c);
      DAT_1f8003dc = *(undefined4 *)(DAT_801fec10 + 0x20);
      DAT_1f8003d4 = 3000;
      DAT_801fec18 = DAT_801fea3c;
      (*DAT_801fea3c)(0,0x1b,0,DAT_800cab14 + 0x20,&DAT_1f8003d0,0);
    }
  }
  DAT_801fec18 = DAT_801fea18;
  uVar2 = (*DAT_801fea18)();
  if ((uVar2 & 0x1f) == 0) {
    DAT_1f8003d0 = *(undefined4 *)(DAT_801fec10 + 0x14);
    DAT_1f8003d8 = *(undefined4 *)(DAT_801fec10 + 0x1c);
    DAT_1f8003dc = *(undefined4 *)(DAT_801fec10 + 0x20);
    DAT_1f8003d4 = 2000;
    DAT_801fec18 = DAT_801fea18;
    uVar2 = (*DAT_801fea18)();
    DAT_1f8003d0 = uVar2 & 0x1ff;
    DAT_801fec18 = DAT_801fea18;
    uVar2 = (*DAT_801fea18)();
    DAT_1f8003d8 = uVar2 & 0x1ff;
    DAT_801fec18 = DAT_801fea3c;
    (*DAT_801fea3c)(0,0x1c,0,DAT_800cab14 + 0x20,&DAT_1f8003d0,0);
  }
  return;
}

// caseD_0 @ 801257e8
void switchD_801257e0::caseD_0(void)

{
  char cVar1;
  uint uVar2;
  undefined4 *puStack00000010;
  undefined4 uStack00000014;
  
  *(undefined2 *)(DAT_800cab14 + 0x78) = 0x80;
  DAT_801fec18 = DAT_801feb5c;
  puStack00000010 = (undefined4 *)0x200;
  uStack00000014 = 8;
  (*DAT_801feb5c)(0xffffffff,0xffffffff,0,0);
  *(undefined1 *)(DAT_800cab14 + 0x8c) = 0xf;
  *(undefined1 *)(DAT_800cab14 + 0x87) = 1;
  *(int *)(DAT_800cab14 + 0x16c) =
       (*(int *)(DAT_800cab14 + 0x16c) + -0x18) - (int)*(short *)(DAT_800cab14 + 0x78);
  *(int *)(DAT_800cab14 + 0x170) =
       (*(int *)(DAT_800cab14 + 0x170) + -0x18) - (int)*(short *)(DAT_800cab14 + 0x78);
  *(int *)(DAT_800cab14 + 0x174) =
       (*(int *)(DAT_800cab14 + 0x174) + -0x18) - (int)*(short *)(DAT_800cab14 + 0x78);
  *(short *)(DAT_800cab14 + 0x78) = -*(short *)(DAT_800cab14 + 0x78);
  cVar1 = *(char *)(DAT_800cab14 + 0x8c);
  *(char *)(DAT_800cab14 + 0x8c) = cVar1 + -1;
  if (cVar1 == '\0') {
    DAT_801fec18 = DAT_801feb5c;
    puStack00000010 = (undefined4 *)0x200;
    uStack00000014 = 8;
    (*DAT_801feb5c)(0,0xffffffff,0,0);
  }
  DAT_801fec18 = DAT_801fea48;
  (*DAT_801fea48)(DAT_800cab14 + 0xe4,0xfffffff0,0xfffffff0);
  if (((*(byte *)(DAT_800cab14 + 2) & 0x40) == 0) &&
     ((uint)*(byte *)(DAT_800cab14 + 0x8c) % 0x1e == 0)) {
    DAT_1f8003d0 = *(uint *)(DAT_801fec10 + 0x14);
    DAT_1f8003d8 = *(uint *)(DAT_801fec10 + 0x1c);
    DAT_1f8003dc = *(undefined4 *)(DAT_801fec10 + 0x20);
    DAT_1f8003d4 = 3000;
    DAT_801fec18 = DAT_801fea3c;
    puStack00000010 = &DAT_1f8003d0;
    uStack00000014 = 0;
    (*DAT_801fea3c)(0,0x1b,0,DAT_800cab14 + 0x20);
  }
  DAT_801fec18 = DAT_801fea18;
  uVar2 = (*DAT_801fea18)();
  if ((uVar2 & 0x1f) == 0) {
    DAT_1f8003d0 = *(undefined4 *)(DAT_801fec10 + 0x14);
    DAT_1f8003d8 = *(undefined4 *)(DAT_801fec10 + 0x1c);
    DAT_1f8003dc = *(undefined4 *)(DAT_801fec10 + 0x20);
    DAT_1f8003d4 = 2000;
    DAT_801fec18 = DAT_801fea18;
    uVar2 = (*DAT_801fea18)();
    DAT_1f8003d0 = uVar2 & 0x1ff;
    DAT_801fec18 = DAT_801fea18;
    uVar2 = (*DAT_801fea18)();
    DAT_1f8003d8 = uVar2 & 0x1ff;
    DAT_801fec18 = DAT_801fea3c;
    puStack00000010 = &DAT_1f8003d0;
    uStack00000014 = 0;
    (*DAT_801fea3c)(0,0x1c,0,DAT_800cab14 + 0x20);
  }
  return;
}

// caseD_1 @ 80125850
void switchD_801257e0::caseD_1(void)

{
  char cVar1;
  uint uVar2;
  
  *(int *)(DAT_800cab14 + 0x16c) =
       (*(int *)(DAT_800cab14 + 0x16c) + -0x18) - (int)*(short *)(DAT_800cab14 + 0x78);
  *(int *)(DAT_800cab14 + 0x170) =
       (*(int *)(DAT_800cab14 + 0x170) + -0x18) - (int)*(short *)(DAT_800cab14 + 0x78);
  *(int *)(DAT_800cab14 + 0x174) =
       (*(int *)(DAT_800cab14 + 0x174) + -0x18) - (int)*(short *)(DAT_800cab14 + 0x78);
  *(short *)(DAT_800cab14 + 0x78) = -*(short *)(DAT_800cab14 + 0x78);
  cVar1 = *(char *)(DAT_800cab14 + 0x8c);
  *(char *)(DAT_800cab14 + 0x8c) = cVar1 + -1;
  if (cVar1 == '\0') {
    DAT_801fec18 = DAT_801feb5c;
    (*DAT_801feb5c)(0,0xffffffff,0,0);
  }
  DAT_801fec18 = DAT_801fea48;
  (*DAT_801fea48)(DAT_800cab14 + 0xe4,0xfffffff0,0xfffffff0);
  if (((*(byte *)(DAT_800cab14 + 2) & 0x40) == 0) &&
     ((uint)*(byte *)(DAT_800cab14 + 0x8c) % 0x1e == 0)) {
    DAT_1f8003d0 = *(uint *)(DAT_801fec10 + 0x14);
    DAT_1f8003d8 = *(uint *)(DAT_801fec10 + 0x1c);
    DAT_1f8003dc = *(undefined4 *)(DAT_801fec10 + 0x20);
    DAT_1f8003d4 = 3000;
    DAT_801fec18 = DAT_801fea3c;
    (*DAT_801fea3c)(0,0x1b,0,DAT_800cab14 + 0x20);
  }
  DAT_801fec18 = DAT_801fea18;
  uVar2 = (*DAT_801fea18)();
  if ((uVar2 & 0x1f) == 0) {
    DAT_1f8003d0 = *(undefined4 *)(DAT_801fec10 + 0x14);
    DAT_1f8003d8 = *(undefined4 *)(DAT_801fec10 + 0x1c);
    DAT_1f8003dc = *(undefined4 *)(DAT_801fec10 + 0x20);
    DAT_1f8003d4 = 2000;
    DAT_801fec18 = DAT_801fea18;
    uVar2 = (*DAT_801fea18)();
    DAT_1f8003d0 = uVar2 & 0x1ff;
    DAT_801fec18 = DAT_801fea18;
    uVar2 = (*DAT_801fea18)();
    DAT_1f8003d8 = uVar2 & 0x1ff;
    DAT_801fec18 = DAT_801fea3c;
    (*DAT_801fea3c)(0,0x1c,0,DAT_800cab14 + 0x20);
  }
  return;
}

// caseD_3 @ 80125b04
void switchD_801257e0::caseD_3(void)

{
  uint uVar1;
  
  *(undefined2 *)(DAT_800cab14 + 0x78) = 0xff80;
  *(undefined1 *)(DAT_800cab14 + 0x87) = 4;
  *(int *)(DAT_800cab14 + 0x16c) =
       *(int *)(DAT_800cab14 + 0x16c) + 0x18 + (int)*(short *)(DAT_800cab14 + 0x78);
  *(int *)(DAT_800cab14 + 0x170) =
       *(int *)(DAT_800cab14 + 0x170) + 0x18 + (int)*(short *)(DAT_800cab14 + 0x78);
  *(int *)(DAT_800cab14 + 0x174) =
       *(int *)(DAT_800cab14 + 0x174) + 0x18 + (int)*(short *)(DAT_800cab14 + 0x78);
  *(short *)(DAT_800cab14 + 0x78) = -*(short *)(DAT_800cab14 + 0x78);
  *(char *)(DAT_800cab14 + 0x8c) = *(char *)(DAT_800cab14 + 0x8c) + -1;
  DAT_801fec18 = DAT_801fea48;
  (*DAT_801fea48)(DAT_800cab14 + 0xe4,0x10,0x10);
  if (((*(byte *)(DAT_800cab14 + 2) & 0x40) == 0) &&
     ((uint)*(byte *)(DAT_800cab14 + 0x8c) % 0x1e == 0)) {
    DAT_1f8003d0 = *(uint *)(DAT_801fec10 + 0x14);
    DAT_1f8003d8 = *(uint *)(DAT_801fec10 + 0x1c);
    DAT_1f8003dc = *(undefined4 *)(DAT_801fec10 + 0x20);
    DAT_1f8003d4 = 3000;
    DAT_801fec18 = DAT_801fea3c;
    (*DAT_801fea3c)(0,0x1b,0,DAT_800cab14 + 0x20);
  }
  DAT_801fec18 = DAT_801fea18;
  uVar1 = (*DAT_801fea18)();
  if ((uVar1 & 0x1f) == 0) {
    DAT_1f8003d0 = *(undefined4 *)(DAT_801fec10 + 0x14);
    DAT_1f8003d8 = *(undefined4 *)(DAT_801fec10 + 0x1c);
    DAT_1f8003dc = *(undefined4 *)(DAT_801fec10 + 0x20);
    DAT_1f8003d4 = 2000;
    DAT_801fec18 = DAT_801fea18;
    uVar1 = (*DAT_801fea18)();
    DAT_1f8003d0 = uVar1 & 0x1ff;
    DAT_801fec18 = DAT_801fea18;
    uVar1 = (*DAT_801fea18)();
    DAT_1f8003d8 = uVar1 & 0x1ff;
    DAT_801fec18 = DAT_801fea3c;
    (*DAT_801fea3c)(0,0x1c,0,DAT_800cab14 + 0x20);
  }
  return;
}

// caseD_4 @ 80125b24
void switchD_801257e0::caseD_4(void)

{
  uint uVar1;
  
  *(int *)(DAT_800cab14 + 0x16c) =
       *(int *)(DAT_800cab14 + 0x16c) + 0x18 + (int)*(short *)(DAT_800cab14 + 0x78);
  *(int *)(DAT_800cab14 + 0x170) =
       *(int *)(DAT_800cab14 + 0x170) + 0x18 + (int)*(short *)(DAT_800cab14 + 0x78);
  *(int *)(DAT_800cab14 + 0x174) =
       *(int *)(DAT_800cab14 + 0x174) + 0x18 + (int)*(short *)(DAT_800cab14 + 0x78);
  *(short *)(DAT_800cab14 + 0x78) = -*(short *)(DAT_800cab14 + 0x78);
  *(char *)(DAT_800cab14 + 0x8c) = *(char *)(DAT_800cab14 + 0x8c) + -1;
  DAT_801fec18 = DAT_801fea48;
  (*DAT_801fea48)(DAT_800cab14 + 0xe4,0x10,0x10);
  if (((*(byte *)(DAT_800cab14 + 2) & 0x40) == 0) &&
     ((uint)*(byte *)(DAT_800cab14 + 0x8c) % 0x1e == 0)) {
    DAT_1f8003d0 = *(uint *)(DAT_801fec10 + 0x14);
    DAT_1f8003d8 = *(uint *)(DAT_801fec10 + 0x1c);
    DAT_1f8003dc = *(undefined4 *)(DAT_801fec10 + 0x20);
    DAT_1f8003d4 = 3000;
    DAT_801fec18 = DAT_801fea3c;
    (*DAT_801fea3c)(0,0x1b,0,DAT_800cab14 + 0x20);
  }
  DAT_801fec18 = DAT_801fea18;
  uVar1 = (*DAT_801fea18)();
  if ((uVar1 & 0x1f) == 0) {
    DAT_1f8003d0 = *(undefined4 *)(DAT_801fec10 + 0x14);
    DAT_1f8003d8 = *(undefined4 *)(DAT_801fec10 + 0x1c);
    DAT_1f8003dc = *(undefined4 *)(DAT_801fec10 + 0x20);
    DAT_1f8003d4 = 2000;
    DAT_801fec18 = DAT_801fea18;
    uVar1 = (*DAT_801fea18)();
    DAT_1f8003d0 = uVar1 & 0x1ff;
    DAT_801fec18 = DAT_801fea18;
    uVar1 = (*DAT_801fea18)();
    DAT_1f8003d8 = uVar1 & 0x1ff;
    DAT_801fec18 = DAT_801fea3c;
    (*DAT_801fea3c)(0,0x1c,0,DAT_800cab14 + 0x20);
  }
  return;
}

// Plant42_BodyRegrow @ 80125eac
/* [function] Flower body state 3 (PC plant42_body_shrivel, regrow branch): grows the scale back
   after the shrivel. */

void Plant42_BodyRegrow(void)

{
  byte bVar1;
  uint uVar2;
  
  bVar1 = *(byte *)(DAT_800cab14 + 0x87);
  if (bVar1 != 1) {
    if (1 < bVar1) {
      if (bVar1 != 2) {
        return;
      }
      if (*(char *)(DAT_800cab14 + 0x8c) == '\0') {
        return;
      }
      DAT_801fec18 = DAT_801fea18;
      uVar2 = (*DAT_801fea18)();
      *(uint *)(DAT_800cab14 + 0x170) =
           *(int *)(DAT_800cab14 + 0x170) +
           ((int)*(short *)(DAT_800cab14 + 0x78) - (uVar2 & 1) * *(short *)(DAT_800cab14 + 0x78) * 2
           );
      DAT_801fec18 = DAT_801fea18;
      uVar2 = (*DAT_801fea18)();
      *(uint *)(DAT_800cab14 + 0x16c) =
           *(int *)(DAT_800cab14 + 0x16c) +
           ((int)*(short *)(DAT_800cab14 + 0x78) - (uVar2 & 1) * *(short *)(DAT_800cab14 + 0x78) * 2
           );
      DAT_801fec18 = DAT_801fea18;
      uVar2 = (*DAT_801fea18)();
      *(uint *)(DAT_800cab14 + 0x174) =
           *(int *)(DAT_800cab14 + 0x174) +
           ((int)*(short *)(DAT_800cab14 + 0x78) - (uVar2 & 1) * *(short *)(DAT_800cab14 + 0x78) * 2
           );
      *(short *)(DAT_800cab14 + 0x78) = -*(short *)(DAT_800cab14 + 0x78);
      if (*(short *)(DAT_800cab14 + 0x78) < 0) {
        *(short *)(DAT_800cab14 + 0x78) = *(short *)(DAT_800cab14 + 0x78) + 1;
      }
      *(char *)(DAT_800cab14 + 0x8c) = *(char *)(DAT_800cab14 + 0x8c) + -1;
      return;
    }
    if (bVar1 != 0) {
      return;
    }
    *(undefined2 *)(DAT_800cab14 + 0x78) = 0;
    *(undefined1 *)(DAT_800cab14 + 0x87) = 1;
    *(undefined1 *)(DAT_800cab14 + 0x8c) = 0x78;
  }
  *(int *)(DAT_800cab14 + 0x38) =
       *(int *)(DAT_800cab14 + 0x38) + *(short *)(DAT_800cab14 + 0x78) * 5;
  *(short *)(DAT_800cab14 + 0x78) = *(short *)(DAT_800cab14 + 0x78) + 1;
  if ((*(short *)(DAT_800cab14 + 0x78) < 6) && ((*(ushort *)(DAT_800cab14 + 0x78) & 1) != 0)) {
    DAT_801fec18 = DAT_801feb5c;
    (*DAT_801feb5c)(0xffffffff,0xffffffff,0,0,0x200,8);
  }
  if (199 < *(int *)(DAT_800cab14 + 0x38)) {
    DAT_801fec18 = DAT_801febc0;
    (*DAT_801febc0)(10,0x96,0);
    DAT_801fec18 = DAT_801febc4;
    (*DAT_801febc4)(0x1e,0x96,0,10);
    *(short *)(DAT_800cab14 + 0x78) = *(short *)(DAT_800cab14 + 0x78) + -1;
    *(int *)(DAT_800cab14 + 0x38) =
         *(int *)(DAT_800cab14 + 0x38) + *(short *)(DAT_800cab14 + 0x78) * -5;
    *(undefined1 *)(DAT_800cab14 + 0x87) = 2;
    *(char *)(DAT_800cab14 + 0x8c) = *(char *)(DAT_800cab14 + 0x8c) + -1;
    *(int *)(DAT_800cab14 + 0x170) = *(int *)(DAT_800cab14 + 0x170) + -0x914;
    *(int *)(DAT_800cab14 + 0x16c) = *(int *)(DAT_800cab14 + 0x16c) + 0x9dc;
    *(int *)(DAT_800cab14 + 0x174) = *(int *)(DAT_800cab14 + 0x174) + 0x9dc;
    if ((*(byte *)(DAT_800cab14 + 2) & 0x40) == 0) {
      DAT_1f8003dc = *(undefined4 *)(DAT_801fec10 + 0x20);
      DAT_1f8003d0 = 600;
      DAT_1f8003d8 = 600;
      DAT_1f8003d4 = 0xffffff38;
      DAT_801fec18 = DAT_801fea3c;
      (*DAT_801fea3c)(9,0x11,0,DAT_800cab14 + 0x20,&DAT_1f8003d0,0x28);
      DAT_1f8003d0 = 0xfffffda8;
      DAT_1f8003d8 = 600;
      DAT_801fec18 = DAT_801fea3c;
      (*DAT_801fea3c)(9,0x11,0x400,DAT_800cab14 + 0x20,&DAT_1f8003d0,0x28);
      DAT_1f8003d0 = 0xfffffda8;
      DAT_1f8003d8 = 0xfffffda8;
      DAT_801fec18 = DAT_801fea3c;
      (*DAT_801fea3c)(9,0x11,0x200,DAT_800cab14 + 0x20,&DAT_1f8003d0,0x28);
      DAT_1f8003d0 = 600;
      DAT_1f8003d8 = 0xfffffda8;
      DAT_801fec18 = DAT_801fea3c;
      (*DAT_801fea3c)(9,0x11,0x800,DAT_800cab14 + 0x20,&DAT_1f8003d0,0x28);
      DAT_1f8003d0 = 0;
      DAT_1f8003d4 = 0xfffffda8;
      DAT_1f8003d8 = 0;
      DAT_801fec18 = DAT_801fea3c;
      (*DAT_801fea3c)(0,0x1b,0,DAT_800cab14 + 0x20,&DAT_1f8003d0,0x3c);
    }
    DAT_801fec18 = DAT_801feaa0;
    (*DAT_801feaa0)(2,8,0,DAT_800cab14 + 0x34);
    DAT_801fec18 = DAT_801feaa0;
    (*DAT_801feaa0)(2,0,0,DAT_800cab14 + 0x34);
    DAT_801fec18 = DAT_801feaa0;
    (*DAT_801feaa0)(2,0,0,DAT_800cab14 + 0x34);
    DAT_801fec18 = DAT_801feaa0;
    (*DAT_801feaa0)(2,0,0,DAT_800cab14 + 0x34);
    *(undefined2 *)(DAT_800cab14 + 0x78) = 0x3c;
  }
  return;
}

// Plant42_BodyPulseTick @ 801267d0
/* [function] Flower body pulse-counter advance: decrements 0xC4 and wraps at 0x59. */

void Plant42_BodyPulseTick(void)

{
  short sVar1;
  
  sVar1 = *(short *)(DAT_800cab14 + 0xc4);
  *(short *)(DAT_800cab14 + 0xc4) = sVar1 + -1;
  if (sVar1 == 0) {
    *(undefined2 *)(DAT_800cab14 + 0xc4) = 0x59;
  }
  return;
}

// Plant42_BodySway @ 8012682c
/* [function] Flower body sway: oscillates the 0xCA scale/offset field between limits with a 0x30
   bias. */

void Plant42_BodySway(void)

{
  switch(*(undefined1 *)(DAT_800cab14 + 0x87)) {
  case 0:
    *(undefined2 *)(DAT_800cab14 + 0x78) = 0x10;
    *(undefined1 *)(DAT_800cab14 + 0x87) = 1;
  case 1:
    *(short *)(DAT_800cab14 + 0xca) =
         *(short *)(DAT_800cab14 + 0xca) - (*(short *)(DAT_800cab14 + 0x78) + 0x30);
    *(short *)(DAT_800cab14 + 0x78) = -*(short *)(DAT_800cab14 + 0x78);
    break;
  case 2:
    break;
  case 3:
    *(undefined1 *)(DAT_800cab14 + 0x87) = 4;
    *(undefined2 *)(DAT_800cab14 + 0x78) = 0xfff0;
  case 4:
    *(short *)(DAT_800cab14 + 0xca) =
         *(short *)(DAT_800cab14 + 0xca) + *(short *)(DAT_800cab14 + 0x78) + 0x30;
    *(short *)(DAT_800cab14 + 0x78) = -*(short *)(DAT_800cab14 + 0x78);
  }
  return;
}

// caseD_0 @ 8012687c
void switchD_80126874::caseD_0(void)

{
  *(undefined2 *)(DAT_800cab14 + 0x78) = 0x10;
  *(undefined1 *)(DAT_800cab14 + 0x87) = 1;
  *(short *)(DAT_800cab14 + 0xca) =
       *(short *)(DAT_800cab14 + 0xca) - (*(short *)(DAT_800cab14 + 0x78) + 0x30);
  *(short *)(DAT_800cab14 + 0x78) = -*(short *)(DAT_800cab14 + 0x78);
  return;
}

// caseD_1 @ 8012689c
void switchD_80126874::caseD_1(void)

{
  *(short *)(DAT_800cab14 + 0xca) =
       *(short *)(DAT_800cab14 + 0xca) - (*(short *)(DAT_800cab14 + 0x78) + 0x30);
  *(short *)(DAT_800cab14 + 0x78) = -*(short *)(DAT_800cab14 + 0x78);
  return;
}

// caseD_3 @ 8012690c
void switchD_80126874::caseD_3(void)

{
  *(undefined1 *)(DAT_800cab14 + 0x87) = 4;
  *(undefined2 *)(DAT_800cab14 + 0x78) = 0xfff0;
  *(short *)(DAT_800cab14 + 0xca) =
       *(short *)(DAT_800cab14 + 0xca) + *(short *)(DAT_800cab14 + 0x78) + 0x30;
  *(short *)(DAT_800cab14 + 0x78) = -*(short *)(DAT_800cab14 + 0x78);
  return;
}

// caseD_4 @ 8012692c
void switchD_80126874::caseD_4(void)

{
  *(short *)(DAT_800cab14 + 0xca) =
       *(short *)(DAT_800cab14 + 0xca) + *(short *)(DAT_800cab14 + 0x78) + 0x30;
  *(short *)(DAT_800cab14 + 0x78) = -*(short *)(DAT_800cab14 + 0x78);
  return;
}

// Plant42_BodyFall @ 801269a0
/* [function] Flower body fall (PC plant42_body_fall): gravity integration until the y position
   reaches the -0x513 floor. */

void Plant42_BodyFall(void)

{
  if (*(char *)(DAT_800cab14 + 0x87) == '\0') {
    *(undefined2 *)(DAT_800cab14 + 0x78) = 0;
    *(undefined1 *)(DAT_800cab14 + 0x87) = 1;
  }
  else if (*(char *)(DAT_800cab14 + 0x87) != '\x01') {
    return;
  }
  *(int *)(DAT_800cab14 + 0x38) =
       *(int *)(DAT_800cab14 + 0x38) + *(short *)(DAT_800cab14 + 0x78) * 4;
  *(short *)(DAT_800cab14 + 0x78) = *(short *)(DAT_800cab14 + 0x78) + 1;
  if (-0x513 < *(int *)(DAT_800cab14 + 0x38)) {
    *(short *)(DAT_800cab14 + 0x78) = *(short *)(DAT_800cab14 + 0x78) + -1;
    *(int *)(DAT_800cab14 + 0x38) =
         *(int *)(DAT_800cab14 + 0x38) + *(short *)(DAT_800cab14 + 0x78) * -4;
    DAT_1f8003d4 = DAT_1f8003d4 / 2;
  }
  if (999 < *(ushort *)(DAT_800cab14 + 0xca)) {
    *(short *)(DAT_800cab14 + 0xca) = *(short *)(DAT_800cab14 + 0xca) + -0x38;
  }
  return;
}

// Plant42_Sub09 @ 80126b70
/* WARNING: Removing unreachable block (ram,0x801270f8) */
/* WARNING: Removing unreachable block (ram,0x80126e84) */
/* WARNING: Removing unreachable block (ram,0x80126f94) */
/* WARNING: Removing unreachable block (ram,0x80127320) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [function] Leaf sub-handler called only from Plant42 code (FUN_8011bb48, FUN_8011c1dc,
   FUN_8011cf44, FUN_8011d70c); role not yet confirmed. */

undefined4 Plant42_Sub09(char param_1,int param_2,int param_3,short param_4)

{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  short sVar4;
  ushort uVar5;
  byte bVar6;
  ushort *puVar7;
  int iVar8;
  int iVar9;
  uint in_t1;
  uint in_t2;
  short *local_44;
  ushort *local_3c;
  int local_34;
  byte local_2f;
  int local_28;
  int local_24;
  int local_20;
  
  if (*(char *)(DAT_800cab14 + 0xbf) != '\0') {
    *(char *)(DAT_800cab14 + 0xbf) = *(char *)(DAT_800cab14 + 0xbf) + -1;
  }
  iVar9 = (int)*(short *)(param_2 + 2);
  if (iVar9 < 0) {
    iVar9 = iVar9 + 3;
  }
  _DAT_1f800000 = (int)(*(short *)(param_2 + 6) / 2);
  puVar7 = (ushort *)(param_3 + (uint)*(byte *)(DAT_800cab14 + 0xbd) * 4);
  local_3c = (ushort *)
             (param_3 + (uint)(puVar7[1] >> 2) * 4 + (uint)*(byte *)(DAT_800cab14 + 0xbe) * 4);
  if (param_1 != '\0') {
    local_3c = local_3c + ((uint)*puVar7 + (uint)*(byte *)(DAT_800cab14 + 0xbe) * -2) * 2 + -2;
  }
  local_44 = (short *)(param_2 + (short)(iVar9 >> 2) * 4 + (uint)*local_3c * _DAT_1f800000 * 2);
  local_34 = *(int *)(DAT_800cab14 + 0x98);
  local_2f = *(byte *)(DAT_800cab14 + 0x8c);
  if (local_2f != 0) {
    *(char *)(DAT_800cab14 + 0x8c) = *(char *)(DAT_800cab14 + 0x8c) + -1;
  }
  *(int *)(local_34 + 0x38) = (int)*local_44;
  if ((local_2f == 0) && (*(char *)(DAT_800cab14 + 0xbf) != '\0')) {
    iVar9 = 0x1000 / (int)param_4;
    if (param_4 == 0) {
      trap(0x1c00);
    }
    iVar8 = *(byte *)(DAT_800cab14 + 0xbf) + 1;
    if (iVar8 == 0) {
      trap(0x1c00);
    }
    if ((iVar8 == -1) && (iVar9 == -0x80000000)) {
      trap(0x1800);
    }
    local_2f = (byte)(iVar9 / iVar8);
  }
  DAT_1f800010 = (uint)*(byte *)(DAT_800cab14 + 0x8d);
  if (local_2f == 0) {
    *(int *)(local_34 + 0x3c) = (int)local_44[1];
    *(int *)(local_34 + 0x40) = (int)local_44[2];
    local_44 = local_44 + 6;
    while (DAT_1f800010 = DAT_1f800010 - 1, DAT_1f800010 != 0xffffffff) {
      *(short *)(local_34 + 4) = *local_44;
      *(short *)(local_34 + 6) = local_44[1];
      *(short *)(local_34 + 8) = local_44[2];
      local_44 = local_44 + 3;
      DAT_801fec18 = DAT_801fe960;
      (*DAT_801fe960)(local_34 + 4,local_34 + 0x24);
      local_34 = local_34 + 0x7c;
    }
  }
  else {
    iVar9 = (int)param_4 * *(int *)(local_34 + 0x3c) * (uint)local_2f;
    if (iVar9 < 0) {
      iVar9 = iVar9 + 0xfff;
    }
    if (param_4 == 0) {
      trap(0x1c00);
    }
    iVar8 = (int)local_44[1] * (int)param_4 * (0x1000 / (int)param_4 - (uint)local_2f);
    if (iVar8 < 0) {
      iVar8 = iVar8 + 0xfff;
    }
    *(int *)(local_34 + 0x3c) = (iVar9 >> 0xc) + (iVar8 >> 0xc);
    *(int *)(local_34 + 0x40) = (int)local_44[2];
    local_44 = local_44 + 6;
    while (DAT_1f800010 = DAT_1f800010 - 1, DAT_1f800010 != 0xffffffff) {
      DAT_1f8003d0 = (int)*local_44;
      DAT_1f8003d4 = (int)local_44[1];
      DAT_1f8003d8 = (int)local_44[2];
      uVar1 = local_34 + 7U & 3;
      uVar2 = local_34 + 4U & 3;
      _DAT_1f8003c8 =
           (*(int *)((local_34 + 7U) - uVar1) << (3 - uVar1) * 8 |
           in_t1 & 0xffffffffU >> (uVar1 + 1) * 8) & -1 << (4 - uVar2) * 8 |
           *(uint *)((local_34 + 4U) - uVar2) >> uVar2 * 8;
      uVar1 = local_34 + 0xbU & 3;
      uVar2 = local_34 + 8U & 3;
      _DAT_1f8003cc =
           (*(int *)((local_34 + 0xbU) - uVar1) << (3 - uVar1) * 8 |
           in_t2 & 0xffffffffU >> (uVar1 + 1) * 8) & -1 << (4 - uVar2) * 8 |
           *(uint *)((local_34 + 8U) - uVar2) >> uVar2 * 8;
      if (param_4 == 0) {
        trap(0x1c00);
      }
      if ((uint)local_2f == 0x1000 / (int)param_4 - 1U) {
        DAT_1f80001c = 2;
        do {
          uVar5 = (*(short *)(&DAT_1f8003d0 + DAT_1f80001c) - (&DAT_1f8003c8)[DAT_1f80001c]) + 0x800
          ;
          if (0x1000 < uVar5) {
            if ((uVar5 & 0x8000) == 0) {
              sVar4 = 0x1000;
            }
            else {
              sVar4 = -0x1000;
            }
            (&DAT_1f8003c8)[DAT_1f80001c] = (&DAT_1f8003c8)[DAT_1f80001c] + sVar4;
          }
          DAT_1f80001c = DAT_1f80001c + -1;
        } while (DAT_1f80001c != -1);
        DAT_1f80001c = 0xffffffff;
      }
      DAT_1f8003d0 = DAT_1f8003d0 << 4;
      DAT_1f8003d4 = DAT_1f8003d4 << 4;
      DAT_1f8003d8 = DAT_1f8003d8 << 4;
      local_28 = (int)DAT_1f8003c8 << 4;
      local_24 = (int)DAT_1f8003ca << 4;
      local_20 = (int)DAT_1f8003cc << 4;
      DAT_801fec18 = DAT_801feb40;
      if (param_4 == 0) {
        trap(0x1c00);
      }
      (*DAT_801feb40)(&local_28,&DAT_1f8003d0,(int)param_4 * (uint)local_2f,
                      (int)param_4 * (0x1000 / (int)param_4 - (uint)local_2f),&local_28);
      in_t1 = CONCAT22((short)(local_24 >> 4),(short)(local_28 >> 4));
      _DAT_1f8003cc = CONCAT22(DAT_1f8003cc_2,(short)(local_20 >> 4));
      in_t2 = _DAT_1f8003cc;
      uVar1 = local_34 + 7U & 3;
      puVar3 = (uint *)((local_34 + 7U) - uVar1);
      _DAT_1f8003c8 = in_t1;
      *puVar3 = *puVar3 & -1 << (uVar1 + 1) * 8 | in_t1 >> (3 - uVar1) * 8;
      uVar1 = local_34 + 4U & 3;
      puVar3 = (uint *)((local_34 + 4U) - uVar1);
      *puVar3 = *puVar3 & 0xffffffffU >> (4 - uVar1) * 8 | in_t1 << uVar1 * 8;
      uVar1 = local_34 + 0xbU & 3;
      puVar3 = (uint *)((local_34 + 0xbU) - uVar1);
      *puVar3 = *puVar3 & -1 << (uVar1 + 1) * 8 | in_t2 >> (3 - uVar1) * 8;
      uVar1 = local_34 + 8U & 3;
      puVar3 = (uint *)((local_34 + 8U) - uVar1);
      *puVar3 = *puVar3 & 0xffffffffU >> (4 - uVar1) * 8 | in_t2 << uVar1 * 8;
      local_44 = local_44 + 3;
      DAT_801fec18 = DAT_801fe960;
      (*DAT_801fe960)(&DAT_1f8003c8,local_34 + 0x24);
      local_34 = local_34 + 0x7c;
    }
  }
  DAT_1f800010 = 0xffffffff;
  if (*(char *)(DAT_800cab14 + 0xbf) == '\0') {
    *(char *)(DAT_800cab14 + 0xbf) = (char)local_3c[1];
    bVar6 = *(char *)(DAT_800cab14 + 0xbe) + 1;
    *(byte *)(DAT_800cab14 + 0xbe) = bVar6;
    if ((int)(*puVar7 - 1) < (int)(uint)bVar6) {
      *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
      return 1;
    }
  }
  return 0;
}

// Plant42_RunAction @ 80127668
/* [function] Plant42 SCD action runner (PC plant42_run_action): dispatches Entity+0x86 through the
   table at 0x80133A40. */

void Plant42_RunAction(void)

{
  byte bVar1;
  byte *pbVar2;
  uint uVar3;
  uint uVar4;
  
  *DAT_800cab14 = *DAT_800cab14 & 0x1f;
  (*(code *)(&PTR_Plant42_BehaviourIdle_80133a40)[DAT_800cab14[0x86]])();
  if (DAT_800cab14[0x177] != 0) {
    bVar1 = DAT_800cab14[0x177];
    DAT_800cab14[0x177] = bVar1 - 1;
    if (bVar1 == 1) {
      DAT_1f8003d0 = *(undefined4 *)(DAT_801fec10 + 0x14);
      DAT_1f8003d4 = *(undefined4 *)(DAT_801fec10 + 0x18);
      DAT_1f8003d8 = *(undefined4 *)(DAT_801fec10 + 0x1c);
      DAT_1f8003dc = *(undefined4 *)(DAT_801fec10 + 0x20);
      DAT_801fec18 = DAT_801fea18;
      uVar3 = (*DAT_801fea18)();
      DAT_1f80001c = uVar3 % 5;
      DAT_801fec18 = DAT_801fea18;
      uVar3 = (*DAT_801fea18)();
      DAT_1f8003d4 = (uVar3 & 0xfff) + 0x200;
      if (-2000 < *(int *)(*(int *)(DAT_800cab14 + 0xb8) + 0x38)) {
        DAT_1f8003d4 = 0;
      }
      DAT_801fec18 = DAT_801fea18;
      uVar3 = (*DAT_801fea18)();
      DAT_1f8003d0 = 0x200 - (uVar3 & 0x3ff);
      DAT_801fec18 = DAT_801fea18;
      uVar3 = (*DAT_801fea18)();
      DAT_1f8003d8 = 0x200 - (uVar3 & 0x3ff);
      DAT_801fec18 = DAT_801fea3c;
      (*DAT_801fea3c)(0xe,3,0,*(int *)(DAT_800cab14 + 0xb8) + 0x20,&DAT_1f8003d0,0x28);
      DAT_801fec18 = DAT_801fea3c;
      (*DAT_801fea3c)(9,0,0,*(int *)(DAT_800cab14 + 0xb8) + 0x20,&DAT_1f8003d0,0x28);
      DAT_800cab14[0x177] = 0xd;
      DAT_801fec18 = DAT_801feaa0;
      (*DAT_801feaa0)(2,0x1e,0,*(int *)(DAT_800cab14 + 0xb8) + 0x34);
      if (*(int *)(*(int *)(DAT_800cab14 + 0xb8) + 0x38) < -5000) {
        DAT_801fec18 = DAT_801fea18;
        uVar3 = (*DAT_801fea18)();
        DAT_801fec18 = DAT_801fea18;
        uVar4 = (*DAT_801fea18)();
        DAT_801fec18 = DAT_801febc0;
        (*DAT_801febc0)(uVar3 % 5 + 3,uVar4 % 0x14 + 0x50,0);
      }
      if (-300 < *(int *)(*(int *)(DAT_800cab14 + 0xb8) + 0x38)) {
        DAT_800cab14[0x177] = 0;
      }
    }
  }
  if ((DAT_800cab14[2] & 0x40) == 0) {
    pbVar2 = DAT_800cab14;
    pbVar2[0x84] = 1;
    pbVar2[0x85] = 0;
    pbVar2[0x86] = 0;
    pbVar2[0x87] = 0;
  }
  return;
}

// Plant42_SCDTurnToPlayer @ 80127ad8
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [function] Plant42 SCD case 2: turn toward the player in 0x20 steps, raise the script flag on
   alignment, then run idle. */

void Plant42_SCDTurnToPlayer(void)

{
  DAT_801fec18 = DAT_801fea1c;
  _DAT_1f800000 = (*DAT_801fea1c)(&DAT_800c5158,0x20);
  *(short *)(DAT_800cab14 + 0x74) = *(short *)(DAT_800cab14 + 0x74) + DAT_1f800000;
  if (_DAT_1f800000 == 0) {
    DAT_801fec18 = DAT_801feb38;
    (*DAT_801feb38)(&DAT_800c3008,*(undefined1 *)(DAT_800cab14 + 0xdb));
  }
  Plant42_BehaviourIdle();
  return;
}

// Plant42_BehaviourRecoil @ 80127ba4
/* [function] Plant42 SCD case 13 (PC plant42_behavior_recoil): sets the 0x177 effect timer to 10
   and runs the recoil. */

void Plant42_BehaviourRecoil(void)

{
  if (*(char *)(DAT_800cab14 + 0x87) == '\0') {
    *(undefined1 *)(DAT_800cab14 + 0x177) = 10;
  }
  Plant42_Sub05();
  return;
}

// Plant42_BehaviourDeath @ 80127c0c
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [function] Plant42 SCD case 14 (PC plant42_behavior_death): kills the flower body and the roots,
   then runs the death animation. */

void Plant42_BehaviourDeath(void)

{
  short sVar1;
  
  if (*(char *)(DAT_800cab14 + 0x85) == '\0') {
    *(undefined4 *)(DAT_800cab14 + 0x84) = 0xe0108;
    sVar1 = *(short *)(*(int *)(DAT_800cab14 + 0xb8) + 0x70) + -1;
    *(short *)(*(int *)(DAT_800cab14 + 0xb8) + 0x70) = sVar1;
    _DAT_1f800004 = (int)sVar1;
    if (_DAT_1f800004 == 1) {
      *(short *)(*(int *)(DAT_800cab14 + 0xb8) + 0x70) =
           *(short *)(*(int *)(DAT_800cab14 + 0xb8) + 0x70) + -1;
    }
    if ((*(byte *)(DAT_800cab14 + 2) & 1) == 0) {
      *(undefined2 *)(*(int *)(DAT_800cab14 + 0xb8) + 0x88) = 0xffff;
      *(undefined4 *)(*(int *)(DAT_800cab14 + 0xb8) + 0x84) = 2;
      *(undefined4 *)(*(int *)(DAT_800cab14 + 0x178) + 0x84) = 2;
    }
  }
  Plant42_Sub07();
  return;
}
