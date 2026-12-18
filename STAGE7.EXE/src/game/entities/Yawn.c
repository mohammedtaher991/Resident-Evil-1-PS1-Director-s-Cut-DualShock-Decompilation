// src/game/entities/Yawn.c - STAGE7.EXE stage overlay
// Resident Evil Director's Cut DualShock (PS1 NTSC-U) - Ghidra decompilation
// Author:  Mohammed Taher
// https://github.com/mohammedtaher991/Resident-Evil-1-PS1-Director-s-Cut-DualShock-Decompilation
// 61 functions
// Addresses are virtual addresses in the loaded program.

// Yawn_Init @ 8011fbf4
/* [function] State 0: spawn the head and copy the 13 body segments. */

void Yawn_Init(void)

{
  byte *pbVar1;
  int iVar2;
  byte *pbStack_c;
  
  pbVar1 = DAT_800cab14;
  pbVar1[0x84] = 1;
  pbVar1[0x85] = 0;
  pbVar1[0x86] = 1;
  pbVar1[0x87] = 0;
  pbVar1 = DAT_800cab14;
  pbVar1[0x1c] = 0;
  pbVar1[0x1d] = 0;
  pbVar1[0x1e] = 0;
  pbVar1[0x1f] = 0;
  DAT_800cab14[0x8a] = 0;
  DAT_801fec18 = DAT_801fe9e0;
  (*DAT_801fe9e0)();
  DAT_1f80001c = 0x808080;
  DAT_1f8003cc = 0;
  DAT_1f8003ca = 0;
  DAT_1f8003c8 = 0;
  DAT_801fec18 = DAT_801fe9dc;
  (*DAT_801fe9dc)(&DAT_1f8003c8,DAT_800cab14 + 0xe4,1000,1000);
  pbVar1 = DAT_800cab14;
  pbVar1[0x88] = 0xea;
  pbVar1[0x89] = 0xb;
  if (DAT_800cab14[1] == 0x12) {
    pbVar1 = DAT_800cab14;
    pbVar1[0x88] = 0x90;
    pbVar1[0x89] = 1;
  }
  DAT_800cab14[0xbe] = 0;
  DAT_800cab14[0xbf] = 0;
  DAT_800cab14[0xbd] = (DAT_800cab14[2] & 2) * '\x05' + 1;
  if ((DAT_800cab14[2] & 0xf) == 2) {
    DAT_800cab14[0xbd] = 2;
  }
  DAT_800cab14[0x8c] = 0;
  DAT_1f8003cc = 0;
  DAT_1f8003ca = 0;
  DAT_1f8003c8 = *(short *)(*(int *)(DAT_800cab14 + 0x98) + 0x38);
  DAT_801fec18 = DAT_801fe960;
  (*DAT_801fe960)(DAT_800cab14 + 0x72,DAT_800cab14 + 0x20);
  DAT_801fec18 = DAT_801feabc;
  (*DAT_801feabc)(DAT_800cab14 + 0x20,&DAT_1f8003c8,&DAT_1f8003c8);
  *(int *)(DAT_800cab14 + 0x34) = *(int *)(DAT_800cab14 + 0x34) - (int)DAT_1f8003c8;
  *(int *)(DAT_800cab14 + 0x3c) = *(int *)(DAT_800cab14 + 0x3c) - (int)DAT_1f8003cc;
  DAT_801fec18 = DAT_801fe9e4;
  (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),0x40);
  DAT_801fec18 = DAT_801fea04;
  (*DAT_801fea04)(0);
  iVar2 = *(int *)(DAT_800cab14 + 0x98);
  *(undefined4 *)(DAT_800cab14 + 0x34) = *(undefined4 *)(iVar2 + 0x58);
  pbVar1 = DAT_800cab14;
  pbVar1[0x38] = 0;
  pbVar1[0x39] = 0;
  pbVar1[0x3a] = 0;
  pbVar1[0x3b] = 0;
  *(undefined4 *)(DAT_800cab14 + 0x3c) = *(undefined4 *)(iVar2 + 0x60);
  *(undefined2 *)(DAT_800cab14 + 0x6c) = *(undefined2 *)(DAT_800cab14 + 0x34);
  pbVar1 = DAT_800cab14;
  pbVar1[0x6e] = 0;
  pbVar1[0x6f] = 0;
  *(undefined2 *)(DAT_800cab14 + 0x70) = *(undefined2 *)(DAT_800cab14 + 0x3c);
  *(undefined2 *)(DAT_800cab14 + 0x174) = *(undefined2 *)(iVar2 + 0x3c0);
  *(undefined **)(DAT_800cab14 + 4) = PTR_DAT_8012c418;
  **(undefined2 **)(DAT_800cab14 + 8) = 0;
  *(undefined2 *)(*(int *)(DAT_800cab14 + 8) + 4) = 0;
  *(undefined2 *)(*(int *)(DAT_800cab14 + 8) + 2) = *(undefined2 *)(*(int *)(DAT_800cab14 + 4) + 4);
  *(undefined4 *)(iVar2 + 0x38) = 0;
  *(undefined4 *)(iVar2 + 0x40) = 0;
  *(byte *)(iVar2 + 0x174) = *(byte *)(iVar2 + 0x174) | 8;
  *(byte *)(iVar2 + 0x1f0) = *(byte *)(iVar2 + 0x1f0) | 8;
  *(byte *)(iVar2 + 0x26c) = *(byte *)(iVar2 + 0x26c) | 8;
  *(byte *)(iVar2 + 0x2e8) = *(byte *)(iVar2 + 0x2e8) | 8;
  *(byte *)(iVar2 + 0x364) = *(byte *)(iVar2 + 0x364) | 8;
  *(byte *)(iVar2 + 0x3e0) = *(byte *)(iVar2 + 0x3e0) | 8;
  *(byte *)(iVar2 + 0x45c) = *(byte *)(iVar2 + 0x45c) | 8;
  *(byte *)(iVar2 + 0x4d8) = *(byte *)(iVar2 + 0x4d8) | 8;
  *(byte *)(iVar2 + 0x554) = *(byte *)(iVar2 + 0x554) | 8;
  *(byte *)(iVar2 + 0x5d0) = *(byte *)(iVar2 + 0x5d0) | 8;
  *(byte *)(iVar2 + 0x64c) = *(byte *)(iVar2 + 0x64c) | 8;
  *(byte *)(iVar2 + 0x6c8) = *(byte *)(iVar2 + 0x6c8) | 8;
  DAT_801fec18 = DAT_801fea04;
  (*DAT_801fea04)(0);
  pbVar1 = DAT_800cab14;
  pbVar1[0x172] = 0;
  pbVar1[0x173] = 0;
  DAT_800cab14[0x16c] = 0x40;
  DAT_800cab14[0x16e] = 0;
  DAT_800cab14[0x16f] = 0;
  pbVar1 = DAT_800cab14;
  pbVar1[0x170] = 0;
  pbVar1[0x171] = 0;
  DAT_800cab14[0x17c] = 0;
  DAT_800cab14[0x17d] = 0;
  DAT_800cab14[0x17e] = 0;
  pbVar1 = DAT_800cab14;
  pbVar1[0x176] = 0;
  pbVar1[0x177] = 0;
  pbVar1 = DAT_800cab14;
  pbVar1[0x180] = 0;
  pbVar1[0x181] = 0;
  DAT_800cab14[0x17f] = 0;
  DAT_800cab14[0x182] = 0;
  DAT_800cab14[0x184] = 0;
  DAT_800cab14[0x185] = 0;
  DAT_800c3022 = DAT_800c3022 + '\f';
  iVar2 = *(int *)(DAT_800cab14 + 0x98);
  DAT_1f800000 = 0xd;
  pbStack_c = &DAT_800c6534;
  while (DAT_1f800000 = DAT_1f800000 + -1, DAT_1f800000 != 0) {
    DAT_801fec18 = DAT_801feb18;
    (*DAT_801feb18)(pbStack_c,DAT_800cab14,0x18c);
    *(int *)(pbStack_c + 0xb8) = DAT_1f800000 * 0x7c + iVar2 + 0xf8;
    *(undefined4 *)(pbStack_c + 0x34) = *(undefined4 *)(DAT_1f800000 * 0x7c + iVar2 + 0x150);
    *(undefined4 *)(pbStack_c + 0x38) = *(undefined4 *)(DAT_1f800000 * 0x7c + iVar2 + 0x154);
    *(undefined4 *)(pbStack_c + 0x3c) = *(undefined4 *)(DAT_1f800000 * 0x7c + iVar2 + 0x158);
    *(undefined2 *)(pbStack_c + 0x6c) = *(undefined2 *)(DAT_800cab14 + 0x34);
    *(undefined2 *)(pbStack_c + 0x6e) = *(undefined2 *)(DAT_800cab14 + 0x38);
    *(undefined2 *)(pbStack_c + 0x70) = *(undefined2 *)(DAT_800cab14 + 0x3c);
    pbStack_c[2] = 1;
    pbStack_c[0x88] = 0xff;
    pbStack_c[0x89] = 0xff;
    *pbStack_c = *pbStack_c | 100;
    if (((DAT_800cab14[2] & 0xf) == 2) || ((DAT_800cab14[2] & 0xf) == 6)) {
      *pbStack_c = *pbStack_c & 0xfb;
    }
    pbStack_c = pbStack_c + -0x18c;
  }
  Yawn_Sub08();
  if (((DAT_800cab14[2] & 0xf) == 0) || ((DAT_800cab14[2] & 0xf) == 4)) {
    *DAT_800cab14 = *DAT_800cab14 | 4;
    DAT_800cab14[0x85] = 1;
    pbVar1 = DAT_800cab14;
    pbVar1[0x86] = 5;
    pbVar1[0x87] = 0;
    if ((DAT_800cab14[2] & 0x80) != 0) {
      DAT_800cab14[0x84] = 4;
    }
  }
  else {
    DAT_800cab14[0x16e] = 1;
    if (DAT_800cab14[1] == 0xd) {
      DAT_801fec18 = DAT_801feb38;
      (*DAT_801feb38)(&DAT_800c8700,0x10);
    }
    if ((DAT_800cab14[2] & 0x80) != 0) {
      DAT_800cab14[0x84] = 4;
    }
  }
  return;
}

// Yawn_Update @ 80120868
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: ram */
/* [function] Per-frame entry for Yawn: runs the state table, then the shared SCA hit-test, room
   collision, enemy/player collision and switch-zone shadow tail. */

void Yawn_Update(void)

{
  byte bVar1;
  short sVar2;
  int iVar3;
  int iStack_18;
  undefined *puStack_14;
  
  if ((((DAT_800cab00 & 4) != 0) && ((DAT_800cab14[2] & 1) == 0)) &&
     ((*(code *)(&Yawn_DispatchTable)[DAT_800cab14[0x84]])(), DAT_800cab14[0x185] != 0)) {
    DAT_800cab14[0x185] = DAT_800cab14[0x185] - 1;
  }
  if (DAT_800cab14[2] == 1) {
    iStack_18 = *(int *)(DAT_800cab14 + 0xb8);
    *(undefined4 *)(DAT_800cab14 + 0x34) = *(undefined4 *)(iStack_18 + 0x58);
    *(undefined4 *)(DAT_800cab14 + 0x38) = *(undefined4 *)(iStack_18 + 0x5c);
    *(undefined4 *)(DAT_800cab14 + 0x3c) = *(undefined4 *)(iStack_18 + 0x60);
    *DAT_800cab14 = *DAT_800cab14 & 0x1f;
    DAT_801fec18 = DAT_801fea08;
    (*DAT_801fea08)(4000);
    if (*(int *)(DAT_800cab14 + 0x38) < -0x5dc) {
      *DAT_800cab14 = *DAT_800cab14 | 0xc0;
    }
    if ((DAT_800cab14[0x8a] & 7) != 0) {
      DAT_800cab14[0x8a] = DAT_800cab14[0x8a] - 1;
      DAT_1f8003d0 = 0;
      DAT_1f8003d4 = -300;
      if (*(int *)(iStack_18 + 0x5c) < -0x5dc) {
        DAT_1f8003d4 = 300;
      }
      DAT_1f8003d8 = 0;
      DAT_801fec18 = DAT_801fea3c;
      (*DAT_801fea3c)(0,8,0,iStack_18 + 0x44,&DAT_1f8003d0,0);
      if (((DAT_800cab14[0x8a] & 0x78) == 0x40) || ((DAT_800cab14[0x8a] & 0x78) == 0x50)) {
        DAT_800c532c = DAT_800c532c + -0x41;
        DAT_801fec18 = DAT_801fea1c;
        sVar2 = (*DAT_801fea1c)(&DAT_800c5158,0x10);
        DAT_800c5318 = DAT_800c5318 + sVar2;
        if (DAT_800c532c < 0) {
          DAT_800c5328 = 3;
        }
      }
      if ((DAT_800cab14[0x8a] & 7) == 0) {
        DAT_800c532c = DAT_800c532c + -0xf;
        DAT_801fec18 = DAT_801fea1c;
        sVar2 = (*DAT_801fea1c)(&DAT_800c5158,0x10);
        DAT_800c5318 = DAT_800c5318 + sVar2;
        if (DAT_800c532c < 0) {
          DAT_800c5328 = 3;
        }
      }
      DAT_800cab14[0x8a] = DAT_800cab14[0x8a] & 0x87;
    }
  }
  DAT_801fec18 = DAT_801fe9f8;
  DAT_1f800000 = (*DAT_801fe9f8)(DAT_800cab14 + 0x34,
                                 *(undefined2 *)(*(int *)(DAT_800cab14 + 4) + 10));
  if ((DAT_800cab14[2] == 1) && (DAT_1f800000 != 0)) {
    DAT_1f800018 = (uint)*(byte *)(iStack_18 + 1);
    if (*(char *)(iStack_18 + 1) == '\x03') {
      DAT_1f800004 = *(int *)(iStack_18 + 0x58) - *(int *)(DAT_800cab14 + 0x34);
      _DAT_1f800008 = *(int *)(iStack_18 + 0x60) - *(int *)(DAT_800cab14 + 0x3c);
      DAT_1f80001c = 4;
      while (DAT_1f80001c = DAT_1f80001c + -1, DAT_1f80001c != 0) {
        *(int *)(iStack_18 + DAT_1f80001c * -0x7c + 0x58) =
             *(int *)(iStack_18 + DAT_1f80001c * -0x7c + 0x58) - DAT_1f800004;
        *(int *)(iStack_18 + DAT_1f80001c * -0x7c + 0x60) =
             *(int *)(iStack_18 + DAT_1f80001c * -0x7c + 0x60) - _DAT_1f800008;
      }
      *(int *)(iStack_18 + 0xd4) = *(int *)(iStack_18 + 0xd4) - DAT_1f800004;
      *(int *)(iStack_18 + 0xdc) = *(int *)(iStack_18 + 0xdc) - _DAT_1f800008;
      *(undefined4 *)(iStack_18 + 0x58) = *(undefined4 *)(DAT_800cab14 + 0x34);
      *(undefined4 *)(iStack_18 + 0x60) = *(undefined4 *)(DAT_800cab14 + 0x3c);
      DAT_1f800018 = 4;
    }
    else {
      *(undefined4 *)(iStack_18 + 0x58) = *(undefined4 *)(DAT_800cab14 + 0x34);
      *(undefined4 *)(iStack_18 + 0x60) = *(undefined4 *)(DAT_800cab14 + 0x3c);
      if ((5 < *(byte *)(iStack_18 + 1)) && (DAT_800cab14[0x16e] == 0)) {
        Yawn_Sub06(iStack_18 + -0x7c,iStack_18);
      }
    }
    for (; (int)DAT_1f800018 < 0xf; DAT_1f800018 = DAT_1f800018 + 1) {
      Yawn_Sub05(iStack_18 + -0x7c,iStack_18,0x30);
      iStack_18 = iStack_18 + 0x7c;
    }
    iVar3 = *(int *)(DAT_800cab14 + 0xb8);
    DAT_1f800020 = DAT_800cab14;
    DAT_800cab14 = &DAT_800c52a4;
    if (((*(char *)(iVar3 + 1) == '\x04') && (DAT_800c5414 != 0)) && (DAT_800c5412 == '\0')) {
      DAT_1f8003d0 = DAT_800c5414 + -300;
      DAT_801fec18 = DAT_801feae4;
      DAT_1f8003d4 = DAT_1f8003d0;
      DAT_1f8003d8 = DAT_1f8003d0;
      (*DAT_801feae4)(iVar3 + -0x38,&DAT_1f8003d0);
    }
    if ((*(char *)(iVar3 + 1) == '\x03') && (*(short *)(DAT_800cab14 + 0x170) != 0)) {
      DAT_1f8003d0 = *(short *)(DAT_800cab14 + 0x170) + -300;
      DAT_801fec18 = DAT_801feae4;
      DAT_1f8003d4 = DAT_1f8003d0;
      DAT_1f8003d8 = DAT_1f8003d0;
      (*DAT_801feae4)(iVar3 + 0x44,&DAT_1f8003d0);
    }
    DAT_800cab14 = DAT_1f800020;
  }
  DAT_800cab14[3] = DAT_800cab14[3] & 0x80;
  DAT_801fec18 = DAT_801fe9fc;
  bVar1 = (*DAT_801fe9fc)(DAT_800cab14 + 0x34,DAT_800cab0c);
  DAT_800cab14[3] = DAT_800cab14[3] | bVar1;
  if (DAT_800cab14[2] == 1) {
    iVar3 = *(int *)(DAT_800cab14 + 0xb8);
    puStack_14 = &DAT_800c52a4;
    if (DAT_800c532c < 0) {
      *DAT_800cab14 = *DAT_800cab14 | 2;
      DAT_800cab14[0x8a] = 0x80;
    }
    if (*(char *)(iVar3 + 1) == '\x0e') {
      DAT_1f800000 = 0xc;
      iStack_18 = DAT_800c533c;
      while (DAT_1f800000 = DAT_1f800000 + -1, DAT_1f800000 != -1) {
        if ((puStack_14[3] & 0x7f) != 0) {
          DAT_801fec18 = DAT_801fea00;
          (*DAT_801fea00)(iStack_18 + 0x58,puStack_14 + 0xe4,0,(int)*(short *)(puStack_14 + 0x74));
        }
        iStack_18 = *(int *)(puStack_14 + 0x244);
        puStack_14 = puStack_14 + 0x18c;
      }
      DAT_1f800000 = -1;
    }
  }
  return;
}

// Yawn_StateCheck @ 801214c0
/* [function] State 1: main AI driver / distance checks. */

void Yawn_StateCheck(void)

{
  byte bVar1;
  uint uVar2;
  
  if ((DAT_800cab14[2] & 0x80) == 0) {
    *DAT_800cab14 = *DAT_800cab14 & 0x1f;
    *DAT_800cab14 = *DAT_800cab14 | 0x40;
    DAT_801fec18 = DAT_801feae8;
    uVar2 = (*DAT_801feae8)(4000);
    if (uVar2 < 4000) {
      *DAT_800cab14 = *DAT_800cab14 & 0xbf;
    }
    if (DAT_800cab14[0x16e] == 0) {
      *DAT_800cab14 = *DAT_800cab14 & 0x7f;
      DAT_801fec18 = DAT_801fea08;
      (*DAT_801fea08)(4000);
    }
    if (DAT_800cab14[0x85] == 0) {
      Yawn_Sub01();
    }
    Yawn_Sub00();
    *(undefined4 *)(DAT_800cab14 + 0x178) = *(undefined4 *)(DAT_800cab14 + 0x84);
    if ((DAT_800cab14[0x184] != 0) &&
       (bVar1 = DAT_800cab14[0x184], DAT_800cab14[0x184] = bVar1 - 1, (bVar1 & 7) == 0)) {
      DAT_801fec18 = DAT_801fea18;
      uVar2 = (*DAT_801fea18)();
      Yawn_Sub10(uVar2 & 1);
    }
  }
  return;
}

// Yawn_Damaged @ 801216ec
/* [function] State 2: hit reaction. */

void Yawn_Damaged(void)

{
  if (*(char *)(DAT_800cab14 + 0x17c) == '\0') {
    if (*(char *)(DAT_800cab14 + 0x17d) == '\0') {
      if (*(char *)(DAT_800cab14 + 0x85) == '\0') {
        *(undefined4 *)(DAT_800cab14 + 0x84) = 0x102;
      }
      Yawn_Sub02();
    }
    else {
      *(undefined4 *)(DAT_800cab14 + 0x84) = *(undefined4 *)(DAT_800cab14 + 0x178);
    }
  }
  else {
    *(undefined4 *)(DAT_800cab14 + 0x84) = *(undefined4 *)(DAT_800cab14 + 0x178);
  }
  return;
}

// Yawn_Die @ 80121814
/* [function] State 3: death. */

void Yawn_Die(void)

{
  if (*(char *)(DAT_800cab14 + 0x85) == '\0') {
    *(undefined4 *)(DAT_800cab14 + 0x84) = 0x103;
  }
  Yawn_Sub04();
  return;
}

// Yawn_StateWait @ 8012187c
/* [function] State 4: wait state. */

void Yawn_StateWait(void)

{
  if ((*(byte *)(DAT_800cab14 + 2) & 0x80) == 0) {
    *(undefined1 *)(DAT_800cab14 + 0x84) = 1;
  }
  return;
}

// Yawn_Sub00 @ 801218d0
/* [function] Leaf sub-handler called only from Yawn code (Yawn_StateCheck); role not yet confirmed.
    */

void Yawn_Sub00(void)

{
  (*(code *)(&PTR_Yawn_State5Timer_8012c450)[*(byte *)(DAT_800cab14 + 0x86)])();
  return;
}

// Yawn_Sub01 @ 8012193c
/* [function] Leaf sub-handler called only from Yawn code (Yawn_StateCheck); role not yet confirmed.
    */

void Yawn_Sub01(void)

{
  int iVar1;
  int iVar2;
  
  iVar1 = DAT_800c5158 - *(int *)(DAT_800cab14 + 0x34);
  if (iVar1 < 0) {
    iVar1 = -iVar1;
  }
  iVar2 = DAT_800c5160 - *(int *)(DAT_800cab14 + 0x3c);
  if (iVar2 < 0) {
    iVar2 = -iVar2;
  }
  DAT_1f800000 = iVar1 + iVar2;
  (*(code *)(&PTR_Yawn_PickActionNormal_8012c474)[*(byte *)(DAT_800cab14 + 2) & 7])();
  return;
}

// Yawn_PickActionNormal @ 80121a0c
/* [function] Normal behaviour picker (matches STAGE2 Yawn_PickActionNormal, 1340 bytes: the earlier
   ActionReposition name was wrong). */

void Yawn_PickActionNormal(void)

{
  int iVar1;
  
  DAT_801fec18 = DAT_801fea24;
  (*DAT_801fea24)(&DAT_800c5158,0x30);
  if (DAT_800c51ae == '\0') {
    DAT_801fec18 = DAT_801fea10;
    DAT_1f800004 = (*DAT_801fea10)(&DAT_800c5158);
    if (((DAT_1f800000 < 2000) && (DAT_1f800004 == 0)) && (9 < DAT_800c51ac)) {
      *(undefined4 *)(DAT_800cab14 + 0x84) = 0x20101;
    }
    if (((DAT_1f800000 < (int)((uint)*(byte *)(DAT_800cab14 + 0x16e) * 1000 + 5000)) &&
        (DAT_1f800004 == 0)) && (9 < DAT_800c51ac)) {
      DAT_801fec18 = DAT_801fea1c;
      iVar1 = (*DAT_801fea1c)(&DAT_800c5158,0x200);
      if (iVar1 == 0) {
        *(undefined4 *)(DAT_800cab14 + 0x84) = 0x20101;
      }
    }
    if ((DAT_1f800000 < 7000) && ('\x04' < *(char *)(DAT_800cab14 + 0x16f))) {
      *(undefined4 *)(DAT_800cab14 + 0x84) = 0x30101;
    }
    if (((DAT_1f800000 < 4000) && (*(char *)(DAT_800cab14 + 0x16e) != '\0')) && (DAT_1f800004 == 0))
    {
      DAT_801fec18 = DAT_801fea1c;
      iVar1 = (*DAT_801fea1c)(&DAT_800c5158,0x40);
      if (((iVar1 == 0) && (DAT_800c51ac + -10 < 0)) && (*(char *)(DAT_800cab14 + 0x185) == '\0')) {
        *(undefined4 *)(DAT_800cab14 + 0x84) = 0x40101;
      }
    }
    if ((DAT_800c51ac + -10 < 0) && (*(char *)(DAT_800cab14 + 0x16e) == '\0')) {
      *(undefined1 *)(DAT_800cab14 + 0x17f) = 1;
      *(undefined4 *)(DAT_800cab14 + 0x84) = 0x30101;
    }
    if (((17000 < *(int *)(DAT_800cab14 + 0x3c)) && (*(char *)(DAT_800cab14 + 0x16e) != '\0')) &&
       (*(char *)(DAT_800cab14 + 0x86) == '\x02')) {
      *(undefined4 *)(DAT_800cab14 + 0x84) = 0x30101;
      *(undefined1 *)(DAT_800cab14 + 0x17f) = 0;
    }
    if (0x96 < *(byte *)(DAT_800cab14 + 0x182)) {
      *(undefined4 *)(DAT_800cab14 + 0x84) = 0x80101;
    }
    if ((((DAT_800c5200 & 8) != 0) && (*(char *)(DAT_800cab14 + 0x16e) != '\0')) &&
       (-1 < DAT_800c51ac + -10)) {
      *(undefined4 *)(DAT_800cab14 + 0x84) = 0x30101;
      *(undefined1 *)(DAT_800cab14 + 0x17f) = 0;
    }
    if (*(short *)(DAT_800cab14 + 0x88) < 0xaf0) {
      *(undefined4 *)(DAT_800cab14 + 0x84) = 0x70101;
    }
  }
  Yawn_Sub03();
  return;
}

// Yawn_PickActionScripted @ 80121f48
/* [function] Scripted behaviour picker (matches STAGE2 Yawn_PickActionScripted, 876 bytes). */

void Yawn_PickActionScripted(void)

{
  int iVar1;
  
  DAT_801fec18 = DAT_801fea24;
  (*DAT_801fea24)(&DAT_800c5158,0x30);
  if (DAT_800c51ae == '\0') {
    DAT_801fec18 = DAT_801fea10;
    DAT_1f800004 = (*DAT_801fea10)(&DAT_800c5158);
    if (((DAT_1f800000 < 2000) && (DAT_1f800004 == 0)) && (9 < DAT_800c51ac)) {
      *(undefined4 *)(DAT_800cab14 + 0x84) = 0x20101;
    }
    if (((DAT_1f800000 < (int)((uint)*(byte *)(DAT_800cab14 + 0x16e) * 1000 + 5000)) &&
        (DAT_1f800004 == 0)) && (9 < DAT_800c51ac)) {
      DAT_801fec18 = DAT_801fea1c;
      iVar1 = (*DAT_801fea1c)(&DAT_800c5158,0x200);
      if (iVar1 == 0) {
        *(undefined4 *)(DAT_800cab14 + 0x84) = 0x20101;
      }
    }
    if ((DAT_1f800000 < 7000) && ('\x04' < *(char *)(DAT_800cab14 + 0x16f))) {
      *(undefined4 *)(DAT_800cab14 + 0x84) = 0x30101;
    }
    if (((DAT_1f800000 < 4000) && (*(char *)(DAT_800cab14 + 0x16e) != '\0')) && (DAT_1f800004 == 0))
    {
      DAT_801fec18 = DAT_801fea1c;
      iVar1 = (*DAT_801fea1c)(&DAT_800c5158,0x40);
      if (((iVar1 == 0) && (DAT_800c51ac + -10 < 0)) && (*(char *)(DAT_800cab14 + 0x185) == '\0')) {
        *(undefined4 *)(DAT_800cab14 + 0x84) = 0x40101;
      }
    }
    if ((DAT_800c51ac + -10 < 0) && (*(char *)(DAT_800cab14 + 0x16e) == '\0')) {
      *(undefined1 *)(DAT_800cab14 + 0x17f) = 1;
      *(undefined4 *)(DAT_800cab14 + 0x84) = 0x30101;
    }
  }
  Yawn_Sub03();
  return;
}

// Yawn_State5Timer @ 801222b4
/* [function] State 5: countdown sub-state that hands back to the action layer. */

void Yawn_State5Timer(void)

{
  short sVar1;
  ushort uVar2;
  
  if (*(char *)(DAT_800cab14 + 0x87) == '\0') {
    *(undefined1 *)(DAT_800cab14 + 0x87) = 1;
    *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbd) = 1;
    *(undefined1 *)(DAT_800cab14 + 0x8c) = 7;
    *(undefined2 *)(DAT_800cab14 + 0x172) = 0;
    DAT_801fec18 = DAT_801fea18;
    uVar2 = (*DAT_801fea18)();
    *(ushort *)(DAT_800cab14 + 0xc4) = (uVar2 & 0xf) + 0xf;
  }
  Yawn_Sub07(0,0x200);
  sVar1 = *(short *)(DAT_800cab14 + 0xc4);
  *(short *)(DAT_800cab14 + 0xc4) = sVar1 + -1;
  if (sVar1 == 0) {
    *(undefined2 *)(DAT_800cab14 + 0x86) = 1;
  }
  Yawn_Sub09(0x30);
  return;
}

// Yawn_ActionIdle @ 801223f8
/* [function] Action 0: idle. */

void Yawn_ActionIdle(void)

{
  uint uVar1;
  
  if (*(char *)(DAT_800cab14 + 0x87) == '\0') {
    *(undefined1 *)(DAT_800cab14 + 0x87) = 1;
    *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
    *(char *)(DAT_800cab14 + 0xbd) = *(char *)(DAT_800cab14 + 0x16e) + '\x01';
    *(undefined1 *)(DAT_800cab14 + 0x8c) = 7;
    *(undefined2 *)(DAT_800cab14 + 0x172) = 0;
    *(undefined2 *)(DAT_800cab14 + 0xc2) = 0xa0;
    if ((((DAT_800c51ac + -10 < 0) || (*(char *)(DAT_800cab14 + 0x17f) != '\0')) ||
        ((*(byte *)(DAT_800cab14 + 0x17d) & 0x80) != 0)) &&
       (*(char *)(DAT_800cab14 + 0x16e) != '\0')) {
      *(undefined1 *)(DAT_800cab14 + 0xbd) = 5;
    }
  }
  if (((*(byte *)(DAT_800cab14 + 0x17d) & 0x7f) != 0) &&
     (*(char *)(DAT_800cab14 + 0x17d) = *(char *)(DAT_800cab14 + 0x17d) + -1,
     *(char *)(DAT_800cab14 + 0x17d) == '\0')) {
    *(undefined1 *)(DAT_800cab14 + 0x17d) = 0;
    *(undefined1 *)(DAT_800cab14 + 0x87) = 0;
  }
  if ((*(char *)(DAT_800cab14 + 0xbd) == '\x05') &&
     ((*(char *)(DAT_800cab14 + 0xbe) == '\x0f' || (*(char *)(DAT_800cab14 + 0xbe) == '(')))) {
    DAT_801fec18 = DAT_801feb2c;
    (*DAT_801feb2c)(1,0);
  }
  Yawn_Sub07(0,0x200);
  if ((*(char *)(DAT_800cab14 + 0x184) != '\0') && ((*(byte *)(DAT_800cab14 + 0xbe) & 7) == 0)) {
    DAT_801fec18 = DAT_801fea18;
    uVar1 = (*DAT_801fea18)();
    Yawn_Sub10(uVar1 & 1);
  }
  DAT_801fec18 = DAT_801fea20;
  (*DAT_801fea20)((int)*(short *)(DAT_800cab14 + 0x172));
  Yawn_Sub09(0x30);
  return;
}

// Yawn_ActionMove @ 8012277c
/* [function] Action 1: move. */

void Yawn_ActionMove(void)

