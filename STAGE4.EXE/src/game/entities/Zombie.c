// src/game/entities/Zombie.c - STAGE4.EXE stage overlay
// Resident Evil Director's Cut DualShock (PS1 NTSC-U) - Ghidra decompilation
// Author:  Mohammed Taher
// https://github.com/mohammedtaher991/Resident-Evil-1-PS1-Director-s-Cut-DualShock-Decompilation
// 96 functions
// Addresses are virtual addresses in the loaded program.

// Zombie_Init @ 801058fc
/* [function] One-shot spawn: rolls health, builds the ground shadow and enters state 1. */

void Zombie_Init(void)

{
  undefined1 *puVar1;
  uint *puVar2;
  byte *pbVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  undefined1 auStack_30 [4];
  undefined1 auStack_2c [4];
  undefined1 auStack_28 [4];
  undefined1 auStack_24 [4];
  undefined1 auStack_20 [4];
  undefined1 auStack_1c [4];
  undefined1 auStack_18 [4];
  undefined4 uStack_14;
  
  puVar1 = auStack_30 + 3;
  uVar4 = (uint)puVar1 & 3;
  *(uint *)(puVar1 + -uVar4) =
       *(uint *)(puVar1 + -uVar4) & -1 << (uVar4 + 1) * 8 | DAT_80105400 >> (3 - uVar4) * 8;
  auStack_30 = (undefined1  [4])DAT_80105400;
  puVar1 = auStack_2c + 3;
  uVar4 = (uint)puVar1 & 3;
  *(uint *)(puVar1 + -uVar4) =
       *(uint *)(puVar1 + -uVar4) & -1 << (uVar4 + 1) * 8 | DAT_80105404 >> (3 - uVar4) * 8;
  auStack_2c = (undefined1  [4])DAT_80105404;
  puVar1 = auStack_28 + 3;
  uVar4 = (uint)puVar1 & 3;
  *(uint *)(puVar1 + -uVar4) =
       *(uint *)(puVar1 + -uVar4) & -1 << (uVar4 + 1) * 8 | DAT_80105408 >> (3 - uVar4) * 8;
  auStack_28 = (undefined1  [4])DAT_80105408;
  puVar1 = auStack_24 + 3;
  uVar4 = (uint)puVar1 & 3;
  *(uint *)(puVar1 + -uVar4) =
       *(uint *)(puVar1 + -uVar4) & -1 << (uVar4 + 1) * 8 | DAT_8010540c >> (3 - uVar4) * 8;
  auStack_24 = (undefined1  [4])DAT_8010540c;
  puVar1 = auStack_20 + 3;
  uVar4 = (uint)puVar1 & 3;
  *(uint *)(puVar1 + -uVar4) =
       *(uint *)(puVar1 + -uVar4) & -1 << (uVar4 + 1) * 8 | DAT_80105410 >> (3 - uVar4) * 8;
  auStack_20 = (undefined1  [4])DAT_80105410;
  puVar1 = auStack_1c + 3;
  uVar4 = (uint)puVar1 & 3;
  *(uint *)(puVar1 + -uVar4) =
       *(uint *)(puVar1 + -uVar4) & -1 << (uVar4 + 1) * 8 | DAT_80105414 >> (3 - uVar4) * 8;
  auStack_1c = (undefined1  [4])DAT_80105414;
  puVar1 = auStack_18 + 3;
  uVar4 = (uint)puVar1 & 3;
  *(uint *)(puVar1 + -uVar4) =
       *(uint *)(puVar1 + -uVar4) & -1 << (uVar4 + 1) * 8 | DAT_80105418 >> (3 - uVar4) * 8;
  auStack_18 = (undefined1  [4])DAT_80105418;
  uVar4 = (int)&uStack_14 + 3U & 3;
  puVar2 = (uint *)(((int)&uStack_14 + 3U) - uVar4);
  *puVar2 = *puVar2 & -1 << (uVar4 + 1) * 8 | DAT_8010541c >> (3 - uVar4) * 8;
  uStack_14 = DAT_8010541c;
  pbVar3 = DAT_800cab14;
  pbVar3[0x84] = 1;
  pbVar3[0x85] = 0;
  pbVar3[0x86] = 0;
  pbVar3[0x87] = 0;
  pbVar3 = DAT_800cab14;
  pbVar3[0x1c] = 0;
  pbVar3[0x1d] = 0;
  pbVar3[0x1e] = 0;
  pbVar3[0x1f] = 0;
  DAT_800cab14[0xc1] = 0;
  pbVar3 = DAT_800cab14;
  pbVar3[0xc4] = 0;
  pbVar3[0xc5] = 0;
  DAT_800cab14[0xbc] = 0;
  DAT_800cab14[0x8a] = 0;
  *(undefined **)(DAT_800cab14 + 4) = PTR_DAT_801335bc;
  DAT_1f8003cc = 0;
  DAT_1f8003ca = 0;
  DAT_1f8003c8 = 0;
  *(undefined4 *)(DAT_800cab14 + 0x15c) = DAT_800cab1c;
  DAT_801fec18 = DAT_801fe9d8;
  (*DAT_801fe9d8)(2);
  DAT_1f80001c = 0xffff50;
  DAT_801fec18 = DAT_801fe9dc;
  (*DAT_801fe9dc)(&DAT_1f8003c8,*(undefined4 *)(DAT_800cab14 + 0x15c),400,400);
  DAT_801fec18 = DAT_801fe9e0;
  (*DAT_801fe9e0)();
  DAT_1f80001c = 0x808080;
  DAT_801fec18 = DAT_801fe9dc;
  (*DAT_801fe9dc)(&DAT_1f8003c8,DAT_800cab14 + 0xe4,700,900);
  if ((DAT_800c3004 & 0x10000000) == 0) {
    DAT_801fec18 = DAT_801fea18;
    uVar4 = (*DAT_801fea18)();
    DAT_801fec18 = DAT_801fea18;
    uVar5 = (*DAT_801fea18)();
    *(ushort *)(DAT_800cab14 + 0x88) =
         (ushort)(byte)(&DAT_801335c8)[uVar4 & 0xf] - (short)(uVar5 % 0x16);
  }
  else {
    *(ushort *)(DAT_800cab14 + 0x88) =
         (ushort)(byte)(&DAT_801335c8)[DAT_800c867a & 0xf] - DAT_800c867a % 0x16;
  }
  if ((DAT_800cab14[2] & 0xf) == 5) {
    DAT_800cab14[0x87] = 2;
  }
  if ((DAT_800cab14[2] & 0xf) == 0xb) {
    *DAT_800cab14 = *DAT_800cab14 | 4;
    *(undefined **)(DAT_800cab14 + 4) = PTR_DAT_801335c4;
    DAT_801fec18 = DAT_801fe9e8;
    (*DAT_801fe9e8)(DAT_800cab14);
  }
  if (DAT_800cab14[1] == 1) {
    *(undefined **)(DAT_800cab14 + 4) = PTR_DAT_801335c0;
  }
  pbVar3 = DAT_800cab14;
  pbVar3[0x172] = 0;
  pbVar3[0x173] = 0;
  DAT_800cab14[0x176] = 0;
  pbVar3 = DAT_800cab14;
  pbVar3[0x174] = 0;
  pbVar3[0x175] = 0;
  DAT_800cab14[0x16d] = 0;
  DAT_800cab14[0x179] = 0;
  DAT_800cab14[0x17c] = 0;
  DAT_800cab14[0x17d] = auStack_30[DAT_800c867a & 0x1f];
  DAT_800cab14[0x188] = (&DAT_801335e4)[DAT_800c867a & 0x1f];
  DAT_800cab14[0x178] = 0;
  DAT_800cab14[0x17e] = 0;
  DAT_800cab14[0x180] = 0x2d;
  DAT_800cab14[0x16b] = 0;
  if ((DAT_800cab14[2] & 0xf) == 0xc) {
    DAT_800cab14[0x16b] = 1;
    DAT_800cab14[2] = DAT_800cab14[2] & 0xf0;
  }
  if ((DAT_800cab14[2] & 0xf) == 0xd) {
    DAT_800cab14[0x16b] = 1;
    DAT_800cab14[2] = DAT_800cab14[2] & 0xf1;
  }
  if ((DAT_800cab14[2] & 0xf) == 0xe) {
    DAT_800cab14[0x16b] = 1;
    DAT_800cab14[2] = DAT_800cab14[2] & 0xf0;
    *(short *)(DAT_800cab14 + 0x88) = *(short *)(DAT_800cab14 + 0x88) + 100;
  }
  DAT_800cab14[0x181] = 0x18;
  DAT_800cab14[0x17f] = 0;
  DAT_800cab14[0x182] = 0;
  DAT_800cab14[0x8c] = 0;
  DAT_800cab14[0xbd] = (&DAT_801335d8)[DAT_800cab14[2] & 0xf];
  DAT_800cab14[0xbe] = 0;
  DAT_800cab14[0xbf] = 0;
  DAT_801fec18 = DAT_801fe9e4;
  (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),0x400)
  ;
  if ((DAT_800cab14[2] & 2) != 0) {
    pbVar3 = DAT_800cab14;
    pbVar3[0x38] = 1;
    pbVar3[0x39] = 0;
    pbVar3[0x3a] = 0;
    pbVar3[0x3b] = 0;
  }
  if (DAT_800cab14[2] == 6) {
    *DAT_800cab14 = *DAT_800cab14 | 10;
    pbVar3 = DAT_800cab14;
    pbVar3[0x88] = 0xff;
    pbVar3[0x89] = 0xff;
    pbVar3 = DAT_800cab14;
    pbVar3[0x84] = 3;
    pbVar3[0x85] = 1;
    pbVar3[0x86] = 4;
    pbVar3[0x87] = 0;
  }
  if (DAT_800cab14[2] == 10) {
    iVar6 = *(int *)(DAT_800cab14 + 0x98);
    *DAT_800cab14 = *DAT_800cab14 | 4;
    *(byte *)(iVar6 + 0x45c) = *(byte *)(iVar6 + 0x45c) & 0xfe;
    *(byte *)(iVar6 + 0x4d8) = *(byte *)(iVar6 + 0x4d8) & 0xfe;
    *(byte *)(iVar6 + 0x554) = *(byte *)(iVar6 + 0x554) & 0xfe;
    *(byte *)(iVar6 + 0x5d0) = *(byte *)(iVar6 + 0x5d0) & 0xfe;
    *(byte *)(iVar6 + 0x64c) = *(byte *)(iVar6 + 0x64c) & 0xfe;
    *(byte *)(iVar6 + 0x6c8) = *(byte *)(iVar6 + 0x6c8) & 0xfe;
  }
  if ((DAT_800cab14[2] & 0x40) != 0) {
    DAT_800cab14[0x84] = 8;
  }
  return;
}

// Zombie_Update @ 80106318
/* [function] Per-frame entry for Zombie: runs the state table, then the shared SCA hit-test, room
   collision, enemy/player collision and switch-zone shadow tail. */

void Zombie_Update(void)

{
  undefined1 *puVar1;
  uint uVar2;
  uint *puVar3;
  byte bVar4;
  undefined1 uVar5;
  int iVar6;
  int iVar7;
  undefined1 auStack_20 [4];
  undefined1 auStack_1c [4];
  undefined1 auStack_18 [4];
  undefined4 uStack_14;
  
  puVar1 = auStack_20 + 3;
  uVar2 = (uint)puVar1 & 3;
  *(uint *)(puVar1 + -uVar2) =
       *(uint *)(puVar1 + -uVar2) & -1 << (uVar2 + 1) * 8 | DAT_80105420 >> (3 - uVar2) * 8;
  auStack_20 = (undefined1  [4])DAT_80105420;
  puVar1 = auStack_1c + 3;
  uVar2 = (uint)puVar1 & 3;
  *(uint *)(puVar1 + -uVar2) =
       *(uint *)(puVar1 + -uVar2) & -1 << (uVar2 + 1) * 8 | DAT_80105424 >> (3 - uVar2) * 8;
  auStack_1c = (undefined1  [4])DAT_80105424;
  puVar1 = auStack_18 + 3;
  uVar2 = (uint)puVar1 & 3;
  *(uint *)(puVar1 + -uVar2) =
       *(uint *)(puVar1 + -uVar2) & -1 << (uVar2 + 1) * 8 | DAT_80105428 >> (3 - uVar2) * 8;
  auStack_18 = (undefined1  [4])DAT_80105428;
  uVar2 = (int)&uStack_14 + 3U & 3;
  puVar3 = (uint *)(((int)&uStack_14 + 3U) - uVar2);
  *puVar3 = *puVar3 & -1 << (uVar2 + 1) * 8 | DAT_8010542c >> (3 - uVar2) * 8;
  uStack_14 = DAT_8010542c;
  iVar7 = *(int *)(DAT_800cab14 + 0x98);
  if ((DAT_800cab00 & 4) != 0) {
    (*(code *)(&Zombie_DispatchTable)[*(byte *)(DAT_800cab14 + 0x84)])();
    *(undefined4 *)(DAT_800cab14 + 0x184) = *(undefined4 *)(DAT_800cab14 + 0x84);
    if (*(char *)(DAT_800cab14 + 0x182) != '\0') {
      *(char *)(DAT_800cab14 + 0x182) = *(char *)(DAT_800cab14 + 0x182) + -1;
    }
    if (*(char *)(DAT_800cab14 + 0x84) != '\x05') {
      if ((*(byte *)(DAT_800cab14 + 2) & 0xf) != 0xb) {
        DAT_801fec18 = DAT_801fe9e8;
        (*DAT_801fe9e8)(DAT_800cab14);
        DAT_801fec18 = DAT_801fe9ec;
        (*DAT_801fe9ec)(&DAT_800c5124,DAT_800cab14);
        DAT_801fec18 = DAT_801fe9f0;
        (*DAT_801fe9f0)();
      }
      *(byte *)(DAT_800cab14 + 0xdc) = *(byte *)(DAT_800cab14 + 0xdc) & 0xf7;
      if ((*(byte *)(DAT_800cab14 + 2) & 2) == 0) {
        DAT_801fec18 = DAT_801fe9f8;
        bVar4 = (*DAT_801fe9f8)(DAT_800cab14 + 0x34,*(undefined2 *)(*(int *)(DAT_800cab14 + 4) + 10)
                               );
        *(byte *)(DAT_800cab14 + 0x16d) = *(byte *)(DAT_800cab14 + 0x16d) | bVar4;
        *(undefined2 *)(DAT_800cab14 + 0x17a) = (undefined2)DAT_1f800018;
      }
      else {
        DAT_801fec18 = DAT_801fe9f8;
        bVar4 = (*DAT_801fe9f8)(DAT_800cab14 + 0x34,*(undefined2 *)(*(int *)(DAT_800cab14 + 4) + 10)
                               );
        *(byte *)(DAT_800cab14 + 0x16d) = *(byte *)(DAT_800cab14 + 0x16d) | bVar4;
        *(undefined2 *)(DAT_800cab14 + 0x17a) = (undefined2)DAT_1f800018;
        DAT_801fec18 = DAT_801fe9f4;
        bVar4 = (*DAT_801fe9f4)(auStack_20,auStack_18);
        *(byte *)(DAT_800cab14 + 0x16d) = *(byte *)(DAT_800cab14 + 0x16d) | bVar4;
      }
    }
    if (*(short *)(DAT_800cab14 + 0x174) != 0) {
      Zombie_Sub09(iVar7 + 0xf8,6);
    }
  }
  DAT_801fec18 = DAT_801fe9fc;
  uVar5 = (*DAT_801fe9fc)(DAT_800cab14 + 0x34,DAT_800cab0c);
  *(undefined1 *)(DAT_800cab14 + 3) = uVar5;
  if (*(char *)(DAT_800cab14 + 3) != '\0') {
    DAT_801fec18 = DAT_801fea00;
    (*DAT_801fea00)(DAT_800cab14 + 0x34,DAT_800cab14 + 0xe4,0,(int)*(short *)(DAT_800cab14 + 0x74));
  }
  iVar7 = *(int *)(DAT_800cab14 + 0x98);
  if (((*(byte *)(iVar7 + 0x1f0) & 4) != 0) && (*(int *)(iVar7 + 0x24c) == -100)) {
    DAT_801fec18 = DAT_801fe9fc;
    iVar6 = (*DAT_801fe9fc)(iVar7 + 0x248,DAT_800cab0c);
    if (iVar6 != 0) {
      DAT_801fec18 = DAT_801fea00;
      (*DAT_801fea00)(iVar7 + 0x248,*(undefined4 *)(DAT_800cab14 + 0x15c),0,
                      (int)*(short *)(iVar7 + 0x1f6));
    }
  }
  return;
}

// Zombie_StateCheck @ 80106924
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [function] State 1: idle / behaviour dispatch (distance and line-of-sight checks). */

void Zombie_StateCheck(void)

{
  if ((DAT_800cab14[2] & 0x80) == 0) {
    (*(code *)(&PTR_Zombie_ChasePlayer_80133628)[DAT_800cab14[2] & 0xf])();
    *DAT_800cab14 = *DAT_800cab14 & 0x1f;
    if (((DAT_800cab14[2] & 2) == 0) && (((int)(char)DAT_800cab14[0x17c] & 0x80U) == 0)) {
      *DAT_800cab14 = *DAT_800cab14 | 0x40;
      DAT_801fec18 = DAT_801feae8;
      (*DAT_801feae8)(3000);
    }
    DAT_801fec18 = DAT_801fea08;
    (*DAT_801fea08)(0x1194);
    _DAT_1f800000 = DAT_800c515c - *(int *)(DAT_800cab14 + 0x38);
    if ((_DAT_1f800000 < -100) || (100 < _DAT_1f800000)) {
      *DAT_800cab14 = *DAT_800cab14 & 0x1f;
      if (_DAT_1f800000 < 0) {
        *DAT_800cab14 = *DAT_800cab14 | 0x20;
      }
      else {
        *DAT_800cab14 = *DAT_800cab14 | 0x80;
      }
    }
    if ((DAT_800cab14[2] == 7) || (DAT_800cab14[2] == 5)) {
      *DAT_800cab14 = *DAT_800cab14 & 0x1f;
      DAT_801fec18 = DAT_801fea08;
      (*DAT_801fea08)(4000);
    }
    if ((DAT_800cab14[0x17e] & 4) != 0) {
      *DAT_800cab14 = *DAT_800cab14 | 0x40;
    }
  }
  return;
}

// Zombie_ChasePlayer @ 80106c44
/* [function] Behaviour: chase the player. */

void Zombie_ChasePlayer(void)

{
  undefined2 uVar1;
  int iVar2;
  undefined4 in_a3;
  
  if (((*(byte *)(DAT_800cab14 + 0x17e) & 4) == 0) &&
     (((int)*(char *)(DAT_800cab14 + 0x17c) & 0x80U) == 0)) {
    DAT_801fec18 = DAT_801fea0c;
    iVar2 = (*DAT_801fea0c)(700,0x5dc,&DAT_800c5158,in_a3,*(undefined4 *)(DAT_800cab14 + 0x98));
    if (iVar2 != 0) {
      DAT_801fec18 = DAT_801fea10;
      iVar2 = (*DAT_801fea10)(&DAT_800c5158);
      if ((iVar2 == 0) && (DAT_800c51ae == '\0')) {
        DAT_801fec18 = DAT_801fea14;
        uVar1 = (*DAT_801fea14)(DAT_800c5158,DAT_800c5160);
        *(undefined2 *)(DAT_800cab14 + 0x74) = uVar1;
        *(undefined2 *)(DAT_800cab14 + 0x84) = 5;
        *(undefined1 *)(DAT_800cab14 + 0x87) = 0;
        Zombie_Sub03();
        return;
      }
    }
  }
  if (*(char *)(DAT_800cab14 + 0x85) == '\0') {
    Zombie_Sub02();
  }
  Zombie_Sub00();
  return;
}

// Zombie_PushedBack @ 80106de4
/* [function] Behaviour: pushed-back stagger. */

void Zombie_PushedBack(void)

{
  undefined2 uVar1;
  int iVar2;
  undefined4 in_a3;
  
  DAT_801fec18 = DAT_801fea0c;
  iVar2 = (*DAT_801fea0c)(0x200,0x898,&DAT_800c5158,in_a3,*(undefined4 *)(DAT_800cab14 + 0x98));
  if (iVar2 != 0) {
    DAT_801fec18 = DAT_801fea10;
    iVar2 = (*DAT_801fea10)(&DAT_800c5158);
    if ((iVar2 == 0) && (DAT_800c51ae == '\0')) {
      DAT_801fec18 = DAT_801fea14;
      uVar1 = (*DAT_801fea14)(DAT_800c5158,DAT_800c5160);
      *(undefined2 *)(DAT_800cab14 + 0x74) = uVar1;
      *(undefined2 *)(DAT_800cab14 + 0x84) = 5;
      *(undefined1 *)(DAT_800cab14 + 0x87) = 0;
      Zombie_Sub03();
      return;
    }
  }
  if (*(char *)(DAT_800cab14 + 0x85) == '\0') {
    Zombie_Sub02();
  }
  Zombie_Sub01();
  return;
}

// Zombie_RandomChase @ 80106f30
/* [function] Behaviour: random / wander chase. */

void Zombie_RandomChase(void)

{
  undefined2 uVar1;
  int iVar2;
  undefined4 in_a3;
  
  if ((((*(byte *)(DAT_800cab14 + 0x17e) & 4) == 0) &&
      (((int)*(char *)(DAT_800cab14 + 0x17c) & 0x80U) == 0)) &&
     ((*(byte *)(DAT_800cab14 + 0xdc) & 8) == 0)) {
    DAT_801fec18 = DAT_801fea0c;
    iVar2 = (*DAT_801fea0c)(700,0x5dc,&DAT_800c5158,in_a3,*(undefined4 *)(DAT_800cab14 + 0x98));
    if (iVar2 != 0) {
      DAT_801fec18 = DAT_801fea10;
      iVar2 = (*DAT_801fea10)(&DAT_800c5158);
      if ((iVar2 == 0) && (DAT_800c51ae == '\0')) {
        DAT_801fec18 = DAT_801fea14;
        uVar1 = (*DAT_801fea14)(DAT_800c5158,DAT_800c5160);
        *(undefined2 *)(DAT_800cab14 + 0x74) = uVar1;
        *(undefined2 *)(DAT_800cab14 + 0x84) = 5;
        *(undefined1 *)(DAT_800cab14 + 0x87) = 0;
        Zombie_Sub03();
        return;
      }
    }
  }
  if (*(char *)(DAT_800cab14 + 0x85) == '\0') {
    Zombie_Sub02();
  }
  Zombie_Sub00();
  return;
}

// Zombie_Damaged @ 801070f4
/* [function] State 2: hit reaction, poise and stagger bookkeeping. */

void Zombie_Damaged(void)

{
  undefined1 *puVar1;
  uint *puVar2;
  byte bVar3;
  uint uVar4;
  char cVar5;
  undefined1 auStack_30 [4];
  undefined1 auStack_2c [4];
  undefined1 auStack_28 [4];
  undefined1 auStack_24 [4];
  undefined1 auStack_20 [4];
  undefined1 auStack_1c [4];
  undefined1 auStack_18 [4];
  undefined4 uStack_14;
  
  puVar1 = auStack_30 + 3;
  uVar4 = (uint)puVar1 & 3;
  *(uint *)(puVar1 + -uVar4) =
       *(uint *)(puVar1 + -uVar4) & -1 << (uVar4 + 1) * 8 | DAT_80105400 >> (3 - uVar4) * 8;
  auStack_30 = (undefined1  [4])DAT_80105400;
  puVar1 = auStack_2c + 3;
  uVar4 = (uint)puVar1 & 3;
  *(uint *)(puVar1 + -uVar4) =
       *(uint *)(puVar1 + -uVar4) & -1 << (uVar4 + 1) * 8 | DAT_80105404 >> (3 - uVar4) * 8;
  auStack_2c = (undefined1  [4])DAT_80105404;
  puVar1 = auStack_28 + 3;
  uVar4 = (uint)puVar1 & 3;
  *(uint *)(puVar1 + -uVar4) =
       *(uint *)(puVar1 + -uVar4) & -1 << (uVar4 + 1) * 8 | DAT_80105408 >> (3 - uVar4) * 8;
  auStack_28 = (undefined1  [4])DAT_80105408;
  puVar1 = auStack_24 + 3;
  uVar4 = (uint)puVar1 & 3;
  *(uint *)(puVar1 + -uVar4) =
       *(uint *)(puVar1 + -uVar4) & -1 << (uVar4 + 1) * 8 | DAT_8010540c >> (3 - uVar4) * 8;
  auStack_24 = (undefined1  [4])DAT_8010540c;
  puVar1 = auStack_20 + 3;
  uVar4 = (uint)puVar1 & 3;
  *(uint *)(puVar1 + -uVar4) =
       *(uint *)(puVar1 + -uVar4) & -1 << (uVar4 + 1) * 8 | DAT_80105410 >> (3 - uVar4) * 8;
  auStack_20 = (undefined1  [4])DAT_80105410;
  puVar1 = auStack_1c + 3;
  uVar4 = (uint)puVar1 & 3;
  *(uint *)(puVar1 + -uVar4) =
       *(uint *)(puVar1 + -uVar4) & -1 << (uVar4 + 1) * 8 | DAT_80105414 >> (3 - uVar4) * 8;
  auStack_1c = (undefined1  [4])DAT_80105414;
  puVar1 = auStack_18 + 3;
  uVar4 = (uint)puVar1 & 3;
  *(uint *)(puVar1 + -uVar4) =
       *(uint *)(puVar1 + -uVar4) & -1 << (uVar4 + 1) * 8 | DAT_80105418 >> (3 - uVar4) * 8;
  auStack_18 = (undefined1  [4])DAT_80105418;
  uVar4 = (int)&uStack_14 + 3U & 3;
  puVar2 = (uint *)(((int)&uStack_14 + 3U) - uVar4);
  *puVar2 = *puVar2 & -1 << (uVar4 + 1) * 8 | DAT_8010541c >> (3 - uVar4) * 8;
  uStack_14 = DAT_8010541c;
  if (*(char *)(DAT_800cab14 + 0x85) == '\0') {
    bVar3 = *(byte *)(DAT_800cab14 + 2) & 0xf;
    if ((*(byte *)(DAT_800cab14 + 0x17e) & 4) != 0) {
      *(undefined4 *)(DAT_800cab14 + 0x84) = *(undefined4 *)(DAT_800cab14 + 0x184);
      *(undefined1 *)(DAT_800cab14 + 0x8a) = 0;
      return;
    }
    if (((int)*(char *)(DAT_800cab14 + 0x17c) & 0x80U) != 0) {
      *(undefined4 *)(DAT_800cab14 + 0x84) = 0x3070101;
      *(undefined1 *)(DAT_800cab14 + 0x8c) = 0;
      *(undefined1 *)(DAT_800cab14 + 0x8a) = 1;
      if ((*(byte *)(DAT_800cab14 + 0x17e) & 1) != 0) {
        return;
      }
      DAT_801fec18 = DAT_801feb2c;
      (*DAT_801feb2c)(9,0);
      return;
    }
    if ((((*(byte *)(DAT_800cab14 + 0x8a) & 0x78) == 8) &&
        (cVar5 = *(char *)(DAT_800cab14 + 0x17c) + '\x01', *(char *)(DAT_800cab14 + 0x17c) = cVar5,
        *(char *)(DAT_800cab14 + 0x17d) <= cVar5)) && ((*(byte *)(DAT_800cab14 + 2) & 2) == 0)) {
      *(undefined1 *)(DAT_800cab14 + 0x17c) = 0x80;
      *(undefined1 *)(DAT_800cab14 + 0x17d) = auStack_30[DAT_800c867a & 0x1f];
    }
    if ((((*(byte *)(DAT_800cab14 + 0x8a) & 0x78) == 0x10) &&
        (*(char *)(DAT_800cab14 + 0x87) == '\0')) &&
       ((cVar5 = *(char *)(DAT_800cab14 + 0x188) + -1, *(char *)(DAT_800cab14 + 0x188) = cVar5,
        cVar5 == '\0' && ((*(byte *)(DAT_800cab14 + 2) & 2) == 0)))) {
      *(undefined1 *)(DAT_800cab14 + 0x17c) = 0x80;
    }
    *(undefined1 *)(DAT_800cab14 + 0x86) =
         *(undefined1 *)
          ((int)&PTR_Zombie_FastBurst_80133654 +
          ((*(byte *)(DAT_800cab14 + 2) & 2) >> 1) * 6 + (*(byte *)(DAT_800cab14 + 0x8a) & 7) + 3);
    if (((*(byte *)(DAT_800cab14 + 0x8a) & 7) - 1 & 2) != 0) {
      DAT_801fec18 = DAT_801fea1c;
      uVar4 = (*DAT_801fea1c)(&DAT_800c5158,0x400);
      *(byte *)(DAT_800cab14 + 0x86) = *(char *)(DAT_800cab14 + 0x86) + ((byte)(uVar4 >> 10) & 1);
    }
    if (((bVar3 == 7) || (bVar3 == 5)) &&
       (*(undefined1 *)(DAT_800cab14 + 0x86) = 7, *(char *)(DAT_800cab14 + 0xbd) == '\r')) {
      *(undefined1 *)(DAT_800cab14 + 0x87) = 1;
    }
    *(undefined1 *)(DAT_800cab14 + 0x85) = 1;
  }
  (*(code *)(&PTR_Zombie_PushAndStagger_80133664)[*(byte *)(DAT_800cab14 + 0x86)])();
  return;
}

// Zombie_Die @ 801076dc
/* [function] State 3: death sequence and corpse hand-off. */

void Zombie_Die(void)

{
  byte bVar1;
  int iVar2;
  
  if (*(char *)(DAT_800cab14 + 0x85) == '\0') {
    *(undefined1 *)(DAT_800cab14 + 0x85) = 1;
    *(undefined1 *)(DAT_800cab14 + 0x86) = 0;
    if ((((*(byte *)(DAT_800cab14 + 2) & 2) != 0) ||
        (((int)*(char *)(DAT_800cab14 + 0x17c) & 0x80U) != 0)) ||
       (*(char *)(DAT_800cab14 + 2) == '\x05')) {
      *(undefined1 *)(DAT_800cab14 + 0x86) = 2;
    }
    if ((*(byte *)(DAT_800cab14 + 0x8a) & 7) == 4) {
      DAT_801fec18 = DAT_801fea1c;
      iVar2 = (*DAT_801fea1c)(&DAT_800c5158,0x400);
      if (iVar2 == 0) {
        *(undefined1 *)(DAT_800cab14 + 0x86) = 1;
      }
    }
    if (((*(char *)(DAT_800cab14 + 0x86) == '\x01') &&
        ((*(byte *)(*(int *)(DAT_800cab14 + 0x98) + 0xf8) & 0x40) != 0)) &&
       ((DAT_800c867a & 1) != 0)) {
      *(undefined1 *)(DAT_800cab14 + 0x86) = 3;
    }
    *(byte *)(DAT_800cab14 + 0x17e) = *(byte *)(DAT_800cab14 + 0x17e) & 0xfb;
    DAT_801fec18 = DAT_801feb38;
    (*DAT_801feb38)(&DAT_800c86bc,*(undefined1 *)(DAT_800cab14 + 0x163));
  }
  bVar1 = *(byte *)(DAT_800cab14 + 0x86);
  if (bVar1 == 1) {
    *(undefined1 *)(DAT_800cab14 + 0xbd) = 10;
    *(undefined2 *)(DAT_800cab14 + 0xc2) = 0x14;
    if ((*(char *)(DAT_800cab14 + 0xbe) == '\x12') && (*(char *)(DAT_800cab14 + 0xbf) == '\x01')) {
      DAT_801fec18 = DAT_801feb2c;
      (*DAT_801feb2c)(0,0);
    }
    if (*(byte *)(DAT_800cab14 + 0xbe) < 5) {
      *(short *)(DAT_800cab14 + 0xc2) = *(short *)(DAT_800cab14 + 0xc2) + 0x5a;
    }
    Zombie_Sub07();
    DAT_801fec18 = DAT_801fea20;
    (*DAT_801fea20)(0x800);
  }
  else if (bVar1 < 2) {
    if (bVar1 == 0) {
      *(undefined1 *)(DAT_800cab14 + 0xbd) = 8;
      *(undefined2 *)(DAT_800cab14 + 0xc2) = 0x14;
      if (*(char *)(DAT_800cab14 + 0xbf) == '\x01') {
        if (*(char *)(DAT_800cab14 + 0xbe) == '\b') {
          DAT_801fec18 = DAT_801feb2c;
          (*DAT_801feb2c)(1,0);
        }
        if (*(char *)(DAT_800cab14 + 0xbe) == '\x1a') {
          DAT_801fec18 = DAT_801feb2c;
          (*DAT_801feb2c)(0,0);
        }
      }
      Zombie_Sub07();
      DAT_801fec18 = DAT_801fea20;
      (*DAT_801fea20)(0);
    }
  }
  else if (bVar1 == 2) {
    *(undefined1 *)(DAT_800cab14 + 0xbd) = 0x10;
    Zombie_Sub07();
  }
  else if (bVar1 == 3) {
    Zombie_Sub06();
  }
  return;
}

// Zombie_NoAction @ 80107b64
/* [function] State 4: bare RET placeholder. */

void Zombie_NoAction(void)

{
  return;
}

// Zombie_Attack @ 80107b84
/* [function] State 5: bite / grab attack. */

void Zombie_Attack(void)

{
  Zombie_Sub03();
  return;
}

// Zombie_Sub00 @ 80107bb4
/* [function] Leaf sub-handler called only from Zombie code (Zombie_ChasePlayer,
   Zombie_RandomChase); role not yet confirmed. */

void Zombie_Sub00(void)

{
  (*(code *)(&PTR_Zombie_SlowWalk_80133684)[*(byte *)(DAT_800cab14 + 0x86)])();
  return;
}

// Zombie_Sub01 @ 80107c20
/* [function] Leaf sub-handler called only from Zombie code (Zombie_PushedBack); role not yet
   confirmed. */

void Zombie_Sub01(void)

{
  if (*(char *)(DAT_800cab14 + 0x86) == '\0') {
    Zombie_Sub04();
  }
  else {
    Zombie_Sub05();
  }
  return;
}

// Zombie_Sub02 @ 80107c7c
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [function] Leaf sub-handler called only from Zombie code (Zombie_ChasePlayer, Zombie_PushedBack,
   Zombie_RandomChase); role not yet confirmed. */

void Zombie_Sub02(void)

{
  int iVar1;
  
  if (*(short *)(DAT_800cab14 + 0x172) != 0) {
    DAT_801fec18 = DAT_801feb54;
    (*DAT_801feb54)(DAT_800c5158,DAT_800c5160,DAT_800cab14 + 0x166,DAT_800cab14 + 0x168);
  }
  _DAT_1f800000 = DAT_800c5158 - *(int *)(DAT_800cab14 + 0x34);
  if (_DAT_1f800000 < 0) {
    _DAT_1f800000 = -_DAT_1f800000;
  }
  iVar1 = DAT_800c5160 - *(int *)(DAT_800cab14 + 0x3c);
  if (iVar1 < 0) {
    iVar1 = -iVar1;
  }
  _DAT_1f800000 = _DAT_1f800000 + iVar1;
  (*(code *)(&PTR_Zombie_MoveWalk1_801336a4)[*(byte *)(DAT_800cab14 + 2) & 0xf])();
  return;
}

// Zombie_MoveWalk1 @ 80107dbc
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [function] Zombie dispatch slot 40 (transferred from the STAGE1 Zombie block layout). */

void Zombie_MoveWalk1(void)

{
  int iVar1;
  char cVar2;
  
  DAT_1f8003d0 = (int)*(short *)(DAT_800cab14 + 0x166);
  DAT_1f8003d8 = (int)*(short *)(DAT_800cab14 + 0x168);
  DAT_1f8003d4 = 0;
  DAT_1f80001c = 6;
  DAT_1f800010 = (uint)*(byte *)(DAT_800cab14 + 0x86);
  if (*(short *)(DAT_800cab14 + 0x172) == 0) {
    DAT_801fec18 = DAT_801fea28;
    DAT_1f800014 = (*DAT_801fea28)();
    if ((int)DAT_1f800014 >> 1 == 0) {
      *(ushort *)(DAT_800cab14 + 0x172) = *(ushort *)(DAT_800cab14 + 0x172) & 0xfffe;
      *(ushort *)(DAT_800cab14 + 0x172) =
           *(ushort *)(DAT_800cab14 + 0x172) | (ushort)DAT_1f800014 & 1;
    }
  }
  if (((int)*(char *)(DAT_800cab14 + 0x17c) & 0x80U) == 0) {
    if ((*(char *)(DAT_800cab14 + 0x86) != '\0') && (*(char *)(DAT_800cab14 + 0x86) != '\x01')) {
      DAT_1f80001c = 7;
      DAT_801fec18 = DAT_801feb70;
      (*DAT_801feb70)(*(undefined2 *)(DAT_800cab14 + 0x17a),DAT_800cab14 + 0x16d,
                      DAT_800cab14 + 0x179,*(undefined1 *)(DAT_800cab14 + 0x181),0x3c);
    }
    if (_DAT_1f800000 < 3000) {
      DAT_801fec18 = DAT_801fea1c;
      iVar1 = (*DAT_801fea1c)(&DAT_800c5158,0x400);
      if (iVar1 != 0) {
        *(undefined1 *)(DAT_800cab14 + 0x85) = 1;
        *(undefined2 *)(DAT_800cab14 + 0x86) = 3;
        return;
      }
    }
    if ((*(short *)(DAT_800cab14 + 0x172) != 0) && (DAT_800c51ae == 0)) {
      if (DAT_1f800010 != 2) {
        *(undefined1 *)(DAT_800cab14 + 0x87) = 0;
        *(undefined1 *)(DAT_800cab14 + 0x8c) = 3;
      }
      *(undefined1 *)(DAT_800cab14 + 0x86) = 2;
      *(undefined1 *)(DAT_800cab14 + 0x85) = 0;
    }
    if (((DAT_800c51ae & 0x80) != 0) &&
       (cVar2 = *(char *)(DAT_800cab14 + 0x189) + -1, *(char *)(DAT_800cab14 + 0x189) = cVar2,
       cVar2 == '\0')) {
      if ((DAT_1f800014 & 1) != 0) {
        if (DAT_1f800018 != 2) {
          *(undefined1 *)(DAT_800cab14 + 0x87) = 0;
          *(undefined1 *)(DAT_800cab14 + 0x8c) = 3;
        }
        *(undefined1 *)(DAT_800cab14 + 0x86) = 2;
        *(undefined1 *)(DAT_800cab14 + 0x85) = 0;
      }
      if (_DAT_1f800000 < 0x4b0) {
        DAT_801fec18 = DAT_801fea1c;
        iVar1 = (*DAT_801fea1c)(&DAT_800c5158,0x2c8);
        if (iVar1 == 0) {
          *(undefined1 *)(DAT_800cab14 + 0x85) = 1;
          *(undefined2 *)(DAT_800cab14 + 0x86) = 4;
        }
      }
    }
  }
  else {
    *(undefined4 *)(DAT_800cab14 + 0x84) = 0x70101;
  }
  return;
}

// Zombie_CheckPlayerDistance @ 80108290
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [function] Zombie dispatch slot 48 (transferred from the STAGE1 Zombie block layout). */

void Zombie_CheckPlayerDistance(void)

{
  short sVar1;
  uint uVar2;
  
  *(short *)(DAT_800cab14 + 0xc4) = *(short *)(DAT_800cab14 + 0xc4) + 1;
  DAT_1f8003d0 = (int)*(short *)(DAT_800cab14 + 0x166);
  DAT_1f8003d8 = (int)*(short *)(DAT_800cab14 + 0x168);
  DAT_1f8003d4 = 0;
  DAT_801fec18 = DAT_801fea1c;
  sVar1 = (*DAT_801fea1c)(&DAT_1f8003d0,4);
  *(short *)(DAT_800cab14 + 0x74) = *(short *)(DAT_800cab14 + 0x74) + sVar1;
  DAT_801fec18 = DAT_801fea28;
  uVar2 = (*DAT_801fea28)();
  if (((uVar2 & 1) == 0) || (8999 < _DAT_1f800000)) {
    if (((*(char *)(DAT_800cab14 + 0x86) != '\0') || (_DAT_1f800000 < 3000)) &&
       (*(char *)(DAT_800cab14 + 2) = *(char *)(DAT_800cab14 + 2) + -1,
       *(char *)(DAT_800cab14 + 2) == '\a')) {
      *(undefined1 *)(DAT_800cab14 + 2) = 4;
    }
  }
  else {
    *(char *)(DAT_800cab14 + 2) = *(char *)(DAT_800cab14 + 2) + -1;
    if (*(char *)(DAT_800cab14 + 2) == '\a') {
      *(undefined1 *)(DAT_800cab14 + 2) = 4;
    }
  }
  return;
}

// Zombie_MoveSlowWalkAlt @ 801084a4
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [function] Zombie dispatch slot 42 (transferred from the STAGE1 Zombie block layout). */

void Zombie_MoveSlowWalkAlt(void)

{
  int iVar1;
  int iVar2;
  
  iVar1 = (int)*(short *)(DAT_800cab14 + 0x166) - *(int *)(DAT_800cab14 + 0x34);
  if (iVar1 < 0) {
    iVar1 = -iVar1;
  }
  iVar2 = (int)*(short *)(DAT_800cab14 + 0x168) - *(int *)(DAT_800cab14 + 0x3c);
  if (iVar2 < 0) {
    iVar2 = -iVar2;
  }
  DAT_1f800008 = iVar1 + iVar2;
  _DAT_1f800004 = (uint)*(byte *)(DAT_800cab14 + 0x86);
  if (*(short *)(DAT_800cab14 + 0x172) == 0) {
    DAT_801fec18 = DAT_801fea28;
    DAT_1f800014 = (*DAT_801fea28)();
    if (DAT_1f800014 >> 1 == 0) {
      *(ushort *)(DAT_800cab14 + 0x172) = *(ushort *)(DAT_800cab14 + 0x172) & 0xfffe;
      *(ushort *)(DAT_800cab14 + 0x172) =
           *(ushort *)(DAT_800cab14 + 0x172) | (ushort)DAT_1f800014 & 1;
    }
  }
  else {
    if (_DAT_1f800004 != 1) {
      *(undefined1 *)(DAT_800cab14 + 0x87) = 0;
      *(undefined1 *)(DAT_800cab14 + 0x8c) = 3;
    }
    *(undefined1 *)(DAT_800cab14 + 0x86) = 1;
    *(undefined1 *)(DAT_800cab14 + 0x85) = 0;
  }
  return;
}

// Zombie_MoveIdling @ 80108690
/* [function] Zombie dispatch slot 50 (transferred from the STAGE1 Zombie block layout). */

void Zombie_MoveIdling(void)

{
  if (*(char *)(DAT_800cab14 + 0x86) != '\0') {
    *(undefined2 *)(DAT_800cab14 + 0x86) = 0;
  }
  DAT_801fec18 = DAT_801fea28;
  (*DAT_801fea28)();
  return;
}

// Zombie_MoveWalk2 @ 80108704
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [function] Zombie dispatch slot 44 (transferred from the STAGE1 Zombie block layout). */

void Zombie_MoveWalk2(void)

{
  int iVar1;
  char cVar2;
  
  DAT_1f8003d0 = (int)*(short *)(DAT_800cab14 + 0x166);
  DAT_1f8003d8 = (int)*(short *)(DAT_800cab14 + 0x168);
  DAT_1f8003d4 = 0;
  DAT_1f80001c = 6;
  DAT_1f800018 = (uint)*(byte *)(DAT_800cab14 + 0x86);
  if (*(short *)(DAT_800cab14 + 0x172) == 0) {
    DAT_801fec18 = DAT_801fea28;
    DAT_1f800014 = (*DAT_801fea28)();
    if ((int)DAT_1f800014 >> 1 == 0) {
      *(ushort *)(DAT_800cab14 + 0x172) = *(ushort *)(DAT_800cab14 + 0x172) & 0xfffe;
      *(ushort *)(DAT_800cab14 + 0x172) =
           *(ushort *)(DAT_800cab14 + 0x172) | (ushort)DAT_1f800014 & 1;
    }
  }
  if ((*(char *)(DAT_800cab14 + 0x86) != '\0') && (*(char *)(DAT_800cab14 + 0x86) != '\x01')) {
    DAT_1f80001c = 7;
    DAT_801fec18 = DAT_801feb70;
    (*DAT_801feb70)(*(undefined2 *)(DAT_800cab14 + 0x17a),DAT_800cab14 + 0x16d,DAT_800cab14 + 0x179,
                    *(undefined1 *)(DAT_800cab14 + 0x181),0x3c);
  }
  if (((int)*(char *)(DAT_800cab14 + 0x17c) & 0x80U) == 0) {
    if (_DAT_1f800000 < 3000) {
      DAT_801fec18 = DAT_801fea1c;
      iVar1 = (*DAT_801fea1c)(&DAT_800c5158,0x400);
      if (iVar1 != 0) {
        *(undefined1 *)(DAT_800cab14 + 0x85) = 1;
        *(undefined2 *)(DAT_800cab14 + 0x86) = 3;
        return;
      }
    }
    if (((*(byte *)(DAT_800cab14 + 0xdc) & 8) != 0) && (_DAT_1f800000 < 2000)) {
      DAT_801fec18 = DAT_801fea1c;
      iVar1 = (*DAT_801fea1c)(&DAT_800c5158,0x200);
      if (iVar1 == 0) {
        *(undefined1 *)(DAT_800cab14 + 0x85) = 1;
        *(undefined2 *)(DAT_800cab14 + 0x86) = 6;
        if (DAT_800c51ae == 0) {
          return;
        }
        *(undefined1 *)(DAT_800cab14 + 0x87) = 2;
        return;
      }
    }
    if ((*(short *)(DAT_800cab14 + 0x172) != 0) && (DAT_800c51ae == 0)) {
      if (DAT_1f800018 != 2) {
        *(undefined1 *)(DAT_800cab14 + 0x87) = 0;
        *(undefined1 *)(DAT_800cab14 + 0x8c) = 3;
      }
      *(undefined1 *)(DAT_800cab14 + 0x86) = 2;
      *(undefined1 *)(DAT_800cab14 + 0x85) = 0;
    }
    if (((DAT_800c51ae & 0x80) != 0) &&
       (cVar2 = *(char *)(DAT_800cab14 + 0x189) + -1, *(char *)(DAT_800cab14 + 0x189) = cVar2,
       cVar2 == '\0')) {
      if ((DAT_1f800014 & 1) != 0) {
        if (DAT_1f800018 != 2) {
          *(undefined1 *)(DAT_800cab14 + 0x87) = 0;
          *(undefined1 *)(DAT_800cab14 + 0x8c) = 3;
        }
        *(undefined1 *)(DAT_800cab14 + 0x86) = 2;
        *(undefined1 *)(DAT_800cab14 + 0x85) = 0;
      }
      if (((*(byte *)(DAT_800cab14 + 0xdc) & 8) == 0) && (_DAT_1f800000 < 0x4b0)) {
        DAT_801fec18 = DAT_801fea1c;
        iVar1 = (*DAT_801fea1c)(&DAT_800c5158,0x2c8);
        if (iVar1 == 0) {
          *(undefined1 *)(DAT_800cab14 + 0x85) = 1;
          *(undefined2 *)(DAT_800cab14 + 0x86) = 4;
        }
      }
    }
  }
  else {
    *(undefined4 *)(DAT_800cab14 + 0x84) = 0x70101;
  }
  return;
}

// Zombie_SlowWalk @ 80108cbc
/* [function] Action: slow walk. */

void Zombie_SlowWalk(void)

{
  short sVar1;
  
  switch(*(undefined1 *)(DAT_800cab14 + 0x87)) {
  case 0:
    *(undefined1 *)(DAT_800cab14 + 0x87) = 1;
    *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbd) = 0;
    *(ushort *)(DAT_800cab14 + 0xc4) = (DAT_800c867a & 0x7f) + 0x32;
    *(undefined1 *)(DAT_800cab14 + 0x8c) = 3;
  case 1:
    DAT_801fec18 = DAT_801fe9e4;
    (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),
                    0x400);
    sVar1 = *(short *)(DAT_800cab14 + 0xc4) + -1;
    *(short *)(DAT_800cab14 + 0xc4) = sVar1;
    if (sVar1 == 0) {
      *(undefined2 *)(DAT_800cab14 + 0x86) = 1;
    }
    break;
  case 2:
    *(undefined1 *)(DAT_800cab14 + 0x87) = 3;
    *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbd) = 0;
    *(undefined1 *)(DAT_800cab14 + 0x8c) = 3;
    *(ushort *)(DAT_800cab14 + 0xc4) = (DAT_800c867a & 0xf) + 8;
  case 3:
    DAT_801fec18 = DAT_801fe9e4;
    (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),
                    0x400);
    sVar1 = *(short *)(DAT_800cab14 + 0xc4);
    *(short *)(DAT_800cab14 + 0xc4) = sVar1 + -1;
    if (sVar1 == 0) {
      *(undefined1 *)(DAT_800cab14 + 0x87) = 4;
      *(ushort *)(DAT_800cab14 + 0xc4) = (DAT_800c867a & 0xf) + 8;
    }
    *(short *)(DAT_800cab14 + 0x74) = *(short *)(DAT_800cab14 + 0x74) + 0xc;
    break;
  case 4:
    DAT_801fec18 = DAT_801fe9e4;
    (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),
                    0x400);
    sVar1 = *(short *)(DAT_800cab14 + 0xc4);
    *(short *)(DAT_800cab14 + 0xc4) = sVar1 + -1;
    if (sVar1 == 0) {
      *(undefined1 *)(DAT_800cab14 + 0x87) = 5;
      *(ushort *)(DAT_800cab14 + 0xc4) = (DAT_800c867a & 0xf) + 4;
    }
    *(short *)(DAT_800cab14 + 0x74) = *(short *)(DAT_800cab14 + 0x74) + -0x18;
    break;
  case 5:
    DAT_801fec18 = DAT_801fe9e4;
    (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),
                    0x400);
    sVar1 = *(short *)(DAT_800cab14 + 0xc4);
    *(short *)(DAT_800cab14 + 0xc4) = sVar1 + -1;
    if (sVar1 == 0) {
      *(undefined1 *)(DAT_800cab14 + 0x87) = 6;
      *(ushort *)(DAT_800cab14 + 0xc4) = (DAT_800c867a & 0xf) + 8;
    }
    *(short *)(DAT_800cab14 + 0x74) = *(short *)(DAT_800cab14 + 0x74) + -0x20;
    break;
  case 6:
    DAT_801fec18 = DAT_801fe9e4;
    (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),
                    0x400);
    sVar1 = *(short *)(DAT_800cab14 + 0xc4);
    *(short *)(DAT_800cab14 + 0xc4) = sVar1 + -1;
    if (sVar1 == 0) {
      *(undefined1 *)(DAT_800cab14 + 0x87) = 7;
      *(ushort *)(DAT_800cab14 + 0xc4) = (DAT_800c867a & 0xf) + 4;
    }
    *(short *)(DAT_800cab14 + 0x74) = *(short *)(DAT_800cab14 + 0x74) + 0x18;
    break;
  case 7:
    *(undefined2 *)(DAT_800cab14 + 0x86) = 0;
  }
  return;
}

// caseD_0 @ 80108d10
void switchD_80108d08::caseD_0(void)

{
  short sVar1;
  
  *(undefined1 *)(DAT_800cab14 + 0x87) = 1;
  *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
  *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
  *(undefined1 *)(DAT_800cab14 + 0xbd) = 0;
  *(ushort *)(DAT_800cab14 + 0xc4) = (DAT_800c867a & 0x7f) + 0x32;
  *(undefined1 *)(DAT_800cab14 + 0x8c) = 3;
  DAT_801fec18 = DAT_801fe9e4;
  (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),0x400)
  ;
  sVar1 = *(short *)(DAT_800cab14 + 0xc4) + -1;
  *(short *)(DAT_800cab14 + 0xc4) = sVar1;
  if (sVar1 == 0) {
    *(undefined2 *)(DAT_800cab14 + 0x86) = 1;
  }
  return;
}

// caseD_1 @ 80108d84
void switchD_80108d08::caseD_1(void)

{
  short sVar1;
  
  DAT_801fec18 = DAT_801fe9e4;
  (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),0x400)
  ;
  sVar1 = *(short *)(DAT_800cab14 + 0xc4) + -1;
  *(short *)(DAT_800cab14 + 0xc4) = sVar1;
  if (sVar1 == 0) {
    *(undefined2 *)(DAT_800cab14 + 0x86) = 1;
  }
  return;
}

// caseD_2 @ 80108e20
void switchD_80108d08::caseD_2(void)

{
  short sVar1;
  
  *(undefined1 *)(DAT_800cab14 + 0x87) = 3;
  *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
  *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
  *(undefined1 *)(DAT_800cab14 + 0xbd) = 0;
  *(undefined1 *)(DAT_800cab14 + 0x8c) = 3;
  *(ushort *)(DAT_800cab14 + 0xc4) = (DAT_800c867a & 0xf) + 8;
  DAT_801fec18 = DAT_801fe9e4;
  (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),0x400)
  ;
  sVar1 = *(short *)(DAT_800cab14 + 0xc4);
  *(short *)(DAT_800cab14 + 0xc4) = sVar1 + -1;
  if (sVar1 == 0) {
    *(undefined1 *)(DAT_800cab14 + 0x87) = 4;
    *(ushort *)(DAT_800cab14 + 0xc4) = (DAT_800c867a & 0xf) + 8;
  }
  *(short *)(DAT_800cab14 + 0x74) = *(short *)(DAT_800cab14 + 0x74) + 0xc;
  return;
}