{
  short sVar1;
  char cVar2;
  int iVar3;
  
  switch(*(undefined1 *)(DAT_800cab14 + 0x87)) {
  case 0:
    *(undefined1 *)(DAT_800cab14 + 0x87) = 1;
    *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
    *(undefined1 *)(DAT_800cab14 + 0x8c) = 7;
    *(char *)(DAT_800cab14 + 0xbd) = *(char *)(DAT_800cab14 + 0x16e) * '\n' + '\x03';
    *(undefined2 *)(DAT_800cab14 + 0xc2) = 100;
    *(char *)(DAT_800cab14 + 0x16f) = *(char *)(DAT_800cab14 + 0x16f) + '\x01';
    *(undefined1 *)(DAT_800cab14 + 0x17c) = 1;
    DAT_801fec18 = DAT_801feb2c;
    (*DAT_801feb2c)(2,0);
  case 1:
    if ((byte)(*(char *)(DAT_800cab14 + 0xbe) -
              (&DAT_8012c490)[(uint)*(byte *)(DAT_800cab14 + 0x16e) * 2]) <
        (byte)(&DAT_8012c491)[(uint)*(byte *)(DAT_800cab14 + 0x16e) * 2]) {
      DAT_1f8003d4 = *(int *)(DAT_801fec10 + 0x18);
      DAT_1f8003d8 = *(undefined4 *)(DAT_801fec10 + 0x1c);
      DAT_1f8003dc = *(undefined4 *)(DAT_801fec10 + 0x20);
      DAT_1f8003d0 = 1000;
      iVar3 = *(int *)(DAT_800cab14 + 0x98);
      DAT_801fec18 = DAT_801feaf4;
      DAT_1f800004 = (*DAT_801feaf4)(iVar3 + 0x44,&DAT_1f8003d0,800,&DAT_800c5158);
      if ((0x65 < DAT_800c51a8._2_1_) && ((*(byte *)(DAT_800cab14 + 0xbe) & 1) != 0)) {
        DAT_801fec18 = DAT_801fea3c;
        (*DAT_801fea3c)(0,0,0,iVar3 + 0xc0,&DAT_1f8003d0,0);
        DAT_1f8003d0 = 0;
        DAT_1f8003d4 = (uint)*(byte *)(DAT_800cab14 + 0x16e) * -0x5dc + -300;
        DAT_801fec18 = DAT_801fea3c;
        (*DAT_801fea3c)(0,0,0,&DAT_800c5144,&DAT_1f8003d0,0);
      }
      if ((DAT_1f800004 != 0) && (DAT_800c51ae == '\0')) {
        DAT_801fec18 = DAT_801fea2c;
        DAT_1f80001c = (*DAT_801fea2c)(&DAT_800c5124);
        DAT_800c51ac = DAT_800c51ac + -0x1c;
        if (DAT_800c51ac < 0) {
          DAT_800c51ac = 1;
        }
        if (-1 < DAT_800c51ac) {
          DAT_800c51ae = (char)DAT_1f80001c + '\x01';
          DAT_800c51a8._2_1_ = (char)DAT_1f80001c + 0x66;
        }
        DAT_801fec18 = DAT_801febbc;
        (*DAT_801febbc)(5,0);
        DAT_801fec18 = DAT_801febc0;
        (*DAT_801febc0)(5,200,0);
        DAT_1f8003d4 = *(int *)(DAT_801fec10 + 0x18);
        DAT_1f8003d8 = *(undefined4 *)(DAT_801fec10 + 0x1c);
        DAT_1f8003dc = *(undefined4 *)(DAT_801fec10 + 0x20);
        DAT_1f8003d0 = 1000;
        iVar3 = *(int *)(DAT_800cab14 + 0x98);
        DAT_801fec18 = DAT_801fea3c;
        (*DAT_801fea3c)(0,0,0,iVar3 + 0xc0,&DAT_1f8003d0,0);
        DAT_801fec18 = DAT_801feac0;
        (*DAT_801feac0)(iVar3 + 0x7c,0x30,0x80820,0x606060);
        *(short *)(DAT_800cab14 + 0x74) = *(short *)(DAT_800cab14 + 0x74) + 0x100;
        if (*(char *)(DAT_800cab14 + 1) == '\r') {
          DAT_801fec18 = DAT_801feb78;
          iVar3 = (*DAT_801feb78)(&DAT_800c8700,0x47);
          if (iVar3 == 0) {
            DAT_801fec18 = DAT_801feb38;
            (*DAT_801feb38)(&DAT_800c8694,0x43);
            DAT_800c5200 = DAT_800c5200 | 0x20;
          }
        }
        *(undefined1 *)(DAT_800cab14 + 0x17c) = 0xff;
        *(undefined1 *)(DAT_800cab14 + 0x17d) = 0;
        *(undefined1 *)(DAT_800cab14 + 0x182) = 0;
        *(undefined1 *)(DAT_800cab14 + 0x184) = 0xf0;
        DAT_801fec18 = DAT_801feb2c;
        (*DAT_801feb2c)(4,0);
      }
    }
    cVar2 = Yawn_Sub07(0,0x200);
    *(char *)(DAT_800cab14 + 0x87) = *(char *)(DAT_800cab14 + 0x87) + cVar2;
    DAT_801fec18 = DAT_801fea24;
    (*DAT_801fea24)(&DAT_800c5158,0x38);
    if ((uint)*(byte *)(DAT_800cab14 + 0xbe) == (uint)*(byte *)(DAT_800cab14 + 0x16e) * 5 + 8) {
      if ((*(char *)(DAT_800cab14 + 0x16e) == '\0') || (*(byte *)(DAT_800cab14 + 0x183) < 0xb)) {
        *(undefined2 *)(DAT_800cab14 + 0xc2) = 200;
        DAT_801fec18 = DAT_801feb2c;
        (*DAT_801feb2c)(3,0);
      }
      else {
        *(undefined1 *)(DAT_800cab14 + 0x85) = 0;
        *(undefined2 *)(DAT_800cab14 + 0x86) = 1;
        *(undefined1 *)(DAT_800cab14 + 0x17c) = 0;
        *(undefined1 *)(DAT_800cab14 + 0x16f) = 5;
        *(undefined1 *)(DAT_800cab14 + 0x8a) = 0;
        DAT_801fec18 = DAT_801fea24;
        (*DAT_801fea24)(&DAT_800c5158,0xfffffff0);
      }
    }
    break;
  case 2:
    *(undefined2 *)(DAT_800cab14 + 0xc4) = 0x1e;
    *(undefined2 *)(DAT_800cab14 + 0xc2) = 0x78;
    *(char *)(DAT_800cab14 + 0x87) = *(char *)(DAT_800cab14 + 0x16e) + '\x03';
  case 3:
    DAT_801fec18 = DAT_801fea24;
    (*DAT_801fea24)(&DAT_800c5158,(int)*(char *)(DAT_800cab14 + 0x17c) << 4);
    sVar1 = *(short *)(DAT_800cab14 + 0xc4);
    *(short *)(DAT_800cab14 + 0xc4) = sVar1 + -1;
    if (sVar1 == 0) {
      *(undefined1 *)(DAT_800cab14 + 0x85) = 0;
      *(undefined2 *)(DAT_800cab14 + 0x86) = 1;
      *(undefined1 *)(DAT_800cab14 + 0x17c) = 0;
      *(undefined1 *)(DAT_800cab14 + 0x8a) = 0;
    }
    break;
  case 4:
    *(undefined1 *)(DAT_800cab14 + 0x87) = 5;
    *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbd) = 4;
    *(undefined1 *)(DAT_800cab14 + 0x8c) = 7;
    *(undefined2 *)(DAT_800cab14 + 0xc2) = 0x78;
  case 5:
    DAT_801fec18 = DAT_801fea24;
    (*DAT_801fea24)(&DAT_800c5158,(int)*(char *)(DAT_800cab14 + 0x17c) << 4);
    cVar2 = Yawn_Sub07(0,0x200);
    if (cVar2 != '\0') {
      *(undefined1 *)(DAT_800cab14 + 0x85) = 0;
      *(undefined2 *)(DAT_800cab14 + 0x86) = 1;
      *(undefined1 *)(DAT_800cab14 + 0x17c) = 0;
      *(undefined1 *)(DAT_800cab14 + 0x8a) = 0;
    }
  }
  DAT_801fec18 = DAT_801fea20;
  (*DAT_801fea20)(0);
  Yawn_Sub09(0x30);
  return;
}

// caseD_0 @ 801227d0
void switchD_801227c8::caseD_0(void)

{
  char cVar1;
  int iVar2;
  int unaff_s8;
  
  *(undefined1 *)(DAT_800cab14 + 0x87) = 1;
  *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
  *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
  *(undefined1 *)(DAT_800cab14 + 0x8c) = 7;
  *(char *)(DAT_800cab14 + 0xbd) = *(char *)(DAT_800cab14 + 0x16e) * '\n' + '\x03';
  *(undefined2 *)(DAT_800cab14 + 0xc2) = 100;
  *(char *)(DAT_800cab14 + 0x16f) = *(char *)(DAT_800cab14 + 0x16f) + '\x01';
  *(undefined1 *)(DAT_800cab14 + 0x17c) = 1;
  DAT_801fec18 = DAT_801feb2c;
  (*DAT_801feb2c)(2,0);
  *(char *)(unaff_s8 + 0x1c) =
       *(char *)(DAT_800cab14 + 0xbe) - (&DAT_8012c490)[(uint)*(byte *)(DAT_800cab14 + 0x16e) * 2];
  if (*(byte *)(unaff_s8 + 0x1c) < (byte)(&DAT_8012c491)[(uint)*(byte *)(DAT_800cab14 + 0x16e) * 2])
  {
    DAT_1f8003d4 = *(int *)(DAT_801fec10 + 0x18);
    DAT_1f8003d8 = *(undefined4 *)(DAT_801fec10 + 0x1c);
    DAT_1f8003dc = *(undefined4 *)(DAT_801fec10 + 0x20);
    DAT_1f8003d0 = 1000;
    *(undefined4 *)(unaff_s8 + 0x18) = *(undefined4 *)(DAT_800cab14 + 0x98);
    DAT_801fec18 = DAT_801feaf4;
    DAT_1f800004 = (*DAT_801feaf4)(*(int *)(unaff_s8 + 0x18) + 0x44,&DAT_1f8003d0,800,&DAT_800c5158)
    ;
    if ((0x65 < DAT_800c51a8._2_1_) && ((*(byte *)(DAT_800cab14 + 0xbe) & 1) != 0)) {
      DAT_801fec18 = DAT_801fea3c;
      (*DAT_801fea3c)(0,0,0,*(int *)(unaff_s8 + 0x18) + 0xc0);
      DAT_1f8003d0 = 0;
      DAT_1f8003d4 = (uint)*(byte *)(DAT_800cab14 + 0x16e) * -0x5dc + -300;
      DAT_801fec18 = DAT_801fea3c;
      (*DAT_801fea3c)(0,0,0,&DAT_800c5144);
    }
    if ((DAT_1f800004 != 0) && (DAT_800c51ae == '\0')) {
      DAT_801fec18 = DAT_801fea2c;
      DAT_1f80001c = (*DAT_801fea2c)(&DAT_800c5124);
      DAT_800c51ac = DAT_800c51ac + -0x1c;
      if (DAT_800c51ac < 0) {
        DAT_800c51ac = 1;
      }
      if (-1 < DAT_800c51ac) {
        DAT_800c51ae = (char)DAT_1f80001c + '\x01';
        DAT_800c51a8._2_1_ = (char)DAT_1f80001c + 0x66;
      }
      DAT_801fec18 = DAT_801febbc;
      (*DAT_801febbc)(5,0);
      DAT_801fec18 = DAT_801febc0;
      (*DAT_801febc0)(5,200,0);
      DAT_1f8003d4 = *(int *)(DAT_801fec10 + 0x18);
      DAT_1f8003d8 = *(undefined4 *)(DAT_801fec10 + 0x1c);
      DAT_1f8003dc = *(undefined4 *)(DAT_801fec10 + 0x20);
      DAT_1f8003d0 = 1000;
      *(undefined4 *)(unaff_s8 + 0x18) = *(undefined4 *)(DAT_800cab14 + 0x98);
      DAT_801fec18 = DAT_801fea3c;
      (*DAT_801fea3c)(0,0,0,*(int *)(unaff_s8 + 0x18) + 0xc0);
      DAT_801fec18 = DAT_801feac0;
      (*DAT_801feac0)(*(int *)(unaff_s8 + 0x18) + 0x7c,0x30,0x80820,0x606060);
      *(short *)(DAT_800cab14 + 0x74) = *(short *)(DAT_800cab14 + 0x74) + 0x100;
      if (*(char *)(DAT_800cab14 + 1) == '\r') {
        DAT_801fec18 = DAT_801feb78;
        iVar2 = (*DAT_801feb78)(&DAT_800c8700,0x47);
        if (iVar2 == 0) {
          DAT_801fec18 = DAT_801feb38;
          (*DAT_801feb38)(&DAT_800c8694,0x43);
          DAT_800c5200 = DAT_800c5200 | 0x20;
        }
      }
      *(undefined1 *)(DAT_800cab14 + 0x17c) = 0xff;
      *(undefined1 *)(DAT_800cab14 + 0x17d) = 0;
      *(undefined1 *)(DAT_800cab14 + 0x182) = 0;
      *(undefined1 *)(DAT_800cab14 + 0x184) = 0xf0;
      DAT_801fec18 = DAT_801feb2c;
      (*DAT_801feb2c)(4,0);
    }
  }
  cVar1 = Yawn_Sub07(0,0x200);
  *(char *)(DAT_800cab14 + 0x87) = *(char *)(DAT_800cab14 + 0x87) + cVar1;
  DAT_801fec18 = DAT_801fea24;
  (*DAT_801fea24)(&DAT_800c5158,0x38);
  if ((uint)*(byte *)(DAT_800cab14 + 0xbe) == (uint)*(byte *)(DAT_800cab14 + 0x16e) * 5 + 8) {
    if ((*(char *)(DAT_800cab14 + 0x16e) == '\0') || (*(byte *)(DAT_800cab14 + 0x183) < 0xb)) {
      *(undefined2 *)(DAT_800cab14 + 0xc2) = 200;
      DAT_801fec18 = DAT_801feb2c;
      (*DAT_801feb2c)(3,0);
    }
    else {
      *(undefined1 *)(DAT_800cab14 + 0x85) = 0;
      *(undefined2 *)(DAT_800cab14 + 0x86) = 1;
      *(undefined1 *)(DAT_800cab14 + 0x17c) = 0;
      *(undefined1 *)(DAT_800cab14 + 0x16f) = 5;
      *(undefined1 *)(DAT_800cab14 + 0x8a) = 0;
      DAT_801fec18 = DAT_801fea24;
      (*DAT_801fea24)(&DAT_800c5158,0xfffffff0);
    }
  }
  DAT_801fec18 = DAT_801fea20;
  (*DAT_801fea20)(0);
  Yawn_Sub09(0x30);
  return;
}

// caseD_1 @ 801228ec
void switchD_801227c8::caseD_1(void)

{
  char cVar1;
  int iVar2;
  int unaff_s8;
  
  *(char *)(unaff_s8 + 0x1c) =
       *(char *)(DAT_800cab14 + 0xbe) - (&DAT_8012c490)[(uint)*(byte *)(DAT_800cab14 + 0x16e) * 2];
  if (*(byte *)(unaff_s8 + 0x1c) < (byte)(&DAT_8012c491)[(uint)*(byte *)(DAT_800cab14 + 0x16e) * 2])
  {
    DAT_1f8003d4 = *(int *)(DAT_801fec10 + 0x18);
    DAT_1f8003d8 = *(undefined4 *)(DAT_801fec10 + 0x1c);
    DAT_1f8003dc = *(undefined4 *)(DAT_801fec10 + 0x20);
    DAT_1f8003d0 = 1000;
    *(undefined4 *)(unaff_s8 + 0x18) = *(undefined4 *)(DAT_800cab14 + 0x98);
    DAT_801fec18 = DAT_801feaf4;
    DAT_1f800004 = (*DAT_801feaf4)(*(int *)(unaff_s8 + 0x18) + 0x44,&DAT_1f8003d0,800,&DAT_800c5158)
    ;
    if ((0x65 < DAT_800c51a8._2_1_) && ((*(byte *)(DAT_800cab14 + 0xbe) & 1) != 0)) {
      DAT_801fec18 = DAT_801fea3c;
      (*DAT_801fea3c)(0,0,0,*(int *)(unaff_s8 + 0x18) + 0xc0);
      DAT_1f8003d0 = 0;
      DAT_1f8003d4 = (uint)*(byte *)(DAT_800cab14 + 0x16e) * -0x5dc + -300;
      DAT_801fec18 = DAT_801fea3c;
      (*DAT_801fea3c)(0,0,0,&DAT_800c5144);
    }
    if ((DAT_1f800004 != 0) && (DAT_800c51ae == '\0')) {
      DAT_801fec18 = DAT_801fea2c;
      DAT_1f80001c = (*DAT_801fea2c)(&DAT_800c5124);
      DAT_800c51ac = DAT_800c51ac + -0x1c;
      if (DAT_800c51ac < 0) {
        DAT_800c51ac = 1;
      }
      if (-1 < DAT_800c51ac) {
        DAT_800c51ae = (char)DAT_1f80001c + '\x01';
        DAT_800c51a8._2_1_ = (char)DAT_1f80001c + 0x66;
      }
      DAT_801fec18 = DAT_801febbc;
      (*DAT_801febbc)(5,0);
      DAT_801fec18 = DAT_801febc0;
      (*DAT_801febc0)(5,200,0);
      DAT_1f8003d4 = *(int *)(DAT_801fec10 + 0x18);
      DAT_1f8003d8 = *(undefined4 *)(DAT_801fec10 + 0x1c);
      DAT_1f8003dc = *(undefined4 *)(DAT_801fec10 + 0x20);
      DAT_1f8003d0 = 1000;
      *(undefined4 *)(unaff_s8 + 0x18) = *(undefined4 *)(DAT_800cab14 + 0x98);
      DAT_801fec18 = DAT_801fea3c;
      (*DAT_801fea3c)(0,0,0,*(int *)(unaff_s8 + 0x18) + 0xc0);
      DAT_801fec18 = DAT_801feac0;
      (*DAT_801feac0)(*(int *)(unaff_s8 + 0x18) + 0x7c,0x30,0x80820,0x606060);
      *(short *)(DAT_800cab14 + 0x74) = *(short *)(DAT_800cab14 + 0x74) + 0x100;
      if (*(char *)(DAT_800cab14 + 1) == '\r') {
        DAT_801fec18 = DAT_801feb78;
        iVar2 = (*DAT_801feb78)(&DAT_800c8700,0x47);
        if (iVar2 == 0) {
          DAT_801fec18 = DAT_801feb38;
          (*DAT_801feb38)(&DAT_800c8694,0x43);
          DAT_800c5200 = DAT_800c5200 | 0x20;
        }
      }
      *(undefined1 *)(DAT_800cab14 + 0x17c) = 0xff;
      *(undefined1 *)(DAT_800cab14 + 0x17d) = 0;
      *(undefined1 *)(DAT_800cab14 + 0x182) = 0;
      *(undefined1 *)(DAT_800cab14 + 0x184) = 0xf0;
      DAT_801fec18 = DAT_801feb2c;
      (*DAT_801feb2c)(4,0);
    }
  }
  cVar1 = Yawn_Sub07(0,0x200);
  *(char *)(DAT_800cab14 + 0x87) = *(char *)(DAT_800cab14 + 0x87) + cVar1;
  DAT_801fec18 = DAT_801fea24;
  (*DAT_801fea24)(&DAT_800c5158,0x38);
  if ((uint)*(byte *)(DAT_800cab14 + 0xbe) == (uint)*(byte *)(DAT_800cab14 + 0x16e) * 5 + 8) {
    if ((*(char *)(DAT_800cab14 + 0x16e) == '\0') || (*(byte *)(DAT_800cab14 + 0x183) < 0xb)) {
      *(undefined2 *)(DAT_800cab14 + 0xc2) = 200;
      DAT_801fec18 = DAT_801feb2c;
      (*DAT_801feb2c)(3,0);
    }
    else {
      *(undefined1 *)(DAT_800cab14 + 0x85) = 0;
      *(undefined2 *)(DAT_800cab14 + 0x86) = 1;
      *(undefined1 *)(DAT_800cab14 + 0x17c) = 0;
      *(undefined1 *)(DAT_800cab14 + 0x16f) = 5;
      *(undefined1 *)(DAT_800cab14 + 0x8a) = 0;
      DAT_801fec18 = DAT_801fea24;
      (*DAT_801fea24)(&DAT_800c5158,0xfffffff0);
    }
  }
  DAT_801fec18 = DAT_801fea20;
  (*DAT_801fea20)(0);
  Yawn_Sub09(0x30);
  return;
}

// caseD_2 @ 80123008
void switchD_801227c8::caseD_2(void)

{
  short sVar1;
  
  *(undefined2 *)(DAT_800cab14 + 0xc4) = 0x1e;
  *(undefined2 *)(DAT_800cab14 + 0xc2) = 0x78;
  *(char *)(DAT_800cab14 + 0x87) = *(char *)(DAT_800cab14 + 0x16e) + '\x03';
  DAT_801fec18 = DAT_801fea24;
  (*DAT_801fea24)(&DAT_800c5158,(int)*(char *)(DAT_800cab14 + 0x17c) << 4);
  sVar1 = *(short *)(DAT_800cab14 + 0xc4);
  *(short *)(DAT_800cab14 + 0xc4) = sVar1 + -1;
  if (sVar1 == 0) {
    *(undefined1 *)(DAT_800cab14 + 0x85) = 0;
    *(undefined2 *)(DAT_800cab14 + 0x86) = 1;
    *(undefined1 *)(DAT_800cab14 + 0x17c) = 0;
    *(undefined1 *)(DAT_800cab14 + 0x8a) = 0;
  }
  DAT_801fec18 = DAT_801fea20;
  (*DAT_801fea20)(0);
  Yawn_Sub09(0x30);
  return;
}

// caseD_3 @ 80123054
void switchD_801227c8::caseD_3(void)

{
  short sVar1;
  
  DAT_801fec18 = DAT_801fea24;
  (*DAT_801fea24)(&DAT_800c5158,(int)*(char *)(DAT_800cab14 + 0x17c) << 4);
  sVar1 = *(short *)(DAT_800cab14 + 0xc4);
  *(short *)(DAT_800cab14 + 0xc4) = sVar1 + -1;
  if (sVar1 == 0) {
    *(undefined1 *)(DAT_800cab14 + 0x85) = 0;
    *(undefined2 *)(DAT_800cab14 + 0x86) = 1;
    *(undefined1 *)(DAT_800cab14 + 0x17c) = 0;
    *(undefined1 *)(DAT_800cab14 + 0x8a) = 0;
  }
  DAT_801fec18 = DAT_801fea20;
  (*DAT_801fea20)(0);
  Yawn_Sub09(0x30);
  return;
}

// caseD_4 @ 80123124
void switchD_801227c8::caseD_4(void)

{
  char cVar1;
  
  *(undefined1 *)(DAT_800cab14 + 0x87) = 5;
  *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
  *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
  *(undefined1 *)(DAT_800cab14 + 0xbd) = 4;
  *(undefined1 *)(DAT_800cab14 + 0x8c) = 7;
  *(undefined2 *)(DAT_800cab14 + 0xc2) = 0x78;
  DAT_801fec18 = DAT_801fea24;
  (*DAT_801fea24)(&DAT_800c5158,(int)*(char *)(DAT_800cab14 + 0x17c) << 4);
  cVar1 = Yawn_Sub07(0,0x200);
  if (cVar1 != '\0') {
    *(undefined1 *)(DAT_800cab14 + 0x85) = 0;
    *(undefined2 *)(DAT_800cab14 + 0x86) = 1;
    *(undefined1 *)(DAT_800cab14 + 0x17c) = 0;
    *(undefined1 *)(DAT_800cab14 + 0x8a) = 0;
  }
  DAT_801fec18 = DAT_801fea20;
  (*DAT_801fea20)(0);
  Yawn_Sub09(0x30);
  return;
}

// caseD_5 @ 80123184
void switchD_801227c8::caseD_5(void)

{
  char cVar1;
  
  DAT_801fec18 = DAT_801fea24;
  (*DAT_801fea24)(&DAT_800c5158,(int)*(char *)(DAT_800cab14 + 0x17c) << 4);
  cVar1 = Yawn_Sub07(0,0x200);
  if (cVar1 != '\0') {
    *(undefined1 *)(DAT_800cab14 + 0x85) = 0;
    *(undefined2 *)(DAT_800cab14 + 0x86) = 1;
    *(undefined1 *)(DAT_800cab14 + 0x17c) = 0;
    *(undefined1 *)(DAT_800cab14 + 0x8a) = 0;
  }
  DAT_801fec18 = DAT_801fea20;
  (*DAT_801fea20)(0);
  Yawn_Sub09(0x30);
  return;
}

// Yawn_ActionBite @ 8012327c
/* [function] Action 2: bite. */

void Yawn_ActionBite(void)

{
  short sVar1;
  char cVar2;
  
  switch(*(undefined1 *)(DAT_800cab14 + 0x87)) {
  case 0:
    *(undefined1 *)(DAT_800cab14 + 0x87) = 1;
    *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbd) = 4;
    *(undefined1 *)(DAT_800cab14 + 0x8c) = 7;
    *(undefined2 *)(DAT_800cab14 + 0xc2) = 0x78;
    *(undefined1 *)(DAT_800cab14 + 0x16f) = 0;
    if ((*(char *)(DAT_800cab14 + 0x17f) != '\0') && (*(char *)(DAT_800cab14 + 0x16e) != '\0')) {
      *(undefined1 *)(DAT_800cab14 + 0x87) = 3;
      break;
    }
  case 1:
    DAT_801fec18 = DAT_801fea24;
    (*DAT_801fea24)(&DAT_800c5158,0x30);
    cVar2 = Yawn_Sub07(*(undefined1 *)(DAT_800cab14 + 0x16e),0x200);
    *(char *)(DAT_800cab14 + 0x87) = *(char *)(DAT_800cab14 + 0x87) + cVar2;
    break;
  case 2:
    if (*(char *)(DAT_800cab14 + 0x16e) == '\0') {
      *(undefined1 *)(DAT_800cab14 + 0x16e) = 1;
      *(undefined1 *)(DAT_800cab14 + 0x87) = 3;
    }
    else {
      *(undefined1 *)(DAT_800cab14 + 0x16e) = 0;
      *(undefined1 *)(DAT_800cab14 + 0x85) = 0;
      *(undefined2 *)(DAT_800cab14 + 0x86) = 1;
    }
    break;
  case 3:
    *(undefined1 *)(DAT_800cab14 + 0x87) = 4;
    *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbd) = 5;
    *(undefined1 *)(DAT_800cab14 + 0x8c) = 7;
    *(undefined2 *)(DAT_800cab14 + 0xc2) = 0x46;
    *(undefined2 *)(DAT_800cab14 + 0xc4) = 0x3c;
  case 4:
    DAT_801fec18 = DAT_801fea24;
    (*DAT_801fea24)(&DAT_800c5158,0x30);
    Yawn_Sub07(*(undefined1 *)(DAT_800cab14 + 0x16e),0x200);
    if ((*(char *)(DAT_800cab14 + 0xbe) == '\x0f') || (*(char *)(DAT_800cab14 + 0xbe) == '(')) {
      DAT_801fec18 = DAT_801feb2c;
      (*DAT_801feb2c)(1,0);
    }
    sVar1 = *(short *)(DAT_800cab14 + 0xc4);
    *(short *)(DAT_800cab14 + 0xc4) = sVar1 + -1;
    if (sVar1 == 0) {
      *(undefined1 *)(DAT_800cab14 + 0x85) = 0;
      *(undefined2 *)(DAT_800cab14 + 0x86) = 1;
    }
  }
  Yawn_Sub03();
  DAT_801fec18 = DAT_801fea20;
  (*DAT_801fea20)((int)*(short *)(DAT_800cab14 + 0x172));
  Yawn_Sub09(0x30);
  return;
}

// caseD_0 @ 801232d0
void switchD_801232c8::caseD_0(void)

{
  char cVar1;
  
  *(undefined1 *)(DAT_800cab14 + 0x87) = 1;
  *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
  *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
  *(undefined1 *)(DAT_800cab14 + 0xbd) = 4;
  *(undefined1 *)(DAT_800cab14 + 0x8c) = 7;
  *(undefined2 *)(DAT_800cab14 + 0xc2) = 0x78;
  *(undefined1 *)(DAT_800cab14 + 0x16f) = 0;
  if ((*(char *)(DAT_800cab14 + 0x17f) == '\0') || (*(char *)(DAT_800cab14 + 0x16e) == '\0')) {
    DAT_801fec18 = DAT_801fea24;
    (*DAT_801fea24)(&DAT_800c5158,0x30);
    cVar1 = Yawn_Sub07(*(undefined1 *)(DAT_800cab14 + 0x16e),0x200);
    *(char *)(DAT_800cab14 + 0x87) = *(char *)(DAT_800cab14 + 0x87) + cVar1;
  }
  else {
    *(undefined1 *)(DAT_800cab14 + 0x87) = 3;
  }
  Yawn_Sub03();
  DAT_801fec18 = DAT_801fea20;
  (*DAT_801fea20)((int)*(short *)(DAT_800cab14 + 0x172));
  Yawn_Sub09(0x30);
  return;
}

// caseD_1 @ 801233a8
void switchD_801232c8::caseD_1(void)

{
  char cVar1;
  
  DAT_801fec18 = DAT_801fea24;
  (*DAT_801fea24)(&DAT_800c5158,0x30);
  cVar1 = Yawn_Sub07(*(undefined1 *)(DAT_800cab14 + 0x16e),0x200);
  *(char *)(DAT_800cab14 + 0x87) = *(char *)(DAT_800cab14 + 0x87) + cVar1;
  Yawn_Sub03();
  DAT_801fec18 = DAT_801fea20;
  (*DAT_801fea20)((int)*(short *)(DAT_800cab14 + 0x172));
  Yawn_Sub09(0x30);
  return;
}

// caseD_2 @ 80123424
void switchD_801232c8::caseD_2(void)

{
  if (*(char *)(DAT_800cab14 + 0x16e) == '\0') {
    *(undefined1 *)(DAT_800cab14 + 0x16e) = 1;
    *(undefined1 *)(DAT_800cab14 + 0x87) = 3;
  }
  else {
    *(undefined1 *)(DAT_800cab14 + 0x16e) = 0;
    *(undefined1 *)(DAT_800cab14 + 0x85) = 0;
    *(undefined2 *)(DAT_800cab14 + 0x86) = 1;
  }
  Yawn_Sub03();
  DAT_801fec18 = DAT_801fea20;
  (*DAT_801fea20)((int)*(short *)(DAT_800cab14 + 0x172));
  Yawn_Sub09(0x30);
  return;
}

// caseD_3 @ 801234c8
void switchD_801232c8::caseD_3(void)

{
  short sVar1;
  
  *(undefined1 *)(DAT_800cab14 + 0x87) = 4;
  *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
  *(undefined1 *)(DAT_800cab14 + 0xbd) = 5;
  *(undefined1 *)(DAT_800cab14 + 0x8c) = 7;
  *(undefined2 *)(DAT_800cab14 + 0xc2) = 0x46;
  *(undefined2 *)(DAT_800cab14 + 0xc4) = 0x3c;
  DAT_801fec18 = DAT_801fea24;
  (*DAT_801fea24)(&DAT_800c5158,0x30);
  Yawn_Sub07(*(undefined1 *)(DAT_800cab14 + 0x16e),0x200);
  if ((*(char *)(DAT_800cab14 + 0xbe) == '\x0f') || (*(char *)(DAT_800cab14 + 0xbe) == '(')) {
    DAT_801fec18 = DAT_801feb2c;
    (*DAT_801feb2c)(1,0);
  }
  sVar1 = *(short *)(DAT_800cab14 + 0xc4);
  *(short *)(DAT_800cab14 + 0xc4) = sVar1 + -1;
  if (sVar1 == 0) {
    *(undefined1 *)(DAT_800cab14 + 0x85) = 0;
    *(undefined2 *)(DAT_800cab14 + 0x86) = 1;
  }
  Yawn_Sub03();
  DAT_801fec18 = DAT_801fea20;
  (*DAT_801fea20)((int)*(short *)(DAT_800cab14 + 0x172));
  Yawn_Sub09(0x30);
  return;
}

// caseD_4 @ 80123528
void switchD_801232c8::caseD_4(void)

{
  short sVar1;
  
  DAT_801fec18 = DAT_801fea24;
  (*DAT_801fea24)(&DAT_800c5158,0x30);
  Yawn_Sub07(*(undefined1 *)(DAT_800cab14 + 0x16e),0x200);
  if ((*(char *)(DAT_800cab14 + 0xbe) == '\x0f') || (*(char *)(DAT_800cab14 + 0xbe) == '(')) {
    DAT_801fec18 = DAT_801feb2c;
    (*DAT_801feb2c)(1,0);
  }
  sVar1 = *(short *)(DAT_800cab14 + 0xc4);
  *(short *)(DAT_800cab14 + 0xc4) = sVar1 + -1;
  if (sVar1 == 0) {
    *(undefined1 *)(DAT_800cab14 + 0x85) = 0;
    *(undefined2 *)(DAT_800cab14 + 0x86) = 1;
  }
  Yawn_Sub03();
  DAT_801fec18 = DAT_801fea20;
  (*DAT_801fea20)((int)*(short *)(DAT_800cab14 + 0x172));
  Yawn_Sub09(0x30);
  return;
}

// Yawn_ActionRear @ 80123694
/* WARNING: Removing unreachable block (ram,0x801246bc) */
/* [function] Action 3: rear up. */

void Yawn_ActionRear(void)

{
  byte *pbVar1;
  short sVar2;
  byte *pbVar3;
  char cVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  
  switch(DAT_800cab14[0x87]) {
  case 0:
    break;
  case 1:
    goto switchD_801236e0_caseD_1;
  case 2:
    pbVar1 = DAT_800cab14 + 0x98;
    DAT_800cab14[0x87] = 3;
    DAT_801fec18 = DAT_801feb00;
    (*DAT_801feb00)(*(int *)pbVar1 + 0x44,&DAT_800c5144,&DAT_8012c41c);
    DAT_1f8003c8 = 0;
    DAT_1f8003ca = 0;
    DAT_1f8003cc = 0xff38;
    DAT_801fec18 = DAT_801fe960;
    (*DAT_801fe960)(&DAT_1f8003c8,&DAT_1f8003e0);
    DAT_801fec18 = DAT_801feb48;
    (*DAT_801feb48)(&DAT_1f8003e0,&DAT_8012c41c);
    DAT_8012c430 = 0x937;
    DAT_8012c434 = 700;
    DAT_8012c438 = 0;
    pbVar1 = DAT_800cab14;
    pbVar1[0x170] = 0x88;
    pbVar1[0x171] = 0x13;
    DAT_801fec18 = DAT_801febc0;
    (*DAT_801febc0)(0xf,0xfa,0);
  case 3:
    DAT_800c5127 = DAT_800c5127 | 0x80;
    DAT_801fec18 = DAT_801feb14;
    (*DAT_801feb14)(*(int *)(DAT_800cab14 + 0x98) + 0x44,&DAT_8012c41c,&DAT_800c5144);
    cVar4 = Yawn_Sub07(0,0x200);
    DAT_800cab14[0x87] = DAT_800cab14[0x87] + cVar4;
    if ((0x42 < DAT_800cab14[0xbe]) && (DAT_800cab14[0xbe] < 0x4b)) {
      if (DAT_800cab14[0xbe] == 0x43) {
        DAT_801fec18 = DAT_801feb2c;
        (*DAT_801feb2c)(6,0);
        DAT_801fec18 = DAT_801febbc;
        (*DAT_801febbc)(4,0);
        DAT_801fec18 = DAT_801febc0;
        (*DAT_801febc0)(4,0xfa,0);
      }
      if (DAT_800cab14[0xbe] == 0x4a) {
        DAT_801fec18 = DAT_801feb2c;
        (*DAT_801feb2c)(7,0);
        DAT_801fec18 = DAT_801feb2c;
        (*DAT_801feb2c)(4,0);
        DAT_801fec18 = DAT_801febc0;
        (*DAT_801febc0)(0xf,200,0);
        DAT_801fec18 = DAT_801febc4;
        (*DAT_801febc4)(0x2d,200,0,0xf);
        DAT_801fec18 = DAT_801febbc;
        (*DAT_801febbc)(8,0);
        DAT_801fec18 = DAT_801febbc;
        (*DAT_801febbc)(6,0x10);
      }
      pbVar1 = DAT_800c51bc;
      DAT_8012c430 = DAT_8012c430 + -0x78;
      DAT_8012c434 = DAT_8012c434 + -0x28;
      DAT_800c51bc[0xf8] = DAT_800c51bc[0xf8] & 0xfe;
      pbVar1[0x4d8] = pbVar1[0x4d8] & 0xfe;
      pbVar1[0x64c] = pbVar1[0x64c] & 0xfe;
      pbVar1[0x554] = pbVar1[0x554] & 0xfe;
      pbVar1[0x6c8] = pbVar1[0x6c8] & 0xfe;
      DAT_1f8003d0 = *(int *)(DAT_801fec10 + 0x14);
      DAT_1f8003d8 = *(int *)(DAT_801fec10 + 0x1c);
      DAT_1f8003dc = *(undefined4 *)(DAT_801fec10 + 0x20);
      DAT_1f8003d4 = 500;
      DAT_801fec18 = DAT_801fea3c;
      (*DAT_801fea3c)(0,3,0,pbVar1 + 0x44,&DAT_1f8003d0,0);
      DAT_801fec18 = DAT_801fea3c;
      (*DAT_801fea3c)(0,0,0,pbVar1 + 0x44,&DAT_1f8003d0,0);
      DAT_801fec18 = DAT_801fea3c;
      (*DAT_801fea3c)(0,3,0,pbVar1 + 0x13c,&DAT_1f8003d0,0);
      DAT_801fec18 = DAT_801fea3c;
      (*DAT_801fea3c)(0,0,0,pbVar1 + 0x13c,&DAT_1f8003d0,0);
      DAT_801fec18 = DAT_801fea3c;
      (*DAT_801fea3c)(0,0,0,pbVar1 + 0x1b8,&DAT_1f8003d0,0);
      DAT_801fec18 = DAT_801fea3c;
      (*DAT_801fea3c)(0,0,0,pbVar1 + 0x32c,&DAT_1f8003d0,0);
      DAT_1f8003c8 = 0;
      DAT_1f8003ca = (undefined2)
                     ((int)(((int)*(short *)(DAT_800cab14 + 0x74) - (int)DAT_800c5198) + 0x800U &
                           0xfff) >> 3);
      DAT_1f8003cc = 0;
      DAT_801fec18 = DAT_801fe960;
      (*DAT_801fe960)(&DAT_1f8003c8,&DAT_1f8003e0);
      DAT_801fec18 = DAT_801feac4;
      (*DAT_801feac4)(&DAT_8012c41c,&DAT_1f8003e0);
      *(short *)(DAT_800cab14 + 0x170) = *(short *)(DAT_800cab14 + 0x170) + 100;
    }
    goto switchD_801236e0_caseD_8;
  case 4:
    DAT_800cab14[0x87] = 5;
    DAT_800cab14[0xbe] = 0;
    DAT_800cab14[0xbf] = 0;
    DAT_800cab14[0x8c] = 7;
    DAT_800cab14[0xbd] = 4;
    pbVar1 = DAT_800cab14;
    pbVar1[0xc2] = 0;
    pbVar1[0xc3] = 0;
    DAT_800c51ac = 0xffff;
  case 5:
    cVar4 = Yawn_Sub07(1,0x200);
    DAT_800cab14[0x87] = DAT_800cab14[0x87] + cVar4;
    DAT_801fec18 = DAT_801fea20;
    (*DAT_801fea20)(0);
    if (DAT_800cab14[0xbe] == 0xf) {
      DAT_1f800000 = 0xd;
      while (DAT_1f800000 = DAT_1f800000 + -1, DAT_1f800000 != -1) {
        (&DAT_800c52a4)[DAT_1f800000 * 0x18c] = (&DAT_800c52a4)[DAT_1f800000 * 0x18c] | 4;
      }
      DAT_1f800000 = -1;
    }
    goto switchD_801236e0_caseD_8;
  case 6:
    DAT_800cab14[0x87] = 7;
    DAT_800cab14[0xbf] = 0;
    DAT_800cab14[0x8c] = 7;
    DAT_800cab14[0xbd] = 1;
    pbVar1 = DAT_800cab14;
    pbVar1[0xc2] = 0;
    pbVar1[0xc3] = 0;
    pbVar1 = DAT_800cab14;
    pbVar1[0xc4] = 0x96;
    pbVar1[0xc5] = 0;
    *DAT_800cab14 = *DAT_800cab14 | 4;
  case 7:
    DAT_8012c430 = DAT_8012c430 + -10;
    DAT_8012c434 = DAT_8012c434 + -6;
    Yawn_Sub07(0,0x200);
    sVar2 = *(short *)(DAT_800cab14 + 0xc4);
    *(short *)(DAT_800cab14 + 0xc4) = sVar2 + -1;
    if (sVar2 == 0) {
      DAT_800cab14[0x87] = 8;
    }
    pbVar1 = DAT_800c51bc;
    if (*(short *)(DAT_800cab14 + 0xc4) == 0x6e) {
      DAT_800c51bc[0x174] = DAT_800c51bc[0x174] & 0xfe;
      pbVar1[0x1f0] = pbVar1[0x1f0] & 0xfe;
      pbVar1[0x26c] = pbVar1[0x26c] & 0xfe;
      pbVar1[0x2e8] = pbVar1[0x2e8] & 0xfe;
      pbVar1[0x364] = pbVar1[0x364] & 0xfe;
      pbVar1[0x3e0] = pbVar1[0x3e0] & 0xfe;
    }
  default:
    goto switchD_801236e0_caseD_8;
  }
  DAT_800cab14[0x87] = 1;
  DAT_800cab14[0xbe] = 0;
  DAT_800cab14[0xbf] = 0;
  DAT_800cab14[0x8c] = 7;
  DAT_800cab14[0xbd] = 0xe;
  DAT_800cab14[0x16f] = DAT_800cab14[0x16f] + 1;
  DAT_800cab14[0x8a] = 1;
  *DAT_800cab14 = *DAT_800cab14 | 2;
  DAT_800c5124 = DAT_800c5124 | 6;
  DAT_800c51a8 = 0xd07;
  DAT_800cab14[0x185] = 0x1e;
switchD_801236e0_caseD_1:
  Yawn_Sub07(0,0x200);
  iVar7 = DAT_800c5158 - *(int *)(DAT_800cab14 + 0x34);
  if (iVar7 < 0) {
    iVar7 = -iVar7;
  }
  iVar6 = DAT_800c5160 - *(int *)(DAT_800cab14 + 0x3c);
  if (iVar6 < 0) {
    iVar6 = -iVar6;
  }
  DAT_1f800000 = iVar7 + iVar6;
  pbVar1 = DAT_800cab14;
  pbVar1[0xc2] = 0xa0;
  pbVar1[0xc3] = 0;
  if (DAT_1f800000 < 0x9c4) {
    pbVar1 = DAT_800cab14;
    pbVar1[0xc2] = 0;
    pbVar1[0xc3] = 0;
  }
  DAT_801fec18 = DAT_801fea24;
  (*DAT_801fea24)(&DAT_800c5158,0x30);
  if (DAT_800cab14[0xbe] == 10) {
    DAT_801fec18 = DAT_801feb2c;
    (*DAT_801feb2c)(3,0);
  }
  if (DAT_800cab14[0xbe] == 0x14) {
    DAT_800cab14[0x8a] = 0;
    if (2000 < DAT_1f800000) {
      DAT_800c51a8 = 1;
      DAT_800cab14[0x85] = 0;
      pbVar1 = DAT_800cab14;
      pbVar1[0x86] = 1;
      pbVar1[0x87] = 0;
      DAT_800c5124 = DAT_800c5124 & 0xf9;
      DAT_800c51ae = 0;
      goto switchD_801236e0_caseD_8;
    }
    DAT_800cab14[0x87] = 2;
    DAT_800cab14[0x8a] = 1;
    DAT_1f800014 = 0xd;
    while (pbVar1 = DAT_800c51bc, DAT_1f800014 = DAT_1f800014 + -1, DAT_1f800014 != -1) {
      (&DAT_800c52a4)[DAT_1f800014 * 0x18c] = (&DAT_800c52a4)[DAT_1f800014 * 0x18c] | 4;
    }
    *DAT_800c51bc = *DAT_800c51bc & 0xfe;
    pbVar1[0x7c] = pbVar1[0x7c] & 0xfe;
    pbVar1[0x45c] = pbVar1[0x45c] & 0xfe;
    pbVar1[0x5d0] = pbVar1[0x5d0] & 0xfe;
    pbVar3 = DAT_800cab14;
    pbVar3[0xc2] = 0;
    pbVar3[0xc3] = 0;
    DAT_1f8003d0 = *(int *)(DAT_801fec10 + 0x14);
    DAT_1f8003d8 = *(int *)(DAT_801fec10 + 0x1c);
    DAT_1f8003dc = *(undefined4 *)(DAT_801fec10 + 0x20);
    DAT_1f8003d4 = 1000;
    DAT_801fec18 = DAT_801fea3c;
    (*DAT_801fea3c)(0,3,0,pbVar1 + 0x44,&DAT_1f8003d0,0);
    DAT_801fec18 = DAT_801fea3c;
    (*DAT_801fea3c)(0,0,0,pbVar1 + 0x44,&DAT_1f8003d0,0);
    DAT_801fec18 = DAT_801fea3c;
    (*DAT_801fea3c)(0,3,0,pbVar1 + 0x13c,&DAT_1f8003d0,0);
    DAT_801fec18 = DAT_801fea3c;
    (*DAT_801fea3c)(0,0,0,pbVar1 + 0x13c,&DAT_1f8003d0,0);
    DAT_801fec18 = DAT_801fea3c;
    (*DAT_801fea3c)(0,0,0,pbVar1 + 0x1b8,&DAT_1f8003d0,0);
    DAT_801fec18 = DAT_801fea3c;
    (*DAT_801fea3c)(0,0,0,pbVar1 + 0x32c,&DAT_1f8003d0,0);
    DAT_801fec18 = DAT_801feac0;
    (*DAT_801feac0)(pbVar1 + 0x174,0x70,0x484860,0xa0a0a0);
    DAT_801fec18 = DAT_801feac0;
    (*DAT_801feac0)(pbVar1 + 0x1f0,0x70,0x484860,0xa0a0a0);
    DAT_801fec18 = DAT_801feac0;
    (*DAT_801feac0)(pbVar1 + 0x26c,0x70,0x484860,0xa0a0a0);
    DAT_801fec18 = DAT_801feac0;
    (*DAT_801feac0)(pbVar1 + 0x2e8,0x70,0x484860,0xa0a0a0);
    DAT_801fec18 = DAT_801feac0;
    (*DAT_801feac0)(pbVar1 + 0x364,0x70,0x484860,0xa0a0a0);
    DAT_801fec18 = DAT_801feac0;
    (*DAT_801feac0)(pbVar1 + 0x3e0,0x70,0x484860,0xa0a0a0);
    DAT_801fec18 = DAT_801feb2c;
    (*DAT_801feb2c)(5,0);
    DAT_801fec18 = DAT_801feaa0;
    (*DAT_801feaa0)(2,(DAT_800c5125 & 1) + 0x17,0,DAT_800cab14 + 0x34);
    DAT_801fec18 = DAT_801febbc;
    (*DAT_801febbc)(6,0);
    DAT_801fec18 = DAT_801febbc;
    (*DAT_801febbc)(7,10);
    DAT_801fec18 = DAT_801febbc;
    (*DAT_801febbc)(6,0x16);
    DAT_801fec18 = DAT_801febc0;
    (*DAT_801febc0)(0xf,0xfa,0);
    DAT_801fec18 = DAT_801febc4;
    (*DAT_801febc4)(0x1e,0xfa,0,0xf);
  }
  DAT_801fec18 = DAT_801fea20;
  (*DAT_801fea20)(0);
switchD_801236e0_caseD_8:
  Yawn_Sub09(0x30);
  if (1 < DAT_800cab14[0x87]) {
    DAT_801fec18 = DAT_801fea18;
    uVar5 = (*DAT_801fea18)();
    if ((uVar5 & 1) == 0) {
      Yawn_Sub10(0);
    }
    DAT_801fec18 = DAT_801fea18;
    uVar5 = (*DAT_801fea18)();
    if ((uVar5 & 1) == 0) {
      Yawn_Sub10(1);
    }
    DAT_801fec18 = DAT_801fea18;
    uVar5 = (*DAT_801fea18)();
    if ((uVar5 & 1) == 0) {
      Yawn_Sub10(2);
    }
  }
  if (*(short *)(DAT_800cab14 + 0x170) != 0) {
    iVar7 = *(int *)(DAT_800cab14 + 0x98);
    DAT_1f8003d0 = *(short *)(DAT_800cab14 + 0x170) + -300;
    DAT_801fec18 = DAT_801feae4;
    DAT_1f8003d4 = DAT_1f8003d0;
    DAT_1f8003d8 = DAT_1f8003d0;
    (*DAT_801feae4)(iVar7 + 0x1b8,&DAT_1f8003d0);
    DAT_1f8003d0 = (int)*(short *)(DAT_800cab14 + 0x170);
    DAT_801fec18 = DAT_801feae4;
    DAT_1f8003d4 = DAT_1f8003d0;
    DAT_1f8003d8 = DAT_1f8003d0;
    (*DAT_801feae4)(iVar7 + 0x11c,&DAT_1f8003d0);
  }
  return;
}

// caseD_0 @ 801236e8
void switchD_801236e0::caseD_0(void)

{
  byte *pbVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int unaff_s8;
  
  DAT_800cab14[0x87] = 1;
  DAT_800cab14[0xbe] = 0;
  DAT_800cab14[0xbf] = 0;
  DAT_800cab14[0x8c] = 7;
  DAT_800cab14[0xbd] = 0xe;
  DAT_800cab14[0x16f] = DAT_800cab14[0x16f] + 1;
  DAT_800cab14[0x8a] = 1;
  *DAT_800cab14 = *DAT_800cab14 | 2;
  DAT_800c5124 = DAT_800c5124 | 6;
  DAT_800c51a8 = 0xd07;
  DAT_800cab14[0x185] = 0x1e;
  Yawn_Sub07(0,0x200);
  iVar3 = DAT_800c5158 - *(int *)(DAT_800cab14 + 0x34);
  if (iVar3 < 0) {
    iVar3 = -iVar3;
  }
  iVar4 = DAT_800c5160 - *(int *)(DAT_800cab14 + 0x3c);
  if (iVar4 < 0) {
    iVar4 = -iVar4;
  }
  DAT_1f800000 = iVar3 + iVar4;
  pbVar1 = DAT_800cab14;
  pbVar1[0xc2] = 0xa0;
  pbVar1[0xc3] = 0;
  if (DAT_1f800000 < 0x9c4) {
    pbVar1 = DAT_800cab14;
    pbVar1[0xc2] = 0;
    pbVar1[0xc3] = 0;
  }
  DAT_801fec18 = DAT_801fea24;
  (*DAT_801fea24)(&DAT_800c5158,0x30);
  if (DAT_800cab14[0xbe] == 10) {
    DAT_801fec18 = DAT_801feb2c;
    (*DAT_801feb2c)(3,0);
  }
  if (DAT_800cab14[0xbe] == 0x14) {
    DAT_800cab14[0x8a] = 0;
    if (2000 < DAT_1f800000) {
      DAT_800c51a8 = 1;
      DAT_800cab14[0x85] = 0;
      pbVar1 = DAT_800cab14;
      pbVar1[0x86] = 1;
      pbVar1[0x87] = 0;
      DAT_800c5124 = DAT_800c5124 & 0xf9;
      DAT_800c51ae = 0;
      goto switchD_801236e0_caseD_8;
    }
    DAT_800cab14[0x87] = 2;
    DAT_800cab14[0x8a] = 1;
    DAT_1f800014 = 0xd;
    while (DAT_1f800014 = DAT_1f800014 + -1, DAT_1f800014 != -1) {
      (&DAT_800c52a4)[DAT_1f800014 * 0x18c] = (&DAT_800c52a4)[DAT_1f800014 * 0x18c] | 4;
    }
    *(undefined4 *)(unaff_s8 + 0x18) = DAT_800c51bc;
    **(byte **)(unaff_s8 + 0x18) = **(byte **)(unaff_s8 + 0x18) & 0xfe;
    *(byte *)(*(int *)(unaff_s8 + 0x18) + 0x7c) = *(byte *)(*(int *)(unaff_s8 + 0x18) + 0x7c) & 0xfe
    ;
    *(byte *)(*(int *)(unaff_s8 + 0x18) + 0x45c) =
         *(byte *)(*(int *)(unaff_s8 + 0x18) + 0x45c) & 0xfe;
    *(byte *)(*(int *)(unaff_s8 + 0x18) + 0x5d0) =
         *(byte *)(*(int *)(unaff_s8 + 0x18) + 0x5d0) & 0xfe;
    pbVar1 = DAT_800cab14;
    pbVar1[0xc2] = 0;
    pbVar1[0xc3] = 0;
    DAT_1f8003d0 = *(int *)(DAT_801fec10 + 0x14);
    DAT_1f8003d8 = *(int *)(DAT_801fec10 + 0x1c);
    DAT_1f8003dc = *(undefined4 *)(DAT_801fec10 + 0x20);
    DAT_1f8003d4 = 1000;
    DAT_801fec18 = DAT_801fea3c;
    (*DAT_801fea3c)(0,3,0,*(int *)(unaff_s8 + 0x18) + 0x44);
    DAT_801fec18 = DAT_801fea3c;
    (*DAT_801fea3c)(0,0,0,*(int *)(unaff_s8 + 0x18) + 0x44);
    DAT_801fec18 = DAT_801fea3c;
    (*DAT_801fea3c)(0,3,0,*(int *)(unaff_s8 + 0x18) + 0x13c);
    DAT_801fec18 = DAT_801fea3c;
    (*DAT_801fea3c)(0,0,0,*(int *)(unaff_s8 + 0x18) + 0x13c);
    DAT_801fec18 = DAT_801fea3c;
    (*DAT_801fea3c)(0,0,0,*(int *)(unaff_s8 + 0x18) + 0x1b8);
    DAT_801fec18 = DAT_801fea3c;
    (*DAT_801fea3c)(0,0,0,*(int *)(unaff_s8 + 0x18) + 0x32c);
    DAT_801fec18 = DAT_801feac0;
    (*DAT_801feac0)(*(int *)(unaff_s8 + 0x18) + 0x174,0x70,0x484860,0xa0a0a0);
    DAT_801fec18 = DAT_801feac0;
    (*DAT_801feac0)(*(int *)(unaff_s8 + 0x18) + 0x1f0,0x70,0x484860,0xa0a0a0);
    DAT_801fec18 = DAT_801feac0;
    (*DAT_801feac0)(*(int *)(unaff_s8 + 0x18) + 0x26c,0x70,0x484860,0xa0a0a0);
    DAT_801fec18 = DAT_801feac0;
    (*DAT_801feac0)(*(int *)(unaff_s8 + 0x18) + 0x2e8,0x70,0x484860,0xa0a0a0);
    DAT_801fec18 = DAT_801feac0;
    (*DAT_801feac0)(*(int *)(unaff_s8 + 0x18) + 0x364,0x70,0x484860,0xa0a0a0);
    DAT_801fec18 = DAT_801feac0;
    (*DAT_801feac0)(*(int *)(unaff_s8 + 0x18) + 0x3e0,0x70,0x484860,0xa0a0a0);
    DAT_801fec18 = DAT_801feb2c;
    (*DAT_801feb2c)(5,0);
    DAT_801fec18 = DAT_801feaa0;
    (*DAT_801feaa0)(2,(DAT_800c5125 & 1) + 0x17,0,DAT_800cab14 + 0x34);
    DAT_801fec18 = DAT_801febbc;
    (*DAT_801febbc)(6,0);
    DAT_801fec18 = DAT_801febbc;
    (*DAT_801febbc)(7,10);
    DAT_801fec18 = DAT_801febbc;
    (*DAT_801febbc)(6,0x16);
    DAT_801fec18 = DAT_801febc0;
    (*DAT_801febc0)(0xf,0xfa,0);
    DAT_801fec18 = DAT_801febc4;
    (*DAT_801febc4)(0x1e,0xfa,0,0xf);
  }
  DAT_801fec18 = DAT_801fea20;
  (*DAT_801fea20)(0);
switchD_801236e0_caseD_8:
  Yawn_Sub09(0x30);
  if (1 < DAT_800cab14[0x87]) {
    DAT_801fec18 = DAT_801fea18;
    uVar2 = (*DAT_801fea18)();
    if ((uVar2 & 1) == 0) {
      Yawn_Sub10(0);
    }
    DAT_801fec18 = DAT_801fea18;
    uVar2 = (*DAT_801fea18)();
    if ((uVar2 & 1) == 0) {
      Yawn_Sub10(1);
    }
    DAT_801fec18 = DAT_801fea18;
    uVar2 = (*DAT_801fea18)();
    if ((uVar2 & 1) == 0) {
      Yawn_Sub10(2);
    }
  }
  if (*(short *)(DAT_800cab14 + 0x170) != 0) {
    *(undefined4 *)(unaff_s8 + 0x18) = *(undefined4 *)(DAT_800cab14 + 0x98);
    DAT_1f8003d0 = *(short *)(DAT_800cab14 + 0x170) + -300;
    DAT_801fec18 = DAT_801feae4;
    DAT_1f8003d4 = DAT_1f8003d0;
    DAT_1f8003d8 = DAT_1f8003d0;
    (*DAT_801feae4)(*(int *)(unaff_s8 + 0x18) + 0x1b8,&DAT_1f8003d0);
    DAT_1f8003d0 = (int)*(short *)(DAT_800cab14 + 0x170);
    DAT_801fec18 = DAT_801feae4;
    DAT_1f8003d4 = DAT_1f8003d0;
    DAT_1f8003d8 = DAT_1f8003d0;
    (*DAT_801feae4)(*(int *)(unaff_s8 + 0x18) + 0x11c,&DAT_1f8003d0);
  }
  return;
}

// caseD_2 @ 80124000
/* WARNING: Removing unreachable block (ram,0x801246bc) */

void switchD_801236e0::caseD_2(void)

{
  char cVar1;
  uint uVar2;
  int unaff_s8;
  
  *(undefined4 *)(unaff_s8 + 0x18) = *(undefined4 *)(DAT_800cab14 + 0x98);
  *(undefined1 *)(DAT_800cab14 + 0x87) = 3;
  DAT_801fec18 = DAT_801feb00;
  (*DAT_801feb00)(*(int *)(unaff_s8 + 0x18) + 0x44,&DAT_800c5144,&DAT_8012c41c);
  DAT_1f8003c8 = 0;
  DAT_1f8003ca = 0;
  DAT_1f8003cc = 0xff38;
  DAT_801fec18 = DAT_801fe960;
  (*DAT_801fe960)(&DAT_1f8003c8,&DAT_1f8003e0);
  DAT_801fec18 = DAT_801feb48;
  (*DAT_801feb48)(&DAT_1f8003e0,&DAT_8012c41c);
  DAT_8012c430 = 0x937;
  DAT_8012c434 = 700;
  DAT_8012c438 = 0;
  *(undefined2 *)(DAT_800cab14 + 0x170) = 5000;
  DAT_801fec18 = DAT_801febc0;
  (*DAT_801febc0)(0xf,0xfa,0);
  *(undefined4 *)(unaff_s8 + 0x18) = *(undefined4 *)(DAT_800cab14 + 0x98);
  DAT_800c5127 = DAT_800c5127 | 0x80;
  DAT_801fec18 = DAT_801feb14;
  (*DAT_801feb14)(*(int *)(unaff_s8 + 0x18) + 0x44,&DAT_8012c41c,&DAT_800c5144);
  cVar1 = Yawn_Sub07(0,0x200);
  *(char *)(DAT_800cab14 + 0x87) = *(char *)(DAT_800cab14 + 0x87) + cVar1;
  if ((0x42 < *(byte *)(DAT_800cab14 + 0xbe)) && (*(byte *)(DAT_800cab14 + 0xbe) < 0x4b)) {
    if (*(char *)(DAT_800cab14 + 0xbe) == 'C') {
      DAT_801fec18 = DAT_801feb2c;
      (*DAT_801feb2c)(6,0);
      DAT_801fec18 = DAT_801febbc;
      (*DAT_801febbc)(4,0);
      DAT_801fec18 = DAT_801febc0;
      (*DAT_801febc0)(4,0xfa,0);
    }
    if (*(char *)(DAT_800cab14 + 0xbe) == 'J') {
      DAT_801fec18 = DAT_801feb2c;
      (*DAT_801feb2c)(7,0);
      DAT_801fec18 = DAT_801feb2c;
      (*DAT_801feb2c)(4,0);
      DAT_801fec18 = DAT_801febc0;
      (*DAT_801febc0)(0xf,200,0);
      DAT_801fec18 = DAT_801febc4;
      (*DAT_801febc4)(0x2d,200,0,0xf);
      DAT_801fec18 = DAT_801febbc;
      (*DAT_801febbc)(8,0);
      DAT_801fec18 = DAT_801febbc;
      (*DAT_801febbc)(6,0x10);
    }
    DAT_8012c430 = DAT_8012c430 + -0x78;
    DAT_8012c434 = DAT_8012c434 + -0x28;
    *(undefined4 *)(unaff_s8 + 0x18) = DAT_800c51bc;
    *(byte *)(*(int *)(unaff_s8 + 0x18) + 0xf8) = *(byte *)(*(int *)(unaff_s8 + 0x18) + 0xf8) & 0xfe
    ;
    *(byte *)(*(int *)(unaff_s8 + 0x18) + 0x4d8) =
         *(byte *)(*(int *)(unaff_s8 + 0x18) + 0x4d8) & 0xfe;
    *(byte *)(*(int *)(unaff_s8 + 0x18) + 0x64c) =
         *(byte *)(*(int *)(unaff_s8 + 0x18) + 0x64c) & 0xfe;
    *(byte *)(*(int *)(unaff_s8 + 0x18) + 0x554) =
         *(byte *)(*(int *)(unaff_s8 + 0x18) + 0x554) & 0xfe;
    *(byte *)(*(int *)(unaff_s8 + 0x18) + 0x6c8) =
         *(byte *)(*(int *)(unaff_s8 + 0x18) + 0x6c8) & 0xfe;
    DAT_1f8003d0 = *(int *)(DAT_801fec10 + 0x14);
    DAT_1f8003d8 = *(int *)(DAT_801fec10 + 0x1c);
    DAT_1f8003dc = *(undefined4 *)(DAT_801fec10 + 0x20);
    DAT_1f8003d4 = 500;
    DAT_801fec18 = DAT_801fea3c;
    (*DAT_801fea3c)(0,3,0,*(int *)(unaff_s8 + 0x18) + 0x44);
    DAT_801fec18 = DAT_801fea3c;
    (*DAT_801fea3c)(0,0,0,*(int *)(unaff_s8 + 0x18) + 0x44);
    DAT_801fec18 = DAT_801fea3c;
    (*DAT_801fea3c)(0,3,0,*(int *)(unaff_s8 + 0x18) + 0x13c);
    DAT_801fec18 = DAT_801fea3c;
    (*DAT_801fea3c)(0,0,0,*(int *)(unaff_s8 + 0x18) + 0x13c);
    DAT_801fec18 = DAT_801fea3c;
    (*DAT_801fea3c)(0,0,0,*(int *)(unaff_s8 + 0x18) + 0x1b8);
    DAT_801fec18 = DAT_801fea3c;
    (*DAT_801fea3c)(0,0,0,*(int *)(unaff_s8 + 0x18) + 0x32c);
    DAT_1f8003c8 = 0;
    DAT_1f8003ca = (undefined2)
                   ((int)(((int)*(short *)(DAT_800cab14 + 0x74) - (int)DAT_800c5198) + 0x800U &
                         0xfff) >> 3);
    DAT_1f8003cc = 0;
    DAT_801fec18 = DAT_801fe960;
    (*DAT_801fe960)(&DAT_1f8003c8,&DAT_1f8003e0);
    DAT_801fec18 = DAT_801feac4;
    (*DAT_801feac4)(&DAT_8012c41c,&DAT_1f8003e0);
    *(short *)(DAT_800cab14 + 0x170) = *(short *)(DAT_800cab14 + 0x170) + 100;
  }
  Yawn_Sub09(0x30);
  if (1 < *(byte *)(DAT_800cab14 + 0x87)) {
    DAT_801fec18 = DAT_801fea18;
    uVar2 = (*DAT_801fea18)();
    if ((uVar2 & 1) == 0) {
      Yawn_Sub10(0);
    }
    DAT_801fec18 = DAT_801fea18;
    uVar2 = (*DAT_801fea18)();
    if ((uVar2 & 1) == 0) {
      Yawn_Sub10(1);
    }
    DAT_801fec18 = DAT_801fea18;
    uVar2 = (*DAT_801fea18)();
    if ((uVar2 & 1) == 0) {
      Yawn_Sub10(2);
    }
  }
  if (*(short *)(DAT_800cab14 + 0x170) != 0) {
    *(undefined4 *)(unaff_s8 + 0x18) = *(undefined4 *)(DAT_800cab14 + 0x98);
    DAT_1f8003d0 = *(short *)(DAT_800cab14 + 0x170) + -300;
    DAT_801fec18 = DAT_801feae4;
    DAT_1f8003d4 = DAT_1f8003d0;
    DAT_1f8003d8 = DAT_1f8003d0;
    (*DAT_801feae4)(*(int *)(unaff_s8 + 0x18) + 0x1b8,&DAT_1f8003d0);
    DAT_1f8003d0 = (int)*(short *)(DAT_800cab14 + 0x170);
    DAT_801fec18 = DAT_801feae4;
    DAT_1f8003d4 = DAT_1f8003d0;
    DAT_1f8003d8 = DAT_1f8003d0;
    (*DAT_801feae4)(*(int *)(unaff_s8 + 0x18) + 0x11c,&DAT_1f8003d0);
  }
  return;
}

// caseD_3 @ 8012412c
/* WARNING: Removing unreachable block (ram,0x801246bc) */

void switchD_801236e0::caseD_3(void)