// caseD_3 @ 80108e94
void switchD_80108d08::caseD_3(void)

{
  short sVar1;
  
  DAT_801fec18 = DAT_801fe9e4;
  (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),0x400)
  ;
  sVar1 = *(short *)(DAT_800cab14 + 0xc4);
  *(short *)(DAT_800cab14 + 0xc4) = sVar1 + -1;
  if (sVar1 == 0) {
    *(undefined1 *)(DAT_800cab14 + 0x87) = 4;
    *(ushort *)(DAT_800cab14 + 0xc4) = (DAT_800c867a & 0xf) + 8;
  }
  *(short *)(DAT_800cab14 + 0x74) = *(short *)(DAT_800cab14 + 0x74) + 0xc;
  return;
}

// caseD_4 @ 80108f58
void switchD_80108d08::caseD_4(void)

{
  short sVar1;
  
  DAT_801fec18 = DAT_801fe9e4;
  (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),0x400)
  ;
  sVar1 = *(short *)(DAT_800cab14 + 0xc4);
  *(short *)(DAT_800cab14 + 0xc4) = sVar1 + -1;
  if (sVar1 == 0) {
    *(undefined1 *)(DAT_800cab14 + 0x87) = 5;
    *(ushort *)(DAT_800cab14 + 0xc4) = (DAT_800c867a & 0xf) + 4;
  }
  *(short *)(DAT_800cab14 + 0x74) = *(short *)(DAT_800cab14 + 0x74) + -0x18;
  return;
}

// caseD_5 @ 8010901c
void switchD_80108d08::caseD_5(void)

{
  short sVar1;
  
  DAT_801fec18 = DAT_801fe9e4;
  (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),0x400)
  ;
  sVar1 = *(short *)(DAT_800cab14 + 0xc4);
  *(short *)(DAT_800cab14 + 0xc4) = sVar1 + -1;
  if (sVar1 == 0) {
    *(undefined1 *)(DAT_800cab14 + 0x87) = 6;
    *(ushort *)(DAT_800cab14 + 0xc4) = (DAT_800c867a & 0xf) + 8;
  }
  *(short *)(DAT_800cab14 + 0x74) = *(short *)(DAT_800cab14 + 0x74) + -0x20;
  return;
}

// caseD_6 @ 801090e0
void switchD_80108d08::caseD_6(void)

{
  short sVar1;
  
  DAT_801fec18 = DAT_801fe9e4;
  (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),0x400)
  ;
  sVar1 = *(short *)(DAT_800cab14 + 0xc4);
  *(short *)(DAT_800cab14 + 0xc4) = sVar1 + -1;
  if (sVar1 == 0) {
    *(undefined1 *)(DAT_800cab14 + 0x87) = 7;
    *(ushort *)(DAT_800cab14 + 0xc4) = (DAT_800c867a & 0xf) + 4;
  }
  *(short *)(DAT_800cab14 + 0x74) = *(short *)(DAT_800cab14 + 0x74) + 0x18;
  return;
}

// caseD_7 @ 801091a4
void switchD_80108d08::caseD_7(void)

{
  *(undefined2 *)(DAT_800cab14 + 0x86) = 0;
  return;
}

// Zombie_ChaseWalk @ 801091d4
/* [function] Action: chase walk. */

void Zombie_ChaseWalk(void)

{
  short sVar1;
  
  if (*(char *)(DAT_800cab14 + 0x87) == '\0') {
    *(undefined2 *)(DAT_800cab14 + 0xc2) = 0x14;
    *(undefined1 *)(DAT_800cab14 + 0x87) = 1;
    *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbd) = 1;
    *(undefined1 *)(DAT_800cab14 + 0x8c) = 3;
    *(ushort *)(DAT_800cab14 + 0xc4) = (DAT_800c867a & 0x7f) + 300;
    DAT_1f8003e0 = *DAT_801fec10;
    DAT_1f8003e4 = DAT_801fec10[1];
    DAT_1f8003e8 = DAT_801fec10[2];
    DAT_1f8003ec = DAT_801fec10[3];
    DAT_1f8003f0 = DAT_801fec10[4];
    DAT_1f8003f4 = DAT_801fec10[5];
    DAT_1f8003f8 = DAT_801fec10[6];
    DAT_1f8003fc = DAT_801fec10[7];
    DAT_1f8003c8 = 5000;
    DAT_1f8003cc = 0;
    DAT_1f8003ca = 0;
    DAT_801fec18 = DAT_801feab8;
    (*DAT_801feab8)(*(short *)(DAT_800cab14 + 0x74) + 8,&DAT_1f8003e0);
    DAT_801fec18 = DAT_801feabc;
    (*DAT_801feabc)(&DAT_1f8003e0,&DAT_1f8003c8,&DAT_1f8003c8);
    *(short *)(DAT_800cab14 + 0x166) = DAT_1f8003c8 + *(short *)(DAT_800cab14 + 0x34);
    *(short *)(DAT_800cab14 + 0x168) = DAT_1f8003cc + *(short *)(DAT_800cab14 + 0x3c);
  }
  if (*(char *)(DAT_800cab14 + 0xbf) == '\x01') {
    if (*(char *)(DAT_800cab14 + 0xbe) == '\r') {
      DAT_801fec18 = DAT_801feb2c;
      (*DAT_801feb2c)(1,0);
    }
    if (*(char *)(DAT_800cab14 + 0xbe) == '\x15') {
      DAT_801fec18 = DAT_801feb2c;
      (*DAT_801feb2c)(2,0);
    }
  }
  DAT_801fec18 = DAT_801fe9e4;
  (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),0x400)
  ;
  sVar1 = *(short *)(DAT_800cab14 + 0xc4) + -1;
  *(short *)(DAT_800cab14 + 0xc4) = sVar1;
  if (sVar1 == 0) {
    *(undefined2 *)(DAT_800cab14 + 0x86) = 0x200;
  }
  DAT_1f80001c = 7;
  DAT_801fec18 = DAT_801feb70;
  (*DAT_801feb70)(*(undefined2 *)(DAT_800cab14 + 0x17a),DAT_800cab14 + 0x16d,DAT_800cab14 + 0x179,
                  *(undefined1 *)(DAT_800cab14 + 0x181),0x3c);
  if (0xf < *(byte *)(DAT_800cab14 + 0xbe)) {
    DAT_801fec18 = DAT_801fea20;
    (*DAT_801fea20)(0);
  }
  return;
}

// Zombie_FastPlayerFacing @ 801095a8
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [function] Action: fast turn to face the player. */

void Zombie_FastPlayerFacing(void)

{
  char cVar1;
  short sVar2;
  int iVar3;
  
  switch(*(undefined1 *)(DAT_800cab14 + 0x87)) {
  case 0:
    *(undefined1 *)(DAT_800cab14 + 0x87) = 1;
    *(undefined2 *)(DAT_800cab14 + 0xc2) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbd) = 2;
    *(undefined1 *)(DAT_800cab14 + 0x8c) = 3;
  case 1:
    DAT_801fec18 = DAT_801fe9e4;
    cVar1 = (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),
                            *(undefined4 *)(DAT_800cab14 + 0x94),0x400);
    *(char *)(DAT_800cab14 + 0x87) = *(char *)(DAT_800cab14 + 0x87) + cVar1;
    break;
  case 2:
    *(ushort *)(DAT_800cab14 + 0xc2) = (ushort)*(byte *)(DAT_800cab14 + 0x180);
    *(undefined1 *)(DAT_800cab14 + 0x87) = 3;
    *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbd) = 3;
    *(undefined1 *)(DAT_800cab14 + 0x8c) = 3;
    *(ushort *)(DAT_800cab14 + 0xc4) = (DAT_800c867a & 0x7f) + 10;
    *(undefined2 *)(DAT_800cab14 + 0xe2) = 0;
  case 3:
    if (*(char *)(DAT_800cab14 + 0xbf) == '\x01') {
      if (*(char *)(DAT_800cab14 + 0xbe) == '\b') {
        DAT_801fec18 = DAT_801feb2c;
        (*DAT_801feb2c)(1,0);
      }
      if (*(char *)(DAT_800cab14 + 0xbe) == '\x1d') {
        DAT_801fec18 = DAT_801feb2c;
        (*DAT_801feb2c)(1,0);
      }
    }
    sVar2 = *(short *)(DAT_800cab14 + 0xc4);
    *(short *)(DAT_800cab14 + 0xc4) = sVar2 + -1;
    if (sVar2 == 0) {
      *(ushort *)(DAT_800cab14 + 0xe2) = (DAT_800c867a & 0xf) + 0x14;
      *(ushort *)(DAT_800cab14 + 0xc4) = *(short *)(DAT_800cab14 + 0xe2) + (DAT_800c867a & 0x7f);
    }
    DAT_801fec18 = DAT_801fe9e4;
    (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),
                    0x400);
    if (*(char *)(DAT_800cab14 + 0x16b) != '\0') {
      DAT_801fec18 = DAT_801fe9e4;
      (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),
                      0x400);
    }
    *(undefined2 *)(DAT_800cab14 + 0xc2) = 0x2d;
    if (0x2d < *(byte *)(DAT_800cab14 + 0x180)) {
      *(ushort *)(DAT_800cab14 + 0xc2) = (ushort)*(byte *)(DAT_800cab14 + 0x180);
    }
    if (*(short *)(DAT_800cab14 + 0xe2) != 0) {
      DAT_1f80001c = 7;
      DAT_801fec18 = DAT_801feb70;
      (*DAT_801feb70)(*(undefined2 *)(DAT_800cab14 + 0x17a),DAT_800cab14 + 0x16d,
                      DAT_800cab14 + 0x179,(uint)*(byte *)(DAT_800cab14 + 0x181) * -2,0x3c);
      *(undefined2 *)(DAT_800cab14 + 0xc2) = 10;
      *(short *)(DAT_800cab14 + 0xe2) = *(short *)(DAT_800cab14 + 0xe2) + -1;
    }
    _DAT_1f800000 = DAT_800c5158 - *(int *)(DAT_800cab14 + 0x34);
    if (_DAT_1f800000 < 0) {
      _DAT_1f800000 = -_DAT_1f800000;
    }
    iVar3 = DAT_800c5160 - *(int *)(DAT_800cab14 + 0x3c);
    if (iVar3 < 0) {
      iVar3 = -iVar3;
    }
    _DAT_1f800000 = _DAT_1f800000 + iVar3;
    if ((DAT_800c51ae != '\0') && (_DAT_1f800000 < 800)) {
      *(undefined1 *)(DAT_800cab14 + 0x85) = 1;
      *(char *)(DAT_800cab14 + 0x87) = *(char *)(DAT_800cab14 + 0x87) + '\x01';
      *(undefined2 *)(DAT_800cab14 + 0xc4) = 0x3c;
      *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
      *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
      *(undefined1 *)(DAT_800cab14 + 0xbd) = 0;
      *(undefined1 *)(DAT_800cab14 + 0x8c) = 3;
      *(undefined2 *)(DAT_800cab14 + 0xc2) = 0;
    }
    break;
  case 4:
    DAT_801fec18 = DAT_801fe9e4;
    (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),
                    0x400);
    if (*(char *)(DAT_800cab14 + 0x16b) != '\0') {
      DAT_801fec18 = DAT_801fe9e4;
      (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),
                      0x400);
    }
    sVar2 = *(short *)(DAT_800cab14 + 0xc4) + -1;
    *(short *)(DAT_800cab14 + 0xc4) = sVar2;
    if (sVar2 == 0) {
      *(undefined1 *)(DAT_800cab14 + 0x85) = 0;
      *(undefined1 *)(DAT_800cab14 + 0x87) = 0;
    }
  }
  DAT_801fec18 = DAT_801fea20;
  (*DAT_801fea20)(0);
  if (*(char *)(DAT_800cab14 + 0x16b) != '\0') {
    DAT_801fec18 = DAT_801fea20;
    (*DAT_801fea20)(0);
  }
  return;
}

// caseD_0 @ 801095fc
void switchD_801095f4::caseD_0(void)

{
  char cVar1;
  
  *(undefined1 *)(DAT_800cab14 + 0x87) = 1;
  *(undefined2 *)(DAT_800cab14 + 0xc2) = 0;
  *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
  *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
  *(undefined1 *)(DAT_800cab14 + 0xbd) = 2;
  *(undefined1 *)(DAT_800cab14 + 0x8c) = 3;
  DAT_801fec18 = DAT_801fe9e4;
  cVar1 = (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),
                          *(undefined4 *)(DAT_800cab14 + 0x94),0x400);
  *(char *)(DAT_800cab14 + 0x87) = *(char *)(DAT_800cab14 + 0x87) + cVar1;
  DAT_801fec18 = DAT_801fea20;
  (*DAT_801fea20)(0);
  if (*(char *)(DAT_800cab14 + 0x16b) != '\0') {
    DAT_801fec18 = DAT_801fea20;
    (*DAT_801fea20)(0);
  }
  return;
}

// caseD_1 @ 8010965c
void switchD_801095f4::caseD_1(void)

{
  char cVar1;
  
  DAT_801fec18 = DAT_801fe9e4;
  cVar1 = (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),
                          *(undefined4 *)(DAT_800cab14 + 0x94),0x400);
  *(char *)(DAT_800cab14 + 0x87) = *(char *)(DAT_800cab14 + 0x87) + cVar1;
  DAT_801fec18 = DAT_801fea20;
  (*DAT_801fea20)(0);
  if (*(char *)(DAT_800cab14 + 0x16b) != '\0') {
    DAT_801fec18 = DAT_801fea20;
    (*DAT_801fea20)(0);
  }
  return;
}

// caseD_2 @ 801096c4
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void switchD_801095f4::caseD_2(void)

{
  short sVar1;
  int iVar2;
  
  *(ushort *)(DAT_800cab14 + 0xc2) = (ushort)*(byte *)(DAT_800cab14 + 0x180);
  *(undefined1 *)(DAT_800cab14 + 0x87) = 3;
  *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
  *(undefined1 *)(DAT_800cab14 + 0xbd) = 3;
  *(undefined1 *)(DAT_800cab14 + 0x8c) = 3;
  *(ushort *)(DAT_800cab14 + 0xc4) = (DAT_800c867a & 0x7f) + 10;
  *(undefined2 *)(DAT_800cab14 + 0xe2) = 0;
  if (*(char *)(DAT_800cab14 + 0xbf) == '\x01') {
    if (*(char *)(DAT_800cab14 + 0xbe) == '\b') {
      DAT_801fec18 = DAT_801feb2c;
      (*DAT_801feb2c)(1,0);
    }
    if (*(char *)(DAT_800cab14 + 0xbe) == '\x1d') {
      DAT_801fec18 = DAT_801feb2c;
      (*DAT_801feb2c)(1,0);
    }
  }
  sVar1 = *(short *)(DAT_800cab14 + 0xc4);
  *(short *)(DAT_800cab14 + 0xc4) = sVar1 + -1;
  if (sVar1 == 0) {
    *(ushort *)(DAT_800cab14 + 0xe2) = (DAT_800c867a & 0xf) + 0x14;
    *(ushort *)(DAT_800cab14 + 0xc4) = *(short *)(DAT_800cab14 + 0xe2) + (DAT_800c867a & 0x7f);
  }
  DAT_801fec18 = DAT_801fe9e4;
  (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),0x400)
  ;
  if (*(char *)(DAT_800cab14 + 0x16b) != '\0') {
    DAT_801fec18 = DAT_801fe9e4;
    (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),
                    0x400);
  }
  *(undefined2 *)(DAT_800cab14 + 0xc2) = 0x2d;
  if (0x2d < *(byte *)(DAT_800cab14 + 0x180)) {
    *(ushort *)(DAT_800cab14 + 0xc2) = (ushort)*(byte *)(DAT_800cab14 + 0x180);
  }
  if (*(short *)(DAT_800cab14 + 0xe2) != 0) {
    DAT_1f80001c = 7;
    DAT_801fec18 = DAT_801feb70;
    (*DAT_801feb70)(*(undefined2 *)(DAT_800cab14 + 0x17a),DAT_800cab14 + 0x16d,DAT_800cab14 + 0x179,
                    (uint)*(byte *)(DAT_800cab14 + 0x181) * -2);
    *(undefined2 *)(DAT_800cab14 + 0xc2) = 10;
    *(short *)(DAT_800cab14 + 0xe2) = *(short *)(DAT_800cab14 + 0xe2) + -1;
  }
  _DAT_1f800000 = DAT_800c5158 - *(int *)(DAT_800cab14 + 0x34);
  if (_DAT_1f800000 < 0) {
    _DAT_1f800000 = -_DAT_1f800000;
  }
  iVar2 = DAT_800c5160 - *(int *)(DAT_800cab14 + 0x3c);
  if (iVar2 < 0) {
    iVar2 = -iVar2;
  }
  _DAT_1f800000 = _DAT_1f800000 + iVar2;
  if ((DAT_800c51ae != '\0') && (_DAT_1f800000 < 800)) {
    *(undefined1 *)(DAT_800cab14 + 0x85) = 1;
    *(char *)(DAT_800cab14 + 0x87) = *(char *)(DAT_800cab14 + 0x87) + '\x01';
    *(undefined2 *)(DAT_800cab14 + 0xc4) = 0x3c;
    *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbd) = 0;
    *(undefined1 *)(DAT_800cab14 + 0x8c) = 3;
    *(undefined2 *)(DAT_800cab14 + 0xc2) = 0;
  }
  DAT_801fec18 = DAT_801fea20;
  (*DAT_801fea20)(0);
  if (*(char *)(DAT_800cab14 + 0x16b) != '\0') {
    DAT_801fec18 = DAT_801fea20;
    (*DAT_801fea20)(0);
  }
  return;
}

// caseD_3 @ 80109760
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void switchD_801095f4::caseD_3(void)

{
  short sVar1;
  int iVar2;
  
  if (*(char *)(DAT_800cab14 + 0xbf) == '\x01') {
    if (*(char *)(DAT_800cab14 + 0xbe) == '\b') {
      DAT_801fec18 = DAT_801feb2c;
      (*DAT_801feb2c)(1,0);
    }
    if (*(char *)(DAT_800cab14 + 0xbe) == '\x1d') {
      DAT_801fec18 = DAT_801feb2c;
      (*DAT_801feb2c)(1,0);
    }
  }
  sVar1 = *(short *)(DAT_800cab14 + 0xc4);
  *(short *)(DAT_800cab14 + 0xc4) = sVar1 + -1;
  if (sVar1 == 0) {
    *(ushort *)(DAT_800cab14 + 0xe2) = (DAT_800c867a & 0xf) + 0x14;
    *(ushort *)(DAT_800cab14 + 0xc4) = *(short *)(DAT_800cab14 + 0xe2) + (DAT_800c867a & 0x7f);
  }
  DAT_801fec18 = DAT_801fe9e4;
  (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),0x400)
  ;
  if (*(char *)(DAT_800cab14 + 0x16b) != '\0') {
    DAT_801fec18 = DAT_801fe9e4;
    (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),
                    0x400);
  }
  *(undefined2 *)(DAT_800cab14 + 0xc2) = 0x2d;
  if (0x2d < *(byte *)(DAT_800cab14 + 0x180)) {
    *(ushort *)(DAT_800cab14 + 0xc2) = (ushort)*(byte *)(DAT_800cab14 + 0x180);
  }
  if (*(short *)(DAT_800cab14 + 0xe2) != 0) {
    DAT_1f80001c = 7;
    DAT_801fec18 = DAT_801feb70;
    (*DAT_801feb70)(*(undefined2 *)(DAT_800cab14 + 0x17a),DAT_800cab14 + 0x16d,DAT_800cab14 + 0x179,
                    (uint)*(byte *)(DAT_800cab14 + 0x181) * -2);
    *(undefined2 *)(DAT_800cab14 + 0xc2) = 10;
    *(short *)(DAT_800cab14 + 0xe2) = *(short *)(DAT_800cab14 + 0xe2) + -1;
  }
  _DAT_1f800000 = DAT_800c5158 - *(int *)(DAT_800cab14 + 0x34);
  if (_DAT_1f800000 < 0) {
    _DAT_1f800000 = -_DAT_1f800000;
  }
  iVar2 = DAT_800c5160 - *(int *)(DAT_800cab14 + 0x3c);
  if (iVar2 < 0) {
    iVar2 = -iVar2;
  }
  _DAT_1f800000 = _DAT_1f800000 + iVar2;
  if ((DAT_800c51ae != '\0') && (_DAT_1f800000 < 800)) {
    *(undefined1 *)(DAT_800cab14 + 0x85) = 1;
    *(char *)(DAT_800cab14 + 0x87) = *(char *)(DAT_800cab14 + 0x87) + '\x01';
    *(undefined2 *)(DAT_800cab14 + 0xc4) = 0x3c;
    *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbd) = 0;
    *(undefined1 *)(DAT_800cab14 + 0x8c) = 3;
    *(undefined2 *)(DAT_800cab14 + 0xc2) = 0;
  }
  DAT_801fec18 = DAT_801fea20;
  (*DAT_801fea20)(0);
  if (*(char *)(DAT_800cab14 + 0x16b) != '\0') {
    DAT_801fec18 = DAT_801fea20;
    (*DAT_801fea20)(0);
  }
  return;
}

// caseD_4 @ 80109b7c
void switchD_801095f4::caseD_4(void)

{
  short sVar1;
  
  DAT_801fec18 = DAT_801fe9e4;
  (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),0x400)
  ;
  if (*(char *)(DAT_800cab14 + 0x16b) != '\0') {
    DAT_801fec18 = DAT_801fe9e4;
    (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),
                    0x400);
  }
  sVar1 = *(short *)(DAT_800cab14 + 0xc4) + -1;
  *(short *)(DAT_800cab14 + 0xc4) = sVar1;
  if (sVar1 == 0) {
    *(undefined1 *)(DAT_800cab14 + 0x85) = 0;
    *(undefined1 *)(DAT_800cab14 + 0x87) = 0;
  }
  DAT_801fec18 = DAT_801fea20;
  (*DAT_801fea20)(0);
  if (*(char *)(DAT_800cab14 + 0x16b) != '\0') {
    DAT_801fec18 = DAT_801fea20;
    (*DAT_801fea20)(0);
  }
  return;
}

// Zombie_Sub03 @ 80109cd4
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [function] Leaf sub-handler called only from Zombie code (Zombie_Attack, Zombie_ChasePlayer,
   Zombie_PushedBack, Zombie_RandomChase); role not yet confirmed. */

void Zombie_Sub03(void)