{
  char cVar1;
  uint uVar2;
  int unaff_s8;
  
  *(undefined4 *)(unaff_s8 + 0x18) = *(undefined4 *)(DAT_800cab14 + 0x98);
  DAT_800c5127 = DAT_800c5127 | 0x80;
  DAT_801fec18 = DAT_801feb14;
  (*DAT_801feb14)(*(int *)(unaff_s8 + 0x18) + 0x44,&DAT_8012c41c,&DAT_800c5144);
  cVar1 = Yawn_Sub07(0,0x200);
  *(char *)(DAT_800cab14 + 0x87) = *(char *)(DAT_800cab14 + 0x87) + cVar1;
  if ((0x42 < *(byte *)(DAT_800cab14 + 0xbe)) && (*(byte *)(DAT_800cab14 + 0xbe) < 0x4b)) {
    if (*(char *)(DAT_800cab14 + 0xbe) == 'C') {
      DAT_801fec18 = DAT_801feb2c;
      (*DAT_801feb2c)(6,0);
      DAT_801fec18 = DAT_801febbc;
      (*DAT_801febbc)(4,0);
      DAT_801fec18 = DAT_801febc0;
      (*DAT_801febc0)(4,0xfa,0);
    }
    if (*(char *)(DAT_800cab14 + 0xbe) == 'J') {
      DAT_801fec18 = DAT_801feb2c;
      (*DAT_801feb2c)(7,0);
      DAT_801fec18 = DAT_801feb2c;
      (*DAT_801feb2c)(4,0);
      DAT_801fec18 = DAT_801febc0;
      (*DAT_801febc0)(0xf,200,0);
      DAT_801fec18 = DAT_801febc4;
      (*DAT_801febc4)(0x2d,200,0,0xf);
      DAT_801fec18 = DAT_801febbc;
      (*DAT_801febbc)(8,0);
      DAT_801fec18 = DAT_801febbc;
      (*DAT_801febbc)(6,0x10);
    }
    DAT_8012c430 = DAT_8012c430 + -0x78;
    DAT_8012c434 = DAT_8012c434 + -0x28;
    *(undefined4 *)(unaff_s8 + 0x18) = DAT_800c51bc;
    *(byte *)(*(int *)(unaff_s8 + 0x18) + 0xf8) = *(byte *)(*(int *)(unaff_s8 + 0x18) + 0xf8) & 0xfe
    ;
    *(byte *)(*(int *)(unaff_s8 + 0x18) + 0x4d8) =
         *(byte *)(*(int *)(unaff_s8 + 0x18) + 0x4d8) & 0xfe;
    *(byte *)(*(int *)(unaff_s8 + 0x18) + 0x64c) =
         *(byte *)(*(int *)(unaff_s8 + 0x18) + 0x64c) & 0xfe;
    *(byte *)(*(int *)(unaff_s8 + 0x18) + 0x554) =
         *(byte *)(*(int *)(unaff_s8 + 0x18) + 0x554) & 0xfe;
    *(byte *)(*(int *)(unaff_s8 + 0x18) + 0x6c8) =
         *(byte *)(*(int *)(unaff_s8 + 0x18) + 0x6c8) & 0xfe;
    DAT_1f8003d0 = *(int *)(DAT_801fec10 + 0x14);
    DAT_1f8003d8 = *(int *)(DAT_801fec10 + 0x1c);
    DAT_1f8003dc = *(undefined4 *)(DAT_801fec10 + 0x20);
    DAT_1f8003d4 = 500;
    DAT_801fec18 = DAT_801fea3c;
    (*DAT_801fea3c)(0,3,0,*(int *)(unaff_s8 + 0x18) + 0x44);
    DAT_801fec18 = DAT_801fea3c;
    (*DAT_801fea3c)(0,0,0,*(int *)(unaff_s8 + 0x18) + 0x44);
    DAT_801fec18 = DAT_801fea3c;
    (*DAT_801fea3c)(0,3,0,*(int *)(unaff_s8 + 0x18) + 0x13c);
    DAT_801fec18 = DAT_801fea3c;
    (*DAT_801fea3c)(0,0,0,*(int *)(unaff_s8 + 0x18) + 0x13c);
    DAT_801fec18 = DAT_801fea3c;
    (*DAT_801fea3c)(0,0,0,*(int *)(unaff_s8 + 0x18) + 0x1b8);
    DAT_801fec18 = DAT_801fea3c;
    (*DAT_801fea3c)(0,0,0,*(int *)(unaff_s8 + 0x18) + 0x32c);
    DAT_1f8003c8 = 0;
    DAT_1f8003ca = (undefined2)
                   ((int)(((int)*(short *)(DAT_800cab14 + 0x74) - (int)DAT_800c5198) + 0x800U &
                         0xfff) >> 3);
    DAT_1f8003cc = 0;
    DAT_801fec18 = DAT_801fe960;
    (*DAT_801fe960)(&DAT_1f8003c8,&DAT_1f8003e0);
    DAT_801fec18 = DAT_801feac4;
    (*DAT_801feac4)(&DAT_8012c41c,&DAT_1f8003e0);
    *(short *)(DAT_800cab14 + 0x170) = *(short *)(DAT_800cab14 + 0x170) + 100;
  }
  Yawn_Sub09(0x30);
  if (1 < *(byte *)(DAT_800cab14 + 0x87)) {
    DAT_801fec18 = DAT_801fea18;
    uVar2 = (*DAT_801fea18)();
    if ((uVar2 & 1) == 0) {
      Yawn_Sub10(0);
    }
    DAT_801fec18 = DAT_801fea18;
    uVar2 = (*DAT_801fea18)();
    if ((uVar2 & 1) == 0) {
      Yawn_Sub10(1);
    }
    DAT_801fec18 = DAT_801fea18;
    uVar2 = (*DAT_801fea18)();
    if ((uVar2 & 1) == 0) {
      Yawn_Sub10(2);
    }
  }
  if (*(short *)(DAT_800cab14 + 0x170) != 0) {
    *(undefined4 *)(unaff_s8 + 0x18) = *(undefined4 *)(DAT_800cab14 + 0x98);
    DAT_1f8003d0 = *(short *)(DAT_800cab14 + 0x170) + -300;
    DAT_801fec18 = DAT_801feae4;
    DAT_1f8003d4 = DAT_1f8003d0;
    DAT_1f8003d8 = DAT_1f8003d0;
    (*DAT_801feae4)(*(int *)(unaff_s8 + 0x18) + 0x1b8,&DAT_1f8003d0);
    DAT_1f8003d0 = (int)*(short *)(DAT_800cab14 + 0x170);
    DAT_801fec18 = DAT_801feae4;
    DAT_1f8003d4 = DAT_1f8003d0;
    DAT_1f8003d8 = DAT_1f8003d0;
    (*DAT_801feae4)(*(int *)(unaff_s8 + 0x18) + 0x11c,&DAT_1f8003d0);
  }
  return;
}

// caseD_4 @ 80124764
void switchD_801236e0::caseD_4(void)

{
  char cVar1;
  uint uVar2;
  int unaff_s8;
  
  *(undefined1 *)(DAT_800cab14 + 0x87) = 5;
  *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
  *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
  *(undefined1 *)(DAT_800cab14 + 0x8c) = 7;
  *(undefined1 *)(DAT_800cab14 + 0xbd) = 4;
  *(undefined2 *)(DAT_800cab14 + 0xc2) = 0;
  DAT_800c51ac = 0xffff;
  cVar1 = Yawn_Sub07(1,0x200);
  *(char *)(DAT_800cab14 + 0x87) = *(char *)(DAT_800cab14 + 0x87) + cVar1;
  DAT_801fec18 = DAT_801fea20;
  (*DAT_801fea20)(0);
  if (*(char *)(DAT_800cab14 + 0xbe) == '\x0f') {
    DAT_1f800000 = 0xd;
    while (DAT_1f800000 = DAT_1f800000 + -1, DAT_1f800000 != -1) {
      (&DAT_800c52a4)[DAT_1f800000 * 0x18c] = (&DAT_800c52a4)[DAT_1f800000 * 0x18c] | 4;
    }
    DAT_1f800000 = 0xffffffff;
  }
  Yawn_Sub09(0x30);
  if (1 < *(byte *)(DAT_800cab14 + 0x87)) {
    DAT_801fec18 = DAT_801fea18;
    uVar2 = (*DAT_801fea18)();
    if ((uVar2 & 1) == 0) {
      Yawn_Sub10(0);
    }
    DAT_801fec18 = DAT_801fea18;
    uVar2 = (*DAT_801fea18)();
    if ((uVar2 & 1) == 0) {
      Yawn_Sub10(1);
    }
    DAT_801fec18 = DAT_801fea18;
    uVar2 = (*DAT_801fea18)();
    if ((uVar2 & 1) == 0) {
      Yawn_Sub10(2);
    }
  }
  if (*(short *)(DAT_800cab14 + 0x170) != 0) {
    *(undefined4 *)(unaff_s8 + 0x18) = *(undefined4 *)(DAT_800cab14 + 0x98);
    DAT_1f8003d0 = *(short *)(DAT_800cab14 + 0x170) + -300;
    DAT_801fec18 = DAT_801feae4;
    DAT_1f8003d4 = DAT_1f8003d0;
    DAT_1f8003d8 = DAT_1f8003d0;
    (*DAT_801feae4)(*(int *)(unaff_s8 + 0x18) + 0x1b8,&DAT_1f8003d0);
    DAT_1f8003d0 = (int)*(short *)(DAT_800cab14 + 0x170);
    DAT_801fec18 = DAT_801feae4;
    DAT_1f8003d4 = DAT_1f8003d0;
    DAT_1f8003d8 = DAT_1f8003d0;
    (*DAT_801feae4)(*(int *)(unaff_s8 + 0x18) + 0x11c,&DAT_1f8003d0);
  }
  return;
}

// caseD_5 @ 801247d0
void switchD_801236e0::caseD_5(void)

{
  char cVar1;
  uint uVar2;
  int unaff_s8;
  
  cVar1 = Yawn_Sub07(1,0x200);
  *(char *)(DAT_800cab14 + 0x87) = *(char *)(DAT_800cab14 + 0x87) + cVar1;
  DAT_801fec18 = DAT_801fea20;
  (*DAT_801fea20)(0);
  if (*(char *)(DAT_800cab14 + 0xbe) == '\x0f') {
    DAT_1f800000 = 0xd;
    while (DAT_1f800000 = DAT_1f800000 + -1, DAT_1f800000 != -1) {
      (&DAT_800c52a4)[DAT_1f800000 * 0x18c] = (&DAT_800c52a4)[DAT_1f800000 * 0x18c] | 4;
    }
    DAT_1f800000 = 0xffffffff;
  }
  Yawn_Sub09(0x30);
  if (1 < *(byte *)(DAT_800cab14 + 0x87)) {
    DAT_801fec18 = DAT_801fea18;
    uVar2 = (*DAT_801fea18)();
    if ((uVar2 & 1) == 0) {
      Yawn_Sub10(0);
    }
    DAT_801fec18 = DAT_801fea18;
    uVar2 = (*DAT_801fea18)();
    if ((uVar2 & 1) == 0) {
      Yawn_Sub10(1);
    }
    DAT_801fec18 = DAT_801fea18;
    uVar2 = (*DAT_801fea18)();
    if ((uVar2 & 1) == 0) {
      Yawn_Sub10(2);
    }
  }
  if (*(short *)(DAT_800cab14 + 0x170) != 0) {
    *(undefined4 *)(unaff_s8 + 0x18) = *(undefined4 *)(DAT_800cab14 + 0x98);
    DAT_1f8003d0 = *(short *)(DAT_800cab14 + 0x170) + -300;
    DAT_801fec18 = DAT_801feae4;
    DAT_1f8003d4 = DAT_1f8003d0;
    DAT_1f8003d8 = DAT_1f8003d0;
    (*DAT_801feae4)(*(int *)(unaff_s8 + 0x18) + 0x1b8,&DAT_1f8003d0);
    DAT_1f8003d0 = (int)*(short *)(DAT_800cab14 + 0x170);
    DAT_801fec18 = DAT_801feae4;
    DAT_1f8003d4 = DAT_1f8003d0;
    DAT_1f8003d8 = DAT_1f8003d0;
    (*DAT_801feae4)(*(int *)(unaff_s8 + 0x18) + 0x11c,&DAT_1f8003d0);
  }
  return;
}

// caseD_6 @ 80124900
void switchD_801236e0::caseD_6(void)

{
  short sVar1;
  byte *pbVar2;
  uint uVar3;
  int unaff_s8;
  
  DAT_800cab14[0x87] = 7;
  DAT_800cab14[0xbf] = 0;
  DAT_800cab14[0x8c] = 7;
  DAT_800cab14[0xbd] = 1;
  pbVar2 = DAT_800cab14;
  pbVar2[0xc2] = 0;
  pbVar2[0xc3] = 0;
  pbVar2 = DAT_800cab14;
  pbVar2[0xc4] = 0x96;
  pbVar2[0xc5] = 0;
  *DAT_800cab14 = *DAT_800cab14 | 4;
  DAT_8012c430 = DAT_8012c430 + -10;
  DAT_8012c434 = DAT_8012c434 + -6;
  Yawn_Sub07(0,0x200);
  sVar1 = *(short *)(DAT_800cab14 + 0xc4);
  *(short *)(DAT_800cab14 + 0xc4) = sVar1 + -1;
  if (sVar1 == 0) {
    DAT_800cab14[0x87] = 8;
  }
  if (*(short *)(DAT_800cab14 + 0xc4) == 0x6e) {
    *(undefined4 *)(unaff_s8 + 0x18) = DAT_800c51bc;
    *(byte *)(*(int *)(unaff_s8 + 0x18) + 0x174) =
         *(byte *)(*(int *)(unaff_s8 + 0x18) + 0x174) & 0xfe;
    *(byte *)(*(int *)(unaff_s8 + 0x18) + 0x1f0) =
         *(byte *)(*(int *)(unaff_s8 + 0x18) + 0x1f0) & 0xfe;
    *(byte *)(*(int *)(unaff_s8 + 0x18) + 0x26c) =
         *(byte *)(*(int *)(unaff_s8 + 0x18) + 0x26c) & 0xfe;
    *(byte *)(*(int *)(unaff_s8 + 0x18) + 0x2e8) =
         *(byte *)(*(int *)(unaff_s8 + 0x18) + 0x2e8) & 0xfe;
    *(byte *)(*(int *)(unaff_s8 + 0x18) + 0x364) =
         *(byte *)(*(int *)(unaff_s8 + 0x18) + 0x364) & 0xfe;
    *(byte *)(*(int *)(unaff_s8 + 0x18) + 0x3e0) =
         *(byte *)(*(int *)(unaff_s8 + 0x18) + 0x3e0) & 0xfe;
  }
  Yawn_Sub09(0x30);
  if (1 < DAT_800cab14[0x87]) {
    DAT_801fec18 = DAT_801fea18;
    uVar3 = (*DAT_801fea18)();
    if ((uVar3 & 1) == 0) {
      Yawn_Sub10(0);
    }
    DAT_801fec18 = DAT_801fea18;
    uVar3 = (*DAT_801fea18)();
    if ((uVar3 & 1) == 0) {
      Yawn_Sub10(1);
    }
    DAT_801fec18 = DAT_801fea18;
    uVar3 = (*DAT_801fea18)();
    if ((uVar3 & 1) == 0) {
      Yawn_Sub10(2);
    }
  }
  if (*(short *)(DAT_800cab14 + 0x170) != 0) {
    *(undefined4 *)(unaff_s8 + 0x18) = *(undefined4 *)(DAT_800cab14 + 0x98);
    DAT_1f8003d0 = *(short *)(DAT_800cab14 + 0x170) + -300;
    DAT_801fec18 = DAT_801feae4;
    DAT_1f8003d4 = DAT_1f8003d0;
    DAT_1f8003d8 = DAT_1f8003d0;
    (*DAT_801feae4)(*(int *)(unaff_s8 + 0x18) + 0x1b8,&DAT_1f8003d0);
    DAT_1f8003d0 = (int)*(short *)(DAT_800cab14 + 0x170);
    DAT_801fec18 = DAT_801feae4;
    DAT_1f8003d4 = DAT_1f8003d0;
    DAT_1f8003d8 = DAT_1f8003d0;
    (*DAT_801feae4)(*(int *)(unaff_s8 + 0x18) + 0x11c,&DAT_1f8003d0);
  }
  return;
}

// caseD_7 @ 80124984
void switchD_801236e0::caseD_7(void)

{
  short sVar1;
  uint uVar2;
  int unaff_s8;
  
  DAT_8012c430 = DAT_8012c430 + -10;
  DAT_8012c434 = DAT_8012c434 + -6;
  Yawn_Sub07(0,0x200);
  sVar1 = *(short *)(DAT_800cab14 + 0xc4);
  *(short *)(DAT_800cab14 + 0xc4) = sVar1 + -1;
  if (sVar1 == 0) {
    *(undefined1 *)(DAT_800cab14 + 0x87) = 8;
  }
  if (*(short *)(DAT_800cab14 + 0xc4) == 0x6e) {
    *(undefined4 *)(unaff_s8 + 0x18) = DAT_800c51bc;
    *(byte *)(*(int *)(unaff_s8 + 0x18) + 0x174) =
         *(byte *)(*(int *)(unaff_s8 + 0x18) + 0x174) & 0xfe;
    *(byte *)(*(int *)(unaff_s8 + 0x18) + 0x1f0) =
         *(byte *)(*(int *)(unaff_s8 + 0x18) + 0x1f0) & 0xfe;
    *(byte *)(*(int *)(unaff_s8 + 0x18) + 0x26c) =
         *(byte *)(*(int *)(unaff_s8 + 0x18) + 0x26c) & 0xfe;
    *(byte *)(*(int *)(unaff_s8 + 0x18) + 0x2e8) =
         *(byte *)(*(int *)(unaff_s8 + 0x18) + 0x2e8) & 0xfe;
    *(byte *)(*(int *)(unaff_s8 + 0x18) + 0x364) =
         *(byte *)(*(int *)(unaff_s8 + 0x18) + 0x364) & 0xfe;
    *(byte *)(*(int *)(unaff_s8 + 0x18) + 0x3e0) =
         *(byte *)(*(int *)(unaff_s8 + 0x18) + 0x3e0) & 0xfe;
  }
  Yawn_Sub09(0x30);
  if (1 < *(byte *)(DAT_800cab14 + 0x87)) {
    DAT_801fec18 = DAT_801fea18;
    uVar2 = (*DAT_801fea18)();
    if ((uVar2 & 1) == 0) {
      Yawn_Sub10(0);
    }
    DAT_801fec18 = DAT_801fea18;
    uVar2 = (*DAT_801fea18)();
    if ((uVar2 & 1) == 0) {
      Yawn_Sub10(1);
    }
    DAT_801fec18 = DAT_801fea18;
    uVar2 = (*DAT_801fea18)();
    if ((uVar2 & 1) == 0) {
      Yawn_Sub10(2);
    }
  }
  if (*(short *)(DAT_800cab14 + 0x170) != 0) {
    *(undefined4 *)(unaff_s8 + 0x18) = *(undefined4 *)(DAT_800cab14 + 0x98);
    DAT_1f8003d0 = *(short *)(DAT_800cab14 + 0x170) + -300;
    DAT_801fec18 = DAT_801feae4;
    DAT_1f8003d4 = DAT_1f8003d0;
    DAT_1f8003d8 = DAT_1f8003d0;
    (*DAT_801feae4)(*(int *)(unaff_s8 + 0x18) + 0x1b8,&DAT_1f8003d0);
    DAT_1f8003d0 = (int)*(short *)(DAT_800cab14 + 0x170);
    DAT_801fec18 = DAT_801feae4;
    DAT_1f8003d4 = DAT_1f8003d0;
    DAT_1f8003d8 = DAT_1f8003d0;
    (*DAT_801feae4)(*(int *)(unaff_s8 + 0x18) + 0x11c,&DAT_1f8003d0);
  }
  return;
}

// caseD_8 @ 80124b54
void switchD_801236e0::caseD_8(void)

{
  uint uVar1;
  int unaff_s8;
  
  Yawn_Sub09(0x30);
  if (1 < *(byte *)(DAT_800cab14 + 0x87)) {
    DAT_801fec18 = DAT_801fea18;
    uVar1 = (*DAT_801fea18)();
    if ((uVar1 & 1) == 0) {
      Yawn_Sub10(0);
    }
    DAT_801fec18 = DAT_801fea18;
    uVar1 = (*DAT_801fea18)();
    if ((uVar1 & 1) == 0) {
      Yawn_Sub10(1);
    }
    DAT_801fec18 = DAT_801fea18;
    uVar1 = (*DAT_801fea18)();
    if ((uVar1 & 1) == 0) {
      Yawn_Sub10(2);
    }
  }
  if (*(short *)(DAT_800cab14 + 0x170) != 0) {
    *(undefined4 *)(unaff_s8 + 0x18) = *(undefined4 *)(DAT_800cab14 + 0x98);
    DAT_1f8003d0 = *(short *)(DAT_800cab14 + 0x170) + -300;
    DAT_801fec18 = DAT_801feae4;
    DAT_1f8003d4 = DAT_1f8003d0;
    DAT_1f8003d8 = DAT_1f8003d0;
    (*DAT_801feae4)(*(int *)(unaff_s8 + 0x18) + 0x1b8,&DAT_1f8003d0);
    DAT_1f8003d0 = (int)*(short *)(DAT_800cab14 + 0x170);
    DAT_801fec18 = DAT_801feae4;
    DAT_1f8003d4 = DAT_1f8003d0;
    DAT_1f8003d8 = DAT_1f8003d0;
    (*DAT_801feae4)(*(int *)(unaff_s8 + 0x18) + 0x11c,&DAT_1f8003d0);
  }
  return;
}

// Yawn_ActionSwallow @ 80124d3c
/* [function] Action 4: swallow. */

void Yawn_ActionSwallow(void)

{
  short sVar1;
  uint uVar2;
  
  if (*(char *)(DAT_800cab14 + 0x87) == '\0') {
    *(undefined1 *)(DAT_800cab14 + 0x87) = 1;
    *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbd) = 1;
    *(undefined1 *)(DAT_800cab14 + 0x8c) = 7;
    *(undefined2 *)(DAT_800cab14 + 0x172) = 0;
    *(undefined2 *)(DAT_800cab14 + 0xc2) = 0xbe;
    if (*(char *)(DAT_800cab14 + 2) == '\x04') {
      *(undefined2 *)(DAT_800cab14 + 0xc2) = 0x82;
      *(undefined1 *)(DAT_800cab14 + 0x17e) = 3;
    }
    *(undefined2 *)(DAT_800cab14 + 0xc4) = 2;
    *(undefined1 *)(DAT_800cab14 + 0x8a) = 1;
    if (*(char *)(DAT_800cab14 + 1) == '\r') {
      DAT_801fec18 = DAT_801feb38;
      (*DAT_801feb38)(&DAT_800c8700,0x10);
    }
  }
  DAT_1f8003d0 = (uint)*(ushort *)(&DAT_8012c494 + (uint)*(byte *)(DAT_800cab14 + 0x17e) * 4);
  DAT_1f8003d4 = 0;
  DAT_1f8003d8 = (uint)*(ushort *)(&DAT_8012c496 + (uint)*(byte *)(DAT_800cab14 + 0x17e) * 4);
  DAT_801fec18 = DAT_801fea24;
  (*DAT_801fea24)(&DAT_1f8003d0,0x30);
  DAT_801fec18 = DAT_801fea54;
  uVar2 = (*DAT_801fea54)((DAT_1f8003d0 - *(int *)(DAT_800cab14 + 0x34)) *
                          (DAT_1f8003d0 - *(int *)(DAT_800cab14 + 0x34)) +
                          (DAT_1f8003d8 - *(int *)(DAT_800cab14 + 0x3c)) *
                          (DAT_1f8003d8 - *(int *)(DAT_800cab14 + 0x3c)));
  if (uVar2 < 500) {
    sVar1 = *(short *)(DAT_800cab14 + 0xc4);
    *(short *)(DAT_800cab14 + 0xc4) = sVar1 + -1;
    if (sVar1 == 0) {
      *(undefined2 *)(DAT_800cab14 + 0x86) = 6;
    }
    *(char *)(DAT_800cab14 + 0x17e) = *(char *)(DAT_800cab14 + 0x17e) + '\x01';
    DAT_801fec18 = DAT_801feb2c;
    (*DAT_801feb2c)(0,0);
  }
  if ((*(byte *)(DAT_800cab14 + 2) & 0x3f) == 0) {
    DAT_801fec18 = DAT_801fea18;
    uVar2 = (*DAT_801fea18)();
    DAT_1f8003d0 = (uVar2 & 0x1ff) + 0x10cc;
    DAT_801fec18 = DAT_801fea18;
    uVar2 = (*DAT_801fea18)();
    DAT_1f8003d4 = -(uVar2 & 0x3ff);
    DAT_801fec18 = DAT_801fea18;
    uVar2 = (*DAT_801fea18)();
    DAT_1f8003d8 = (uVar2 & 0x3ff) + 0x5c94;
    DAT_801fec18 = DAT_801fea3c;
    (*DAT_801fea3c)(9,0x11,0,DAT_801fec10,&DAT_1f8003d0,0);
  }
  else {
    DAT_801fec18 = DAT_801fea18;
    uVar2 = (*DAT_801fea18)();
    DAT_1f8003d0 = (uVar2 & 0x1ff) + 0x2904;
    DAT_801fec18 = DAT_801fea18;
    uVar2 = (*DAT_801fea18)();
    DAT_1f8003d4 = -(uVar2 & 0x3ff);
    DAT_801fec18 = DAT_801fea18;
    uVar2 = (*DAT_801fea18)();
    DAT_1f8003d8 = (uVar2 & 0x3ff) + 0x2904;
    DAT_801fec18 = DAT_801fea3c;
    (*DAT_801fea3c)(9,0x11,0,DAT_801fec10,&DAT_1f8003d0,0);
  }
  Yawn_Sub07(0,0x200);
  DAT_801fec18 = DAT_801fea20;
  (*DAT_801fea20)((int)*(short *)(DAT_800cab14 + 0x172));
  Yawn_Sub09(0x30);
  return;
}

// Yawn_ActionEntry @ 80125290
/* [function] Action 5: entry. */

void Yawn_ActionEntry(void)

{
  short sVar1;
  char cVar2;
  uint uVar3;
  
  switch(*(undefined1 *)(DAT_800cab14 + 0x87)) {
  case 0:
    *(undefined1 *)(DAT_800cab14 + 0x87) = 1;
    *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbd) = 4;
    *(undefined1 *)(DAT_800cab14 + 0x8c) = 7;
    *(undefined2 *)(DAT_800cab14 + 0xc2) = 0;
    *(undefined1 *)(DAT_800cab14 + 0x16e) = 1;
    *(undefined1 *)(DAT_800cab14 + 0x17e) = 0;
  case 1:
    cVar2 = Yawn_Sub07(0,0x200);
    if ((cVar2 != '\0') &&
       (*(undefined1 *)(DAT_800cab14 + 0x87) = 2, *(char *)(DAT_800cab14 + 2) == '\0')) {
      *(undefined1 *)(DAT_800cab14 + 0x87) = 6;
    }
    break;
  case 2:
    *(undefined1 *)(DAT_800cab14 + 0x87) = 3;
    *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
    *(undefined1 *)(DAT_800cab14 + 0x8c) = 7;
    *(char *)(DAT_800cab14 + 0xbd) = *(char *)(DAT_800cab14 + 0x16e) * '\n' + '\x03';
    DAT_801fec18 = DAT_801febc0;
    (*DAT_801febc0)(5,0xb4,0x12);
    DAT_801fec18 = DAT_801febc4;
    (*DAT_801febc4)(0x1e,0xb4,0,0x17);
  case 3:
    cVar2 = Yawn_Sub07(0,0x200);
    *(char *)(DAT_800cab14 + 0x87) = *(char *)(DAT_800cab14 + 0x87) + cVar2;
    if ((uint)*(byte *)(DAT_800cab14 + 0xbe) == (uint)*(byte *)(DAT_800cab14 + 0x16e) * 5 + 8) {
      DAT_801fec18 = DAT_801feb2c;
      (*DAT_801feb2c)(3,0);
      *(undefined2 *)(DAT_800cab14 + 0xc2) = 0xbe;
    }
    if (0x17 < *(byte *)(DAT_800cab14 + 0xbe)) {
      *(undefined2 *)(DAT_800cab14 + 0xc2) = 0x32;
      DAT_801fec18 = DAT_801fea18;
      uVar3 = (*DAT_801fea18)();
      DAT_1f8003d0 = (uVar3 & 0x7ff) + 2000;
      DAT_1f8003d4 = 0;
      DAT_801fec18 = DAT_801fea18;
      uVar3 = (*DAT_801fea18)();
      DAT_1f8003d8 = (uVar3 & 0x7ff) + 0xe74;
      DAT_801fec18 = DAT_801fea3c;
      (*DAT_801fea3c)(9,0x13,0,DAT_801fec10,&DAT_1f8003d0,0);
      DAT_801fec18 = DAT_801fea18;
      uVar3 = (*DAT_801fea18)();
      DAT_1f8003d0 = (uVar3 & 0x7ff) + 2000;
      DAT_801fec18 = DAT_801fea18;
      uVar3 = (*DAT_801fea18)();
      DAT_1f8003d8 = (uVar3 & 0x7ff) + 0xe74;
      DAT_801fec18 = DAT_801fea3c;
      (*DAT_801fea3c)(9,0x15,0,DAT_801fec10,&DAT_1f8003d0,0);
      DAT_801fec18 = DAT_801fea18;
      uVar3 = (*DAT_801fea18)();
      DAT_1f8003d0 = (uVar3 & 0x7ff) + 2000;
      DAT_801fec18 = DAT_801fea18;
      uVar3 = (*DAT_801fea18)();
      DAT_1f8003d8 = (uVar3 & 0x7ff) + 0xe74;
      DAT_801fec18 = DAT_801fea3c;
      (*DAT_801fea3c)(0xe,0x13,0,DAT_801fec10,&DAT_1f8003d0,0);
      DAT_801fec18 = DAT_801fea18;
      uVar3 = (*DAT_801fea18)();
      DAT_1f8003d0 = (uVar3 & 0x7ff) + 2000;
      DAT_801fec18 = DAT_801fea18;
      uVar3 = (*DAT_801fea18)();
      DAT_1f8003d8 = (uVar3 & 0x7ff) + 0xe74;
      DAT_801fec18 = DAT_801fea3c;
      (*DAT_801fea3c)(0xe,0x11,0,DAT_801fec10,&DAT_1f8003d0,0);
      DAT_801fec18 = DAT_801fea18;
      uVar3 = (*DAT_801fea18)();
      DAT_1f8003d0 = (uVar3 & 0x7ff) + 2000;
      DAT_801fec18 = DAT_801fea18;
      uVar3 = (*DAT_801fea18)();
      DAT_1f8003d8 = (uVar3 & 0x7ff) + 0xe74;
      DAT_801fec18 = DAT_801fea3c;
      (*DAT_801fea3c)(9,0x15,0,DAT_801fec10,&DAT_1f8003d0,0);
      DAT_801fec18 = DAT_801fea18;
      uVar3 = (*DAT_801fea18)();
      DAT_1f8003d0 = (uVar3 & 0x7ff) + 2000;
      DAT_801fec18 = DAT_801fea18;
      uVar3 = (*DAT_801fea18)();
      DAT_1f8003d8 = (uVar3 & 0x7ff) + 0xe74;
      DAT_801fec18 = DAT_801fea3c;
      (*DAT_801fea3c)(0xe,0x13,0,DAT_801fec10,&DAT_1f8003d0,0);
      DAT_801fec18 = DAT_801fea18;
      uVar3 = (*DAT_801fea18)();
      DAT_1f8003d0 = (uVar3 & 0x7ff) + 2000;
      DAT_801fec18 = DAT_801fea18;
      uVar3 = (*DAT_801fea18)();
      DAT_1f8003d8 = (uVar3 & 0x7ff) + 0xe74;
      DAT_801fec18 = DAT_801fea3c;
      (*DAT_801fea3c)(0xe,0x11,0,DAT_801fec10,&DAT_1f8003d0,0);
      DAT_801fec18 = DAT_801fea18;
      uVar3 = (*DAT_801fea18)();
      DAT_1f8003d0 = (uVar3 & 0x7ff) + 2000;
      DAT_801fec18 = DAT_801fea18;
      uVar3 = (*DAT_801fea18)();
      DAT_1f8003d8 = (uVar3 & 0x7ff) + 0xe74;
      DAT_801fec18 = DAT_801fea3c;
      (*DAT_801fea3c)(0xe,0x13,0,DAT_801fec10,&DAT_1f8003d0,0);
      DAT_801fec18 = DAT_801fea18;
      uVar3 = (*DAT_801fea18)();
      DAT_1f8003d0 = (uVar3 & 0x7ff) + 2000;
      DAT_801fec18 = DAT_801fea18;
      uVar3 = (*DAT_801fea18)();
      DAT_1f8003d8 = (uVar3 & 0x7ff) + 0xe74;
      DAT_801fec18 = DAT_801fea3c;
      (*DAT_801fea3c)(0xe,0x11,0,DAT_801fec10,&DAT_1f8003d0,0);
      DAT_801fec18 = DAT_801fea18;
      uVar3 = (*DAT_801fea18)();
      DAT_1f8003d0 = (uVar3 & 0x7ff) + 2000;
      DAT_801fec18 = DAT_801fea18;
      uVar3 = (*DAT_801fea18)();
      DAT_1f8003d8 = (uVar3 & 0x7ff) + 0xe74;
      DAT_801fec18 = DAT_801fea3c;
      (*DAT_801fea3c)(0x11,0x11,0,DAT_801fec10,&DAT_1f8003d0,0);
    }
    DAT_801fec18 = DAT_801fea20;
    (*DAT_801fea20)(0);
    Yawn_Sub09(0x30);
    break;
  case 4:
    *(undefined1 *)(DAT_800cab14 + 0x87) = 5;
    *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbd) = 4;
    *(undefined1 *)(DAT_800cab14 + 0x8c) = 7;
  case 5:
    cVar2 = Yawn_Sub07(0,0x200);
    *(char *)(DAT_800cab14 + 0x87) = *(char *)(DAT_800cab14 + 0x87) + cVar2;
    DAT_801fec18 = DAT_801fea24;
    (*DAT_801fea24)(&DAT_800c5158,0x30);
    break;
  case 6:
    *(undefined1 *)(DAT_800cab14 + 0x87) = 7;
    *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbd) = 5;
    *(undefined1 *)(DAT_800cab14 + 0x8c) = 7;
    *(undefined2 *)(DAT_800cab14 + 0xc2) = 0x46;
    *(undefined2 *)(DAT_800cab14 + 0xc4) = 0x5a;
  case 7:
    Yawn_Sub07(*(undefined1 *)(DAT_800cab14 + 0x16e),0x200);
    if ((*(char *)(DAT_800cab14 + 0xbe) == '\x0f') || (*(char *)(DAT_800cab14 + 0xbe) == '(')) {
      DAT_801fec18 = DAT_801feb2c;
      (*DAT_801feb2c)(1,0);
    }
    sVar1 = *(short *)(DAT_800cab14 + 0xc4);
    *(short *)(DAT_800cab14 + 0xc4) = sVar1 + -1;
    if (sVar1 == 0) {
      *(undefined1 *)(DAT_800cab14 + 0x85) = 0;
      *(undefined2 *)(DAT_800cab14 + 0x86) = 1;
      *(undefined1 *)(DAT_800cab14 + 0x8a) = 0;
      DAT_1f800000 = 0xd;
      while (DAT_1f800000 = DAT_1f800000 + -1, DAT_1f800000 != -1) {
        (&DAT_800c52a4)[DAT_1f800000 * 0x18c] = (&DAT_800c52a4)[DAT_1f800000 * 0x18c] & 0xfb;
      }
      DAT_1f800000 = 0xffffffff;
    }
  }
  return;
}

// caseD_0 @ 801252e4
void switchD_801252dc::caseD_0(void)

{
  char cVar1;
  
  *(undefined1 *)(DAT_800cab14 + 0x87) = 1;
  *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
  *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
  *(undefined1 *)(DAT_800cab14 + 0xbd) = 4;
  *(undefined1 *)(DAT_800cab14 + 0x8c) = 7;
  *(undefined2 *)(DAT_800cab14 + 0xc2) = 0;
  *(undefined1 *)(DAT_800cab14 + 0x16e) = 1;
  *(undefined1 *)(DAT_800cab14 + 0x17e) = 0;
  cVar1 = Yawn_Sub07(0,0x200);
  if ((cVar1 != '\0') &&
     (*(undefined1 *)(DAT_800cab14 + 0x87) = 2, *(char *)(DAT_800cab14 + 2) == '\0')) {
    *(undefined1 *)(DAT_800cab14 + 0x87) = 6;
  }
  return;
}

// caseD_2 @ 801253d8
void switchD_801252dc::caseD_2(void)

{
  char cVar1;
  uint uVar2;
  
  *(undefined1 *)(DAT_800cab14 + 0x87) = 3;
  *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
  *(undefined1 *)(DAT_800cab14 + 0x8c) = 7;
  *(char *)(DAT_800cab14 + 0xbd) = *(char *)(DAT_800cab14 + 0x16e) * '\n' + '\x03';
  DAT_801fec18 = DAT_801febc0;
  (*DAT_801febc0)(5,0xb4,0x12);
  DAT_801fec18 = DAT_801febc4;
  (*DAT_801febc4)(0x1e,0xb4,0,0x17);
  cVar1 = Yawn_Sub07(0,0x200);
  *(char *)(DAT_800cab14 + 0x87) = *(char *)(DAT_800cab14 + 0x87) + cVar1;
  if ((uint)*(byte *)(DAT_800cab14 + 0xbe) == (uint)*(byte *)(DAT_800cab14 + 0x16e) * 5 + 8) {
    DAT_801fec18 = DAT_801feb2c;
    (*DAT_801feb2c)(3,0);
    *(undefined2 *)(DAT_800cab14 + 0xc2) = 0xbe;
  }
  if (0x17 < *(byte *)(DAT_800cab14 + 0xbe)) {
    *(undefined2 *)(DAT_800cab14 + 0xc2) = 0x32;
    DAT_801fec18 = DAT_801fea18;
    uVar2 = (*DAT_801fea18)();
    DAT_1f8003d0 = (uVar2 & 0x7ff) + 2000;
    DAT_1f8003d4 = 0;
    DAT_801fec18 = DAT_801fea18;
    uVar2 = (*DAT_801fea18)();
    DAT_1f8003d8 = (uVar2 & 0x7ff) + 0xe74;
    DAT_801fec18 = DAT_801fea3c;
    (*DAT_801fea3c)(9,0x13,0,DAT_801fec10);
    DAT_801fec18 = DAT_801fea18;
    uVar2 = (*DAT_801fea18)();
    DAT_1f8003d0 = (uVar2 & 0x7ff) + 2000;
    DAT_801fec18 = DAT_801fea18;
    uVar2 = (*DAT_801fea18)();
    DAT_1f8003d8 = (uVar2 & 0x7ff) + 0xe74;
    DAT_801fec18 = DAT_801fea3c;
    (*DAT_801fea3c)(9,0x15,0,DAT_801fec10);
    DAT_801fec18 = DAT_801fea18;
    uVar2 = (*DAT_801fea18)();
    DAT_1f8003d0 = (uVar2 & 0x7ff) + 2000;
    DAT_801fec18 = DAT_801fea18;
    uVar2 = (*DAT_801fea18)();
    DAT_1f8003d8 = (uVar2 & 0x7ff) + 0xe74;
    DAT_801fec18 = DAT_801fea3c;
    (*DAT_801fea3c)(0xe,0x13,0,DAT_801fec10);
    DAT_801fec18 = DAT_801fea18;
    uVar2 = (*DAT_801fea18)();
    DAT_1f8003d0 = (uVar2 & 0x7ff) + 2000;
    DAT_801fec18 = DAT_801fea18;
    uVar2 = (*DAT_801fea18)();
    DAT_1f8003d8 = (uVar2 & 0x7ff) + 0xe74;
    DAT_801fec18 = DAT_801fea3c;
    (*DAT_801fea3c)(0xe,0x11,0,DAT_801fec10);
    DAT_801fec18 = DAT_801fea18;
    uVar2 = (*DAT_801fea18)();
    DAT_1f8003d0 = (uVar2 & 0x7ff) + 2000;
    DAT_801fec18 = DAT_801fea18;
    uVar2 = (*DAT_801fea18)();
    DAT_1f8003d8 = (uVar2 & 0x7ff) + 0xe74;
    DAT_801fec18 = DAT_801fea3c;
    (*DAT_801fea3c)(9,0x15,0,DAT_801fec10);
    DAT_801fec18 = DAT_801fea18;
    uVar2 = (*DAT_801fea18)();
    DAT_1f8003d0 = (uVar2 & 0x7ff) + 2000;
    DAT_801fec18 = DAT_801fea18;
    uVar2 = (*DAT_801fea18)();
    DAT_1f8003d8 = (uVar2 & 0x7ff) + 0xe74;
    DAT_801fec18 = DAT_801fea3c;
    (*DAT_801fea3c)(0xe,0x13,0,DAT_801fec10);
    DAT_801fec18 = DAT_801fea18;
    uVar2 = (*DAT_801fea18)();
    DAT_1f8003d0 = (uVar2 & 0x7ff) + 2000;
    DAT_801fec18 = DAT_801fea18;
    uVar2 = (*DAT_801fea18)();
    DAT_1f8003d8 = (uVar2 & 0x7ff) + 0xe74;
    DAT_801fec18 = DAT_801fea3c;
    (*DAT_801fea3c)(0xe,0x11,0,DAT_801fec10);
    DAT_801fec18 = DAT_801fea18;
    uVar2 = (*DAT_801fea18)();
    DAT_1f8003d0 = (uVar2 & 0x7ff) + 2000;
    DAT_801fec18 = DAT_801fea18;
    uVar2 = (*DAT_801fea18)();
    DAT_1f8003d8 = (uVar2 & 0x7ff) + 0xe74;
    DAT_801fec18 = DAT_801fea3c;
    (*DAT_801fea3c)(0xe,0x13,0,DAT_801fec10);
    DAT_801fec18 = DAT_801fea18;
    uVar2 = (*DAT_801fea18)();
    DAT_1f8003d0 = (uVar2 & 0x7ff) + 2000;
    DAT_801fec18 = DAT_801fea18;
    uVar2 = (*DAT_801fea18)();
    DAT_1f8003d8 = (uVar2 & 0x7ff) + 0xe74;
    DAT_801fec18 = DAT_801fea3c;
    (*DAT_801fea3c)(0xe,0x11,0,DAT_801fec10);
    DAT_801fec18 = DAT_801fea18;
    uVar2 = (*DAT_801fea18)();
    DAT_1f8003d0 = (uVar2 & 0x7ff) + 2000;
    DAT_801fec18 = DAT_801fea18;
    uVar2 = (*DAT_801fea18)();
    DAT_1f8003d8 = (uVar2 & 0x7ff) + 0xe74;
    DAT_801fec18 = DAT_801fea3c;
    (*DAT_801fea3c)(0x11,0x11,0,DAT_801fec10);
  }
  DAT_801fec18 = DAT_801fea20;
  (*DAT_801fea20)(0);
  Yawn_Sub09(0x30);
  return;
}

// caseD_4 @ 80125b1c
void switchD_801252dc::caseD_4(void)

{
  char cVar1;
  
  *(undefined1 *)(DAT_800cab14 + 0x87) = 5;
  *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
  *(undefined1 *)(DAT_800cab14 + 0xbd) = 4;
  *(undefined1 *)(DAT_800cab14 + 0x8c) = 7;
  cVar1 = Yawn_Sub07(0,0x200);
  *(char *)(DAT_800cab14 + 0x87) = *(char *)(DAT_800cab14 + 0x87) + cVar1;
  DAT_801fec18 = DAT_801fea24;
  (*DAT_801fea24)(&DAT_800c5158,0x30);
  return;
}

// caseD_6 @ 80125bbc
void switchD_801252dc::caseD_6(void)

{
  short sVar1;
  
  *(undefined1 *)(DAT_800cab14 + 0x87) = 7;
  *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
  *(undefined1 *)(DAT_800cab14 + 0xbd) = 5;
  *(undefined1 *)(DAT_800cab14 + 0x8c) = 7;
  *(undefined2 *)(DAT_800cab14 + 0xc2) = 0x46;
  *(undefined2 *)(DAT_800cab14 + 0xc4) = 0x5a;
  Yawn_Sub07(*(undefined1 *)(DAT_800cab14 + 0x16e),0x200);
  if ((*(char *)(DAT_800cab14 + 0xbe) == '\x0f') || (*(char *)(DAT_800cab14 + 0xbe) == '(')) {
    DAT_801fec18 = DAT_801feb2c;
    (*DAT_801feb2c)(1,0);
  }
  sVar1 = *(short *)(DAT_800cab14 + 0xc4);
  *(short *)(DAT_800cab14 + 0xc4) = sVar1 + -1;
  if (sVar1 == 0) {
    *(undefined1 *)(DAT_800cab14 + 0x85) = 0;
    *(undefined2 *)(DAT_800cab14 + 0x86) = 1;
    *(undefined1 *)(DAT_800cab14 + 0x8a) = 0;
    DAT_1f800000 = 0xd;
    while (DAT_1f800000 = DAT_1f800000 + -1, DAT_1f800000 != -1) {
      (&DAT_800c52a4)[DAT_1f800000 * 0x18c] = (&DAT_800c52a4)[DAT_1f800000 * 0x18c] & 0xfb;
    }
    DAT_1f800000 = 0xffffffff;
  }
  return;
}

// caseD_7 @ 80125c1c
void switchD_801252dc::caseD_7(void)

{
  short sVar1;
  
  Yawn_Sub07(*(undefined1 *)(DAT_800cab14 + 0x16e),0x200);
  if ((*(char *)(DAT_800cab14 + 0xbe) == '\x0f') || (*(char *)(DAT_800cab14 + 0xbe) == '(')) {
    DAT_801fec18 = DAT_801feb2c;
    (*DAT_801feb2c)(1,0);
  }
  sVar1 = *(short *)(DAT_800cab14 + 0xc4);
  *(short *)(DAT_800cab14 + 0xc4) = sVar1 + -1;
  if (sVar1 == 0) {
    *(undefined1 *)(DAT_800cab14 + 0x85) = 0;
    *(undefined2 *)(DAT_800cab14 + 0x86) = 1;
    *(undefined1 *)(DAT_800cab14 + 0x8a) = 0;
    DAT_1f800000 = 0xd;
    while (DAT_1f800000 = DAT_1f800000 + -1, DAT_1f800000 != -1) {
      (&DAT_800c52a4)[DAT_1f800000 * 0x18c] = (&DAT_800c52a4)[DAT_1f800000 * 0x18c] & 0xfb;
    }
    DAT_1f800000 = 0xffffffff;
  }
  return;
}

// Yawn_ActionEmerge @ 80125de4
/* [function] Action 6: emerge. */

void Yawn_ActionEmerge(void)

{
  uint uVar1;
  
  if (*(char *)(DAT_800cab14 + 0x87) == '\0') {
    *(undefined1 *)(DAT_800cab14 + 0x87) = 1;
    *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbd) = 1;
    *(undefined1 *)(DAT_800cab14 + 0x8c) = 0xf;
    *(undefined2 *)(DAT_800cab14 + 0xc2) = 0xb4;
    *(undefined1 *)(DAT_800cab14 + 0x182) = 0;
    *(undefined1 *)(DAT_800cab14 + 0x17e) = 4;
    if ((*(int *)(DAT_800cab14 + 0x34) < 9000) && (*(int *)(DAT_800cab14 + 0x3c) < 23000)) {
      *(undefined1 *)(DAT_800cab14 + 0x17e) = 3;
    }
    if (*(int *)(DAT_800cab14 + 0x3c) < 0x3c8c) {
      *(undefined1 *)(DAT_800cab14 + 0x17e) = 2;
    }
    if (*(int *)(DAT_800cab14 + 0x3c) < 9000) {
      *(undefined1 *)(DAT_800cab14 + 0x17e) = 0;
    }
    if (0x2580 < *(int *)(DAT_800cab14 + 0x34)) {
      *(undefined1 *)(DAT_800cab14 + 0x17e) = 1;
    }
    *(undefined1 *)(DAT_800cab14 + 0x16e) = 0;
    *(undefined1 *)(DAT_800cab14 + 0x17c) = 1;
    *(undefined1 *)(DAT_800cab14 + 0x16c) = 1;
    *(undefined2 *)(DAT_800cab14 + 0x172) = 0;
    DAT_801fec18 = DAT_801feb38;
    (*DAT_801feb38)(&DAT_800c86bc,*(undefined1 *)(DAT_800cab14 + 0x163));
    DAT_8012c4f0 = 0;
  }
  if (6 < *(byte *)(DAT_800cab14 + 0x17e)) {
    DAT_801fec18 = DAT_801fea18;
    uVar1 = (*DAT_801fea18)();
    DAT_1f8003d0 = (uVar1 & 0x1ff) + 0x10cc;
    DAT_801fec18 = DAT_801fea18;
    uVar1 = (*DAT_801fea18)();
    DAT_1f8003d4 = -(uVar1 & 0x3ff);
    DAT_801fec18 = DAT_801fea18;
    uVar1 = (*DAT_801fea18)();
    DAT_1f8003d8 = (uVar1 & 0x7ff) + 0x58ac;
    DAT_801fec18 = DAT_801fea3c;
    (*DAT_801fea3c)(9,0x11,0,DAT_801fec10,&DAT_1f8003d0,0);
  }
  DAT_1f8003d0 = (uint)*(ushort *)(&DAT_8012c4ac + (uint)*(byte *)(DAT_800cab14 + 0x17e) * 4);
  DAT_1f8003d4 = 0;
  DAT_1f8003d8 = (uint)*(ushort *)(&DAT_8012c4ae + (uint)*(byte *)(DAT_800cab14 + 0x17e) * 4);
  DAT_801fec18 = DAT_801fea24;
  (*DAT_801fea24)(&DAT_1f8003d0,0x30);
  DAT_801fec18 = DAT_801fea54;
  uVar1 = (*DAT_801fea54)((DAT_1f8003d0 - *(int *)(DAT_800cab14 + 0x34)) *
                          (DAT_1f8003d0 - *(int *)(DAT_800cab14 + 0x34)) +
                          (DAT_1f8003d8 - *(int *)(DAT_800cab14 + 0x3c)) *
                          (DAT_1f8003d8 - *(int *)(DAT_800cab14 + 0x3c)));
  if (uVar1 < 800) {
    *(char *)(DAT_800cab14 + 0x17e) = *(char *)(DAT_800cab14 + 0x17e) + '\x01';
    if (*(char *)(DAT_800cab14 + 0x17e) == '\x01') {
      *(undefined1 *)(DAT_800cab14 + 0x17e) = 2;
    }
    *(undefined2 *)(DAT_800cab14 + 0x172) = 0;
    if (*(char *)(DAT_800cab14 + 0x17e) == '\x06') {
      DAT_1f800000 = 4;
      while (DAT_1f800000 = DAT_1f800000 + -1, DAT_1f800000 != -1) {
        (&DAT_800c52a4)[DAT_1f800000 * 0x18c] = (&DAT_800c52a4)[DAT_1f800000 * 0x18c] | 4;
      }
      DAT_1f800000 = 0xffffffff;
    }
    if (*(char *)(DAT_800cab14 + 0x17e) == '\a') {
      DAT_1f800000 = 4;
      while (DAT_1f800000 = DAT_1f800000 + -1, DAT_1f800000 != -1) {
        *(byte *)(DAT_1f800000 * 0x18c + -0x7ff3a72c) =
             *(byte *)(DAT_1f800000 * 0x18c + -0x7ff3a72c) | 4;
      }
      DAT_1f800000 = 0xffffffff;
    }
    if (*(char *)(DAT_800cab14 + 0x17e) == '\b') {
      DAT_1f800000 = 5;
      while (DAT_1f800000 = DAT_1f800000 + -1, DAT_1f800000 != -1) {
        *(byte *)(DAT_1f800000 * 0x18c + -0x7ff3a0fc) =
             *(byte *)(DAT_1f800000 * 0x18c + -0x7ff3a0fc) | 4;
      }
      DAT_1f800000 = 0xffffffff;
    }
    if (*(char *)(DAT_800cab14 + 0x17e) == '\t') {
      *(byte *)(DAT_800cab14 + 2) = *(byte *)(DAT_800cab14 + 2) | 0x80;
    }
  }
  if (0x96 < *(byte *)(DAT_800cab14 + 0x182)) {
    *(undefined4 *)(DAT_800cab14 + 0x84) = 0x80101;
  }
  if (9000 < DAT_8012c4f0) {
    *(undefined4 *)(DAT_800cab14 + 0x84) = 0x80101;
  }
  if (*(byte *)(DAT_800cab14 + 0x17e) < 6) {
    DAT_8012c4f0 = DAT_8012c4f0 + 1;
  }
  Yawn_Sub07(0,0x100);
  if (*(byte *)(DAT_800cab14 + 0x17e) < 4) {
    Yawn_Sub03();
  }
  DAT_801fec18 = DAT_801fea20;
  (*DAT_801fea20)((int)*(short *)(DAT_800cab14 + 0x172));
  Yawn_Sub09(0x38);
  return;
}

// Yawn_ActionFlee @ 80126768
/* [function] Action 7: flee. */

void Yawn_ActionFlee(void)

{
  uint uVar1;
  
  if (*(char *)(DAT_800cab14 + 0x87) == '\0') {
    *(undefined1 *)(DAT_800cab14 + 0x87) = 1;
    *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbd) = 1;
    *(undefined1 *)(DAT_800cab14 + 0x8c) = 0xf;
    *(undefined2 *)(DAT_800cab14 + 0xc2) = 0xb4;
    *(undefined1 *)(DAT_800cab14 + 0x182) = 0;
    *(undefined1 *)(DAT_800cab14 + 0x17e) = 3;
    if (9000 < *(int *)(DAT_800cab14 + 0x34)) {
      *(undefined1 *)(DAT_800cab14 + 0x17e) = 2;
    }
    if (*(int *)(DAT_800cab14 + 0x3c) < 19000) {
      *(undefined1 *)(DAT_800cab14 + 0x17e) = 1;
    }
    if (*(int *)(DAT_800cab14 + 0x3c) < 15000) {
      *(undefined1 *)(DAT_800cab14 + 0x17e) = 0;
    }
    *(undefined1 *)(DAT_800cab14 + 0x16e) = 0;
    *(undefined1 *)(DAT_800cab14 + 0x17c) = 1;
    *(undefined1 *)(DAT_800cab14 + 0x16c) = 1;
    *(undefined2 *)(DAT_800cab14 + 0x172) = 0;
  }
  if (0x96 < *(byte *)(DAT_800cab14 + 0x182)) {
    *(undefined1 *)(DAT_800cab14 + 0x87) = 0;
  }
  DAT_1f8003d0 = (uint)*(ushort *)(&DAT_8012c4d0 + (uint)*(byte *)(DAT_800cab14 + 0x17e) * 4);
  DAT_1f8003d4 = 0;
  DAT_1f8003d8 = (uint)*(ushort *)(&DAT_8012c4d2 + (uint)*(byte *)(DAT_800cab14 + 0x17e) * 4);
  DAT_801fec18 = DAT_801fea24;
  (*DAT_801fea24)(&DAT_1f8003d0,0x30);
  DAT_801fec18 = DAT_801fea54;
  uVar1 = (*DAT_801fea54)((DAT_1f8003d0 - *(int *)(DAT_800cab14 + 0x34)) *
                          (DAT_1f8003d0 - *(int *)(DAT_800cab14 + 0x34)) +
                          (DAT_1f8003d8 - *(int *)(DAT_800cab14 + 0x3c)) *
                          (DAT_1f8003d8 - *(int *)(DAT_800cab14 + 0x3c)));
  if (uVar1 < 800) {
    *(undefined2 *)(DAT_800cab14 + 0x172) = 0;
    *(undefined4 *)(DAT_800cab14 + 0x84) = 0x10001;
  }
  Yawn_Sub07(0,0x100);
  Yawn_Sub03();
  DAT_801fec18 = DAT_801fea20;
  (*DAT_801fea20)((int)*(short *)(DAT_800cab14 + 0x172));
  Yawn_Sub09(0x38);
  return;
}

// Yawn_Sub02 @ 80126b6c
/* [function] Leaf sub-handler called only from Yawn code (Yawn_Damaged); role not yet confirmed. */

void Yawn_Sub02(void)

{
  byte bVar1;
  short sVar2;
  char cVar3;
  
  bVar1 = *(byte *)(DAT_800cab14 + 0x87);
  if (bVar1 != 1) {
    if (1 < bVar1) {
      if (bVar1 == 2) {
        *(undefined1 *)(DAT_800cab14 + 0x87) = 3;
        *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
        *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
        *(undefined1 *)(DAT_800cab14 + 0xbd) = 5;
        *(undefined1 *)(DAT_800cab14 + 0x8c) = 7;
        *(undefined2 *)(DAT_800cab14 + 0xc2) = 0x78;
        *(undefined2 *)(DAT_800cab14 + 0xc4) = 0x3c;
      }
      else if (bVar1 != 3) goto LAB_80126fbc;
      Yawn_Sub07(0,0x200);
      if ((*(char *)(DAT_800cab14 + 0xbe) == '\x0f') || (*(char *)(DAT_800cab14 + 0xbe) == '(')) {
        DAT_801fec18 = DAT_801feb2c;
        (*DAT_801feb2c)(1,0);
      }
      DAT_1f800000 = 1;
      if (0x1e < *(short *)(DAT_800cab14 + 0xc4)) {
        DAT_1f800000 = -1;
      }
      DAT_801fec18 = DAT_801fea24;
      (*DAT_801fea24)(&DAT_800c5158,DAT_1f800000 * 0x30);
      sVar2 = *(short *)(DAT_800cab14 + 0xc4);
      *(short *)(DAT_800cab14 + 0xc4) = sVar2 + -1;
      if (sVar2 == 0) {
        *(undefined2 *)(DAT_800cab14 + 0x84) = 1;
        *(undefined2 *)(DAT_800cab14 + 0x86) = 1;
        *(undefined1 *)(DAT_800cab14 + 0x16e) = 1;
        *(undefined1 *)(DAT_800cab14 + 0x8a) = 0;
        *(undefined1 *)(DAT_800cab14 + 0x17d) = 0xda;
        DAT_801fec18 = DAT_801feb2c;
        (*DAT_801feb2c)(1,0);
      }
      Yawn_Sub03();
      goto LAB_80126fbc;
    }
    if (bVar1 != 0) goto LAB_80126fbc;
    *(undefined1 *)(DAT_800cab14 + 0x87) = 1;
    *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
    *(char *)(DAT_800cab14 + 0xbd) = *(char *)(DAT_800cab14 + 0x16e) + '\t';
    *(undefined1 *)(DAT_800cab14 + 0x8c) = 7;
    *(undefined2 *)(DAT_800cab14 + 0x172) = 0;
    *(undefined2 *)(DAT_800cab14 + 0xc2) = 0x46;
    DAT_1f8003d0 = *(undefined4 *)(DAT_801fec10 + 0x14);
    DAT_1f8003d8 = *(undefined4 *)(DAT_801fec10 + 0x1c);
    DAT_1f8003dc = *(undefined4 *)(DAT_801fec10 + 0x20);
    DAT_1f8003d4 = 0xfffffed4;
    if (*(int *)(*(int *)(DAT_800cab14 + 0x98) + 0x5c) < -0x5dc) {
      DAT_1f8003d4 = 300;
    }
    DAT_801fec18 = DAT_801fea3c;
    (*DAT_801fea3c)(0,8,0,*(int *)(DAT_800cab14 + 0x98) + 0x44,&DAT_1f8003d0,0);
    DAT_801fec18 = DAT_801feb2c;
    (*DAT_801feb2c)(2,0);
  }
  cVar3 = Yawn_Sub07(0,0x200);
  *(char *)(DAT_800cab14 + 0x87) = *(char *)(DAT_800cab14 + 0x87) + cVar3;
LAB_80126fbc:
  DAT_801fec18 = DAT_801fea20;
  (*DAT_801fea20)((int)*(short *)(DAT_800cab14 + 0x172));
  Yawn_Sub09(0x30);
  return;
}

// Yawn_Sub03 @ 80127018
/* [function] Leaf sub-handler called only from Yawn code (FUN_80121f48, FUN_80126b6c,
   Yawn_ActionBite, Yawn_ActionEmerge); role not yet confirmed. */

void Yawn_Sub03(void)

{
  int iVar1;
  
  if (0x708 < (ushort)(*(short *)(DAT_800cab14 + 0x172) + 900U)) {
    *(short *)(DAT_800cab14 + 0x172) =
         *(short *)(DAT_800cab14 + 0x172) - (short)*(char *)(DAT_800cab14 + 0x16c);
    iVar1 = (int)*(char *)(DAT_800cab14 + 0x16c);
    if (iVar1 < 0) {
      iVar1 = iVar1 + 0x3f;
    }
    *(char *)(DAT_800cab14 + 0x16c) = (char)(iVar1 >> 6);
    *(char *)(DAT_800cab14 + 0x16c) = -*(char *)(DAT_800cab14 + 0x16c);
    DAT_801fec18 = DAT_801feb2c;
    (*DAT_801feb2c)(0,0);
  }
  if ((*(byte *)(DAT_800cab14 + 0x16c) & 0x3f) != 0) {
    *(char *)(DAT_800cab14 + 0x16c) = *(char *)(DAT_800cab14 + 0x16c) << 1;
  }
  *(short *)(DAT_800cab14 + 0x172) =
       *(short *)(DAT_800cab14 + 0x172) + (short)*(char *)(DAT_800cab14 + 0x16c);
  return;
}

// Yawn_Sub04 @ 80127224
/* [function] Leaf sub-handler called only from Yawn code (Yawn_Die); role not yet confirmed. */

void Yawn_Sub04(void)