{
  short sVar1;
  byte *pbVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  char cVar5;
  int iVar6;
  
  switch(DAT_800cab14[0x87]) {
  case 0:
    DAT_800cab14[0xbe] = 0;
    DAT_800cab14[0xbf] = 0;
    DAT_800cab14[0x87] = 1;
    DAT_800cab14[0x8c] = 3;
    *DAT_800cab14 = *DAT_800cab14 | 10;
    DAT_801fec18 = DAT_801feb2c;
    (*DAT_801feb2c)(4,0);
    DAT_801fec18 = DAT_801fea2c;
    cVar5 = (*DAT_801fea2c)(&DAT_800c5124);
    DAT_800cab14[0x16c] = cVar5 + (DAT_800cab14[2] & 2);
    DAT_800cab14[0xbd] = (&DAT_801336d0)[(uint)DAT_800cab14[0x16c] * 3];
    DAT_800c51e1 = (&DAT_801336d1)[(uint)DAT_800cab14[0x16c] * 3];
    DAT_800c51e8 = *(undefined2 *)(&DAT_801336dc + (uint)DAT_800cab14[0x16c] * 2);
    DAT_800cab14[0x8a] = 1;
    DAT_800cab14[0xbe] = 0;
    DAT_800cab14[0xbf] = 0;
    DAT_801fec18 = DAT_801fea30;
    (*DAT_801fea30)(&DAT_800c5124);
    DAT_800c51ae = 1;
    _DAT_800c51a8 = 5;
    DAT_800c5198 = *(short *)(DAT_800cab14 + 0x74);
    DAT_801fec18 = DAT_801febbc;
    (*DAT_801febbc)(0xf,0);
    DAT_801fec18 = DAT_801febc0;
    (*DAT_801febc0)(6,0xfa,0);
  case 1:
    DAT_801fec18 = DAT_801fea34;
    (*DAT_801fea34)(DAT_800cab14,*(undefined4 *)(DAT_800cab14 + 0x90),
                    *(undefined4 *)(DAT_800cab14 + 0x94));
    DAT_801fec18 = DAT_801fe9e4;
    cVar5 = (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),
                            *(undefined4 *)(DAT_800cab14 + 0x94),0x400);
    DAT_800cab14[0x87] = DAT_800cab14[0x87] + cVar5;
    break;
  case 2:
    DAT_800cab14[0x87] = 3;
    DAT_800cab14[0xbd] = DAT_800cab14[0xbd] + 1;
    DAT_800cab14[0xbf] = 0;
    pbVar2 = DAT_800cab14;
    pbVar2[0xc4] = 0;
    pbVar2[0xc5] = 0;
    DAT_800cab14[0x177] = 0x69;
    if (DAT_800c5206 != 0) {
      DAT_800cab14[0x177] = 0x1e;
    }
  case 3:
    sVar1 = *(short *)(DAT_800cab14 + 0xc4);
    *(short *)(DAT_800cab14 + 0xc4) = sVar1 + 1;
    if (((int)sVar1 % 0x13) * 0x10000 >> 0x10 == 0) {
      DAT_801fec18 = DAT_801febc0;
      (*DAT_801febc0)(6,0xfa,0);
      DAT_801fec18 = DAT_801febbc;
      (*DAT_801febbc)(0xc,0);
      DAT_800c51ac = DAT_800c51ac - (ushort)(byte)(&DAT_801336f4)[DAT_800cab14[2] & 0xf];
      DAT_801fec18 = DAT_801feb2c;
      (*DAT_801feb2c)(3,0);
      DAT_801fec18 = DAT_801fea3c;
      (*DAT_801fea3c)(0,0,DAT_800c5198 + 0x800,DAT_801fec10,*(int *)(DAT_800cab14 + 0x98) + 0x150,0)
      ;
      if ((DAT_800c51ac < 0) && ((DAT_800cab14[0x16c] & 2) != 0)) {
        DAT_800c51ac = 1;
      }
    }
    DAT_801fec18 = DAT_801fea34;
    (*DAT_801fea34)(DAT_800cab14,*(undefined4 *)(DAT_800cab14 + 0x90),
                    *(undefined4 *)(DAT_800cab14 + 0x94));
    DAT_801fec18 = DAT_801fe9e4;
    (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),
                    0x400);
    cVar5 = Zombie_Sub10();
    DAT_800cab14[0x177] = DAT_800cab14[0x177] - (cVar5 + '\x01');
    if ((char)DAT_800cab14[0x177] < '\0') {
      DAT_800cab14[0x87] = 4;
      _DAT_800c51a8 = CONCAT13(3,_DAT_800c51a8);
    }
    if (DAT_800c51ac < 0) {
      DAT_800cab14[0x189] = 0x3c;
      DAT_1f8003d0 = *(int *)(DAT_801fec10 + 0x14);
      DAT_1f8003d4 = *(undefined4 *)(DAT_801fec10 + 0x18);
      DAT_1f8003d8 = *(undefined4 *)(DAT_801fec10 + 0x1c);
      DAT_1f8003dc = *(undefined4 *)(DAT_801fec10 + 0x20);
      DAT_801fec18 = DAT_801fea3c;
      (*DAT_801fea3c)(0,0,0x200,*(int *)(DAT_800cab14 + 0x98) + 0x13c,&DAT_1f8003d0,0);
      pbVar2 = DAT_800cab14;
      pbVar2[0x84] = 1;
      pbVar2[0x85] = 1;
      pbVar2[0x86] = 5;
      pbVar2[0x87] = 0;
      DAT_800cab14[0x86] = DAT_800cab14[0x86] + (char)((DAT_800cab14[2] & 2) >> 1) * -5;
      uVar3 = _DAT_800c51a8;
      _DAT_800c51a8 = CONCAT31(ram0x800c51a9,1);
      uVar4 = _DAT_800c51a8;
      DAT_800c51aa._1_1_ = SUB41(uVar3,3);
      _DAT_800c51a8 = CONCAT12(200,(short)uVar4);
      (*(code *)(&PTR_Zombie_HitEffect0_801336e4)[DAT_800cab14[0x16c]])(DAT_800c51bc);
    }
    break;
  case 4:
    DAT_800cab14[0x87] = 5;
    DAT_800cab14[0xbd] = DAT_800cab14[0xbd] + 1;
    DAT_800cab14[0xbe] = 0;
    DAT_800cab14[0xbf] = 0;
    DAT_800cab14[0x8c] = 3;
    if ((DAT_800cab14[2] & 2) == 0) {
      DAT_801fec18 = DAT_801febc0;
      (*DAT_801febc0)(3,0xfa,0);
      goto switchD_80109d20_caseD_5;
    }
    if (((DAT_800c5125 & 1) == 0) || (DAT_800cab14[0x16c] != 2)) {
      DAT_800cab14[0x87] = 6;
      goto LAB_8010a728;
    }
    DAT_800cab14[0x87] = 8;
  case 8:
    DAT_801fec18 = DAT_801fea34;
    (*DAT_801fea34)(DAT_800cab14,*(undefined4 *)(DAT_800cab14 + 0x90),
                    *(undefined4 *)(DAT_800cab14 + 0x94));
    DAT_801fec18 = DAT_801fe9e4;
    cVar5 = (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),
                            *(undefined4 *)(DAT_800cab14 + 0x94),0x400);
    DAT_800cab14[0x87] = DAT_800cab14[0x87] + cVar5;
    iVar6 = *(int *)(DAT_800cab14 + 0x98);
    if (DAT_800cab14[0xbe] == (&DAT_801336d2)[(uint)DAT_800cab14[0x16c] * 3]) {
      *(byte *)(iVar6 + 0xf8) = *(byte *)(iVar6 + 0xf8) | 0x88;
      DAT_801fec18 = DAT_801feac0;
      (*DAT_801feac0)(iVar6 + 0xf8,0x30,0x80820,0x606060);
      *(undefined2 *)(iVar6 + 0xfc) = 0xfed4;
      *(undefined2 *)(iVar6 + 0xfe) = 0xfa;
      *(undefined1 *)(iVar6 + 0xfa) = 0;
      *(undefined1 *)(iVar6 + 0xfb) = 0;
      DAT_1f8003d0 = *(int *)(DAT_801fec10 + 0x14);
      DAT_1f8003d4 = *(undefined4 *)(DAT_801fec10 + 0x18);
      DAT_1f8003d8 = *(undefined4 *)(DAT_801fec10 + 0x1c);
      DAT_1f8003dc = *(undefined4 *)(DAT_801fec10 + 0x20);
      DAT_801fec18 = DAT_801fea3c;
      (*DAT_801fea3c)(0,0,0,iVar6 + 0x13c,&DAT_1f8003d0,0);
    }
    if ((*(byte *)(iVar6 + 0xf8) & 0x40) != 0) {
      pbVar2 = DAT_800cab14;
      pbVar2[0x174] = 1;
      pbVar2[0x175] = 0;
    }
    if (DAT_800c51e2 == '\x06') {
      DAT_801fec18 = DAT_801feb2c;
      (*DAT_801feb2c)(7,0);
    }
    break;
  case 5:
switchD_80109d20_caseD_5:
    DAT_801fec18 = DAT_801fea34;
    (*DAT_801fea34)(DAT_800cab14,*(undefined4 *)(DAT_800cab14 + 0x90),
                    *(undefined4 *)(DAT_800cab14 + 0x94));
    DAT_801fec18 = DAT_801fe9e4;
    iVar6 = (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),
                            *(undefined4 *)(DAT_800cab14 + 0x94),0x400);
    if (iVar6 != 0) {
      pbVar2 = DAT_800cab14;
      pbVar2[0x84] = 2;
      pbVar2[0x85] = 1;
      pbVar2[0x86] = 6;
      pbVar2[0x87] = 0;
      *DAT_800cab14 = *DAT_800cab14 & 0xf5;
      DAT_800cab14[0x8a] = 1;
    }
    break;
  case 6:
LAB_8010a728:
    DAT_801fec18 = DAT_801fea34;
    (*DAT_801fea34)(DAT_800cab14,*(undefined4 *)(DAT_800cab14 + 0x90),
                    *(undefined4 *)(DAT_800cab14 + 0x94));
    DAT_801fec18 = DAT_801fe9e4;
    cVar5 = (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),
                            *(undefined4 *)(DAT_800cab14 + 0x94),0x400);
    DAT_800cab14[0x87] = DAT_800cab14[0x87] + cVar5;
    if (DAT_800cab14[0xbe] == (&DAT_801336d2)[(uint)DAT_800cab14[0x16c] * 3]) {
      iVar6 = *(int *)(DAT_800cab14 + 0x98);
      DAT_801fec18 = DAT_801fea40;
      (*DAT_801fea40)(iVar6 + 0xf8,0x1e,0,3);
      DAT_1f8003d0 = *(int *)(DAT_801fec10 + 0x14);
      DAT_1f8003d4 = *(undefined4 *)(DAT_801fec10 + 0x18);
      DAT_1f8003d8 = *(undefined4 *)(DAT_801fec10 + 0x1c);
      DAT_1f8003dc = *(undefined4 *)(DAT_801fec10 + 0x20);
      DAT_801fec18 = DAT_801fea3c;
      (*DAT_801fea3c)(3,0,0,iVar6 + 0x13c,&DAT_1f8003d0,0);
      DAT_1f8003d0 = DAT_1f8003d0 + 500;
      DAT_801fec18 = DAT_801fea3c;
      (*DAT_801fea3c)(4,0,0x800,DAT_800cab14 + 0x20,&DAT_1f8003d0,0);
      DAT_801fec18 = DAT_801fea3c;
      (*DAT_801fea3c)(4,1,0x5e8,DAT_800cab14 + 0x20,&DAT_1f8003d0,0);
      DAT_801fec18 = DAT_801fea3c;
      (*DAT_801fea3c)(4,2,0x9f4,DAT_800cab14 + 0x20,&DAT_1f8003d0,0);
      DAT_801fec18 = DAT_801fea3c;
      (*DAT_801fea3c)(4,4,0xb84,DAT_800cab14 + 0x20,&DAT_1f8003d0,0);
      DAT_801fec18 = DAT_801fea3c;
      (*DAT_801fea3c)(4,2,0xdb8,DAT_800cab14 + 0x20,&DAT_1f8003d0,0);
      DAT_801fec18 = DAT_801feac0;
      (*DAT_801feac0)(iVar6 + 0x174,0x30,0x80820,0x606060);
      DAT_801fec18 = DAT_801feac0;
      (*DAT_801feac0)(iVar6 + 0x2e8,0x30,0x80820,0x606060);
      DAT_801fec18 = DAT_801feb2c;
      (*DAT_801feb2c)(6,0);
    }
    break;
  case 7:
    DAT_801fec18 = DAT_801fea44;
    (*DAT_801fea44)(DAT_800cab14 + 0xe4,1,2,0xffff50);
    DAT_801fec18 = DAT_801feb38;
    (*DAT_801feb38)(&DAT_800c86bc,DAT_800cab14[0x163]);
    DAT_800cab14[0xbc] = 0x46;
    pbVar2 = DAT_800cab14;
    pbVar2[0x84] = 3;
    pbVar2[0x85] = 1;
    pbVar2[0x86] = 2;
    pbVar2[0x87] = 3;
    *DAT_800cab14 = *DAT_800cab14 | 0xe;
    pbVar2 = DAT_800cab14;
    pbVar2[0x88] = 0xff;
    pbVar2[0x89] = 0xff;
    DAT_800cab14[0x8a] = 1;
    break;
  case 9:
    DAT_801fec18 = DAT_801fea44;
    (*DAT_801fea44)(DAT_800cab14 + 0xe4,1,2,0xffff50);
    DAT_800cab14[0xbc] = 0x46;
    pbVar2 = DAT_800cab14;
    pbVar2[0x84] = 3;
    pbVar2[0x85] = 1;
    pbVar2[0x86] = 2;
    pbVar2[0x87] = 3;
    DAT_801fec18 = DAT_801feb38;
    (*DAT_801feb38)(&DAT_800c86bc,DAT_800cab14[0x163]);
    *DAT_800cab14 = *DAT_800cab14 | 0xe;
    pbVar2 = DAT_800cab14;
    pbVar2[0x88] = 0xff;
    pbVar2[0x89] = 0xff;
    DAT_800cab14[0x8a] = 1;
  }
  return;
}

// caseD_0 @ 80109d28
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void switchD_80109d20::caseD_0(void)

{
  char cVar1;
  
  DAT_800cab14[0xbe] = 0;
  DAT_800cab14[0xbf] = 0;
  DAT_800cab14[0x87] = 1;
  DAT_800cab14[0x8c] = 3;
  *DAT_800cab14 = *DAT_800cab14 | 10;
  DAT_801fec18 = DAT_801feb2c;
  (*DAT_801feb2c)(4,0);
  DAT_801fec18 = DAT_801fea2c;
  cVar1 = (*DAT_801fea2c)(&DAT_800c5124);
  DAT_800cab14[0x16c] = cVar1 + (DAT_800cab14[2] & 2);
  DAT_800cab14[0xbd] = (&DAT_801336d0)[(uint)DAT_800cab14[0x16c] * 3];
  DAT_800c51e1 = (&DAT_801336d1)[(uint)DAT_800cab14[0x16c] * 3];
  DAT_800c51e8 = *(undefined2 *)(&DAT_801336dc + (uint)DAT_800cab14[0x16c] * 2);
  DAT_800cab14[0x8a] = 1;
  DAT_800cab14[0xbe] = 0;
  DAT_800cab14[0xbf] = 0;
  DAT_801fec18 = DAT_801fea30;
  (*DAT_801fea30)(&DAT_800c5124);
  DAT_800c51ae = 1;
  _DAT_800c51a8 = 5;
  DAT_800c5198 = *(undefined2 *)(DAT_800cab14 + 0x74);
  DAT_801fec18 = DAT_801febbc;
  (*DAT_801febbc)(0xf,0);
  DAT_801fec18 = DAT_801febc0;
  (*DAT_801febc0)(6,0xfa,0);
  DAT_801fec18 = DAT_801fea34;
  (*DAT_801fea34)(DAT_800cab14,*(undefined4 *)(DAT_800cab14 + 0x90),
                  *(undefined4 *)(DAT_800cab14 + 0x94));
  DAT_801fec18 = DAT_801fe9e4;
  cVar1 = (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),
                          *(undefined4 *)(DAT_800cab14 + 0x94),0x400);
  DAT_800cab14[0x87] = DAT_800cab14[0x87] + cVar1;
  return;
}

// caseD_1 @ 80109f84
void switchD_80109d20::caseD_1(void)

{
  char cVar1;
  
  DAT_801fec18 = DAT_801fea34;
  (*DAT_801fea34)(DAT_800cab14,*(undefined4 *)(DAT_800cab14 + 0x90),
                  *(undefined4 *)(DAT_800cab14 + 0x94));
  DAT_801fec18 = DAT_801fe9e4;
  cVar1 = (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),
                          *(undefined4 *)(DAT_800cab14 + 0x94),0x400);
  *(char *)(DAT_800cab14 + 0x87) = *(char *)(DAT_800cab14 + 0x87) + cVar1;
  return;
}

// caseD_2 @ 8010a024
void switchD_80109d20::caseD_2(void)

{
  short sVar1;
  char cVar2;
  int unaff_s8;
  
  *(undefined1 *)(DAT_800cab14 + 0x87) = 3;
  *(char *)(DAT_800cab14 + 0xbd) = *(char *)(DAT_800cab14 + 0xbd) + '\x01';
  *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
  *(undefined2 *)(DAT_800cab14 + 0xc4) = 0;
  *(undefined1 *)(DAT_800cab14 + 0x177) = 0x69;
  if (DAT_800c5206 != 0) {
    *(undefined1 *)(DAT_800cab14 + 0x177) = 0x1e;
  }
  sVar1 = *(short *)(DAT_800cab14 + 0xc4);
  *(short *)(DAT_800cab14 + 0xc4) = sVar1 + 1;
  if (((int)sVar1 % 0x13) * 0x10000 >> 0x10 == 0) {
    DAT_801fec18 = DAT_801febc0;
    (*DAT_801febc0)(6,0xfa,0);
    DAT_801fec18 = DAT_801febbc;
    (*DAT_801febbc)(0xc,0);
    DAT_800c51ac = DAT_800c51ac - (ushort)(byte)(&DAT_801336f4)[*(byte *)(DAT_800cab14 + 2) & 0xf];
    DAT_801fec18 = DAT_801feb2c;
    (*DAT_801feb2c)(3,0);
    *(undefined4 *)(unaff_s8 + 0x18) = *(undefined4 *)(DAT_800cab14 + 0x98);
    DAT_801fec18 = DAT_801fea3c;
    (*DAT_801fea3c)(0,0,DAT_800c5198 + 0x800,DAT_801fec10);
    if ((DAT_800c51ac < 0) && ((*(byte *)(DAT_800cab14 + 0x16c) & 2) != 0)) {
      DAT_800c51ac = 1;
    }
  }
  DAT_801fec18 = DAT_801fea34;
  (*DAT_801fea34)(DAT_800cab14,*(undefined4 *)(DAT_800cab14 + 0x90),
                  *(undefined4 *)(DAT_800cab14 + 0x94));
  DAT_801fec18 = DAT_801fe9e4;
  (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),0x400)
  ;
  cVar2 = Zombie_Sub10();
  *(char *)(DAT_800cab14 + 0x177) = *(char *)(DAT_800cab14 + 0x177) - (cVar2 + '\x01');
  if (*(char *)(DAT_800cab14 + 0x177) < '\0') {
    *(undefined1 *)(DAT_800cab14 + 0x87) = 4;
    DAT_800c51aa._1_1_ = 3;
  }
  if (DAT_800c51ac < 0) {
    *(undefined1 *)(DAT_800cab14 + 0x189) = 0x3c;
    DAT_1f8003d0 = *(undefined4 *)(DAT_801fec10 + 0x14);
    DAT_1f8003d4 = *(undefined4 *)(DAT_801fec10 + 0x18);
    DAT_1f8003d8 = *(undefined4 *)(DAT_801fec10 + 0x1c);
    DAT_1f8003dc = *(undefined4 *)(DAT_801fec10 + 0x20);
    *(undefined4 *)(unaff_s8 + 0x18) = *(undefined4 *)(DAT_800cab14 + 0x98);
    DAT_801fec18 = DAT_801fea3c;
    (*DAT_801fea3c)(0,0,0x200,*(int *)(unaff_s8 + 0x18) + 0x13c);
    *(undefined4 *)(DAT_800cab14 + 0x84) = 0x50101;
    *(char *)(DAT_800cab14 + 0x86) =
         *(char *)(DAT_800cab14 + 0x86) + (char)((*(byte *)(DAT_800cab14 + 2) & 2) >> 1) * -5;
    DAT_800c51a8._0_1_ = 1;
    DAT_800c51aa._0_1_ = 200;
    (*(code *)(&PTR_Zombie_HitEffect0_801336e4)[*(byte *)(DAT_800cab14 + 0x16c)])(DAT_800c51bc);
  }
  return;
}

// caseD_3 @ 8010a0d0
void switchD_80109d20::caseD_3(void)

{
  short sVar1;
  char cVar2;
  int unaff_s8;
  
  sVar1 = *(short *)(DAT_800cab14 + 0xc4);
  *(short *)(DAT_800cab14 + 0xc4) = sVar1 + 1;
  if (((int)sVar1 % 0x13) * 0x10000 >> 0x10 == 0) {
    DAT_801fec18 = DAT_801febc0;
    (*DAT_801febc0)(6,0xfa,0);
    DAT_801fec18 = DAT_801febbc;
    (*DAT_801febbc)(0xc,0);
    DAT_800c51ac = DAT_800c51ac - (ushort)(byte)(&DAT_801336f4)[*(byte *)(DAT_800cab14 + 2) & 0xf];
    DAT_801fec18 = DAT_801feb2c;
    (*DAT_801feb2c)(3,0);
    *(undefined4 *)(unaff_s8 + 0x18) = *(undefined4 *)(DAT_800cab14 + 0x98);
    DAT_801fec18 = DAT_801fea3c;
    (*DAT_801fea3c)(0,0,DAT_800c5198 + 0x800,DAT_801fec10);
    if ((DAT_800c51ac < 0) && ((*(byte *)(DAT_800cab14 + 0x16c) & 2) != 0)) {
      DAT_800c51ac = 1;
    }
  }
  DAT_801fec18 = DAT_801fea34;
  (*DAT_801fea34)(DAT_800cab14,*(undefined4 *)(DAT_800cab14 + 0x90),
                  *(undefined4 *)(DAT_800cab14 + 0x94));
  DAT_801fec18 = DAT_801fe9e4;
  (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),0x400)
  ;
  cVar2 = Zombie_Sub10();
  *(char *)(DAT_800cab14 + 0x177) = *(char *)(DAT_800cab14 + 0x177) - (cVar2 + '\x01');
  if (*(char *)(DAT_800cab14 + 0x177) < '\0') {
    *(undefined1 *)(DAT_800cab14 + 0x87) = 4;
    DAT_800c51aa._1_1_ = 3;
  }
  if (DAT_800c51ac < 0) {
    *(undefined1 *)(DAT_800cab14 + 0x189) = 0x3c;
    DAT_1f8003d0 = *(undefined4 *)(DAT_801fec10 + 0x14);
    DAT_1f8003d4 = *(undefined4 *)(DAT_801fec10 + 0x18);
    DAT_1f8003d8 = *(undefined4 *)(DAT_801fec10 + 0x1c);
    DAT_1f8003dc = *(undefined4 *)(DAT_801fec10 + 0x20);
    *(undefined4 *)(unaff_s8 + 0x18) = *(undefined4 *)(DAT_800cab14 + 0x98);
    DAT_801fec18 = DAT_801fea3c;
    (*DAT_801fea3c)(0,0,0x200,*(int *)(unaff_s8 + 0x18) + 0x13c);
    *(undefined4 *)(DAT_800cab14 + 0x84) = 0x50101;
    *(char *)(DAT_800cab14 + 0x86) =
         *(char *)(DAT_800cab14 + 0x86) + (char)((*(byte *)(DAT_800cab14 + 2) & 2) >> 1) * -5;
    DAT_800c51a8._0_1_ = 1;
    DAT_800c51aa._0_1_ = 200;
    (*(code *)(&PTR_Zombie_HitEffect0_801336e4)[*(byte *)(DAT_800cab14 + 0x16c)])(DAT_800c51bc);
  }
  return;
}

// caseD_4 @ 8010a528
void switchD_80109d20::caseD_4(void)

{
  byte *pbVar1;
  char cVar2;
  int iVar3;
  int unaff_s8;
  
  DAT_800cab14[0x87] = 5;
  DAT_800cab14[0xbd] = DAT_800cab14[0xbd] + 1;
  DAT_800cab14[0xbe] = 0;
  DAT_800cab14[0xbf] = 0;
  DAT_800cab14[0x8c] = 3;
  if ((DAT_800cab14[2] & 2) == 0) {
    DAT_801fec18 = DAT_801febc0;
    (*DAT_801febc0)(3,0xfa,0);
    DAT_801fec18 = DAT_801fea34;
    (*DAT_801fea34)(DAT_800cab14,*(undefined4 *)(DAT_800cab14 + 0x90),
                    *(undefined4 *)(DAT_800cab14 + 0x94));
    DAT_801fec18 = DAT_801fe9e4;
    iVar3 = (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),
                            *(undefined4 *)(DAT_800cab14 + 0x94),0x400);
    if (iVar3 != 0) {
      pbVar1 = DAT_800cab14;
      pbVar1[0x84] = 2;
      pbVar1[0x85] = 1;
      pbVar1[0x86] = 6;
      pbVar1[0x87] = 0;
      *DAT_800cab14 = *DAT_800cab14 & 0xf5;
      DAT_800cab14[0x8a] = 1;
    }
  }
  else if (((DAT_800c5125 & 1) == 0) || (DAT_800cab14[0x16c] != 2)) {
    DAT_800cab14[0x87] = 6;
    DAT_801fec18 = DAT_801fea34;
    (*DAT_801fea34)(DAT_800cab14,*(undefined4 *)(DAT_800cab14 + 0x90),
                    *(undefined4 *)(DAT_800cab14 + 0x94));
    DAT_801fec18 = DAT_801fe9e4;
    cVar2 = (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),
                            *(undefined4 *)(DAT_800cab14 + 0x94),0x400);
    DAT_800cab14[0x87] = DAT_800cab14[0x87] + cVar2;
    if (DAT_800cab14[0xbe] == (&DAT_801336d2)[(uint)DAT_800cab14[0x16c] * 3]) {
      *(undefined4 *)(unaff_s8 + 0x18) = *(undefined4 *)(DAT_800cab14 + 0x98);
      DAT_801fec18 = DAT_801fea40;
      (*DAT_801fea40)(*(int *)(unaff_s8 + 0x18) + 0xf8,0x1e,0,3);
      DAT_1f8003d0 = *(int *)(DAT_801fec10 + 0x14);
      DAT_1f8003d4 = *(undefined4 *)(DAT_801fec10 + 0x18);
      DAT_1f8003d8 = *(undefined4 *)(DAT_801fec10 + 0x1c);
      DAT_1f8003dc = *(undefined4 *)(DAT_801fec10 + 0x20);
      DAT_801fec18 = DAT_801fea3c;
      (*DAT_801fea3c)(3,0,0,*(int *)(unaff_s8 + 0x18) + 0x13c);
      DAT_1f8003d0 = DAT_1f8003d0 + 500;
      DAT_801fec18 = DAT_801fea3c;
      (*DAT_801fea3c)(4,0,0x800,DAT_800cab14 + 0x20);
      DAT_801fec18 = DAT_801fea3c;
      (*DAT_801fea3c)(4,1,0x5e8,DAT_800cab14 + 0x20);
      DAT_801fec18 = DAT_801fea3c;
      (*DAT_801fea3c)(4,2,0x9f4,DAT_800cab14 + 0x20);
      DAT_801fec18 = DAT_801fea3c;
      (*DAT_801fea3c)(4,4,0xb84,DAT_800cab14 + 0x20);
      DAT_801fec18 = DAT_801fea3c;
      (*DAT_801fea3c)(4,2,0xdb8,DAT_800cab14 + 0x20);
      DAT_801fec18 = DAT_801feac0;
      (*DAT_801feac0)(*(int *)(unaff_s8 + 0x18) + 0x174,0x30,0x80820,0x606060);
      DAT_801fec18 = DAT_801feac0;
      (*DAT_801feac0)(*(int *)(unaff_s8 + 0x18) + 0x2e8,0x30,0x80820,0x606060);
      DAT_801fec18 = DAT_801feb2c;
      (*DAT_801feb2c)(6,0);
    }
  }
  else {
    DAT_800cab14[0x87] = 8;
    DAT_801fec18 = DAT_801fea34;
    (*DAT_801fea34)(DAT_800cab14,*(undefined4 *)(DAT_800cab14 + 0x90),
                    *(undefined4 *)(DAT_800cab14 + 0x94));
    DAT_801fec18 = DAT_801fe9e4;
    cVar2 = (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),
                            *(undefined4 *)(DAT_800cab14 + 0x94),0x400);
    DAT_800cab14[0x87] = DAT_800cab14[0x87] + cVar2;
    *(undefined4 *)(unaff_s8 + 0x18) = *(undefined4 *)(DAT_800cab14 + 0x98);
    if (DAT_800cab14[0xbe] == (&DAT_801336d2)[(uint)DAT_800cab14[0x16c] * 3]) {
      *(byte *)(*(int *)(unaff_s8 + 0x18) + 0xf8) =
           *(byte *)(*(int *)(unaff_s8 + 0x18) + 0xf8) | 0x88;
      DAT_801fec18 = DAT_801feac0;
      (*DAT_801feac0)(*(int *)(unaff_s8 + 0x18) + 0xf8,0x30,0x80820,0x606060);
      *(undefined2 *)(*(int *)(unaff_s8 + 0x18) + 0xfc) = 0xfed4;
      *(undefined2 *)(*(int *)(unaff_s8 + 0x18) + 0xfe) = 0xfa;
      *(undefined1 *)(*(int *)(unaff_s8 + 0x18) + 0xfa) = 0;
      *(undefined1 *)(*(int *)(unaff_s8 + 0x18) + 0xfb) = 0;
      DAT_1f8003d0 = *(int *)(DAT_801fec10 + 0x14);
      DAT_1f8003d4 = *(undefined4 *)(DAT_801fec10 + 0x18);
      DAT_1f8003d8 = *(undefined4 *)(DAT_801fec10 + 0x1c);
      DAT_1f8003dc = *(undefined4 *)(DAT_801fec10 + 0x20);
      DAT_801fec18 = DAT_801fea3c;
      (*DAT_801fea3c)(0,0,0,*(int *)(unaff_s8 + 0x18) + 0x13c);
    }
    if ((*(byte *)(*(int *)(unaff_s8 + 0x18) + 0xf8) & 0x40) != 0) {
      pbVar1 = DAT_800cab14;
      pbVar1[0x174] = 1;
      pbVar1[0x175] = 0;
    }
    if (DAT_800c51e2 == '\x06') {
      DAT_801fec18 = DAT_801feb2c;
      (*DAT_801feb2c)(7,0);
    }
  }
  return;
}