{
  short sVar1;
  byte *pbVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  
  switch(DAT_800cab14[0x87]) {
  case 0:
    DAT_800cab14[0x87] = 1;
    DAT_800cab14[0xbe] = 0;
    DAT_800cab14[0xbf] = 0;
    DAT_800cab14[0xbd] = 6;
    DAT_800cab14[0x8c] = 7;
    pbVar2 = DAT_800cab14;
    pbVar2[0x172] = 0;
    pbVar2[0x173] = 0;
    pbVar2 = DAT_800cab14;
    pbVar2[0xc2] = 0;
    pbVar2[0xc3] = 0;
    DAT_800cab14[0x8a] = 1;
    iVar5 = *(int *)(DAT_800cab14 + 0x98);
    DAT_1f8003d0 = *(int *)(DAT_801fec10 + 0x14);
    DAT_1f8003d8 = *(int *)(DAT_801fec10 + 0x1c);
    DAT_1f8003dc = *(undefined4 *)(DAT_801fec10 + 0x20);
    DAT_1f8003d4 = -300;
    if (*(int *)(iVar5 + 0x5c) < -0x5dc) {
      DAT_1f8003d4 = 500;
    }
    DAT_801fec18 = DAT_801fea3c;
    (*DAT_801fea3c)(0,0xb,0,iVar5 + 0x44,&DAT_1f8003d0,0);
    DAT_801fec18 = DAT_801fea3c;
    (*DAT_801fea3c)(0,8,0,iVar5 + 0x44,&DAT_1f8003d0,0);
    DAT_801fec18 = DAT_801feb2c;
    (*DAT_801feb2c)(2,0);
    DAT_801fec18 = DAT_801feb38;
    (*DAT_801feb38)(&DAT_800c86bc,DAT_800cab14[0x163]);
  case 1:
    cVar3 = Yawn_Sub07(0,0x200);
    DAT_800cab14[0x87] = DAT_800cab14[0x87] + cVar3;
    DAT_801fec18 = DAT_801fea20;
    (*DAT_801fea20)((int)*(short *)(DAT_800cab14 + 0x172));
    Yawn_Sub09(0x30);
    break;
  case 2:
    DAT_800cab14[0x87] = 3;
    DAT_800cab14[0xbf] = 0;
    DAT_800cab14[0xbd] = 7;
    DAT_800cab14[0x8c] = 7;
    pbVar2 = DAT_800cab14;
    pbVar2[0xc2] = 0x46;
    pbVar2[0xc3] = 0;
    DAT_801fec18 = DAT_801feb2c;
    (*DAT_801feb2c)(1,0);
  case 3:
    DAT_801fec18 = DAT_801fea24;
    (*DAT_801fea24)(&DAT_800c5158,0x30);
    cVar3 = Yawn_Sub07(0,0x200);
    DAT_800cab14[0x87] = DAT_800cab14[0x87] + cVar3;
    DAT_801fec18 = DAT_801fea20;
    (*DAT_801fea20)((int)*(short *)(DAT_800cab14 + 0x172));
    Yawn_Sub09(0x30);
    break;
  case 4:
    DAT_800cab14[0x87] = 5;
    DAT_800cab14[0xbf] = 0;
    DAT_800cab14[0xbd] = 0xf;
    DAT_800cab14[0x8c] = 7;
    pbVar2 = DAT_800cab14;
    pbVar2[0xc2] = 100;
    pbVar2[0xc3] = 0;
    DAT_801fec18 = DAT_801feb2c;
    (*DAT_801feb2c)(2,0);
  case 5:
    cVar3 = Yawn_Sub07(0,0x200);
    DAT_800cab14[0x87] = DAT_800cab14[0x87] + cVar3;
    if (DAT_800cab14[0xbe] == 0x32) {
      iVar5 = *(int *)(DAT_800cab14 + 0x98);
      DAT_1f8003d0 = *(int *)(DAT_801fec10 + 0x14);
      DAT_1f8003d8 = *(int *)(DAT_801fec10 + 0x1c);
      DAT_1f8003dc = *(undefined4 *)(DAT_801fec10 + 0x20);
      DAT_1f8003d4 = 500;
      DAT_801fec18 = DAT_801fea3c;
      (*DAT_801fea3c)(0,0xb,0,iVar5 + 0x44,&DAT_1f8003d0,0);
      DAT_801fec18 = DAT_801fea3c;
      (*DAT_801fea3c)(0,8,0,iVar5 + 0x44,&DAT_1f8003d0,0);
      DAT_801fec18 = DAT_801febc0;
      (*DAT_801febc0)(5,0x96,0);
      DAT_801fec18 = DAT_801febc4;
      (*DAT_801febc4)(0x2d,0x96,0,5);
    }
    DAT_801fec18 = DAT_801fea20;
    (*DAT_801fea20)((int)*(short *)(DAT_800cab14 + 0x172));
    Yawn_Sub09(0x30);
    break;
  case 6:
    pbVar2 = DAT_800cab14;
    pbVar2[0xc2] = 0;
    pbVar2[0xc3] = 0;
    *DAT_800cab14 = *DAT_800cab14 | 6;
    DAT_1f800000 = 0xd;
    while (DAT_1f800000 = DAT_1f800000 + -1, DAT_1f800000 != -1) {
      (&DAT_800c52a4)[DAT_1f800000 * 0x18c] = (&DAT_800c52a4)[DAT_1f800000 * 0x18c] | 4;
    }
    DAT_800cab14[0x87] = 7;
    pbVar2 = DAT_800cab14;
    pbVar2[0x176] = 0;
    pbVar2[0x177] = 0x10;
    pbVar2 = DAT_800cab14;
    pbVar2[0xc4] = 0;
    pbVar2[0xc5] = 0;
  case 7:
    DAT_801fec18 = DAT_801fea20;
    (*DAT_801fea20)((int)*(short *)(DAT_800cab14 + 0x172));
    Yawn_Sub09(0x30);
    iVar5 = *(int *)(DAT_800cab14 + 0x98);
    DAT_1f8003d0 = (0x1000 - *(short *)(DAT_800cab14 + 0x176)) / 2 + 0x1000;
    DAT_1f8003d4 = (int)*(short *)(DAT_800cab14 + 0x176);
    DAT_1f8003d8 = (0x1000 - *(short *)(DAT_800cab14 + 0x176)) / 2 + 0x1000;
    DAT_800cab14[3] = DAT_800cab14[3] | 0x80;
    DAT_801fec18 = DAT_801fe960;
    (*DAT_801fe960)(DAT_800cab14 + 0x72,DAT_800cab14 + 0x20);
    DAT_801fec18 = DAT_801feae4;
    (*DAT_801feae4)(DAT_800cab14 + 0x20,&DAT_1f8003d0);
    *(int *)(DAT_800cab14 + 0x38) = *(int *)(DAT_800cab14 + 0x38) + 2;
    DAT_801fec18 = DAT_801feae4;
    (*DAT_801feae4)(iVar5 + 0x1b8,&DAT_1f8003d0);
    DAT_801fec18 = DAT_801feae4;
    (*DAT_801feae4)(iVar5 + 0x234,&DAT_1f8003d0);
    DAT_801fec18 = DAT_801feae4;
    (*DAT_801feae4)(iVar5 + 0x2b0,&DAT_1f8003d0);
    DAT_801fec18 = DAT_801feae4;
    (*DAT_801feae4)(iVar5 + 0x32c,&DAT_1f8003d0);
    DAT_801fec18 = DAT_801feae4;
    (*DAT_801feae4)(iVar5 + 0x3a8,&DAT_1f8003d0);
    DAT_801fec18 = DAT_801feae4;
    (*DAT_801feae4)(iVar5 + 0x424,&DAT_1f8003d0);
    DAT_801fec18 = DAT_801feae4;
    (*DAT_801feae4)(iVar5 + 0x4a0,&DAT_1f8003d0);
    DAT_801fec18 = DAT_801feae4;
    (*DAT_801feae4)(iVar5 + 0x51c,&DAT_1f8003d0);
    DAT_801fec18 = DAT_801feae4;
    (*DAT_801feae4)(iVar5 + 0x598,&DAT_1f8003d0);
    DAT_801fec18 = DAT_801feae4;
    (*DAT_801feae4)(iVar5 + 0x614,&DAT_1f8003d0);
    DAT_801fec18 = DAT_801feae4;
    (*DAT_801feae4)(iVar5 + 0x690,&DAT_1f8003d0);
    DAT_801fec18 = DAT_801feae4;
    (*DAT_801feae4)(iVar5 + 0x70c,&DAT_1f8003d0);
    if (*(short *)(DAT_800cab14 + 0xc4) < 0x50) {
      *(short *)(DAT_800cab14 + 0xc4) = *(short *)(DAT_800cab14 + 0xc4) + 1;
      sVar1 = *(short *)(DAT_800cab14 + 0xc4);
      *(ushort *)(DAT_800cab14 + 0xc4) = sVar1 + 1U;
      if ((sVar1 + 1U & 7) == 0) {
        DAT_801fec18 = DAT_801feb5c;
        (*DAT_801feb5c)(0xffffffff,0,0,0,0x200,DAT_800cab14[1]);
      }
      sVar1 = *(short *)(DAT_800cab14 + 0xc4);
      *(ushort *)(DAT_800cab14 + 0xc4) = sVar1 + 1U;
      if ((sVar1 + 1U & 7) == 0) {
        DAT_801fec18 = DAT_801feb5c;
        (*DAT_801feb5c)(0,0xffffffff,0,0,0x200,DAT_800cab14[1]);
      }
      if ((*(ushort *)(DAT_800cab14 + 0xc4) & 0x1f) == 0) {
        DAT_801fec18 = DAT_801feb5c;
        (*DAT_801feb5c)(0,0,0xffffffff,0,0x200,DAT_800cab14[1]);
      }
    }
    *(short *)(DAT_800cab14 + 0x176) = *(short *)(DAT_800cab14 + 0x176) + -0x14;
    if (*(short *)(DAT_800cab14 + 0x176) < 500) {
      DAT_800cab14[0x87] = 8;
      pbVar2 = DAT_800cab14;
      pbVar2[0xc4] = 0;
      pbVar2[0xc5] = 0;
      DAT_1f800000 = 0xd;
      while (DAT_1f800000 = DAT_1f800000 + -1, DAT_1f800000 != -1) {
        DAT_801fec18 = DAT_801fea44;
        (*DAT_801fea44)(&DAT_800c5388 + DAT_1f800000 * 0x18c,1,2,0xafdf9f);
      }
      DAT_1f800000 = -1;
    }
    break;
  case 8:
    DAT_801fec18 = DAT_801fea20;
    (*DAT_801fea20)((int)*(short *)(DAT_800cab14 + 0x172));
    Yawn_Sub09(0x30);
    iVar5 = *(int *)(DAT_800cab14 + 0x98);
    DAT_1f8003d0 = *(short *)(DAT_800cab14 + 0xc4) * -0x10 + 0x1706;
    DAT_1f8003d4 = 500 - *(short *)(DAT_800cab14 + 0xc4);
    DAT_1f8003d8 = *(short *)(DAT_800cab14 + 0xc4) * -0x10 + 0x1706;
    DAT_800cab14[3] = DAT_800cab14[3] | 0x80;
    DAT_801fec18 = DAT_801fe960;
    (*DAT_801fe960)(DAT_800cab14 + 0x72,DAT_800cab14 + 0x20);
    DAT_801fec18 = DAT_801feae4;
    (*DAT_801feae4)(DAT_800cab14 + 0x20,&DAT_1f8003d0);
    DAT_801fec18 = DAT_801feae4;
    (*DAT_801feae4)(iVar5 + 0x1b8,&DAT_1f8003d0);
    DAT_801fec18 = DAT_801feae4;
    (*DAT_801feae4)(iVar5 + 0x234,&DAT_1f8003d0);
    DAT_801fec18 = DAT_801feae4;
    (*DAT_801feae4)(iVar5 + 0x2b0,&DAT_1f8003d0);
    DAT_801fec18 = DAT_801feae4;
    (*DAT_801feae4)(iVar5 + 0x32c,&DAT_1f8003d0);
    DAT_801fec18 = DAT_801feae4;
    (*DAT_801feae4)(iVar5 + 0x3a8,&DAT_1f8003d0);
    DAT_801fec18 = DAT_801feae4;
    (*DAT_801feae4)(iVar5 + 0x424,&DAT_1f8003d0);
    DAT_801fec18 = DAT_801feae4;
    (*DAT_801feae4)(iVar5 + 0x4a0,&DAT_1f8003d0);
    DAT_801fec18 = DAT_801feae4;
    (*DAT_801feae4)(iVar5 + 0x51c,&DAT_1f8003d0);
    DAT_801fec18 = DAT_801feae4;
    (*DAT_801feae4)(iVar5 + 0x598,&DAT_1f8003d0);
    DAT_801fec18 = DAT_801feae4;
    (*DAT_801feae4)(iVar5 + 0x614,&DAT_1f8003d0);
    DAT_801fec18 = DAT_801feae4;
    (*DAT_801feae4)(iVar5 + 0x690,&DAT_1f8003d0);
    DAT_801fec18 = DAT_801feae4;
    (*DAT_801feae4)(iVar5 + 0x70c,&DAT_1f8003d0);
    sVar1 = *(short *)(DAT_800cab14 + 0xc4);
    *(short *)(DAT_800cab14 + 0xc4) = sVar1 + 1;
    if (0x15e < (short)(sVar1 + 1)) {
      DAT_800cab14[0x87] = 9;
    }
  }
  if (*(ushort *)(DAT_800cab14 + 0x180) < 800) {
    *(short *)(DAT_800cab14 + 0x180) = *(short *)(DAT_800cab14 + 0x180) + 1;
    if ((*(ushort *)(DAT_800cab14 + 0x180) & 0xf) == 0) {
      DAT_1f8003d4 = 500;
      DAT_801fec18 = DAT_801fea18;
      uVar4 = (*DAT_801fea18)();
      DAT_1f8003d0 = (uVar4 & 0x3ff) - 0x200;
      DAT_801fec18 = DAT_801fea18;
      uVar4 = (*DAT_801fea18)();
      DAT_1f8003d8 = (uVar4 & 0x3ff) - 0x200;
      iVar5 = *(int *)(DAT_800cab14 + 0x98);
      DAT_801fec18 = DAT_801fea18;
      uVar4 = (*DAT_801fea18)();
      DAT_1f80001c = uVar4 & 0xf;
      DAT_801fec18 = DAT_801fea3c;
      (*DAT_801fea3c)(9,0x11,0,DAT_1f80001c * 0x7c + iVar5 + 0x44,&DAT_1f8003d0,0x14);
      DAT_801fec18 = DAT_801fea18;
      uVar4 = (*DAT_801fea18)();
      DAT_1f80001c = uVar4 & 0xf;
      DAT_801fec18 = DAT_801fea18;
      uVar4 = (*DAT_801fea18)();
      DAT_1f8003d0 = (uVar4 & 0x3ff) - 0x200;
      DAT_801fec18 = DAT_801fea18;
      uVar4 = (*DAT_801fea18)();
      DAT_1f8003d8 = (uVar4 & 0x3ff) - 0x200;
      DAT_801fec18 = DAT_801fea3c;
      (*DAT_801fea3c)(9,0x11,0,DAT_1f80001c * 0x7c + iVar5 + 0x44,&DAT_1f8003d0,0x14);
      DAT_801fec18 = DAT_801fea18;
      uVar4 = (*DAT_801fea18)();
      DAT_1f80001c = uVar4 & 0xf;
      DAT_801fec18 = DAT_801fea18;
      uVar4 = (*DAT_801fea18)();
      DAT_1f8003d0 = (uVar4 & 0x3ff) - 0x200;
      DAT_801fec18 = DAT_801fea18;
      uVar4 = (*DAT_801fea18)();
      DAT_1f8003d8 = (uVar4 & 0x3ff) - 0x200;
      DAT_801fec18 = DAT_801fea3c;
      (*DAT_801fea3c)(9,0x11,0,DAT_1f80001c * 0x7c + iVar5 + 0x44,&DAT_1f8003d0,0x14);
    }
    if (((*(short *)(DAT_800cab14 + 0x180) + 3U & 7) == 0) &&
       (*(ushort *)(DAT_800cab14 + 0x180) < 600)) {
      DAT_1f8003d4 = 500;
      DAT_1f8003d0 = 0;
      DAT_1f8003d8 = 0;
      iVar5 = *(int *)(DAT_800cab14 + 0x98);
      DAT_801fec18 = DAT_801fea18;
      uVar4 = (*DAT_801fea18)();
      DAT_1f80001c = uVar4 & 0xf;
      DAT_801fec18 = DAT_801fea18;
      uVar4 = (*DAT_801fea18)();
      DAT_1f8003d0 = (uVar4 & 0x3ff) - 0x200;
      DAT_801fec18 = DAT_801fea18;
      uVar4 = (*DAT_801fea18)();
      DAT_1f8003d8 = (uVar4 & 0x3ff) - 0x200;
      DAT_801fec18 = DAT_801fea3c;
      (*DAT_801fea3c)(9,0x11,0,DAT_1f80001c * 0x7c + iVar5 + 0x44,&DAT_1f8003d0,0x14);
      DAT_801fec18 = DAT_801fea18;
      uVar4 = (*DAT_801fea18)();
      DAT_1f80001c = uVar4 & 0xf;
      DAT_801fec18 = DAT_801fea18;
      uVar4 = (*DAT_801fea18)();
      DAT_1f8003d0 = (uVar4 & 0x3ff) - 0x200;
      DAT_801fec18 = DAT_801fea18;
      uVar4 = (*DAT_801fea18)();
      DAT_1f8003d8 = (uVar4 & 0x3ff) - 0x200;
      DAT_801fec18 = DAT_801fea3c;
      (*DAT_801fea3c)(9,0x11,0,DAT_1f80001c * 0x7c + iVar5 + 0x44,&DAT_1f8003d0,0x14);
      DAT_801fec18 = DAT_801fea18;
      uVar4 = (*DAT_801fea18)();
      DAT_1f80001c = uVar4 & 0xf;
      DAT_801fec18 = DAT_801fea18;
      uVar4 = (*DAT_801fea18)();
      DAT_1f8003d0 = (uVar4 & 0x3ff) - 0x200;
      DAT_801fec18 = DAT_801fea18;
      uVar4 = (*DAT_801fea18)();
      DAT_1f8003d8 = (uVar4 & 0x3ff) - 0x200;
      DAT_801fec18 = DAT_801fea3c;
      (*DAT_801fea3c)(9,0x11,0,DAT_1f80001c * 0x7c + iVar5 + 0x44,&DAT_1f8003d0,0x14);
    }
  }
  return;
}

// caseD_0 @ 80127278
void switchD_80127270::caseD_0(void)

{
  char cVar1;
  uint uVar2;
  int unaff_s8;
  undefined4 *puStack00000010;
  undefined4 uStack00000014;
  
  *(undefined1 *)(DAT_800cab14 + 0x87) = 1;
  *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
  *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
  *(undefined1 *)(DAT_800cab14 + 0xbd) = 6;
  *(undefined1 *)(DAT_800cab14 + 0x8c) = 7;
  *(undefined2 *)(DAT_800cab14 + 0x172) = 0;
  *(undefined2 *)(DAT_800cab14 + 0xc2) = 0;
  *(undefined1 *)(DAT_800cab14 + 0x8a) = 1;
  *(undefined4 *)(unaff_s8 + 0x18) = *(undefined4 *)(DAT_800cab14 + 0x98);
  DAT_1f8003d0 = *(int *)(DAT_801fec10 + 0x14);
  DAT_1f8003d8 = *(int *)(DAT_801fec10 + 0x1c);
  DAT_1f8003dc = *(undefined4 *)(DAT_801fec10 + 0x20);
  DAT_1f8003d4 = 0xfffffed4;
  if (*(int *)(*(int *)(unaff_s8 + 0x18) + 0x5c) < -0x5dc) {
    DAT_1f8003d4 = 500;
  }
  DAT_801fec18 = DAT_801fea3c;
  puStack00000010 = &DAT_1f8003d0;
  uStack00000014 = 0;
  (*DAT_801fea3c)(0,0xb,0,*(int *)(unaff_s8 + 0x18) + 0x44);
  DAT_801fec18 = DAT_801fea3c;
  puStack00000010 = &DAT_1f8003d0;
  uStack00000014 = 0;
  (*DAT_801fea3c)(0,8,0,*(int *)(unaff_s8 + 0x18) + 0x44);
  DAT_801fec18 = DAT_801feb2c;
  (*DAT_801feb2c)(2,0);
  DAT_801fec18 = DAT_801feb38;
  (*DAT_801feb38)(&DAT_800c86bc,*(undefined1 *)(DAT_800cab14 + 0x163));
  cVar1 = Yawn_Sub07(0,0x200);
  *(char *)(DAT_800cab14 + 0x87) = *(char *)(DAT_800cab14 + 0x87) + cVar1;
  DAT_801fec18 = DAT_801fea20;
  (*DAT_801fea20)((int)*(short *)(DAT_800cab14 + 0x172));
  Yawn_Sub09(0x30);
  if (*(ushort *)(DAT_800cab14 + 0x180) < 800) {
    *(short *)(DAT_800cab14 + 0x180) = *(short *)(DAT_800cab14 + 0x180) + 1;
    if ((*(ushort *)(DAT_800cab14 + 0x180) & 0xf) == 0) {
      DAT_1f8003d4 = 500;
      DAT_801fec18 = DAT_801fea18;
      uVar2 = (*DAT_801fea18)();
      DAT_1f8003d0 = (uVar2 & 0x3ff) - 0x200;
      DAT_801fec18 = DAT_801fea18;
      uVar2 = (*DAT_801fea18)();
      DAT_1f8003d8 = (uVar2 & 0x3ff) - 0x200;
      *(undefined4 *)(unaff_s8 + 0x18) = *(undefined4 *)(DAT_800cab14 + 0x98);
      DAT_801fec18 = DAT_801fea18;
      uVar2 = (*DAT_801fea18)();
      DAT_1f80001c = uVar2 & 0xf;
      DAT_801fec18 = DAT_801fea3c;
      puStack00000010 = &DAT_1f8003d0;
      uStack00000014 = 0x14;
      (*DAT_801fea3c)(9,0x11,0,DAT_1f80001c * 0x7c + *(int *)(unaff_s8 + 0x18) + 0x44);
      DAT_801fec18 = DAT_801fea18;
      uVar2 = (*DAT_801fea18)();
      DAT_1f80001c = uVar2 & 0xf;
      DAT_801fec18 = DAT_801fea18;
      uVar2 = (*DAT_801fea18)();
      DAT_1f8003d0 = (uVar2 & 0x3ff) - 0x200;
      DAT_801fec18 = DAT_801fea18;
      uVar2 = (*DAT_801fea18)();
      DAT_1f8003d8 = (uVar2 & 0x3ff) - 0x200;
      DAT_801fec18 = DAT_801fea3c;
      puStack00000010 = &DAT_1f8003d0;
      uStack00000014 = 0x14;
      (*DAT_801fea3c)(9,0x11,0,DAT_1f80001c * 0x7c + *(int *)(unaff_s8 + 0x18) + 0x44);
      DAT_801fec18 = DAT_801fea18;
      uVar2 = (*DAT_801fea18)();
      DAT_1f80001c = uVar2 & 0xf;
      DAT_801fec18 = DAT_801fea18;
      uVar2 = (*DAT_801fea18)();
      DAT_1f8003d0 = (uVar2 & 0x3ff) - 0x200;
      DAT_801fec18 = DAT_801fea18;
      uVar2 = (*DAT_801fea18)();
      DAT_1f8003d8 = (uVar2 & 0x3ff) - 0x200;
      DAT_801fec18 = DAT_801fea3c;
      puStack00000010 = &DAT_1f8003d0;
      uStack00000014 = 0x14;
      (*DAT_801fea3c)(9,0x11,0,DAT_1f80001c * 0x7c + *(int *)(unaff_s8 + 0x18) + 0x44);
    }
    if (((*(short *)(DAT_800cab14 + 0x180) + 3U & 7) == 0) &&
       (*(ushort *)(DAT_800cab14 + 0x180) < 600)) {
      DAT_1f8003d4 = 500;
      DAT_1f8003d0 = 0;
      DAT_1f8003d8 = 0;
      *(undefined4 *)(unaff_s8 + 0x18) = *(undefined4 *)(DAT_800cab14 + 0x98);
      DAT_801fec18 = DAT_801fea18;
      uVar2 = (*DAT_801fea18)();
      DAT_1f80001c = uVar2 & 0xf;
      DAT_801fec18 = DAT_801fea18;
      uVar2 = (*DAT_801fea18)();
      DAT_1f8003d0 = (uVar2 & 0x3ff) - 0x200;
      DAT_801fec18 = DAT_801fea18;
      uVar2 = (*DAT_801fea18)();
      DAT_1f8003d8 = (uVar2 & 0x3ff) - 0x200;
      DAT_801fec18 = DAT_801fea3c;
      puStack00000010 = &DAT_1f8003d0;
      uStack00000014 = 0x14;
      (*DAT_801fea3c)(9,0x11,0,DAT_1f80001c * 0x7c + *(int *)(unaff_s8 + 0x18) + 0x44);
      DAT_801fec18 = DAT_801fea18;
      uVar2 = (*DAT_801fea18)();
      DAT_1f80001c = uVar2 & 0xf;
      DAT_801fec18 = DAT_801fea18;
      uVar2 = (*DAT_801fea18)();
      DAT_1f8003d0 = (uVar2 & 0x3ff) - 0x200;
      DAT_801fec18 = DAT_801fea18;
      uVar2 = (*DAT_801fea18)();
      DAT_1f8003d8 = (uVar2 & 0x3ff) - 0x200;
      DAT_801fec18 = DAT_801fea3c;
      puStack00000010 = &DAT_1f8003d0;
      uStack00000014 = 0x14;
      (*DAT_801fea3c)(9,0x11,0,DAT_1f80001c * 0x7c + *(int *)(unaff_s8 + 0x18) + 0x44);
      DAT_801fec18 = DAT_801fea18;
      uVar2 = (*DAT_801fea18)();
      DAT_1f80001c = uVar2 & 0xf;
      DAT_801fec18 = DAT_801fea18;
      uVar2 = (*DAT_801fea18)();
      DAT_1f8003d0 = (uVar2 & 0x3ff) - 0x200;
      DAT_801fec18 = DAT_801fea18;
      uVar2 = (*DAT_801fea18)();
      DAT_1f8003d8 = (uVar2 & 0x3ff) - 0x200;
      DAT_801fec18 = DAT_801fea3c;
      puStack00000010 = &DAT_1f8003d0;
      uStack00000014 = 0x14;
      (*DAT_801fea3c)(9,0x11,0,DAT_1f80001c * 0x7c + *(int *)(unaff_s8 + 0x18) + 0x44);
    }
  }
  return;
}

// caseD_2 @ 801274e0
void switchD_80127270::caseD_2(void)

{
  char cVar1;
  uint uVar2;
  int unaff_s8;
  
  *(undefined1 *)(DAT_800cab14 + 0x87) = 3;
  *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
  *(undefined1 *)(DAT_800cab14 + 0xbd) = 7;
  *(undefined1 *)(DAT_800cab14 + 0x8c) = 7;
  *(undefined2 *)(DAT_800cab14 + 0xc2) = 0x46;
  DAT_801fec18 = DAT_801feb2c;
  (*DAT_801feb2c)(1,0);
  DAT_801fec18 = DAT_801fea24;
  (*DAT_801fea24)(&DAT_800c5158,0x30);
  cVar1 = Yawn_Sub07(0,0x200);
  *(char *)(DAT_800cab14 + 0x87) = *(char *)(DAT_800cab14 + 0x87) + cVar1;
  DAT_801fec18 = DAT_801fea20;
  (*DAT_801fea20)((int)*(short *)(DAT_800cab14 + 0x172));
  Yawn_Sub09(0x30);
  if (*(ushort *)(DAT_800cab14 + 0x180) < 800) {
    *(short *)(DAT_800cab14 + 0x180) = *(short *)(DAT_800cab14 + 0x180) + 1;
    if ((*(ushort *)(DAT_800cab14 + 0x180) & 0xf) == 0) {
      DAT_1f8003d4 = 500;
      DAT_801fec18 = DAT_801fea18;
      uVar2 = (*DAT_801fea18)();
      DAT_1f8003d0 = (uVar2 & 0x3ff) - 0x200;
      DAT_801fec18 = DAT_801fea18;
      uVar2 = (*DAT_801fea18)();
      DAT_1f8003d8 = (uVar2 & 0x3ff) - 0x200;
      *(undefined4 *)(unaff_s8 + 0x18) = *(undefined4 *)(DAT_800cab14 + 0x98);
      DAT_801fec18 = DAT_801fea18;
      uVar2 = (*DAT_801fea18)();
      DAT_1f80001c = uVar2 & 0xf;
      DAT_801fec18 = DAT_801fea3c;
      (*DAT_801fea3c)(9,0x11,0,DAT_1f80001c * 0x7c + *(int *)(unaff_s8 + 0x18) + 0x44);
      DAT_801fec18 = DAT_801fea18;
      uVar2 = (*DAT_801fea18)();
      DAT_1f80001c = uVar2 & 0xf;
      DAT_801fec18 = DAT_801fea18;
      uVar2 = (*DAT_801fea18)();
      DAT_1f8003d0 = (uVar2 & 0x3ff) - 0x200;
      DAT_801fec18 = DAT_801fea18;
      uVar2 = (*DAT_801fea18)();
      DAT_1f8003d8 = (uVar2 & 0x3ff) - 0x200;
      DAT_801fec18 = DAT_801fea3c;
      (*DAT_801fea3c)(9,0x11,0,DAT_1f80001c * 0x7c + *(int *)(unaff_s8 + 0x18) + 0x44);
      DAT_801fec18 = DAT_801fea18;
      uVar2 = (*DAT_801fea18)();
      DAT_1f80001c = uVar2 & 0xf;
      DAT_801fec18 = DAT_801fea18;
      uVar2 = (*DAT_801fea18)();
      DAT_1f8003d0 = (uVar2 & 0x3ff) - 0x200;
      DAT_801fec18 = DAT_801fea18;
      uVar2 = (*DAT_801fea18)();
      DAT_1f8003d8 = (uVar2 & 0x3ff) - 0x200;
      DAT_801fec18 = DAT_801fea3c;
      (*DAT_801fea3c)(9,0x11,0,DAT_1f80001c * 0x7c + *(int *)(unaff_s8 + 0x18) + 0x44);
    }
    if (((*(short *)(DAT_800cab14 + 0x180) + 3U & 7) == 0) &&
       (*(ushort *)(DAT_800cab14 + 0x180) < 600)) {
      DAT_1f8003d4 = 500;
      DAT_1f8003d0 = 0;
      DAT_1f8003d8 = 0;
      *(undefined4 *)(unaff_s8 + 0x18) = *(undefined4 *)(DAT_800cab14 + 0x98);
      DAT_801fec18 = DAT_801fea18;
      uVar2 = (*DAT_801fea18)();
      DAT_1f80001c = uVar2 & 0xf;
      DAT_801fec18 = DAT_801fea18;
      uVar2 = (*DAT_801fea18)();
      DAT_1f8003d0 = (uVar2 & 0x3ff) - 0x200;
      DAT_801fec18 = DAT_801fea18;
      uVar2 = (*DAT_801fea18)();
      DAT_1f8003d8 = (uVar2 & 0x3ff) - 0x200;
      DAT_801fec18 = DAT_801fea3c;
      (*DAT_801fea3c)(9,0x11,0,DAT_1f80001c * 0x7c + *(int *)(unaff_s8 + 0x18) + 0x44);
      DAT_801fec18 = DAT_801fea18;
      uVar2 = (*DAT_801fea18)();
      DAT_1f80001c = uVar2 & 0xf;
      DAT_801fec18 = DAT_801fea18;
      uVar2 = (*DAT_801fea18)();
      DAT_1f8003d0 = (uVar2 & 0x3ff) - 0x200;
      DAT_801fec18 = DAT_801fea18;
      uVar2 = (*DAT_801fea18)();
      DAT_1f8003d8 = (uVar2 & 0x3ff) - 0x200;
      DAT_801fec18 = DAT_801fea3c;
      (*DAT_801fea3c)(9,0x11,0,DAT_1f80001c * 0x7c + *(int *)(unaff_s8 + 0x18) + 0x44);
      DAT_801fec18 = DAT_801fea18;
      uVar2 = (*DAT_801fea18)();
      DAT_1f80001c = uVar2 & 0xf;
      DAT_801fec18 = DAT_801fea18;
      uVar2 = (*DAT_801fea18)();
      DAT_1f8003d0 = (uVar2 & 0x3ff) - 0x200;
      DAT_801fec18 = DAT_801fea18;
      uVar2 = (*DAT_801fea18)();
      DAT_1f8003d8 = (uVar2 & 0x3ff) - 0x200;
      DAT_801fec18 = DAT_801fea3c;
      (*DAT_801fea3c)(9,0x11,0,DAT_1f80001c * 0x7c + *(int *)(unaff_s8 + 0x18) + 0x44);
    }
  }
  return;
}

// caseD_3 @ 80127550
void switchD_80127270::caseD_3(void)

{
  char cVar1;
  uint uVar2;
  int unaff_s8;
  
  DAT_801fec18 = DAT_801fea24;
  (*DAT_801fea24)(&DAT_800c5158,0x30);
  cVar1 = Yawn_Sub07(0,0x200);
  *(char *)(DAT_800cab14 + 0x87) = *(char *)(DAT_800cab14 + 0x87) + cVar1;
  DAT_801fec18 = DAT_801fea20;
  (*DAT_801fea20)((int)*(short *)(DAT_800cab14 + 0x172));
  Yawn_Sub09(0x30);
  if (*(ushort *)(DAT_800cab14 + 0x180) < 800) {
    *(short *)(DAT_800cab14 + 0x180) = *(short *)(DAT_800cab14 + 0x180) + 1;
    if ((*(ushort *)(DAT_800cab14 + 0x180) & 0xf) == 0) {
      DAT_1f8003d4 = 500;
      DAT_801fec18 = DAT_801fea18;
      uVar2 = (*DAT_801fea18)();
      DAT_1f8003d0 = (uVar2 & 0x3ff) - 0x200;
      DAT_801fec18 = DAT_801fea18;
      uVar2 = (*DAT_801fea18)();
      DAT_1f8003d8 = (uVar2 & 0x3ff) - 0x200;
      *(undefined4 *)(unaff_s8 + 0x18) = *(undefined4 *)(DAT_800cab14 + 0x98);
      DAT_801fec18 = DAT_801fea18;
      uVar2 = (*DAT_801fea18)();
      DAT_1f80001c = uVar2 & 0xf;
      DAT_801fec18 = DAT_801fea3c;
      (*DAT_801fea3c)(9,0x11,0,DAT_1f80001c * 0x7c + *(int *)(unaff_s8 + 0x18) + 0x44);
      DAT_801fec18 = DAT_801fea18;
      uVar2 = (*DAT_801fea18)();
      DAT_1f80001c = uVar2 & 0xf;
      DAT_801fec18 = DAT_801fea18;
      uVar2 = (*DAT_801fea18)();
      DAT_1f8003d0 = (uVar2 & 0x3ff) - 0x200;
      DAT_801fec18 = DAT_801fea18;
      uVar2 = (*DAT_801fea18)();
      DAT_1f8003d8 = (uVar2 & 0x3ff) - 0x200;
      DAT_801fec18 = DAT_801fea3c;
      (*DAT_801fea3c)(9,0x11,0,DAT_1f80001c * 0x7c + *(int *)(unaff_s8 + 0x18) + 0x44);
      DAT_801fec18 = DAT_801fea18;
      uVar2 = (*DAT_801fea18)();
      DAT_1f80001c = uVar2 & 0xf;
      DAT_801fec18 = DAT_801fea18;
      uVar2 = (*DAT_801fea18)();
      DAT_1f8003d0 = (uVar2 & 0x3ff) - 0x200;
      DAT_801fec18 = DAT_801fea18;
      uVar2 = (*DAT_801fea18)();
      DAT_1f8003d8 = (uVar2 & 0x3ff) - 0x200;
      DAT_801fec18 = DAT_801fea3c;
      (*DAT_801fea3c)(9,0x11,0,DAT_1f80001c * 0x7c + *(int *)(unaff_s8 + 0x18) + 0x44);
    }
    if (((*(short *)(DAT_800cab14 + 0x180) + 3U & 7) == 0) &&
       (*(ushort *)(DAT_800cab14 + 0x180) < 600)) {
      DAT_1f8003d4 = 500;
      DAT_1f8003d0 = 0;
      DAT_1f8003d8 = 0;
      *(undefined4 *)(unaff_s8 + 0x18) = *(undefined4 *)(DAT_800cab14 + 0x98);
      DAT_801fec18 = DAT_801fea18;
      uVar2 = (*DAT_801fea18)();
      DAT_1f80001c = uVar2 & 0xf;
      DAT_801fec18 = DAT_801fea18;
      uVar2 = (*DAT_801fea18)();
      DAT_1f8003d0 = (uVar2 & 0x3ff) - 0x200;
      DAT_801fec18 = DAT_801fea18;
      uVar2 = (*DAT_801fea18)();
      DAT_1f8003d8 = (uVar2 & 0x3ff) - 0x200;
      DAT_801fec18 = DAT_801fea3c;
      (*DAT_801fea3c)(9,0x11,0,DAT_1f80001c * 0x7c + *(int *)(unaff_s8 + 0x18) + 0x44);
      DAT_801fec18 = DAT_801fea18;
      uVar2 = (*DAT_801fea18)();
      DAT_1f80001c = uVar2 & 0xf;
      DAT_801fec18 = DAT_801fea18;
      uVar2 = (*DAT_801fea18)();
      DAT_1f8003d0 = (uVar2 & 0x3ff) - 0x200;
      DAT_801fec18 = DAT_801fea18;
      uVar2 = (*DAT_801fea18)();
      DAT_1f8003d8 = (uVar2 & 0x3ff) - 0x200;
      DAT_801fec18 = DAT_801fea3c;
      (*DAT_801fea3c)(9,0x11,0,DAT_1f80001c * 0x7c + *(int *)(unaff_s8 + 0x18) + 0x44);
      DAT_801fec18 = DAT_801fea18;
      uVar2 = (*DAT_801fea18)();
      DAT_1f80001c = uVar2 & 0xf;
      DAT_801fec18 = DAT_801fea18;
      uVar2 = (*DAT_801fea18)();
      DAT_1f8003d0 = (uVar2 & 0x3ff) - 0x200;
      DAT_801fec18 = DAT_801fea18;
      uVar2 = (*DAT_801fea18)();
      DAT_1f8003d8 = (uVar2 & 0x3ff) - 0x200;
      DAT_801fec18 = DAT_801fea3c;
      (*DAT_801fea3c)(9,0x11,0,DAT_1f80001c * 0x7c + *(int *)(unaff_s8 + 0x18) + 0x44);
    }
  }
  return;
}

// caseD_4 @ 801275f4
void switchD_80127270::caseD_4(void)