// caseD_5 @ 8010a650
void switchD_80109d20::caseD_5(void)

{
  byte *pbVar1;
  int iVar2;
  
  DAT_801fec18 = DAT_801fea34;
  (*DAT_801fea34)(DAT_800cab14,*(undefined4 *)(DAT_800cab14 + 0x90),
                  *(undefined4 *)(DAT_800cab14 + 0x94));
  DAT_801fec18 = DAT_801fe9e4;
  iVar2 = (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),
                          *(undefined4 *)(DAT_800cab14 + 0x94),0x400);
  if (iVar2 != 0) {
    pbVar1 = DAT_800cab14;
    pbVar1[0x84] = 2;
    pbVar1[0x85] = 1;
    pbVar1[0x86] = 6;
    pbVar1[0x87] = 0;
    *DAT_800cab14 = *DAT_800cab14 & 0xf5;
    DAT_800cab14[0x8a] = 1;
  }
  return;
}

// caseD_7 @ 8010aaf8
void switchD_80109d20::caseD_7(void)

{
  byte *pbVar1;
  
  DAT_801fec18 = DAT_801fea44;
  (*DAT_801fea44)(DAT_800cab14 + 0xe4,1,2,0xffff50);
  DAT_801fec18 = DAT_801feb38;
  (*DAT_801feb38)(&DAT_800c86bc,DAT_800cab14[0x163]);
  DAT_800cab14[0xbc] = 0x46;
  pbVar1 = DAT_800cab14;
  pbVar1[0x84] = 3;
  pbVar1[0x85] = 1;
  pbVar1[0x86] = 2;
  pbVar1[0x87] = 3;
  *DAT_800cab14 = *DAT_800cab14 | 0xe;
  pbVar1 = DAT_800cab14;
  pbVar1[0x88] = 0xff;
  pbVar1[0x89] = 0xff;
  DAT_800cab14[0x8a] = 1;
  return;
}

// caseD_9 @ 8010aea4
void switchD_80109d20::caseD_9(void)

{
  byte *pbVar1;
  
  DAT_801fec18 = DAT_801fea44;
  (*DAT_801fea44)(DAT_800cab14 + 0xe4,1,2,0xffff50);
  DAT_800cab14[0xbc] = 0x46;
  pbVar1 = DAT_800cab14;
  pbVar1[0x84] = 3;
  pbVar1[0x85] = 1;
  pbVar1[0x86] = 2;
  pbVar1[0x87] = 3;
  DAT_801fec18 = DAT_801feb38;
  (*DAT_801feb38)(&DAT_800c86bc,DAT_800cab14[0x163]);
  *DAT_800cab14 = *DAT_800cab14 | 0xe;
  pbVar1 = DAT_800cab14;
  pbVar1[0x88] = 0xff;
  pbVar1[0x89] = 0xff;
  DAT_800cab14[0x8a] = 1;
  return;
}

// Zombie_HitEffect0 @ 8010af9c
/* [function] Zombie dispatch slot 56 (transferred from the STAGE1 Zombie block layout). */

void Zombie_HitEffect0(int param_1)

{
  DAT_1f800014 = DAT_800cab14;
  DAT_800cab14 = &DAT_800c5124;
  DAT_801fec18 = DAT_801feac0;
  (*DAT_801feac0)(param_1 + 0x5d0,0x30,0x80820,0x606060);
  DAT_801fec18 = DAT_801feac0;
  (*DAT_801feac0)(param_1 + 0x7c,0x30,0x80820,0x606060);
  DAT_800cab14 = (undefined1 *)DAT_1f800014;
  return;
}

// Zombie_HitEffect1 @ 8010b070
/* [function] Zombie dispatch slot 57 (transferred from the STAGE1 Zombie block layout). */

void Zombie_HitEffect1(int param_1)

{
  DAT_1f800014 = DAT_800cab14;
  DAT_800cab14 = &DAT_800c5124;
  DAT_801fec18 = DAT_801feac0;
  (*DAT_801feac0)(param_1 + 0x5d0,0x30,0x80820,0x606060);
  DAT_801fec18 = DAT_801feac0;
  (*DAT_801feac0)(param_1 + 0x7c,0x30,0x80820,0x606060);
  DAT_800cab14 = (undefined1 *)DAT_1f800014;
  return;
}

// Zombie_HitEffect2 @ 8010b144
/* [function] Zombie dispatch slot 58 (transferred from the STAGE1 Zombie block layout). */

void Zombie_HitEffect2(int param_1)

{
  DAT_1f800014 = DAT_800cab14;
  DAT_800cab14 = &DAT_800c5124;
  DAT_801fec18 = DAT_801feac0;
  (*DAT_801feac0)(param_1 + 0x1f0,0x30,0x80820,0x606060);
  DAT_801fec18 = DAT_801feac0;
  (*DAT_801feac0)(param_1 + 0x26c,0x30,0x80820,0x606060);
  DAT_800cab14 = (undefined1 *)DAT_1f800014;
  return;
}

// Zombie_HitEffect3 @ 8010b218
/* [function] Zombie dispatch slot 59 (transferred from the STAGE1 Zombie block layout). */

void Zombie_HitEffect3(int param_1)

{
  DAT_1f800014 = DAT_800cab14;
  DAT_800cab14 = &DAT_800c5124;
  DAT_801fec18 = DAT_801feac0;
  (*DAT_801feac0)(param_1 + 0x3e0,0x30,0x80820,0x606060);
  DAT_801fec18 = DAT_801feac0;
  (*DAT_801feac0)(param_1 + 0x45c,0x30,0x80820,0x606060);
  DAT_800cab14 = (undefined1 *)DAT_1f800014;
  return;
}

// Zombie_BendDownAndEat @ 8010b2ec
/* [function] Action: bend down and eat. */

void Zombie_BendDownAndEat
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  short sVar1;
  
  if (*(char *)(DAT_800cab14 + 0x87) == '\0') {
    *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
    *(undefined1 *)(DAT_800cab14 + 0x8c) = 3;
    *(undefined1 *)(DAT_800cab14 + 0x8a) = 0;
    DAT_801fec18 = DAT_801fea1c;
    (*DAT_801fea1c)(&DAT_800c5158,0x400,param_3,param_4,0xa9);
    *(undefined1 *)(DAT_800cab14 + 0xbd) = 3;
    *(undefined1 *)(DAT_800cab14 + 0x87) = 1;
    *(ushort *)(DAT_800cab14 + 0xc4) = (DAT_800c867a & 0x3f) + 0x1e;
  }
  DAT_801fec18 = DAT_801fea1c;
  DAT_1f80001c = (*DAT_801fea1c)(&DAT_800c5158,0x54);
  sVar1 = *(short *)(DAT_800cab14 + 0xc4);
  *(short *)(DAT_800cab14 + 0xc4) = sVar1 + -1;
  if ((sVar1 == 0) || (DAT_1f80001c == 0)) {
    *(undefined4 *)(DAT_800cab14 + 0x84) = 0x2020001;
    *(undefined2 *)(DAT_800cab14 + 0x166) = (undefined2)DAT_800c5158;
    *(undefined2 *)(DAT_800cab14 + 0x168) = (undefined2)DAT_800c5160;
  }
  else {
    DAT_801fec18 = DAT_801fe9e4;
    (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),
                    0x400);
    *(short *)(DAT_800cab14 + 0x74) = *(short *)(DAT_800cab14 + 0x74) + (short)DAT_1f80001c;
  }
  return;
}

// Zombie_Sub04 @ 8010b518
/* [function] Leaf sub-handler called only from Zombie code (FUN_80107c20); role not yet confirmed.
    */

void Zombie_Sub04(void)

{
  *(undefined1 *)(DAT_800cab14 + 0xbd) = 9;
  if (*(char *)(DAT_800cab14 + 0x87) == '\0') {
    *(undefined1 *)(DAT_800cab14 + 0x87) = 1;
    *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
    *(undefined1 *)(DAT_800cab14 + 0x8c) = 3;
  }
  DAT_801fec18 = DAT_801fe9e4;
  (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),0x400)
  ;
  return;
}

// Zombie_TurnTowardsPlayer @ 8010b5e4
/* [function] Action: turn towards the player. */

void Zombie_TurnTowardsPlayer(void)

{
  char cVar1;
  short sVar2;
  int iVar3;
  
  switch(*(undefined1 *)(DAT_800cab14 + 0x87)) {
  case 0:
    *(char *)(DAT_800cab14 + 0x87) = *(char *)(DAT_800cab14 + 0x87) + '\x01';
    *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbd) = 0;
    *(undefined2 *)(DAT_800cab14 + 0xc4) = 0x3c;
    *(undefined1 *)(DAT_800cab14 + 0x8c) = 3;
    break;
  case 1:
    DAT_801fec18 = DAT_801fe9e4;
    (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),
                    0x400);
    sVar2 = *(short *)(DAT_800cab14 + 0xc4) + -1;
    *(short *)(DAT_800cab14 + 0xc4) = sVar2;
    if (sVar2 == 0) {
      *(char *)(DAT_800cab14 + 0x87) = *(char *)(DAT_800cab14 + 0x87) + '\x01';
    }
    break;
  case 2:
    *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
    *(char *)(DAT_800cab14 + 0x87) = *(char *)(DAT_800cab14 + 0x87) + '\x01';
    *(undefined1 *)(DAT_800cab14 + 0x8c) = 3;
    *(undefined1 *)(DAT_800cab14 + 0xbd) = 0xb;
  case 3:
    DAT_801fec18 = DAT_801fe9e4;
    cVar1 = (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),
                            *(undefined4 *)(DAT_800cab14 + 0x94),0x400);
    *(char *)(DAT_800cab14 + 0x87) = *(char *)(DAT_800cab14 + 0x87) + cVar1;
    DAT_801fec18 = DAT_801fea1c;
    sVar2 = (*DAT_801fea1c)(&DAT_800c5158,0x20);
    *(short *)(DAT_800cab14 + 0x74) = *(short *)(DAT_800cab14 + 0x74) + sVar2;
    break;
  case 4:
    *(char *)(DAT_800cab14 + 0x87) = *(char *)(DAT_800cab14 + 0x87) + '\x01';
    *(char *)(DAT_800cab14 + 0xbd) = *(char *)(DAT_800cab14 + 0xbd) + '\x01';
    *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
    *(undefined2 *)(DAT_800cab14 + 0xc4) = 0x78;
  case 5:
    DAT_801fec18 = DAT_801fe9e4;
    (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),
                    0x400);
    if ((*(byte *)(DAT_800cab14 + 0xbe) & 7) == 0) {
      DAT_1f8003d0 = 800;
      DAT_1f8003d4 = 0xfffffed4;
      DAT_1f8003d8 = 0;
      DAT_801fec18 = DAT_801fea3c;
      (*DAT_801fea3c)(0,0,0,DAT_800cab14 + 0x20,&DAT_1f8003d0,0);
      DAT_801fec18 = DAT_801feb2c;
      (*DAT_801feb2c)(3,0);
    }
    iVar3 = DAT_800c51bc;
    if (*(char *)(DAT_800cab14 + 0xbe) == '\x0e') {
      DAT_801fec18 = DAT_801feac0;
      (*DAT_801feac0)(DAT_800c51bc,0x30,0x80820,0x606060);
      DAT_1f8003d0 = 100;
      DAT_1f8003d4 = 0xfffffd44;
      DAT_1f8003d8 = 0;
      DAT_801fec18 = DAT_801fea3c;
      (*DAT_801fea3c)(0,0,0,iVar3 + 0x44,&DAT_1f8003d0,0);
      DAT_801fec18 = DAT_801feac0;
      (*DAT_801feac0)(iVar3 + 0xf8,0x30,0x80820,0x606060);
      DAT_801fec18 = DAT_801fea3c;
      (*DAT_801fea3c)(0,0,0,iVar3 + 0x13c,&DAT_1f8003d0,0);
    }
    sVar2 = *(short *)(DAT_800cab14 + 0xc4);
    *(short *)(DAT_800cab14 + 0xc4) = sVar2 + -1;
    if (sVar2 == 0) {
      *(char *)(DAT_800cab14 + 0x87) = *(char *)(DAT_800cab14 + 0x87) + '\x01';
      *(char *)(DAT_800cab14 + 0xbd) = *(char *)(DAT_800cab14 + 0xbd) + '\x01';
      *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
      *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
      *(undefined1 *)(DAT_800cab14 + 0x8c) = 3;
    }
    break;
  case 6:
    DAT_801fec18 = DAT_801fe9e4;
    iVar3 = (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),
                            *(undefined4 *)(DAT_800cab14 + 0x94),0x400);
    if (iVar3 != 0) {
      *(undefined4 *)(DAT_800cab14 + 0x84) = 1;
    }
  }
  return;
}

// caseD_0 @ 8010b638
void switchD_8010b630::caseD_0(void)

{
  *(char *)(DAT_800cab14 + 0x87) = *(char *)(DAT_800cab14 + 0x87) + '\x01';
  *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
  *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
  *(undefined1 *)(DAT_800cab14 + 0xbd) = 0;
  *(undefined2 *)(DAT_800cab14 + 0xc4) = 0x3c;
  *(undefined1 *)(DAT_800cab14 + 0x8c) = 3;
  return;
}

// caseD_1 @ 8010b6c0
void switchD_8010b630::caseD_1(void)

{
  short sVar1;
  
  DAT_801fec18 = DAT_801fe9e4;
  (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),0x400)
  ;
  sVar1 = *(short *)(DAT_800cab14 + 0xc4) + -1;
  *(short *)(DAT_800cab14 + 0xc4) = sVar1;
  if (sVar1 == 0) {
    *(char *)(DAT_800cab14 + 0x87) = *(char *)(DAT_800cab14 + 0x87) + '\x01';
  }
  return;
}

// caseD_2 @ 8010b770
void switchD_8010b630::caseD_2(void)

{
  char cVar1;
  short sVar2;
  
  *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
  *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
  *(char *)(DAT_800cab14 + 0x87) = *(char *)(DAT_800cab14 + 0x87) + '\x01';
  *(undefined1 *)(DAT_800cab14 + 0x8c) = 3;
  *(undefined1 *)(DAT_800cab14 + 0xbd) = 0xb;
  DAT_801fec18 = DAT_801fe9e4;
  cVar1 = (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),
                          *(undefined4 *)(DAT_800cab14 + 0x94),0x400);
  *(char *)(DAT_800cab14 + 0x87) = *(char *)(DAT_800cab14 + 0x87) + cVar1;
  DAT_801fec18 = DAT_801fea1c;
  sVar2 = (*DAT_801fea1c)(&DAT_800c5158,0x20);
  *(short *)(DAT_800cab14 + 0x74) = *(short *)(DAT_800cab14 + 0x74) + sVar2;
  return;
}

// caseD_3 @ 8010b7e0
void switchD_8010b630::caseD_3(void)

{
  char cVar1;
  short sVar2;
  
  DAT_801fec18 = DAT_801fe9e4;
  cVar1 = (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),
                          *(undefined4 *)(DAT_800cab14 + 0x94),0x400);
  *(char *)(DAT_800cab14 + 0x87) = *(char *)(DAT_800cab14 + 0x87) + cVar1;
  DAT_801fec18 = DAT_801fea1c;
  sVar2 = (*DAT_801fea1c)(&DAT_800c5158,0x20);
  *(short *)(DAT_800cab14 + 0x74) = *(short *)(DAT_800cab14 + 0x74) + sVar2;
  return;
}

// caseD_4 @ 8010b894
void switchD_8010b630::caseD_4(void)

{
  short sVar1;
  int unaff_s8;
  
  *(char *)(DAT_800cab14 + 0x87) = *(char *)(DAT_800cab14 + 0x87) + '\x01';
  *(char *)(DAT_800cab14 + 0xbd) = *(char *)(DAT_800cab14 + 0xbd) + '\x01';
  *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
  *(undefined2 *)(DAT_800cab14 + 0xc4) = 0x78;
  DAT_801fec18 = DAT_801fe9e4;
  (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),0x400)
  ;
  if ((*(byte *)(DAT_800cab14 + 0xbe) & 7) == 0) {
    DAT_1f8003d0 = 800;
    DAT_1f8003d4 = 0xfffffed4;
    DAT_1f8003d8 = 0;
    DAT_801fec18 = DAT_801fea3c;
    (*DAT_801fea3c)(0,0,0,DAT_800cab14 + 0x20);
    DAT_801fec18 = DAT_801feb2c;
    (*DAT_801feb2c)(3,0);
  }
  if (*(char *)(DAT_800cab14 + 0xbe) == '\x0e') {
    *(undefined4 *)(unaff_s8 + 0x18) = DAT_800c51bc;
    DAT_801fec18 = DAT_801feac0;
    (*DAT_801feac0)(*(undefined4 *)(unaff_s8 + 0x18),0x30,0x80820,0x606060);
    DAT_1f8003d0 = 100;
    DAT_1f8003d4 = 0xfffffd44;
    DAT_1f8003d8 = 0;
    DAT_801fec18 = DAT_801fea3c;
    (*DAT_801fea3c)(0,0,0,*(int *)(unaff_s8 + 0x18) + 0x44);
    DAT_801fec18 = DAT_801feac0;
    (*DAT_801feac0)(*(int *)(unaff_s8 + 0x18) + 0xf8,0x30,0x80820,0x606060);
    DAT_801fec18 = DAT_801fea3c;
    (*DAT_801fea3c)(0,0,0,*(int *)(unaff_s8 + 0x18) + 0x13c);
  }
  sVar1 = *(short *)(DAT_800cab14 + 0xc4);
  *(short *)(DAT_800cab14 + 0xc4) = sVar1 + -1;
  if (sVar1 == 0) {
    *(char *)(DAT_800cab14 + 0x87) = *(char *)(DAT_800cab14 + 0x87) + '\x01';
    *(char *)(DAT_800cab14 + 0xbd) = *(char *)(DAT_800cab14 + 0xbd) + '\x01';
    *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
    *(undefined1 *)(DAT_800cab14 + 0x8c) = 3;
  }
  return;
}

// caseD_5 @ 8010b914
void switchD_8010b630::caseD_5(void)

{
  short sVar1;
  int unaff_s8;
  
  DAT_801fec18 = DAT_801fe9e4;
  (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),0x400)
  ;
  if ((*(byte *)(DAT_800cab14 + 0xbe) & 7) == 0) {
    DAT_1f8003d0 = 800;
    DAT_1f8003d4 = 0xfffffed4;
    DAT_1f8003d8 = 0;
    DAT_801fec18 = DAT_801fea3c;
    (*DAT_801fea3c)(0,0,0,DAT_800cab14 + 0x20);
    DAT_801fec18 = DAT_801feb2c;
    (*DAT_801feb2c)(3,0);
  }
  if (*(char *)(DAT_800cab14 + 0xbe) == '\x0e') {
    *(undefined4 *)(unaff_s8 + 0x18) = DAT_800c51bc;
    DAT_801fec18 = DAT_801feac0;
    (*DAT_801feac0)(*(undefined4 *)(unaff_s8 + 0x18),0x30,0x80820,0x606060);
    DAT_1f8003d0 = 100;
    DAT_1f8003d4 = 0xfffffd44;
    DAT_1f8003d8 = 0;
    DAT_801fec18 = DAT_801fea3c;
    (*DAT_801fea3c)(0,0,0,*(int *)(unaff_s8 + 0x18) + 0x44);
    DAT_801fec18 = DAT_801feac0;
    (*DAT_801feac0)(*(int *)(unaff_s8 + 0x18) + 0xf8,0x30,0x80820,0x606060);
    DAT_801fec18 = DAT_801fea3c;
    (*DAT_801fea3c)(0,0,0,*(int *)(unaff_s8 + 0x18) + 0x13c);
  }
  sVar1 = *(short *)(DAT_800cab14 + 0xc4);
  *(short *)(DAT_800cab14 + 0xc4) = sVar1 + -1;
  if (sVar1 == 0) {
    *(char *)(DAT_800cab14 + 0x87) = *(char *)(DAT_800cab14 + 0x87) + '\x01';
    *(char *)(DAT_800cab14 + 0xbd) = *(char *)(DAT_800cab14 + 0xbd) + '\x01';
    *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
    *(undefined1 *)(DAT_800cab14 + 0x8c) = 3;
  }
  return;
}

// caseD_6 @ 8010bbfc
void switchD_8010b630::caseD_6(void)

{
  int iVar1;
  
  DAT_801fec18 = DAT_801fe9e4;
  iVar1 = (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),
                          *(undefined4 *)(DAT_800cab14 + 0x94),0x400);
  if (iVar1 != 0) {
    *(undefined4 *)(DAT_800cab14 + 0x84) = 1;
  }
  return;
}

// Zombie_Vomiting @ 8010bc70
/* [function] Action: vomiting. */

void Zombie_Vomiting(void)

{
  short sVar1;
  
  if (*(char *)(DAT_800cab14 + 0x87) == '\0') {
    *(undefined1 *)(DAT_800cab14 + 0x87) = 1;
    *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
    *(undefined1 *)(DAT_800cab14 + 0x8c) = 3;
    *(undefined1 *)(DAT_800cab14 + 0xbd) = 3;
    *(undefined2 *)(DAT_800cab14 + 0xc2) = 0x2d;
    DAT_801fec18 = DAT_801fea20;
    (*DAT_801fea20)((int)*(short *)(&DAT_80133700 + (uint)*(byte *)(DAT_800cab14 + 0x16c) * 6));
    *(undefined2 *)(DAT_800cab14 + 0xc4) =
         *(undefined2 *)(&DAT_80133702 + (uint)*(byte *)(DAT_800cab14 + 0x16c) * 6);
  }
  if (*(char *)(DAT_800cab14 + 0xbf) == '\x01') {
    if (*(char *)(DAT_800cab14 + 0xbe) == '\b') {
      DAT_801fec18 = DAT_801feb2c;
      (*DAT_801feb2c)(1,0);
    }
    if (*(char *)(DAT_800cab14 + 0xbe) == '\x1d') {
      DAT_801fec18 = DAT_801feb2c;
      (*DAT_801feb2c)(1,0);
    }
  }
  *(short *)(DAT_800cab14 + 0x74) =
       *(short *)(DAT_800cab14 + 0x74) -
       *(short *)(&DAT_80133704 + (uint)*(byte *)(DAT_800cab14 + 0x16c) * 6);
  DAT_801fec18 = DAT_801fe9e4;
  (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),0x400)
  ;
  sVar1 = *(short *)(DAT_800cab14 + 0xc4);
  *(short *)(DAT_800cab14 + 0xc4) = sVar1 + -1;
  if (sVar1 == 0) {
    *(undefined1 *)(DAT_800cab14 + 0x85) = 1;
    *(undefined2 *)(DAT_800cab14 + 0x86) = 4;
  }
  *(int *)(DAT_800cab14 + 0x34) =
       *(int *)(DAT_800cab14 + 0x34) + (int)*(short *)(DAT_800cab14 + 0x78);
  *(int *)(DAT_800cab14 + 0x38) =
       *(int *)(DAT_800cab14 + 0x38) + (int)*(short *)(DAT_800cab14 + 0x7a);
  *(int *)(DAT_800cab14 + 0x3c) =
       *(int *)(DAT_800cab14 + 0x3c) + (int)*(short *)(DAT_800cab14 + 0x7c);
  return;
}

// Zombie_Sub05 @ 8010bfc0
/* [function] Leaf sub-handler called only from Zombie code (FUN_80107c20); role not yet confirmed.
    */

void Zombie_Sub05(void)

{
  byte bVar1;
  short sVar2;
  undefined2 uVar3;
  
  bVar1 = *(byte *)(DAT_800cab14 + 0x87);
  if (bVar1 != 1) {
    if (1 < bVar1) {
      if (bVar1 == 2) {
        if (((*(char *)(DAT_800cab14 + 0xbe) == '\a') || (*(char *)(DAT_800cab14 + 0xbe) == '\x18'))
           && (*(char *)(DAT_800cab14 + 0xbf) == '\x01')) {
          DAT_801fec18 = DAT_801feb2c;
          (*DAT_801feb2c)(2,0);
        }
        DAT_801fec18 = DAT_801fe9e4;
        (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),
                        0x400);
        Zombie_Sub08(1);
        if (((*(byte *)(*(int *)(DAT_800cab14 + 0x98) + 0x1f0) & 4) != 0) &&
           (0x11 < *(byte *)(DAT_800cab14 + 0xbe))) {
          return;
        }
        DAT_1f8003d0 = (int)*(short *)(DAT_800cab14 + 0x166);
        DAT_1f8003d8 = (int)*(short *)(DAT_800cab14 + 0x168);
        DAT_1f8003d4 = 0;
        DAT_801fec18 = DAT_801fea1c;
        uVar3 = (*DAT_801fea1c)(&DAT_1f8003d0,8);
        *(undefined2 *)(DAT_800cab14 + 0x170) = uVar3;
        if ((*(byte *)(DAT_800cab14 + 0x16d) & 0x80) != 0) {
          *(short *)(DAT_800cab14 + 0x170) = -*(short *)(DAT_800cab14 + 0x170);
          *(undefined1 *)(DAT_800cab14 + 0x87) = 3;
          *(ushort *)(DAT_800cab14 + 0xc4) = (DAT_800c867a & 0x1f) + 0x1e;
        }
        *(short *)(DAT_800cab14 + 0x74) =
             *(short *)(DAT_800cab14 + 0x74) + *(short *)(DAT_800cab14 + 0x170);
        DAT_801fec18 = DAT_801fea20;
        (*DAT_801fea20)(0);
      }
      else if (bVar1 == 3) {
        DAT_801fec18 = DAT_801fe9e4;
        (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),
                        0x400);
        Zombie_Sub08(1);
        *(short *)(DAT_800cab14 + 0x74) =
             *(short *)(DAT_800cab14 + 0x74) + *(short *)(DAT_800cab14 + 0x170);
        DAT_801fec18 = DAT_801fea20;
        (*DAT_801fea20)(0);
        sVar2 = *(short *)(DAT_800cab14 + 0xc4);
        *(short *)(DAT_800cab14 + 0xc4) = sVar2 + -1;
        if (sVar2 == 0) {
          *(undefined1 *)(DAT_800cab14 + 0x87) = 3;
        }
      }
      goto LAB_8010c470;
    }
    if (bVar1 != 0) goto LAB_8010c470;
    *(undefined1 *)(DAT_800cab14 + 0x87) = 1;
    *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
    *(undefined1 *)(DAT_800cab14 + 0x8c) = 3;
    *(undefined1 *)(DAT_800cab14 + 0xbd) = 0xe;
  }
  DAT_801fec18 = DAT_801fe9e4;
  (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),0x400)
  ;
  if (*(char *)(DAT_800cab14 + 0xbe) == '\x05') {
    *(undefined1 *)(DAT_800cab14 + 0x87) = 2;
    *(undefined1 *)(DAT_800cab14 + 0x8c) = 3;
    *(undefined2 *)(DAT_800cab14 + 0xc2) = 0x14;
    *(undefined2 *)(DAT_800cab14 + 0xc4) = 1;
  }
LAB_8010c470:
  if ((*(byte *)(DAT_800cab14 + 0xdc) & 8) != 0) {
    *(char *)(DAT_800cab14 + 2) = *(char *)(DAT_800cab14 + 2) + '\x01';
  }
  return;
}

// Zombie_FallDown @ 8010c4dc
/* [function] Action: fall down. */

void Zombie_FallDown(void)

{
  byte bVar1;
  char cVar2;
  short sVar3;
  
  bVar1 = *(byte *)(DAT_800cab14 + 0x87);
  if (bVar1 != 1) {
    if (1 < bVar1) {
      if (bVar1 == 2) {
        *(char *)(DAT_800cab14 + 0x87) = *(char *)(DAT_800cab14 + 0x87) + '\x01';
        *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
        *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
        *(undefined1 *)(DAT_800cab14 + 0xbd) = 0;
        *(ushort *)(DAT_800cab14 + 0xc4) = (DAT_800c867a & 0x1f) + 0x14;
        *(undefined1 *)(DAT_800cab14 + 0x8c) = 3;
      }
      else if (bVar1 != 3) {
        return;
      }
      DAT_801fec18 = DAT_801fe9e4;
      (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),
                      0x400);
      sVar3 = *(short *)(DAT_800cab14 + 0xc4) + -1;
      *(short *)(DAT_800cab14 + 0xc4) = sVar3;
      if (sVar3 != 0) {
        return;
      }
      *(undefined1 *)(DAT_800cab14 + 0x85) = 0;
      *(undefined2 *)(DAT_800cab14 + 0x86) = 0;
      return;
    }
    if (bVar1 != 0) {
      return;
    }
    *(char *)(DAT_800cab14 + 0x87) = *(char *)(DAT_800cab14 + 0x87) + '\x01';
    *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbd) = 5;
    DAT_1f8003d0 = 500;
    DAT_1f8003d8 = 0;
    DAT_1f8003d4 = 0xfffff63c;
    DAT_801fec18 = DAT_801fea3c;
    (*DAT_801fea3c)(0x20,0,0,DAT_800cab14 + 0x20,&DAT_1f8003d0,0);
    DAT_801fec18 = DAT_801feb2c;
    (*DAT_801feb2c)(7,0);
  }
  DAT_801fec18 = DAT_801fe9e4;
  cVar2 = (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),
                          *(undefined4 *)(DAT_800cab14 + 0x94),0x400);
  *(char *)(DAT_800cab14 + 0x87) = *(char *)(DAT_800cab14 + 0x87) + cVar2;
  return;
}

// Zombie_Eating @ 8010c7e0
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [function] Behaviour: bend down and eat a downed player. */

void Zombie_Eating(void)

{
  byte bVar1;
  int iVar2;
  
  bVar1 = *(byte *)(DAT_800cab14 + 0x87);
  if (bVar1 != 1) {
    if (1 < bVar1) {
      if (bVar1 == 2) {
        *(char *)(DAT_800cab14 + 0x87) = *(char *)(DAT_800cab14 + 0x87) + '\x01';
        *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
        *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
        *(undefined1 *)(DAT_800cab14 + 0xbd) = 0xd;
      }
      else if (bVar1 != 3) {
        return;
      }
      DAT_801fec18 = DAT_801fe9e4;
      iVar2 = (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),
                              *(undefined4 *)(DAT_800cab14 + 0x94),0x400);
      if (iVar2 == 0) {
        return;
      }
      *(undefined1 *)(DAT_800cab14 + 2) = 0;
      if (_DAT_800c8660 == 0x504) {
        *(undefined1 *)(DAT_800cab14 + 2) = 4;
      }
      *(undefined4 *)(DAT_800cab14 + 0x84) = 0x30101;
      *(undefined4 *)(DAT_800cab14 + 0x38) = 0;
      return;
    }
    if (bVar1 != 0) {
      return;
    }
    *(char *)(DAT_800cab14 + 0x87) = *(char *)(DAT_800cab14 + 0x87) + '\x01';
    *(byte *)(DAT_800cab14 + 0xbe) = (byte)DAT_800c867a & 0x1f;
    *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
    *(undefined1 *)(DAT_800cab14 + 0x8c) = 3;
    *(undefined1 *)(DAT_800cab14 + 0xbd) = 0x1e;
    *(ushort *)(DAT_800cab14 + 0xc4) = (DAT_800c867a & 0xf) + 0x2d;
  }
  DAT_801fec18 = DAT_801fe9e4;
  iVar2 = (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),
                          *(undefined4 *)(DAT_800cab14 + 0x94),0x400);
  if (iVar2 != 0) {
    if ((DAT_800c867a & 1) == 0) {
      *(undefined1 *)(DAT_800cab14 + 0xbd) = 0x1e;
    }
    else {
      *(undefined1 *)(DAT_800cab14 + 0xbd) = 0x1d;
    }
  }
  if (*(char *)(DAT_800cab14 + 0xbe) == '\x19') {
    DAT_1f8003d0 = 800;
    DAT_1f8003d4 = 0xfffffed4;
    DAT_1f8003d8 = 0;
    DAT_801fec18 = DAT_801fea3c;
    (*DAT_801fea3c)(0,0,0,DAT_800cab14 + 0x20,&DAT_1f8003d0,0);
    DAT_801fec18 = DAT_801feb2c;
    (*DAT_801feb2c)(3,0);
  }
  _DAT_1f800000 = DAT_800c5158 - *(int *)(DAT_800cab14 + 0x34);
  if (_DAT_1f800000 < 0) {
    _DAT_1f800000 = -_DAT_1f800000;
  }
  iVar2 = DAT_800c5160 - *(int *)(DAT_800cab14 + 0x3c);
  if (iVar2 < 0) {
    iVar2 = -iVar2;
  }
  _DAT_1f800000 = _DAT_1f800000 + iVar2;
  if (_DAT_1f800000 < 3000) {
    *(char *)(DAT_800cab14 + 0x87) = *(char *)(DAT_800cab14 + 0x87) + '\x01';
  }
  return;
}

// Zombie_FallDownAction @ 8010cbd8
/* [function] Fall-down action driver: animation sequence and knockdown handling. */

void Zombie_FallDownAction
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  short sVar2;
  int iVar3;
  
  bVar1 = *(byte *)(DAT_800cab14 + 0x87);
  if (bVar1 != 1) {
    if (1 < bVar1) {
      if (bVar1 == 2) {
        sVar2 = *(short *)(DAT_800cab14 + 0xc4);
        *(short *)(DAT_800cab14 + 0xc4) = sVar2 + -1;
        if (sVar2 != 0) {
          return;
        }
        *(undefined1 *)(DAT_800cab14 + 0x87) = 3;
        *(undefined1 *)(DAT_800cab14 + 0x8c) = 0;
        *(undefined1 *)(DAT_800cab14 + 0x8a) = 1;
        DAT_801fec18 = DAT_801feb2c;
        (*DAT_801feb2c)(5,0,param_3,param_4,0xde);
        return;
      }
      if (bVar1 != 3) {
        return;
      }
      *(byte *)(DAT_800cab14 + 0x17e) = *(byte *)(DAT_800cab14 + 0x17e) & 0xfb;
      *(undefined1 *)(DAT_800cab14 + 0x8a) = 1;
      *(byte *)(DAT_800cab14 + 0x17c) = *(byte *)(DAT_800cab14 + 0x17c) | 0x80;
      if (0x1a < *(byte *)(DAT_800cab14 + 0xbe)) {
        *(byte *)(DAT_800cab14 + 0x17c) = *(byte *)(DAT_800cab14 + 0x17c) & 0x7f;
        *(byte *)(DAT_800cab14 + 0x17e) = *(byte *)(DAT_800cab14 + 0x17e) | 4;
        *(undefined1 *)(DAT_800cab14 + 0x8a) = 0;
      }
      DAT_801fec18 = DAT_801fe9e4;
      iVar3 = (*DAT_801fe9e4)(1,*(undefined4 *)(DAT_800cab14 + 0x90),
                              *(undefined4 *)(DAT_800cab14 + 0x94),0x200);
      if (iVar3 != 0) {
        if (*(char *)(DAT_800cab14 + 0x188) == '\0') {
          *(undefined *)(DAT_800cab14 + 0x188) = (&DAT_801335e4)[DAT_800c867a & 0x1f];
          *(byte *)(DAT_800cab14 + 0x17c) = *(byte *)(DAT_800cab14 + 0x17c) & 0x7f;
        }
        else {
          *(undefined1 *)(DAT_800cab14 + 0x17c) = 0;
        }
        *(undefined1 *)(DAT_800cab14 + 0x8a) = 0;
        *(undefined4 *)(DAT_800cab14 + 0x84) = 0x30101;
        *(byte *)(DAT_800cab14 + 0x17e) = *(byte *)(DAT_800cab14 + 0x17e) & 0xfb;
        *(undefined4 *)(DAT_800cab14 + 0x38) = 0;
      }
      DAT_801fec18 = DAT_801fea20;
      (*DAT_801fea20)(0x800);
      return;
    }
    if (bVar1 != 0) {
      return;
    }
    *(undefined1 *)(DAT_800cab14 + 0x87) = 1;
    *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbd) = 8;
    *(undefined1 *)(DAT_800cab14 + 0x8c) = 7;
    *(undefined2 *)(DAT_800cab14 + 0xc2) = 0x14;
    DAT_801fec18 = DAT_801feb2c;
    (*DAT_801feb2c)(5,0);
    *(undefined4 *)(DAT_800cab14 + 0x38) = 1;
  }
  *(byte *)(DAT_800cab14 + 0x17e) = *(byte *)(DAT_800cab14 + 0x17e) & 0xfb;
  *(undefined1 *)(DAT_800cab14 + 0x8a) = 1;
  *(byte *)(DAT_800cab14 + 0x17c) = *(byte *)(DAT_800cab14 + 0x17c) | 0x80;
  if (*(byte *)(DAT_800cab14 + 0xbe) < 4) {
    *(byte *)(DAT_800cab14 + 0x17c) = *(byte *)(DAT_800cab14 + 0x17c) & 0x7f;
    *(byte *)(DAT_800cab14 + 0x17e) = *(byte *)(DAT_800cab14 + 0x17e) | 4;
    *(undefined1 *)(DAT_800cab14 + 0x8a) = 0;
  }
  if (*(char *)(DAT_800cab14 + 0xbf) == '\x01') {
    if (*(char *)(DAT_800cab14 + 0xbe) == '\b') {
      DAT_801fec18 = DAT_801feb2c;
      (*DAT_801feb2c)(1,0);
    }
    if (*(char *)(DAT_800cab14 + 0xbe) == '\x1a') {
      DAT_801fec18 = DAT_801feb2c;
      (*DAT_801feb2c)(0,0);
    }
  }
  DAT_801fec18 = DAT_801fe9e4;
  iVar3 = (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),
                          *(undefined4 *)(DAT_800cab14 + 0x94),0x200);
  if (iVar3 != 0) {
    *(undefined1 *)(DAT_800cab14 + 0x8a) = 0;
    *(ushort *)(DAT_800cab14 + 0xc4) = (ushort)(byte)(&DAT_80133718)[DAT_800c867a & 0xf] * 0x1e;
    *(undefined1 *)(DAT_800cab14 + 0x87) = 2;
  }
  DAT_801fec18 = DAT_801fea20;
  (*DAT_801fea20)(0);
  return;
}

// Zombie_Sub06 @ 8010d298
/* [function] Leaf sub-handler called only from Zombie code (Zombie_Die); role not yet confirmed. */

void Zombie_Sub06(void)

{
  int iVar1;
  
  if (*(char *)(DAT_800cab14 + 0x87) == '\0') {
    *(byte *)(DAT_800cab14 + 0x17e) = *(byte *)(DAT_800cab14 + 0x17e) | 1;
    *(undefined2 *)(DAT_800cab14 + 0xc2) = 0x2d;
    *(char *)(DAT_800cab14 + 0x87) = *(char *)(DAT_800cab14 + 0x87) + '\x01';
    *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbd) = 3;
    *(undefined1 *)(DAT_800cab14 + 0x8c) = 3;
  }
  else if (*(char *)(DAT_800cab14 + 0x87) != '\x01') goto LAB_8010d4a4;
  DAT_801fec18 = DAT_801fea24;
  (*DAT_801fea24)(&DAT_800c5158,0x20);
  if (*(char *)(DAT_800cab14 + 0xbf) == '\x01') {
    if (*(char *)(DAT_800cab14 + 0xbe) == '\b') {
      DAT_801fec18 = DAT_801feb2c;
      (*DAT_801feb2c)(1,0);
    }
    if (*(char *)(DAT_800cab14 + 0xbe) == '\x1d') {
      DAT_801fec18 = DAT_801feb2c;
      (*DAT_801feb2c)(1,0);
    }
  }
  DAT_801fec18 = DAT_801fe9e4;
  iVar1 = (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),
                          *(undefined4 *)(DAT_800cab14 + 0x94),0x400);
  if (iVar1 != 0) {
    *(undefined4 *)(DAT_800cab14 + 0x84) = 0x103;
  }
LAB_8010d4a4:
  DAT_801fec18 = DAT_801fea20;
  (*DAT_801fea20)(0);
  return;
}

// Zombie_FastBurst @ 8010d4d8
/* [function] Director's Cut behaviour 11: the stand-up lunge. */

void Zombie_FastBurst(void)

{
  byte *pbVar1;
  int iVar2;
  
  if (DAT_800cab14[0x87] == 0) {
    DAT_800cab14[0x87] = 1;
    DAT_800cab14[0xbe] = 0;
    DAT_800cab14[0xbf] = 0;
    DAT_800cab14[0x8c] = 3;
    DAT_800cab14[0xbd] = 0x1d;
    *(ushort *)(DAT_800cab14 + 0xc4) = (DAT_800c867a & 0xf) + 0x2d;
  }
  else if (DAT_800cab14[0x87] != 1) {
    return;
  }
  if (DAT_800cab14[0xbe] == 0x14) {
    DAT_801fec18 = DAT_801feb2c;
    (*DAT_801feb2c)(4,0);
  }
  DAT_801fec18 = DAT_801fe9e4;
  iVar2 = (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),
                          *(undefined4 *)(DAT_800cab14 + 0x94),0x400);
  if (iVar2 != 0) {
    pbVar1 = DAT_800cab14;
    pbVar1[0xc2] = 0xe7;
    pbVar1[0xc3] = 1;
    DAT_801fec18 = DAT_801fea20;
    (*DAT_801fea20)(0);
    pbVar1 = DAT_800cab14;
    pbVar1[0xc2] = 0xdf;
    pbVar1[0xc3] = 3;
    DAT_801fec18 = DAT_801fea20;
    (*DAT_801fea20)(0x400);
    *(short *)(DAT_800cab14 + 0x74) = *(short *)(DAT_800cab14 + 0x74) + 0x400;
    DAT_800cab14[2] = 0;
    pbVar1 = DAT_800cab14;
    pbVar1[0x84] = 1;
    pbVar1[0x85] = 1;
    pbVar1[0x86] = 3;
    pbVar1[0x87] = 0;
    *(undefined **)(DAT_800cab14 + 4) = PTR_DAT_801335bc;
    *DAT_800cab14 = *DAT_800cab14 & 0xfb;
  }
  return;
}

// Zombie_PushAndStagger @ 8010d708
/* [function] Damage behaviour: push and stagger. */

void Zombie_PushAndStagger(void)

{
  undefined1 uVar1;
  int iVar2;
  char cVar3;
  
  if ((*(byte *)(DAT_800cab14 + 2) & 0x40) == 0) {
    if (*(char *)(DAT_800cab14 + 0x86) == '\0') {
      uVar1 = 4;
    }
    else {
      uVar1 = 5;
    }
    *(undefined1 *)(DAT_800cab14 + 0xbd) = uVar1;
  }
  *(undefined2 *)(DAT_800cab14 + 0xc2) = 0xf;
  if (*(char *)(DAT_800cab14 + 0x87) == '\0') {
    *(undefined1 *)(DAT_800cab14 + 0x87) = 1;
    *(undefined2 *)(DAT_800cab14 + 0xc2) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
    *(undefined1 *)(DAT_800cab14 + 0x8c) = 3;
    if ((*(byte *)(DAT_800cab14 + 2) & 0x40) != 0) {
      DAT_1f8003d0 = 100;
      DAT_1f8003d4 = 0xfffff5c4;
      DAT_1f8003d8 = 0;
      DAT_801fec18 = DAT_801fea3c;
      (*DAT_801fea3c)(0,0,0,DAT_800cab14 + 0x20,&DAT_1f8003d0,0);
    }
    iVar2 = *(int *)(DAT_800cab14 + 0x98);
    if ((((*(byte *)(DAT_800cab14 + 0x8a) & 7) == 3) && ((*(byte *)(iVar2 + 0x1f0) & 4) == 0)) &&
       ((0x40 >> (DAT_800c867a & 7) & 1U) != 0)) {
      *(byte *)(iVar2 + 0x1f0) = *(byte *)(iVar2 + 0x1f0) | 0xc;
      DAT_1f8003d8 = 0;
      DAT_1f8003d4 = 0;
      DAT_1f8003d0 = 0;
      DAT_801fec18 = DAT_801fea3c;
      (*DAT_801fea3c)(0,0,0,iVar2 + 0x234,&DAT_1f8003d0,0);
      DAT_801fec18 = DAT_801fea3c;
      (*DAT_801fea3c)(0,0,0,0,iVar2 + 0x248,0);
      *(byte *)(iVar2 + 0x26c) = *(byte *)(iVar2 + 0x26c) | 0x10;
      DAT_801fec18 = DAT_801feac0;
      (*DAT_801feac0)(iVar2 + 0x1f0,0x30,0x80820,0x606060);
      DAT_801fec18 = DAT_801feac0;
      (*DAT_801feac0)(iVar2 + 0x174,0x30,0x80820,0x606060);
    }
    if (*(char *)(DAT_800cab14 + 0x182) == '\0') {
      DAT_801fec18 = DAT_801feb2c;
      (*DAT_801feb2c)(9,0);
      *(undefined1 *)(DAT_800cab14 + 0x182) = 0x96;
    }
  }
  DAT_801fec18 = DAT_801fe9e4;
  iVar2 = (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),
                          *(undefined4 *)(DAT_800cab14 + 0x94),0x400);
  if (iVar2 != 0) {
    *(char *)(DAT_800cab14 + 0x87) = *(char *)(DAT_800cab14 + 0x87) + '\x01';
    if ((*(byte *)(DAT_800cab14 + 2) & 0x40) == 0) {
      if ((*(byte *)(DAT_800cab14 + 2) & 0xf) == 5) {
        *(undefined1 *)(DAT_800cab14 + 2) = 0;
      }
      *(undefined4 *)(DAT_800cab14 + 0x84) = 0x30101;
    }
    *(undefined2 *)(DAT_800cab14 + 0x166) = (undefined2)DAT_800c5158;
    *(undefined2 *)(DAT_800cab14 + 0x168) = (undefined2)DAT_800c5160;
    *(undefined1 *)(DAT_800cab14 + 0x8a) = 0;
  }
  if ((*(byte *)(DAT_800cab14 + 0x8a) & 1) != 0) {
    cVar3 = *(char *)(DAT_800cab14 + 0x17f) + '\x01';
    *(char *)(DAT_800cab14 + 0x17f) = cVar3;
    if (cVar3 == '\x02') {
      *(undefined1 *)(DAT_800cab14 + 0x180) = 0x14;
      *(undefined1 *)(DAT_800cab14 + 0x181) = 0xe;
    }
  }
  DAT_801fec18 = DAT_801fea20;
  (*DAT_801fea20)(0);
  return;
}

// Zombie_PushAndDrop @ 8010dcf8
/* [function] Damage behaviour: push and drop. */

void Zombie_PushAndDrop(void)

{
  int iVar1;
  undefined2 uStack_10;
  
  if (*(char *)(DAT_800cab14 + 0x86) == '\x02') {
    *(undefined1 *)(DAT_800cab14 + 0xbd) = 7;
    uStack_10 = 0x800;
  }
  else {
    *(undefined1 *)(DAT_800cab14 + 0xbd) = 6;
    uStack_10 = 0;
  }
  *(undefined2 *)(DAT_800cab14 + 0xc2) = 0xf;
  if (*(char *)(DAT_800cab14 + 0x87) == '\0') {
    *(undefined1 *)(DAT_800cab14 + 0x87) = 1;
    *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
    *(undefined1 *)(DAT_800cab14 + 0x8c) = 3;
    *(undefined1 *)(DAT_800cab14 + 0xbd) = 6;
    if (*(char *)(DAT_800cab14 + 0x182) == '\0') {
      DAT_801fec18 = DAT_801feb2c;
      (*DAT_801feb2c)(9,0);
      *(undefined1 *)(DAT_800cab14 + 0x182) = 0x96;
    }
  }
  DAT_801fec18 = DAT_801fe9e4;
  iVar1 = (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),
                          *(undefined4 *)(DAT_800cab14 + 0x94),0x400);
  if (iVar1 == 0) {
    if (*(byte *)(DAT_800cab14 + 0xbe) < 5) {
      *(short *)(DAT_800cab14 + 0xc2) = *(short *)(DAT_800cab14 + 0xc2) + 0x5a;
    }
    if (*(char *)(DAT_800cab14 + 0xbe) == '\x14') {
      *(undefined1 *)(DAT_800cab14 + 0x8a) = 0;
    }
  }
  else {
    if ((*(byte *)(DAT_800cab14 + 2) & 0xf) == 5) {
      *(undefined1 *)(DAT_800cab14 + 2) = 0;
    }
    *(undefined4 *)(DAT_800cab14 + 0x84) = 0x30101;
    *(undefined2 *)(DAT_800cab14 + 0x166) = (undefined2)DAT_800c5158;
    *(undefined2 *)(DAT_800cab14 + 0x168) = (undefined2)DAT_800c5160;
    *(undefined1 *)(DAT_800cab14 + 0x8a) = 0;
  }
  DAT_801fec18 = DAT_801fea20;
  (*DAT_801fea20)(uStack_10);
  return;
}

// Zombie_LongPushBack @ 8010dfc0
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [function] Damage behaviour: long push-back. */

void Zombie_LongPushBack(void)