{
  char cVar1;
  uint uVar2;
  int unaff_s8;
  
  *(undefined1 *)(DAT_800cab14 + 0x87) = 5;
  *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
  *(undefined1 *)(DAT_800cab14 + 0xbd) = 0xf;
  *(undefined1 *)(DAT_800cab14 + 0x8c) = 7;
  *(undefined2 *)(DAT_800cab14 + 0xc2) = 100;
  DAT_801fec18 = DAT_801feb2c;
  (*DAT_801feb2c)(2,0);
  cVar1 = Yawn_Sub07(0,0x200);
  *(char *)(DAT_800cab14 + 0x87) = *(char *)(DAT_800cab14 + 0x87) + cVar1;
  if (*(char *)(DAT_800cab14 + 0xbe) == '2') {
    *(undefined4 *)(unaff_s8 + 0x18) = *(undefined4 *)(DAT_800cab14 + 0x98);
    DAT_1f8003d0 = *(int *)(DAT_801fec10 + 0x14);
    DAT_1f8003d8 = *(int *)(DAT_801fec10 + 0x1c);
    DAT_1f8003dc = *(undefined4 *)(DAT_801fec10 + 0x20);
    DAT_1f8003d4 = 500;
    DAT_801fec18 = DAT_801fea3c;
    (*DAT_801fea3c)(0,0xb,0,*(int *)(unaff_s8 + 0x18) + 0x44);
    DAT_801fec18 = DAT_801fea3c;
    (*DAT_801fea3c)(0,8,0,*(int *)(unaff_s8 + 0x18) + 0x44);
    DAT_801fec18 = DAT_801febc0;
    (*DAT_801febc0)(5,0x96,0);
    DAT_801fec18 = DAT_801febc4;
    (*DAT_801febc4)(0x2d,0x96,0,5);
  }
  DAT_801fec18 = DAT_801fea20;
  (*DAT_801fea20)((int)*(short *)(DAT_800cab14 + 0x172));
  Yawn_Sub09(0x30);
  if (*(ushort *)(DAT_800cab14 + 0x180) < 800) {
    *(short *)(DAT_800cab14 + 0x180) = *(short *)(DAT_800cab14 + 0x180) + 1;
    if ((*(ushort *)(DAT_800cab14 + 0x180) & 0xf) == 0) {
      DAT_1f8003d4 = 500;
      DAT_801fec18 = DAT_801fea18;
      uVar2 = (*DAT_801fea18)();
      DAT_1f8003d0 = (uVar2 & 0x3ff) - 0x200;
      DAT_801fec18 = DAT_801fea18;
      uVar2 = (*DAT_801fea18)();
      DAT_1f8003d8 = (uVar2 & 0x3ff) - 0x200;
      *(undefined4 *)(unaff_s8 + 0x18) = *(undefined4 *)(DAT_800cab14 + 0x98);
      DAT_801fec18 = DAT_801fea18;
      uVar2 = (*DAT_801fea18)();
      DAT_1f80001c = uVar2 & 0xf;
      DAT_801fec18 = DAT_801fea3c;
      (*DAT_801fea3c)(9,0x11,0,DAT_1f80001c * 0x7c + *(int *)(unaff_s8 + 0x18) + 0x44);
      DAT_801fec18 = DAT_801fea18;
      uVar2 = (*DAT_801fea18)();
      DAT_1f80001c = uVar2 & 0xf;
      DAT_801fec18 = DAT_801fea18;
      uVar2 = (*DAT_801fea18)();
      DAT_1f8003d0 = (uVar2 & 0x3ff) - 0x200;
      DAT_801fec18 = DAT_801fea18;
      uVar2 = (*DAT_801fea18)();
      DAT_1f8003d8 = (uVar2 & 0x3ff) - 0x200;
      DAT_801fec18 = DAT_801fea3c;
      (*DAT_801fea3c)(9,0x11,0,DAT_1f80001c * 0x7c + *(int *)(unaff_s8 + 0x18) + 0x44);
      DAT_801fec18 = DAT_801fea18;
      uVar2 = (*DAT_801fea18)();
      DAT_1f80001c = uVar2 & 0xf;
      DAT_801fec18 = DAT_801fea18;
      uVar2 = (*DAT_801fea18)();
      DAT_1f8003d0 = (uVar2 & 0x3ff) - 0x200;
      DAT_801fec18 = DAT_801fea18;
      uVar2 = (*DAT_801fea18)();
      DAT_1f8003d8 = (uVar2 & 0x3ff) - 0x200;
      DAT_801fec18 = DAT_801fea3c;
      (*DAT_801fea3c)(9,0x11,0,DAT_1f80001c * 0x7c + *(int *)(unaff_s8 + 0x18) + 0x44);
    }
    if (((*(short *)(DAT_800cab14 + 0x180) + 3U & 7) == 0) &&
       (*(ushort *)(DAT_800cab14 + 0x180) < 600)) {
      DAT_1f8003d4 = 500;
      DAT_1f8003d0 = 0;
      DAT_1f8003d8 = 0;
      *(undefined4 *)(unaff_s8 + 0x18) = *(undefined4 *)(DAT_800cab14 + 0x98);
      DAT_801fec18 = DAT_801fea18;
      uVar2 = (*DAT_801fea18)();
      DAT_1f80001c = uVar2 & 0xf;
      DAT_801fec18 = DAT_801fea18;
      uVar2 = (*DAT_801fea18)();
      DAT_1f8003d0 = (uVar2 & 0x3ff) - 0x200;
      DAT_801fec18 = DAT_801fea18;
      uVar2 = (*DAT_801fea18)();
      DAT_1f8003d8 = (uVar2 & 0x3ff) - 0x200;
      DAT_801fec18 = DAT_801fea3c;
      (*DAT_801fea3c)(9,0x11,0,DAT_1f80001c * 0x7c + *(int *)(unaff_s8 + 0x18) + 0x44);
      DAT_801fec18 = DAT_801fea18;
      uVar2 = (*DAT_801fea18)();
      DAT_1f80001c = uVar2 & 0xf;
      DAT_801fec18 = DAT_801fea18;
      uVar2 = (*DAT_801fea18)();
      DAT_1f8003d0 = (uVar2 & 0x3ff) - 0x200;
      DAT_801fec18 = DAT_801fea18;
      uVar2 = (*DAT_801fea18)();
      DAT_1f8003d8 = (uVar2 & 0x3ff) - 0x200;
      DAT_801fec18 = DAT_801fea3c;
      (*DAT_801fea3c)(9,0x11,0,DAT_1f80001c * 0x7c + *(int *)(unaff_s8 + 0x18) + 0x44);
      DAT_801fec18 = DAT_801fea18;
      uVar2 = (*DAT_801fea18)();
      DAT_1f80001c = uVar2 & 0xf;
      DAT_801fec18 = DAT_801fea18;
      uVar2 = (*DAT_801fea18)();
      DAT_1f8003d0 = (uVar2 & 0x3ff) - 0x200;
      DAT_801fec18 = DAT_801fea18;
      uVar2 = (*DAT_801fea18)();
      DAT_1f8003d8 = (uVar2 & 0x3ff) - 0x200;
      DAT_801fec18 = DAT_801fea3c;
      (*DAT_801fea3c)(9,0x11,0,DAT_1f80001c * 0x7c + *(int *)(unaff_s8 + 0x18) + 0x44);
    }
  }
  return;
}

// caseD_6 @ 80127834
void switchD_80127270::caseD_6(void)

{
  short sVar1;
  byte *pbVar2;
  uint uVar3;
  int unaff_s8;
  
  pbVar2 = DAT_800cab14;
  pbVar2[0xc2] = 0;
  pbVar2[0xc3] = 0;
  *DAT_800cab14 = *DAT_800cab14 | 6;
  DAT_1f800000 = 0xd;
  while (DAT_1f800000 = DAT_1f800000 + -1, DAT_1f800000 != -1) {
    (&DAT_800c52a4)[DAT_1f800000 * 0x18c] = (&DAT_800c52a4)[DAT_1f800000 * 0x18c] | 4;
  }
  DAT_800cab14[0x87] = 7;
  pbVar2 = DAT_800cab14;
  pbVar2[0x176] = 0;
  pbVar2[0x177] = 0x10;
  pbVar2 = DAT_800cab14;
  pbVar2[0xc4] = 0;
  pbVar2[0xc5] = 0;
  DAT_801fec18 = DAT_801fea20;
  (*DAT_801fea20)((int)*(short *)(DAT_800cab14 + 0x172));
  Yawn_Sub09(0x30);
  *(undefined4 *)(unaff_s8 + 0x18) = *(undefined4 *)(DAT_800cab14 + 0x98);
  DAT_1f8003d0 = (0x1000 - *(short *)(DAT_800cab14 + 0x176)) / 2 + 0x1000;
  DAT_1f8003d4 = (int)*(short *)(DAT_800cab14 + 0x176);
  DAT_1f8003d8 = (0x1000 - *(short *)(DAT_800cab14 + 0x176)) / 2 + 0x1000;
  DAT_800cab14[3] = DAT_800cab14[3] | 0x80;
  DAT_801fec18 = DAT_801fe960;
  (*DAT_801fe960)(DAT_800cab14 + 0x72,DAT_800cab14 + 0x20);
  DAT_801fec18 = DAT_801feae4;
  (*DAT_801feae4)(DAT_800cab14 + 0x20,&DAT_1f8003d0);
  *(int *)(DAT_800cab14 + 0x38) = *(int *)(DAT_800cab14 + 0x38) + 2;
  DAT_801fec18 = DAT_801feae4;
  (*DAT_801feae4)(*(int *)(unaff_s8 + 0x18) + 0x1b8,&DAT_1f8003d0);
  DAT_801fec18 = DAT_801feae4;
  (*DAT_801feae4)(*(int *)(unaff_s8 + 0x18) + 0x234,&DAT_1f8003d0);
  DAT_801fec18 = DAT_801feae4;
  (*DAT_801feae4)(*(int *)(unaff_s8 + 0x18) + 0x2b0,&DAT_1f8003d0);
  DAT_801fec18 = DAT_801feae4;
  (*DAT_801feae4)(*(int *)(unaff_s8 + 0x18) + 0x32c,&DAT_1f8003d0);
  DAT_801fec18 = DAT_801feae4;
  (*DAT_801feae4)(*(int *)(unaff_s8 + 0x18) + 0x3a8,&DAT_1f8003d0);
  DAT_801fec18 = DAT_801feae4;
  (*DAT_801feae4)(*(int *)(unaff_s8 + 0x18) + 0x424,&DAT_1f8003d0);
  DAT_801fec18 = DAT_801feae4;
  (*DAT_801feae4)(*(int *)(unaff_s8 + 0x18) + 0x4a0,&DAT_1f8003d0);
  DAT_801fec18 = DAT_801feae4;
  (*DAT_801feae4)(*(int *)(unaff_s8 + 0x18) + 0x51c,&DAT_1f8003d0);
  DAT_801fec18 = DAT_801feae4;
  (*DAT_801feae4)(*(int *)(unaff_s8 + 0x18) + 0x598,&DAT_1f8003d0);
  DAT_801fec18 = DAT_801feae4;
  (*DAT_801feae4)(*(int *)(unaff_s8 + 0x18) + 0x614,&DAT_1f8003d0);
  DAT_801fec18 = DAT_801feae4;
  (*DAT_801feae4)(*(int *)(unaff_s8 + 0x18) + 0x690,&DAT_1f8003d0);
  DAT_801fec18 = DAT_801feae4;
  (*DAT_801feae4)(*(int *)(unaff_s8 + 0x18) + 0x70c,&DAT_1f8003d0);
  if (*(short *)(DAT_800cab14 + 0xc4) < 0x50) {
    *(short *)(DAT_800cab14 + 0xc4) = *(short *)(DAT_800cab14 + 0xc4) + 1;
    sVar1 = *(short *)(DAT_800cab14 + 0xc4);
    *(ushort *)(DAT_800cab14 + 0xc4) = sVar1 + 1U;
    if ((sVar1 + 1U & 7) == 0) {
      DAT_801fec18 = DAT_801feb5c;
      (*DAT_801feb5c)(0xffffffff,0,0,0);
    }
    sVar1 = *(short *)(DAT_800cab14 + 0xc4);
    *(ushort *)(DAT_800cab14 + 0xc4) = sVar1 + 1U;
    if ((sVar1 + 1U & 7) == 0) {
      DAT_801fec18 = DAT_801feb5c;
      (*DAT_801feb5c)(0,0xffffffff,0,0);
    }
    if ((*(ushort *)(DAT_800cab14 + 0xc4) & 0x1f) == 0) {
      DAT_801fec18 = DAT_801feb5c;
      (*DAT_801feb5c)(0,0,0xffffffff,0);
    }
  }
  *(short *)(DAT_800cab14 + 0x176) = *(short *)(DAT_800cab14 + 0x176) + -0x14;
  if (*(short *)(DAT_800cab14 + 0x176) < 500) {
    DAT_800cab14[0x87] = 8;
    pbVar2 = DAT_800cab14;
    pbVar2[0xc4] = 0;
    pbVar2[0xc5] = 0;
    DAT_1f800000 = 0xd;
    while (DAT_1f800000 = DAT_1f800000 + -1, DAT_1f800000 != -1) {
      DAT_801fec18 = DAT_801fea44;
      (*DAT_801fea44)(&DAT_800c5388 + DAT_1f800000 * 0x18c,1,2,0xafdf9f);
    }
    DAT_1f800000 = -1;
  }
  if (*(ushort *)(DAT_800cab14 + 0x180) < 800) {
    *(short *)(DAT_800cab14 + 0x180) = *(short *)(DAT_800cab14 + 0x180) + 1;
    if ((*(ushort *)(DAT_800cab14 + 0x180) & 0xf) == 0) {
      DAT_1f8003d4 = 500;
      DAT_801fec18 = DAT_801fea18;
      uVar3 = (*DAT_801fea18)();
      DAT_1f8003d0 = (uVar3 & 0x3ff) - 0x200;
      DAT_801fec18 = DAT_801fea18;
      uVar3 = (*DAT_801fea18)();
      DAT_1f8003d8 = (uVar3 & 0x3ff) - 0x200;
      *(undefined4 *)(unaff_s8 + 0x18) = *(undefined4 *)(DAT_800cab14 + 0x98);
      DAT_801fec18 = DAT_801fea18;
      uVar3 = (*DAT_801fea18)();
      DAT_1f80001c = uVar3 & 0xf;
      DAT_801fec18 = DAT_801fea3c;
      (*DAT_801fea3c)(9,0x11,0,DAT_1f80001c * 0x7c + *(int *)(unaff_s8 + 0x18) + 0x44);
      DAT_801fec18 = DAT_801fea18;
      uVar3 = (*DAT_801fea18)();
      DAT_1f80001c = uVar3 & 0xf;
      DAT_801fec18 = DAT_801fea18;
      uVar3 = (*DAT_801fea18)();
      DAT_1f8003d0 = (uVar3 & 0x3ff) - 0x200;
      DAT_801fec18 = DAT_801fea18;
      uVar3 = (*DAT_801fea18)();
      DAT_1f8003d8 = (uVar3 & 0x3ff) - 0x200;
      DAT_801fec18 = DAT_801fea3c;
      (*DAT_801fea3c)(9,0x11,0,DAT_1f80001c * 0x7c + *(int *)(unaff_s8 + 0x18) + 0x44);
      DAT_801fec18 = DAT_801fea18;
      uVar3 = (*DAT_801fea18)();
      DAT_1f80001c = uVar3 & 0xf;
      DAT_801fec18 = DAT_801fea18;
      uVar3 = (*DAT_801fea18)();
      DAT_1f8003d0 = (uVar3 & 0x3ff) - 0x200;
      DAT_801fec18 = DAT_801fea18;
      uVar3 = (*DAT_801fea18)();
      DAT_1f8003d8 = (uVar3 & 0x3ff) - 0x200;
      DAT_801fec18 = DAT_801fea3c;
      (*DAT_801fea3c)(9,0x11,0,DAT_1f80001c * 0x7c + *(int *)(unaff_s8 + 0x18) + 0x44);
    }
    if (((*(short *)(DAT_800cab14 + 0x180) + 3U & 7) == 0) &&
       (*(ushort *)(DAT_800cab14 + 0x180) < 600)) {
      DAT_1f8003d4 = 500;
      DAT_1f8003d0 = 0;
      DAT_1f8003d8 = 0;
      *(undefined4 *)(unaff_s8 + 0x18) = *(undefined4 *)(DAT_800cab14 + 0x98);
      DAT_801fec18 = DAT_801fea18;
      uVar3 = (*DAT_801fea18)();
      DAT_1f80001c = uVar3 & 0xf;
      DAT_801fec18 = DAT_801fea18;
      uVar3 = (*DAT_801fea18)();
      DAT_1f8003d0 = (uVar3 & 0x3ff) - 0x200;
      DAT_801fec18 = DAT_801fea18;
      uVar3 = (*DAT_801fea18)();
      DAT_1f8003d8 = (uVar3 & 0x3ff) - 0x200;
      DAT_801fec18 = DAT_801fea3c;
      (*DAT_801fea3c)(9,0x11,0,DAT_1f80001c * 0x7c + *(int *)(unaff_s8 + 0x18) + 0x44);
      DAT_801fec18 = DAT_801fea18;
      uVar3 = (*DAT_801fea18)();
      DAT_1f80001c = uVar3 & 0xf;
      DAT_801fec18 = DAT_801fea18;
      uVar3 = (*DAT_801fea18)();
      DAT_1f8003d0 = (uVar3 & 0x3ff) - 0x200;
      DAT_801fec18 = DAT_801fea18;
      uVar3 = (*DAT_801fea18)();
      DAT_1f8003d8 = (uVar3 & 0x3ff) - 0x200;
      DAT_801fec18 = DAT_801fea3c;
      (*DAT_801fea3c)(9,0x11,0,DAT_1f80001c * 0x7c + *(int *)(unaff_s8 + 0x18) + 0x44);
      DAT_801fec18 = DAT_801fea18;
      uVar3 = (*DAT_801fea18)();
      DAT_1f80001c = uVar3 & 0xf;
      DAT_801fec18 = DAT_801fea18;
      uVar3 = (*DAT_801fea18)();
      DAT_1f8003d0 = (uVar3 & 0x3ff) - 0x200;
      DAT_801fec18 = DAT_801fea18;
      uVar3 = (*DAT_801fea18)();
      DAT_1f8003d8 = (uVar3 & 0x3ff) - 0x200;
      DAT_801fec18 = DAT_801fea3c;
      (*DAT_801fea3c)(9,0x11,0,DAT_1f80001c * 0x7c + *(int *)(unaff_s8 + 0x18) + 0x44);
    }
  }
  return;
}

// caseD_7 @ 80127960
void switchD_80127270::caseD_7(void)

{
  uint uVar1;
  ushort uVar2;
  int unaff_s8;
  
  DAT_801fec18 = DAT_801fea20;
  (*DAT_801fea20)((int)*(short *)(DAT_800cab14 + 0x172));
  Yawn_Sub09(0x30);
  *(undefined4 *)(unaff_s8 + 0x18) = *(undefined4 *)(DAT_800cab14 + 0x98);
  DAT_1f8003d0 = (0x1000 - *(short *)(DAT_800cab14 + 0x176)) / 2 + 0x1000;
  DAT_1f8003d4 = (int)*(short *)(DAT_800cab14 + 0x176);
  DAT_1f8003d8 = (0x1000 - *(short *)(DAT_800cab14 + 0x176)) / 2 + 0x1000;
  *(byte *)(DAT_800cab14 + 3) = *(byte *)(DAT_800cab14 + 3) | 0x80;
  DAT_801fec18 = DAT_801fe960;
  (*DAT_801fe960)(DAT_800cab14 + 0x72,DAT_800cab14 + 0x20);
  DAT_801fec18 = DAT_801feae4;
  (*DAT_801feae4)(DAT_800cab14 + 0x20,&DAT_1f8003d0);
  *(int *)(DAT_800cab14 + 0x38) = *(int *)(DAT_800cab14 + 0x38) + 2;
  DAT_801fec18 = DAT_801feae4;
  (*DAT_801feae4)(*(int *)(unaff_s8 + 0x18) + 0x1b8,&DAT_1f8003d0);
  DAT_801fec18 = DAT_801feae4;
  (*DAT_801feae4)(*(int *)(unaff_s8 + 0x18) + 0x234,&DAT_1f8003d0);
  DAT_801fec18 = DAT_801feae4;
  (*DAT_801feae4)(*(int *)(unaff_s8 + 0x18) + 0x2b0,&DAT_1f8003d0);
  DAT_801fec18 = DAT_801feae4;
  (*DAT_801feae4)(*(int *)(unaff_s8 + 0x18) + 0x32c,&DAT_1f8003d0);
  DAT_801fec18 = DAT_801feae4;
  (*DAT_801feae4)(*(int *)(unaff_s8 + 0x18) + 0x3a8,&DAT_1f8003d0);
  DAT_801fec18 = DAT_801feae4;
  (*DAT_801feae4)(*(int *)(unaff_s8 + 0x18) + 0x424,&DAT_1f8003d0);
  DAT_801fec18 = DAT_801feae4;
  (*DAT_801feae4)(*(int *)(unaff_s8 + 0x18) + 0x4a0,&DAT_1f8003d0);
  DAT_801fec18 = DAT_801feae4;
  (*DAT_801feae4)(*(int *)(unaff_s8 + 0x18) + 0x51c,&DAT_1f8003d0);
  DAT_801fec18 = DAT_801feae4;
  (*DAT_801feae4)(*(int *)(unaff_s8 + 0x18) + 0x598,&DAT_1f8003d0);
  DAT_801fec18 = DAT_801feae4;
  (*DAT_801feae4)(*(int *)(unaff_s8 + 0x18) + 0x614,&DAT_1f8003d0);
  DAT_801fec18 = DAT_801feae4;
  (*DAT_801feae4)(*(int *)(unaff_s8 + 0x18) + 0x690,&DAT_1f8003d0);
  DAT_801fec18 = DAT_801feae4;
  (*DAT_801feae4)(*(int *)(unaff_s8 + 0x18) + 0x70c,&DAT_1f8003d0);
  if (*(short *)(DAT_800cab14 + 0xc4) < 0x50) {
    *(short *)(DAT_800cab14 + 0xc4) = *(short *)(DAT_800cab14 + 0xc4) + 1;
    uVar2 = *(short *)(DAT_800cab14 + 0xc4) + 1;
    *(ushort *)(DAT_800cab14 + 0xc4) = uVar2;
    if ((uVar2 & 7) == 0) {
      DAT_801fec18 = DAT_801feb5c;
      (*DAT_801feb5c)(0xffffffff,0,0,0);
    }
    uVar2 = *(short *)(DAT_800cab14 + 0xc4) + 1;
    *(ushort *)(DAT_800cab14 + 0xc4) = uVar2;
    if ((uVar2 & 7) == 0) {
      DAT_801fec18 = DAT_801feb5c;
      (*DAT_801feb5c)(0,0xffffffff,0,0);
    }
    if ((*(ushort *)(DAT_800cab14 + 0xc4) & 0x1f) == 0) {
      DAT_801fec18 = DAT_801feb5c;
      (*DAT_801feb5c)(0,0,0xffffffff,0);
    }
  }
  *(short *)(DAT_800cab14 + 0x176) = *(short *)(DAT_800cab14 + 0x176) + -0x14;
  if (*(short *)(DAT_800cab14 + 0x176) < 500) {
    *(undefined1 *)(DAT_800cab14 + 0x87) = 8;
    *(undefined2 *)(DAT_800cab14 + 0xc4) = 0;
    DAT_1f800000 = 0xd;
    while (DAT_1f800000 = DAT_1f800000 + -1, DAT_1f800000 != -1) {
      DAT_801fec18 = DAT_801fea44;
      (*DAT_801fea44)(&DAT_800c5388 + DAT_1f800000 * 0x18c,1,2,0xafdf9f);
    }
    DAT_1f800000 = 0xffffffff;
  }
  if (*(ushort *)(DAT_800cab14 + 0x180) < 800) {
    *(short *)(DAT_800cab14 + 0x180) = *(short *)(DAT_800cab14 + 0x180) + 1;
    if ((*(ushort *)(DAT_800cab14 + 0x180) & 0xf) == 0) {
      DAT_1f8003d4 = 500;
      DAT_801fec18 = DAT_801fea18;
      uVar1 = (*DAT_801fea18)();
      DAT_1f8003d0 = (uVar1 & 0x3ff) - 0x200;
      DAT_801fec18 = DAT_801fea18;
      uVar1 = (*DAT_801fea18)();
      DAT_1f8003d8 = (uVar1 & 0x3ff) - 0x200;
      *(undefined4 *)(unaff_s8 + 0x18) = *(undefined4 *)(DAT_800cab14 + 0x98);
      DAT_801fec18 = DAT_801fea18;
      uVar1 = (*DAT_801fea18)();
      DAT_1f80001c = uVar1 & 0xf;
      DAT_801fec18 = DAT_801fea3c;
      (*DAT_801fea3c)(9,0x11,0,DAT_1f80001c * 0x7c + *(int *)(unaff_s8 + 0x18) + 0x44);
      DAT_801fec18 = DAT_801fea18;
      uVar1 = (*DAT_801fea18)();
      DAT_1f80001c = uVar1 & 0xf;
      DAT_801fec18 = DAT_801fea18;
      uVar1 = (*DAT_801fea18)();
      DAT_1f8003d0 = (uVar1 & 0x3ff) - 0x200;
      DAT_801fec18 = DAT_801fea18;
      uVar1 = (*DAT_801fea18)();
      DAT_1f8003d8 = (uVar1 & 0x3ff) - 0x200;
      DAT_801fec18 = DAT_801fea3c;
      (*DAT_801fea3c)(9,0x11,0,DAT_1f80001c * 0x7c + *(int *)(unaff_s8 + 0x18) + 0x44);
      DAT_801fec18 = DAT_801fea18;
      uVar1 = (*DAT_801fea18)();
      DAT_1f80001c = uVar1 & 0xf;
      DAT_801fec18 = DAT_801fea18;
      uVar1 = (*DAT_801fea18)();
      DAT_1f8003d0 = (uVar1 & 0x3ff) - 0x200;
      DAT_801fec18 = DAT_801fea18;
      uVar1 = (*DAT_801fea18)();
      DAT_1f8003d8 = (uVar1 & 0x3ff) - 0x200;
      DAT_801fec18 = DAT_801fea3c;
      (*DAT_801fea3c)(9,0x11,0,DAT_1f80001c * 0x7c + *(int *)(unaff_s8 + 0x18) + 0x44);
    }
    if (((*(short *)(DAT_800cab14 + 0x180) + 3U & 7) == 0) &&
       (*(ushort *)(DAT_800cab14 + 0x180) < 600)) {
      DAT_1f8003d4 = 500;
      DAT_1f8003d0 = 0;
      DAT_1f8003d8 = 0;
      *(undefined4 *)(unaff_s8 + 0x18) = *(undefined4 *)(DAT_800cab14 + 0x98);
      DAT_801fec18 = DAT_801fea18;
      uVar1 = (*DAT_801fea18)();
      DAT_1f80001c = uVar1 & 0xf;
      DAT_801fec18 = DAT_801fea18;
      uVar1 = (*DAT_801fea18)();
      DAT_1f8003d0 = (uVar1 & 0x3ff) - 0x200;
      DAT_801fec18 = DAT_801fea18;
      uVar1 = (*DAT_801fea18)();
      DAT_1f8003d8 = (uVar1 & 0x3ff) - 0x200;
      DAT_801fec18 = DAT_801fea3c;
      (*DAT_801fea3c)(9,0x11,0,DAT_1f80001c * 0x7c + *(int *)(unaff_s8 + 0x18) + 0x44);
      DAT_801fec18 = DAT_801fea18;
      uVar1 = (*DAT_801fea18)();
      DAT_1f80001c = uVar1 & 0xf;
      DAT_801fec18 = DAT_801fea18;
      uVar1 = (*DAT_801fea18)();
      DAT_1f8003d0 = (uVar1 & 0x3ff) - 0x200;
      DAT_801fec18 = DAT_801fea18;
      uVar1 = (*DAT_801fea18)();
      DAT_1f8003d8 = (uVar1 & 0x3ff) - 0x200;
      DAT_801fec18 = DAT_801fea3c;
      (*DAT_801fea3c)(9,0x11,0,DAT_1f80001c * 0x7c + *(int *)(unaff_s8 + 0x18) + 0x44);
      DAT_801fec18 = DAT_801fea18;
      uVar1 = (*DAT_801fea18)();
      DAT_1f80001c = uVar1 & 0xf;
      DAT_801fec18 = DAT_801fea18;
      uVar1 = (*DAT_801fea18)();
      DAT_1f8003d0 = (uVar1 & 0x3ff) - 0x200;
      DAT_801fec18 = DAT_801fea18;
      uVar1 = (*DAT_801fea18)();
      DAT_1f8003d8 = (uVar1 & 0x3ff) - 0x200;
      DAT_801fec18 = DAT_801fea3c;
      (*DAT_801fea3c)(9,0x11,0,DAT_1f80001c * 0x7c + *(int *)(unaff_s8 + 0x18) + 0x44);
    }
  }
  return;
}

// caseD_8 @ 8012804c
void switchD_80127270::caseD_8(void)

{
  uint uVar1;
  short sVar2;
  int unaff_s8;
  
  DAT_801fec18 = DAT_801fea20;
  (*DAT_801fea20)((int)*(short *)(DAT_800cab14 + 0x172));
  Yawn_Sub09(0x30);
  *(undefined4 *)(unaff_s8 + 0x18) = *(undefined4 *)(DAT_800cab14 + 0x98);
  DAT_1f8003d0 = *(short *)(DAT_800cab14 + 0xc4) * -0x10 + 0x1706;
  DAT_1f8003d4 = 500 - *(short *)(DAT_800cab14 + 0xc4);
  DAT_1f8003d8 = *(short *)(DAT_800cab14 + 0xc4) * -0x10 + 0x1706;
  *(byte *)(DAT_800cab14 + 3) = *(byte *)(DAT_800cab14 + 3) | 0x80;
  DAT_801fec18 = DAT_801fe960;
  (*DAT_801fe960)(DAT_800cab14 + 0x72,DAT_800cab14 + 0x20);
  DAT_801fec18 = DAT_801feae4;
  (*DAT_801feae4)(DAT_800cab14 + 0x20,&DAT_1f8003d0);
  DAT_801fec18 = DAT_801feae4;
  (*DAT_801feae4)(*(int *)(unaff_s8 + 0x18) + 0x1b8,&DAT_1f8003d0);
  DAT_801fec18 = DAT_801feae4;
  (*DAT_801feae4)(*(int *)(unaff_s8 + 0x18) + 0x234,&DAT_1f8003d0);
  DAT_801fec18 = DAT_801feae4;
  (*DAT_801feae4)(*(int *)(unaff_s8 + 0x18) + 0x2b0,&DAT_1f8003d0);
  DAT_801fec18 = DAT_801feae4;
  (*DAT_801feae4)(*(int *)(unaff_s8 + 0x18) + 0x32c,&DAT_1f8003d0);
  DAT_801fec18 = DAT_801feae4;
  (*DAT_801feae4)(*(int *)(unaff_s8 + 0x18) + 0x3a8,&DAT_1f8003d0);
  DAT_801fec18 = DAT_801feae4;
  (*DAT_801feae4)(*(int *)(unaff_s8 + 0x18) + 0x424,&DAT_1f8003d0);
  DAT_801fec18 = DAT_801feae4;
  (*DAT_801feae4)(*(int *)(unaff_s8 + 0x18) + 0x4a0,&DAT_1f8003d0);
  DAT_801fec18 = DAT_801feae4;
  (*DAT_801feae4)(*(int *)(unaff_s8 + 0x18) + 0x51c,&DAT_1f8003d0);
  DAT_801fec18 = DAT_801feae4;
  (*DAT_801feae4)(*(int *)(unaff_s8 + 0x18) + 0x598,&DAT_1f8003d0);
  DAT_801fec18 = DAT_801feae4;
  (*DAT_801feae4)(*(int *)(unaff_s8 + 0x18) + 0x614,&DAT_1f8003d0);
  DAT_801fec18 = DAT_801feae4;
  (*DAT_801feae4)(*(int *)(unaff_s8 + 0x18) + 0x690,&DAT_1f8003d0);
  DAT_801fec18 = DAT_801feae4;
  (*DAT_801feae4)(*(int *)(unaff_s8 + 0x18) + 0x70c,&DAT_1f8003d0);
  sVar2 = *(short *)(DAT_800cab14 + 0xc4) + 1;
  *(short *)(DAT_800cab14 + 0xc4) = sVar2;
  if (0x15e < sVar2) {
    *(undefined1 *)(DAT_800cab14 + 0x87) = 9;
  }
  if (*(ushort *)(DAT_800cab14 + 0x180) < 800) {
    *(short *)(DAT_800cab14 + 0x180) = *(short *)(DAT_800cab14 + 0x180) + 1;
    if ((*(ushort *)(DAT_800cab14 + 0x180) & 0xf) == 0) {
      DAT_1f8003d4 = 500;
      DAT_801fec18 = DAT_801fea18;
      uVar1 = (*DAT_801fea18)();
      DAT_1f8003d0 = (uVar1 & 0x3ff) - 0x200;
      DAT_801fec18 = DAT_801fea18;
      uVar1 = (*DAT_801fea18)();
      DAT_1f8003d8 = (uVar1 & 0x3ff) - 0x200;
      *(undefined4 *)(unaff_s8 + 0x18) = *(undefined4 *)(DAT_800cab14 + 0x98);
      DAT_801fec18 = DAT_801fea18;
      uVar1 = (*DAT_801fea18)();
      DAT_1f80001c = uVar1 & 0xf;
      DAT_801fec18 = DAT_801fea3c;
      (*DAT_801fea3c)(9,0x11,0,DAT_1f80001c * 0x7c + *(int *)(unaff_s8 + 0x18) + 0x44);
      DAT_801fec18 = DAT_801fea18;
      uVar1 = (*DAT_801fea18)();
      DAT_1f80001c = uVar1 & 0xf;
      DAT_801fec18 = DAT_801fea18;
      uVar1 = (*DAT_801fea18)();
      DAT_1f8003d0 = (uVar1 & 0x3ff) - 0x200;
      DAT_801fec18 = DAT_801fea18;
      uVar1 = (*DAT_801fea18)();
      DAT_1f8003d8 = (uVar1 & 0x3ff) - 0x200;
      DAT_801fec18 = DAT_801fea3c;
      (*DAT_801fea3c)(9,0x11,0,DAT_1f80001c * 0x7c + *(int *)(unaff_s8 + 0x18) + 0x44);
      DAT_801fec18 = DAT_801fea18;
      uVar1 = (*DAT_801fea18)();
      DAT_1f80001c = uVar1 & 0xf;
      DAT_801fec18 = DAT_801fea18;
      uVar1 = (*DAT_801fea18)();
      DAT_1f8003d0 = (uVar1 & 0x3ff) - 0x200;
      DAT_801fec18 = DAT_801fea18;
      uVar1 = (*DAT_801fea18)();
      DAT_1f8003d8 = (uVar1 & 0x3ff) - 0x200;
      DAT_801fec18 = DAT_801fea3c;
      (*DAT_801fea3c)(9,0x11,0,DAT_1f80001c * 0x7c + *(int *)(unaff_s8 + 0x18) + 0x44);
    }
    if (((*(short *)(DAT_800cab14 + 0x180) + 3U & 7) == 0) &&
       (*(ushort *)(DAT_800cab14 + 0x180) < 600)) {
      DAT_1f8003d4 = 500;
      DAT_1f8003d0 = 0;
      DAT_1f8003d8 = 0;
      *(undefined4 *)(unaff_s8 + 0x18) = *(undefined4 *)(DAT_800cab14 + 0x98);
      DAT_801fec18 = DAT_801fea18;
      uVar1 = (*DAT_801fea18)();
      DAT_1f80001c = uVar1 & 0xf;
      DAT_801fec18 = DAT_801fea18;
      uVar1 = (*DAT_801fea18)();
      DAT_1f8003d0 = (uVar1 & 0x3ff) - 0x200;
      DAT_801fec18 = DAT_801fea18;
      uVar1 = (*DAT_801fea18)();
      DAT_1f8003d8 = (uVar1 & 0x3ff) - 0x200;
      DAT_801fec18 = DAT_801fea3c;
      (*DAT_801fea3c)(9,0x11,0,DAT_1f80001c * 0x7c + *(int *)(unaff_s8 + 0x18) + 0x44);
      DAT_801fec18 = DAT_801fea18;
      uVar1 = (*DAT_801fea18)();
      DAT_1f80001c = uVar1 & 0xf;
      DAT_801fec18 = DAT_801fea18;
      uVar1 = (*DAT_801fea18)();
      DAT_1f8003d0 = (uVar1 & 0x3ff) - 0x200;
      DAT_801fec18 = DAT_801fea18;
      uVar1 = (*DAT_801fea18)();
      DAT_1f8003d8 = (uVar1 & 0x3ff) - 0x200;
      DAT_801fec18 = DAT_801fea3c;
      (*DAT_801fea3c)(9,0x11,0,DAT_1f80001c * 0x7c + *(int *)(unaff_s8 + 0x18) + 0x44);
      DAT_801fec18 = DAT_801fea18;
      uVar1 = (*DAT_801fea18)();
      DAT_1f80001c = uVar1 & 0xf;
      DAT_801fec18 = DAT_801fea18;
      uVar1 = (*DAT_801fea18)();
      DAT_1f8003d0 = (uVar1 & 0x3ff) - 0x200;
      DAT_801fec18 = DAT_801fea18;
      uVar1 = (*DAT_801fea18)();
      DAT_1f8003d8 = (uVar1 & 0x3ff) - 0x200;
      DAT_801fec18 = DAT_801fea3c;
      (*DAT_801fea3c)(9,0x11,0,DAT_1f80001c * 0x7c + *(int *)(unaff_s8 + 0x18) + 0x44);
    }
  }
  return;
}

// Yawn_SegmentUpdate @ 80128b3c
/* [function] Update handler referenced from the Yawn body-segment descriptor (matches STAGE2
   Yawn_Action00, 436 bytes). */

void Yawn_SegmentUpdate(void)

{
  char cVar1;
  
  if (DAT_800c51a8._3_1_ != 1) {
    if (1 < DAT_800c51a8._3_1_) {
      if (DAT_800c51a8._3_1_ != 2) {
        return;
      }
      DAT_800c5127 = DAT_800c5127 | 0x80;
      DAT_801fec18 = DAT_801feb14;
      (*DAT_801feb14)(DAT_800c533c + 0x44,&DAT_8012c41c,&DAT_800c5144);
      return;
    }
    if (DAT_800c51a8._3_1_ != 0) {
      return;
    }
    DAT_800c51a8 = CONCAT13(1,(undefined3)DAT_800c51a8);
    DAT_800c51e2 = 0;
    DAT_800c51e3 = 0;
    DAT_800c51e1 = 2;
    DAT_800c51b0 = 3;
    DAT_800c51ae = 1;
  }
  DAT_801fec18 = DAT_801fe9e4;
  cVar1 = (*DAT_801fe9e4)(0,DAT_800c5290,DAT_800c5294,0x400);
  DAT_800c51a8 = CONCAT13(DAT_800c51a8._3_1_ + cVar1,(undefined3)DAT_800c51a8);
  if (DAT_800c532c < 0) {
    DAT_800c51a8 = 1;
    DAT_800c5124 = DAT_800c5124 & 0xf9;
    DAT_800c51ae = 0;
  }
  return;
}

// Yawn_Sub05 @ 80128cf0
/* [function] Leaf sub-handler called only from Yawn code (FUN_8012b388, Yawn_Update); role not yet
   confirmed. */

void Yawn_Sub05(int param_1,int param_2,short param_3)

{
  ushort uVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  undefined2 uVar11;
  int iVar12;
  int iVar13;
  int local_3c;
  
  DAT_1f800000 = (int)*(short *)(param_2 + 6);
  DAT_1f8003d0 = *(int *)(param_2 + 0x38) << 0xc;
  DAT_1f8003d4 = *(int *)(param_2 + 0x3c) << 0xc;
  DAT_1f8003d8 = *(int *)(param_2 + 0x40) << 0xc;
  DAT_801fec18 = DAT_801feb1c;
  (*DAT_801feb1c)(param_1 + 0x44,&DAT_1f8003d0,&DAT_1f8003d0);
  iVar3 = (DAT_1f8003d0 / 0x23) * 0x22 + *(int *)(param_1 + 0x58) * 0x1000;
  iVar4 = (DAT_1f8003d8 / 0x23) * 0x22 + *(int *)(param_1 + 0x60) * 0x1000;
  iVar5 = DAT_1f8003d0 + *(int *)(param_1 + 0x58) * 0x1000;
  iVar6 = DAT_1f8003d4 + *(int *)(param_1 + 0x5c) * 0x1000;
  iVar7 = DAT_1f8003d8 + *(int *)(param_1 + 0x60) * 0x1000;
  iVar8 = iVar3 + *(int *)(param_2 + 0x58) * -0x1000;
  iVar9 = iVar4 + *(int *)(param_2 + 0x60) * -0x1000;
  DAT_801fec18 = DAT_801fea54;
  iVar12 = iVar8 >> 0xc;
  iVar13 = iVar9 >> 0xc;
  DAT_1f8003d0 = iVar3;
  DAT_1f8003d4 = (DAT_1f8003d4 / 0x23) * 0x22 + *(int *)(param_1 + 0x5c) * 0x1000;
  DAT_1f8003d8 = iVar4;
  uVar1 = (*DAT_801fea54)(iVar12 * iVar12 + iVar13 * iVar13);
  if (0x31 < uVar1) {
    iVar8 = iVar8 >> 4;
    iVar9 = iVar9 >> 4;
    if (iVar8 == 0) {
      if (iVar9 < 1) {
        uVar11 = 0x400;
      }
      else {
        uVar11 = 0xc00;
      }
      *(undefined2 *)(param_2 + 6) = uVar11;
    }
    else {
      DAT_801fec18 = DAT_801feb20;
      iVar9 = iVar9 << 0xc;
      if (iVar8 == 0) {
        trap(0x1c00);
      }
      if ((iVar8 == -1) && (iVar9 == -0x80000000)) {
        trap(0x1800);
      }
      sVar2 = (*DAT_801feb20)(iVar9 / iVar8);
      if (iVar8 < 0) {
        sVar2 = 0x800 - sVar2;
      }
      else {
        sVar2 = 0x1000 - sVar2;
      }
      *(short *)(param_2 + 6) = sVar2;
    }
    DAT_1f800004 = (*(short *)(param_2 + 6) - DAT_1f800000) + (int)param_3 & 0xfff;
    if ((int)param_3 + (int)param_3 < (int)DAT_1f800004) {
      *(short *)(param_2 + 6) = (short)DAT_1f800000 - param_3;
      if ((int)DAT_1f800004 <= param_3 + 0x800) {
        *(short *)(param_2 + 6) = *(short *)(param_2 + 6) + param_3 * 2;
      }
    }
    else if (DAT_800c5366 < 100) {
      *(short *)(param_2 + 6) = (short)DAT_1f800000;
    }
    if (*(byte *)(param_2 + 1) < 5) {
      sVar2 = *(short *)(param_1 + 6);
      if (*(char *)(param_2 + 1) == '\x03') {
        sVar2 = DAT_800c5318;
      }
      local_3c = (int)sVar2;
      uVar10 = (*(short *)(param_2 + 6) - local_3c) + 0x400U & 0xfff;
      if ((0x800 < uVar10) && (*(short *)(param_2 + 6) = sVar2 + -0x400, uVar10 < 0xc00)) {
        *(short *)(param_2 + 6) = sVar2 + 0x400;
      }
    }
  }
  DAT_1f8003e0 = *DAT_801fec10;
  DAT_1f8003e4 = DAT_801fec10[1];
  DAT_1f8003e8 = DAT_801fec10[2];
  DAT_1f8003ec = DAT_801fec10[3];
  DAT_1f8003f0 = DAT_801fec10[4];
  DAT_1f8003f4 = DAT_801fec10[5];
  DAT_1f8003f8 = DAT_801fec10[6];
  DAT_1f8003fc = DAT_801fec10[7];
  DAT_801fec18 = DAT_801fe960;
  (*DAT_801fe960)(param_2 + 4,param_2 + 0x44);
  *(int *)(param_2 + 0x58) = iVar5 >> 0xc;
  *(int *)(param_2 + 0x5c) = iVar6 >> 0xc;
  *(int *)(param_2 + 0x60) = iVar7 >> 0xc;
  return;
}

// Yawn_Sub06 @ 80129418
/* [function] Leaf sub-handler called only from Yawn code (Yawn_Update); role not yet confirmed. */

void Yawn_Sub06(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  DAT_1f8003d0 = *(int *)(param_2 + 0x38) << 0xc;
  DAT_1f8003d4 = *(int *)(param_2 + 0x3c) << 0xc;
  DAT_1f8003d8 = *(int *)(param_2 + 0x40) << 0xc;
  DAT_801fec18 = DAT_801feb1c;
  (*DAT_801feb1c)(param_1 + 0x44,&DAT_1f8003d0,&DAT_1f8003d0);
  DAT_1f8003d0 = (DAT_1f8003d0 / 0x23) * 0x22 + *(int *)(param_1 + 0x58) * 0x1000;
  DAT_1f8003d4 = (DAT_1f8003d4 / 0x23) * 0x22 + *(int *)(param_1 + 0x5c) * 0x1000;
  DAT_1f8003d8 = (DAT_1f8003d8 / 0x23) * 0x22 + *(int *)(param_1 + 0x60) * 0x1000;
  iVar1 = DAT_1f8003d0 + *(int *)(param_2 + 0x58) * -0x1000 >> 4;
  iVar2 = DAT_1f8003d8 + *(int *)(param_2 + 0x60) * -0x1000 >> 4;
  if (iVar1 == 0) {
    if (iVar2 < 1) {
      DAT_1f800004 = 0x400;
    }
    else {
      DAT_1f800004 = 0xc00;
    }
  }
  else {
    DAT_801fec18 = DAT_801feb20;
    iVar2 = iVar2 << 0xc;
    if (iVar1 == 0) {
      trap(0x1c00);
    }
    if ((iVar1 == -1) && (iVar2 == -0x80000000)) {
      trap(0x1800);
    }
    iVar2 = (*DAT_801feb20)(iVar2 / iVar1);
    if (iVar1 < 0) {
      DAT_1f800004 = 0x800 - iVar2;
    }
    else {
      DAT_1f800004 = 0x1000 - iVar2;
    }
  }
  if (((DAT_1f800004 - (int)*(short *)(param_2 + 6)) + 0x800 & 0xfff) < 0x800) {
    DAT_1f800004 = (int)*(short *)(param_2 + 6) - DAT_1f800004 & 0xfff;
    if (0x30 < DAT_1f800004) {
      DAT_1f800004 = 0x30;
    }
    *(short *)(param_1 + 6) = *(short *)(param_1 + 6) - (short)DAT_1f800004;
  }
  else {
    DAT_1f800004 = DAT_1f800004 - (int)*(short *)(param_2 + 6) & 0xfff;
    if (0x30 < DAT_1f800004) {
      DAT_1f800004 = 0x30;
    }
    *(short *)(param_1 + 6) = *(short *)(param_1 + 6) + (short)DAT_1f800004;
  }
  DAT_1f8003e0 = *DAT_801fec10;
  DAT_1f8003e4 = DAT_801fec10[1];
  DAT_1f8003e8 = DAT_801fec10[2];
  DAT_1f8003ec = DAT_801fec10[3];
  DAT_1f8003f0 = DAT_801fec10[4];
  DAT_1f8003f4 = DAT_801fec10[5];
  DAT_1f8003f8 = DAT_801fec10[6];
  DAT_1f8003fc = DAT_801fec10[7];
  DAT_801fec18 = DAT_801fe960;
  (*DAT_801fe960)(param_1 + 4,param_1 + 0x44);
  return;
}

// Yawn_Sub07 @ 80129904
/* WARNING: Removing unreachable block (ram,0x8012a2a8) */
/* WARNING: Removing unreachable block (ram,0x80129dbc) */
/* WARNING: Removing unreachable block (ram,0x8012a888) */
/* [function] Leaf sub-handler called only from Yawn code (FUN_80126b6c, FUN_80127224,
   Yawn_ActionBite, Yawn_ActionEmerge); role not yet confirmed. */

undefined4 Yawn_Sub07(char param_1,short param_2)

{
  short sVar1;
  undefined4 uVar2;
  int iVar3;
  byte bVar4;
  int iVar5;
  ushort *puVar6;
  int iVar7;
  int iVar8;
  undefined2 *local_3c;
  ushort *local_34;
  int local_2c;
  
  if (*(byte *)(DAT_800cab14 + 0xbf) < 2) {
    iVar5 = *(int *)(DAT_800cab14 + 0x90);
    iVar8 = (int)*(short *)(iVar5 + 2);
    if (iVar8 < 0) {
      iVar8 = iVar8 + 3;
    }
    DAT_1f800000 = (int)(*(short *)(iVar5 + 6) / 2);
    puVar6 = (ushort *)(*(int *)(DAT_800cab14 + 0x94) + (uint)*(byte *)(DAT_800cab14 + 0xbd) * 4);
    if (param_1 == '\0') {
      iVar7 = (uint)*(byte *)(DAT_800cab14 + 0xbe) * 4;
    }
    else {
      iVar7 = ((uint)*puVar6 - (uint)*(byte *)(DAT_800cab14 + 0xbe)) * 4 + -4;
    }
    local_34 = (ushort *)(*(int *)(DAT_800cab14 + 0x94) + (uint)(puVar6[1] >> 2) * 4 + iVar7);
    iVar8 = iVar5 + (short)(iVar8 >> 2) * 4 + (uint)*local_34 * DAT_1f800000 * 2;
    local_2c = *(int *)(DAT_800cab14 + 0x98);
    *(int *)(local_2c + 0x3c) = (int)*(short *)(iVar8 + 2);
    local_3c = (undefined2 *)(iVar8 + 0xc);
    DAT_1f800018 = 3;
    DAT_1f800014 = (uint)*(byte *)(DAT_800cab14 + 0x8c);
    if (DAT_1f800014 == 0) {
      while (DAT_1f800018 = DAT_1f800018 + -1, DAT_1f800018 != -1) {
        *(undefined2 *)(local_2c + 4) = *local_3c;
        *(undefined2 *)(local_2c + 6) = local_3c[1];
        *(undefined2 *)(local_2c + 8) = local_3c[2];
        local_3c = local_3c + 3;
        DAT_801fec18 = DAT_801fe960;
        (*DAT_801fe960)(local_2c + 4,local_2c + 0x24);
        local_2c = local_2c + 0x7c;
      }
    }
    else {
      while (DAT_1f800018 = DAT_1f800018 + -1, DAT_1f800018 != -1) {
        DAT_1f8003c8 = *local_3c;
        DAT_1f8003ca = local_3c[1];
        DAT_1f8003cc = local_3c[2];
        DAT_801fec18 = DAT_801feb24;
        if (param_2 == 0) {
          trap(0x1c00);
        }
        (*DAT_801feb24)(local_2c + 4,&DAT_1f8003c8,(int)param_2 * DAT_1f800014,
                        (int)param_2 * (0x1000 / (int)param_2 - DAT_1f800014),local_2c + 4);
        local_3c = local_3c + 3;
        DAT_801fec18 = DAT_801fe960;
        (*DAT_801fe960)(local_2c + 4,local_2c + 0x24);
        local_2c = local_2c + 0x7c;
      }
    }
    DAT_1f800018 = 0xffffffff;
    DAT_801fec18 = DAT_801fe960;
    (*DAT_801fe960)(DAT_800cab14 + 0x72,DAT_800cab14 + 0x20);
    DAT_801fec18 = DAT_801feb14;
    (*DAT_801feb14)(DAT_800cab14 + 0x20,local_2c + -0x150,local_2c + -0x130);
    DAT_801fec18 = DAT_801feb14;
    (*DAT_801feb14)(local_2c + -0x130,local_2c + -0x58,local_2c + -0x38);
    *(int *)(local_2c + -0x24) = *(int *)(local_2c + -0x24) << 9;
    *(int *)(local_2c + -0x20) = *(int *)(local_2c + -0x20) << 9;
    *(int *)(local_2c + -0x1c) = *(int *)(local_2c + -0x1c) << 9;
    iVar8 = *(int *)(local_2c + 0x530);
    iVar5 = *(int *)(local_2c + 0x538);
    sVar1 = *(short *)(DAT_800cab14 + 0x174);
    if (DAT_1f800014 == 0) {
      DAT_1f80001c = (int)(short)local_3c[1];
      if (*(char *)(DAT_800cab14 + 0xbe) == '\0') {
        *(undefined2 *)(local_2c + 0x72) = local_3c[1];
      }
      *(short *)(local_2c + 6) =
           *(short *)(local_2c + 6) + ((short)DAT_1f80001c - *(short *)(local_2c + 0x72));
      *(short *)(local_2c + 0x72) = (short)DAT_1f80001c;
      *(short *)(local_2c + 8) =
           local_3c[2] + *(short *)(local_2c + -0x74) + *(short *)(local_2c + -0x16c);
    }
    else {
      DAT_1f8003c8 = 0;
      DAT_1f80001c = (int)(short)local_3c[1];
      if (*(char *)(DAT_800cab14 + 0xbe) == '\0') {
        *(undefined2 *)(local_2c + 0x72) = local_3c[1];
      }
      DAT_1f8003ca = (*(short *)(local_2c + 6) + (short)DAT_1f80001c) - *(short *)(local_2c + 0x72);
      *(short *)(local_2c + 0x72) = (short)DAT_1f80001c;
      DAT_1f8003cc = local_3c[2] + *(short *)(local_2c + -0x74) + *(short *)(local_2c + -0x16c);
      DAT_801fec18 = DAT_801feb24;
      if (param_2 == 0) {
        trap(0x1c00);
      }
      (*DAT_801feb24)(local_2c + 4,&DAT_1f8003c8,(int)param_2 * DAT_1f800014,
                      (int)param_2 * (0x1000 / (int)param_2 - DAT_1f800014),local_2c + 4);
    }
    local_3c = local_3c + 3;
    DAT_1f8003d0 = *(int *)(local_2c + 0x38) << 9;
    DAT_1f8003d4 = *(int *)(local_2c + 0x3c) << 9;
    DAT_1f8003d8 = *(int *)(local_2c + 0x40) << 9;
    DAT_801fec18 = DAT_801fe960;
    (*DAT_801fe960)(local_2c + 4,local_2c + 0x44);
    DAT_801fec18 = DAT_801feb1c;
    (*DAT_801feb1c)(local_2c + -0x38,&DAT_1f8003d0,&DAT_1f8003d0);
    *(int *)(local_2c + 0x58) = *(int *)(local_2c + -0x24) + DAT_1f8003d0;
    *(int *)(local_2c + 0x5c) = *(int *)(local_2c + -0x20) + DAT_1f8003d4;
    *(int *)(local_2c + 0x60) = *(int *)(local_2c + -0x1c) + DAT_1f8003d8;
    local_2c = local_2c + 0x7c;
    DAT_1f800018 = 0xb;
    if (DAT_1f800014 == 0) {
      while (DAT_1f800018 = DAT_1f800018 + -1, DAT_1f800018 != -1) {
        DAT_1f80001c = (int)(short)local_3c[1];
        if (*(char *)(DAT_800cab14 + 0xbe) == '\0') {
          *(undefined2 *)(local_2c + 0x72) = local_3c[1];
        }
        *(short *)(local_2c + 6) =
             *(short *)(local_2c + 6) + ((short)DAT_1f80001c - *(short *)(local_2c + 0x72));
        *(short *)(local_2c + 0x72) = (short)DAT_1f80001c;
        *(short *)(local_2c + 8) = local_3c[2] + *(short *)(local_2c + -0x74);
        local_3c = local_3c + 3;
        DAT_1f8003d0 = *(int *)(local_2c + 0x38) << 9;
        DAT_1f8003d4 = *(int *)(local_2c + 0x3c) << 9;
        DAT_1f8003d8 = *(int *)(local_2c + 0x40) << 9;
        if (DAT_1f800018 == 7) {
          *(undefined2 *)(local_2c + 8) = 0;
        }
        DAT_801fec18 = DAT_801fe960;
        (*DAT_801fe960)(local_2c + 4,local_2c + 0x44);
        DAT_801fec18 = DAT_801feb1c;
        (*DAT_801feb1c)(local_2c + -0x38,&DAT_1f8003d0,&DAT_1f8003d0);
        *(int *)(local_2c + 0x58) = *(int *)(local_2c + -0x24) + DAT_1f8003d0;
        *(int *)(local_2c + 0x5c) = *(int *)(local_2c + -0x20) + DAT_1f8003d4;
        *(int *)(local_2c + 0x60) = *(int *)(local_2c + -0x1c) + DAT_1f8003d8;
        local_2c = local_2c + 0x7c;
      }
    }
    else {
      while (DAT_1f800018 = DAT_1f800018 + -1, DAT_1f800018 != -1) {
        DAT_1f8003c8 = 0;
        DAT_1f80001c = (int)(short)local_3c[1];
        if (*(char *)(DAT_800cab14 + 0xbe) == '\0') {
          *(undefined2 *)(local_2c + 0x72) = local_3c[1];
        }
        DAT_1f8003ca = (*(short *)(local_2c + 6) + (short)DAT_1f80001c) -
                       *(short *)(local_2c + 0x72);
        *(short *)(local_2c + 0x72) = (short)DAT_1f80001c;
        DAT_1f8003cc = local_3c[2] + *(short *)(local_2c + -0x74);
        DAT_801fec18 = DAT_801feb24;
        if (param_2 == 0) {
          trap(0x1c00);
        }
        (*DAT_801feb24)(local_2c + 4,&DAT_1f8003c8,(int)param_2 * DAT_1f800014,
                        (int)param_2 * (0x1000 / (int)param_2 - DAT_1f800014),local_2c + 4);
        local_3c = local_3c + 3;
        DAT_1f8003d0 = *(int *)(local_2c + 0x38) << 9;
        DAT_1f8003d4 = *(int *)(local_2c + 0x3c) << 9;
        DAT_1f8003d8 = *(int *)(local_2c + 0x40) << 9;
        if (DAT_1f800018 == 7) {
          *(undefined2 *)(local_2c + 8) = 0;
        }
        DAT_801fec18 = DAT_801fe960;
        (*DAT_801fe960)(local_2c + 4,local_2c + 0x44);
        DAT_801fec18 = DAT_801feb1c;
        (*DAT_801feb1c)(local_2c + -0x38,&DAT_1f8003d0,&DAT_1f8003d0);
        *(int *)(local_2c + 0x58) = *(int *)(local_2c + -0x24) + DAT_1f8003d0;
        *(int *)(local_2c + 0x5c) = *(int *)(local_2c + -0x20) + DAT_1f8003d4;
        *(int *)(local_2c + 0x60) = *(int *)(local_2c + -0x1c) + DAT_1f8003d8;
        local_2c = local_2c + 0x7c;
      }
      *(char *)(DAT_800cab14 + 0x8c) = *(char *)(DAT_800cab14 + 0x8c) + -1;
    }
    iVar7 = iVar8 * 0x200 - *(int *)(local_2c + -0xa0);
    iVar3 = sVar1 * 0x200 - *(int *)(local_2c + -0x9c);
    iVar5 = iVar5 * 0x200 - *(int *)(local_2c + -0x98);
    DAT_1f800018 = 0xc;
    iVar8 = local_2c;
    while( true ) {
      local_2c = iVar8 + -0x7c;
      DAT_1f800018 = DAT_1f800018 + -1;
      if (DAT_1f800018 == -1) break;
      *(int *)(iVar8 + -0x24) = *(int *)(iVar8 + -0x24) + iVar7 >> 9;
      *(int *)(iVar8 + -0x20) = *(int *)(iVar8 + -0x20) + iVar3 >> 9;
      *(int *)(iVar8 + -0x1c) = *(int *)(iVar8 + -0x1c) + iVar5 >> 9;
      iVar8 = local_2c;
    }
    *(int *)(DAT_800cab14 + 0x34) = *(int *)(DAT_800cab14 + 0x34) + (iVar7 >> 9);
    *(int *)(DAT_800cab14 + 0x3c) = *(int *)(DAT_800cab14 + 0x3c) + (iVar5 >> 9);
    *(int *)(*(int *)(DAT_800cab14 + 0x98) + 0x3c) =
         *(int *)(*(int *)(DAT_800cab14 + 0x98) + 0x3c) + (iVar3 >> 9);
    *(char *)(DAT_800cab14 + 0xbf) = (char)local_34[1];
    bVar4 = *(char *)(DAT_800cab14 + 0xbe) + 1;
    *(byte *)(DAT_800cab14 + 0xbe) = bVar4;
    if ((int)(*puVar6 - 1) < (int)(uint)bVar4) {
      *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
      uVar2 = 1;
    }
    else {
      uVar2 = 0;
    }
  }
  else {
    *(char *)(DAT_800cab14 + 0xbf) = *(char *)(DAT_800cab14 + 0xbf) + -1;
    uVar2 = 0;
  }
  return uVar2;
}

// Yawn_Sub08 @ 8012ad34
/* [function] Leaf sub-handler called only from Yawn code (Yawn_Init); role not yet confirmed. */

void Yawn_Sub08(void)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  undefined2 *local_38;
  int local_28;
  byte local_24;
  
  iVar2 = *(int *)(DAT_800cab14 + 0x90);
  iVar3 = (int)*(short *)(iVar2 + 2);
  if (iVar3 < 0) {
    iVar3 = iVar3 + 3;
  }
  DAT_1f800000 = (int)(*(short *)(iVar2 + 6) / 2);
  iVar3 = iVar2 + (short)(iVar3 >> 2) * 4 +
          (uint)*(ushort *)
                 (*(int *)(DAT_800cab14 + 0x94) +
                  (uint)(*(ushort *)
                          (*(int *)(DAT_800cab14 + 0x94) + (uint)*(byte *)(DAT_800cab14 + 0xbd) * 4
                          + 2) >> 2) * 4 + (uint)*(byte *)(DAT_800cab14 + 0xbe) * 4) * DAT_1f800000
          * 2;
  local_28 = *(int *)(DAT_800cab14 + 0x98);
  *(int *)(local_28 + 0x3c) = (int)*(short *)(iVar3 + 2);
  local_38 = (undefined2 *)(iVar3 + 0xc);
  local_24 = 0;
  bVar1 = *(byte *)(DAT_800cab14 + 0x8d);
  for (; local_24 < bVar1; local_24 = local_24 + 1) {
    if (local_24 < 3) {
      *(undefined2 *)(local_28 + 4) = *local_38;
      *(undefined2 *)(local_28 + 6) = local_38[1];
      *(undefined2 *)(local_28 + 8) = local_38[2];
      DAT_801fec18 = DAT_801fe960;
      (*DAT_801fe960)(local_28 + 4,local_28 + 0x24);
      if (local_24 == 0) {
        DAT_801fec18 = DAT_801fe960;
        (*DAT_801fe960)(DAT_800cab14 + 0x72,DAT_800cab14 + 0x20);
        DAT_801fec18 = DAT_801feb14;
        (*DAT_801feb14)(DAT_800cab14 + 0x20,local_28 + 0x24,local_28 + 0x44);
      }
      if ((local_24 & 2) != 0) {
        DAT_801fec18 = DAT_801feb14;
        (*DAT_801feb14)(local_28 + -0xb4,local_28 + 0x24,local_28 + 0x44);
      }
    }
    else {
      DAT_1f80001c = (int)(short)local_38[1];
      *(undefined2 *)(local_28 + 0x72) = local_38[1];
      if (local_24 == 3) {
        *(short *)(local_28 + 6) = (short)DAT_1f80001c + *(short *)(DAT_800cab14 + 0x74);
        *(short *)(local_28 + 8) =
             local_38[2] + *(short *)(local_28 + -0x74) + *(short *)(local_28 + -0x16c);
      }
      else {
        *(short *)(local_28 + 6) = (short)DAT_1f80001c + *(short *)(local_28 + -0x76);
        *(short *)(local_28 + 8) = local_38[2] + *(short *)(local_28 + -0x74);
      }
      if (local_24 == 7) {
        *(undefined2 *)(local_28 + 8) = 0;
      }
      DAT_801fec18 = DAT_801fe960;
      (*DAT_801fe960)(local_28 + 4,local_28 + 0x44);
      DAT_801fec18 = DAT_801feb1c;
      (*DAT_801feb1c)(local_28 + -0x38,local_28 + 0x38,&DAT_1f8003d0);
      *(int *)(local_28 + 0x58) = *(int *)(local_28 + -0x24) + DAT_1f8003d0;
      *(int *)(local_28 + 0x5c) = *(int *)(local_28 + -0x20) + DAT_1f8003d4;
      *(int *)(local_28 + 0x60) = *(int *)(local_28 + -0x1c) + DAT_1f8003d8;
    }
    local_38 = local_38 + 3;
    local_28 = local_28 + 0x7c;
  }
  return;
}

// Yawn_Sub09 @ 8012b388
/* [function] Leaf sub-handler called only from Yawn code (FUN_80126b6c, FUN_80127224,
   Yawn_ActionBite, Yawn_ActionEmerge); role not yet confirmed. */

void Yawn_Sub09(short param_1)

{
  char cVar1;
  int iVar2;
  
  iVar2 = *(int *)(DAT_800cab14 + 0x98);
  if (((*(char *)(DAT_800cab14 + 0x86) != '\x05') && (*(char *)(DAT_800cab14 + 0x86) != '\x06')) &&
     (*(char *)(DAT_800cab14 + 0x86) != '\a')) {
    DAT_801fec18 = DAT_801fe9ec;
    (*DAT_801fe9ec)(&DAT_800c5124,DAT_800cab14);
  }
  DAT_801fec18 = DAT_801fe9f8;
  DAT_1f800000 = (*DAT_801fe9f8)(DAT_800cab14 + 0x34,
                                 *(undefined2 *)(*(int *)(DAT_800cab14 + 4) + 10));
  if ((*(byte *)(DAT_800cab14 + 2) & 1) == 0) {
    if (DAT_1f800000 == 0) {
      if ((*(char *)(DAT_800cab14 + 0x183) != '\0') &&
         (cVar1 = *(char *)(DAT_800cab14 + 0x183), *(char *)(DAT_800cab14 + 0x183) = cVar1 + -1,
         cVar1 == '\0')) {
        *(undefined1 *)(DAT_800cab14 + 0x182) = 0;
      }
    }
    else {
      *(char *)(DAT_800cab14 + 0x182) = *(char *)(DAT_800cab14 + 0x182) + '\x01';
      *(undefined1 *)(DAT_800cab14 + 0x183) = 0x14;
    }
  }
  DAT_801fec18 = DAT_801fe960;
  (*DAT_801fe960)(DAT_800cab14 + 0x72,DAT_800cab14 + 0x20);
  DAT_801fec18 = DAT_801feb14;
  (*DAT_801feb14)(DAT_800cab14 + 0x20,iVar2 + 0x24,iVar2 + 0x44);
  DAT_801fec18 = DAT_801feb14;
  (*DAT_801feb14)(iVar2 + 0x44,iVar2 + 0x11c,iVar2 + 0x13c);
  Yawn_Sub05(iVar2 + 0xf8,iVar2 + 0x174,(int)param_1);
  Yawn_Sub05(iVar2 + 0x174,iVar2 + 0x1f0,(int)param_1);
  Yawn_Sub05(iVar2 + 0x1f0,iVar2 + 0x26c,(int)param_1);
  Yawn_Sub05(iVar2 + 0x26c,iVar2 + 0x2e8,(int)param_1);
  Yawn_Sub05(iVar2 + 0x2e8,iVar2 + 0x364,(int)param_1);
  Yawn_Sub05(iVar2 + 0x364,iVar2 + 0x3e0,(int)param_1);
  Yawn_Sub05(iVar2 + 0x3e0,iVar2 + 0x45c,(int)param_1);
  Yawn_Sub05(iVar2 + 0x45c,iVar2 + 0x4d8,(int)param_1);
  if ((*(short *)(DAT_800cab14 + 0xc2) != 0) || (*(short *)(DAT_800cab14 + 0x176) != 0)) {
    Yawn_Sub05(iVar2 + 0x4d8,iVar2 + 0x554,(int)param_1);
    Yawn_Sub05(iVar2 + 0x554,iVar2 + 0x5d0,(int)param_1);
    Yawn_Sub05(iVar2 + 0x5d0,iVar2 + 0x64c,(int)(param_1 / 2));
    Yawn_Sub05(iVar2 + 0x64c,iVar2 + 0x6c8,(int)(param_1 / 2));
  }
  return;
}

// Yawn_Sub10 @ 8012b97c
/* [function] Leaf sub-handler called only from Yawn code (Yawn_ActionIdle, Yawn_ActionRear,
   Yawn_StateCheck, caseD_5); role not yet confirmed. */

void Yawn_Sub10(int param_1)

{
  uint uVar1;
  
  DAT_1f8003e0 = *DAT_801fec10;
  DAT_1f8003e4 = DAT_801fec10[1];
  DAT_1f8003e8 = DAT_801fec10[2];
  DAT_1f8003ec = DAT_801fec10[3];
  DAT_1f8003f0 = DAT_801fec10[4];
  DAT_1f8003f4 = DAT_801fec10[5];
  DAT_1f8003f8 = DAT_801fec10[6];
  DAT_1f8003fc = DAT_801fec10[7];
  DAT_801fec18 = DAT_801fea18;
  uVar1 = (*DAT_801fea18)();
  DAT_1f8003fc = (int)*(short *)(&DAT_8012c4e6 + param_1 * 4) -
                 (int)*(short *)(&DAT_8012c4e6 + param_1 * 4) * (uVar1 & 2);
  DAT_1f8003f8 = 0x32;
  DAT_1f8003f4 = (int)*(short *)(&DAT_8012c4e4 + param_1 * 4);
  DAT_801fec18 = DAT_801feb3c;
  (*DAT_801feb3c)(*(int *)(DAT_800cab14 + 0x98) + 0xc0,&DAT_1f8003e0);
  DAT_1f8003d0 = DAT_1f8003f4;
  DAT_1f8003d4 = DAT_1f8003f8;
  DAT_1f8003d8 = DAT_1f8003fc;
  DAT_801fec18 = DAT_801fea3c;
  (*DAT_801fea3c)(0,4,0,DAT_801fec10,&DAT_1f8003d0,0x14);
  return;
}

// Yawn_EmptyHandler @ 8012bb3c
/* [function] Eight-byte empty stub (bare return). */

void Yawn_EmptyHandler(void)

{
  return;
}