{
  undefined1 *puVar1;
  uint uVar2;
  byte *pbVar3;
  char cVar4;
  byte bVar5;
  int iVar6;
  undefined1 auStack_28 [4];
  undefined1 auStack_24 [4];
  undefined1 auStack_20 [4];
  undefined1 auStack_1c [4];
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  puVar1 = auStack_28 + 3;
  uVar2 = (uint)puVar1 & 3;
  *(uint *)(puVar1 + -uVar2) =
       *(uint *)(puVar1 + -uVar2) & -1 << (uVar2 + 1) * 8 | DAT_801054ac >> (3 - uVar2) * 8;
  auStack_28 = (undefined1  [4])DAT_801054ac;
  puVar1 = auStack_24 + 3;
  uVar2 = (uint)puVar1 & 3;
  *(uint *)(puVar1 + -uVar2) =
       *(uint *)(puVar1 + -uVar2) & -1 << (uVar2 + 1) * 8 | DAT_801054b0 >> (3 - uVar2) * 8;
  auStack_24 = (undefined1  [4])DAT_801054b0;
  puVar1 = auStack_20 + 3;
  uVar2 = (uint)puVar1 & 3;
  *(uint *)(puVar1 + -uVar2) =
       *(uint *)(puVar1 + -uVar2) & -1 << (uVar2 + 1) * 8 | DAT_801054b4 >> (3 - uVar2) * 8;
  auStack_20 = (undefined1  [4])DAT_801054b4;
  puVar1 = auStack_1c + 3;
  uVar2 = (uint)puVar1 & 3;
  *(uint *)(puVar1 + -uVar2) =
       *(uint *)(puVar1 + -uVar2) & -1 << (uVar2 + 1) * 8 | DAT_801054b8 >> (3 - uVar2) * 8;
  auStack_1c = (undefined1  [4])DAT_801054b8;
  switch(DAT_800cab14[0x87]) {
  case 0:
    DAT_800cab14[0x87] = 1;
    DAT_800cab14[0xbc] = 0x46;
    DAT_800cab14[0xbe] = 0;
    DAT_800cab14[0xbf] = 0;
    DAT_800cab14[0x8c] = 3;
    DAT_800cab14[0xbd] = 8;
    pbVar3 = DAT_800cab14;
    pbVar3[0xc2] = 0x14;
    pbVar3[0xc3] = 0;
    iVar6 = *(int *)(DAT_800cab14 + 0x98);
    DAT_801fec18 = DAT_801fea40;
    (*DAT_801fea40)(iVar6 + 0x4d8,0x14,5,3);
    DAT_801fec18 = DAT_801fea40;
    (*DAT_801fea40)(iVar6 + 0x554,0x14,5,3);
    DAT_1f8003d0 = *(undefined4 *)(DAT_801fec10 + 0x14);
    DAT_1f8003d4 = *(undefined4 *)(DAT_801fec10 + 0x18);
    DAT_1f8003d8 = *(undefined4 *)(DAT_801fec10 + 0x1c);
    DAT_1f8003dc = *(undefined4 *)(DAT_801fec10 + 0x20);
    DAT_801fec18 = DAT_801fea3c;
    (*DAT_801fea3c)(0,0,0,iVar6 + 0x4a0,&DAT_1f8003d0,0);
    DAT_801fec18 = DAT_801fea3c;
    (*DAT_801fea3c)(0,0,0,iVar6 + 0x51c,&DAT_1f8003d0,0);
    DAT_801fec18 = DAT_801fea3c;
    (*DAT_801fea3c)(0,0,0,iVar6 + 0x690,&DAT_1f8003d0,0);
    DAT_801fec18 = DAT_801feb2c;
    (*DAT_801feb2c)(6,0);
    if (DAT_800cab14[0x182] == 0) {
      DAT_801fec18 = DAT_801feb2c;
      (*DAT_801feb2c)(9,0);
      DAT_800cab14[0x182] = 0x96;
    }
    if (*(short *)(DAT_800cab14 + 0x88) < 0) {
      pbVar3 = DAT_800cab14;
      pbVar3[0x88] = 1;
      pbVar3[0x89] = 0;
    }
    pbVar3 = DAT_800cab14;
    pbVar3[0x38] = 1;
    pbVar3[0x39] = 0;
    pbVar3[0x3a] = 0;
    pbVar3[0x3b] = 0;
  case 1:
    DAT_801fec18 = DAT_801fe9e4;
    cVar4 = (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),
                            *(undefined4 *)(DAT_800cab14 + 0x94),0x400);
    DAT_800cab14[0x87] = DAT_800cab14[0x87] + cVar4;
    if (DAT_800cab14[0xbf] == 1) {
      if (DAT_800cab14[0xbe] == 8) {
        DAT_801fec18 = DAT_801feb2c;
        (*DAT_801feb2c)(1,0);
      }
      if (DAT_800cab14[0xbe] == 0x1a) {
        DAT_801fec18 = DAT_801feb2c;
        (*DAT_801feb2c)(0,0);
      }
    }
    break;
  case 2:
    uStack_18 = *(undefined4 *)(DAT_800cab14 + 0x34);
    uStack_14 = *(undefined4 *)(DAT_800cab14 + 0x38);
    uStack_10 = *(undefined4 *)(DAT_800cab14 + 0x3c);
    uStack_c = *(undefined4 *)(DAT_800cab14 + 0x40);
    *DAT_800cab14 = *DAT_800cab14 | 0xe;
    DAT_801fec18 = DAT_801fe9f4;
    _DAT_1f800000 = (*DAT_801fe9f4)(auStack_28,auStack_20);
    pbVar3 = DAT_800cab14;
    *(undefined4 *)(DAT_800cab14 + 0x34) = uStack_18;
    *(undefined4 *)(pbVar3 + 0x38) = uStack_14;
    *(undefined4 *)(pbVar3 + 0x3c) = uStack_10;
    *(undefined4 *)(pbVar3 + 0x40) = uStack_c;
    if ((((DAT_800cab14[2] != 4) && (_DAT_800c8660 != 0x201)) && (_DAT_1f800000 == 0)) &&
       (0 < *(short *)(DAT_800cab14 + 0x88))) {
      if ((DAT_800c867a & 3) == 0) {
        bVar5 = 3;
      }
      else {
        bVar5 = 2;
      }
      DAT_800cab14[2] = bVar5;
      pbVar3 = DAT_800cab14;
      pbVar3[0x84] = 1;
      pbVar3[0x85] = 0;
      pbVar3[0x86] = 0;
      pbVar3[0x87] = 0;
      DAT_800cab14[0x8a] = 0;
      *(undefined2 *)(DAT_800cab14 + 0x166) = (undefined2)DAT_800c5158;
      *(undefined2 *)(DAT_800cab14 + 0x168) = (undefined2)DAT_800c5160;
      *DAT_800cab14 = *DAT_800cab14 & 0xf1;
      return;
    }
    pbVar3 = DAT_800cab14;
    pbVar3[0x88] = 0xff;
    pbVar3[0x89] = 0xff;
    DAT_801fec18 = DAT_801fea44;
    (*DAT_801fea44)(DAT_800cab14 + 0xe4,1,2,0xffff50);
    DAT_801fec18 = DAT_801fea48;
    (*DAT_801fea48)(DAT_800cab14 + 0xe4,0xffffff9c,0xffffff9c);
    DAT_801fec18 = DAT_801feb38;
    (*DAT_801feb38)(&DAT_800c86bc,DAT_800cab14[0x163]);
    DAT_800cab14[0x87] = 3;
    *DAT_800cab14 = *DAT_800cab14 | 0xe;
    pbVar3 = DAT_800cab14;
    pbVar3[0xc2] = 0;
    pbVar3[0xc3] = 0;
  case 3:
    DAT_801fec18 = DAT_801fea48;
    (*DAT_801fea48)(DAT_800cab14 + 0xe4,6,6);
    bVar5 = DAT_800cab14[0xbc];
    DAT_800cab14[0xbc] = bVar5 - 1;
    if ((byte)(bVar5 - 1) == 0) {
      DAT_800cab14[0x87] = 4;
    }
  }
  DAT_801fec18 = DAT_801fea20;
  (*DAT_801fea20)(0);
  return;
}

// caseD_0 @ 8010e06c
void switchD_8010e064::caseD_0(void)

{
  char cVar1;
  int unaff_s8;
  
  *(undefined1 *)(DAT_800cab14 + 0x87) = 1;
  *(undefined1 *)(DAT_800cab14 + 0xbc) = 0x46;
  *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
  *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
  *(undefined1 *)(DAT_800cab14 + 0x8c) = 3;
  *(undefined1 *)(DAT_800cab14 + 0xbd) = 8;
  *(undefined2 *)(DAT_800cab14 + 0xc2) = 0x14;
  *(undefined4 *)(unaff_s8 + 0x18) = *(undefined4 *)(DAT_800cab14 + 0x98);
  DAT_801fec18 = DAT_801fea40;
  (*DAT_801fea40)(*(int *)(unaff_s8 + 0x18) + 0x4d8,0x14,5,3);
  DAT_801fec18 = DAT_801fea40;
  (*DAT_801fea40)(*(int *)(unaff_s8 + 0x18) + 0x554,0x14,5,3);
  DAT_1f8003d0 = *(undefined4 *)(DAT_801fec10 + 0x14);
  DAT_1f8003d4 = *(undefined4 *)(DAT_801fec10 + 0x18);
  DAT_1f8003d8 = *(undefined4 *)(DAT_801fec10 + 0x1c);
  DAT_1f8003dc = *(undefined4 *)(DAT_801fec10 + 0x20);
  DAT_801fec18 = DAT_801fea3c;
  (*DAT_801fea3c)(0,0,0,*(int *)(unaff_s8 + 0x18) + 0x4a0);
  DAT_801fec18 = DAT_801fea3c;
  (*DAT_801fea3c)(0,0,0,*(int *)(unaff_s8 + 0x18) + 0x51c);
  DAT_801fec18 = DAT_801fea3c;
  (*DAT_801fea3c)(0,0,0,*(int *)(unaff_s8 + 0x18) + 0x690);
  DAT_801fec18 = DAT_801feb2c;
  (*DAT_801feb2c)(6,0);
  if (*(char *)(DAT_800cab14 + 0x182) == '\0') {
    DAT_801fec18 = DAT_801feb2c;
    (*DAT_801feb2c)(9,0);
    *(undefined1 *)(DAT_800cab14 + 0x182) = 0x96;
  }
  if (*(short *)(DAT_800cab14 + 0x88) < 0) {
    *(undefined2 *)(DAT_800cab14 + 0x88) = 1;
  }
  *(undefined4 *)(DAT_800cab14 + 0x38) = 1;
  DAT_801fec18 = DAT_801fe9e4;
  cVar1 = (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),
                          *(undefined4 *)(DAT_800cab14 + 0x94),0x400);
  *(char *)(DAT_800cab14 + 0x87) = *(char *)(DAT_800cab14 + 0x87) + cVar1;
  if (*(char *)(DAT_800cab14 + 0xbf) == '\x01') {
    if (*(char *)(DAT_800cab14 + 0xbe) == '\b') {
      DAT_801fec18 = DAT_801feb2c;
      (*DAT_801feb2c)(1,0);
    }
    if (*(char *)(DAT_800cab14 + 0xbe) == '\x1a') {
      DAT_801fec18 = DAT_801feb2c;
      (*DAT_801feb2c)(0,0);
    }
  }
  DAT_801fec18 = DAT_801fea20;
  (*DAT_801fea20)(0);
  return;
}

// caseD_1 @ 8010e320
void switchD_8010e064::caseD_1(void)

{
  char cVar1;
  
  DAT_801fec18 = DAT_801fe9e4;
  cVar1 = (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),
                          *(undefined4 *)(DAT_800cab14 + 0x94),0x400);
  *(char *)(DAT_800cab14 + 0x87) = *(char *)(DAT_800cab14 + 0x87) + cVar1;
  if (*(char *)(DAT_800cab14 + 0xbf) == '\x01') {
    if (*(char *)(DAT_800cab14 + 0xbe) == '\b') {
      DAT_801fec18 = DAT_801feb2c;
      (*DAT_801feb2c)(1,0);
    }
    if (*(char *)(DAT_800cab14 + 0xbe) == '\x1a') {
      DAT_801fec18 = DAT_801feb2c;
      (*DAT_801feb2c)(0,0);
    }
  }
  DAT_801fec18 = DAT_801fea20;
  (*DAT_801fea20)(0);
  return;
}

// caseD_2 @ 8010e41c
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void switchD_8010e064::caseD_2(void)

{
  byte *pbVar1;
  byte bVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int unaff_s8;
  
  uVar4 = *(undefined4 *)(DAT_800cab14 + 0x38);
  uVar5 = *(undefined4 *)(DAT_800cab14 + 0x3c);
  uVar3 = *(undefined4 *)(DAT_800cab14 + 0x40);
  *(undefined4 *)(unaff_s8 + 0x30) = *(undefined4 *)(DAT_800cab14 + 0x34);
  *(undefined4 *)(unaff_s8 + 0x34) = uVar4;
  *(undefined4 *)(unaff_s8 + 0x38) = uVar5;
  *(undefined4 *)(unaff_s8 + 0x3c) = uVar3;
  *DAT_800cab14 = *DAT_800cab14 | 0xe;
  DAT_801fec18 = DAT_801fe9f4;
  _DAT_1f800000 = (*DAT_801fe9f4)(unaff_s8 + 0x20,unaff_s8 + 0x28);
  pbVar1 = DAT_800cab14;
  uVar4 = *(undefined4 *)(unaff_s8 + 0x34);
  uVar5 = *(undefined4 *)(unaff_s8 + 0x38);
  uVar3 = *(undefined4 *)(unaff_s8 + 0x3c);
  *(undefined4 *)(DAT_800cab14 + 0x34) = *(undefined4 *)(unaff_s8 + 0x30);
  *(undefined4 *)(pbVar1 + 0x38) = uVar4;
  *(undefined4 *)(pbVar1 + 0x3c) = uVar5;
  *(undefined4 *)(pbVar1 + 0x40) = uVar3;
  if ((((DAT_800cab14[2] == 4) || (_DAT_800c8660 == 0x201)) || (_DAT_1f800000 != 0)) ||
     (*(short *)(DAT_800cab14 + 0x88) < 1)) {
    pbVar1 = DAT_800cab14;
    pbVar1[0x88] = 0xff;
    pbVar1[0x89] = 0xff;
    DAT_801fec18 = DAT_801fea44;
    (*DAT_801fea44)(DAT_800cab14 + 0xe4,1,2,0xffff50);
    DAT_801fec18 = DAT_801fea48;
    (*DAT_801fea48)(DAT_800cab14 + 0xe4,0xffffff9c,0xffffff9c);
    DAT_801fec18 = DAT_801feb38;
    (*DAT_801feb38)(&DAT_800c86bc,DAT_800cab14[0x163]);
    DAT_800cab14[0x87] = 3;
    *DAT_800cab14 = *DAT_800cab14 | 0xe;
    pbVar1 = DAT_800cab14;
    pbVar1[0xc2] = 0;
    pbVar1[0xc3] = 0;
    DAT_801fec18 = DAT_801fea48;
    (*DAT_801fea48)(DAT_800cab14 + 0xe4,6,6);
    bVar2 = DAT_800cab14[0xbc];
    DAT_800cab14[0xbc] = bVar2 - 1;
    if ((byte)(bVar2 - 1) == 0) {
      DAT_800cab14[0x87] = 4;
    }
    DAT_801fec18 = DAT_801fea20;
    (*DAT_801fea20)(0);
  }
  else {
    if ((DAT_800c867a & 3) == 0) {
      bVar2 = 3;
    }
    else {
      bVar2 = 2;
    }
    DAT_800cab14[2] = bVar2;
    pbVar1 = DAT_800cab14;
    pbVar1[0x84] = 1;
    pbVar1[0x85] = 0;
    pbVar1[0x86] = 0;
    pbVar1[0x87] = 0;
    DAT_800cab14[0x8a] = 0;
    *(undefined2 *)(DAT_800cab14 + 0x166) = (undefined2)DAT_800c5158;
    *(undefined2 *)(DAT_800cab14 + 0x168) = (undefined2)DAT_800c5160;
    *DAT_800cab14 = *DAT_800cab14 & 0xf1;
  }
  return;
}

// caseD_3 @ 8010e6f4
void switchD_8010e064::caseD_3(void)

{
  char cVar1;
  
  DAT_801fec18 = DAT_801fea48;
  (*DAT_801fea48)(DAT_800cab14 + 0xe4,6,6);
  cVar1 = *(char *)(DAT_800cab14 + 0xbc) + -1;
  *(char *)(DAT_800cab14 + 0xbc) = cVar1;
  if (cVar1 == '\0') {
    *(undefined1 *)(DAT_800cab14 + 0x87) = 4;
  }
  DAT_801fec18 = DAT_801fea20;
  (*DAT_801fea20)(0);
  return;
}

// caseD_4 @ 8010e77c
void switchD_8010e064::caseD_4(void)

{
  DAT_801fec18 = DAT_801fea20;
  (*DAT_801fea20)(0);
  return;
}

// Zombie_ExplodeLegAndDrop @ 8010e7b0
/* [function] Damage behaviour: leg burst and drop. */

void Zombie_ExplodeLegAndDrop(void)

{
  int iVar1;
  
  if (*(char *)(DAT_800cab14 + 0x87) == '\0') {
    *(undefined1 *)(DAT_800cab14 + 0x87) = 1;
    *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbd) = 0xf;
    if (*(char *)(DAT_800cab14 + 0x182) == '\0') {
      DAT_801fec18 = DAT_801feb2c;
      (*DAT_801feb2c)(9,0);
      *(undefined1 *)(DAT_800cab14 + 0x182) = 0x96;
    }
  }
  DAT_801fec18 = DAT_801fe9e4;
  iVar1 = (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),
                          *(undefined4 *)(DAT_800cab14 + 0x94),0x400);
  if (iVar1 != 0) {
    *(undefined4 *)(DAT_800cab14 + 0x84) = 0x10001;
    *(undefined2 *)(DAT_800cab14 + 0x166) = (undefined2)DAT_800c5158;
    *(undefined2 *)(DAT_800cab14 + 0x168) = (undefined2)DAT_800c5160;
    *(undefined1 *)(DAT_800cab14 + 0x8a) = 0;
    if ((((*(byte *)(DAT_800cab14 + 0xdc) & 8) == 0) && ((*(byte *)(DAT_800cab14 + 2) & 0x20) == 0))
       && ((*(byte *)(DAT_800cab14 + 2) & 0xf) == 3)) {
      *(undefined1 *)(DAT_800cab14 + 2) = 2;
    }
  }
  return;
}

// Zombie_BendDownAndStandUp @ 8010e9b4
/* [function] Damage behaviour: bend down and stand up. */

void Zombie_BendDownAndStandUp(void)

{
  byte bVar1;
  short sVar2;
  int iVar3;
  
  bVar1 = *(byte *)(DAT_800cab14 + 0x87);
  if (bVar1 != 1) {
    if (1 < bVar1) {
      if ((bVar1 == 2) &&
         (sVar2 = *(short *)(DAT_800cab14 + 0xc4), *(short *)(DAT_800cab14 + 0xc4) = sVar2 + -1,
         sVar2 == 0)) {
        *(undefined4 *)(DAT_800cab14 + 0x84) = 0x2020001;
        *(undefined2 *)(DAT_800cab14 + 0x166) = (undefined2)DAT_800c5158;
        *(undefined2 *)(DAT_800cab14 + 0x168) = (undefined2)DAT_800c5160;
        *(undefined1 *)(DAT_800cab14 + 0x8a) = 0;
      }
      goto LAB_8010ebbc;
    }
    if (bVar1 != 0) goto LAB_8010ebbc;
    *(undefined1 *)(DAT_800cab14 + 0x87) = 1;
    *(undefined1 *)(DAT_800cab14 + 0xbe) = 0xc;
    *(undefined1 *)(DAT_800cab14 + 0xbf) = 1;
    *(undefined1 *)(DAT_800cab14 + 0x8a) = 1;
    *(undefined1 *)(DAT_800cab14 + 0xbd) = 7;
    *(undefined2 *)(DAT_800cab14 + 0xc2) = 0x1e;
  }
  DAT_801fec18 = DAT_801fe9e4;
  iVar3 = (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),
                          *(undefined4 *)(DAT_800cab14 + 0x94),0x400);
  if (iVar3 == 0) {
    if (*(char *)(DAT_800cab14 + 0xbe) == '\x14') {
      *(undefined1 *)(DAT_800cab14 + 0x8a) = 0;
    }
  }
  else {
    *(undefined1 *)(DAT_800cab14 + 0x87) = 2;
    *(ushort *)(DAT_800cab14 + 0xc4) = DAT_800c867a + 0x10U & 7;
    *(undefined2 *)(DAT_800cab14 + 0xc2) = 0xf;
  }
LAB_8010ebbc:
  DAT_801fec18 = DAT_801fea20;
  (*DAT_801fea20)(0x800);
  return;
}

// Zombie_Idle @ 8010ebf0
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [function] Action: idle. */

void Zombie_Idle(void)

{
  int iVar1;
  
  if (*(char *)(DAT_800cab14 + 0x87) == '\0') {
    *(char *)(DAT_800cab14 + 0x87) = *(char *)(DAT_800cab14 + 0x87) + '\x01';
    *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbd) = 0xd;
  }
  else if (*(char *)(DAT_800cab14 + 0x87) != '\x01') {
    return;
  }
  DAT_801fec18 = DAT_801fe9e4;
  iVar1 = (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),
                          *(undefined4 *)(DAT_800cab14 + 0x94),0x400);
  if (iVar1 != 0) {
    *(undefined4 *)(DAT_800cab14 + 0x84) = 0x30101;
    *(undefined1 *)(DAT_800cab14 + 2) = 0;
    if (_DAT_800c8660 == 0x504) {
      *(undefined1 *)(DAT_800cab14 + 2) = 4;
    }
    *(undefined1 *)(DAT_800cab14 + 0x8a) = 0;
  }
  return;
}

// Zombie_Sub07 @ 8010ed4c
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [function] Leaf sub-handler called only from Zombie code (Zombie_Die, Zombie_SCD_Dying,
   Zombie_SCD_Headshot); role not yet confirmed. */

void Zombie_Sub07(void)

{
  undefined1 *puVar1;
  uint uVar2;
  byte *pbVar3;
  char cVar4;
  byte bVar5;
  undefined1 auStack_30 [4];
  undefined1 auStack_2c [4];
  undefined1 auStack_28 [4];
  undefined1 auStack_24 [4];
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined2 local_10;
  int local_c;
  
  puVar1 = auStack_30 + 3;
  uVar2 = (uint)puVar1 & 3;
  *(uint *)(puVar1 + -uVar2) =
       *(uint *)(puVar1 + -uVar2) & -1 << (uVar2 + 1) * 8 | DAT_801054ac >> (3 - uVar2) * 8;
  auStack_30 = (undefined1  [4])DAT_801054ac;
  puVar1 = auStack_2c + 3;
  uVar2 = (uint)puVar1 & 3;
  *(uint *)(puVar1 + -uVar2) =
       *(uint *)(puVar1 + -uVar2) & -1 << (uVar2 + 1) * 8 | DAT_801054b0 >> (3 - uVar2) * 8;
  auStack_2c = (undefined1  [4])DAT_801054b0;
  puVar1 = auStack_28 + 3;
  uVar2 = (uint)puVar1 & 3;
  *(uint *)(puVar1 + -uVar2) =
       *(uint *)(puVar1 + -uVar2) & -1 << (uVar2 + 1) * 8 | DAT_801054b4 >> (3 - uVar2) * 8;
  auStack_28 = (undefined1  [4])DAT_801054b4;
  puVar1 = auStack_24 + 3;
  uVar2 = (uint)puVar1 & 3;
  *(uint *)(puVar1 + -uVar2) =
       *(uint *)(puVar1 + -uVar2) & -1 << (uVar2 + 1) * 8 | DAT_801054b8 >> (3 - uVar2) * 8;
  auStack_24 = (undefined1  [4])DAT_801054b8;
  local_10 = 0;
  local_c = *(int *)(DAT_800cab14 + 0x98);
  switch(DAT_800cab14[0x87]) {
  case 0:
    DAT_800cab14[0x87] = 1;
    DAT_800cab14[0xbe] = 0;
    DAT_800cab14[0xbf] = 0;
    DAT_800cab14[0xbc] = 0x46;
    DAT_800cab14[0x8c] = 3;
    DAT_800cab14[0x8a] = 1;
    if (((DAT_800cab14[0x17e] & 1) == 0) && ((*(byte *)(local_c + 0xf8) & 0xcc) == 0)) {
      DAT_801fec18 = DAT_801feb2c;
      (*DAT_801feb2c)(5,0);
    }
  case 1:
    DAT_801fec18 = DAT_801fe9e4;
    cVar4 = (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),
                            *(undefined4 *)(DAT_800cab14 + 0x94),0x400);
    DAT_800cab14[0x87] = DAT_800cab14[0x87] + cVar4;
    break;
  case 2:
    local_10 = *(undefined2 *)(DAT_800cab14 + 0x74);
    local_20 = *(undefined4 *)(DAT_800cab14 + 0x34);
    local_1c = *(undefined4 *)(DAT_800cab14 + 0x38);
    local_18 = *(undefined4 *)(DAT_800cab14 + 0x3c);
    local_14 = *(undefined4 *)(DAT_800cab14 + 0x40);
    DAT_801fec18 = DAT_801fe9f4;
    _DAT_1f800000 = (*DAT_801fe9f4)(auStack_30,auStack_28);
    pbVar3 = DAT_800cab14;
    *(undefined4 *)(DAT_800cab14 + 0x34) = local_20;
    *(undefined4 *)(pbVar3 + 0x38) = local_1c;
    *(undefined4 *)(pbVar3 + 0x3c) = local_18;
    *(undefined4 *)(pbVar3 + 0x40) = local_14;
    *(undefined2 *)(DAT_800cab14 + 0x74) = local_10;
    local_c = *(int *)(DAT_800cab14 + 0x98);
    if ((((((DAT_800cab14[2] & 0x40) == 0) && (DAT_800cab14[2] != 4)) &&
         ((*(byte *)(local_c + 0xf8) & 0xcc) == 0)) &&
        ((_DAT_800c8660 != 0x201 && (DAT_800cab14[0xbd] == 8)))) &&
       ((_DAT_1f800000 == 0 && (((DAT_800c867a & 3) == 0 && ((DAT_800c3000 & 0x10000) == 0)))))) {
      if ((DAT_800c867a & 3) == 0) {
        bVar5 = 3;
      }
      else {
        bVar5 = 2;
      }
      DAT_800cab14[2] = bVar5;
      pbVar3 = DAT_800cab14;
      pbVar3[0x88] = 1;
      pbVar3[0x89] = 0;
      pbVar3 = DAT_800cab14;
      pbVar3[0x84] = 1;
      pbVar3[0x85] = 0;
      pbVar3[0x86] = 0;
      pbVar3[0x87] = 0;
      DAT_800cab14[0x8a] = 0;
      pbVar3 = DAT_800cab14;
      pbVar3[0x38] = 1;
      pbVar3[0x39] = 0;
      pbVar3[0x3a] = 0;
      pbVar3[0x3b] = 0;
      DAT_800cab14[0x17e] = DAT_800cab14[0x17e] & 0xfb;
      *DAT_800cab14 = *DAT_800cab14 & 0x1f;
      return;
    }
    pbVar3 = DAT_800cab14;
    pbVar3[0x88] = 0xff;
    pbVar3[0x89] = 0xff;
    DAT_801fec18 = DAT_801fea44;
    (*DAT_801fea44)(DAT_800cab14 + 0xe4,1,2,0xffff50);
    DAT_801fec18 = DAT_801fea48;
    (*DAT_801fea48)(DAT_800cab14 + 0xe4,0xffffff9c,0xffffff9c);
    DAT_801fec18 = DAT_801feb38;
    (*DAT_801feb38)(&DAT_800c86bc,DAT_800cab14[0x163]);
    DAT_800cab14[0x87] = 3;
    *DAT_800cab14 = *DAT_800cab14 | 0xe;
  case 3:
    pbVar3 = DAT_800cab14;
    pbVar3[0xc2] = 0;
    pbVar3[0xc3] = 0;
    DAT_801fec18 = DAT_801fea48;
    (*DAT_801fea48)(DAT_800cab14 + 0xe4,6,6);
    bVar5 = DAT_800cab14[0xbc];
    DAT_800cab14[0xbc] = bVar5 - 1;
    if ((byte)(bVar5 - 1) == 0) {
      DAT_800cab14[0x87] = 4;
    }
    break;
  case 4:
    pbVar3 = DAT_800cab14;
    pbVar3[0xc2] = 0;
    pbVar3[0xc3] = 0;
    if ((DAT_800cab14[2] & 0x40) != 0) {
      DAT_801fec18 = DAT_801feb38;
      (*DAT_801feb38)(&DAT_800c3008,DAT_800cab14[0xdb]);
      pbVar3 = DAT_800cab14;
      pbVar3[0x86] = 0;
      pbVar3[0x87] = 0;
    }
  }
  return;
}

// caseD_0 @ 8010ee14
void switchD_8010ee0c::caseD_0(void)

{
  char cVar1;
  int unaff_s8;
  
  *(undefined1 *)(DAT_800cab14 + 0x87) = 1;
  *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
  *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
  *(undefined1 *)(DAT_800cab14 + 0xbc) = 0x46;
  *(undefined1 *)(DAT_800cab14 + 0x8c) = 3;
  *(undefined1 *)(DAT_800cab14 + 0x8a) = 1;
  if (((*(byte *)(DAT_800cab14 + 0x17e) & 1) == 0) &&
     ((*(byte *)(*(int *)(unaff_s8 + 0x34) + 0xf8) & 0xcc) == 0)) {
    DAT_801fec18 = DAT_801feb2c;
    (*DAT_801feb2c)(5,0);
  }
  DAT_801fec18 = DAT_801fe9e4;
  cVar1 = (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),
                          *(undefined4 *)(DAT_800cab14 + 0x94),0x400);
  *(char *)(DAT_800cab14 + 0x87) = *(char *)(DAT_800cab14 + 0x87) + cVar1;
  return;
}

// caseD_1 @ 8010eee8
void switchD_8010ee0c::caseD_1(void)

{
  char cVar1;
  
  DAT_801fec18 = DAT_801fe9e4;
  cVar1 = (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),
                          *(undefined4 *)(DAT_800cab14 + 0x94),0x400);
  *(char *)(DAT_800cab14 + 0x87) = *(char *)(DAT_800cab14 + 0x87) + cVar1;
  return;
}

// caseD_2 @ 8010ef50
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void switchD_8010ee0c::caseD_2(void)

{
  byte *pbVar1;
  byte bVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int unaff_s8;
  
  *(undefined2 *)(unaff_s8 + 0x30) = *(undefined2 *)(DAT_800cab14 + 0x74);
  uVar4 = *(undefined4 *)(DAT_800cab14 + 0x38);
  uVar5 = *(undefined4 *)(DAT_800cab14 + 0x3c);
  uVar3 = *(undefined4 *)(DAT_800cab14 + 0x40);
  *(undefined4 *)(unaff_s8 + 0x20) = *(undefined4 *)(DAT_800cab14 + 0x34);
  *(undefined4 *)(unaff_s8 + 0x24) = uVar4;
  *(undefined4 *)(unaff_s8 + 0x28) = uVar5;
  *(undefined4 *)(unaff_s8 + 0x2c) = uVar3;
  DAT_801fec18 = DAT_801fe9f4;
  _DAT_1f800000 = (*DAT_801fe9f4)(unaff_s8 + 0x10,unaff_s8 + 0x18);
  pbVar1 = DAT_800cab14;
  uVar4 = *(undefined4 *)(unaff_s8 + 0x24);
  uVar5 = *(undefined4 *)(unaff_s8 + 0x28);
  uVar3 = *(undefined4 *)(unaff_s8 + 0x2c);
  *(undefined4 *)(DAT_800cab14 + 0x34) = *(undefined4 *)(unaff_s8 + 0x20);
  *(undefined4 *)(pbVar1 + 0x38) = uVar4;
  *(undefined4 *)(pbVar1 + 0x3c) = uVar5;
  *(undefined4 *)(pbVar1 + 0x40) = uVar3;
  *(undefined2 *)(DAT_800cab14 + 0x74) = *(undefined2 *)(unaff_s8 + 0x30);
  *(undefined4 *)(unaff_s8 + 0x34) = *(undefined4 *)(DAT_800cab14 + 0x98);
  if ((((((DAT_800cab14[2] & 0x40) == 0) && (DAT_800cab14[2] != 4)) &&
       ((*(byte *)(*(int *)(unaff_s8 + 0x34) + 0xf8) & 0xcc) == 0)) &&
      ((_DAT_800c8660 != 0x201 && (DAT_800cab14[0xbd] == 8)))) &&
     ((_DAT_1f800000 == 0 && (((DAT_800c867a & 3) == 0 && ((DAT_800c3000 & 0x10000) == 0)))))) {
    if ((DAT_800c867a & 3) == 0) {
      bVar2 = 3;
    }
    else {
      bVar2 = 2;
    }
    DAT_800cab14[2] = bVar2;
    pbVar1 = DAT_800cab14;
    pbVar1[0x88] = 1;
    pbVar1[0x89] = 0;
    pbVar1 = DAT_800cab14;
    pbVar1[0x84] = 1;
    pbVar1[0x85] = 0;
    pbVar1[0x86] = 0;
    pbVar1[0x87] = 0;
    DAT_800cab14[0x8a] = 0;
    pbVar1 = DAT_800cab14;
    pbVar1[0x38] = 1;
    pbVar1[0x39] = 0;
    pbVar1[0x3a] = 0;
    pbVar1[0x3b] = 0;
    DAT_800cab14[0x17e] = DAT_800cab14[0x17e] & 0xfb;
    *DAT_800cab14 = *DAT_800cab14 & 0x1f;
  }
  else {
    pbVar1 = DAT_800cab14;
    pbVar1[0x88] = 0xff;
    pbVar1[0x89] = 0xff;
    DAT_801fec18 = DAT_801fea44;
    (*DAT_801fea44)(DAT_800cab14 + 0xe4,1,2,0xffff50);
    DAT_801fec18 = DAT_801fea48;
    (*DAT_801fea48)(DAT_800cab14 + 0xe4,0xffffff9c,0xffffff9c);
    DAT_801fec18 = DAT_801feb38;
    (*DAT_801feb38)(&DAT_800c86bc,DAT_800cab14[0x163]);
    DAT_800cab14[0x87] = 3;
    *DAT_800cab14 = *DAT_800cab14 | 0xe;
    pbVar1 = DAT_800cab14;
    pbVar1[0xc2] = 0;
    pbVar1[0xc3] = 0;
    DAT_801fec18 = DAT_801fea48;
    (*DAT_801fea48)(DAT_800cab14 + 0xe4,6,6);
    bVar2 = DAT_800cab14[0xbc];
    DAT_800cab14[0xbc] = bVar2 - 1;
    if ((byte)(bVar2 - 1) == 0) {
      DAT_800cab14[0x87] = 4;
    }
  }
  return;
}

// caseD_3 @ 8010f2e0
void switchD_8010ee0c::caseD_3(void)

{
  char cVar1;
  
  *(undefined2 *)(DAT_800cab14 + 0xc2) = 0;
  DAT_801fec18 = DAT_801fea48;
  (*DAT_801fea48)(DAT_800cab14 + 0xe4,6,6);
  cVar1 = *(char *)(DAT_800cab14 + 0xbc) + -1;
  *(char *)(DAT_800cab14 + 0xbc) = cVar1;
  if (cVar1 == '\0') {
    *(undefined1 *)(DAT_800cab14 + 0x87) = 4;
  }
  return;
}

// caseD_4 @ 8010f378
void switchD_8010ee0c::caseD_4(void)

{
  *(undefined2 *)(DAT_800cab14 + 0xc2) = 0;
  if ((*(byte *)(DAT_800cab14 + 2) & 0x40) != 0) {
    DAT_801fec18 = DAT_801feb38;
    (*DAT_801feb38)(&DAT_800c3008,*(undefined1 *)(DAT_800cab14 + 0xdb));
    *(undefined2 *)(DAT_800cab14 + 0x86) = 0;
  }
  return;
}

// caseD_0 @ 8010f458
void switchD_8010f450::caseD_0(void)

{
  int iVar1;
  
  DAT_800c51e2 = 0;
  DAT_800c51e3 = 0;
  DAT_800c51aa._1_1_ = 1;
  DAT_800c51b0 = 0;
  DAT_800c5158 = (uint)*(ushort *)(DAT_800cab14 + 0xc6);
  DAT_800c5160 = (uint)*(ushort *)(DAT_800cab14 + 200);
  DAT_801fec18 = DAT_801feaa0;
  (*DAT_801feaa0)(3,0,0,&DAT_800c5158);
  DAT_800c5124 = DAT_800c5124 | 2;
  DAT_801fec18 = DAT_801fea34;
  (*DAT_801fea34)(&DAT_800c5124,DAT_800c5290,DAT_800c5294);
  DAT_801fec18 = DAT_801fe9e4;
  iVar1 = (*DAT_801fe9e4)(0,DAT_800c5290,DAT_800c5294,0x400);
  if (iVar1 != 0) {
    DAT_800c51e1 = DAT_800c51e1 + '\x01';
    DAT_800c51aa._1_1_ = 2;
    DAT_800c51e3 = 0;
  }
  return;
}

// caseD_1 @ 8010f4f0
void switchD_8010f450::caseD_1(void)

{
  int iVar1;
  
  DAT_801fec18 = DAT_801fea34;
  (*DAT_801fea34)(&DAT_800c5124,DAT_800c5290,DAT_800c5294);
  DAT_801fec18 = DAT_801fe9e4;
  iVar1 = (*DAT_801fe9e4)(0,DAT_800c5290,DAT_800c5294,0x400);
  if (iVar1 != 0) {
    DAT_800c51e1 = DAT_800c51e1 + '\x01';
    DAT_800c51aa._1_1_ = 2;
    DAT_800c51e3 = 0;
  }
  return;
}

// caseD_2 @ 8010f590
void switchD_8010f450::caseD_2(void)

{
  DAT_801fec18 = DAT_801fea34;
  (*DAT_801fea34)(&DAT_800c5124,DAT_800c5290,DAT_800c5294);
  DAT_801fec18 = DAT_801fe9e4;
  (*DAT_801fe9e4)(0,DAT_800c5290,DAT_800c5294,0x400);
  return;
}

// caseD_3 @ 8010f5f8
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void switchD_8010f450::caseD_3(void)

{
  int iVar1;
  
  DAT_800c51e1 = DAT_800c51e1 + '\x01';
  _DAT_800c51a8 = CONCAT13(4,_DAT_800c51a8);
  DAT_800c51e2 = 0;
  DAT_800c51e3 = 0;
  DAT_801fec18 = DAT_801fea34;
  (*DAT_801fea34)(&DAT_800c5124,DAT_800c5290,DAT_800c5294);
  DAT_801fec18 = DAT_801fe9e4;
  iVar1 = (*DAT_801fe9e4)(0,DAT_800c5290,DAT_800c5294,0x400);
  if (iVar1 != 0) {
    _DAT_800c51a8 = 1;
    DAT_800c5124 = DAT_800c5124 & 0xfd;
    if ((DAT_800c51e1 == '\x02') || (DAT_800c51e1 == '\b')) {
      DAT_800c5198 = DAT_800c5198 + 0x800;
    }
    DAT_800c51ae = 0;
    if (DAT_800c5206 == 0) {
      DAT_800c5206 = 0x96;
    }
  }
  return;
}

// caseD_4 @ 8010f630
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void switchD_8010f450::caseD_4(void)

{
  int iVar1;
  
  DAT_801fec18 = DAT_801fea34;
  (*DAT_801fea34)(&DAT_800c5124,DAT_800c5290,DAT_800c5294);
  DAT_801fec18 = DAT_801fe9e4;
  iVar1 = (*DAT_801fe9e4)(0,DAT_800c5290,DAT_800c5294,0x400);
  if (iVar1 != 0) {
    _DAT_800c51a8 = 1;
    DAT_800c5124 = DAT_800c5124 & 0xfd;
    if ((DAT_800c51e1 == '\x02') || (DAT_800c51e1 == '\b')) {
      DAT_800c5198 = DAT_800c5198 + 0x800;
    }
    DAT_800c51ae = 0;
    if (DAT_800c5206 == 0) {
      DAT_800c5206 = 0x96;
    }
  }
  return;
}

// Zombie_Sub08 @ 8010f744
/* [function] Leaf sub-handler called only from Zombie code (FUN_8010bfc0); role not yet confirmed.
    */

void Zombie_Sub08(byte param_1)

{
  undefined2 uVar1;
  int iVar2;
  byte local_18;
  
  iVar2 = *(int *)(DAT_800cab14 + 0x98);
  DAT_801fec18 = DAT_801fe960;
  (*DAT_801fe960)(DAT_800cab14 + 0x72,DAT_800cab14 + 0x20);
  DAT_801fec18 = DAT_801feb14;
  (*DAT_801feb14)(DAT_800cab14 + 0x20,iVar2 + 0x24,&DAT_1f8003e0);
  DAT_801fec18 = DAT_801feb4c;
  (*DAT_801feb4c)(&DAT_1f8003e0,iVar2 + 0xa0);
  iVar2 = iVar2 + (uint)param_1 * 0x174 + 0x26c;
  for (local_18 = 3; local_18 != 0; local_18 = local_18 - 1) {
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
  return;
}

// Zombie_Sub09 @ 8010f9ac
/* [function] Leaf sub-handler called only from Zombie code (Zombie_Update); role not yet confirmed.
    */

void Zombie_Sub09(byte *param_1,short param_2)

{
  int iVar1;
  short local_30;
  short local_2e;
  short local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  int local_18;
  
  if ((DAT_800c3000 & 1) != 0) {
    local_18 = *(int *)(DAT_800cab14 + 0xac) + 0xf8;
  }
  if ((*(int *)(param_1 + 0x5c) < -100) || ((param_1[3] & 0x1f) < 6)) {
    local_2e = (6 - (param_1[3] & 0x1f)) * 0x10;
    local_30 = (6 - (param_1[3] & 0x1f)) * 8;
    local_2c = 0x40;
    DAT_801fec18 = DAT_801fe960;
    (*DAT_801fe960)(&local_30,&DAT_1f8003e0);
    DAT_801fec18 = DAT_801feac4;
    (*DAT_801feac4)(param_1 + 0x44,&DAT_1f8003e0);
    DAT_1f8003e0 = *DAT_801fec10;
    DAT_1f8003e4 = DAT_801fec10[1];
    DAT_1f8003e8 = DAT_801fec10[2];
    DAT_1f8003ec = DAT_801fec10[3];
    DAT_1f8003f0 = DAT_801fec10[4];
    DAT_1f8003f4 = DAT_801fec10[5];
    DAT_1f8003f8 = DAT_801fec10[6];
    DAT_1f8003fc = DAT_801fec10[7];
    DAT_801fec18 = DAT_801feab8;
    (*DAT_801feab8)((int)*(short *)(DAT_800cab14 + 0x74),&DAT_1f8003e0);
    DAT_801fec18 = DAT_801feabc;
    (*DAT_801feabc)(&DAT_1f8003e0,param_1 + 4,&local_30);
    local_28 = *(undefined4 *)(param_1 + 0x58);
    local_24 = *(undefined4 *)(param_1 + 0x5c);
    local_20 = *(undefined4 *)(param_1 + 0x60);
    local_1c = *(undefined4 *)(param_1 + 100);
    *(uint *)(param_1 + 0x58) =
         *(int *)(param_1 + 0x58) + ((int)local_30 - (int)local_30 * ((param_1[3] & 0x40) >> 6) * 2)
    ;
    *(uint *)(param_1 + 0x60) =
         *(int *)(param_1 + 0x60) + ((int)local_2c - (int)local_2c * (uint)(param_1[3] >> 7) * 2);
    DAT_1f8003cc = 0;
    DAT_1f8003ca = 0;
    DAT_1f8003c8 = 0;
    DAT_801fec18 = DAT_801feac8;
    iVar1 = (*DAT_801feac8)(param_1 + 0x58,&DAT_1f8003c8);
    if (iVar1 != 0) {
      *(undefined4 *)(param_1 + 0x58) = local_28;
      *(undefined4 *)(param_1 + 0x60) = local_20;
      param_1[3] = param_1[3] ^ 0x40;
      *(uint *)(param_1 + 0x58) =
           *(int *)(param_1 + 0x58) +
           ((int)local_30 - (int)local_30 * ((param_1[3] & 0x40) >> 6) * 2);
      *(uint *)(param_1 + 0x60) =
           *(int *)(param_1 + 0x60) + ((int)local_2c - (int)local_2c * (uint)(param_1[3] >> 7) * 2);
      DAT_801fec18 = DAT_801feac8;
      iVar1 = (*DAT_801feac8)(param_1 + 0x58,&DAT_1f8003c8);
      if (iVar1 != 0) {
        param_1[3] = param_1[3] ^ 0xc0;
      }
      *(undefined4 *)(param_1 + 0x58) = local_28;
      *(undefined4 *)(param_1 + 0x60) = local_20;
      *(short *)(param_1 + 4) = *(short *)(param_1 + 4) >> 1;
      DAT_1f8003d8 = 0;
      DAT_1f8003d4 = 0;
      DAT_1f8003d0 = 0;
      DAT_801fec18 = DAT_801fea3c;
      (*DAT_801fea3c)(0,0,0,param_1 + 0x44,&DAT_1f8003d0,0);
    }
    *(ushort *)(param_1 + 6) = *(short *)(param_1 + 6) - param_2 * (ushort)param_1[2];
    *(int *)(param_1 + 0x5c) = *(int *)(param_1 + 0x5c) - (int)*(short *)(param_1 + 6);
    if (-0x65 < *(int *)(param_1 + 0x5c)) {
      param_1[0x5c] = 0x9c;
      param_1[0x5d] = 0xff;
      param_1[0x5e] = 0xff;
      param_1[0x5f] = 0xff;
      param_1[3] = param_1[3] + 1;
      *(short *)(param_1 + 6) = -*(short *)(param_1 + 6);
      *(short *)(param_1 + 6) = *(short *)(param_1 + 6) >> 2;
      param_1[2] = 0;
      *(short *)(param_1 + 4) = *(short *)(param_1 + 4) + 0x28;
      DAT_1f8003d8 = 0;
      DAT_1f8003d4 = 0;
      DAT_1f8003d0 = 0;
      DAT_801fec18 = DAT_801fea3c;
      (*DAT_801fea3c)(0,0,0,param_1 + 0x44,&DAT_1f8003d0,0);
      DAT_801fec18 = DAT_801feb2c;
      (*DAT_801feb2c)(8,0);
    }
    if (0 < *(short *)(param_1 + 4)) {
      param_1[4] = 0;
      param_1[5] = 0;
    }
    param_1[2] = param_1[2] + 1;
  }
  else {
    *param_1 = *param_1 & 0xfc;
  }
  return;
}

// Zombie_Sub10 @ 801100bc
/* [function] Leaf sub-handler called only from Zombie code (FUN_80109cd4); role not yet confirmed.
    */

char Zombie_Sub10(void)

{
  undefined1 local_10;
  
  local_10 = '\0';
  if ((DAT_800cf850 & 0xf000) != 0) {
    local_10 = '\x03';
  }
  if ((DAT_800cf850 & 0xf0) != 0) {
    local_10 = local_10 + '\x02';
  }
  return local_10;
}

// Zombie_ActionDispatch @ 80110144
/* [function] State 8: SCD action dispatch. */

void Zombie_ActionDispatch(void)

{
  (**(code **)(&UNK_80133728 + (uint)*(byte *)(DAT_800cab14 + 0x86) * 4))();
  return;
}

// Zombie_SCD_NoAction @ 801101b0
/* [function] Zombie dispatch slot 73 (transferred from the STAGE1 Zombie block layout). */

void Zombie_SCD_NoAction(void)

{
  return;
}

// Zombie_SCD_Roar @ 801101d0
/* [function] Zombie dispatch slot 75 (transferred from the STAGE1 Zombie block layout). */

void Zombie_SCD_Roar(void)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  
  bVar1 = *(byte *)(DAT_800cab14 + 0x87);
  if (bVar1 != 1) {
    if (1 < bVar1) {
      if (bVar1 == 2) {
        DAT_1f8003d0 = (uint)*(ushort *)(DAT_800cab14 + 0xc6);
        DAT_1f8003d8 = (uint)*(ushort *)(DAT_800cab14 + 200);
        DAT_1f8003d4 = 0;
        DAT_801fec18 = DAT_801fea24;
        (*DAT_801fea24)(&DAT_1f8003d0,0x40);
        if (*(char *)(DAT_800cab14 + 0xbe) == '\b') {
          DAT_801fec18 = DAT_801feb2c;
          (*DAT_801feb2c)(1,0);
        }
        if (*(char *)(DAT_800cab14 + 0xbe) == '\x1d') {
          DAT_801fec18 = DAT_801feb2c;
          (*DAT_801feb2c)(1,0);
        }
        DAT_801fec18 = DAT_801fe9e4;
        (*DAT_801fe9e4)(*(ushort *)(DAT_800cab14 + 0xe0) & 1,*(undefined4 *)(DAT_800cab14 + 0x90),
                        *(undefined4 *)(DAT_800cab14 + 0x94),0x400);
        DAT_801fec18 = DAT_801fea54;
        uVar3 = (*DAT_801fea54)((*(int *)(DAT_800cab14 + 0x34) -
                                (uint)*(ushort *)(DAT_800cab14 + 0xc6)) *
                                (*(int *)(DAT_800cab14 + 0x34) -
                                (uint)*(ushort *)(DAT_800cab14 + 0xc6)) +
                                (*(int *)(DAT_800cab14 + 0x3c) -
                                (uint)*(ushort *)(DAT_800cab14 + 200)) *
                                (*(int *)(DAT_800cab14 + 0x3c) -
                                (uint)*(ushort *)(DAT_800cab14 + 200)));
        if (uVar3 < 0x96) {
          *(char *)(DAT_800cab14 + 0x87) = *(char *)(DAT_800cab14 + 0x87) + '\x01';
        }
      }
      else if (bVar1 == 3) {
        DAT_801fec18 = DAT_801feb38;
        (*DAT_801feb38)(&DAT_800c3008,*(undefined1 *)(DAT_800cab14 + 0xdb));
        if ((*(byte *)(DAT_800cab14 + 0xdc) & 0x80) == 0) {
          *(undefined2 *)(DAT_800cab14 + 0x86) = 0;
        }
        else {
          *(undefined1 *)(DAT_800cab14 + 0x87) = 2;
        }
      }
      goto LAB_80110658;
    }
    if (bVar1 != 0) goto LAB_80110658;
    *(char *)(DAT_800cab14 + 0x87) = *(char *)(DAT_800cab14 + 0x87) + '\x01';
    *(undefined2 *)(DAT_800cab14 + 0xc2) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbd) = 2;
    *(undefined1 *)(DAT_800cab14 + 0x8c) = 3;
    DAT_801fec18 = DAT_801feb2c;
    (*DAT_801feb2c)(4,0);
  }
  DAT_801fec18 = DAT_801fe9e4;
  iVar2 = (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),
                          *(undefined4 *)(DAT_800cab14 + 0x94),0x400);
  if (iVar2 != 0) {
    *(char *)(DAT_800cab14 + 0x87) = *(char *)(DAT_800cab14 + 0x87) + '\x01';
    *(undefined2 *)(DAT_800cab14 + 0xc2) = 0x23;
    *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbd) = 3;
    *(undefined1 *)(DAT_800cab14 + 0x8c) = 3;
  }
LAB_80110658:
  DAT_801fec18 = DAT_801fea20;
  (*DAT_801fea20)(0);
  return;
}

// Zombie_SCD_Headshot @ 8011068c
/* [function] Zombie dispatch slot 83 (transferred from the STAGE1 Zombie block layout). */

void Zombie_SCD_Headshot(void)

{
  int iVar1;
  
  *(undefined1 *)(DAT_800cab14 + 0xbd) = 8;
  *(undefined2 *)(DAT_800cab14 + 0xc2) = 0x14;
  if (*(char *)(DAT_800cab14 + 0x87) == '\0') {
    DAT_1f8003d0 = 100;
    DAT_1f8003d4 = 0xfffff5c4;
    DAT_1f8003d8 = 0;
    iVar1 = *(int *)(DAT_800cab14 + 0x98);
    DAT_801fec18 = DAT_801fea40;
    (*DAT_801fea40)(iVar1 + 0xf8,0x1e,2,3);
    DAT_801fec18 = DAT_801fea3c;
    (*DAT_801fea3c)(3,0,((int)DAT_800c5198 - (int)*(short *)(DAT_800cab14 + 0x74)) + 0x800,
                    DAT_800cab14 + 0x20,&DAT_1f8003d0,0);
    DAT_1f8003d0 = 0;
    DAT_1f8003d4 = 0xfffffda8;
    DAT_1f8003d8 = 0;
    DAT_801fec18 = DAT_801fea3c;
    (*DAT_801fea3c)(0,3,0,iVar1 + 0x44,&DAT_1f8003d0,0);
    DAT_801fec18 = DAT_801fea3c;
    (*DAT_801fea3c)(4,0,((int)DAT_800c5198 - (int)*(short *)(DAT_800cab14 + 0x74)) + 0x600,
                    DAT_800cab14 + 0x20,&DAT_1f8003d0,0);
    DAT_801fec18 = DAT_801fea3c;
    (*DAT_801fea3c)(4,2,((int)DAT_800c5198 - (int)*(short *)(DAT_800cab14 + 0x74)) + 0x700,
                    DAT_800cab14 + 0x20,&DAT_1f8003d0,0);
    DAT_801fec18 = DAT_801fea3c;
    (*DAT_801fea3c)(4,3,((int)DAT_800c5198 - (int)*(short *)(DAT_800cab14 + 0x74)) + 0x900,
                    DAT_800cab14 + 0x20,&DAT_1f8003d0,0);
    DAT_801fec18 = DAT_801feb2c;
    (*DAT_801feb2c)(6,0);
  }
  if (*(char *)(DAT_800cab14 + 0xbe) == '\b') {
    DAT_801fec18 = DAT_801feb2c;
    (*DAT_801feb2c)(1,0);
  }
  if (*(char *)(DAT_800cab14 + 0xbe) == '\x1a') {
    DAT_801fec18 = DAT_801feb2c;
    (*DAT_801feb2c)(0,0);
  }
  Zombie_Sub07();
  DAT_801fec18 = DAT_801fea20;
  (*DAT_801fea20)(0);
  return;
}

// Zombie_SCD_Dying @ 80110a18
/* [function] Zombie dispatch slot 84 (transferred from the STAGE1 Zombie block layout). */

void Zombie_SCD_Dying(void)

{
  *(undefined1 *)(DAT_800cab14 + 0xbd) = 10;
  *(undefined2 *)(DAT_800cab14 + 0xc2) = 0x14;
  if (*(char *)(DAT_800cab14 + 0xbe) == '\x12') {
    DAT_801fec18 = DAT_801feb2c;
    (*DAT_801feb2c)(2,0);
  }
  if (*(byte *)(DAT_800cab14 + 0xbe) < 5) {
    *(short *)(DAT_800cab14 + 0xc2) = *(short *)(DAT_800cab14 + 0xc2) + 0x5a;
  }
  Zombie_Sub07();
  DAT_801fec18 = DAT_801fea20;
  (*DAT_801fea20)(0x800);
  return;
}

// Zombie_SCD_Vomiting @ 80110b04
/* [function] Zombie dispatch slot 85 (transferred from the STAGE1 Zombie block layout). */

void Zombie_SCD_Vomiting(void)

{
  *(undefined1 *)(DAT_800cab14 + 0xbd) = 4;
  Zombie_PushAndStagger();
  if ((*(byte *)(DAT_800cab14 + 0x87) & 2) != 0) {
    DAT_801fec18 = DAT_801feb38;
    (*DAT_801feb38)(&DAT_800c3008,*(undefined1 *)(DAT_800cab14 + 0xdb));
    *(undefined2 *)(DAT_800cab14 + 0x86) = 0;
  }
  return;
}

// Zombie_SCD_Vomiting2 @ 80110bb0
/* [function] Zombie dispatch slot 86 (transferred from the STAGE1 Zombie block layout). */

void Zombie_SCD_Vomiting2(void)

{
  *(undefined1 *)(DAT_800cab14 + 0xbd) = 5;
  Zombie_PushAndStagger();
  if ((*(byte *)(DAT_800cab14 + 0x87) & 2) != 0) {
    DAT_801fec18 = DAT_801feb38;
    (*DAT_801feb38)(&DAT_800c3008,*(undefined1 *)(DAT_800cab14 + 0xdb));
    *(undefined2 *)(DAT_800cab14 + 0x86) = 0;
  }
  return;
}
