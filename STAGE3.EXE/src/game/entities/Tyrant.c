// src/game/entities/Tyrant.c - STAGE3.EXE stage overlay
// Resident Evil Director's Cut DualShock (PS1 NTSC-U) - Ghidra decompilation
// Author:  Mohammed Taher
// https://github.com/mohammedtaher991/Resident-Evil-1-PS1-Director-s-Cut-DualShock-Decompilation
// 53 functions
// Addresses are virtual addresses in the loaded program.

// Tyrant_Init @ 80120350
/* [function] State 0: spawn / slab setup. */

void Tyrant_Init(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  *(undefined4 *)(DAT_800cab14 + 0x1c) = 0;
  *(undefined1 *)(DAT_800cab14 + 0x8a) = 0;
  DAT_801fec18 = DAT_801fe9e0;
  (*DAT_801fe9e0)();
  DAT_1f80001c = 0x808080;
  DAT_1f8003cc = 0;
  DAT_1f8003ca = 0;
  DAT_1f8003c8 = 0;
  DAT_801fec18 = DAT_801fe9dc;
  (*DAT_801fe9dc)(&DAT_1f8003c8,DAT_800cab14 + 0xe4,1000,1000);
  *(undefined2 *)(DAT_800cab14 + 0x88) = 0xdc;
  if (*(char *)(DAT_800cab14 + 1) == '\x10') {
    *(undefined2 *)(DAT_800cab14 + 0x88) = 600;
  }
  *(undefined **)(DAT_800cab14 + 4) = PTR_DAT_80132280;
  DAT_801fec18 = DAT_801feadc;
  (*DAT_801feadc)(1,5000,*(undefined1 *)(DAT_800cab14 + 0x8d),DAT_800cab14 + 0x170);
  iVar1 = *(int *)(DAT_800cab14 + 0x170);
  *(undefined2 *)(iVar1 + 0x72) = 0;
  *(undefined2 *)(iVar1 + 0x74) = 0;
  *(undefined2 *)(iVar1 + 0x76) = 0;
  *(undefined4 *)(iVar1 + 0x34) = 0x138;
  *(undefined4 *)(iVar1 + 0x38) = 0xfffffc9b;
  *(undefined4 *)(iVar1 + 0x3c) = 0xfffffee1;
  *(undefined2 *)(iVar1 + 0x6c) = 0x1000;
  *(undefined2 *)(iVar1 + 0xc4) = 0x15;
  *(undefined1 *)(DAT_800cab14 + 0x16d) = 0;
  *(undefined1 *)(DAT_800cab14 + 0x16e) = 0;
  *(undefined1 *)(DAT_800cab14 + 0x16f) = 3;
  *(undefined1 *)(DAT_800cab14 + 0x178) = 3;
  *(undefined1 *)(DAT_800cab14 + 0x179) = 0;
  *(undefined1 *)(DAT_800cab14 + 0x17f) = 0;
  *(undefined1 *)(DAT_800cab14 + 0x180) = 0;
  *(undefined1 *)(DAT_800cab14 + 0x181) = 0xd2;
  *(undefined1 *)(DAT_800cab14 + 0x16c) = 0;
  *(undefined1 *)(DAT_800cab14 + 0x17e) = 0;
  *(undefined1 *)(DAT_800cab14 + 0x182) = 0;
  *(undefined1 *)(DAT_800cab14 + 0x183) = 0;
  *(undefined4 *)(DAT_800cab14 + 0x84) = 0xb0008;
  *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
  *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
  *(undefined1 *)(DAT_800cab14 + 0x8c) = 0;
  *(undefined1 *)(DAT_800cab14 + 0xbd) = 6;
  if (*(char *)(DAT_800cab14 + 1) == '\x10') {
    *(undefined4 *)(DAT_800cab14 + 0x84) = 0x90101;
  }
  DAT_801fec18 = DAT_801fe9e4;
  (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),0x40);
  *(undefined1 *)(DAT_800cab14 + 0xdd) = 2;
  *(undefined1 *)(DAT_800cab14 + 0xd8) = 2;
  *(undefined1 *)(DAT_800cab14 + 0xd9) = 0xa0;
  *(undefined1 *)(DAT_800cab14 + 0xda) = 0x60;
  if (*(char *)(DAT_800cab14 + 1) != '\f') {
    DAT_80132284 = DAT_800cab1c;
    iVar1 = *(int *)(DAT_800cab14 + 0x98);
    DAT_800cab1c = DAT_800cab1c + 0xf8;
    DAT_1f800000 = 2;
    while (DAT_1f800000 = DAT_1f800000 + -1, DAT_1f800000 != -1) {
      *(undefined1 *)(DAT_1f800000 * 0x7c + DAT_80132284) = *(undefined1 *)(iVar1 + 0x3e0);
      iVar2 = DAT_1f800000 * 0x7c + DAT_80132284;
      uVar4 = *(undefined4 *)(iVar1 + 0x428);
      uVar5 = *(undefined4 *)(iVar1 + 0x42c);
      uVar3 = *(undefined4 *)(iVar1 + 0x430);
      *(undefined4 *)(iVar2 + 0x44) = *(undefined4 *)(iVar1 + 0x424);
      *(undefined4 *)(iVar2 + 0x48) = uVar4;
      *(undefined4 *)(iVar2 + 0x4c) = uVar5;
      *(undefined4 *)(iVar2 + 0x50) = uVar3;
      uVar4 = *(undefined4 *)(iVar1 + 0x438);
      uVar5 = *(undefined4 *)(iVar1 + 0x43c);
      uVar3 = *(undefined4 *)(iVar1 + 0x440);
      *(undefined4 *)(iVar2 + 0x54) = *(undefined4 *)(iVar1 + 0x434);
      *(undefined4 *)(iVar2 + 0x58) = uVar4;
      *(undefined4 *)(iVar2 + 0x5c) = uVar5;
      *(undefined4 *)(iVar2 + 0x60) = uVar3;
      *(undefined4 *)(DAT_1f800000 * 0x7c + DAT_80132284 + 0x14) = *(undefined4 *)(iVar1 + 0x3f4);
      *(undefined4 *)(DAT_1f800000 * 0x7c + DAT_80132284 + 0xc) = *(undefined4 *)(iVar1 + 0x3ec);
      *(undefined4 *)(DAT_1f800000 * 0x7c + DAT_80132284 + 0x1c) = *(undefined4 *)(iVar1 + 0x3fc);
      *(undefined4 *)(DAT_1f800000 * 0x7c + DAT_80132284 + 0x20) = *(undefined4 *)(iVar1 + 0x400);
    }
    DAT_1f800008 = 2;
    DAT_1f800000 = 0xffffffff;
    while (DAT_1f800008 = DAT_1f800008 + -1, DAT_1f800008 != -1) {
      *(int *)(DAT_1f800008 * 0x7c + DAT_80132284 + 0x18) = DAT_800cab1c;
      DAT_801fec18 = DAT_801fe934;
      DAT_800cab1c = (*DAT_801fe934)(DAT_1f800008 * 0x7c + DAT_80132284 + 0xc,DAT_800cab1c);
    }
    DAT_801fec18 = DAT_801feac0;
    (*DAT_801feac0)(DAT_80132284,0xff,0xff,0xff);
    DAT_801fec18 = DAT_801feac0;
    (*DAT_801feac0)(DAT_80132284 + 0x7c,0x30000,0x300000,0x300000);
    DAT_80132290 = DAT_800cab1c;
    DAT_801fec18 = DAT_801feba4;
    (*DAT_801feba4)(9,DAT_800cab1c,0x70);
    *(undefined1 *)(DAT_800cab14 + 0x17f) = 0x5a;
  }
  return;
}

// Tyrant_Update @ 8012137c
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [function] Per-frame entry for Tyrant: runs the state table, then the shared SCA hit-test, room
   collision, enemy/player collision and switch-zone shadow tail. */

void Tyrant_Update(void)

{
  char cVar1;
  byte bVar2;
  undefined1 uVar3;
  int iVar4;
  
  if ((*(char *)(DAT_800cab14 + 0x84) != '\0') && ((*(byte *)(DAT_800cab14 + 2) & 0x40) != 0)) {
    *(undefined1 *)(DAT_800cab14 + 0x84) = 8;
  }
  if ((*(char *)(DAT_800cab14 + 0x84) == '\0') || ((*(byte *)(DAT_800cab14 + 2) & 0x80) == 0)) {
    if ((DAT_800cab00 & 4) != 0) {
      (*(code *)(&Tyrant_DispatchTable)[*(byte *)(DAT_800cab14 + 0x84)])();
      if (*(char *)(DAT_800cab14 + 0x86) != '\t') {
        DAT_801fec18 = _UNK_801fe9ec;
        (*_UNK_801fe9ec)(&DAT_800c5124,DAT_800cab14);
        DAT_801fec18 = _UNK_801fe9f0;
        (*_UNK_801fe9f0)();
        DAT_801fec18 = DAT_801fe9f8;
        bVar2 = (*DAT_801fe9f8)(DAT_800cab14 + 0x34,*(undefined2 *)(*(int *)(DAT_800cab14 + 4) + 10)
                               );
        *(byte *)(DAT_800cab14 + 0x16c) = *(byte *)(DAT_800cab14 + 0x16c) | bVar2;
        *(undefined2 *)(DAT_800cab14 + 0x17c) = (undefined2)DAT_1f800018;
      }
      func_0x8012a5a8((int)(char)(&UNK_801322cc)[*(byte *)(DAT_800cab14 + 0x16d)],
                      (int)*(short *)(&UNK_801322ec + (uint)*(byte *)(DAT_800cab14 + 0x16d) * 2));
      cVar1 = *(char *)(DAT_800cab14 + 0x16d);
      *(char *)(DAT_800cab14 + 0x16d) = cVar1 + '\x01';
      if (0x1d < (byte)(cVar1 + 1U)) {
        *(undefined1 *)(DAT_800cab14 + 0x16d) = 0;
      }
      if ((*(byte *)(DAT_800cab14 + 0x179) & 2) != 0) {
        if (*(char *)(DAT_800cab14 + 0x16f) == '\0') {
          *(undefined1 *)(DAT_800cab14 + 0xd8) = 0x13;
          iVar4 = DAT_800c51bc;
          *(undefined4 *)(DAT_800cab14 + 0xcc) = *(undefined4 *)(DAT_800c51bc + 0xd4);
          *(undefined4 *)(DAT_800cab14 + 0xd0) = *(undefined4 *)(iVar4 + 0xd8);
          *(undefined4 *)(DAT_800cab14 + 0xd4) = *(undefined4 *)(iVar4 + 0xdc);
        }
        else if (*(byte *)(DAT_800cab14 + 0x16f) < 4) {
          *(char *)(DAT_800cab14 + 0x16f) = *(char *)(DAT_800cab14 + 0x16f) + -1;
          *(undefined1 *)(DAT_800cab14 + 0xd8) = 0;
          *(undefined1 *)(DAT_800cab14 + 0x8a) = 0;
        }
        else {
          *(char *)(DAT_800cab14 + 0x16f) = *(char *)(DAT_800cab14 + 0x16f) + -1;
          *(undefined1 *)(DAT_800cab14 + 0xd8) = 0x33;
          *(undefined4 *)(DAT_800cab14 + 0xcc) = 400;
          *(undefined4 *)(DAT_800cab14 + 0xd0) = 0xe0c;
        }
      }
      if (((int)*(short *)(DAT_800cab14 + 0x88) & 0x8000U) == 0) {
        DAT_801fec18 = _UNK_801feb34;
        (*_UNK_801feb34)();
      }
      *(undefined4 *)(DAT_800cab14 + 0x174) = *(undefined4 *)(DAT_800cab14 + 0x84);
    }
    if ((*(byte *)(DAT_800cab14 + 0x179) & 8) == 0) {
      func_0x8012a17c();
    }
    DAT_801fec18 = _UNK_801fe9fc;
    uVar3 = (*_UNK_801fe9fc)(DAT_800cab14 + 0x34,uRam800cab0c);
    *(undefined1 *)(DAT_800cab14 + 3) = uVar3;
    if ((*(char *)(DAT_800cab14 + 1) != '\f') && ((*(byte *)(DAT_800cab14 + 0x179) & 8) == 0)) {
      func_0x80120e14();
      if ((DAT_80132294 & 0x8000) != 0) {
        iVar4 = *(int *)(DAT_800cab14 + 0x98);
        DAT_80132296 = 8;
        DAT_1f800014 = 7;
        if (8000 < DAT_8013228a) {
          _UNK_801322a2 = _UNK_801322a2 + 1000;
        }
        _UNK_801322a2 = _UNK_801322a2 + -800;
        do {
          _UNK_801322a2 = _UNK_801322a2 + 100;
          DAT_801fec18 = _UNK_801feba8;
          (*_UNK_801feba8)(DAT_80132290,iVar4 + 0x424,iVar4 + 0x424,&UNK_80132298,&UNK_801322a0,
                           DAT_1f800014,0);
          DAT_1f800014 = DAT_1f800014 + -1;
        } while (DAT_1f800014 != -1);
        DAT_801fec18 = _UNK_801feba8;
        (*_UNK_801feba8)(DAT_80132290,iVar4 + 0x424,iVar4 + 0x424,&UNK_80132298,&UNK_80132298,8,0);
        DAT_80132294 = DAT_80132294 & 0x7fff;
        if (8000 < DAT_8013228a) {
          _UNK_801322a2 = _UNK_801322a2 + -1000;
        }
      }
      if (DAT_80132294 != 0) {
        func_0x80120bb4();
      }
    }
    if (((*(byte *)(DAT_800cab14 + 0x179) & 1) != 0) && (*(char *)(DAT_800cab14 + 3) != '\0')) {
      DAT_801fec18 = _UNK_801fea00;
      (*_UNK_801fea00)(DAT_800cab14 + 0x34,DAT_800cab14 + 0xe4,0,
                       (int)*(short *)(DAT_800cab14 + 0x74));
    }
    if ((((*(byte *)(DAT_800cab14 + 0x179) & 8) == 0) && (*(char *)(DAT_800cab14 + 1) == '\x10')) &&
       (*(short *)(DAT_800cab14 + 0x88) < 0xc9)) {
      DAT_801fec18 = DAT_801feb38;
      (*DAT_801feb38)(&DAT_800c3008,0x1f);
      *(undefined2 *)(DAT_800cab14 + 0x88) = 200;
    }
    DAT_801fec18 = _UNK_801feb7c;
    (*_UNK_801feb7c)(DAT_800cab14,2);
  }
  return;
}

// Tyrant_StateThinkAndAct @ 80121d3c
/* [function] State 1: pathfind then act. */

void Tyrant_StateThinkAndAct(void)

{
  *DAT_800cab14 = *DAT_800cab14 & 0x1f;
  *DAT_800cab14 = *DAT_800cab14 | 0x40;
  DAT_801fec18 = DAT_801fea08;
  (*DAT_801fea08)(4000);
  DAT_801fec18 = DAT_801feae8;
  (*DAT_801feae8)(4000);
  if (DAT_800cab14[0x85] == 0) {
    Tyrant_Sub01();
  }
  else if (DAT_800cab14[0x85] != 1) {
    return;
  }
  Tyrant_Sub00();
  return;
}

// Tyrant_HitReaction @ 80121e24
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [function] State 2: hit reaction. */

void Tyrant_HitReaction(void)

{
  if (*(char *)(DAT_800cab14 + 0x85) == '\0') {
    *(undefined4 *)(DAT_800cab14 + 0x84) = *(undefined4 *)(DAT_800cab14 + 0x174);
    if (*(char *)(DAT_800cab14 + 0x16f) == '\0') {
      *(undefined1 *)(DAT_800cab14 + 0x16f) = 8;
    }
    if (*(char *)(DAT_800cab14 + 0x181) != '\0') {
      *(undefined1 *)(DAT_800cab14 + 0x181) = 0xd2;
    }
    DAT_1f8003d0 = *(undefined4 *)(DAT_801fec10 + 0x14);
    DAT_1f8003d8 = *(undefined4 *)(DAT_801fec10 + 0x1c);
    DAT_1f8003dc = *(undefined4 *)(DAT_801fec10 + 0x20);
    DAT_1f8003d4 = 0xfffff7cc;
    DAT_801fec18 = DAT_801fea14;
    DAT_1f800004 = (*DAT_801fea14)(_DAT_800c5158,_DAT_800c5160);
    DAT_801fec18 = DAT_801fea3c;
    (*DAT_801fea3c)(0,0,DAT_1f800004,DAT_800cab14 + 0x20,&DAT_1f8003d0,0);
  }
  return;
}

// Tyrant_ForcedAct @ 80121fe0
/* [function] State 3: act immediately, no pathfinding. */

void Tyrant_ForcedAct(void)

{
  if ((*(char *)(DAT_800cab14 + 0x85) == '\0') &&
     (*(undefined4 *)(DAT_800cab14 + 0x84) = 0x103, *(char *)(DAT_800cab14 + 1) == '\x10')) {
    *(undefined1 *)(DAT_800cab14 + 0x86) = 1;
  }
  (*(code *)(&Tyrant_BehaviourTable)[*(byte *)(DAT_800cab14 + 0x86)])();
  return;
}

// Tyrant_StateRet @ 801220b0
/* [function] State 4: bare RET. */

void Tyrant_StateRet(void)

{
  return;
}

// Tyrant_Sub00 @ 801220d0
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [function] Leaf sub-handler called only from Tyrant code (Tyrant_StateThinkAndAct); role not yet
   confirmed. */

void Tyrant_Sub00(void)

{
  DAT_801fec18 = DAT_801fea28;
  DAT_1f80001c = (*DAT_801fea28)();
  DAT_801fec18 = DAT_801feb54;
  (*DAT_801feb54)(_DAT_800c5158,_DAT_800c5160,DAT_800cab14 + 0x166,DAT_800cab14 + 0x168);
  (*(code *)(&PTR_Tyrant_BehaviorPause_80132330)[*(byte *)(DAT_800cab14 + 0x86)])();
  return;
}

// Tyrant_Sub01 @ 801221a8
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [function] Leaf sub-handler called only from Tyrant code (Tyrant_StateThinkAndAct); role not yet
   confirmed. */

void Tyrant_Sub01(void)

{
  int iVar1;
  int iVar2;
  byte bVar3;
  
  if (((int)DAT_800c51ac & 0x8000U) == 0) {
    if (*(short *)(DAT_800cab14 + 0x88) < 0x3c) {
      *(byte *)(DAT_800cab14 + 0x16e) = *(byte *)(DAT_800cab14 + 0x16e) | 0x80;
    }
    iVar1 = _DAT_800c5158 - *(int *)(DAT_800cab14 + 0x34);
    if (iVar1 < 0) {
      iVar1 = -iVar1;
    }
    iVar2 = _DAT_800c5160 - *(int *)(DAT_800cab14 + 0x3c);
    if (iVar2 < 0) {
      iVar2 = -iVar2;
    }
    DAT_1f800000 = iVar1 + iVar2;
    if (DAT_1f800000 < 4000) {
      bVar3 = *(char *)(DAT_800cab14 + 0x182) + 1;
      *(byte *)(DAT_800cab14 + 0x182) = bVar3;
      if (0x78 < bVar3) {
                    /* Possible PsyQ macro: setPolyGT4() */
        *(undefined1 *)(DAT_800cab14 + 0x183) = 0x3c;
        *(byte *)(DAT_800cab14 + 0x16e) = *(byte *)(DAT_800cab14 + 0x16e) | 0x80;
      }
    }
    else {
      *(undefined1 *)(DAT_800cab14 + 0x182) = 0;
    }
    (*(code *)(&PTR_Tyrant_BehaviorErupt_80132354)[*(byte *)(DAT_800cab14 + 1) >> 2])();
  }
  else {
    *(undefined4 *)(DAT_800cab14 + 0x84) = 0x101;
  }
  return;
}

// Tyrant_ThinkLab @ 801223f8
/* [function] Behaviour 14: lab AI think. */

void Tyrant_ThinkLab(void)

{
  char cVar1;
  int iVar2;
  int iVar3;
  
  if (*(char *)(DAT_800cab14 + 0x17f) != '\0') {
    *(char *)(DAT_800cab14 + 0x17f) = *(char *)(DAT_800cab14 + 0x17f) + -1;
  }
  *(undefined1 *)(DAT_800cab14 + 0x181) = 0;
  if (*(char *)(DAT_800cab14 + 0x17f) == '\0') {
    if (DAT_1f800000 < 0xa8c) {
      DAT_801fec18 = DAT_801fea1c;
      iVar2 = (*DAT_801fea1c)(&DAT_800c5158,0x340);
      if (iVar2 == 0) {
        *(undefined4 *)(DAT_800cab14 + 0x84) = 0x40101;
      }
    }
    if ((*(char *)(DAT_800cab14 + 0x183) != '\0') && (DAT_1f800000 < 0xa8c)) {
      DAT_801fec18 = DAT_801fea1c;
      iVar2 = (*DAT_801fea1c)(&DAT_800c5158,0x340);
      if (iVar2 == 0) {
        *(undefined4 *)(DAT_800cab14 + 0x84) = 0x40101;
        *(byte *)(DAT_800cab14 + 0x16e) = *(byte *)(DAT_800cab14 + 0x16e) | 0x80;
        return;
      }
    }
    if (DAT_1f800000 < 2000) {
      DAT_801fec18 = DAT_801fea1c;
      iVar2 = (*DAT_801fea1c)(&DAT_800c5158,0x200);
      if ((iVar2 == 0) &&
         (*(undefined4 *)(DAT_800cab14 + 0x84) = 0x30101, iVar2 = DAT_800cab14, DAT_800c51ac < 0x10)
         ) {
        cVar1 = *(char *)(DAT_800cab14 + 0x86);
        DAT_801fec18 = DAT_801fea2c;
        iVar3 = (*DAT_801fea2c)(&DAT_800c5124);
        if (iVar3 == 0) {
          cVar1 = cVar1 + '\x04';
        }
        *(char *)(iVar2 + 0x86) = cVar1;
      }
    }
  }
  return;
}

// Tyrant_ThinkRoof @ 801226dc
/* [function] Behaviour 15: roof AI think. */

void Tyrant_ThinkRoof(void)

{
  char cVar1;
  int iVar2;
  int iVar3;
  
  if (*(char *)(DAT_800cab14 + 0x17f) != '\0') {
    *(char *)(DAT_800cab14 + 0x17f) = *(char *)(DAT_800cab14 + 0x17f) + -1;
  }
  if (DAT_800c5126 == '\n') {
    *(byte *)(DAT_800cab14 + 0x180) = *(byte *)(DAT_800cab14 + 0x180) | 0x80;
  }
  if (*(char *)(DAT_800cab14 + 0x181) != '\0') {
    *(char *)(DAT_800cab14 + 0x181) = *(char *)(DAT_800cab14 + 0x181) + -1;
  }
  if (*(char *)(DAT_800cab14 + 0x17f) == '\0') {
    if (12000 < DAT_1f800000) {
      DAT_801fec18 = DAT_801fea1c;
      iVar2 = (*DAT_801fea1c)(&DAT_800c5158,0x40);
      if (iVar2 == 0) {
        *(undefined4 *)(DAT_800cab14 + 0x84) = 0x80101;
      }
    }
    if ((*(char *)(DAT_800cab14 + 0x183) != '\0') && (DAT_1f800000 < 0xa8c)) {
      DAT_801fec18 = DAT_801fea1c;
      iVar2 = (*DAT_801fea1c)(&DAT_800c5158,0x340);
      if (iVar2 == 0) {
        *(undefined4 *)(DAT_800cab14 + 0x84) = 0x40101;
        *(byte *)(DAT_800cab14 + 0x16e) = *(byte *)(DAT_800cab14 + 0x16e) | 0x80;
        return;
      }
    }
    if (DAT_1f800000 < 0xa8c) {
      DAT_801fec18 = DAT_801fea1c;
      iVar2 = (*DAT_801fea1c)(&DAT_800c5158,0x340);
      if (iVar2 == 0) {
        *(undefined4 *)(DAT_800cab14 + 0x84) = 0x40101;
      }
    }
    if (DAT_1f800000 < 2000) {
      DAT_801fec18 = DAT_801fea1c;
      iVar2 = (*DAT_801fea1c)(&DAT_800c5158,0x200);
      if ((iVar2 == 0) &&
         (*(undefined4 *)(DAT_800cab14 + 0x84) = 0x30101, iVar2 = DAT_800cab14, DAT_800c51ac < 0x10)
         ) {
        cVar1 = *(char *)(DAT_800cab14 + 0x86);
        DAT_801fec18 = DAT_801fea2c;
        iVar3 = (*DAT_801fea2c)(&DAT_800c5124);
        if (iVar3 == 0) {
          cVar1 = cVar1 + '\x04';
        }
        *(char *)(iVar2 + 0x86) = cVar1;
      }
    }
    if (DAT_1f800000 < 7000) {
      DAT_801fec18 = DAT_801fea1c;
      iVar2 = (*DAT_801fea1c)(&DAT_800c5158,0x4c8);
      if (iVar2 != 0) {
        *(undefined4 *)(DAT_800cab14 + 0x84) = 0x50101;
      }
    }
    if (*(char *)(DAT_800cab14 + 0x181) == '\0') {
      *(undefined4 *)(DAT_800cab14 + 0x84) = 0xb0101;
    }
  }
  DAT_801fec18 = DAT_801feb78;
  iVar2 = (*DAT_801feb78)(&DAT_800c3008,0x1e);
  if ((iVar2 != 0) && (DAT_1f800000 < 0xa8c)) {
    DAT_801fec18 = DAT_801fea1c;
    iVar2 = (*DAT_801fea1c)(&DAT_800c5158,0x200);
    if (iVar2 == 0) {
      *(undefined4 *)(DAT_800cab14 + 0x84) = 0x70101;
    }
  }
  return;
}

// Tyrant_BehaviorPause @ 80122c04
/* [function] Behaviour 2: pause. */

void Tyrant_BehaviorPause(void)

{
  short sVar1;
  
  if (*(char *)(DAT_800cab14 + 0x87) == '\0') {
    *(undefined1 *)(DAT_800cab14 + 0x87) = 1;
    *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbd) = 0;
    *(undefined2 *)(DAT_800cab14 + 0xc4) = 0x3c;
    *(undefined1 *)(DAT_800cab14 + 0x8c) = 0x1f;
  }
  else if (*(char *)(DAT_800cab14 + 0x87) != '\x01') {
    return;
  }
  DAT_801fec18 = DAT_801fe9e4;
  (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),0x80);
  sVar1 = *(short *)(DAT_800cab14 + 0xc4);
  *(short *)(DAT_800cab14 + 0xc4) = sVar1 + -1;
  if (sVar1 == 0) {
    *(undefined1 *)(DAT_800cab14 + 0x85) = 0;
    *(undefined2 *)(DAT_800cab14 + 0x86) = 1;
  }
  return;
}

// Tyrant_BehaviorWalk @ 80122d54
/* [function] Behaviour 3: walk. */

void Tyrant_BehaviorWalk(void)

{
  if (*(char *)(DAT_800cab14 + 0x87) == '\0') {
    *(undefined1 *)(DAT_800cab14 + 0x87) = 1;
    *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
    *(undefined1 *)(DAT_800cab14 + 0x8c) = 7;
    *(undefined1 *)(DAT_800cab14 + 0xbd) = 1;
  }
  else if (*(char *)(DAT_800cab14 + 0x87) != '\x01') goto LAB_80122f88;
  DAT_1f8003d0 = (int)*(short *)(DAT_800cab14 + 0x166);
  DAT_1f8003d4 = 0;
  DAT_1f8003d8 = (int)*(short *)(DAT_800cab14 + 0x168);
  DAT_801fec18 = DAT_801feb70;
  (*DAT_801feb70)(*(undefined2 *)(DAT_800cab14 + 0x17c),DAT_800cab14 + 0x16c,DAT_800cab14 + 0x17e,
                  0x28,0x28);
  if (*(char *)(DAT_800cab14 + 0x183) != '\0') {
    *(char *)(DAT_800cab14 + 0x183) = *(char *)(DAT_800cab14 + 0x183) + -1;
    DAT_801fec18 = DAT_801feb70;
    (*DAT_801feb70)(*(undefined2 *)(DAT_800cab14 + 0x17c),DAT_800cab14 + 0x16c,DAT_800cab14 + 0x17e,
                    0x28,0x28);
  }
  DAT_801fec18 = DAT_801fe9e4;
  (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),0x200)
  ;
LAB_80122f88:
  if ((*(byte *)(DAT_800cab14 + 0xbe) < 6) || (0x1e < *(byte *)(DAT_800cab14 + 0xbe))) {
    if (*(char *)(DAT_800cab14 + 0xbe) == '\x1f') {
      DAT_801fec18 = DAT_801feb2c;
      (*DAT_801feb2c)(0,0);
    }
    Tyrant_RootMotion(1,0);
    *(short *)(DAT_800cab14 + 0xc2) = *(short *)(DAT_800cab14 + 0xc2) + 0x19;
    DAT_801fec18 = DAT_801fea20;
    (*DAT_801fea20)(0);
  }
  else {
    if (*(char *)(DAT_800cab14 + 0xbe) == '\x06') {
      DAT_801fec18 = DAT_801feb2c;
      (*DAT_801feb2c)(0,0);
    }
    Tyrant_RootMotion(0,0);
    *(short *)(DAT_800cab14 + 0xc2) = *(short *)(DAT_800cab14 + 0xc2) + 0x19;
    DAT_801fec18 = DAT_801fea20;
    (*DAT_801fea20)(0);
  }
  return;
}

// Tyrant_BehaviorNull @ 80123100
/* [function] Behaviour 4: bare RET. */

void Tyrant_BehaviorNull(void)

{
  return;
}

// Tyrant_BehaviorClawSwipe @ 80123120
/* [function] Behaviour 5: claw swipe. */

void Tyrant_BehaviorClawSwipe(void)

{
  byte bVar1;
  char cVar2;
  ushort uVar3;
  int iVar4;
  int iVar5;
  
  bVar1 = *(byte *)(DAT_800cab14 + 0x87);
  if (bVar1 != 1) {
    if (1 < bVar1) {
      if (bVar1 == 2) {
        *(undefined4 *)(DAT_800cab14 + 0x84) = 0x10001;
        *(byte *)(DAT_800cab14 + 0x16e) = *(byte *)(DAT_800cab14 + 0x16e) & 0x74;
      }
      goto LAB_80123718;
    }
    if (bVar1 != 0) goto LAB_80123718;
    *(byte *)(DAT_800cab14 + 0x179) = *(byte *)(DAT_800cab14 + 0x179) & 0xfb;
    *(undefined1 *)(DAT_800cab14 + 0x87) = 1;
    *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
    *(undefined1 *)(DAT_800cab14 + 0x8c) = 7;
    *(undefined1 *)(DAT_800cab14 + 0xbd) = 5;
    *(undefined2 *)(DAT_800cab14 + 0xc2) = 200;
    DAT_801fec18 = DAT_801feb2c;
    (*DAT_801feb2c)(1,0);
    *(undefined1 *)(DAT_800cab14 + 0x17f) = 10;
    *(char *)(DAT_800cab14 + 0x182) = *(char *)(DAT_800cab14 + 0x182) + '\x14';
    DAT_80132294 = 0x801f;
  }
  DAT_801fec18 = DAT_801fe9e4;
  cVar2 = (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),
                          *(undefined4 *)(DAT_800cab14 + 0x94),0x200);
  *(char *)(DAT_800cab14 + 0x87) = *(char *)(DAT_800cab14 + 0x87) + cVar2;
  if (*(short *)(DAT_800cab14 + 0xc2) != 0) {
    DAT_801fec18 = DAT_801fea24;
    (*DAT_801fea24)(&DAT_800c5158,0x10);
    if (*(char *)(DAT_800cab14 + 0x183) != '\0') {
      DAT_801fec18 = DAT_801fea24;
      (*DAT_801fea24)(&DAT_800c5158,0x10);
    }
  }
  uVar3 = *(byte *)(DAT_800cab14 + 0xbe) - 5;
  if (uVar3 < 4) {
    iVar5 = *(int *)(DAT_800cab14 + 0x98);
    DAT_1f8003d0 = *(undefined4 *)(DAT_801fec10 + 0x14);
    DAT_1f8003d8 = *(undefined4 *)(DAT_801fec10 + 0x1c);
    DAT_1f8003dc = *(undefined4 *)(DAT_801fec10 + 0x20);
    DAT_1f8003d4 = 500;
    DAT_801fec18 = DAT_801feaf4;
    iVar4 = (*DAT_801feaf4)(iVar5 + 0x424,&DAT_1f8003d0,800,&DAT_800c5158);
    if ((iVar4 != 0) && (((int)DAT_800c51ac & 0x8000U) == 0)) {
      DAT_801fec18 = DAT_801feac0;
      (*DAT_801feac0)(iVar5 + 0x3e0,0xff,0x80880,0x808080);
      DAT_1f8003d0 = *(undefined4 *)(DAT_801fec10 + 0x14);
      DAT_1f8003d8 = *(undefined4 *)(DAT_801fec10 + 0x1c);
      DAT_1f8003dc = *(undefined4 *)(DAT_801fec10 + 0x20);
      DAT_1f8003d4 = 800;
      DAT_801fec18 = DAT_801fea3c;
      (*DAT_801fea3c)(0,3,0,iVar5 + 0x424,&DAT_1f8003d0,0);
      DAT_800c51a8 = 0x10c06;
      DAT_800c51dc = DAT_800cab14;
      DAT_801fec18 = DAT_801fea2c;
      DAT_800c51e1 = (*DAT_801fea2c)(&DAT_800c5124);
      *(byte *)(DAT_800cab14 + 0x16e) = *(byte *)(DAT_800cab14 + 0x16e) | 1;
      if ((*(byte *)(DAT_800cab14 + 0x179) & 4) == 0) {
        DAT_801fec18 = DAT_801feb2c;
        (*DAT_801feb2c)(2,0);
        *(byte *)(DAT_800cab14 + 0x179) = *(byte *)(DAT_800cab14 + 0x179) | 4;
      }
    }
  }
  if ((uVar3 == 3) && ((*(byte *)(DAT_800cab14 + 0x16e) & 1) != 0)) {
    DAT_800c51ac = DAT_800c51ac + -0x12;
  }
  if (*(char *)(DAT_800cab14 + 0xbe) == '2') {
    *(undefined1 *)(DAT_800cab14 + 0x87) = 2;
  }
LAB_80123718:
  *(ushort *)(DAT_800cab14 + 0xc2) =
       *(short *)(DAT_800cab14 + 0xc2) + (ushort)*(byte *)(DAT_800cab14 + 0xbe) * -5;
  if (*(short *)(DAT_800cab14 + 0xc2) < 0) {
    *(undefined2 *)(DAT_800cab14 + 0xc2) = 0;
  }
  DAT_801fec18 = DAT_801fea20;
  (*DAT_801fea20)(0);
  return;
}

// Tyrant_BehaviorClawSlash @ 801237b8
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [function] Behaviour 6: claw slash. */

void Tyrant_BehaviorClawSlash(void)

{
  byte bVar1;
  char cVar2;
  ushort uVar3;
  ushort uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  
  bVar1 = *(byte *)(DAT_800cab14 + 0x87);
  if (bVar1 != 1) {
    if (1 < bVar1) {
      if (bVar1 != 2) {
        return;
      }
      *(undefined4 *)(DAT_800cab14 + 0x84) = 0x10001;
      iVar5 = _DAT_800c5158 - *(int *)(DAT_800cab14 + 0x34);
      if (iVar5 < 0) {
        iVar5 = -iVar5;
      }
      iVar7 = _DAT_800c5160 - *(int *)(DAT_800cab14 + 0x3c);
      if (iVar7 < 0) {
        iVar7 = -iVar7;
      }
      DAT_1f800000 = iVar5 + iVar7;
      if (((*(char *)(DAT_800cab14 + 1) == '\x10') && (5000 < DAT_1f800000)) &&
         ((*(byte *)(DAT_800cab14 + 0x16e) & 2) != 0)) {
        DAT_801fec18 = DAT_801fea18;
        uVar6 = (*DAT_801fea18)();
        if ((uVar6 & 1) != 0) {
          *(undefined4 *)(DAT_800cab14 + 0x84) = 0xa0101;
        }
      }
      *(byte *)(DAT_800cab14 + 0x16e) = *(byte *)(DAT_800cab14 + 0x16e) & 0x75;
      return;
    }
    if (bVar1 != 0) {
      return;
    }
    *(byte *)(DAT_800cab14 + 0x179) = *(byte *)(DAT_800cab14 + 0x179) & 0xfb;
    *(undefined1 *)(DAT_800cab14 + 0x87) = 1;
    *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
    *(undefined1 *)(DAT_800cab14 + 0x8c) = 7;
    *(undefined1 *)(DAT_800cab14 + 0xbd) = 4;
    *(undefined1 *)(DAT_800cab14 + 0x17f) = 0xf;
  }
  DAT_801fec18 = DAT_801fea24;
  (*DAT_801fea24)(&DAT_800c5158,8);
  if (*(char *)(DAT_800cab14 + 0x183) != '\0') {
    DAT_801fec18 = DAT_801fea24;
    (*DAT_801fea24)(&DAT_800c5158,0x28);
  }
  if (*(char *)(DAT_800cab14 + 0xbe) == '\a') {
    DAT_801fec18 = DAT_801feb2c;
    (*DAT_801feb2c)(1,0);
    DAT_80132294 = 0x8008;
  }
  uVar3 = *(byte *)(DAT_800cab14 + 0xbe) - 7;
  if (uVar3 < 5) {
    iVar7 = *(int *)(DAT_800cab14 + 0x98);
    DAT_1f8003d0 = *(undefined4 *)(DAT_801fec10 + 0x14);
    DAT_1f8003d8 = *(undefined4 *)(DAT_801fec10 + 0x1c);
    DAT_1f8003dc = *(undefined4 *)(DAT_801fec10 + 0x20);
    DAT_1f8003d4 = 0;
    DAT_801fec18 = DAT_801feaf4;
    iVar5 = (*DAT_801feaf4)(iVar7 + 0x424,&DAT_1f8003d0,0x5dc,&DAT_800c5158);
    if ((iVar5 != 0) && (((int)DAT_800c51ac & 0x8000U) == 0)) {
      DAT_801fec18 = DAT_801feac0;
      (*DAT_801feac0)(iVar7 + 0x3e0,0xff,0x80880,0x808080);
      DAT_800c51a8 = 0x10c06;
      if ((*(char *)(DAT_800cab14 + 1) == '\x10') && (0 < DAT_800c51ac + -0x12)) {
        DAT_800c51a8 = 0x20c06;
        DAT_1f80000c = _DAT_800c5158 - *(int *)(DAT_800cab14 + 0x34);
        DAT_1f800010 = _DAT_800c5160 - *(int *)(DAT_800cab14 + 0x3c);
        if (DAT_1f80000c == 0) {
          if (DAT_1f800010 < 1) {
            DAT_800c5198 = 0;
          }
          else {
            DAT_800c5198 = 0x800;
          }
        }
        else {
          DAT_801fec18 = DAT_801feb20;
          if (DAT_1f80000c == 0) {
            trap(0x1c00);
          }
          if ((DAT_1f80000c == -1) && (DAT_1f800010 * 0x1000 == -0x80000000)) {
            trap(0x1800);
          }
          DAT_1f800014 = (*DAT_801feb20)((DAT_1f800010 * 0x1000) / DAT_1f80000c);
          if (DAT_1f80000c < 0) {
            uVar4 = 0x400 - (short)DAT_1f800014;
          }
          else {
            uVar4 = 0xc00 - (short)DAT_1f800014;
          }
          DAT_800c5198 = uVar4 & 0xfff;
        }
        *(undefined1 *)(DAT_800cab14 + 0x181) = 0xd2;
      }
      DAT_800c51dc = DAT_800cab14;
      *(short *)(DAT_800cab14 + 0x74) = *(short *)(DAT_800cab14 + 0x74) + 0x400;
      DAT_801fec18 = DAT_801fea2c;
      DAT_800c51e1 = (*DAT_801fea2c)(&DAT_800c5124);
      *(short *)(DAT_800cab14 + 0x74) = *(short *)(DAT_800cab14 + 0x74) + -0x400;
      *(byte *)(DAT_800cab14 + 0x16e) = *(byte *)(DAT_800cab14 + 0x16e) | 2;
      if ((*(byte *)(DAT_800cab14 + 0x179) & 4) == 0) {
        *(byte *)(DAT_800cab14 + 0x179) = *(byte *)(DAT_800cab14 + 0x179) | 4;
      }
    }
  }
  if ((uVar3 == 5) && ((*(byte *)(DAT_800cab14 + 0x16e) & 2) != 0)) {
    DAT_800c51ac = DAT_800c51ac + -0x12;
    if (((int)DAT_800c51ac & 0x8000U) == 0) {
      DAT_801fec18 = DAT_801feb2c;
      (*DAT_801feb2c)(3,0);
    }
    else {
      DAT_800c51ac = 1;
      *(byte *)(DAT_800cab14 + 0x16e) = *(byte *)(DAT_800cab14 + 0x16e) | 0x80;
      DAT_801fec18 = DAT_801feb2c;
      (*DAT_801feb2c)(2,0);
    }
  }
  DAT_801fec18 = DAT_801fe9e4;
  cVar2 = (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),
                          *(undefined4 *)(DAT_800cab14 + 0x94),0x200);
  *(char *)(DAT_800cab14 + 0x87) = *(char *)(DAT_800cab14 + 0x87) + cVar2;
  if (((*(byte *)(DAT_800cab14 + 0x16e) & 0x82) == 0x82) &&
     (*(char *)(DAT_800cab14 + 0xbe) == '\x11')) {
    *(undefined2 *)(DAT_800cab14 + 0x86) = 6;
    DAT_801fec18 = DAT_801fea24;
    (*DAT_801fea24)(&DAT_800c5158,0x20);
  }
  return;
}

// Tyrant_BehaviorClawThrust @ 801240cc
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [function] Behaviour 7: claw thrust. */

void Tyrant_BehaviorClawThrust(void)

{
  byte bVar1;
  ushort uVar2;
  ushort uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  
  bVar1 = *(byte *)(DAT_800cab14 + 0x87);
  if (bVar1 != 1) {
    if (1 < bVar1) {
      if (bVar1 == 2) {
        *(undefined4 *)(DAT_800cab14 + 0x84) = 0x10001;
        iVar4 = _DAT_800c5158 - *(int *)(DAT_800cab14 + 0x34);
        if (iVar4 < 0) {
          iVar4 = -iVar4;
        }
        iVar6 = _DAT_800c5160 - *(int *)(DAT_800cab14 + 0x3c);
        if (iVar6 < 0) {
          iVar6 = -iVar6;
        }
        DAT_1f800000 = iVar4 + iVar6;
        if (((*(char *)(DAT_800cab14 + 1) == '\x10') && (5000 < DAT_1f800000)) &&
           ((*(byte *)(DAT_800cab14 + 0x16e) & 4) != 0)) {
          DAT_801fec18 = DAT_801fea18;
          uVar5 = (*DAT_801fea18)();
          if ((uVar5 & 1) != 0) {
            *(undefined4 *)(DAT_800cab14 + 0x84) = 0xa0101;
          }
        }
        *(byte *)(DAT_800cab14 + 0x16e) = *(byte *)(DAT_800cab14 + 0x16e) & 0xfb;
      }
      goto LAB_801247fc;
    }
    if (bVar1 != 0) goto LAB_801247fc;
    *(undefined1 *)(DAT_800cab14 + 0x87) = 1;
    *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
    *(undefined1 *)(DAT_800cab14 + 0x8c) = 7;
    *(undefined1 *)(DAT_800cab14 + 0xbd) = 7;
    *(undefined1 *)(DAT_800cab14 + 0x17f) = 0xf;
  }
  if (*(char *)(DAT_800cab14 + 0xbe) == '\n') {
    DAT_80132294 = 0x8008;
  }
  if (*(char *)(DAT_800cab14 + 0xbe) == '\f') {
    DAT_801fec18 = DAT_801feb2c;
    (*DAT_801feb2c)(1,0);
  }
  uVar2 = *(byte *)(DAT_800cab14 + 0xbe) - 8;
  if (uVar2 < 8) {
    iVar6 = *(int *)(DAT_800cab14 + 0x98);
    DAT_1f8003d0 = *(undefined4 *)(DAT_801fec10 + 0x14);
    DAT_1f8003d8 = *(undefined4 *)(DAT_801fec10 + 0x1c);
    DAT_1f8003dc = *(undefined4 *)(DAT_801fec10 + 0x20);
    DAT_1f8003d4 = 0;
    DAT_801fec18 = DAT_801feaf4;
    iVar4 = (*DAT_801feaf4)(iVar6 + 0x424,&DAT_1f8003d0,0x5dc,&DAT_800c5158);
    if ((iVar4 != 0) && (((int)DAT_800c51ac & 0x8000U) == 0)) {
      DAT_801fec18 = DAT_801feac0;
      (*DAT_801feac0)(iVar6 + 0x3e0,0xff,0x80880,0x808080);
      DAT_800c51a8 = 0x10c06;
      if (0 < DAT_800c51ac + -0x14) {
        DAT_800c51a8 = 0x20c06;
        DAT_1f80000c = _DAT_800c5158 - *(int *)(DAT_800cab14 + 0x34);
        DAT_1f800010 = _DAT_800c5160 - *(int *)(DAT_800cab14 + 0x3c);
        if (DAT_1f80000c == 0) {
          if (DAT_1f800010 < 1) {
            DAT_800c5198 = 0x800;
          }
          else {
            DAT_800c5198 = 0x1000;
          }
        }
        else {
          DAT_801fec18 = DAT_801feb20;
          if (DAT_1f80000c == 0) {
            trap(0x1c00);
          }
          if ((DAT_1f80000c == -1) && (DAT_1f800010 * 0x1000 == -0x80000000)) {
            trap(0x1800);
          }
          DAT_1f800014 = (*DAT_801feb20)((DAT_1f800010 * 0x1000) / DAT_1f80000c);
          if (DAT_1f80000c < 0) {
            uVar3 = 0xc00 - (short)DAT_1f800014;
          }
          else {
            uVar3 = 0x1400 - (short)DAT_1f800014;
          }
          DAT_800c5198 = uVar3 & 0xfff;
        }
      }
      *(undefined1 *)(DAT_800cab14 + 0x181) = 0xd2;
      DAT_800c51dc = DAT_800cab14;
      *(short *)(DAT_800cab14 + 0x74) = *(short *)(DAT_800cab14 + 0x74) + 0x400;
      DAT_801fec18 = DAT_801fea2c;
      DAT_800c51e1 = (*DAT_801fea2c)(&DAT_800c5124);
      *(short *)(DAT_800cab14 + 0x74) = *(short *)(DAT_800cab14 + 0x74) + -0x400;
      *(byte *)(DAT_800cab14 + 0x16e) = *(byte *)(DAT_800cab14 + 0x16e) | 4;
    }
  }
  if ((uVar2 == 7) && ((*(byte *)(DAT_800cab14 + 0x16e) & 4) != 0)) {
    DAT_800c51ac = DAT_800c51ac + -0x14;
    if (DAT_800c51ac < 0) {
      DAT_801fec18 = DAT_801feb2c;
      (*DAT_801feb2c)(2,0);
    }
    else {
      DAT_801fec18 = DAT_801feb2c;
      (*DAT_801feb2c)(3,0);
    }
  }
  DAT_801fec18 = DAT_801fe9e4;
  iVar4 = (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),
                          *(undefined4 *)(DAT_800cab14 + 0x94),0x200);
  if (iVar4 != 0) {
    *(undefined1 *)(DAT_800cab14 + 0x87) = 2;
    *(short *)(DAT_800cab14 + 0x74) = *(short *)(DAT_800cab14 + 0x74) + 0x800;
  }
LAB_801247fc:
  if (*(byte *)(DAT_800cab14 + 0xbe) < 0xe) {
    Tyrant_RootMotion(0,1);
  }
  else {
    Tyrant_RootMotion(1,1);
  }
  return;
}

// Tyrant_BehaviorBackhand @ 80124860
/* [function] Behaviour 8: backhand. */

void Tyrant_BehaviorBackhand(void)

{
  byte bVar1;
  char cVar2;
  ushort uVar3;
  int iVar4;
  int iVar5;
  
  bVar1 = *(byte *)(DAT_800cab14 + 0x87);
  if (bVar1 != 1) {
    if (1 < bVar1) {
      if (bVar1 == 2) {
        *(undefined4 *)(DAT_800cab14 + 0x84) = 0x10001;
        *(byte *)(DAT_800cab14 + 0x16e) = *(byte *)(DAT_800cab14 + 0x16e) & 0x75;
      }
      goto LAB_80124f28;
    }
    if (bVar1 != 0) goto LAB_80124f28;
    *(byte *)(DAT_800cab14 + 0x179) = *(byte *)(DAT_800cab14 + 0x179) & 0xfb;
    *(undefined1 *)(DAT_800cab14 + 0x87) = 1;
    *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
    *(undefined1 *)(DAT_800cab14 + 0x8c) = 7;
    *(undefined1 *)(DAT_800cab14 + 0xbd) = 3;
    *(undefined2 *)(DAT_800cab14 + 0xc2) = 300;
    DAT_801fec18 = DAT_801fea24;
    (*DAT_801fea24)(&DAT_800c5158,0x30);
    DAT_80132294 = 0xf;
    DAT_80132296 = 8;
  }
  if (*(char *)(DAT_800cab14 + 0xbe) == '\x04') {
    DAT_801fec18 = DAT_801feb2c;
    (*DAT_801feb2c)(1,0);
  }
  uVar3 = *(byte *)(DAT_800cab14 + 0xbe) - 4;
  if (uVar3 < 4) {
    iVar5 = *(int *)(DAT_800cab14 + 0x98);
    DAT_1f8003d0 = *(undefined4 *)(DAT_801fec10 + 0x14);
    DAT_1f8003d8 = *(undefined4 *)(DAT_801fec10 + 0x1c);
    DAT_1f8003dc = *(undefined4 *)(DAT_801fec10 + 0x20);
    DAT_1f8003d4 = 500;
    DAT_801fec18 = DAT_801feaf4;
    iVar4 = (*DAT_801feaf4)(iVar5 + 0x424,&DAT_1f8003d0,800,&DAT_800c5158);
    if ((iVar4 != 0) && (((int)DAT_800c51ac & 0x8000U) == 0)) {
      DAT_801fec18 = DAT_801feac0;
      (*DAT_801feac0)(iVar5 + 0x3e0,0xff,0x80880,0x808080);
      DAT_800c51a8 = 0xc06;
      DAT_800c51dc = DAT_800cab14;
      *(short *)(DAT_800cab14 + 0x74) = *(short *)(DAT_800cab14 + 0x74) + -0x400;
      DAT_801fec18 = DAT_801fea2c;
      DAT_800c51e1 = (*DAT_801fea2c)(&DAT_800c5124);
      *(short *)(DAT_800cab14 + 0x74) = *(short *)(DAT_800cab14 + 0x74) + 0x400;
      *(byte *)(DAT_800cab14 + 0x16e) = *(byte *)(DAT_800cab14 + 0x16e) | 8;
      if ((*(byte *)(DAT_800cab14 + 0x179) & 4) == 0) {
        DAT_801fec18 = DAT_801feb2c;
        (*DAT_801feb2c)(2,0);
        *(byte *)(DAT_800cab14 + 0x179) = *(byte *)(DAT_800cab14 + 0x179) | 4;
      }
    }
  }
  if ((((uVar3 == 3) && ((*(byte *)(DAT_800cab14 + 0x16e) & 8) != 0)) &&
      (DAT_800c51ac = DAT_800c51ac + -0x12, ((int)DAT_800c51ac & 0x8000U) != 0)) &&
     ((*(byte *)(DAT_800cab14 + 0x16e) & 0x82) == 0x82)) {
    DAT_800c51ac = 1;
  }
  DAT_801fec18 = DAT_801fe9e4;
  cVar2 = (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),
                          *(undefined4 *)(DAT_800cab14 + 0x94),0x200);
  *(char *)(DAT_800cab14 + 0x87) = *(char *)(DAT_800cab14 + 0x87) + cVar2;
  *(ushort *)(DAT_800cab14 + 0xc2) =
       *(short *)(DAT_800cab14 + 0xc2) + (ushort)*(byte *)(DAT_800cab14 + 0xbe) * -3;
  if (*(short *)(DAT_800cab14 + 0xc2) < 0) {
    *(undefined2 *)(DAT_800cab14 + 0xc2) = 0;
  }
  if ((((*(byte *)(DAT_800cab14 + 0x16e) & 0x8a) == 0x8a) &&
      (*(char *)(DAT_800cab14 + 0xbe) == '\f')) && (DAT_800c51ae != '\0')) {
    DAT_801fec18 = DAT_801fea24;
    (*DAT_801fea24)(&DAT_800c5158,0x20);
    *(undefined2 *)(DAT_800cab14 + 0x86) = 3;
    iVar4 = DAT_800cab14;
    if (DAT_800c51ac < 0x10) {
      cVar2 = *(char *)(DAT_800cab14 + 0x86);
      DAT_801fec18 = DAT_801fea2c;
      iVar5 = (*DAT_801fea2c)(&DAT_800c5124);
      if (iVar5 == 0) {
        cVar2 = cVar2 + '\x04';
      }
      *(char *)(iVar4 + 0x86) = cVar2;
    }
  }
LAB_80124f28:
  DAT_801fec18 = DAT_801fea20;
  (*DAT_801fea20)(0);
  return;
}

// Tyrant_BehaviorImpale @ 80124f64
/* [function] Behaviour 9: impale (kill move). */

void Tyrant_BehaviorImpale(void)

{
  byte bVar1;
  byte *pbVar2;
  char cVar3;
  uint uVar4;
  
  bVar1 = DAT_800cab14[0x87];
  if (bVar1 != 1) {
    if (1 < bVar1) {
      if (bVar1 == 2) {
        DAT_800cab14[0x85] = 0;
        pbVar2 = DAT_800cab14;
        pbVar2[0x86] = 1;
        pbVar2[0x87] = 0;
        DAT_800cab14[0x16e] = DAT_800cab14[0x16e] & 0xf8;
        *DAT_800cab14 = *DAT_800cab14 & 0xfd;
      }
      goto LAB_801254ec;
    }
    if (bVar1 != 0) goto LAB_801254ec;
    DAT_800cab14[0x87] = 1;
    DAT_800cab14[0xbe] = 0;
    DAT_800cab14[0xbf] = 0;
    DAT_800cab14[0x8c] = 7;
    DAT_800cab14[0xbd] = 5;
    pbVar2 = DAT_800cab14;
    pbVar2[0xc2] = 200;
    pbVar2[0xc3] = 0;
    DAT_800cab14[0x8a] = 1;
    DAT_801fec18 = DAT_801fea30;
    (*DAT_801fea30)(&DAT_800c5124);
    *DAT_800cab14 = *DAT_800cab14 | 2;
    DAT_801fec18 = DAT_801fea24;
    (*DAT_801fea24)(&DAT_800c5158,0x400);
    DAT_800c5198 = *(undefined2 *)(DAT_800cab14 + 0x74);
    DAT_800c51a8 = 0xc07;
    DAT_800c51dc = DAT_800cab14;
    DAT_801fec18 = DAT_801feb2c;
    (*DAT_801feb2c)(1,0);
    DAT_80132294 = 0x802f;
  }
  if ((DAT_800cab14[0xbe] == 5) || (DAT_800cab14[0xbe] == 0x5c)) {
    DAT_1f8003d0 = *(undefined4 *)(DAT_801fec10 + 0x14);
    DAT_1f8003d8 = *(undefined4 *)(DAT_801fec10 + 0x1c);
    DAT_1f8003dc = *(undefined4 *)(DAT_801fec10 + 0x20);
    DAT_1f8003d4 = 800;
    DAT_801fec18 = DAT_801fea3c;
    (*DAT_801fea3c)(0,3,0,*(int *)(DAT_800cab14 + 0x98) + 0x424,&DAT_1f8003d0,0);
  }
  if (DAT_800cab14[0xbe] == 5) {
    DAT_801fec18 = DAT_801feb2c;
    (*DAT_801feb2c)(4,0);
  }
  if ((DAT_800cab14[0xbe] < 0x61) &&
     (uVar4 = (uint)DAT_800cab14[0xbe],
     (uVar4 + (uVar4 / 7 + (uVar4 - uVar4 / 7 >> 1) >> 2) * -7 & 0xff) == 0)) {
    DAT_1f8003d0 = *(undefined4 *)(DAT_801fec10 + 0x14);
    DAT_1f8003d8 = *(undefined4 *)(DAT_801fec10 + 0x1c);
    DAT_1f8003dc = *(undefined4 *)(DAT_801fec10 + 0x20);
    DAT_1f8003d4 = 800;
    DAT_801fec18 = DAT_801fea3c;
    (*DAT_801fea3c)(0,0,0,*(int *)(DAT_800cab14 + 0x98) + 0x424,&DAT_1f8003d0,0);
  }
  if (DAT_800cab14[0xbe] == 0x5f) {
    DAT_801fec18 = DAT_801feb2c;
    (*DAT_801feb2c)(7,0);
  }
  DAT_801fec18 = DAT_801fea34;
  (*DAT_801fea34)(DAT_800cab14,*(undefined4 *)(DAT_800cab14 + 0x90),
                  *(undefined4 *)(DAT_800cab14 + 0x94));
  DAT_801fec18 = DAT_801fe9e4;
  cVar3 = (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),
                          *(undefined4 *)(DAT_800cab14 + 0x94),0x200);
  DAT_800cab14[0x87] = DAT_800cab14[0x87] + cVar3;
  if (*(short *)(DAT_800cab14 + 0xc2) != 0) {
    DAT_801fec18 = DAT_801fea24;
    (*DAT_801fea24)(&DAT_800c5158,0x10);
  }
LAB_801254ec:
  *(ushort *)(DAT_800cab14 + 0xc2) =
       *(short *)(DAT_800cab14 + 0xc2) + (ushort)DAT_800cab14[0xbe] * -5;
  if (*(short *)(DAT_800cab14 + 0xc2) < 0) {
    pbVar2 = DAT_800cab14;
    pbVar2[0xc2] = 0;
    pbVar2[0xc3] = 0;
  }
  DAT_801fec18 = DAT_801fea20;
  (*DAT_801fea20)(0);
  *(short *)(DAT_800cab14 + 0xc6) =
       *(short *)(DAT_800cab14 + 0xc6) + *(short *)(DAT_800cab14 + 0x78);
  *(short *)(DAT_800cab14 + 200) = *(short *)(DAT_800cab14 + 200) + *(short *)(DAT_800cab14 + 0x7c);
  DAT_800c51ea = DAT_800c51ea + *(short *)(DAT_800cab14 + 0x78);
  DAT_800c51ec = DAT_800c51ec + *(short *)(DAT_800cab14 + 0x7c);
  return;
}

// Tyrant_BehaviorCharge @ 8012562c
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [function] Behaviour 10: charge. */

void Tyrant_BehaviorCharge(void)

{
  char cVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  
  switch(*(undefined1 *)(DAT_800cab14 + 0x87)) {
  case 0:
    break;
  case 1:
    goto switchD_80125678_caseD_1;
  case 2:
    *(undefined1 *)(DAT_800cab14 + 0x87) = 3;
    *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
    *(undefined1 *)(DAT_800cab14 + 0x8c) = 7;
    *(undefined1 *)(DAT_800cab14 + 0xbd) = 9;
    *(undefined2 *)(DAT_800cab14 + 0xc2) = 300;
  case 3:
    if (*(char *)(DAT_800cab14 + 0xbe) == '\b') {
      DAT_80132294 = 0x800f;
    }
    uVar2 = *(byte *)(DAT_800cab14 + 0xbe) - 0xf;
    if (uVar2 < 5) {
      iVar4 = *(int *)(DAT_800cab14 + 0x98);
      DAT_1f8003d0 = *(undefined4 *)(DAT_801fec10 + 0x14);
      DAT_1f8003d8 = *(undefined4 *)(DAT_801fec10 + 0x1c);
      DAT_1f8003dc = *(undefined4 *)(DAT_801fec10 + 0x20);
      DAT_1f8003d4 = 500;
      DAT_801fec18 = DAT_801feaf4;
      iVar3 = (*DAT_801feaf4)(iVar4 + 0x424,&DAT_1f8003d0,0x708,&DAT_800c5158);
      if ((iVar3 != 0) && (((int)DAT_800c51ac & 0x8000U) == 0)) {
        DAT_801fec18 = DAT_801feac0;
        (*DAT_801feac0)(iVar4 + 0x3e0,0xff,0x80880,0x808080);
        DAT_800c51a8 = 0xc06;
        DAT_800c51dc = DAT_800cab14;
        *(short *)(DAT_800cab14 + 0x74) = *(short *)(DAT_800cab14 + 0x74) + -0x400;
        DAT_801fec18 = DAT_801fea2c;
        DAT_800c51e1 = (*DAT_801fea2c)(&DAT_800c5124);
        *(short *)(DAT_800cab14 + 0x74) = *(short *)(DAT_800cab14 + 0x74) + 0x400;
        *(byte *)(DAT_800cab14 + 0x16e) = *(byte *)(DAT_800cab14 + 0x16e) | 8;
        *(undefined1 *)(DAT_800cab14 + 0x181) = 0xd2;
      }
    }
    if ((uVar2 == 4) && ((*(byte *)(DAT_800cab14 + 0x16e) & 8) != 0)) {
      DAT_800c51ac = DAT_800c51ac + -0x1e;
      DAT_801fec18 = DAT_801feb2c;
      (*DAT_801feb2c)(2,0);
    }
    if ((7 < *(byte *)(DAT_800cab14 + 0xbe)) && (*(byte *)(DAT_800cab14 + 0xbe) < 0xf)) {
      iVar3 = *(int *)(DAT_800cab14 + 0x98);
      DAT_1f8003d0 = *(undefined4 *)(DAT_801fec10 + 0x14);
      DAT_1f8003d8 = *(undefined4 *)(DAT_801fec10 + 0x1c);
      DAT_1f8003dc = *(undefined4 *)(DAT_801fec10 + 0x20);
      DAT_1f8003d4 = 1000;
      DAT_801fec18 = DAT_801fea3c;
      (*DAT_801fea3c)(0x11,4,0,iVar3 + 0x424,&DAT_1f8003d0,0);
      DAT_1f8003d4 = 900;
      DAT_801fec18 = DAT_801fea3c;
      (*DAT_801fea3c)(0x11,4,0,iVar3 + 0x424,&DAT_1f8003d0,0);
    }
    if (*(char *)(DAT_800cab14 + 0xbe) == '\a') {
      DAT_801fec18 = DAT_801feb2c;
      (*DAT_801feb2c)(5,0);
    }
    if (*(char *)(DAT_800cab14 + 0xbe) == '\r') {
      DAT_801fec18 = DAT_801feb2c;
      (*DAT_801feb2c)(1,0);
    }
    DAT_801fec18 = DAT_801fe9e4;
    cVar1 = (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),
                            *(undefined4 *)(DAT_800cab14 + 0x94),0x200);
    *(char *)(DAT_800cab14 + 0x87) = *(char *)(DAT_800cab14 + 0x87) + cVar1;
    *(ushort *)(DAT_800cab14 + 0xc2) =
         *(short *)(DAT_800cab14 + 0xc2) - (ushort)*(byte *)(DAT_800cab14 + 0xbe);
    if (*(short *)(DAT_800cab14 + 0xc2) < 0) {
      *(undefined2 *)(DAT_800cab14 + 0xc2) = 0;
    }
    goto switchD_80125678_default;
  case 4:
    *(undefined4 *)(DAT_800cab14 + 0x84) = 0x10001;
    *(byte *)(DAT_800cab14 + 0x16e) = *(byte *)(DAT_800cab14 + 0x16e) & 0xf7;
  default:
    goto switchD_80125678_default;
  }
  *(undefined1 *)(DAT_800cab14 + 0x87) = 1;
  *(byte *)(DAT_800cab14 + 0xbe) = *(byte *)(DAT_800cab14 + 0xbe) >> 1;
  *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
  *(undefined1 *)(DAT_800cab14 + 0x8c) = 7;
  *(undefined1 *)(DAT_800cab14 + 0xbd) = 2;
  *(undefined2 *)(DAT_800cab14 + 0xc2) = 400;
  DAT_801fec18 = DAT_801feb78;
  iVar3 = (*DAT_801feb78)(&DAT_800c3008,0x1e);
  if (iVar3 != 0) {
    *(undefined2 *)(DAT_800cab14 + 0xc2) = 300;
  }
  *(undefined1 *)(DAT_800cab14 + 0x17f) = 0xf;
switchD_80125678_caseD_1:
  DAT_801fec18 = DAT_801feb78;
  iVar3 = (*DAT_801feb78)(&DAT_800c3008,0x1e);
  if (iVar3 == 0) {
    DAT_801fec18 = DAT_801fea24;
    (*DAT_801fea24)(&DAT_800c5158,0x20);
  }
  else {
    DAT_801fec18 = DAT_801fea24;
    (*DAT_801fea24)(&DAT_800c5158,0x30);
  }
  DAT_801fec18 = DAT_801fe9e4;
  (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),0x200)
  ;
  iVar3 = _DAT_800c5158 - *(int *)(DAT_800cab14 + 0x34);
  if (iVar3 < 0) {
    iVar3 = -iVar3;
  }
  iVar4 = _DAT_800c5160 - *(int *)(DAT_800cab14 + 0x3c);
  if (iVar4 < 0) {
    iVar4 = -iVar4;
  }
  DAT_1f800000 = iVar3 + iVar4;
  if (DAT_1f800000 < 5000) {
    DAT_801fec18 = DAT_801fea1c;
    iVar3 = (*DAT_801fea1c)(&DAT_800c5158,0x80);
    if (iVar3 != 0) goto LAB_801258a8;
LAB_801258dc:
    *(undefined1 *)(DAT_800cab14 + 0x87) = 2;
  }
  else {
LAB_801258a8:
    DAT_801fec18 = DAT_801fea1c;
    iVar3 = (*DAT_801fea1c)(&DAT_800c5158,900);
    if (iVar3 != 0) goto LAB_801258dc;
  }
  uVar5 = *(undefined4 *)(DAT_800cab14 + 0x34);
  uVar6 = *(undefined4 *)(DAT_800cab14 + 0x38);
  uVar7 = *(undefined4 *)(DAT_800cab14 + 0x3c);
  DAT_801fec18 = DAT_801fe9f8;
  DAT_1f800000 = (*DAT_801fe9f8)(DAT_800cab14 + 0x34,
                                 *(undefined2 *)(*(int *)(DAT_800cab14 + 4) + 10));
  *(undefined4 *)(DAT_800cab14 + 0x34) = uVar5;
  *(undefined4 *)(DAT_800cab14 + 0x38) = uVar6;
  *(undefined4 *)(DAT_800cab14 + 0x3c) = uVar7;
  if (DAT_1f800000 != 0) {
    *(undefined1 *)(DAT_800cab14 + 0x87) = 2;
  }
  if ((*(char *)(DAT_800cab14 + 0xbe) == '\x03') || (*(char *)(DAT_800cab14 + 0xbe) == '\x0f')) {
    DAT_801fec18 = DAT_801feb2c;
    (*DAT_801feb2c)(0,0);
  }
switchD_80125678_default:
  DAT_801fec18 = DAT_801fea20;
  (*DAT_801fea20)(0);
  return;
}

// caseD_0 @ 80125680
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void switchD_80125678::caseD_0(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int unaff_s8;
  
  *(undefined1 *)(DAT_800cab14 + 0x87) = 1;
  *(byte *)(DAT_800cab14 + 0xbe) = *(byte *)(DAT_800cab14 + 0xbe) >> 1;
  *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
  *(undefined1 *)(DAT_800cab14 + 0x8c) = 7;
  *(undefined1 *)(DAT_800cab14 + 0xbd) = 2;
  *(undefined2 *)(DAT_800cab14 + 0xc2) = 400;
  DAT_801fec18 = DAT_801feb78;
  iVar1 = (*DAT_801feb78)(&DAT_800c3008,0x1e);
  if (iVar1 != 0) {
    *(undefined2 *)(DAT_800cab14 + 0xc2) = 300;
  }
  *(undefined1 *)(DAT_800cab14 + 0x17f) = 0xf;
  DAT_801fec18 = DAT_801feb78;
  iVar1 = (*DAT_801feb78)(&DAT_800c3008,0x1e);
  if (iVar1 == 0) {
    DAT_801fec18 = DAT_801fea24;
    (*DAT_801fea24)(&DAT_800c5158,0x20);
  }
  else {
    DAT_801fec18 = DAT_801fea24;
    (*DAT_801fea24)(&DAT_800c5158,0x30);
  }
  DAT_801fec18 = DAT_801fe9e4;
  (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),0x200)
  ;
  iVar1 = _DAT_800c5158 - *(int *)(DAT_800cab14 + 0x34);
  if (iVar1 < 0) {
    iVar1 = -iVar1;
  }
  iVar2 = _DAT_800c5160 - *(int *)(DAT_800cab14 + 0x3c);
  if (iVar2 < 0) {
    iVar2 = -iVar2;
  }
  DAT_1f800000 = iVar1 + iVar2;
  if (DAT_1f800000 < 5000) {
    DAT_801fec18 = DAT_801fea1c;
    iVar1 = (*DAT_801fea1c)(&DAT_800c5158,0x80);
    if (iVar1 != 0) goto LAB_801258a8;
  }
  else {
LAB_801258a8:
    DAT_801fec18 = DAT_801fea1c;
    iVar1 = (*DAT_801fea1c)(&DAT_800c5158,900);
    if (iVar1 == 0) goto LAB_801258ec;
  }
  *(undefined1 *)(DAT_800cab14 + 0x87) = 2;
LAB_801258ec:
  uVar4 = *(undefined4 *)(DAT_800cab14 + 0x38);
  uVar5 = *(undefined4 *)(DAT_800cab14 + 0x3c);
  uVar3 = *(undefined4 *)(DAT_800cab14 + 0x40);
  *(undefined4 *)(unaff_s8 + 0x20) = *(undefined4 *)(DAT_800cab14 + 0x34);
  *(undefined4 *)(unaff_s8 + 0x24) = uVar4;
  *(undefined4 *)(unaff_s8 + 0x28) = uVar5;
  *(undefined4 *)(unaff_s8 + 0x2c) = uVar3;
  DAT_801fec18 = DAT_801fe9f8;
  DAT_1f800000 = (*DAT_801fe9f8)(DAT_800cab14 + 0x34,
                                 *(undefined2 *)(*(int *)(DAT_800cab14 + 4) + 10));
  *(undefined4 *)(DAT_800cab14 + 0x34) = *(undefined4 *)(unaff_s8 + 0x20);
  *(undefined4 *)(DAT_800cab14 + 0x38) = *(undefined4 *)(unaff_s8 + 0x24);
  *(undefined4 *)(DAT_800cab14 + 0x3c) = *(undefined4 *)(unaff_s8 + 0x28);
  if (DAT_1f800000 != 0) {
    *(undefined1 *)(DAT_800cab14 + 0x87) = 2;
  }
  if ((*(char *)(DAT_800cab14 + 0xbe) == '\x03') || (*(char *)(DAT_800cab14 + 0xbe) == '\x0f')) {
    DAT_801fec18 = DAT_801feb2c;
    (*DAT_801feb2c)(0,0);
  }
  DAT_801fec18 = DAT_801fea20;
  (*DAT_801fea20)(0);
  return;
}

// caseD_1 @ 8012574c
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void switchD_80125678::caseD_1(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int unaff_s8;
  
  DAT_801fec18 = DAT_801feb78;
  iVar1 = (*DAT_801feb78)(&DAT_800c3008,0x1e);
  if (iVar1 == 0) {
    DAT_801fec18 = DAT_801fea24;
    (*DAT_801fea24)(&DAT_800c5158,0x20);
  }
  else {
    DAT_801fec18 = DAT_801fea24;
    (*DAT_801fea24)(&DAT_800c5158,0x30);
  }
  DAT_801fec18 = DAT_801fe9e4;
  (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),0x200)
  ;
  iVar1 = _DAT_800c5158 - *(int *)(DAT_800cab14 + 0x34);
  if (iVar1 < 0) {
    iVar1 = -iVar1;
  }
  iVar2 = _DAT_800c5160 - *(int *)(DAT_800cab14 + 0x3c);
  if (iVar2 < 0) {
    iVar2 = -iVar2;
  }
  DAT_1f800000 = iVar1 + iVar2;
  if (DAT_1f800000 < 5000) {
    DAT_801fec18 = DAT_801fea1c;
    iVar1 = (*DAT_801fea1c)(&DAT_800c5158,0x80);
    if (iVar1 != 0) goto LAB_801258a8;
  }
  else {
LAB_801258a8:
    DAT_801fec18 = DAT_801fea1c;
    iVar1 = (*DAT_801fea1c)(&DAT_800c5158,900);
    if (iVar1 == 0) goto LAB_801258ec;
  }
  *(undefined1 *)(DAT_800cab14 + 0x87) = 2;
LAB_801258ec:
  uVar4 = *(undefined4 *)(DAT_800cab14 + 0x38);
  uVar5 = *(undefined4 *)(DAT_800cab14 + 0x3c);
  uVar3 = *(undefined4 *)(DAT_800cab14 + 0x40);
  *(undefined4 *)(unaff_s8 + 0x20) = *(undefined4 *)(DAT_800cab14 + 0x34);
  *(undefined4 *)(unaff_s8 + 0x24) = uVar4;
  *(undefined4 *)(unaff_s8 + 0x28) = uVar5;
  *(undefined4 *)(unaff_s8 + 0x2c) = uVar3;
  DAT_801fec18 = DAT_801fe9f8;
  DAT_1f800000 = (*DAT_801fe9f8)(DAT_800cab14 + 0x34,
                                 *(undefined2 *)(*(int *)(DAT_800cab14 + 4) + 10));
  *(undefined4 *)(DAT_800cab14 + 0x34) = *(undefined4 *)(unaff_s8 + 0x20);
  *(undefined4 *)(DAT_800cab14 + 0x38) = *(undefined4 *)(unaff_s8 + 0x24);
  *(undefined4 *)(DAT_800cab14 + 0x3c) = *(undefined4 *)(unaff_s8 + 0x28);
  if (DAT_1f800000 != 0) {
    *(undefined1 *)(DAT_800cab14 + 0x87) = 2;
  }
  if ((*(char *)(DAT_800cab14 + 0xbe) == '\x03') || (*(char *)(DAT_800cab14 + 0xbe) == '\x0f')) {
    DAT_801fec18 = DAT_801feb2c;
    (*DAT_801feb2c)(0,0);
  }
  DAT_801fec18 = DAT_801fea20;
  (*DAT_801fea20)(0);
  return;
}

// caseD_2 @ 80125a3c
void switchD_80125678::caseD_2(void)

{
  char cVar1;
  int iVar2;
  int unaff_s8;
  
  *(undefined1 *)(DAT_800cab14 + 0x87) = 3;
  *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
  *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
  *(undefined1 *)(DAT_800cab14 + 0x8c) = 7;
  *(undefined1 *)(DAT_800cab14 + 0xbd) = 9;
  *(undefined2 *)(DAT_800cab14 + 0xc2) = 300;
  if (*(char *)(DAT_800cab14 + 0xbe) == '\b') {
    DAT_80132294 = 0x800f;
  }
  *(ushort *)(unaff_s8 + 0x18) = *(byte *)(DAT_800cab14 + 0xbe) - 0xf;
  if (*(ushort *)(unaff_s8 + 0x18) < 5) {
    *(undefined4 *)(unaff_s8 + 0x1c) = *(undefined4 *)(DAT_800cab14 + 0x98);
    *(int *)(unaff_s8 + 0x1c) = *(int *)(unaff_s8 + 0x1c) + 0x3e0;
    DAT_1f8003d0 = *(undefined4 *)(DAT_801fec10 + 0x14);
    DAT_1f8003d8 = *(undefined4 *)(DAT_801fec10 + 0x1c);
    DAT_1f8003dc = *(undefined4 *)(DAT_801fec10 + 0x20);
    DAT_1f8003d4 = 500;
    DAT_801fec18 = DAT_801feaf4;
    iVar2 = (*DAT_801feaf4)(*(int *)(unaff_s8 + 0x1c) + 0x44,&DAT_1f8003d0,0x708,&DAT_800c5158);
    if ((iVar2 != 0) && (((int)DAT_800c51ac & 0x8000U) == 0)) {
      DAT_801fec18 = DAT_801feac0;
      (*DAT_801feac0)(*(undefined4 *)(unaff_s8 + 0x1c),0xff,0x80880,0x808080);
      DAT_800c51a8 = 0xc06;
      DAT_800c51dc = DAT_800cab14;
      *(short *)(DAT_800cab14 + 0x74) = *(short *)(DAT_800cab14 + 0x74) + -0x400;
      DAT_801fec18 = DAT_801fea2c;
      DAT_800c51e1 = (*DAT_801fea2c)(&DAT_800c5124);
      *(short *)(DAT_800cab14 + 0x74) = *(short *)(DAT_800cab14 + 0x74) + 0x400;
      *(byte *)(DAT_800cab14 + 0x16e) = *(byte *)(DAT_800cab14 + 0x16e) | 8;
      *(undefined1 *)(DAT_800cab14 + 0x181) = 0xd2;
    }
  }
  if ((*(short *)(unaff_s8 + 0x18) == 4) && ((*(byte *)(DAT_800cab14 + 0x16e) & 8) != 0)) {
    DAT_800c51ac = DAT_800c51ac + -0x1e;
    DAT_801fec18 = DAT_801feb2c;
    (*DAT_801feb2c)(2,0);
  }
  if ((7 < *(byte *)(DAT_800cab14 + 0xbe)) && (*(byte *)(DAT_800cab14 + 0xbe) < 0xf)) {
    *(undefined4 *)(unaff_s8 + 0x1c) = *(undefined4 *)(DAT_800cab14 + 0x98);
    DAT_1f8003d0 = *(undefined4 *)(DAT_801fec10 + 0x14);
    DAT_1f8003d8 = *(undefined4 *)(DAT_801fec10 + 0x1c);
    DAT_1f8003dc = *(undefined4 *)(DAT_801fec10 + 0x20);
    DAT_1f8003d4 = 1000;
    DAT_801fec18 = DAT_801fea3c;
    (*DAT_801fea3c)(0x11,4,0,*(int *)(unaff_s8 + 0x1c) + 0x424);
    DAT_1f8003d4 = 900;
    DAT_801fec18 = DAT_801fea3c;
    (*DAT_801fea3c)(0x11,4,0,*(int *)(unaff_s8 + 0x1c) + 0x424);
  }
  if (*(char *)(DAT_800cab14 + 0xbe) == '\a') {
    DAT_801fec18 = DAT_801feb2c;
    (*DAT_801feb2c)(5,0);
  }
  if (*(char *)(DAT_800cab14 + 0xbe) == '\r') {
    DAT_801fec18 = DAT_801feb2c;
    (*DAT_801feb2c)(1,0);
  }
  DAT_801fec18 = DAT_801fe9e4;
  cVar1 = (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),
                          *(undefined4 *)(DAT_800cab14 + 0x94),0x200);
  *(char *)(DAT_800cab14 + 0x87) = *(char *)(DAT_800cab14 + 0x87) + cVar1;
  *(ushort *)(DAT_800cab14 + 0xc2) =
       *(short *)(DAT_800cab14 + 0xc2) - (ushort)*(byte *)(DAT_800cab14 + 0xbe);
  if (*(short *)(DAT_800cab14 + 0xc2) < 0) {
    *(undefined2 *)(DAT_800cab14 + 0xc2) = 0;
  }
  DAT_801fec18 = DAT_801fea20;
  (*DAT_801fea20)(0);
  return;
}

// caseD_3 @ 80125a9c
void switchD_80125678::caseD_3(void)

{
  char cVar1;
  int iVar2;
  int unaff_s8;
  
  if (*(char *)(DAT_800cab14 + 0xbe) == '\b') {
    DAT_80132294 = 0x800f;
  }
  *(ushort *)(unaff_s8 + 0x18) = *(byte *)(DAT_800cab14 + 0xbe) - 0xf;
  if (*(ushort *)(unaff_s8 + 0x18) < 5) {
    *(undefined4 *)(unaff_s8 + 0x1c) = *(undefined4 *)(DAT_800cab14 + 0x98);
    *(int *)(unaff_s8 + 0x1c) = *(int *)(unaff_s8 + 0x1c) + 0x3e0;
    DAT_1f8003d0 = *(undefined4 *)(DAT_801fec10 + 0x14);
    DAT_1f8003d8 = *(undefined4 *)(DAT_801fec10 + 0x1c);
    DAT_1f8003dc = *(undefined4 *)(DAT_801fec10 + 0x20);
    DAT_1f8003d4 = 500;
    DAT_801fec18 = DAT_801feaf4;
    iVar2 = (*DAT_801feaf4)(*(int *)(unaff_s8 + 0x1c) + 0x44,&DAT_1f8003d0,0x708,&DAT_800c5158);
    if ((iVar2 != 0) && (((int)DAT_800c51ac & 0x8000U) == 0)) {
      DAT_801fec18 = DAT_801feac0;
      (*DAT_801feac0)(*(undefined4 *)(unaff_s8 + 0x1c),0xff,0x80880,0x808080);
      DAT_800c51a8 = 0xc06;
      DAT_800c51dc = DAT_800cab14;
      *(short *)(DAT_800cab14 + 0x74) = *(short *)(DAT_800cab14 + 0x74) + -0x400;
      DAT_801fec18 = DAT_801fea2c;
      DAT_800c51e1 = (*DAT_801fea2c)(&DAT_800c5124);
      *(short *)(DAT_800cab14 + 0x74) = *(short *)(DAT_800cab14 + 0x74) + 0x400;
      *(byte *)(DAT_800cab14 + 0x16e) = *(byte *)(DAT_800cab14 + 0x16e) | 8;
      *(undefined1 *)(DAT_800cab14 + 0x181) = 0xd2;
    }
  }
  if ((*(short *)(unaff_s8 + 0x18) == 4) && ((*(byte *)(DAT_800cab14 + 0x16e) & 8) != 0)) {
    DAT_800c51ac = DAT_800c51ac + -0x1e;
    DAT_801fec18 = DAT_801feb2c;
    (*DAT_801feb2c)(2,0);
  }
  if ((7 < *(byte *)(DAT_800cab14 + 0xbe)) && (*(byte *)(DAT_800cab14 + 0xbe) < 0xf)) {
    *(undefined4 *)(unaff_s8 + 0x1c) = *(undefined4 *)(DAT_800cab14 + 0x98);
    DAT_1f8003d0 = *(undefined4 *)(DAT_801fec10 + 0x14);
    DAT_1f8003d8 = *(undefined4 *)(DAT_801fec10 + 0x1c);
    DAT_1f8003dc = *(undefined4 *)(DAT_801fec10 + 0x20);
    DAT_1f8003d4 = 1000;
    DAT_801fec18 = DAT_801fea3c;
    (*DAT_801fea3c)(0x11,4,0,*(int *)(unaff_s8 + 0x1c) + 0x424);
    DAT_1f8003d4 = 900;
    DAT_801fec18 = DAT_801fea3c;
    (*DAT_801fea3c)(0x11,4,0,*(int *)(unaff_s8 + 0x1c) + 0x424);
  }
  if (*(char *)(DAT_800cab14 + 0xbe) == '\a') {
    DAT_801fec18 = DAT_801feb2c;
    (*DAT_801feb2c)(5,0);
  }
  if (*(char *)(DAT_800cab14 + 0xbe) == '\r') {
    DAT_801fec18 = DAT_801feb2c;
    (*DAT_801feb2c)(1,0);
  }
  DAT_801fec18 = DAT_801fe9e4;
  cVar1 = (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),
                          *(undefined4 *)(DAT_800cab14 + 0x94),0x200);
  *(char *)(DAT_800cab14 + 0x87) = *(char *)(DAT_800cab14 + 0x87) + cVar1;
  *(ushort *)(DAT_800cab14 + 0xc2) =
       *(short *)(DAT_800cab14 + 0xc2) - (ushort)*(byte *)(DAT_800cab14 + 0xbe);
  if (*(short *)(DAT_800cab14 + 0xc2) < 0) {
    *(undefined2 *)(DAT_800cab14 + 0xc2) = 0;
  }
  DAT_801fec18 = DAT_801fea20;
  (*DAT_801fea20)(0);
  return;
}

// caseD_4 @ 80125fb4
void switchD_80125678::caseD_4(void)

{
  *(undefined4 *)(DAT_800cab14 + 0x84) = 0x10001;
  *(byte *)(DAT_800cab14 + 0x16e) = *(byte *)(DAT_800cab14 + 0x16e) & 0xf7;
  DAT_801fec18 = DAT_801fea20;
  (*DAT_801fea20)(0);
  return;
}

// Tyrant_BehaviorErupt @ 80126040
/* [function] Behaviour 11: eruption entrance. */

void Tyrant_BehaviorErupt(void)

{
  char cVar1;
  uint uVar2;
  short sVar3;
  int iVar4;
  
  switch(*(undefined1 *)(DAT_800cab14 + 0x87)) {
  case 0:
    *(undefined4 *)(DAT_800cab14 + 0x38) = 300;
    *(undefined1 *)(DAT_800cab14 + 0x87) = 1;
    *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
    *(undefined1 *)(DAT_800cab14 + 0x8c) = 7;
    *(undefined1 *)(DAT_800cab14 + 0xbd) = 6;
    DAT_801fec18 = DAT_801fe9e4;
    (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),
                    0x200);
    *(undefined2 *)(DAT_800cab14 + 0xc4) = 0x3c;
    DAT_801fec18 = DAT_801fead8;
    (*DAT_801fead8)(1,0x2d);
    DAT_800c3000 = DAT_800c3000 | 0x20000;
    DAT_801fec18 = DAT_801feaa0;
    (*DAT_801feaa0)(2,0x1c,0,DAT_800cab14 + 0x34);
    DAT_801fec18 = DAT_801feaa0;
    (*DAT_801feaa0)(2,0x1d,0,DAT_800cab14 + 0x34);
    DAT_801fec18 = DAT_801feaa0;
    (*DAT_801feaa0)(2,0x1e,0,DAT_800cab14 + 0x34);
    DAT_801fec18 = DAT_801feb9c;
    (*DAT_801feb9c)(0xb23);
  case 1:
    sVar3 = *(short *)(DAT_800cab14 + 0xc4) + -1;
    *(short *)(DAT_800cab14 + 0xc4) = sVar3;
    if (sVar3 == 0) {
      *(char *)(DAT_800cab14 + 0x87) = *(char *)(DAT_800cab14 + 0x87) + '\x01';
    }
    else {
      if ((0x19 < *(short *)(DAT_800cab14 + 0xc4)) && (*(short *)(DAT_800cab14 + 0xc4) < 0x21)) {
        DAT_801fec18 = DAT_801fea18;
        uVar2 = (*DAT_801fea18)();
        DAT_1f8003d0 = (uVar2 & 0x7ff) - 0x1194;
        DAT_801fec18 = DAT_801fea18;
        uVar2 = (*DAT_801fea18)();
        DAT_1f8003d4 = -(uVar2 & 0x1ff);
        DAT_801fec18 = DAT_801fea18;
        uVar2 = (*DAT_801fea18)();
        DAT_1f8003d8 = -(uVar2 & 0x7ff);
        DAT_801fec18 = DAT_801fea18;
        uVar2 = (*DAT_801fea18)();
        DAT_1f80001c = uVar2 & 0xfff;
        DAT_801fec18 = DAT_801fea3c;
        (*DAT_801fea3c)(0x18,3,DAT_1f80001c,DAT_800cab14 + 0x20,&DAT_1f8003d0,0xf);
        DAT_801fec18 = DAT_801fea18;
        uVar2 = (*DAT_801fea18)();
        DAT_1f8003d0 = (uVar2 & 0x7ff) - 0x1194;
        DAT_801fec18 = DAT_801fea18;
        uVar2 = (*DAT_801fea18)();
        DAT_1f8003d4 = -(uVar2 & 0x1ff);
        DAT_801fec18 = DAT_801fea18;
        uVar2 = (*DAT_801fea18)();
        DAT_1f8003d8 = -(uVar2 & 0x7ff);
        DAT_801fec18 = DAT_801fea18;
        uVar2 = (*DAT_801fea18)();
        DAT_1f80001c = uVar2 & 0xfff;
        DAT_801fec18 = DAT_801fea3c;
        (*DAT_801fea3c)(0x18,5,DAT_1f80001c,DAT_800cab14 + 0x20,&DAT_1f8003d0,0x14);
        DAT_801fec18 = DAT_801fea18;
        uVar2 = (*DAT_801fea18)();
        DAT_1f8003d0 = (uVar2 & 0x7ff) - 0x1194;
        DAT_801fec18 = DAT_801fea18;
        uVar2 = (*DAT_801fea18)();
        DAT_1f8003d4 = -(uVar2 & 0x1ff);
        DAT_801fec18 = DAT_801fea18;
        uVar2 = (*DAT_801fea18)();
        DAT_1f8003d8 = -(uVar2 & 0x7ff);
        DAT_801fec18 = DAT_801fea18;
        uVar2 = (*DAT_801fea18)();
        DAT_1f80001c = uVar2 & 0xfff;
        DAT_801fec18 = DAT_801fea3c;
        (*DAT_801fea3c)(0x18,5,DAT_1f80001c,DAT_800cab14 + 0x20,&DAT_1f8003d0,0xf);
        DAT_801fec18 = DAT_801fea18;
        uVar2 = (*DAT_801fea18)();
        DAT_1f8003d0 = (uVar2 & 0x7ff) - 0x1194;
        DAT_801fec18 = DAT_801fea18;
        uVar2 = (*DAT_801fea18)();
        DAT_1f8003d4 = -(uVar2 & 0x1ff);
        DAT_801fec18 = DAT_801fea18;
        uVar2 = (*DAT_801fea18)();
        DAT_1f8003d8 = -(uVar2 & 0x7ff);
        DAT_801fec18 = DAT_801fea18;
        uVar2 = (*DAT_801fea18)();
        DAT_1f80001c = uVar2 & 0xfff;
        DAT_801fec18 = DAT_801fea3c;
        (*DAT_801fea3c)(0x19,6,DAT_1f80001c,DAT_800cab14 + 0x20,&DAT_1f8003d0,0x19);
        DAT_801fec18 = DAT_801fea18;
        uVar2 = (*DAT_801fea18)();
        DAT_1f8003d0 = (uVar2 & 0x7ff) - 0x1194;
        DAT_801fec18 = DAT_801fea18;
        uVar2 = (*DAT_801fea18)();
        DAT_1f8003d4 = -(uVar2 & 0x1ff);
        DAT_801fec18 = DAT_801fea18;
        uVar2 = (*DAT_801fea18)();
        DAT_1f8003d8 = -(uVar2 & 0x7ff);
        DAT_801fec18 = DAT_801fea18;
        uVar2 = (*DAT_801fea18)();
        DAT_1f80001c = uVar2 & 0xfff;
        DAT_801fec18 = DAT_801fea3c;
        (*DAT_801fea3c)(0x19,6,DAT_1f80001c,DAT_800cab14 + 0x20,&DAT_1f8003d0,10);
        DAT_801fec18 = DAT_801fea18;
        uVar2 = (*DAT_801fea18)();
        DAT_1f8003d0 = (uVar2 & 0x7ff) - 0x1194;
        DAT_801fec18 = DAT_801fea18;
        uVar2 = (*DAT_801fea18)();
        DAT_1f8003d4 = -(uVar2 & 0x1ff);
        DAT_801fec18 = DAT_801fea18;
        uVar2 = (*DAT_801fea18)();
        DAT_1f8003d8 = -(uVar2 & 0x7ff);
        DAT_801fec18 = DAT_801fea18;
        uVar2 = (*DAT_801fea18)();
        DAT_1f80001c = uVar2 & 0xfff;
        DAT_801fec18 = DAT_801fea3c;
        (*DAT_801fea3c)(0x19,6,DAT_1f80001c,DAT_800cab14 + 0x20,&DAT_1f8003d0,0xf);
        DAT_801fec18 = DAT_801fea18;
        uVar2 = (*DAT_801fea18)();
        DAT_1f8003d0 = (uVar2 & 0x7ff) - 0x1194;
        DAT_801fec18 = DAT_801fea18;
        uVar2 = (*DAT_801fea18)();
        DAT_1f8003d4 = -(uVar2 & 0x1ff);
        DAT_801fec18 = DAT_801fea18;
        uVar2 = (*DAT_801fea18)();
        DAT_1f8003d8 = -(uVar2 & 0x7ff);
        DAT_801fec18 = DAT_801fea18;
        uVar2 = (*DAT_801fea18)();
        DAT_1f80001c = uVar2 & 0xfff;
        DAT_801fec18 = DAT_801fea3c;
        (*DAT_801fea3c)(0x19,6,DAT_1f80001c,DAT_800cab14 + 0x20,&DAT_1f8003d0,10);
        DAT_801fec18 = DAT_801fea18;
        uVar2 = (*DAT_801fea18)();
        DAT_1f8003d0 = (uVar2 & 0x7ff) - 0x1194;
        DAT_801fec18 = DAT_801fea18;
        uVar2 = (*DAT_801fea18)();
        DAT_1f8003d4 = -(uVar2 & 0x1ff);
        DAT_801fec18 = DAT_801fea18;
        uVar2 = (*DAT_801fea18)();
        DAT_1f8003d8 = -(uVar2 & 0x7ff);
        DAT_801fec18 = DAT_801fea18;
        uVar2 = (*DAT_801fea18)();
        DAT_1f80001c = uVar2 & 0xfff;
        DAT_801fec18 = DAT_801fea3c;
        (*DAT_801fea3c)(0x18,3,DAT_1f80001c,DAT_800cab14 + 0x20,&DAT_1f8003d0,0x14);
        DAT_801fec18 = DAT_801fea18;
        uVar2 = (*DAT_801fea18)();
        DAT_1f8003d0 = (uVar2 & 0x7ff) - 0x1194;
        DAT_801fec18 = DAT_801fea18;
        uVar2 = (*DAT_801fea18)();
        DAT_1f8003d4 = -(uVar2 & 0x1ff);
        DAT_801fec18 = DAT_801fea18;
        uVar2 = (*DAT_801fea18)();
        DAT_1f8003d8 = -(uVar2 & 0x7ff);
        DAT_801fec18 = DAT_801fea18;
        uVar2 = (*DAT_801fea18)();
        DAT_1f80001c = uVar2 & 0xfff;
        DAT_801fec18 = DAT_801fea3c;
        (*DAT_801fea3c)(0x19,6,DAT_1f80001c,DAT_800cab14 + 0x20,&DAT_1f8003d0,10);
        DAT_801fec18 = DAT_801fea18;
        uVar2 = (*DAT_801fea18)();
        DAT_1f8003d0 = (uVar2 & 0x7ff) - 0x1194;
        DAT_801fec18 = DAT_801fea18;
        uVar2 = (*DAT_801fea18)();
        DAT_1f8003d4 = -(uVar2 & 0x1ff);
        DAT_801fec18 = DAT_801fea18;
        uVar2 = (*DAT_801fea18)();
        DAT_1f8003d8 = -(uVar2 & 0x7ff);
        DAT_801fec18 = DAT_801fea18;
        uVar2 = (*DAT_801fea18)();
        DAT_1f80001c = uVar2 & 0xfff;
        DAT_801fec18 = DAT_801fea3c;
        (*DAT_801fea3c)(0x19,6,DAT_1f80001c,DAT_800cab14 + 0x20,&DAT_1f8003d0,5);
        DAT_801fec18 = DAT_801fea18;
        uVar2 = (*DAT_801fea18)();
        DAT_1f8003d0 = (uVar2 & 0x7ff) - 0x1194;
        DAT_801fec18 = DAT_801fea18;
        uVar2 = (*DAT_801fea18)();
        DAT_1f8003d4 = -(uVar2 & 0x1ff);
        DAT_801fec18 = DAT_801fea18;
        uVar2 = (*DAT_801fea18)();
        DAT_1f8003d8 = -(uVar2 & 0x7ff);
        DAT_801fec18 = DAT_801fea18;
        uVar2 = (*DAT_801fea18)();
        DAT_1f80001c = uVar2 & 0xfff;
        DAT_801fec18 = DAT_801fea3c;
        (*DAT_801fea3c)(0x18,3,DAT_1f80001c,DAT_800cab14 + 0x20,&DAT_1f8003d0,5);
      }
      if ((0x25 < *(short *)(DAT_800cab14 + 0xc4)) && (*(short *)(DAT_800cab14 + 0xc4) < 0x37)) {
        DAT_801fec18 = DAT_801fea18;
        uVar2 = (*DAT_801fea18)();
        DAT_1f8003d0 = (uVar2 & 0xfff) - 3000;
        DAT_801fec18 = DAT_801fea18;
        uVar2 = (*DAT_801fea18)();
        DAT_1f8003d4 = -(uVar2 & 0x1ff);
        DAT_801fec18 = DAT_801fea18;
        uVar2 = (*DAT_801fea18)();
        DAT_1f8003d8 = uVar2 & 0x7ff;
        DAT_801fec18 = DAT_801fea3c;
        (*DAT_801fea3c)(9,5,0,DAT_800cab14 + 0x20,&DAT_1f8003d0,0x1e);
        DAT_801fec18 = DAT_801fea18;
        uVar2 = (*DAT_801fea18)();
        DAT_1f8003d0 = (uVar2 & 0xfff) - 3000;
        DAT_801fec18 = DAT_801fea18;
        uVar2 = (*DAT_801fea18)();
        DAT_1f8003d4 = -(uVar2 & 0x1ff);
        DAT_801fec18 = DAT_801fea18;
        uVar2 = (*DAT_801fea18)();
        DAT_1f8003d8 = -(uVar2 & 0x7ff);
        DAT_801fec18 = DAT_801fea3c;
        (*DAT_801fea3c)(9,5,0,DAT_800cab14 + 0x20,&DAT_1f8003d0,0x1e);
        DAT_801fec18 = DAT_801fea18;
        uVar2 = (*DAT_801fea18)();
        DAT_1f8003d0 = (uVar2 & 0xfff) - 3000;
        DAT_801fec18 = DAT_801fea18;
        uVar2 = (*DAT_801fea18)();
        DAT_1f8003d4 = -(uVar2 & 0x1ff);
        DAT_801fec18 = DAT_801fea18;
        uVar2 = (*DAT_801fea18)();
        DAT_1f8003d8 = -(uVar2 & 0x7ff);
        DAT_801fec18 = DAT_801fea3c;
        (*DAT_801fea3c)(9,5,0,DAT_800cab14 + 0x20,&DAT_1f8003d0,0x1e);
      }
    }
    break;
  case 2:
    DAT_801fec18 = DAT_801fe9e4;
    (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),
                    0x200);
    if (*(char *)(DAT_800cab14 + 0xbe) == '!') {
      *(char *)(DAT_800cab14 + 0x87) = *(char *)(DAT_800cab14 + 0x87) + '\x01';
      *(undefined2 *)(DAT_800cab14 + 0xc4) = 1;
    }
    *(int *)(DAT_800cab14 + 0x3c) = *(int *)(DAT_800cab14 + 0x3c) + -8;
    *(int *)(DAT_800cab14 + 0x34) = *(int *)(DAT_800cab14 + 0x34) + -8;
    break;
  case 3:
    sVar3 = *(short *)(DAT_800cab14 + 0xc4) + -1;
    *(short *)(DAT_800cab14 + 0xc4) = sVar3;
    if (sVar3 < 1) {
      DAT_801fec18 = DAT_801fe9e4;
      cVar1 = (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),
                              *(undefined4 *)(DAT_800cab14 + 0x94),0x200);
      *(char *)(DAT_800cab14 + 0x87) = *(char *)(DAT_800cab14 + 0x87) + cVar1;
      if (*(byte *)(DAT_800cab14 + 0xbe) < 0x23) {
        *(int *)(DAT_800cab14 + 0x3c) = *(int *)(DAT_800cab14 + 0x3c) + -0x14;
        *(int *)(DAT_800cab14 + 0x34) = *(int *)(DAT_800cab14 + 0x34) + -0x14;
      }
      *(int *)(DAT_800cab14 + 0x38) = *(int *)(DAT_800cab14 + 0x38) + -10;
      if (*(int *)(DAT_800cab14 + 0x38) < 0) {
        *(undefined4 *)(DAT_800cab14 + 0x38) = 0;
      }
      if (((0x23 < *(byte *)(DAT_800cab14 + 0xbe)) && (*(byte *)(DAT_800cab14 + 0xbe) < 0x5a)) &&
         ((*(byte *)(DAT_800cab14 + 0xbe) & 3) == 0)) {
        iVar4 = *(int *)(DAT_800cab14 + 0x98);
        DAT_801fec18 = DAT_801fea18;
        uVar2 = (*DAT_801fea18)();
        DAT_1f80001c = uVar2 & 0xf;
        DAT_1f8003d0 = 0;
        DAT_801fec18 = DAT_801fea18;
        uVar2 = (*DAT_801fea18)();
        DAT_1f8003d4 = -(uVar2 & 0x1ff);
        DAT_1f8003d8 = 0;
        DAT_801fec18 = DAT_801fea3c;
        (*DAT_801fea3c)(9,1,0,DAT_1f80001c * 0x7c + iVar4 + 0x44,&DAT_1f8003d0,0x14);
        DAT_1f8003d0 = 0;
        DAT_801fec18 = DAT_801fea18;
        uVar2 = (*DAT_801fea18)();
        DAT_1f8003d4 = -(uVar2 & 0x1ff);
        DAT_1f8003d8 = 0;
        DAT_801fec18 = DAT_801fea18;
        uVar2 = (*DAT_801fea18)();
        DAT_1f80001c = uVar2 & 0xf;
        DAT_801fec18 = DAT_801fea3c;
        (*DAT_801fea3c)(9,1,0,DAT_1f80001c * 0x7c + iVar4 + 0x44,&DAT_1f8003d0,0x14);
      }
      if (*(char *)(DAT_800cab14 + 0xbe) == '+') {
        *(byte *)(DAT_800cab14 + 0x179) = *(byte *)(DAT_800cab14 + 0x179) | 1;
      }
    }
    break;
  case 4:
    *(undefined1 *)(DAT_800cab14 + 0x85) = 0;
    *(undefined2 *)(DAT_800cab14 + 0x86) = 1;
    *(byte *)(DAT_800cab14 + 0x179) = *(byte *)(DAT_800cab14 + 0x179) | 2;
  }
  return;
}

// caseD_0 @ 80126094
void switchD_8012608c::caseD_0(void)

{
  uint uVar1;
  short sVar2;
  
  *(undefined4 *)(DAT_800cab14 + 0x38) = 300;
  *(undefined1 *)(DAT_800cab14 + 0x87) = 1;
  *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
  *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
  *(undefined1 *)(DAT_800cab14 + 0x8c) = 7;
  *(undefined1 *)(DAT_800cab14 + 0xbd) = 6;
  DAT_801fec18 = DAT_801fe9e4;
  (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),0x200)
  ;
  *(undefined2 *)(DAT_800cab14 + 0xc4) = 0x3c;
  DAT_801fec18 = DAT_801fead8;
  (*DAT_801fead8)(1,0x2d);
  DAT_800c3000 = DAT_800c3000 | 0x20000;
  DAT_801fec18 = DAT_801feaa0;
  (*DAT_801feaa0)(2,0x1c,0,DAT_800cab14 + 0x34);
  DAT_801fec18 = DAT_801feaa0;
  (*DAT_801feaa0)(2,0x1d,0,DAT_800cab14 + 0x34);
  DAT_801fec18 = DAT_801feaa0;
  (*DAT_801feaa0)(2,0x1e,0,DAT_800cab14 + 0x34);
  DAT_801fec18 = DAT_801feb9c;
  (*DAT_801feb9c)(0xb23);
  sVar2 = *(short *)(DAT_800cab14 + 0xc4) + -1;
  *(short *)(DAT_800cab14 + 0xc4) = sVar2;
  if (sVar2 == 0) {
    *(char *)(DAT_800cab14 + 0x87) = *(char *)(DAT_800cab14 + 0x87) + '\x01';
  }
  else {
    if ((0x19 < *(short *)(DAT_800cab14 + 0xc4)) && (*(short *)(DAT_800cab14 + 0xc4) < 0x21)) {
      DAT_801fec18 = DAT_801fea18;
      uVar1 = (*DAT_801fea18)();
      DAT_1f8003d0 = (uVar1 & 0x7ff) - 0x1194;
      DAT_801fec18 = DAT_801fea18;
      uVar1 = (*DAT_801fea18)();
      DAT_1f8003d4 = -(uVar1 & 0x1ff);
      DAT_801fec18 = DAT_801fea18;
      uVar1 = (*DAT_801fea18)();
      DAT_1f8003d8 = -(uVar1 & 0x7ff);
      DAT_801fec18 = DAT_801fea18;
      uVar1 = (*DAT_801fea18)();
      DAT_1f80001c = uVar1 & 0xfff;
      DAT_801fec18 = DAT_801fea3c;
      (*DAT_801fea3c)(0x18,3,DAT_1f80001c,DAT_800cab14 + 0x20);
      DAT_801fec18 = DAT_801fea18;
      uVar1 = (*DAT_801fea18)();
      DAT_1f8003d0 = (uVar1 & 0x7ff) - 0x1194;
      DAT_801fec18 = DAT_801fea18;
      uVar1 = (*DAT_801fea18)();
      DAT_1f8003d4 = -(uVar1 & 0x1ff);
      DAT_801fec18 = DAT_801fea18;
      uVar1 = (*DAT_801fea18)();
      DAT_1f8003d8 = -(uVar1 & 0x7ff);
      DAT_801fec18 = DAT_801fea18;
      uVar1 = (*DAT_801fea18)();
      DAT_1f80001c = uVar1 & 0xfff;
      DAT_801fec18 = DAT_801fea3c;
      (*DAT_801fea3c)(0x18,5,DAT_1f80001c,DAT_800cab14 + 0x20);
      DAT_801fec18 = DAT_801fea18;
      uVar1 = (*DAT_801fea18)();
      DAT_1f8003d0 = (uVar1 & 0x7ff) - 0x1194;
      DAT_801fec18 = DAT_801fea18;
      uVar1 = (*DAT_801fea18)();
      DAT_1f8003d4 = -(uVar1 & 0x1ff);
      DAT_801fec18 = DAT_801fea18;
      uVar1 = (*DAT_801fea18)();
      DAT_1f8003d8 = -(uVar1 & 0x7ff);
      DAT_801fec18 = DAT_801fea18;
      uVar1 = (*DAT_801fea18)();
      DAT_1f80001c = uVar1 & 0xfff;
      DAT_801fec18 = DAT_801fea3c;
      (*DAT_801fea3c)(0x18,5,DAT_1f80001c,DAT_800cab14 + 0x20);
      DAT_801fec18 = DAT_801fea18;
      uVar1 = (*DAT_801fea18)();
      DAT_1f8003d0 = (uVar1 & 0x7ff) - 0x1194;
      DAT_801fec18 = DAT_801fea18;
      uVar1 = (*DAT_801fea18)();
      DAT_1f8003d4 = -(uVar1 & 0x1ff);
      DAT_801fec18 = DAT_801fea18;
      uVar1 = (*DAT_801fea18)();
      DAT_1f8003d8 = -(uVar1 & 0x7ff);
      DAT_801fec18 = DAT_801fea18;
      uVar1 = (*DAT_801fea18)();
      DAT_1f80001c = uVar1 & 0xfff;
      DAT_801fec18 = DAT_801fea3c;
      (*DAT_801fea3c)(0x19,6,DAT_1f80001c,DAT_800cab14 + 0x20);
      DAT_801fec18 = DAT_801fea18;
      uVar1 = (*DAT_801fea18)();
      DAT_1f8003d0 = (uVar1 & 0x7ff) - 0x1194;
      DAT_801fec18 = DAT_801fea18;
      uVar1 = (*DAT_801fea18)();
      DAT_1f8003d4 = -(uVar1 & 0x1ff);
      DAT_801fec18 = DAT_801fea18;
      uVar1 = (*DAT_801fea18)();
      DAT_1f8003d8 = -(uVar1 & 0x7ff);
      DAT_801fec18 = DAT_801fea18;
      uVar1 = (*DAT_801fea18)();
      DAT_1f80001c = uVar1 & 0xfff;
      DAT_801fec18 = DAT_801fea3c;
      (*DAT_801fea3c)(0x19,6,DAT_1f80001c,DAT_800cab14 + 0x20);
      DAT_801fec18 = DAT_801fea18;
      uVar1 = (*DAT_801fea18)();
      DAT_1f8003d0 = (uVar1 & 0x7ff) - 0x1194;
      DAT_801fec18 = DAT_801fea18;
      uVar1 = (*DAT_801fea18)();
      DAT_1f8003d4 = -(uVar1 & 0x1ff);
      DAT_801fec18 = DAT_801fea18;
      uVar1 = (*DAT_801fea18)();
      DAT_1f8003d8 = -(uVar1 & 0x7ff);
      DAT_801fec18 = DAT_801fea18;
      uVar1 = (*DAT_801fea18)();
      DAT_1f80001c = uVar1 & 0xfff;
      DAT_801fec18 = DAT_801fea3c;
      (*DAT_801fea3c)(0x19,6,DAT_1f80001c,DAT_800cab14 + 0x20);
      DAT_801fec18 = DAT_801fea18;
      uVar1 = (*DAT_801fea18)();
      DAT_1f8003d0 = (uVar1 & 0x7ff) - 0x1194;
      DAT_801fec18 = DAT_801fea18;
      uVar1 = (*DAT_801fea18)();
      DAT_1f8003d4 = -(uVar1 & 0x1ff);
      DAT_801fec18 = DAT_801fea18;
      uVar1 = (*DAT_801fea18)();
      DAT_1f8003d8 = -(uVar1 & 0x7ff);
      DAT_801fec18 = DAT_801fea18;
      uVar1 = (*DAT_801fea18)();
      DAT_1f80001c = uVar1 & 0xfff;
      DAT_801fec18 = DAT_801fea3c;
      (*DAT_801fea3c)(0x19,6,DAT_1f80001c,DAT_800cab14 + 0x20);
      DAT_801fec18 = DAT_801fea18;
      uVar1 = (*DAT_801fea18)();
      DAT_1f8003d0 = (uVar1 & 0x7ff) - 0x1194;
      DAT_801fec18 = DAT_801fea18;
      uVar1 = (*DAT_801fea18)();
      DAT_1f8003d4 = -(uVar1 & 0x1ff);
      DAT_801fec18 = DAT_801fea18;
      uVar1 = (*DAT_801fea18)();
      DAT_1f8003d8 = -(uVar1 & 0x7ff);
      DAT_801fec18 = DAT_801fea18;
      uVar1 = (*DAT_801fea18)();
      DAT_1f80001c = uVar1 & 0xfff;
      DAT_801fec18 = DAT_801fea3c;
      (*DAT_801fea3c)(0x18,3,DAT_1f80001c,DAT_800cab14 + 0x20);
      DAT_801fec18 = DAT_801fea18;
      uVar1 = (*DAT_801fea18)();
      DAT_1f8003d0 = (uVar1 & 0x7ff) - 0x1194;
      DAT_801fec18 = DAT_801fea18;
      uVar1 = (*DAT_801fea18)();
      DAT_1f8003d4 = -(uVar1 & 0x1ff);
      DAT_801fec18 = DAT_801fea18;
      uVar1 = (*DAT_801fea18)();
      DAT_1f8003d8 = -(uVar1 & 0x7ff);
      DAT_801fec18 = DAT_801fea18;
      uVar1 = (*DAT_801fea18)();
      DAT_1f80001c = uVar1 & 0xfff;
      DAT_801fec18 = DAT_801fea3c;
      (*DAT_801fea3c)(0x19,6,DAT_1f80001c,DAT_800cab14 + 0x20);
      DAT_801fec18 = DAT_801fea18;
      uVar1 = (*DAT_801fea18)();
      DAT_1f8003d0 = (uVar1 & 0x7ff) - 0x1194;
      DAT_801fec18 = DAT_801fea18;
      uVar1 = (*DAT_801fea18)();
      DAT_1f8003d4 = -(uVar1 & 0x1ff);
      DAT_801fec18 = DAT_801fea18;
      uVar1 = (*DAT_801fea18)();
      DAT_1f8003d8 = -(uVar1 & 0x7ff);
      DAT_801fec18 = DAT_801fea18;
      uVar1 = (*DAT_801fea18)();
      DAT_1f80001c = uVar1 & 0xfff;
      DAT_801fec18 = DAT_801fea3c;
      (*DAT_801fea3c)(0x19,6,DAT_1f80001c,DAT_800cab14 + 0x20);
      DAT_801fec18 = DAT_801fea18;
      uVar1 = (*DAT_801fea18)();
      DAT_1f8003d0 = (uVar1 & 0x7ff) - 0x1194;
      DAT_801fec18 = DAT_801fea18;
      uVar1 = (*DAT_801fea18)();
      DAT_1f8003d4 = -(uVar1 & 0x1ff);
      DAT_801fec18 = DAT_801fea18;
      uVar1 = (*DAT_801fea18)();
      DAT_1f8003d8 = -(uVar1 & 0x7ff);
      DAT_801fec18 = DAT_801fea18;
      uVar1 = (*DAT_801fea18)();
      DAT_1f80001c = uVar1 & 0xfff;
      DAT_801fec18 = DAT_801fea3c;
      (*DAT_801fea3c)(0x18,3,DAT_1f80001c,DAT_800cab14 + 0x20);
    }
    if ((0x25 < *(short *)(DAT_800cab14 + 0xc4)) && (*(short *)(DAT_800cab14 + 0xc4) < 0x37)) {
      DAT_801fec18 = DAT_801fea18;
      uVar1 = (*DAT_801fea18)();
      DAT_1f8003d0 = (uVar1 & 0xfff) - 3000;
      DAT_801fec18 = DAT_801fea18;
      uVar1 = (*DAT_801fea18)();
      DAT_1f8003d4 = -(uVar1 & 0x1ff);
      DAT_801fec18 = DAT_801fea18;
      uVar1 = (*DAT_801fea18)();
      DAT_1f8003d8 = uVar1 & 0x7ff;
      DAT_801fec18 = DAT_801fea3c;
      (*DAT_801fea3c)(9,5,0,DAT_800cab14 + 0x20);
      DAT_801fec18 = DAT_801fea18;
      uVar1 = (*DAT_801fea18)();
      DAT_1f8003d0 = (uVar1 & 0xfff) - 3000;
      DAT_801fec18 = DAT_801fea18;
      uVar1 = (*DAT_801fea18)();
      DAT_1f8003d4 = -(uVar1 & 0x1ff);
      DAT_801fec18 = DAT_801fea18;
      uVar1 = (*DAT_801fea18)();
      DAT_1f8003d8 = -(uVar1 & 0x7ff);
      DAT_801fec18 = DAT_801fea3c;
      (*DAT_801fea3c)(9,5,0,DAT_800cab14 + 0x20);
      DAT_801fec18 = DAT_801fea18;
      uVar1 = (*DAT_801fea18)();
      DAT_1f8003d0 = (uVar1 & 0xfff) - 3000;
      DAT_801fec18 = DAT_801fea18;
      uVar1 = (*DAT_801fea18)();
      DAT_1f8003d4 = -(uVar1 & 0x1ff);
      DAT_801fec18 = DAT_801fea18;
      uVar1 = (*DAT_801fea18)();
      DAT_1f8003d8 = -(uVar1 & 0x7ff);
      DAT_801fec18 = DAT_801fea3c;
      (*DAT_801fea3c)(9,5,0,DAT_800cab14 + 0x20);
    }
  }
  return;
}

// caseD_1 @ 80126238
void switchD_8012608c::caseD_1(void)

{
  uint uVar1;
  short sVar2;
  
  sVar2 = *(short *)(DAT_800cab14 + 0xc4) + -1;
  *(short *)(DAT_800cab14 + 0xc4) = sVar2;
  if (sVar2 == 0) {
    *(char *)(DAT_800cab14 + 0x87) = *(char *)(DAT_800cab14 + 0x87) + '\x01';
  }
  else {
    if ((0x19 < *(short *)(DAT_800cab14 + 0xc4)) && (*(short *)(DAT_800cab14 + 0xc4) < 0x21)) {
      DAT_801fec18 = DAT_801fea18;
      uVar1 = (*DAT_801fea18)();
      DAT_1f8003d0 = (uVar1 & 0x7ff) - 0x1194;
      DAT_801fec18 = DAT_801fea18;
      uVar1 = (*DAT_801fea18)();
      DAT_1f8003d4 = -(uVar1 & 0x1ff);
      DAT_801fec18 = DAT_801fea18;
      uVar1 = (*DAT_801fea18)();
      DAT_1f8003d8 = -(uVar1 & 0x7ff);
      DAT_801fec18 = DAT_801fea18;
      uVar1 = (*DAT_801fea18)();
      DAT_1f80001c = uVar1 & 0xfff;
      DAT_801fec18 = DAT_801fea3c;
      (*DAT_801fea3c)(0x18,3,DAT_1f80001c,DAT_800cab14 + 0x20);
      DAT_801fec18 = DAT_801fea18;
      uVar1 = (*DAT_801fea18)();
      DAT_1f8003d0 = (uVar1 & 0x7ff) - 0x1194;
      DAT_801fec18 = DAT_801fea18;
      uVar1 = (*DAT_801fea18)();
      DAT_1f8003d4 = -(uVar1 & 0x1ff);
      DAT_801fec18 = DAT_801fea18;
      uVar1 = (*DAT_801fea18)();
      DAT_1f8003d8 = -(uVar1 & 0x7ff);
      DAT_801fec18 = DAT_801fea18;
      uVar1 = (*DAT_801fea18)();
      DAT_1f80001c = uVar1 & 0xfff;
      DAT_801fec18 = DAT_801fea3c;
      (*DAT_801fea3c)(0x18,5,DAT_1f80001c,DAT_800cab14 + 0x20);
      DAT_801fec18 = DAT_801fea18;
      uVar1 = (*DAT_801fea18)();
      DAT_1f8003d0 = (uVar1 & 0x7ff) - 0x1194;
      DAT_801fec18 = DAT_801fea18;
      uVar1 = (*DAT_801fea18)();
      DAT_1f8003d4 = -(uVar1 & 0x1ff);
      DAT_801fec18 = DAT_801fea18;
      uVar1 = (*DAT_801fea18)();
      DAT_1f8003d8 = -(uVar1 & 0x7ff);
      DAT_801fec18 = DAT_801fea18;
      uVar1 = (*DAT_801fea18)();
      DAT_1f80001c = uVar1 & 0xfff;
      DAT_801fec18 = DAT_801fea3c;
      (*DAT_801fea3c)(0x18,5,DAT_1f80001c,DAT_800cab14 + 0x20);
      DAT_801fec18 = DAT_801fea18;
      uVar1 = (*DAT_801fea18)();
      DAT_1f8003d0 = (uVar1 & 0x7ff) - 0x1194;
      DAT_801fec18 = DAT_801fea18;
      uVar1 = (*DAT_801fea18)();
      DAT_1f8003d4 = -(uVar1 & 0x1ff);
      DAT_801fec18 = DAT_801fea18;
      uVar1 = (*DAT_801fea18)();
      DAT_1f8003d8 = -(uVar1 & 0x7ff);
      DAT_801fec18 = DAT_801fea18;
      uVar1 = (*DAT_801fea18)();
      DAT_1f80001c = uVar1 & 0xfff;
      DAT_801fec18 = DAT_801fea3c;
      (*DAT_801fea3c)(0x19,6,DAT_1f80001c,DAT_800cab14 + 0x20);
      DAT_801fec18 = DAT_801fea18;
      uVar1 = (*DAT_801fea18)();
      DAT_1f8003d0 = (uVar1 & 0x7ff) - 0x1194;
      DAT_801fec18 = DAT_801fea18;
      uVar1 = (*DAT_801fea18)();
      DAT_1f8003d4 = -(uVar1 & 0x1ff);
      DAT_801fec18 = DAT_801fea18;
      uVar1 = (*DAT_801fea18)();
      DAT_1f8003d8 = -(uVar1 & 0x7ff);
      DAT_801fec18 = DAT_801fea18;
      uVar1 = (*DAT_801fea18)();
      DAT_1f80001c = uVar1 & 0xfff;
      DAT_801fec18 = DAT_801fea3c;
      (*DAT_801fea3c)(0x19,6,DAT_1f80001c,DAT_800cab14 + 0x20);
      DAT_801fec18 = DAT_801fea18;
      uVar1 = (*DAT_801fea18)();
      DAT_1f8003d0 = (uVar1 & 0x7ff) - 0x1194;
      DAT_801fec18 = DAT_801fea18;
      uVar1 = (*DAT_801fea18)();
      DAT_1f8003d4 = -(uVar1 & 0x1ff);
      DAT_801fec18 = DAT_801fea18;
      uVar1 = (*DAT_801fea18)();
      DAT_1f8003d8 = -(uVar1 & 0x7ff);
      DAT_801fec18 = DAT_801fea18;
      uVar1 = (*DAT_801fea18)();
      DAT_1f80001c = uVar1 & 0xfff;
      DAT_801fec18 = DAT_801fea3c;
      (*DAT_801fea3c)(0x19,6,DAT_1f80001c,DAT_800cab14 + 0x20);
      DAT_801fec18 = DAT_801fea18;
      uVar1 = (*DAT_801fea18)();
      DAT_1f8003d0 = (uVar1 & 0x7ff) - 0x1194;
      DAT_801fec18 = DAT_801fea18;
      uVar1 = (*DAT_801fea18)();
      DAT_1f8003d4 = -(uVar1 & 0x1ff);
      DAT_801fec18 = DAT_801fea18;
      uVar1 = (*DAT_801fea18)();
      DAT_1f8003d8 = -(uVar1 & 0x7ff);
      DAT_801fec18 = DAT_801fea18;
      uVar1 = (*DAT_801fea18)();
      DAT_1f80001c = uVar1 & 0xfff;
      DAT_801fec18 = DAT_801fea3c;
      (*DAT_801fea3c)(0x19,6,DAT_1f80001c,DAT_800cab14 + 0x20);
      DAT_801fec18 = DAT_801fea18;
      uVar1 = (*DAT_801fea18)();
      DAT_1f8003d0 = (uVar1 & 0x7ff) - 0x1194;
      DAT_801fec18 = DAT_801fea18;
      uVar1 = (*DAT_801fea18)();
      DAT_1f8003d4 = -(uVar1 & 0x1ff);
      DAT_801fec18 = DAT_801fea18;
      uVar1 = (*DAT_801fea18)();
      DAT_1f8003d8 = -(uVar1 & 0x7ff);
      DAT_801fec18 = DAT_801fea18;
      uVar1 = (*DAT_801fea18)();
      DAT_1f80001c = uVar1 & 0xfff;
      DAT_801fec18 = DAT_801fea3c;
      (*DAT_801fea3c)(0x18,3,DAT_1f80001c,DAT_800cab14 + 0x20);
      DAT_801fec18 = DAT_801fea18;
      uVar1 = (*DAT_801fea18)();
      DAT_1f8003d0 = (uVar1 & 0x7ff) - 0x1194;
      DAT_801fec18 = DAT_801fea18;
      uVar1 = (*DAT_801fea18)();
      DAT_1f8003d4 = -(uVar1 & 0x1ff);
      DAT_801fec18 = DAT_801fea18;
      uVar1 = (*DAT_801fea18)();
      DAT_1f8003d8 = -(uVar1 & 0x7ff);
      DAT_801fec18 = DAT_801fea18;
      uVar1 = (*DAT_801fea18)();
      DAT_1f80001c = uVar1 & 0xfff;
      DAT_801fec18 = DAT_801fea3c;
      (*DAT_801fea3c)(0x19,6,DAT_1f80001c,DAT_800cab14 + 0x20);
      DAT_801fec18 = DAT_801fea18;
      uVar1 = (*DAT_801fea18)();
      DAT_1f8003d0 = (uVar1 & 0x7ff) - 0x1194;
      DAT_801fec18 = DAT_801fea18;
      uVar1 = (*DAT_801fea18)();
      DAT_1f8003d4 = -(uVar1 & 0x1ff);
      DAT_801fec18 = DAT_801fea18;
      uVar1 = (*DAT_801fea18)();
      DAT_1f8003d8 = -(uVar1 & 0x7ff);
      DAT_801fec18 = DAT_801fea18;
      uVar1 = (*DAT_801fea18)();
      DAT_1f80001c = uVar1 & 0xfff;
      DAT_801fec18 = DAT_801fea3c;
      (*DAT_801fea3c)(0x19,6,DAT_1f80001c,DAT_800cab14 + 0x20);
      DAT_801fec18 = DAT_801fea18;
      uVar1 = (*DAT_801fea18)();
      DAT_1f8003d0 = (uVar1 & 0x7ff) - 0x1194;
      DAT_801fec18 = DAT_801fea18;
      uVar1 = (*DAT_801fea18)();
      DAT_1f8003d4 = -(uVar1 & 0x1ff);
      DAT_801fec18 = DAT_801fea18;
      uVar1 = (*DAT_801fea18)();
      DAT_1f8003d8 = -(uVar1 & 0x7ff);
      DAT_801fec18 = DAT_801fea18;
      uVar1 = (*DAT_801fea18)();
      DAT_1f80001c = uVar1 & 0xfff;
      DAT_801fec18 = DAT_801fea3c;
      (*DAT_801fea3c)(0x18,3,DAT_1f80001c,DAT_800cab14 + 0x20);
    }
    if ((0x25 < *(short *)(DAT_800cab14 + 0xc4)) && (*(short *)(DAT_800cab14 + 0xc4) < 0x37)) {
      DAT_801fec18 = DAT_801fea18;
      uVar1 = (*DAT_801fea18)();
      DAT_1f8003d0 = (uVar1 & 0xfff) - 3000;
      DAT_801fec18 = DAT_801fea18;
      uVar1 = (*DAT_801fea18)();
      DAT_1f8003d4 = -(uVar1 & 0x1ff);
      DAT_801fec18 = DAT_801fea18;
      uVar1 = (*DAT_801fea18)();
      DAT_1f8003d8 = uVar1 & 0x7ff;
      DAT_801fec18 = DAT_801fea3c;
      (*DAT_801fea3c)(9,5,0,DAT_800cab14 + 0x20);
      DAT_801fec18 = DAT_801fea18;
      uVar1 = (*DAT_801fea18)();
      DAT_1f8003d0 = (uVar1 & 0xfff) - 3000;
      DAT_801fec18 = DAT_801fea18;
      uVar1 = (*DAT_801fea18)();
      DAT_1f8003d4 = -(uVar1 & 0x1ff);
      DAT_801fec18 = DAT_801fea18;
      uVar1 = (*DAT_801fea18)();
      DAT_1f8003d8 = -(uVar1 & 0x7ff);
      DAT_801fec18 = DAT_801fea3c;
      (*DAT_801fea3c)(9,5,0,DAT_800cab14 + 0x20);
      DAT_801fec18 = DAT_801fea18;
      uVar1 = (*DAT_801fea18)();
      DAT_1f8003d0 = (uVar1 & 0xfff) - 3000;
      DAT_801fec18 = DAT_801fea18;
      uVar1 = (*DAT_801fea18)();
      DAT_1f8003d4 = -(uVar1 & 0x1ff);
      DAT_801fec18 = DAT_801fea18;
      uVar1 = (*DAT_801fea18)();
      DAT_1f8003d8 = -(uVar1 & 0x7ff);
      DAT_801fec18 = DAT_801fea3c;
      (*DAT_801fea3c)(9,5,0,DAT_800cab14 + 0x20);
    }
  }
  return;
}

// caseD_2 @ 80126fdc
void switchD_8012608c::caseD_2(void)

{
  DAT_801fec18 = DAT_801fe9e4;
  (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),0x200)
  ;
  if (*(char *)(DAT_800cab14 + 0xbe) == '!') {
    *(char *)(DAT_800cab14 + 0x87) = *(char *)(DAT_800cab14 + 0x87) + '\x01';
    *(undefined2 *)(DAT_800cab14 + 0xc4) = 1;
  }
  *(int *)(DAT_800cab14 + 0x3c) = *(int *)(DAT_800cab14 + 0x3c) + -8;
  *(int *)(DAT_800cab14 + 0x34) = *(int *)(DAT_800cab14 + 0x34) + -8;
  return;
}

// caseD_3 @ 801270c0
void switchD_8012608c::caseD_3(void)

{
  char cVar1;
  uint uVar2;
  short sVar3;
  int unaff_s8;
  
  sVar3 = *(short *)(DAT_800cab14 + 0xc4) + -1;
  *(short *)(DAT_800cab14 + 0xc4) = sVar3;
  if (sVar3 < 1) {
    DAT_801fec18 = DAT_801fe9e4;
    cVar1 = (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),
                            *(undefined4 *)(DAT_800cab14 + 0x94),0x200);
    *(char *)(DAT_800cab14 + 0x87) = *(char *)(DAT_800cab14 + 0x87) + cVar1;
    if (*(byte *)(DAT_800cab14 + 0xbe) < 0x23) {
      *(int *)(DAT_800cab14 + 0x3c) = *(int *)(DAT_800cab14 + 0x3c) + -0x14;
      *(int *)(DAT_800cab14 + 0x34) = *(int *)(DAT_800cab14 + 0x34) + -0x14;
    }
    *(int *)(DAT_800cab14 + 0x38) = *(int *)(DAT_800cab14 + 0x38) + -10;
    if (*(int *)(DAT_800cab14 + 0x38) < 0) {
      *(undefined4 *)(DAT_800cab14 + 0x38) = 0;
    }
    if (((0x23 < *(byte *)(DAT_800cab14 + 0xbe)) && (*(byte *)(DAT_800cab14 + 0xbe) < 0x5a)) &&
       ((*(byte *)(DAT_800cab14 + 0xbe) & 3) == 0)) {
      *(undefined4 *)(unaff_s8 + 0x18) = *(undefined4 *)(DAT_800cab14 + 0x98);
      DAT_801fec18 = DAT_801fea18;
      uVar2 = (*DAT_801fea18)();
      DAT_1f80001c = uVar2 & 0xf;
      DAT_1f8003d0 = 0;
      DAT_801fec18 = DAT_801fea18;
      uVar2 = (*DAT_801fea18)();
      DAT_1f8003d4 = -(uVar2 & 0x1ff);
      DAT_1f8003d8 = 0;
      DAT_801fec18 = DAT_801fea3c;
      (*DAT_801fea3c)(9,1,0,DAT_1f80001c * 0x7c + *(int *)(unaff_s8 + 0x18) + 0x44);
      DAT_1f8003d0 = 0;
      DAT_801fec18 = DAT_801fea18;
      uVar2 = (*DAT_801fea18)();
      DAT_1f8003d4 = -(uVar2 & 0x1ff);
      DAT_1f8003d8 = 0;
      DAT_801fec18 = DAT_801fea18;
      uVar2 = (*DAT_801fea18)();
      DAT_1f80001c = uVar2 & 0xf;
      DAT_801fec18 = DAT_801fea3c;
      (*DAT_801fea3c)(9,1,0,DAT_1f80001c * 0x7c + *(int *)(unaff_s8 + 0x18) + 0x44);
    }
    if (*(char *)(DAT_800cab14 + 0xbe) == '+') {
      *(byte *)(DAT_800cab14 + 0x179) = *(byte *)(DAT_800cab14 + 0x179) | 1;
    }
  }
  return;
}

// caseD_4 @ 80127488
void switchD_8012608c::caseD_4(void)

{
  *(undefined1 *)(DAT_800cab14 + 0x85) = 0;
  *(undefined2 *)(DAT_800cab14 + 0x86) = 1;
  *(byte *)(DAT_800cab14 + 0x179) = *(byte *)(DAT_800cab14 + 0x179) | 2;
  return;
}

// Tyrant_BehaviorRush @ 80127504
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [function] Behaviour 12: rush. */

void Tyrant_BehaviorRush(void)

{
  char cVar1;
  ushort uVar2;
  ushort uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  
  switch(*(undefined1 *)(DAT_800cab14 + 0x87)) {
  case 0:
    *(undefined1 *)(DAT_800cab14 + 0x87) = 1;
    *(byte *)(DAT_800cab14 + 0xbe) = *(byte *)(DAT_800cab14 + 0xbe) >> 1;
    *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
    *(undefined1 *)(DAT_800cab14 + 0x8c) = 7;
    *(undefined1 *)(DAT_800cab14 + 0xbd) = 2;
    *(undefined2 *)(DAT_800cab14 + 0xc2) = 400;
    DAT_801fec18 = DAT_801feb78;
    iVar4 = (*DAT_801feb78)(&DAT_800c3008,0x1e);
    if (iVar4 != 0) {
      *(undefined2 *)(DAT_800cab14 + 0xc2) = 300;
    }
    *(undefined2 *)(DAT_800cab14 + 0xc4) = 0x3c;
    *(undefined1 *)(DAT_800cab14 + 0x17f) = 0xd;
  case 1:
    DAT_801fec18 = DAT_801fea24;
    (*DAT_801fea24)(&DAT_800c5158,0x80);
    DAT_801fec18 = DAT_801fe9e4;
    (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),
                    0x200);
    iVar4 = _DAT_800c5158 - *(int *)(DAT_800cab14 + 0x34);
    if (iVar4 < 0) {
      iVar4 = -iVar4;
    }
    iVar6 = _DAT_800c5160 - *(int *)(DAT_800cab14 + 0x3c);
    if (iVar6 < 0) {
      iVar6 = -iVar6;
    }
    DAT_1f800000 = iVar4 + iVar6;
    if (DAT_1f800000 < 6000) {
      DAT_801fec18 = DAT_801fea1c;
      iVar4 = (*DAT_801fea1c)(&DAT_800c5158,0x200);
      if (iVar4 == 0) {
        *(undefined4 *)(DAT_800cab14 + 0x84) = 0x10001;
        if (*(char *)(DAT_800cab14 + 0x181) == '\0') {
          *(undefined4 *)(DAT_800cab14 + 0x84) = 0x20a0101;
        }
        *(undefined1 *)(DAT_800cab14 + 0x181) = 0xd2;
      }
    }
    uVar7 = *(undefined4 *)(DAT_800cab14 + 0x34);
    uVar8 = *(undefined4 *)(DAT_800cab14 + 0x38);
    uVar9 = *(undefined4 *)(DAT_800cab14 + 0x3c);
    DAT_801fec18 = DAT_801fe9f8;
    DAT_1f800000 = (*DAT_801fe9f8)(DAT_800cab14 + 0x34,
                                   *(undefined2 *)(*(int *)(DAT_800cab14 + 4) + 10));
    *(undefined4 *)(DAT_800cab14 + 0x34) = uVar7;
    *(undefined4 *)(DAT_800cab14 + 0x38) = uVar8;
    *(undefined4 *)(DAT_800cab14 + 0x3c) = uVar9;
    if (*(short *)(DAT_800cab14 + 0xc4) != 0) {
      *(short *)(DAT_800cab14 + 0xc4) = *(short *)(DAT_800cab14 + 0xc4) + -1;
    }
    if ((DAT_1f800000 != 0) || (*(short *)(DAT_800cab14 + 0xc4) == 0)) {
      *(undefined4 *)(DAT_800cab14 + 0x84) = 0x10001;
      if (*(char *)(DAT_800cab14 + 0x181) == '\0') {
        *(undefined4 *)(DAT_800cab14 + 0x84) = 0x20a0101;
      }
      *(undefined1 *)(DAT_800cab14 + 0x181) = 0xd2;
    }
    if ((*(char *)(DAT_800cab14 + 0xbe) == '\x03') || (*(char *)(DAT_800cab14 + 0xbe) == '\x0f')) {
      DAT_801fec18 = DAT_801feb2c;
      (*DAT_801feb2c)(0,0);
    }
    break;
  case 2:
    *(byte *)(DAT_800cab14 + 0x179) = *(byte *)(DAT_800cab14 + 0x179) & 0xfb;
    *(undefined1 *)(DAT_800cab14 + 0x87) = 3;
    *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
    *(undefined1 *)(DAT_800cab14 + 0x8c) = 3;
    *(undefined1 *)(DAT_800cab14 + 0xbd) = 0xb;
    *(undefined1 *)(DAT_800cab14 + 0x17f) = 0xf;
  case 3:
    DAT_801fec18 = DAT_801fea24;
    (*DAT_801fea24)(&DAT_800c5158,8);
    if (*(char *)(DAT_800cab14 + 0xbe) == '\x06') {
      DAT_80132294 = 0x800a;
    }
    if (*(char *)(DAT_800cab14 + 0xbe) == '\n') {
      DAT_801fec18 = DAT_801feb2c;
      (*DAT_801feb2c)(1,0);
    }
    if (*(byte *)(DAT_800cab14 + 0xbe) < 3) {
      *(short *)(DAT_800cab14 + 0xc2) = *(short *)(DAT_800cab14 + 0xc2) + 0x1e;
    }
    uVar2 = *(byte *)(DAT_800cab14 + 0xbe) - 9;
    if (uVar2 < 8) {
      iVar6 = *(int *)(DAT_800cab14 + 0x98);
      DAT_1f8003d0 = *(undefined4 *)(DAT_801fec10 + 0x14);
      DAT_1f8003d8 = *(undefined4 *)(DAT_801fec10 + 0x1c);
      DAT_1f8003dc = *(undefined4 *)(DAT_801fec10 + 0x20);
      DAT_1f8003d4 = 0;
      DAT_801fec18 = DAT_801feaf4;
      iVar4 = (*DAT_801feaf4)(iVar6 + 0x424,&DAT_1f8003d0,0x4b0,&DAT_800c5158);
      if ((iVar4 != 0) && (((int)DAT_800c51ac & 0x8000U) == 0)) {
        DAT_801fec18 = DAT_801feac0;
        (*DAT_801feac0)(iVar6 + 0x3e0,0xff,0x80880,0x808080);
        DAT_800c51a8 = 0x10c06;
        if (0 < DAT_800c51ac + -0x12) {
          DAT_800c51a8 = 0x20c06;
          DAT_1f80000c = _DAT_800c5158 - *(int *)(DAT_800cab14 + 0x34);
          DAT_1f800010 = _DAT_800c5160 - *(int *)(DAT_800cab14 + 0x3c);
          if (DAT_1f80000c == 0) {
            if (DAT_1f800010 < 1) {
              DAT_800c5198 = 0x800;
            }
            else {
              DAT_800c5198 = 0x1000;
            }
          }
          else {
            DAT_801fec18 = DAT_801feb20;
            if (DAT_1f80000c == 0) {
              trap(0x1c00);
            }
            if ((DAT_1f80000c == -1) && (DAT_1f800010 * 0x1000 == -0x80000000)) {
              trap(0x1800);
            }
            DAT_1f800014 = (*DAT_801feb20)((DAT_1f800010 * 0x1000) / DAT_1f80000c);
            if (DAT_1f80000c < 0) {
              uVar3 = 0xc00 - (short)DAT_1f800014;
            }
            else {
              uVar3 = 0x1400 - (short)DAT_1f800014;
            }
            DAT_800c5198 = uVar3 & 0xfff;
          }
        }
        DAT_800c51dc = DAT_800cab14;
        *(short *)(DAT_800cab14 + 0x74) = *(short *)(DAT_800cab14 + 0x74) + 0x400;
        DAT_801fec18 = DAT_801fea2c;
        DAT_800c51e1 = (*DAT_801fea2c)(&DAT_800c5124);
        *(short *)(DAT_800cab14 + 0x74) = *(short *)(DAT_800cab14 + 0x74) + -0x400;
        *(byte *)(DAT_800cab14 + 0x16e) = *(byte *)(DAT_800cab14 + 0x16e) | 2;
        if ((*(byte *)(DAT_800cab14 + 0x179) & 4) == 0) {
          *(byte *)(DAT_800cab14 + 0x179) = *(byte *)(DAT_800cab14 + 0x179) | 4;
        }
      }
    }
    if ((5000 < DAT_8013228a) && (9 < uVar2)) {
      DAT_8013228a = DAT_8013228a + -800;
    }
    if ((uVar2 == 8) && ((*(byte *)(DAT_800cab14 + 0x16e) & 2) != 0)) {
      DAT_800c51ac = DAT_800c51ac + -0x1e;
      if (((int)DAT_800c51ac & 0x8000U) == 0) {
        DAT_801fec18 = DAT_801feb2c;
        (*DAT_801feb2c)(3,0);
      }
      else {
        DAT_800c51ac = 1;
        *(byte *)(DAT_800cab14 + 0x16e) = *(byte *)(DAT_800cab14 + 0x16e) | 0x80;
        DAT_801fec18 = DAT_801feb2c;
        (*DAT_801feb2c)(2,0);
      }
    }
    DAT_801fec18 = DAT_801fe9e4;
    cVar1 = (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),
                            *(undefined4 *)(DAT_800cab14 + 0x94),0x400);
    *(char *)(DAT_800cab14 + 0x87) = *(char *)(DAT_800cab14 + 0x87) + cVar1;
    if (((*(byte *)(DAT_800cab14 + 0x16e) & 0x82) == 0x82) &&
       (*(char *)(DAT_800cab14 + 0xbe) == '\x11')) {
      *(undefined2 *)(DAT_800cab14 + 0x86) = 6;
      DAT_801fec18 = DAT_801fea24;
      (*DAT_801fea24)(&DAT_800c5158,0x20);
    }
    if (((*(byte *)(DAT_800cab14 + 0x16e) & 2) == 0) && (*(byte *)(DAT_800cab14 + 0xbe) < 0x11)) {
      DAT_801fec18 = DAT_801fea24;
      (*DAT_801fea24)(&DAT_800c5158,0x40);
    }
    if (((*(short *)(DAT_800cab14 + 0xc2) != 0) && (8 < *(byte *)(DAT_800cab14 + 0xbe))) &&
       (*(ushort *)(DAT_800cab14 + 0xc2) =
             *(short *)(DAT_800cab14 + 0xc2) - (ushort)*(byte *)(DAT_800cab14 + 0xbe),
       *(short *)(DAT_800cab14 + 0xc2) < 0)) {
      *(undefined2 *)(DAT_800cab14 + 0xc2) = 0;
    }
    break;
  case 4:
    DAT_8013228a = DAT_80132288;
    *(undefined4 *)(DAT_800cab14 + 0x84) = 0x10001;
    if ((*(char *)(DAT_800cab14 + 1) == '\x10') && ((*(byte *)(DAT_800cab14 + 0x16e) & 2) != 0)) {
      DAT_801fec18 = DAT_801fea18;
      uVar5 = (*DAT_801fea18)();
      if ((uVar5 & 1) != 0) {
        *(undefined4 *)(DAT_800cab14 + 0x84) = 0xa0101;
        *(undefined4 *)(DAT_800cab14 + 0x84) = 0x50101;
      }
    }
    *(byte *)(DAT_800cab14 + 0x16e) = *(byte *)(DAT_800cab14 + 0x16e) & 0x75;
  }
  DAT_801fec18 = DAT_801fea20;
  (*DAT_801fea20)(0);
  return;
}

// caseD_0 @ 8012755c
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void switchD_80127554::caseD_0(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int unaff_s8;
  
  *(undefined1 *)(DAT_800cab14 + 0x87) = 1;
  *(byte *)(DAT_800cab14 + 0xbe) = *(byte *)(DAT_800cab14 + 0xbe) >> 1;
  *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
  *(undefined1 *)(DAT_800cab14 + 0x8c) = 7;
  *(undefined1 *)(DAT_800cab14 + 0xbd) = 2;
  *(undefined2 *)(DAT_800cab14 + 0xc2) = 400;
  DAT_801fec18 = DAT_801feb78;
  iVar1 = (*DAT_801feb78)(&DAT_800c3008,0x1e);
  if (iVar1 != 0) {
    *(undefined2 *)(DAT_800cab14 + 0xc2) = 300;
  }
  *(undefined2 *)(DAT_800cab14 + 0xc4) = 0x3c;
  *(undefined1 *)(DAT_800cab14 + 0x17f) = 0xd;
  DAT_801fec18 = DAT_801fea24;
  (*DAT_801fea24)(&DAT_800c5158,0x80);
  DAT_801fec18 = DAT_801fe9e4;
  (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),0x200)
  ;
  iVar1 = _DAT_800c5158 - *(int *)(DAT_800cab14 + 0x34);
  if (iVar1 < 0) {
    iVar1 = -iVar1;
  }
  iVar2 = _DAT_800c5160 - *(int *)(DAT_800cab14 + 0x3c);
  if (iVar2 < 0) {
    iVar2 = -iVar2;
  }
  DAT_1f800000 = iVar1 + iVar2;
  if (DAT_1f800000 < 6000) {
    DAT_801fec18 = DAT_801fea1c;
    iVar1 = (*DAT_801fea1c)(&DAT_800c5158,0x200);
    if (iVar1 == 0) {
      *(undefined4 *)(DAT_800cab14 + 0x84) = 0x10001;
      if (*(char *)(DAT_800cab14 + 0x181) == '\0') {
        *(undefined4 *)(DAT_800cab14 + 0x84) = 0x20a0101;
      }
      *(undefined1 *)(DAT_800cab14 + 0x181) = 0xd2;
    }
  }
  uVar4 = *(undefined4 *)(DAT_800cab14 + 0x38);
  uVar5 = *(undefined4 *)(DAT_800cab14 + 0x3c);
  uVar3 = *(undefined4 *)(DAT_800cab14 + 0x40);
  *(undefined4 *)(unaff_s8 + 0x18) = *(undefined4 *)(DAT_800cab14 + 0x34);
  *(undefined4 *)(unaff_s8 + 0x1c) = uVar4;
  *(undefined4 *)(unaff_s8 + 0x20) = uVar5;
  *(undefined4 *)(unaff_s8 + 0x24) = uVar3;
  DAT_801fec18 = DAT_801fe9f8;
  DAT_1f800000 = (*DAT_801fe9f8)(DAT_800cab14 + 0x34,
                                 *(undefined2 *)(*(int *)(DAT_800cab14 + 4) + 10));
  *(undefined4 *)(DAT_800cab14 + 0x34) = *(undefined4 *)(unaff_s8 + 0x18);
  *(undefined4 *)(DAT_800cab14 + 0x38) = *(undefined4 *)(unaff_s8 + 0x1c);
  *(undefined4 *)(DAT_800cab14 + 0x3c) = *(undefined4 *)(unaff_s8 + 0x20);
  if (*(short *)(DAT_800cab14 + 0xc4) != 0) {
    *(short *)(DAT_800cab14 + 0xc4) = *(short *)(DAT_800cab14 + 0xc4) + -1;
  }
  if ((DAT_1f800000 != 0) || (*(short *)(DAT_800cab14 + 0xc4) == 0)) {
    *(undefined4 *)(DAT_800cab14 + 0x84) = 0x10001;
    if (*(char *)(DAT_800cab14 + 0x181) == '\0') {
      *(undefined4 *)(DAT_800cab14 + 0x84) = 0x20a0101;
    }
    *(undefined1 *)(DAT_800cab14 + 0x181) = 0xd2;
  }
  if ((*(char *)(DAT_800cab14 + 0xbe) == '\x03') || (*(char *)(DAT_800cab14 + 0xbe) == '\x0f')) {
    DAT_801fec18 = DAT_801feb2c;
    (*DAT_801feb2c)(0,0);
  }
  DAT_801fec18 = DAT_801fea20;
  (*DAT_801fea20)(0);
  return;
}

// caseD_1 @ 80127638
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void switchD_80127554::caseD_1(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int unaff_s8;
  
  DAT_801fec18 = DAT_801fea24;
  (*DAT_801fea24)(&DAT_800c5158,0x80);
  DAT_801fec18 = DAT_801fe9e4;
  (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),0x200)
  ;
  iVar1 = _DAT_800c5158 - *(int *)(DAT_800cab14 + 0x34);
  if (iVar1 < 0) {
    iVar1 = -iVar1;
  }
  iVar2 = _DAT_800c5160 - *(int *)(DAT_800cab14 + 0x3c);
  if (iVar2 < 0) {
    iVar2 = -iVar2;
  }
  DAT_1f800000 = iVar1 + iVar2;
  if (DAT_1f800000 < 6000) {
    DAT_801fec18 = DAT_801fea1c;
    iVar1 = (*DAT_801fea1c)(&DAT_800c5158,0x200);
    if (iVar1 == 0) {
      *(undefined4 *)(DAT_800cab14 + 0x84) = 0x10001;
      if (*(char *)(DAT_800cab14 + 0x181) == '\0') {
        *(undefined4 *)(DAT_800cab14 + 0x84) = 0x20a0101;
      }
      *(undefined1 *)(DAT_800cab14 + 0x181) = 0xd2;
    }
  }
  uVar4 = *(undefined4 *)(DAT_800cab14 + 0x38);
  uVar5 = *(undefined4 *)(DAT_800cab14 + 0x3c);
  uVar3 = *(undefined4 *)(DAT_800cab14 + 0x40);
  *(undefined4 *)(unaff_s8 + 0x18) = *(undefined4 *)(DAT_800cab14 + 0x34);
  *(undefined4 *)(unaff_s8 + 0x1c) = uVar4;
  *(undefined4 *)(unaff_s8 + 0x20) = uVar5;
  *(undefined4 *)(unaff_s8 + 0x24) = uVar3;
  DAT_801fec18 = DAT_801fe9f8;
  DAT_1f800000 = (*DAT_801fe9f8)(DAT_800cab14 + 0x34,
                                 *(undefined2 *)(*(int *)(DAT_800cab14 + 4) + 10));
  *(undefined4 *)(DAT_800cab14 + 0x34) = *(undefined4 *)(unaff_s8 + 0x18);
  *(undefined4 *)(DAT_800cab14 + 0x38) = *(undefined4 *)(unaff_s8 + 0x1c);
  *(undefined4 *)(DAT_800cab14 + 0x3c) = *(undefined4 *)(unaff_s8 + 0x20);
  if (*(short *)(DAT_800cab14 + 0xc4) != 0) {
    *(short *)(DAT_800cab14 + 0xc4) = *(short *)(DAT_800cab14 + 0xc4) + -1;
  }
  if ((DAT_1f800000 != 0) || (*(short *)(DAT_800cab14 + 0xc4) == 0)) {
    *(undefined4 *)(DAT_800cab14 + 0x84) = 0x10001;
    if (*(char *)(DAT_800cab14 + 0x181) == '\0') {
      *(undefined4 *)(DAT_800cab14 + 0x84) = 0x20a0101;
    }
    *(undefined1 *)(DAT_800cab14 + 0x181) = 0xd2;
  }
  if ((*(char *)(DAT_800cab14 + 0xbe) == '\x03') || (*(char *)(DAT_800cab14 + 0xbe) == '\x0f')) {
    DAT_801fec18 = DAT_801feb2c;
    (*DAT_801feb2c)(0,0);
  }
  DAT_801fec18 = DAT_801fea20;
  (*DAT_801fea20)(0);
  return;
}

// caseD_2 @ 801279e4
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void switchD_80127554::caseD_2(void)

{
  char cVar1;
  ushort uVar2;
  int iVar3;
  int unaff_s8;
  
  *(byte *)(DAT_800cab14 + 0x179) = *(byte *)(DAT_800cab14 + 0x179) & 0xfb;
  *(undefined1 *)(DAT_800cab14 + 0x87) = 3;
  *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
  *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
  *(undefined1 *)(DAT_800cab14 + 0x8c) = 3;
  *(undefined1 *)(DAT_800cab14 + 0xbd) = 0xb;
  *(undefined1 *)(DAT_800cab14 + 0x17f) = 0xf;
  DAT_801fec18 = DAT_801fea24;
  (*DAT_801fea24)(&DAT_800c5158,8);
  if (*(char *)(DAT_800cab14 + 0xbe) == '\x06') {
    DAT_80132294 = 0x800a;
  }
  if (*(char *)(DAT_800cab14 + 0xbe) == '\n') {
    DAT_801fec18 = DAT_801feb2c;
    (*DAT_801feb2c)(1,0);
  }
  if (*(byte *)(DAT_800cab14 + 0xbe) < 3) {
    *(short *)(DAT_800cab14 + 0xc2) = *(short *)(DAT_800cab14 + 0xc2) + 0x1e;
  }
  *(ushort *)(unaff_s8 + 0x10) = *(byte *)(DAT_800cab14 + 0xbe) - 9;
  if (*(ushort *)(unaff_s8 + 0x10) < 8) {
    *(undefined4 *)(unaff_s8 + 0x14) = *(undefined4 *)(DAT_800cab14 + 0x98);
    *(int *)(unaff_s8 + 0x14) = *(int *)(unaff_s8 + 0x14) + 0x3e0;
    DAT_1f8003d0 = *(undefined4 *)(DAT_801fec10 + 0x14);
    DAT_1f8003d8 = *(undefined4 *)(DAT_801fec10 + 0x1c);
    DAT_1f8003dc = *(undefined4 *)(DAT_801fec10 + 0x20);
    DAT_1f8003d4 = 0;
    DAT_801fec18 = DAT_801feaf4;
    iVar3 = (*DAT_801feaf4)(*(int *)(unaff_s8 + 0x14) + 0x44,&DAT_1f8003d0,0x4b0,&DAT_800c5158);
    if ((iVar3 != 0) && (((int)DAT_800c51ac & 0x8000U) == 0)) {
      DAT_801fec18 = DAT_801feac0;
      (*DAT_801feac0)(*(undefined4 *)(unaff_s8 + 0x14),0xff,0x80880,0x808080);
      DAT_800c51a8 = 0x10c06;
      if (0 < DAT_800c51ac + -0x12) {
        DAT_800c51a8 = 0x20c06;
        DAT_1f80000c = _DAT_800c5158 - *(int *)(DAT_800cab14 + 0x34);
        DAT_1f800010 = _DAT_800c5160 - *(int *)(DAT_800cab14 + 0x3c);
        if (DAT_1f80000c == 0) {
          if (DAT_1f800010 < 1) {
            DAT_800c5198 = 0x800;
          }
          else {
            DAT_800c5198 = 0x1000;
          }
        }
        else {
          DAT_801fec18 = DAT_801feb20;
          if (DAT_1f80000c == 0) {
            trap(0x1c00);
          }
          if ((DAT_1f80000c == -1) && (DAT_1f800010 * 0x1000 == -0x80000000)) {
            trap(0x1800);
          }
          DAT_1f800014 = (*DAT_801feb20)((DAT_1f800010 * 0x1000) / DAT_1f80000c);
          if (DAT_1f80000c < 0) {
            uVar2 = 0xc00 - (short)DAT_1f800014;
          }
          else {
            uVar2 = 0x1400 - (short)DAT_1f800014;
          }
          DAT_800c5198 = uVar2 & 0xfff;
        }
      }
      DAT_800c51dc = DAT_800cab14;
      *(short *)(DAT_800cab14 + 0x74) = *(short *)(DAT_800cab14 + 0x74) + 0x400;
      DAT_801fec18 = DAT_801fea2c;
      DAT_800c51e1 = (*DAT_801fea2c)(&DAT_800c5124);
      *(short *)(DAT_800cab14 + 0x74) = *(short *)(DAT_800cab14 + 0x74) + -0x400;
      *(byte *)(DAT_800cab14 + 0x16e) = *(byte *)(DAT_800cab14 + 0x16e) | 2;
      if ((*(byte *)(DAT_800cab14 + 0x179) & 4) == 0) {
        *(byte *)(DAT_800cab14 + 0x179) = *(byte *)(DAT_800cab14 + 0x179) | 4;
      }
    }
  }
  if ((5000 < DAT_8013228a) && (9 < *(ushort *)(unaff_s8 + 0x10))) {
    DAT_8013228a = DAT_8013228a + -800;
  }
  if ((*(short *)(unaff_s8 + 0x10) == 8) && ((*(byte *)(DAT_800cab14 + 0x16e) & 2) != 0)) {
    DAT_800c51ac = DAT_800c51ac + -0x1e;
    if (((int)DAT_800c51ac & 0x8000U) == 0) {
      DAT_801fec18 = DAT_801feb2c;
      (*DAT_801feb2c)(3,0);
    }
    else {
      DAT_800c51ac = 1;
      *(byte *)(DAT_800cab14 + 0x16e) = *(byte *)(DAT_800cab14 + 0x16e) | 0x80;
      DAT_801fec18 = DAT_801feb2c;
      (*DAT_801feb2c)(2,0);
    }
  }
  DAT_801fec18 = DAT_801fe9e4;
  cVar1 = (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),
                          *(undefined4 *)(DAT_800cab14 + 0x94),0x400);
  *(char *)(DAT_800cab14 + 0x87) = *(char *)(DAT_800cab14 + 0x87) + cVar1;
  if (((*(byte *)(DAT_800cab14 + 0x16e) & 0x82) == 0x82) &&
     (*(char *)(DAT_800cab14 + 0xbe) == '\x11')) {
    *(undefined2 *)(DAT_800cab14 + 0x86) = 6;
    DAT_801fec18 = DAT_801fea24;
    (*DAT_801fea24)(&DAT_800c5158,0x20);
  }
  if (((*(byte *)(DAT_800cab14 + 0x16e) & 2) == 0) && (*(byte *)(DAT_800cab14 + 0xbe) < 0x11)) {
    DAT_801fec18 = DAT_801fea24;
    (*DAT_801fea24)(&DAT_800c5158,0x40);
  }
  if (((*(short *)(DAT_800cab14 + 0xc2) != 0) && (8 < *(byte *)(DAT_800cab14 + 0xbe))) &&
     (*(ushort *)(DAT_800cab14 + 0xc2) =
           *(short *)(DAT_800cab14 + 0xc2) - (ushort)*(byte *)(DAT_800cab14 + 0xbe),
     *(short *)(DAT_800cab14 + 0xc2) < 0)) {
    *(undefined2 *)(DAT_800cab14 + 0xc2) = 0;
  }
  DAT_801fec18 = DAT_801fea20;
  (*DAT_801fea20)(0);
  return;
}

// caseD_3 @ 80127a88
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void switchD_80127554::caseD_3(void)

{
  char cVar1;
  ushort uVar2;
  int iVar3;
  int unaff_s8;
  
  DAT_801fec18 = DAT_801fea24;
  (*DAT_801fea24)(&DAT_800c5158,8);
  if (*(char *)(DAT_800cab14 + 0xbe) == '\x06') {
    DAT_80132294 = 0x800a;
  }
  if (*(char *)(DAT_800cab14 + 0xbe) == '\n') {
    DAT_801fec18 = DAT_801feb2c;
    (*DAT_801feb2c)(1,0);
  }
  if (*(byte *)(DAT_800cab14 + 0xbe) < 3) {
    *(short *)(DAT_800cab14 + 0xc2) = *(short *)(DAT_800cab14 + 0xc2) + 0x1e;
  }
  *(ushort *)(unaff_s8 + 0x10) = *(byte *)(DAT_800cab14 + 0xbe) - 9;
  if (*(ushort *)(unaff_s8 + 0x10) < 8) {
    *(undefined4 *)(unaff_s8 + 0x14) = *(undefined4 *)(DAT_800cab14 + 0x98);
    *(int *)(unaff_s8 + 0x14) = *(int *)(unaff_s8 + 0x14) + 0x3e0;
    DAT_1f8003d0 = *(undefined4 *)(DAT_801fec10 + 0x14);
    DAT_1f8003d8 = *(undefined4 *)(DAT_801fec10 + 0x1c);
    DAT_1f8003dc = *(undefined4 *)(DAT_801fec10 + 0x20);
    DAT_1f8003d4 = 0;
    DAT_801fec18 = DAT_801feaf4;
    iVar3 = (*DAT_801feaf4)(*(int *)(unaff_s8 + 0x14) + 0x44,&DAT_1f8003d0,0x4b0,&DAT_800c5158);
    if ((iVar3 != 0) && (((int)DAT_800c51ac & 0x8000U) == 0)) {
      DAT_801fec18 = DAT_801feac0;
      (*DAT_801feac0)(*(undefined4 *)(unaff_s8 + 0x14),0xff,0x80880,0x808080);
      DAT_800c51a8 = 0x10c06;
      if (0 < DAT_800c51ac + -0x12) {
        DAT_800c51a8 = 0x20c06;
        DAT_1f80000c = _DAT_800c5158 - *(int *)(DAT_800cab14 + 0x34);
        DAT_1f800010 = _DAT_800c5160 - *(int *)(DAT_800cab14 + 0x3c);
        if (DAT_1f80000c == 0) {
          if (DAT_1f800010 < 1) {
            DAT_800c5198 = 0x800;
          }
          else {
            DAT_800c5198 = 0x1000;
          }
        }
        else {
          DAT_801fec18 = DAT_801feb20;
          if (DAT_1f80000c == 0) {
            trap(0x1c00);
          }
          if ((DAT_1f80000c == -1) && (DAT_1f800010 * 0x1000 == -0x80000000)) {
            trap(0x1800);
          }
          DAT_1f800014 = (*DAT_801feb20)((DAT_1f800010 * 0x1000) / DAT_1f80000c);
          if (DAT_1f80000c < 0) {
            uVar2 = 0xc00 - (short)DAT_1f800014;
          }
          else {
            uVar2 = 0x1400 - (short)DAT_1f800014;
          }
          DAT_800c5198 = uVar2 & 0xfff;
        }
      }
      DAT_800c51dc = DAT_800cab14;
      *(short *)(DAT_800cab14 + 0x74) = *(short *)(DAT_800cab14 + 0x74) + 0x400;
      DAT_801fec18 = DAT_801fea2c;
      DAT_800c51e1 = (*DAT_801fea2c)(&DAT_800c5124);
      *(short *)(DAT_800cab14 + 0x74) = *(short *)(DAT_800cab14 + 0x74) + -0x400;
      *(byte *)(DAT_800cab14 + 0x16e) = *(byte *)(DAT_800cab14 + 0x16e) | 2;
      if ((*(byte *)(DAT_800cab14 + 0x179) & 4) == 0) {
        *(byte *)(DAT_800cab14 + 0x179) = *(byte *)(DAT_800cab14 + 0x179) | 4;
      }
    }
  }
  if ((5000 < DAT_8013228a) && (9 < *(ushort *)(unaff_s8 + 0x10))) {
    DAT_8013228a = DAT_8013228a + -800;
  }
  if ((*(short *)(unaff_s8 + 0x10) == 8) && ((*(byte *)(DAT_800cab14 + 0x16e) & 2) != 0)) {
    DAT_800c51ac = DAT_800c51ac + -0x1e;
    if (((int)DAT_800c51ac & 0x8000U) == 0) {
      DAT_801fec18 = DAT_801feb2c;
      (*DAT_801feb2c)(3,0);
    }
    else {
      DAT_800c51ac = 1;
      *(byte *)(DAT_800cab14 + 0x16e) = *(byte *)(DAT_800cab14 + 0x16e) | 0x80;
      DAT_801fec18 = DAT_801feb2c;
      (*DAT_801feb2c)(2,0);
    }
  }
  DAT_801fec18 = DAT_801fe9e4;
  cVar1 = (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),
                          *(undefined4 *)(DAT_800cab14 + 0x94),0x400);
  *(char *)(DAT_800cab14 + 0x87) = *(char *)(DAT_800cab14 + 0x87) + cVar1;
  if (((*(byte *)(DAT_800cab14 + 0x16e) & 0x82) == 0x82) &&
     (*(char *)(DAT_800cab14 + 0xbe) == '\x11')) {
    *(undefined2 *)(DAT_800cab14 + 0x86) = 6;
    DAT_801fec18 = DAT_801fea24;
    (*DAT_801fea24)(&DAT_800c5158,0x20);
  }
  if (((*(byte *)(DAT_800cab14 + 0x16e) & 2) == 0) && (*(byte *)(DAT_800cab14 + 0xbe) < 0x11)) {
    DAT_801fec18 = DAT_801fea24;
    (*DAT_801fea24)(&DAT_800c5158,0x40);
  }
  if (((*(short *)(DAT_800cab14 + 0xc2) != 0) && (8 < *(byte *)(DAT_800cab14 + 0xbe))) &&
     (*(ushort *)(DAT_800cab14 + 0xc2) =
           *(short *)(DAT_800cab14 + 0xc2) - (ushort)*(byte *)(DAT_800cab14 + 0xbe),
     *(short *)(DAT_800cab14 + 0xc2) < 0)) {
    *(undefined2 *)(DAT_800cab14 + 0xc2) = 0;
  }
  DAT_801fec18 = DAT_801fea20;
  (*DAT_801fea20)(0);
  return;
}

// caseD_4 @ 80128250
void switchD_80127554::caseD_4(void)

{
  uint uVar1;
  
  DAT_8013228a = DAT_80132288;
  *(undefined4 *)(DAT_800cab14 + 0x84) = 0x10001;
  if ((*(char *)(DAT_800cab14 + 1) == '\x10') && ((*(byte *)(DAT_800cab14 + 0x16e) & 2) != 0)) {
    DAT_801fec18 = DAT_801fea18;
    uVar1 = (*DAT_801fea18)();
    if ((uVar1 & 1) != 0) {
      *(undefined4 *)(DAT_800cab14 + 0x84) = 0xa0101;
      *(undefined4 *)(DAT_800cab14 + 0x84) = 0x50101;
    }
  }
  *(byte *)(DAT_800cab14 + 0x16e) = *(byte *)(DAT_800cab14 + 0x16e) & 0x75;
  DAT_801fec18 = DAT_801fea20;
  (*DAT_801fea20)(0);
  return;
}

// Tyrant_BehaviorRise @ 8012839c
/* [function] Behaviour 13: rise / power up. */

void Tyrant_BehaviorRise(void)

{
  int iVar1;
  
  if (*(char *)(DAT_800cab14 + 0x87) == '\0') {
    *(undefined1 *)(DAT_800cab14 + 0x87) = 1;
    *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
    *(undefined1 *)(DAT_800cab14 + 0x8c) = 0x1f;
    *(undefined1 *)(DAT_800cab14 + 0xbd) = 0xc;
  }
  if ((0x28 < *(byte *)(DAT_800cab14 + 0xbe)) && (DAT_8013228a < 9000)) {
    DAT_8013228a = DAT_8013228a + 1000;
  }
  if (*(char *)(DAT_800cab14 + 0xbe) == '(') {
    DAT_801fec18 = DAT_801feb2c;
    (*DAT_801feb2c)(1,0);
  }
  DAT_801fec18 = DAT_801fe9e4;
  iVar1 = (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),
                          *(undefined4 *)(DAT_800cab14 + 0x94),0x80);
  if (iVar1 != 0) {
    *(undefined4 *)(DAT_800cab14 + 0x84) = 0xa0101;
  }
  Tyrant_RootMotion(1,1);
  return;
}

// Tyrant_BehaviorRestrained @ 8012852c
/* [function] Behaviour 0: restrained (slab). */

void Tyrant_BehaviorRestrained(void)

{
  byte bVar1;
  byte *pbVar2;
  char cVar3;
  
  bVar1 = DAT_800cab14[0x87];
  if (bVar1 != 1) {
    if (1 < bVar1) {
      if (bVar1 == 2) {
        *DAT_800cab14 = *DAT_800cab14 | 10;
        DAT_801fec18 = DAT_801feb38;
        (*DAT_801feb38)(&DAT_800c86bc,DAT_800cab14[0x163]);
      }
      goto LAB_80128794;
    }
    if (bVar1 != 0) goto LAB_80128794;
    DAT_800cab14[0x87] = 1;
    DAT_800cab14[0xbe] = 0;
    DAT_800cab14[0xbf] = 0;
    DAT_800cab14[0x8c] = 0xf;
    DAT_800cab14[0xbd] = 8;
    pbVar2 = DAT_800cab14;
    pbVar2[0x88] = 0xff;
    pbVar2[0x89] = 0xff;
    DAT_801fec18 = DAT_801feb38;
    (*DAT_801feb38)(&DAT_800c86bc,DAT_800cab14[0x163]);
  }
  DAT_801fec18 = DAT_801fe9e4;
  cVar3 = (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),
                          *(undefined4 *)(DAT_800cab14 + 0x94),0x100);
  DAT_800cab14[0x87] = DAT_800cab14[0x87] + cVar3;
  if ((DAT_800cab14[0xbe] == 0x19) && ((DAT_800cab14[0xbf] & 1) != 0)) {
    DAT_801fec18 = DAT_801feb2c;
    (*DAT_801feb2c)(6,0);
  }
  if ((DAT_800cab14[0xbe] == 0x32) && ((DAT_800cab14[0xbf] & 1) != 0)) {
    DAT_801fec18 = DAT_801feb2c;
    (*DAT_801feb2c)(6,0);
  }
LAB_80128794:
  Tyrant_RootMotion(0,0);
  DAT_801fec18 = DAT_801fea20;
  (*DAT_801fea20)(0);
  return;
}

// Tyrant_BehaviorYieldToSCD @ 801287d8
/* [function] Behaviour 1: hand control to the SCD. */

void Tyrant_BehaviorYieldToSCD(void)

{
  DAT_801fec18 = DAT_801feb38;
  (*DAT_801feb38)(&DAT_800c86bc,*(undefined1 *)(DAT_800cab14 + 0x163));
  *(byte *)(DAT_800cab14 + 2) = *(byte *)(DAT_800cab14 + 2) | 0x40;
  *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
  *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
  *(undefined1 *)(DAT_800cab14 + 0xbd) = 0;
  *(undefined1 *)(DAT_800cab14 + 0x8c) = 0;
  *(undefined4 *)(DAT_800cab14 + 0x84) = 0x1000008;
  DAT_801fec18 = DAT_801febb8;
  (*DAT_801febb8)();
  return;
}

// Tyrant_RootMotion @ 80129e58
/* [function] Tyrant root-motion extractor (PC tyrant_root_motion): composes the claw chain of set
   0/1 into move speed, optionally subtracted from the body position. */

void Tyrant_RootMotion(byte param_1,char param_2)

{
  undefined2 uVar1;
  int iVar2;
  byte local_18;
  
  iVar2 = *(int *)(DAT_800cab14 + 0x98);
  DAT_801fec18 = DAT_801fe960;
  (*DAT_801fe960)(DAT_800cab14 + 0x72,DAT_800cab14 + 0x20);
  DAT_801fec18 = DAT_801feb14;
  (*DAT_801feb14)(DAT_800cab14 + 0x20,iVar2 + 0x24,&DAT_1f8003e0);
  if (*(short *)(DAT_800cab14 + 0xca) != 0) {
    DAT_1f8003d0 = (uint)*(ushort *)(DAT_800cab14 + 0xca);
    DAT_801fec18 = DAT_801feae4;
    DAT_1f8003d4 = DAT_1f8003d0;
    DAT_1f8003d8 = DAT_1f8003d0;
    (*DAT_801feae4)(&DAT_1f8003e0,&DAT_1f8003d0);
  }
  iVar2 = iVar2 + (uint)param_1 * 0x174 + 0x554;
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
  if (param_2 != '\0') {
    *(int *)(DAT_800cab14 + 0x34) = *(int *)(DAT_800cab14 + 0x34) - DAT_1f8003f4;
    *(int *)(DAT_800cab14 + 0x3c) = *(int *)(DAT_800cab14 + 0x3c) - DAT_1f8003fc;
  }
  return;
}

// Tyrant_SCDState @ 8012aad8
/* [function] State 8: SCD-driven state. */

void Tyrant_SCDState(void)

{
  DAT_801323b8 = &DAT_800c52a4;
  if ((*(byte *)(DAT_800cab14 + 2) & 0x40) == 0) {
    *(undefined4 *)(DAT_800cab14 + 0x84) = 0x10001;
    *(byte *)(DAT_800cab14 + 0x179) = *(byte *)(DAT_800cab14 + 0x179) | 2;
  }
  else {
    (**(code **)(&UNK_801323bc + (uint)*(byte *)(DAT_800cab14 + 0x86) * 4))();
  }
  return;
}

// Tyrant_SCDIdle @ 8012abd8
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [function] SCD table 0: idle. */

void Tyrant_SCDIdle(void)

{
  if (*(char *)(DAT_800cab14 + 0x87) == '\0') {
    *(undefined1 *)(DAT_800cab14 + 0x87) = 1;
    *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbd) = 0;
    *(undefined1 *)(DAT_800cab14 + 0x8c) = 0x1f;
    _DAT_80132294 = 0;
  }
  DAT_801fec18 = DAT_801fe9e4;
  (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),0x80);
  return;
}

// Tyrant_SCDWalkTo @ 8012acac
/* [function] SCD table 2: walk to the scripted target. */

void Tyrant_SCDWalkTo(void)

{
  byte bVar1;
  uint uVar2;
  short sVar3;
  
  bVar1 = *(byte *)(DAT_800cab14 + 0x87);
  if (bVar1 != 1) {
    if (1 < bVar1) {
      if (bVar1 == 2) {
        DAT_801fec18 = DAT_801feb38;
        (*DAT_801feb38)(&DAT_800c3008,*(undefined1 *)(DAT_800cab14 + 0xdb));
        if ((*(byte *)(DAT_800cab14 + 0xdc) & 0x80) == 0) {
          *(undefined2 *)(DAT_800cab14 + 0x86) = 0;
        }
        else {
          *(undefined1 *)(DAT_800cab14 + 0x87) = 1;
        }
      }
      goto LAB_8012b064;
    }
    if (bVar1 != 0) goto LAB_8012b064;
    *(char *)(DAT_800cab14 + 0x87) = *(char *)(DAT_800cab14 + 0x87) + '\x01';
    *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
    *(undefined1 *)(DAT_800cab14 + 0x8c) = 0x1f;
    *(undefined1 *)(DAT_800cab14 + 0xbd) = 1;
    *(undefined2 *)(DAT_800cab14 + 0xc4) = 2;
    if ((*(byte *)(DAT_800cab14 + 2) & 1) != 0) {
      *(undefined2 *)(DAT_800cab14 + 0xc4) = 1;
    }
  }
  DAT_1f8003d0 = (uint)*(ushort *)(DAT_800cab14 + 0xc6);
  DAT_1f8003d4 = 0;
  DAT_1f8003d8 = (uint)*(ushort *)(DAT_800cab14 + 200);
  DAT_801fec18 = DAT_801fea24;
  (*DAT_801fea24)(&DAT_1f8003d0,0x28);
  sVar3 = *(short *)(DAT_800cab14 + 0xc4) + -1;
  *(short *)(DAT_800cab14 + 0xc4) = sVar3;
  if (sVar3 == 0) {
    DAT_801fec18 = DAT_801fe9e4;
    (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),0x80
                   );
    *(undefined2 *)(DAT_800cab14 + 0xc4) = 2;
    if ((*(byte *)(DAT_800cab14 + 2) & 1) != 0) {
      *(undefined2 *)(DAT_800cab14 + 0xc4) = 1;
    }
  }
  DAT_801fec18 = DAT_801fea54;
  uVar2 = (*DAT_801fea54)((*(int *)(DAT_800cab14 + 0x34) - (uint)*(ushort *)(DAT_800cab14 + 0xc6)) *
                          (*(int *)(DAT_800cab14 + 0x34) - (uint)*(ushort *)(DAT_800cab14 + 0xc6)) +
                          (*(int *)(DAT_800cab14 + 0x3c) - (uint)*(ushort *)(DAT_800cab14 + 200)) *
                          (*(int *)(DAT_800cab14 + 0x3c) - (uint)*(ushort *)(DAT_800cab14 + 200)));
  if (uVar2 < 0x5dc) {
    *(char *)(DAT_800cab14 + 0x87) = *(char *)(DAT_800cab14 + 0x87) + '\x01';
  }
LAB_8012b064:
  if (((*(char *)(DAT_800cab14 + 0xbe) == '\x03') || (*(char *)(DAT_800cab14 + 0xbe) == '$')) &&
     ((*(ushort *)(DAT_800cab14 + 0xc4) & 1) != 0)) {
    DAT_801fec18 = DAT_801feb2c;
    (*DAT_801feb2c)(0,0);
  }
  if ((*(byte *)(DAT_800cab14 + 0xbe) < 4) || (0x22 < *(byte *)(DAT_800cab14 + 0xbe))) {
    Tyrant_RootMotion(1,0);
    *(short *)(DAT_800cab14 + 0xc2) = *(short *)(DAT_800cab14 + 0xc2) + 5;
    DAT_801fec18 = DAT_801fea20;
    (*DAT_801fea20)(0);
  }
  else {
    Tyrant_RootMotion(0,0);
    *(short *)(DAT_800cab14 + 0xc2) = *(short *)(DAT_800cab14 + 0xc2) + 5;
    DAT_801fec18 = DAT_801fea20;
    (*DAT_801fea20)(0);
  }
  return;
}

// Tyrant_SCDBreakGlass @ 8012b1ec
/* [function] SCD table 10: break the glass. */

void Tyrant_SCDBreakGlass(void)

{
  byte bVar1;
  char cVar2;
  uint uVar3;
  
  bVar1 = *(byte *)(DAT_800cab14 + 0x87);
  if (bVar1 != 1) {
    if (1 < bVar1) {
      if (bVar1 != 2) {
        return;
      }
      DAT_801fec18 = DAT_801feb38;
      (*DAT_801feb38)(&DAT_800c3008,*(undefined1 *)(DAT_800cab14 + 0xdb));
      *(undefined2 *)(DAT_800cab14 + 0x86) = 0;
      return;
    }
    if (bVar1 != 0) {
      return;
    }
    *(undefined4 *)(DAT_800cab14 + 0x38) = 0;
    *(undefined1 *)(DAT_800cab14 + 0x87) = 1;
    *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
    *(undefined1 *)(DAT_800cab14 + 0x8c) = 0x1f;
    *(undefined1 *)(DAT_800cab14 + 0xbd) = 6;
  }
  DAT_801fec18 = DAT_801fe9e4;
  cVar2 = (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),
                          *(undefined4 *)(DAT_800cab14 + 0x94),0x80);
  *(char *)(DAT_800cab14 + 0x87) = *(char *)(DAT_800cab14 + 0x87) + cVar2;
  if (*(char *)(DAT_800cab14 + 0xbe) == '\x1e') {
    DAT_1f8003d0 = 0x2a30;
    DAT_1f8003d4 = -0x1004;
    DAT_1f8003d8 = 5000;
    DAT_801fec18 = DAT_801fea3c;
    (*DAT_801fea3c)(1,0,0,0,&DAT_1f8003d0,0);
    DAT_801fec18 = DAT_801feaa0;
    (*DAT_801feaa0)(2,0x19,0,&DAT_1f8003d0);
    DAT_801fec18 = DAT_801febc4;
    (*DAT_801febc4)(10,0x96,0x50,0);
  }
  if (*(char *)(DAT_800cab14 + 0xbe) == 'U') {
    DAT_1f8003d0 = 0x2a30;
    DAT_1f8003d4 = -0x1004;
    DAT_1f8003d8 = 5000;
    DAT_801fec18 = DAT_801fead8;
    (*DAT_801fead8)(1,0xb3);
    DAT_800c3000 = DAT_800c3000 | 0x20000;
    DAT_801fec18 = DAT_801feaa0;
    (*DAT_801feaa0)(2,0x1a,0,&DAT_1f8003d0);
    DAT_801fec18 = DAT_801feaa0;
    (*DAT_801feaa0)(2,0x1b,0,&DAT_1f8003d0);
    DAT_801fec18 = DAT_801febbc;
    (*DAT_801febbc)(8,0);
    DAT_801fec18 = DAT_801febc0;
    (*DAT_801febc0)(10,0xfa,0);
    DAT_801fec18 = DAT_801febc4;
    (*DAT_801febc4)(0xf,0xfa,0x50,10);
    DAT_801fec18 = DAT_801febbc;
    (*DAT_801febbc)(4,0x19);
    DAT_801fec18 = DAT_801febbc;
    (*DAT_801febbc)(4,0x20);
    DAT_801fec18 = DAT_801febbc;
    (*DAT_801febbc)(8,0x28);
  }
  if (*(char *)(DAT_800cab14 + 0xbe) == 'Y') {
    DAT_801fec18 = DAT_801fea18;
    uVar3 = (*DAT_801fea18)();
    DAT_1f80001c = (uVar3 & 0x1ff) - 0x254;
    DAT_801fec18 = DAT_801fea18;
    uVar3 = (*DAT_801fea18)();
    DAT_1f8003d4 = -0xa28 - (uVar3 & 0xfff);
    DAT_801fec18 = DAT_801fea18;
    uVar3 = (*DAT_801fea18)();
    DAT_1f8003d0 = (uVar3 & 0x1ff) + 0x2e18;
    DAT_801fec18 = DAT_801fea18;
    uVar3 = (*DAT_801fea18)();
    DAT_1f8003d8 = (uVar3 & 0x1ff) + 0x14b4;
    DAT_801fec18 = DAT_801fea3c;
    (*DAT_801fea3c)(0x15,1,DAT_1f80001c,DAT_801fec10,&DAT_1f8003d0,10);
    DAT_801fec18 = DAT_801fea18;
    uVar3 = (*DAT_801fea18)();
    DAT_1f80001c = (uVar3 & 0x1ff) - 0x254;
    DAT_801fec18 = DAT_801fea18;
    uVar3 = (*DAT_801fea18)();
    DAT_1f8003d4 = -0xa28 - (uVar3 & 0xfff);
    DAT_801fec18 = DAT_801fea18;
    uVar3 = (*DAT_801fea18)();
    DAT_1f8003d0 = (uVar3 & 0x1ff) + 0x2e18;
    DAT_801fec18 = DAT_801fea18;
    uVar3 = (*DAT_801fea18)();
    DAT_1f8003d8 = (uVar3 & 0x1ff) + 0x12c0;
    DAT_801fec18 = DAT_801fea3c;
    (*DAT_801fea3c)(0x15,2,DAT_1f80001c,DAT_801fec10,&DAT_1f8003d0,0x14);
    DAT_801fec18 = DAT_801fea18;
    uVar3 = (*DAT_801fea18)();
    DAT_1f80001c = (uVar3 & 0x1ff) - 0x254;
    DAT_801fec18 = DAT_801fea18;
    uVar3 = (*DAT_801fea18)();
    DAT_1f8003d4 = -0xa28 - (uVar3 & 0xfff);
    DAT_801fec18 = DAT_801fea18;
    uVar3 = (*DAT_801fea18)();
    DAT_1f8003d0 = (uVar3 & 0x1ff) + 0x2e18;
    DAT_801fec18 = DAT_801fea18;
    uVar3 = (*DAT_801fea18)();
    DAT_1f8003d8 = (uVar3 & 0x1ff) + 0x12c0;
    DAT_801fec18 = DAT_801fea3c;
    (*DAT_801fea3c)(0x15,3,DAT_1f80001c,DAT_801fec10,&DAT_1f8003d0,10);
    DAT_801fec18 = DAT_801fea18;
    uVar3 = (*DAT_801fea18)();
    DAT_1f80001c = (uVar3 & 0x1ff) - 0x254;
    DAT_801fec18 = DAT_801fea18;
    uVar3 = (*DAT_801fea18)();
    DAT_1f8003d4 = -0xa28 - (uVar3 & 0xfff);
    DAT_801fec18 = DAT_801fea18;
    uVar3 = (*DAT_801fea18)();
    DAT_1f8003d0 = (uVar3 & 0x1ff) + 0x2e18;
    DAT_801fec18 = DAT_801fea18;
    uVar3 = (*DAT_801fea18)();
    DAT_1f8003d8 = (uVar3 & 0x1ff) + 0x12c0;
    DAT_801fec18 = DAT_801fea3c;
    (*DAT_801fea3c)(0x15,4,DAT_1f80001c,DAT_801fec10,&DAT_1f8003d0,0x1e);
    DAT_801fec18 = DAT_801fea18;
    uVar3 = (*DAT_801fea18)();
    DAT_1f80001c = (uVar3 & 0x1ff) - 0x254;
    DAT_801fec18 = DAT_801fea18;
    uVar3 = (*DAT_801fea18)();
    DAT_1f8003d4 = -0xa28 - (uVar3 & 0xfff);
    DAT_801fec18 = DAT_801fea18;
    uVar3 = (*DAT_801fea18)();
    DAT_1f8003d0 = (uVar3 & 0x1ff) + 0x2e18;
    DAT_801fec18 = DAT_801fea18;
    uVar3 = (*DAT_801fea18)();
    DAT_1f8003d8 = (uVar3 & 0x1ff) + 0x12c0;
    DAT_801fec18 = DAT_801fea3c;
    (*DAT_801fea3c)(0x15,5,DAT_1f80001c,DAT_801fec10,&DAT_1f8003d0,10);
    DAT_801fec18 = DAT_801fea18;
    uVar3 = (*DAT_801fea18)();
    DAT_1f80001c = (uVar3 & 0x1ff) - 0x254;
    DAT_801fec18 = DAT_801fea18;
    uVar3 = (*DAT_801fea18)();
    DAT_1f8003d4 = -0xa28 - (uVar3 & 0xfff);
    DAT_801fec18 = DAT_801fea18;
    uVar3 = (*DAT_801fea18)();
    DAT_1f8003d0 = (uVar3 & 0x1ff) + 0x2e18;
    DAT_801fec18 = DAT_801fea18;
    uVar3 = (*DAT_801fea18)();
    DAT_1f8003d8 = (uVar3 & 0x1ff) + 0x12c0;
    DAT_801fec18 = DAT_801fea3c;
    (*DAT_801fea3c)(0x15,6,DAT_1f80001c,DAT_801fec10,&DAT_1f8003d0,0x14);
    DAT_801fec18 = DAT_801fea18;
    uVar3 = (*DAT_801fea18)();
    DAT_1f80001c = (uVar3 & 0x1ff) - 0x254;
    DAT_801fec18 = DAT_801fea18;
    uVar3 = (*DAT_801fea18)();
    DAT_1f8003d4 = -0xa28 - (uVar3 & 0xfff);
    DAT_801fec18 = DAT_801fea18;
    uVar3 = (*DAT_801fea18)();
    DAT_1f8003d0 = (uVar3 & 0x1ff) + 0x2e18;
    DAT_801fec18 = DAT_801fea18;
    uVar3 = (*DAT_801fea18)();
    DAT_1f8003d8 = (uVar3 & 0x1ff) + 0x12c0;
    DAT_801fec18 = DAT_801fea3c;
    (*DAT_801fea3c)(0x15,7,DAT_1f80001c,DAT_801fec10,&DAT_1f8003d0,0x14);
    DAT_801fec18 = DAT_801fea18;
    uVar3 = (*DAT_801fea18)();
    DAT_1f80001c = (uVar3 & 0x1ff) - 0x254;
    DAT_801fec18 = DAT_801fea18;
    uVar3 = (*DAT_801fea18)();
    DAT_1f8003d4 = -0xa28 - (uVar3 & 0xfff);
    DAT_801fec18 = DAT_801fea18;
    uVar3 = (*DAT_801fea18)();
    DAT_1f8003d0 = (uVar3 & 0x1ff) + 0x2e18;
    DAT_801fec18 = DAT_801fea18;
    uVar3 = (*DAT_801fea18)();
    DAT_1f8003d8 = (uVar3 & 0x1ff) + 0x12c0;
    DAT_801fec18 = DAT_801fea3c;
    (*DAT_801fea3c)(0x15,1,DAT_1f80001c,DAT_801fec10,&DAT_1f8003d0,10);
    DAT_801fec18 = DAT_801fea18;
    uVar3 = (*DAT_801fea18)();
    DAT_1f80001c = (uVar3 & 0x1ff) - 0x254;
    DAT_801fec18 = DAT_801fea18;
    uVar3 = (*DAT_801fea18)();
    DAT_1f8003d4 = -0xa28 - (uVar3 & 0xfff);
    DAT_801fec18 = DAT_801fea18;
    uVar3 = (*DAT_801fea18)();
    DAT_1f8003d0 = (uVar3 & 0x1ff) + 0x2e18;
    DAT_801fec18 = DAT_801fea18;
    uVar3 = (*DAT_801fea18)();
    DAT_1f8003d8 = (uVar3 & 0x1ff) + 0x12c0;
    DAT_801fec18 = DAT_801fea3c;
    (*DAT_801fea3c)(0x15,5,DAT_1f80001c,DAT_801fec10,&DAT_1f8003d0,10);
    DAT_801fec18 = DAT_801fea18;
    uVar3 = (*DAT_801fea18)();
    DAT_1f80001c = (uVar3 & 0x1ff) - 0x254;
    DAT_801fec18 = DAT_801fea18;
    uVar3 = (*DAT_801fea18)();
    DAT_1f8003d4 = -0xa28 - (uVar3 & 0xfff);
    DAT_801fec18 = DAT_801fea18;
    uVar3 = (*DAT_801fea18)();
    DAT_1f8003d0 = (uVar3 & 0x1ff) + 0x2e18;
    DAT_801fec18 = DAT_801fea18;
    uVar3 = (*DAT_801fea18)();
    DAT_1f8003d8 = (uVar3 & 0x1ff) + 0x12c0;
    DAT_801fec18 = DAT_801fea3c;
    (*DAT_801fea3c)(0x15,6,DAT_1f80001c,DAT_801fec10,&DAT_1f8003d0,0x1e);
    DAT_801fec18 = DAT_801fea18;
    uVar3 = (*DAT_801fea18)();
    DAT_1f80001c = (uVar3 & 0x1ff) - 0x254;
    DAT_801fec18 = DAT_801fea18;
    uVar3 = (*DAT_801fea18)();
    DAT_1f8003d4 = -0xa28 - (uVar3 & 0xfff);
    DAT_801fec18 = DAT_801fea18;
    uVar3 = (*DAT_801fea18)();
    DAT_1f8003d0 = (uVar3 & 0x1ff) + 0x2e18;
    DAT_801fec18 = DAT_801fea18;
    uVar3 = (*DAT_801fea18)();
    DAT_1f8003d8 = (uVar3 & 0x1ff) + 0x12c0;
    DAT_801fec18 = DAT_801fea3c;
    (*DAT_801fea3c)(0x15,7,DAT_1f80001c,DAT_801fec10,&DAT_1f8003d0,0x14);
    DAT_801fec18 = DAT_801fea18;
    uVar3 = (*DAT_801fea18)();
    DAT_1f80001c = (uVar3 & 0x1ff) - 0x254;
    DAT_801fec18 = DAT_801fea18;
    uVar3 = (*DAT_801fea18)();
    DAT_1f8003d4 = -0xa28 - (uVar3 & 0xfff);
    DAT_801fec18 = DAT_801fea18;
    uVar3 = (*DAT_801fea18)();
    DAT_1f8003d0 = (uVar3 & 0x1ff) + 0x2e18;
    DAT_801fec18 = DAT_801fea18;
    uVar3 = (*DAT_801fea18)();
    DAT_1f8003d8 = (uVar3 & 0x1ff) + 0x12c0;
    DAT_801fec18 = DAT_801fea3c;
    (*DAT_801fea3c)(0x15,1,DAT_1f80001c,DAT_801fec10,&DAT_1f8003d0,10);
    DAT_801fec18 = DAT_801fea18;
    uVar3 = (*DAT_801fea18)();
    DAT_1f80001c = (uVar3 & 0x1ff) - 0x254;
    DAT_801fec18 = DAT_801fea18;
    uVar3 = (*DAT_801fea18)();
    DAT_1f8003d4 = -0xa28 - (uVar3 & 0xfff);
    DAT_801fec18 = DAT_801fea18;
    uVar3 = (*DAT_801fea18)();
    DAT_1f8003d0 = (uVar3 & 0x1ff) + 0x2e18;
    DAT_801fec18 = DAT_801fea18;
    uVar3 = (*DAT_801fea18)();
    DAT_1f8003d8 = (uVar3 & 0x1ff) + 0x12c0;
    DAT_801fec18 = DAT_801fea3c;
    (*DAT_801fea3c)(0x15,5,DAT_1f80001c,DAT_801fec10,&DAT_1f8003d0,10);
    DAT_801fec18 = DAT_801fea18;
    uVar3 = (*DAT_801fea18)();
    DAT_1f80001c = (uVar3 & 0x1ff) - 0x254;
    DAT_801fec18 = DAT_801fea18;
    uVar3 = (*DAT_801fea18)();
    DAT_1f8003d4 = -0xa28 - (uVar3 & 0xfff);
    DAT_801fec18 = DAT_801fea18;
    uVar3 = (*DAT_801fea18)();
    DAT_1f8003d0 = (uVar3 & 0x1ff) + 0x2e18;
    DAT_801fec18 = DAT_801fea18;
    uVar3 = (*DAT_801fea18)();
    DAT_1f8003d8 = (uVar3 & 0x1ff) + 0x12c0;
    DAT_801fec18 = DAT_801fea3c;
    (*DAT_801fea3c)(0x15,6,DAT_1f80001c,DAT_801fec10,&DAT_1f8003d0,0x1e);
    DAT_801fec18 = DAT_801fea18;
    uVar3 = (*DAT_801fea18)();
    DAT_1f80001c = (uVar3 & 0x1ff) - 0x254;
    DAT_801fec18 = DAT_801fea18;
    uVar3 = (*DAT_801fea18)();
    DAT_1f8003d4 = -0xa28 - (uVar3 & 0xfff);
    DAT_801fec18 = DAT_801fea18;
    uVar3 = (*DAT_801fea18)();
    DAT_1f8003d0 = (uVar3 & 0x1ff) + 0x2e18;
    DAT_801fec18 = DAT_801fea18;
    uVar3 = (*DAT_801fea18)();
    DAT_1f8003d8 = (uVar3 & 0x1ff) + 0x12c0;
    DAT_801fec18 = DAT_801fea3c;
    (*DAT_801fea3c)(0x15,7,DAT_1f80001c,DAT_801fec10,&DAT_1f8003d0,0x14);
    DAT_801fec18 = DAT_801fea18;
    uVar3 = (*DAT_801fea18)();
    DAT_1f80001c = (uVar3 & 0x1ff) - 0x254;
    DAT_801fec18 = DAT_801fea18;
    uVar3 = (*DAT_801fea18)();
    DAT_1f8003d4 = -0xa28 - (uVar3 & 0xfff);
    DAT_801fec18 = DAT_801fea18;
    uVar3 = (*DAT_801fea18)();
    DAT_1f8003d0 = (uVar3 & 0x1ff) + 0x2e18;
    DAT_801fec18 = DAT_801fea18;
    uVar3 = (*DAT_801fea18)();
    DAT_1f8003d8 = (uVar3 & 0x1ff) + 0x12c0;
    DAT_801fec18 = DAT_801fea3c;
    (*DAT_801fea3c)(0x15,1,DAT_1f80001c,DAT_801fec10,&DAT_1f8003d0,10);
    DAT_801fec18 = DAT_801fea18;
    uVar3 = (*DAT_801fea18)();
    DAT_1f80001c = (uVar3 & 0x1ff) + 0xb00;
    DAT_801fec18 = DAT_801fea18;
    uVar3 = (*DAT_801fea18)();
    DAT_1f8003d4 = -0xa28 - (uVar3 & 0xfff);
    DAT_801fec18 = DAT_801fea18;
    uVar3 = (*DAT_801fea18)();
    DAT_1f8003d0 = (uVar3 & 0x1ff) + 0x28a0;
    DAT_801fec18 = DAT_801fea18;
    uVar3 = (*DAT_801fea18)();
    DAT_1f8003d8 = (uVar3 & 0x1ff) + 5000;
    DAT_801fec18 = DAT_801fea3c;
    (*DAT_801fea3c)(0x15,1,DAT_1f80001c,DAT_801fec10,&DAT_1f8003d0,10);
    DAT_801fec18 = DAT_801fea18;
    uVar3 = (*DAT_801fea18)();
    DAT_1f80001c = (uVar3 & 0x1ff) + 0xb00;
    DAT_801fec18 = DAT_801fea18;
    uVar3 = (*DAT_801fea18)();
    DAT_1f8003d4 = -0xa28 - (uVar3 & 0xfff);
    DAT_801fec18 = DAT_801fea18;
    uVar3 = (*DAT_801fea18)();
    DAT_1f8003d0 = (uVar3 & 0x1ff) + 0x28a0;
    DAT_801fec18 = DAT_801fea18;
    uVar3 = (*DAT_801fea18)();
    DAT_1f8003d8 = (uVar3 & 0x1ff) + 5000;
    DAT_801fec18 = DAT_801fea3c;
    (*DAT_801fea3c)(0x15,2,DAT_1f80001c,DAT_801fec10,&DAT_1f8003d0,0x14);
    DAT_801fec18 = DAT_801fea18;
    uVar3 = (*DAT_801fea18)();
    DAT_1f80001c = (uVar3 & 0x1ff) + 0xb00;
    DAT_801fec18 = DAT_801fea18;
    uVar3 = (*DAT_801fea18)();
    DAT_1f8003d4 = -0xa28 - (uVar3 & 0xfff);
    DAT_801fec18 = DAT_801fea18;
    uVar3 = (*DAT_801fea18)();
    DAT_1f8003d0 = (uVar3 & 0x1ff) + 0x28a0;
    DAT_801fec18 = DAT_801fea18;
    uVar3 = (*DAT_801fea18)();
    DAT_1f8003d8 = (uVar3 & 0x1ff) + 5000;
    DAT_801fec18 = DAT_801fea3c;
    (*DAT_801fea3c)(0x15,3,DAT_1f80001c,DAT_801fec10,&DAT_1f8003d0,10);
    DAT_801fec18 = DAT_801fea18;
    uVar3 = (*DAT_801fea18)();
    DAT_1f80001c = (uVar3 & 0x1ff) + 0xb00;
    DAT_801fec18 = DAT_801fea18;
    uVar3 = (*DAT_801fea18)();
    DAT_1f8003d4 = -0xa28 - (uVar3 & 0xfff);
    DAT_801fec18 = DAT_801fea18;
    uVar3 = (*DAT_801fea18)();
    DAT_1f8003d0 = (uVar3 & 0x1ff) + 0x28a0;
    DAT_801fec18 = DAT_801fea18;
    uVar3 = (*DAT_801fea18)();
    DAT_1f8003d8 = (uVar3 & 0x1ff) + 5000;
    DAT_801fec18 = DAT_801fea3c;
    (*DAT_801fea3c)(0x15,4,DAT_1f80001c,DAT_801fec10,&DAT_1f8003d0,0x14);
    DAT_801fec18 = DAT_801fea18;
    uVar3 = (*DAT_801fea18)();
    DAT_1f80001c = (uVar3 & 0x1ff) + 0xb00;
    DAT_801fec18 = DAT_801fea18;
    uVar3 = (*DAT_801fea18)();
    DAT_1f8003d4 = -0xa28 - (uVar3 & 0xfff);
    DAT_801fec18 = DAT_801fea18;
    uVar3 = (*DAT_801fea18)();
    DAT_1f8003d0 = (uVar3 & 0x1ff) + 0x28a0;
    DAT_801fec18 = DAT_801fea18;
    uVar3 = (*DAT_801fea18)();
    DAT_1f8003d8 = (uVar3 & 0x1ff) + 5000;
    DAT_801fec18 = DAT_801fea3c;
    (*DAT_801fea3c)(0x15,5,DAT_1f80001c,DAT_801fec10,&DAT_1f8003d0,10);
    DAT_801fec18 = DAT_801fea18;
    uVar3 = (*DAT_801fea18)();
    DAT_1f80001c = (uVar3 & 0x1ff) + 0xb00;
    DAT_801fec18 = DAT_801fea18;
    uVar3 = (*DAT_801fea18)();
    DAT_1f8003d4 = -0xa28 - (uVar3 & 0xfff);
    DAT_801fec18 = DAT_801fea18;
    uVar3 = (*DAT_801fea18)();
    DAT_1f8003d0 = (uVar3 & 0x1ff) + 0x28a0;
    DAT_801fec18 = DAT_801fea18;
    uVar3 = (*DAT_801fea18)();
    DAT_1f8003d8 = (uVar3 & 0x1ff) + 5000;
    DAT_801fec18 = DAT_801fea3c;
    (*DAT_801fea3c)(0x15,6,DAT_1f80001c,DAT_801fec10,&DAT_1f8003d0,0x19);
    DAT_801fec18 = DAT_801fea18;
    uVar3 = (*DAT_801fea18)();
    DAT_1f80001c = (uVar3 & 0x1ff) + 0xb00;
    DAT_801fec18 = DAT_801fea18;
    uVar3 = (*DAT_801fea18)();
    DAT_1f8003d4 = -0xa28 - (uVar3 & 0xfff);
    DAT_801fec18 = DAT_801fea18;
    uVar3 = (*DAT_801fea18)();
    DAT_1f8003d0 = (uVar3 & 0x1ff) + 0x28a0;
    DAT_801fec18 = DAT_801fea18;
    uVar3 = (*DAT_801fea18)();
    DAT_1f8003d8 = (uVar3 & 0x1ff) + 5000;
    DAT_801fec18 = DAT_801fea3c;
    (*DAT_801fea3c)(0x15,7,DAT_1f80001c,DAT_801fec10,&DAT_1f8003d0,0x14);
    DAT_801fec18 = DAT_801fea18;
    uVar3 = (*DAT_801fea18)();
    DAT_1f80001c = (uVar3 & 0x1ff) + 0xb00;
    DAT_801fec18 = DAT_801fea18;
    uVar3 = (*DAT_801fea18)();
    DAT_1f8003d4 = -0xa28 - (uVar3 & 0xfff);
    DAT_801fec18 = DAT_801fea18;
    uVar3 = (*DAT_801fea18)();
    DAT_1f8003d0 = (uVar3 & 0x1ff) + 0x28a0;
    DAT_801fec18 = DAT_801fea18;
    uVar3 = (*DAT_801fea18)();
    DAT_1f8003d8 = (uVar3 & 0x1ff) + 5000;
    DAT_801fec18 = DAT_801fea3c;
    (*DAT_801fea3c)(0x15,1,DAT_1f80001c,DAT_801fec10,&DAT_1f8003d0,10);
    DAT_801fec18 = DAT_801fea18;
    uVar3 = (*DAT_801fea18)();
    DAT_1f80001c = (uVar3 & 0x1ff) + 0xb00;
    DAT_801fec18 = DAT_801fea18;
    uVar3 = (*DAT_801fea18)();
    DAT_1f8003d4 = -0xa28 - (uVar3 & 0xfff);
    DAT_801fec18 = DAT_801fea18;
    uVar3 = (*DAT_801fea18)();
    DAT_1f8003d0 = (uVar3 & 0x1ff) + 0x28a0;
    DAT_801fec18 = DAT_801fea18;
    uVar3 = (*DAT_801fea18)();
    DAT_1f8003d8 = (uVar3 & 0x1ff) + 5000;
    DAT_801fec18 = DAT_801fea3c;
    (*DAT_801fea3c)(0x15,5,DAT_1f80001c,DAT_801fec10,&DAT_1f8003d0,10);
    DAT_801fec18 = DAT_801fea18;
    uVar3 = (*DAT_801fea18)();
    DAT_1f80001c = (uVar3 & 0x1ff) + 0xb00;
    DAT_801fec18 = DAT_801fea18;
    uVar3 = (*DAT_801fea18)();
    DAT_1f8003d4 = -0xa28 - (uVar3 & 0xfff);
    DAT_801fec18 = DAT_801fea18;
    uVar3 = (*DAT_801fea18)();
    DAT_1f8003d0 = (uVar3 & 0x1ff) + 0x28a0;
    DAT_801fec18 = DAT_801fea18;
    uVar3 = (*DAT_801fea18)();
    DAT_1f8003d8 = (uVar3 & 0x1ff) + 5000;
    DAT_801fec18 = DAT_801fea3c;
    (*DAT_801fea3c)(0x15,6,DAT_1f80001c,DAT_801fec10,&DAT_1f8003d0,0x14);
    DAT_801fec18 = DAT_801fea18;
    uVar3 = (*DAT_801fea18)();
    DAT_1f80001c = (uVar3 & 0x1ff) + 0xb00;
    DAT_801fec18 = DAT_801fea18;
    uVar3 = (*DAT_801fea18)();
    DAT_1f8003d4 = -0xa28 - (uVar3 & 0xfff);
    DAT_801fec18 = DAT_801fea18;
    uVar3 = (*DAT_801fea18)();
    DAT_1f8003d0 = (uVar3 & 0x1ff) + 0x28a0;
    DAT_801fec18 = DAT_801fea18;
    uVar3 = (*DAT_801fea18)();
    DAT_1f8003d8 = (uVar3 & 0x1ff) + 5000;
    DAT_801fec18 = DAT_801fea3c;
    (*DAT_801fea3c)(0x15,7,DAT_1f80001c,DAT_801fec10,&DAT_1f8003d0,0xf);
    DAT_801fec18 = DAT_801fea18;
    uVar3 = (*DAT_801fea18)();
    DAT_1f80001c = (uVar3 & 0x1ff) - 0x31c;
    DAT_801fec18 = DAT_801fea18;
    uVar3 = (*DAT_801fea18)();
    DAT_1f8003d4 = -0xa28 - (uVar3 & 0xfff);
    DAT_801fec18 = DAT_801fea18;
    uVar3 = (*DAT_801fea18)();
    DAT_1f8003d0 = (uVar3 & 0x7ff) + 11000;
    DAT_801fec18 = DAT_801fea18;
    uVar3 = (*DAT_801fea18)();
    DAT_1f8003d8 = (uVar3 & 0x7ff) + 0x1324;
    DAT_801fec18 = DAT_801fea3c;
    (*DAT_801fea3c)(0x15,7,DAT_1f80001c,DAT_801fec10,&DAT_1f8003d0,0xf);
    DAT_801fec18 = DAT_801fea18;
    uVar3 = (*DAT_801fea18)();
    DAT_1f80001c = (uVar3 & 0x1ff) - 0x31c;
    DAT_801fec18 = DAT_801fea18;
    uVar3 = (*DAT_801fea18)();
    DAT_1f8003d4 = -0xa28 - (uVar3 & 0xfff);
    DAT_801fec18 = DAT_801fea18;
    uVar3 = (*DAT_801fea18)();
    DAT_1f8003d0 = (uVar3 & 0x7ff) + 11000;
    DAT_801fec18 = DAT_801fea18;
    uVar3 = (*DAT_801fea18)();
    DAT_1f8003d8 = (uVar3 & 0x7ff) + 0x1324;
    DAT_801fec18 = DAT_801fea3c;
    (*DAT_801fea3c)(0x15,1,DAT_1f80001c,DAT_801fec10,&DAT_1f8003d0,0x19);
    DAT_801fec18 = DAT_801fea18;
    uVar3 = (*DAT_801fea18)();
    DAT_1f80001c = (uVar3 & 0x1ff) - 0x31c;
    DAT_801fec18 = DAT_801fea18;
    uVar3 = (*DAT_801fea18)();
    DAT_1f8003d4 = -0xa28 - (uVar3 & 0xfff);
    DAT_801fec18 = DAT_801fea18;
    uVar3 = (*DAT_801fea18)();
    DAT_1f8003d0 = (uVar3 & 0x7ff) + 11000;
    DAT_801fec18 = DAT_801fea18;
    uVar3 = (*DAT_801fea18)();
    DAT_1f8003d8 = (uVar3 & 0x7ff) + 0x1324;
    DAT_801fec18 = DAT_801fea3c;
    (*DAT_801fea3c)(0x15,5,DAT_1f80001c,DAT_801fec10,&DAT_1f8003d0,0xf);
    DAT_801fec18 = DAT_801fea18;
    uVar3 = (*DAT_801fea18)();
    DAT_1f80001c = (uVar3 & 0x1ff) - 0x31c;
    DAT_801fec18 = DAT_801fea18;
    uVar3 = (*DAT_801fea18)();
    DAT_1f8003d4 = -0xa28 - (uVar3 & 0xfff);
    DAT_801fec18 = DAT_801fea18;
    uVar3 = (*DAT_801fea18)();
    DAT_1f8003d0 = (uVar3 & 0x7ff) + 11000;
    DAT_801fec18 = DAT_801fea18;
    uVar3 = (*DAT_801fea18)();
    DAT_1f8003d8 = (uVar3 & 0x7ff) + 0x1324;
    DAT_801fec18 = DAT_801fea3c;
    (*DAT_801fea3c)(0x15,6,DAT_1f80001c,DAT_801fec10,&DAT_1f8003d0,10);
    DAT_801fec18 = DAT_801fea18;
    uVar3 = (*DAT_801fea18)();
    DAT_1f80001c = (uVar3 & 0x1ff) - 0x31c;
    DAT_801fec18 = DAT_801fea18;
    uVar3 = (*DAT_801fea18)();
    DAT_1f8003d4 = -0xa28 - (uVar3 & 0xfff);
    DAT_801fec18 = DAT_801fea18;
    uVar3 = (*DAT_801fea18)();
    DAT_1f8003d0 = (uVar3 & 0x7ff) + 11000;
    DAT_801fec18 = DAT_801fea18;
    uVar3 = (*DAT_801fea18)();
    DAT_1f8003d8 = (uVar3 & 0x7ff) + 0x1324;
    DAT_801fec18 = DAT_801fea3c;
    (*DAT_801fea3c)(0x15,7,DAT_1f80001c,DAT_801fec10,&DAT_1f8003d0,10);
    DAT_801fec18 = DAT_801fea18;
    uVar3 = (*DAT_801fea18)();
    DAT_1f80001c = (uVar3 & 0x1ff) - 0x31c;
    DAT_801fec18 = DAT_801fea18;
    uVar3 = (*DAT_801fea18)();
    DAT_1f8003d4 = -0xa28 - (uVar3 & 0xfff);
    DAT_801fec18 = DAT_801fea18;
    uVar3 = (*DAT_801fea18)();
    DAT_1f8003d0 = (uVar3 & 0x7ff) + 11000;
    DAT_801fec18 = DAT_801fea18;
    uVar3 = (*DAT_801fea18)();
    DAT_1f8003d8 = (uVar3 & 0x7ff) + 0x1324;
    DAT_801fec18 = DAT_801fea3c;
    (*DAT_801fea3c)(0x15,1,DAT_1f80001c,DAT_801fec10,&DAT_1f8003d0,10);
    DAT_801fec18 = DAT_801fea18;
    uVar3 = (*DAT_801fea18)();
    DAT_1f80001c = (uVar3 & 0x1ff) - 0x31c;
    DAT_801fec18 = DAT_801fea18;
    uVar3 = (*DAT_801fea18)();
    DAT_1f8003d4 = -0xa28 - (uVar3 & 0xfff);
    DAT_801fec18 = DAT_801fea18;
    uVar3 = (*DAT_801fea18)();
    DAT_1f8003d0 = (uVar3 & 0x7ff) + 11000;
    DAT_801fec18 = DAT_801fea18;
    uVar3 = (*DAT_801fea18)();
    DAT_1f8003d8 = (uVar3 & 0x7ff) + 0x1324;
    DAT_801fec18 = DAT_801fea3c;
    (*DAT_801fea3c)(0x15,6,DAT_1f80001c,DAT_801fec10,&DAT_1f8003d0,0x14);
    DAT_801fec18 = DAT_801fea18;
    uVar3 = (*DAT_801fea18)();
    DAT_1f80001c = (uVar3 & 0x1ff) - 0x31c;
    DAT_801fec18 = DAT_801fea18;
    uVar3 = (*DAT_801fea18)();
    DAT_1f8003d4 = -0xa28 - (uVar3 & 0xfff);
    DAT_801fec18 = DAT_801fea18;
    uVar3 = (*DAT_801fea18)();
    DAT_1f8003d0 = (uVar3 & 0x7ff) + 11000;
    DAT_801fec18 = DAT_801fea18;
    uVar3 = (*DAT_801fea18)();
    DAT_1f8003d8 = (uVar3 & 0x7ff) + 0x1324;
    DAT_801fec18 = DAT_801fea3c;
    (*DAT_801fea3c)(0x15,7,DAT_1f80001c,DAT_801fec10,&DAT_1f8003d0,10);
    DAT_801fec18 = DAT_801fea18;
    uVar3 = (*DAT_801fea18)();
    DAT_1f80001c = (uVar3 & 0x1ff) - 0x31c;
    DAT_801fec18 = DAT_801fea18;
    uVar3 = (*DAT_801fea18)();
    DAT_1f8003d4 = -0xa28 - (uVar3 & 0xfff);
    DAT_801fec18 = DAT_801fea18;
    uVar3 = (*DAT_801fea18)();
    DAT_1f8003d0 = (uVar3 & 0x7ff) + 11000;
    DAT_801fec18 = DAT_801fea18;
    uVar3 = (*DAT_801fea18)();
    DAT_1f8003d8 = (uVar3 & 0x7ff) + 0x1324;
    DAT_801fec18 = DAT_801fea3c;
    (*DAT_801fea3c)(0x15,1,DAT_1f80001c,DAT_801fec10,&DAT_1f8003d0,10);
    DAT_801fec18 = DAT_801fea18;
    uVar3 = (*DAT_801fea18)();
    DAT_1f80001c = (uVar3 & 0x1ff) + 0xcf4;
    DAT_801fec18 = DAT_801fea18;
    uVar3 = (*DAT_801fea18)();
    DAT_1f8003d4 = -0xa28 - (uVar3 & 0xfff);
    DAT_801fec18 = DAT_801fea18;
    uVar3 = (*DAT_801fea18)();
    DAT_1f8003d0 = (uVar3 & 0x7ff) + 11000;
    DAT_801fec18 = DAT_801fea18;
    uVar3 = (*DAT_801fea18)();
    DAT_1f8003d8 = (uVar3 & 0x7ff) + 0x1324;
    DAT_801fec18 = DAT_801fea3c;
    (*DAT_801fea3c)(0x15,1,DAT_1f80001c,DAT_801fec10,&DAT_1f8003d0,0xf);
    DAT_801fec18 = DAT_801fea18;
    uVar3 = (*DAT_801fea18)();
    DAT_1f80001c = (uVar3 & 0x1ff) + 0xcf4;
    DAT_801fec18 = DAT_801fea18;
    uVar3 = (*DAT_801fea18)();
    DAT_1f8003d4 = -0xa28 - (uVar3 & 0xfff);
    DAT_801fec18 = DAT_801fea18;
    uVar3 = (*DAT_801fea18)();
    DAT_1f8003d0 = (uVar3 & 0x7ff) + 11000;
    DAT_801fec18 = DAT_801fea18;
    uVar3 = (*DAT_801fea18)();
    DAT_1f8003d8 = (uVar3 & 0x7ff) + 0x1324;
    DAT_801fec18 = DAT_801fea3c;
    (*DAT_801fea3c)(0x15,2,DAT_1f80001c,DAT_801fec10,&DAT_1f8003d0,0x19);
    DAT_801fec18 = DAT_801fea18;
    uVar3 = (*DAT_801fea18)();
    DAT_1f80001c = (uVar3 & 0x1ff) + 0xcf4;
    DAT_801fec18 = DAT_801fea18;
    uVar3 = (*DAT_801fea18)();
    DAT_1f8003d4 = -0xa28 - (uVar3 & 0xfff);
    DAT_801fec18 = DAT_801fea18;
    uVar3 = (*DAT_801fea18)();
    DAT_1f8003d0 = (uVar3 & 0x7ff) + 11000;
    DAT_801fec18 = DAT_801fea18;
    uVar3 = (*DAT_801fea18)();
    DAT_1f8003d8 = (uVar3 & 0x7ff) + 0x1324;
    DAT_801fec18 = DAT_801fea3c;
    (*DAT_801fea3c)(0x15,3,DAT_1f80001c,DAT_801fec10,&DAT_1f8003d0,0xf);
    DAT_801fec18 = DAT_801fea18;
    uVar3 = (*DAT_801fea18)();
    DAT_1f80001c = (uVar3 & 0x1ff) + 0xcf4;
    DAT_801fec18 = DAT_801fea18;
    uVar3 = (*DAT_801fea18)();
    DAT_1f8003d4 = -0xa28 - (uVar3 & 0xfff);
    DAT_801fec18 = DAT_801fea18;
    uVar3 = (*DAT_801fea18)();
    DAT_1f8003d0 = (uVar3 & 0x7ff) + 11000;
    DAT_801fec18 = DAT_801fea18;
    uVar3 = (*DAT_801fea18)();
    DAT_1f8003d8 = (uVar3 & 0x7ff) + 0x1324;
    DAT_801fec18 = DAT_801fea3c;
    (*DAT_801fea3c)(0x15,4,DAT_1f80001c,DAT_801fec10,&DAT_1f8003d0,10);
    DAT_801fec18 = DAT_801fea18;
    uVar3 = (*DAT_801fea18)();
    DAT_1f80001c = (uVar3 & 0x1ff) + 0xcf4;
    DAT_801fec18 = DAT_801fea18;
    uVar3 = (*DAT_801fea18)();
    DAT_1f8003d4 = -0xa28 - (uVar3 & 0xfff);
    DAT_801fec18 = DAT_801fea18;
    uVar3 = (*DAT_801fea18)();
    DAT_1f8003d0 = (uVar3 & 0x7ff) + 11000;
    DAT_801fec18 = DAT_801fea18;
    uVar3 = (*DAT_801fea18)();
    DAT_1f8003d8 = (uVar3 & 0x7ff) + 0x1324;
    DAT_801fec18 = DAT_801fea3c;
    (*DAT_801fea3c)(0x15,5,DAT_1f80001c,DAT_801fec10,&DAT_1f8003d0,5);
    DAT_801fec18 = DAT_801fea18;
    uVar3 = (*DAT_801fea18)();
    DAT_1f80001c = (uVar3 & 0x1ff) + 0xcf4;
    DAT_801fec18 = DAT_801fea18;
    uVar3 = (*DAT_801fea18)();
    DAT_1f8003d4 = -0xa28 - (uVar3 & 0xfff);
    DAT_801fec18 = DAT_801fea18;
    uVar3 = (*DAT_801fea18)();
    DAT_1f8003d0 = (uVar3 & 0x7ff) + 11000;
    DAT_801fec18 = DAT_801fea18;
    uVar3 = (*DAT_801fea18)();
    DAT_1f8003d8 = (uVar3 & 0x7ff) + 0x1324;
    DAT_801fec18 = DAT_801fea3c;
    (*DAT_801fea3c)(0x15,3,DAT_1f80001c,DAT_801fec10,&DAT_1f8003d0,0xf);
    DAT_801fec18 = DAT_801fea18;
    uVar3 = (*DAT_801fea18)();
    DAT_1f80001c = (uVar3 & 0x1ff) + 0xcf4;
    DAT_801fec18 = DAT_801fea18;
    uVar3 = (*DAT_801fea18)();
    DAT_1f8003d4 = -0xa28 - (uVar3 & 0xfff);
    DAT_801fec18 = DAT_801fea18;
    uVar3 = (*DAT_801fea18)();
    DAT_1f8003d0 = (uVar3 & 0x7ff) + 11000;
    DAT_801fec18 = DAT_801fea18;
    uVar3 = (*DAT_801fea18)();
    DAT_1f8003d8 = (uVar3 & 0x7ff) + 0x1324;
    DAT_801fec18 = DAT_801fea3c;
    (*DAT_801fea3c)(0x15,4,DAT_1f80001c,DAT_801fec10,&DAT_1f8003d0,0xf);
    DAT_801fec18 = DAT_801fea18;
    uVar3 = (*DAT_801fea18)();
    DAT_1f80001c = (uVar3 & 0x1ff) + 0xcf4;
    DAT_801fec18 = DAT_801fea18;
    uVar3 = (*DAT_801fea18)();
    DAT_1f8003d4 = -0xa28 - (uVar3 & 0xfff);
    DAT_801fec18 = DAT_801fea18;
    uVar3 = (*DAT_801fea18)();
    DAT_1f8003d0 = (uVar3 & 0x7ff) + 11000;
    DAT_801fec18 = DAT_801fea18;
    uVar3 = (*DAT_801fea18)();
    DAT_1f8003d8 = (uVar3 & 0x7ff) + 0x1324;
    DAT_801fec18 = DAT_801fea3c;
    (*DAT_801fea3c)(0x15,5,DAT_1f80001c,DAT_801fec10,&DAT_1f8003d0,10);
    DAT_801fec18 = DAT_801fea18;
    uVar3 = (*DAT_801fea18)();
    DAT_1f80001c = (uVar3 & 0x1ff) - 0x31c;
    DAT_801fec18 = DAT_801fea18;
    uVar3 = (*DAT_801fea18)();
    DAT_1f8003d4 = -0xa28 - (uVar3 & 0xfff);
    DAT_801fec18 = DAT_801fea18;
    uVar3 = (*DAT_801fea18)();
    DAT_1f8003d0 = (uVar3 & 0x7ff) + 0x2a30;
    DAT_801fec18 = DAT_801fea18;
    uVar3 = (*DAT_801fea18)();
    DAT_1f8003d8 = (uVar3 & 0x7ff) + 0x1324;
    DAT_801fec18 = DAT_801fea3c;
    (*DAT_801fea3c)(0x15,7,DAT_1f80001c,DAT_801fec10,&DAT_1f8003d0,0x19);
    DAT_801fec18 = DAT_801fea18;
    uVar3 = (*DAT_801fea18)();
    DAT_1f80001c = (uVar3 & 0x1ff) - 0x31c;
    DAT_801fec18 = DAT_801fea18;
    uVar3 = (*DAT_801fea18)();
    DAT_1f8003d4 = -0xa28 - (uVar3 & 0xfff);
    DAT_801fec18 = DAT_801fea18;
    uVar3 = (*DAT_801fea18)();
    DAT_1f8003d0 = (uVar3 & 0x7ff) + 0x2a30;
    DAT_801fec18 = DAT_801fea18;
    uVar3 = (*DAT_801fea18)();
    DAT_1f8003d8 = (uVar3 & 0x7ff) + 0x1324;
    DAT_801fec18 = DAT_801fea3c;
    (*DAT_801fea3c)(0x15,1,DAT_1f80001c,DAT_801fec10,&DAT_1f8003d0,5);
    DAT_801fec18 = DAT_801fea18;
    uVar3 = (*DAT_801fea18)();
    DAT_1f80001c = (uVar3 & 0x1ff) - 0x31c;
    DAT_801fec18 = DAT_801fea18;
    uVar3 = (*DAT_801fea18)();
    DAT_1f8003d4 = -0xa28 - (uVar3 & 0xfff);
    DAT_801fec18 = DAT_801fea18;
    uVar3 = (*DAT_801fea18)();
    DAT_1f8003d0 = (uVar3 & 0x7ff) + 0x2a30;
    DAT_801fec18 = DAT_801fea18;
    uVar3 = (*DAT_801fea18)();
    DAT_1f8003d8 = (uVar3 & 0x7ff) + 0x1324;
    DAT_801fec18 = DAT_801fea3c;
    (*DAT_801fea3c)(0x15,6,DAT_1f80001c,DAT_801fec10,&DAT_1f8003d0,0xf);
    DAT_801fec18 = DAT_801fea18;
    uVar3 = (*DAT_801fea18)();
    DAT_1f80001c = (uVar3 & 0x1ff) - 0x31c;
    DAT_801fec18 = DAT_801fea18;
    uVar3 = (*DAT_801fea18)();
    DAT_1f8003d4 = -0xa28 - (uVar3 & 0xfff);
    DAT_801fec18 = DAT_801fea18;
    uVar3 = (*DAT_801fea18)();
    DAT_1f8003d0 = (uVar3 & 0x7ff) + 0x2a30;
    DAT_801fec18 = DAT_801fea18;
    uVar3 = (*DAT_801fea18)();
    DAT_1f8003d8 = (uVar3 & 0x7ff) + 0x1324;
    DAT_801fec18 = DAT_801fea3c;
    (*DAT_801fea3c)(0x15,7,DAT_1f80001c,DAT_801fec10,&DAT_1f8003d0,0x19);
    DAT_801fec18 = DAT_801fea18;
    uVar3 = (*DAT_801fea18)();
    DAT_1f80001c = (uVar3 & 0x1ff) - 0x31c;
    DAT_801fec18 = DAT_801fea18;
    uVar3 = (*DAT_801fea18)();
    DAT_1f8003d4 = -0xa28 - (uVar3 & 0xfff);
    DAT_801fec18 = DAT_801fea18;
    uVar3 = (*DAT_801fea18)();
    DAT_1f8003d0 = (uVar3 & 0x7ff) + 0x2a30;
    DAT_801fec18 = DAT_801fea18;
    uVar3 = (*DAT_801fea18)();
    DAT_1f8003d8 = (uVar3 & 0x7ff) + 0x1324;
    DAT_801fec18 = DAT_801fea3c;
    (*DAT_801fea3c)(0x15,1,DAT_1f80001c,DAT_801fec10,&DAT_1f8003d0,5);
    DAT_801fec18 = DAT_801fea18;
    uVar3 = (*DAT_801fea18)();
    DAT_1f80001c = (uVar3 & 0x1ff) + 0xcf4;
    DAT_801fec18 = DAT_801fea18;
    uVar3 = (*DAT_801fea18)();
    DAT_1f8003d4 = -0xa28 - (uVar3 & 0xfff);
    DAT_801fec18 = DAT_801fea18;
    uVar3 = (*DAT_801fea18)();
    DAT_1f8003d0 = (uVar3 & 0x7ff) + 0x2a30;
    DAT_801fec18 = DAT_801fea18;
    uVar3 = (*DAT_801fea18)();
    DAT_1f8003d8 = (uVar3 & 0x7ff) + 0x1324;
    DAT_801fec18 = DAT_801fea3c;
    (*DAT_801fea3c)(0x15,1,DAT_1f80001c,DAT_801fec10,&DAT_1f8003d0,5);
    DAT_801fec18 = DAT_801fea18;
    uVar3 = (*DAT_801fea18)();
    DAT_1f80001c = (uVar3 & 0x1ff) + 0xcf4;
    DAT_801fec18 = DAT_801fea18;
    uVar3 = (*DAT_801fea18)();
    DAT_1f8003d4 = -0xa28 - (uVar3 & 0xfff);
    DAT_801fec18 = DAT_801fea18;
    uVar3 = (*DAT_801fea18)();
    DAT_1f8003d0 = (uVar3 & 0x7ff) + 0x2a30;
    DAT_801fec18 = DAT_801fea18;
    uVar3 = (*DAT_801fea18)();
    DAT_1f8003d8 = (uVar3 & 0x7ff) + 0x1324;
    DAT_801fec18 = DAT_801fea3c;
    (*DAT_801fea3c)(0x15,2,DAT_1f80001c,DAT_801fec10,&DAT_1f8003d0,5);
    DAT_801fec18 = DAT_801fea18;
    uVar3 = (*DAT_801fea18)();
    DAT_1f80001c = (uVar3 & 0x1ff) + 0xcf4;
    DAT_801fec18 = DAT_801fea18;
    uVar3 = (*DAT_801fea18)();
    DAT_1f8003d4 = -0xa28 - (uVar3 & 0xfff);
    DAT_801fec18 = DAT_801fea18;
    uVar3 = (*DAT_801fea18)();
    DAT_1f8003d0 = (uVar3 & 0x7ff) + 0x2a30;
    DAT_801fec18 = DAT_801fea18;
    uVar3 = (*DAT_801fea18)();
    DAT_1f8003d8 = (uVar3 & 0x7ff) + 0x1324;
    DAT_801fec18 = DAT_801fea3c;
    (*DAT_801fea3c)(0x15,3,DAT_1f80001c,DAT_801fec10,&DAT_1f8003d0,0xf);
    DAT_801fec18 = DAT_801fea18;
    uVar3 = (*DAT_801fea18)();
    DAT_1f80001c = (uVar3 & 0x1ff) + 0xcf4;
    DAT_801fec18 = DAT_801fea18;
    uVar3 = (*DAT_801fea18)();
    DAT_1f8003d4 = -0xa28 - (uVar3 & 0xfff);
    DAT_801fec18 = DAT_801fea18;
    uVar3 = (*DAT_801fea18)();
    DAT_1f8003d0 = (uVar3 & 0x7ff) + 0x2a30;
    DAT_801fec18 = DAT_801fea18;
    uVar3 = (*DAT_801fea18)();
    DAT_1f8003d8 = (uVar3 & 0x7ff) + 0x1324;
    DAT_801fec18 = DAT_801fea3c;
    (*DAT_801fea3c)(0x15,4,DAT_1f80001c,DAT_801fec10,&DAT_1f8003d0,0xf);
  }
  if (*(char *)(DAT_800cab14 + 0xbe) == -0x6f) {
    *(byte *)(DAT_800cab14 + 0x179) = *(byte *)(DAT_800cab14 + 0x179) | 1;
  }
  if ((*(char *)(DAT_800cab14 + 0xbe) == -0x69) || (*(char *)(DAT_800cab14 + 0xbe) == -0x71)) {
    DAT_801fec18 = DAT_801feb2c;
    (*DAT_801feb2c)(0,0);
  }
  return;
}

// Tyrant_SCDPod @ 8012e6b0
/* [function] SCD table 11: stasis pod (selected by tyrant_init). */

void Tyrant_SCDPod(void)

{
  byte bVar1;
  int iVar2;
  short sVar3;
  
  bVar1 = *(byte *)(DAT_800cab14 + 0x87);
  if (bVar1 != 1) {
    if (1 < bVar1) {
      if (bVar1 == 2) {
        sVar3 = *(short *)(DAT_800cab14 + 0xc4) + -1;
        *(short *)(DAT_800cab14 + 0xc4) = sVar3;
        if (sVar3 == 0) {
          *(undefined2 *)(DAT_800cab14 + 0xc4) = 5;
          *(int *)(DAT_800cab14 + 0x38) = *(int *)(DAT_800cab14 + 0x38) + 5;
          if (*(int *)(DAT_800cab14 + 0x38) == -200) {
            *(char *)(DAT_800cab14 + 0x87) = *(char *)(DAT_800cab14 + 0x87) + -1;
          }
        }
      }
      else if ((bVar1 == 3) &&
              (*(int *)(DAT_800cab14 + 0x38) = *(int *)(DAT_800cab14 + 0x38) + 4,
              0 < *(int *)(DAT_800cab14 + 0x38))) {
        DAT_801fec18 = DAT_801feb38;
        (*DAT_801feb38)(&DAT_800c3008,*(undefined1 *)(DAT_800cab14 + 0xdb));
        *(char *)(DAT_800cab14 + 0x87) = *(char *)(DAT_800cab14 + 0x87) + '\x01';
        *(undefined4 *)(DAT_800cab14 + 0x38) = 0;
      }
      goto LAB_8012ea28;
    }
    if (bVar1 != 0) goto LAB_8012ea28;
    *(undefined4 *)(DAT_800cab14 + 0x38) = 0xffffff38;
    *(char *)(DAT_800cab14 + 0x87) = *(char *)(DAT_800cab14 + 0x87) + '\x01';
    *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
    *(undefined1 *)(DAT_800cab14 + 0x8c) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbd) = 6;
    *(undefined2 *)(DAT_800cab14 + 0xc4) = 5;
    DAT_801fec18 = DAT_801fe9e4;
    (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),0x80
                   );
  }
  sVar3 = *(short *)(DAT_800cab14 + 0xc4) + -1;
  *(short *)(DAT_800cab14 + 0xc4) = sVar3;
  if (sVar3 == 0) {
    *(undefined2 *)(DAT_800cab14 + 0xc4) = 5;
    *(int *)(DAT_800cab14 + 0x38) = *(int *)(DAT_800cab14 + 0x38) + -5;
    if (*(int *)(DAT_800cab14 + 0x38) == -0x15e) {
      *(char *)(DAT_800cab14 + 0x87) = *(char *)(DAT_800cab14 + 0x87) + '\x01';
    }
  }
LAB_8012ea28:
  DAT_801fec18 = DAT_801feb78;
  iVar2 = (*DAT_801feb78)(&DAT_800c3008,0x1f);
  if (iVar2 != 0) {
    *(undefined1 *)(DAT_800cab14 + 0x87) = 3;
  }
  return;
}

// Tyrant_SCDImpale @ 8012ea7c
/* [function] SCD table 12: impale. */

void Tyrant_SCDImpale(void)

{
  byte bVar1;
  byte *pbVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  
  bVar1 = DAT_800cab14[0x87];
  if (bVar1 == 1) {
    if (DAT_800cab14[0xbe] == 6) {
      DAT_801fec18 = DAT_801feb2c;
      (*DAT_801feb2c)(4,0);
    }
    if ((DAT_800cab14[0xbe] == 6) || (DAT_800cab14[0xbe] == 0x5c)) {
      iVar5 = *(int *)(DAT_800cab14 + 0x98);
      DAT_1f8003d0 = *(undefined4 *)(DAT_801fec10 + 0x14);
      DAT_1f8003d8 = *(undefined4 *)(DAT_801fec10 + 0x1c);
      DAT_1f8003dc = *(undefined4 *)(DAT_801fec10 + 0x20);
      DAT_1f8003d4 = 800;
      DAT_801fec18 = DAT_801fea3c;
      (*DAT_801fea3c)(0,3,0,iVar5 + 0x424,&DAT_1f8003d0,0);
      DAT_801fec18 = DAT_801feac0;
      (*DAT_801feac0)(iVar5 + 0x3e0,0xff,0x80880,0x808080);
    }
    if ((DAT_800cab14[0xbe] < 0x61) &&
       (uVar4 = (uint)DAT_800cab14[0xbe],
       (uVar4 + (uVar4 / 7 + (uVar4 - uVar4 / 7 >> 1) >> 2) * -7 & 0xff) == 0)) {
      DAT_1f8003d0 = *(undefined4 *)(DAT_801fec10 + 0x14);
      DAT_1f8003d8 = *(undefined4 *)(DAT_801fec10 + 0x1c);
      DAT_1f8003dc = *(undefined4 *)(DAT_801fec10 + 0x20);
      DAT_1f8003d4 = 800;
      DAT_801fec18 = DAT_801fea3c;
      (*DAT_801fea3c)(0,0,0,*(int *)(DAT_800cab14 + 0x98) + 0x424,&DAT_1f8003d0,0);
    }
    if (DAT_800cab14[0xbe] == 0x5f) {
      DAT_801fec18 = DAT_801feb2c;
      (*DAT_801feb2c)(7,0);
    }
    DAT_801fec18 = DAT_801fea34;
    (*DAT_801fea34)(DAT_800cab14,*(undefined4 *)(DAT_800cab14 + 0x90),
                    *(undefined4 *)(DAT_800cab14 + 0x94));
    DAT_801fec18 = DAT_801fe9e4;
    cVar3 = (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),
                            *(undefined4 *)(DAT_800cab14 + 0x94),0x80);
    DAT_800cab14[0x87] = DAT_800cab14[0x87] + cVar3;
    if (*(short *)(DAT_800cab14 + 0xc2) != 0) {
      DAT_801fec18 = DAT_801fea24;
      (*DAT_801fea24)(DAT_801323b8 + 0x34,0x10);
    }
    *(ushort *)(DAT_800cab14 + 0xc2) =
         *(short *)(DAT_800cab14 + 0xc2) + (ushort)DAT_800cab14[0xbe] * -5;
    if (*(short *)(DAT_800cab14 + 0xc2) < 0) {
      pbVar2 = DAT_800cab14;
      pbVar2[0xc2] = 0;
      pbVar2[0xc3] = 0;
    }
    DAT_801fec18 = DAT_801fea20;
    (*DAT_801fea20)(0);
    *(short *)(DAT_800cab14 + 0xc6) =
         *(short *)(DAT_800cab14 + 0xc6) + *(short *)(DAT_800cab14 + 0x78);
    *(short *)(DAT_800cab14 + 200) =
         *(short *)(DAT_800cab14 + 200) + *(short *)(DAT_800cab14 + 0x7c);
    *(short *)(DAT_801323b8 + 0xc6) =
         *(short *)(DAT_801323b8 + 0xc6) + *(short *)(DAT_800cab14 + 0x78);
    *(short *)(DAT_801323b8 + 200) =
         *(short *)(DAT_801323b8 + 200) + *(short *)(DAT_800cab14 + 0x7c);
  }
  else if (bVar1 < 2) {
    if (bVar1 == 0) {
      DAT_800cab14[0x87] = 1;
      DAT_800cab14[0xbe] = 0;
      DAT_800cab14[0xbf] = 0;
      DAT_800cab14[0x8c] = 0x1f;
      DAT_800cab14[0xbd] = 5;
      pbVar2 = DAT_800cab14;
      pbVar2[0xc2] = 100;
      pbVar2[0xc3] = 0;
      DAT_801fec18 = DAT_801fea30;
      (*DAT_801fea30)(DAT_801323b8);
      *DAT_800cab14 = *DAT_800cab14 | 2;
      DAT_801fec18 = DAT_801fea24;
      (*DAT_801fea24)(DAT_801323b8 + 0x34,0x400);
      *DAT_801323b8 = *DAT_801323b8 | 6;
      pbVar2 = DAT_801323b8;
      pbVar2[0x84] = 1;
      pbVar2[0x85] = 0;
      pbVar2[0x86] = 3;
      pbVar2[0x87] = 0;
      DAT_801fec18 = DAT_801feb2c;
      (*DAT_801feb2c)(1,0);
    }
  }
  else if (bVar1 == 2) {
    DAT_801fec18 = DAT_801feb38;
    (*DAT_801feb38)(&DAT_800c3008,0x1e);
    pbVar2 = DAT_800cab14;
    pbVar2[0x86] = 0;
    pbVar2[0x87] = 0;
    DAT_800cab14[0x16e] = DAT_800cab14[0x16e] & 0xf8;
    *DAT_800cab14 = *DAT_800cab14 & 0xfd;
  }
  return;
}

// Tyrant_SCDRocketDeath @ 8012f194
/* [function] SCD table 13: rocket death. */

void Tyrant_SCDRocketDeath(void)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  ushort uVar4;
  byte *pbVar5;
  int iVar6;
  undefined2 uStack_20;
  undefined2 uStack_1e;
  undefined2 uStack_1c;
  int iStack_18;
  int iStack_14;
  int iStack_10;
  
  bVar1 = *(byte *)(DAT_800cab14 + 0x87);
  if (bVar1 != 1) {
    if (1 < bVar1) {
      if (bVar1 != 2) {
        return;
      }
      if (200 < *(short *)(DAT_800cab14 + 0xc4)) {
        *(undefined1 *)(DAT_800cab14 + 0x87) = 3;
        *(undefined2 *)(DAT_800cab14 + 0x88) = 0xffff;
      }
      uVar4 = *(short *)(DAT_800cab14 + 0xc4) + 1;
      *(ushort *)(DAT_800cab14 + 0xc4) = uVar4;
      if ((uVar4 & 3) == 0) {
        DAT_801fec18 = DAT_801fea18;
        uVar2 = (*DAT_801fea18)();
        DAT_1f8003d0 = (uVar2 & 0x7ff) - 1000;
        DAT_1f8003d4 = 0;
        DAT_801fec18 = DAT_801fea18;
        uVar2 = (*DAT_801fea18)();
        DAT_1f8003d8 = (uVar2 & 0x7ff) - 1000;
        DAT_801fec18 = DAT_801fea3c;
        (*DAT_801fea3c)(9,0xd,0,DAT_800cab14 + 0x20,&DAT_1f8003d0,0x1e);
      }
      if ((*(ushort *)(DAT_800cab14 + 0xc4) & 7) != 0) {
        return;
      }
      DAT_1f8003d0 = 0;
      DAT_1f8003d4 = 1000;
      DAT_1f8003d8 = 0;
      iVar6 = *(int *)(DAT_800cab14 + 0x98);
      DAT_801fec18 = DAT_801fea3c;
      (*DAT_801fea3c)(9,0xd,0,iVar6 + 0x234,&DAT_1f8003d0,0x1e);
      DAT_801fec18 = DAT_801fea3c;
      (*DAT_801fea3c)(9,0xd,0,iVar6 + 0x3a8,&DAT_1f8003d0,0x1e);
      DAT_801fec18 = DAT_801fea3c;
      (*DAT_801fea3c)(9,0xd,0,iVar6 + 0x51c,&DAT_1f8003d0,0x1e);
      DAT_801fec18 = DAT_801fea3c;
      (*DAT_801fea3c)(9,0xd,0,iVar6 + 0x614,&DAT_1f8003d0,0x1e);
      return;
    }
    if (bVar1 != 0) {
      return;
    }
    *(byte *)(DAT_800cab14 + 0x179) = *(byte *)(DAT_800cab14 + 0x179) | 8;
    *(undefined1 *)(DAT_800cab14 + 0x87) = 1;
    *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
    *(undefined1 *)(DAT_800cab14 + 0x8c) = 7;
    *(undefined1 *)(DAT_800cab14 + 0xbd) = 0;
    *(byte *)(DAT_800cab14 + 0x179) = *(byte *)(DAT_800cab14 + 0x179) & 0xfd;
    *(undefined1 *)(DAT_800cab14 + 0xd8) = 0;
    *(undefined2 *)(DAT_800cab14 + 0xc4) = 0;
    DAT_801fec18 = DAT_801feb9c;
    (*DAT_801feb9c)(0x5fe);
    *(undefined2 *)(*(int *)(DAT_800cab14 + 0x170) + 0x70) = 0xfed4;
    DAT_801fec18 = DAT_801feaa0;
    (*DAT_801feaa0)(2,0x19,0,DAT_800cab14 + 0x34);
    DAT_801fec18 = DAT_801feaa0;
    (*DAT_801feaa0)(2,0x1a,0,DAT_800cab14 + 0x34);
    DAT_801fec18 = DAT_801feaa0;
    (*DAT_801feaa0)(2,0x1b,0,DAT_800cab14 + 0x34);
    pbVar5 = *(byte **)(DAT_800cab14 + 0x98);
    *pbVar5 = *pbVar5 | 0x28;
    DAT_801fec18 = DAT_801fea40;
    (*DAT_801fea40)(pbVar5,0x13,0xc,3);
    DAT_801fec18 = DAT_801fea40;
    (*DAT_801fea40)(pbVar5 + 0x7c,0x13,0,3);
    DAT_801fec18 = DAT_801fea40;
    (*DAT_801fea40)(pbVar5 + 0x174,0x13,0,3);
    DAT_801fec18 = DAT_801fea40;
    (*DAT_801fea40)(pbVar5 + 0x2e8,0x13,0,3);
    DAT_801fec18 = DAT_801fea40;
    (*DAT_801fea40)(pbVar5 + 0x45c,0x13,0,3);
    DAT_1f8003c8 = 0;
    DAT_1f8003ca = 0xfe0c;
    DAT_1f8003cc = 0;
    uStack_20 = 0x40;
    uStack_1e = 0;
    uStack_1c = 0x60;
    Tyrant_LimbLaunch(pbVar5 + 0xf8,&DAT_1f8003c8,&uStack_20,0xf,3);
    DAT_1f8003c8 = 10;
    DAT_1f8003ca = 0xfe70;
    DAT_1f8003cc = 0x19;
    uStack_20 = 0x40;
    uStack_1e = 0x60;
    uStack_1c = 0;
    Tyrant_LimbLaunch(pbVar5 + 0x1f0,&DAT_1f8003c8,&uStack_20,0xf,3);
    DAT_1f8003c8 = 0xffe2;
    DAT_1f8003ca = 0xfe3e;
    DAT_1f8003cc = 0xf;
    uStack_20 = 0;
    uStack_1e = 0;
    uStack_1c = 0x40;
    Tyrant_LimbLaunch(pbVar5 + 0x364,&DAT_1f8003c8,&uStack_20,0xf,3);
    DAT_1f8003c8 = 0xffec;
    DAT_1f8003ca = 0xfea2;
    DAT_1f8003cc = 0xfff6;
    uStack_20 = 0;
    uStack_1e = 0x60;
    uStack_1c = 0;
    Tyrant_LimbLaunch(pbVar5 + 0x4d8,&DAT_1f8003c8,&uStack_20,0xf,3);
    DAT_1f8003c8 = 0xffec;
    DAT_1f8003ca = 0xfed4;
    DAT_1f8003cc = 0xf;
    uStack_20 = 0;
    uStack_1e = 0x40;
    uStack_1c = 0x40;
    Tyrant_LimbLaunch(pbVar5 + 0x5d0,&DAT_1f8003c8,&uStack_20,0xf,3);
    *(undefined2 *)(DAT_800cab14 + 0xc4) = 0;
    *(short *)(DAT_800cab14 + 0x78) =
         (short)((*(int *)(DAT_800cab10 + (uint)DAT_800c8662 * 0x2c + 0x9c) -
                 *(int *)(DAT_800cab14 + 0x34)) / 0x32);
    *(short *)(DAT_800cab14 + 0x7a) =
         *(short *)(DAT_800cab10 + (uint)DAT_800c8662 * 0x2c + 0xa0) -
         (short)((*(int *)(DAT_800cab14 + 0x38) + -1000) / 0x32);
    *(short *)(DAT_800cab14 + 0x7c) =
         (short)((*(int *)(DAT_800cab10 + (uint)DAT_800c8662 * 0x2c + 0xa4) -
                 *(int *)(DAT_800cab14 + 0x3c)) / 0x32);
    DAT_801fec18 = DAT_801febbc;
    (*DAT_801febbc)(5,0);
    DAT_801fec18 = DAT_801febc4;
    (*DAT_801febc4)(5,100,0xfa,0);
    DAT_801fec18 = DAT_801febc0;
    (*DAT_801febc0)(0xf,0xfa,5);
    DAT_801fec18 = DAT_801febc4;
    (*DAT_801febc4)(0x1e,0xfa,0x3c,0x14);
    DAT_801fec18 = DAT_801febc0;
    (*DAT_801febc0)(0x14,0x3c,0x32);
    DAT_801fec18 = DAT_801febc4;
    (*DAT_801febc4)(0x4b,0x3c,0,0x46);
    DAT_801fec18 = DAT_801febbc;
    (*DAT_801febbc)(2,7);
    DAT_801fec18 = DAT_801febbc;
    (*DAT_801febbc)(0xf,0xb);
  }
  if (*(short *)(DAT_800cab14 + 0xc4) == 2) {
    DAT_801fec18 = DAT_801feaa0;
    (*DAT_801feaa0)(2,0x19,0,DAT_800cab14 + 0x34);
    DAT_801fec18 = DAT_801feaa0;
    (*DAT_801feaa0)(2,0x1a,0,DAT_800cab14 + 0x34);
    DAT_801fec18 = DAT_801feaa0;
    (*DAT_801feaa0)(2,0x1b,0,DAT_800cab14 + 0x34);
  }
  if (*(short *)(DAT_800cab14 + 0xc4) == 6) {
    DAT_801fec18 = DAT_801feaa0;
    (*DAT_801feaa0)(2,0x19,0,DAT_800cab14 + 0x34);
    DAT_801fec18 = DAT_801feaa0;
    (*DAT_801feaa0)(2,0x1a,0,DAT_800cab14 + 0x34);
    DAT_801fec18 = DAT_801feaa0;
    (*DAT_801feaa0)(2,0x1b,0,DAT_800cab14 + 0x34);
  }
  if (*(short *)(DAT_800cab14 + 0xc4) == 9) {
    DAT_801fec18 = DAT_801feaa0;
    (*DAT_801feaa0)(2,0x19,0,DAT_800cab14 + 0x34);
  }
  if (*(byte *)(DAT_800cab14 + 0xbe) < 0xe) {
    DAT_1f8003d0 = *(int *)(DAT_800cab14 + 0x34) + (*(short *)(DAT_800cab14 + 0xc4) * 0xe7a) / 0xc;
    DAT_1f8003d4 = (*(short *)(DAT_800cab14 + 0xc4) * -0xfb0) / 0xc + *(int *)(DAT_800cab14 + 0x38)
                   + -0x9c4;
    DAT_1f8003d8 = *(int *)(DAT_800cab14 + 0x3c) + (*(short *)(DAT_800cab14 + 0xc4) * -0x9ae) / 0xc;
    DAT_801fec18 = DAT_801fea3c;
    iStack_18 = DAT_1f8003d0;
    iStack_14 = DAT_1f8003d4;
    iStack_10 = DAT_1f8003d8;
    (*DAT_801fea3c)(0xe,3,0,0,&iStack_18,10);
    DAT_801fec18 = DAT_801fea18;
    uVar2 = (*DAT_801fea18)();
    DAT_1f8003d0 = iStack_18 - ((uVar2 & 0x7f) - 0x40);
    DAT_801fec18 = DAT_801fea18;
    uVar2 = (*DAT_801fea18)();
    DAT_1f8003d4 = iStack_14 - ((uVar2 & 0x7f) - 0x40);
    DAT_801fec18 = DAT_801fea18;
    uVar2 = (*DAT_801fea18)();
    DAT_1f8003d8 = iStack_10 - ((uVar2 & 0x7f) - 0x40);
    DAT_801fec18 = DAT_801fea3c;
    (*DAT_801fea3c)(0xe,3,0,0,&DAT_1f8003d0,0x14);
    *(short *)(DAT_800cab14 + 0xc4) = *(short *)(DAT_800cab14 + 0xc4) + 1;
    if (10 < *(short *)(DAT_800cab14 + 0xc4)) {
      *(undefined2 *)(DAT_800cab14 + 0xc4) = 10;
      DAT_801fec18 = DAT_801fea18;
      uVar2 = (*DAT_801fea18)();
      DAT_1f8003d0 = iStack_18 - ((uVar2 & 0x1ff) - 0x100);
      DAT_801fec18 = DAT_801fea18;
      uVar2 = (*DAT_801fea18)();
      DAT_1f8003d4 = iStack_14 - ((uVar2 & 0x7f) - 0x40);
      DAT_801fec18 = DAT_801fea18;
      uVar2 = (*DAT_801fea18)();
      DAT_1f8003d8 = iStack_10 - ((uVar2 & 0x1ff) - 0x100);
      DAT_801fec18 = DAT_801fea3c;
      (*DAT_801fea3c)(0xe,3,0,0,&DAT_1f8003d0,0xf);
      DAT_801fec18 = DAT_801fea18;
      uVar2 = (*DAT_801fea18)();
      DAT_1f8003d0 = iStack_18 - ((uVar2 & 0x1ff) - 0x100);
      DAT_801fec18 = DAT_801fea18;
      uVar2 = (*DAT_801fea18)();
      DAT_1f8003d4 = iStack_14 - ((uVar2 & 0x7f) - 0x40);
      DAT_801fec18 = DAT_801fea18;
      uVar2 = (*DAT_801fea18)();
      DAT_1f8003d8 = iStack_10 - ((uVar2 & 0x1ff) - 0x100);
      DAT_801fec18 = DAT_801fea3c;
      (*DAT_801fea3c)(0xe,0xb,0,0,&DAT_1f8003d0,10);
      *(byte *)(DAT_800cab14 + 0x179) = *(byte *)(DAT_800cab14 + 0x179) & 0xfe;
    }
  }
  iVar6 = *(int *)(DAT_800cab14 + 0x98);
  if (*(char *)(DAT_800cab14 + 0xbe) == '\b') {
    DAT_801fec18 = DAT_801feac0;
    (*DAT_801feac0)(iVar6 + 0xf8,0,0x102810,0x202030);
    DAT_801fec18 = DAT_801feac0;
    (*DAT_801feac0)(iVar6 + 0x1f0,0,0x102810,0x202030);
    DAT_801fec18 = DAT_801feac0;
    (*DAT_801feac0)(iVar6 + 0x26c,0,0x102810,0x202030);
    DAT_801fec18 = DAT_801feac0;
    (*DAT_801feac0)(iVar6 + 0x364,0,0x102810,0x202030);
    DAT_801fec18 = DAT_801feac0;
    (*DAT_801feac0)(iVar6 + 0x3e0,0,0x102810,0x202030);
    DAT_801fec18 = DAT_801feac0;
    (*DAT_801feac0)(iVar6 + 0x4d8,0,0x102810,0x202030);
    DAT_801fec18 = DAT_801feac0;
    (*DAT_801feac0)(iVar6 + 0x554,0,0x102810,0x202030);
    DAT_801fec18 = DAT_801feac0;
    (*DAT_801feac0)(iVar6 + 0x5d0,0,0x102810,0x202030);
    DAT_801fec18 = DAT_801feac0;
    (*DAT_801feac0)(iVar6 + 0x64c,0,0x102810,0x202030);
    DAT_801fec18 = DAT_801feac0;
    (*DAT_801feac0)(iVar6 + 0x6c8,0,0x102810,0x202030);
  }
  if ((*(byte *)(DAT_800cab14 + 0xbe) < 10) && ((*(byte *)(DAT_800cab14 + 0xbe) & 7) == 0)) {
    DAT_801fec18 = DAT_801fea18;
    uVar2 = (*DAT_801fea18)();
    DAT_1f8003d0 = (uVar2 & 0x3ff) - 500;
    DAT_801fec18 = DAT_801fea18;
    uVar2 = (*DAT_801fea18)();
    DAT_1f8003d4 = uVar2 & 0x3ff;
    DAT_801fec18 = DAT_801fea18;
    uVar2 = (*DAT_801fea18)();
    DAT_1f8003d8 = (uVar2 & 0x3ff) - 500;
    DAT_801fec18 = DAT_801fea3c;
    (*DAT_801fea3c)(0xe,3,0,iVar6 + 0x13c,&DAT_1f8003d0,0x1e);
    DAT_801fec18 = DAT_801fea3c;
    (*DAT_801fea3c)(0xe,3,0,iVar6 + 0x234,&DAT_1f8003d0,0x1e);
    DAT_801fec18 = DAT_801fea3c;
    (*DAT_801fea3c)(0xe,3,0,iVar6 + 0x3a8,&DAT_1f8003d0,0x1e);
    DAT_801fec18 = DAT_801fea3c;
    (*DAT_801fea3c)(0xe,3,0,iVar6 + 0x51c,&DAT_1f8003d0,0x1e);
    DAT_801fec18 = DAT_801fea3c;
    (*DAT_801fea3c)(0xe,3,0,iVar6 + 0x614,&DAT_1f8003d0,0x1e);
  }
  if ((0x10 < *(byte *)(DAT_800cab14 + 0xbe)) && (*(byte *)(DAT_800cab14 + 0xbe) < 0x13)) {
    DAT_801fec18 = DAT_801fea18;
    uVar2 = (*DAT_801fea18)();
    DAT_1f8003d0 = (uVar2 & 0x7ff) - 1000;
    DAT_801fec18 = DAT_801fea18;
    uVar2 = (*DAT_801fea18)();
    DAT_1f8003d4 = -1000 - (uVar2 & 0x7ff);
    DAT_801fec18 = DAT_801fea18;
    uVar2 = (*DAT_801fea18)();
    DAT_1f8003d8 = (uVar2 & 0x7ff) - 1000;
    DAT_801fec18 = DAT_801fea3c;
    (*DAT_801fea3c)(9,5,0,DAT_800cab14 + 0x20,&DAT_1f8003d0,0x1e);
    DAT_801fec18 = DAT_801fea18;
    uVar2 = (*DAT_801fea18)();
    DAT_1f8003d0 = (uVar2 & 0x7ff) - 1000;
    DAT_801fec18 = DAT_801fea18;
    uVar2 = (*DAT_801fea18)();
    DAT_1f8003d4 = -1000 - (uVar2 & 0x7ff);
    DAT_801fec18 = DAT_801fea18;
    uVar2 = (*DAT_801fea18)();
    DAT_1f8003d8 = (uVar2 & 0x7ff) - 1000;
    DAT_801fec18 = DAT_801fea3c;
    (*DAT_801fea3c)(9,0x15,0,DAT_800cab14 + 0x20,&DAT_1f8003d0,0x1e);
    DAT_801fec18 = DAT_801fea18;
    uVar2 = (*DAT_801fea18)();
    DAT_1f8003d0 = (uVar2 & 0x7ff) - 1000;
    DAT_801fec18 = DAT_801fea18;
    uVar2 = (*DAT_801fea18)();
    DAT_1f8003d4 = -1000 - (uVar2 & 0x7ff);
    DAT_801fec18 = DAT_801fea18;
    uVar2 = (*DAT_801fea18)();
    DAT_1f8003d8 = (uVar2 & 0x7ff) - 1000;
    DAT_801fec18 = DAT_801fea3c;
    (*DAT_801fea3c)(9,0x15,0,DAT_800cab14 + 0x20,&DAT_1f8003d0,0x1e);
    DAT_801fec18 = DAT_801fea18;
    uVar2 = (*DAT_801fea18)();
    DAT_1f8003d0 = (uVar2 & 0x7ff) - 1000;
    DAT_801fec18 = DAT_801fea18;
    uVar2 = (*DAT_801fea18)();
    DAT_1f8003d4 = -1000 - (uVar2 & 0x7ff);
    DAT_801fec18 = DAT_801fea18;
    uVar2 = (*DAT_801fea18)();
    DAT_1f8003d8 = (uVar2 & 0x7ff) - 1000;
    DAT_801fec18 = DAT_801fea3c;
    (*DAT_801fea3c)(0xe,1,0,DAT_800cab14 + 0x20,&DAT_1f8003d0,0x1e);
    DAT_801fec18 = DAT_801fea18;
    uVar2 = (*DAT_801fea18)();
    DAT_1f8003d0 = (uVar2 & 0x7ff) - 1000;
    DAT_801fec18 = DAT_801fea18;
    uVar2 = (*DAT_801fea18)();
    DAT_1f8003d4 = -1000 - (uVar2 & 0x7ff);
    DAT_801fec18 = DAT_801fea18;
    uVar2 = (*DAT_801fea18)();
    DAT_1f8003d8 = (uVar2 & 0x7ff) - 1000;
    DAT_801fec18 = DAT_801fea3c;
    (*DAT_801fea3c)(0xe,0x11,0,DAT_800cab14 + 0x20,&DAT_1f8003d0,0x1e);
    DAT_801fec18 = DAT_801fea18;
    uVar2 = (*DAT_801fea18)();
    DAT_1f8003d0 = (uVar2 & 0x7ff) - 1000;
    DAT_801fec18 = DAT_801fea18;
    uVar2 = (*DAT_801fea18)();
    DAT_1f8003d4 = -(uVar2 & 0x7ff) - 1000;
    DAT_801fec18 = DAT_801fea18;
    uVar2 = (*DAT_801fea18)();
    DAT_1f8003d8 = (uVar2 & 0x7ff) - 1000;
    DAT_801fec18 = DAT_801fea3c;
    (*DAT_801fea3c)(0xe,1,0,DAT_800cab14 + 0x20,&DAT_1f8003d0,0x1e);
  }
  if ((0x12 < *(byte *)(DAT_800cab14 + 0xbe)) && ((*(char *)(DAT_800cab14 + 0xbe) + 1U & 3) == 0)) {
    DAT_801fec18 = DAT_801fea18;
    uVar2 = (*DAT_801fea18)();
    DAT_1f8003d0 = (uVar2 & 0x3ff) - 500;
    DAT_801fec18 = DAT_801fea18;
    uVar2 = (*DAT_801fea18)();
    DAT_1f8003d4 = uVar2 & 0x3ff;
    DAT_801fec18 = DAT_801fea18;
    uVar2 = (*DAT_801fea18)();
    DAT_1f8003d8 = (uVar2 & 0x3ff) - 500;
    DAT_801fec18 = DAT_801fea3c;
    (*DAT_801fea3c)(9,0xd,0,iVar6 + 0x13c,&DAT_1f8003d0,0x1e);
    DAT_801fec18 = DAT_801fea3c;
    (*DAT_801fea3c)(9,0xd,0,iVar6 + 0x234,&DAT_1f8003d0,0x1e);
    DAT_801fec18 = DAT_801fea3c;
    (*DAT_801fea3c)(9,0xd,0,iVar6 + 0x3a8,&DAT_1f8003d0,0x1e);
    DAT_801fec18 = DAT_801fea3c;
    (*DAT_801fea3c)(9,0xd,0,iVar6 + 0x51c,&DAT_1f8003d0,0x1e);
    DAT_801fec18 = DAT_801fea3c;
    (*DAT_801fea3c)(9,0xd,0,iVar6 + 0x614,&DAT_1f8003d0,0x1e);
  }
  DAT_801fec18 = DAT_801fe9e4;
  iVar3 = (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),
                          *(undefined4 *)(DAT_800cab14 + 0x94),0x200);
  if (iVar3 != 0) {
    *(undefined1 *)(DAT_800cab14 + 0x87) = 2;
    *(undefined2 *)(DAT_800cab14 + 0xc4) = 0;
  }
  if (*(short *)(*(int *)(DAT_800cab14 + 0x170) + 0x6e) < -400) {
    *(int *)(*(int *)(DAT_800cab14 + 0x170) + 0x38) =
         *(int *)(*(int *)(DAT_800cab14 + 0x170) + 0x38) +
         (int)*(short *)(*(int *)(DAT_800cab14 + 0x170) + 0x70);
    *(short *)(*(int *)(DAT_800cab14 + 0x170) + 0x76) =
         *(short *)(*(int *)(DAT_800cab14 + 0x170) + 0x76) + 0x18;
  }
  *(short *)(*(int *)(DAT_800cab14 + 0x170) + 0x70) =
       *(short *)(*(int *)(DAT_800cab14 + 0x170) + 0x70) + 0xf;
  Tyrant_LimbUpdate(iVar6 + 0xf8);
  Tyrant_LimbUpdate(iVar6 + 0x1f0);
  Tyrant_LimbUpdate(iVar6 + 0x364);
  Tyrant_LimbUpdate(iVar6 + 0x4d8);
  Tyrant_LimbUpdate(iVar6 + 0x5d0);
  return;
}

// Tyrant_LimbLaunch @ 801310b0
/* [function] Severed-limb launcher (PC tyrant_limb_launch): stores velocity/tumble and packs the
   launch matrix. */

void Tyrant_LimbLaunch(byte *param_1,undefined2 *param_2,uint param_3,undefined2 param_4,
                      byte param_5)

{
  byte *pbVar1;
  uint uVar2;
  byte *pbVar3;
  uint in_t1;
  uint uVar4;
  uint in_t2;
  uint uVar5;
  
  *param_1 = *param_1 | 8;
  *(undefined2 *)(param_1 + 0x70) = param_2[1];
  *(undefined2 *)(param_1 + 0x72) = *param_2;
  *(undefined2 *)(param_1 + 0x74) = param_2[2];
  *(undefined2 *)(param_1 + 0x76) = param_4;
  *(ushort *)(param_1 + 0x78) = (ushort)param_5;
  pbVar3 = param_1 + 4;
  uVar2 = param_3 + 3 & 3;
  uVar5 = param_3 & 3;
  uVar4 = (*(int *)((param_3 + 3) - uVar2) << (3 - uVar2) * 8 |
          in_t1 & 0xffffffffU >> (uVar2 + 1) * 8) & -1 << (4 - uVar5) * 8 |
          *(uint *)(param_3 - uVar5) >> uVar5 * 8;
  uVar2 = param_3 + 7 & 3;
  uVar5 = param_3 + 4 & 3;
  uVar5 = (*(int *)((param_3 + 7) - uVar2) << (3 - uVar2) * 8 |
          in_t2 & 0xffffffffU >> (uVar2 + 1) * 8) & -1 << (4 - uVar5) * 8 |
          *(uint *)((param_3 + 4) - uVar5) >> uVar5 * 8;
  pbVar1 = param_1 + 7;
  uVar2 = (uint)pbVar1 & 3;
  *(uint *)(pbVar1 + -uVar2) =
       *(uint *)(pbVar1 + -uVar2) & -1 << (uVar2 + 1) * 8 | uVar4 >> (3 - uVar2) * 8;
  uVar2 = (uint)pbVar3 & 3;
  *(uint *)(pbVar3 + -uVar2) =
       *(uint *)(pbVar3 + -uVar2) & 0xffffffffU >> (4 - uVar2) * 8 | uVar4 << uVar2 * 8;
  pbVar1 = param_1 + 0xb;
  uVar2 = (uint)pbVar1 & 3;
  *(uint *)(pbVar1 + -uVar2) =
       *(uint *)(pbVar1 + -uVar2) & -1 << (uVar2 + 1) * 8 | uVar5 >> (3 - uVar2) * 8;
  param_1 = param_1 + 8;
  uVar2 = (uint)param_1 & 3;
  *(uint *)(param_1 + -uVar2) =
       *(uint *)(param_1 + -uVar2) & 0xffffffffU >> (4 - uVar2) * 8 | uVar5 << uVar2 * 8;
  return;
}

// Tyrant_LimbUpdate @ 8013119c
/* [function] Severed-limb integrator (PC tyrant_limb_update): gravity, -200 clamp and matrix
   recompose. */

void Tyrant_LimbUpdate(int param_1)

{
  if (*(short *)(param_1 + 0x78) != 0) {
    *(int *)(param_1 + 0x58) = *(int *)(param_1 + 0x58) + (int)*(short *)(param_1 + 0x72);
    *(int *)(param_1 + 0x60) = *(int *)(param_1 + 0x60) + (int)*(short *)(param_1 + 0x74);
    *(short *)(param_1 + 0x70) = *(short *)(param_1 + 0x70) + *(short *)(param_1 + 0x76);
    *(int *)(param_1 + 0x5c) = *(int *)(param_1 + 0x5c) + (int)*(short *)(param_1 + 0x70);
    if (-200 < *(int *)(param_1 + 0x5c)) {
      *(int *)(param_1 + 0x5c) = *(int *)(param_1 + 0x5c) - (int)*(short *)(param_1 + 0x70);
      *(short *)(param_1 + 0x70) = -(*(short *)(param_1 + 0x70) / 2);
      *(short *)(param_1 + 0x78) = *(short *)(param_1 + 0x78) + -1;
    }
    DAT_801fec18 = DAT_801fe960;
    (*DAT_801fe960)(param_1 + 4,param_1 + 0x24);
    DAT_801fec18 = DAT_801feb48;
    (*DAT_801feb48)(param_1 + 0x24,param_1 + 0x44);
  }
  return;
}

// Tyrant_SCDAnim @ 8013136c
/* [function] SCD table 14: play a scripted animation. */

void Tyrant_SCDAnim(void)

{
  int iVar1;
  
  if (*(char *)(DAT_800cab14 + 0x87) == '\0') {
    *(char *)(DAT_800cab14 + 0x87) = *(char *)(DAT_800cab14 + 0x87) + '\x01';
    *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
    *(undefined1 *)(DAT_800cab14 + 0x8c) = 0x1f;
    *(undefined1 *)(DAT_800cab14 + 0xbd) = 10;
    *(undefined2 *)(DAT_800cab14 + 0xc2) = 0;
    DAT_801fec18 = DAT_801febc0;
    (*DAT_801febc0)(0x1e,0x50,0);
  }
  else if (*(char *)(DAT_800cab14 + 0x87) != '\x01') {
    return;
  }
  DAT_801fec18 = DAT_801fe9e4;
  iVar1 = (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),
                          *(undefined4 *)(DAT_800cab14 + 0x94),0x80);
  if (iVar1 != 0) {
    DAT_801fec18 = DAT_801feb38;
    (*DAT_801feb38)(&DAT_800c3008,*(undefined1 *)(DAT_800cab14 + 0xdb));
    *(undefined2 *)(DAT_800cab14 + 0x86) = 0;
  }
  return;
}

// Tyrant_SCDFacePlayer @ 801314f0
/* [function] SCD table 15: face the player. */

void Tyrant_SCDFacePlayer(void)

{
  short sVar1;
  ushort uVar2;
  int iVar3;
  
  if (*(char *)(DAT_800cab14 + 0x87) == '\0') {
    *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
    *(undefined1 *)(DAT_800cab14 + 0x8c) = 0x1f;
    *(undefined1 *)(DAT_800cab14 + 0x8a) = 0;
    DAT_801fec18 = DAT_801fea1c;
    iVar3 = (*DAT_801fea1c)(&DAT_800c5158,0x400);
    if (iVar3 != 0) {
      *(undefined1 *)(DAT_800cab14 + 0xbd) = 1;
    }
    *(undefined1 *)(DAT_800cab14 + 0x87) = 1;
    DAT_801fec18 = DAT_801fea18;
    uVar2 = (*DAT_801fea18)();
    *(ushort *)(DAT_800cab14 + 0xc4) = (uVar2 & 0x3f) + 0x28;
  }
  if ((*(byte *)(DAT_800cab14 + 2) & 1) == 0) {
    DAT_801fec18 = DAT_801fea1c;
    DAT_1f80001c = (*DAT_801fea1c)(&DAT_800c5158,0x28);
  }
  else {
    DAT_801fec18 = DAT_801fea1c;
    DAT_1f80001c = (*DAT_801fea1c)(&DAT_800c5158,0x14);
  }
  sVar1 = *(short *)(DAT_800cab14 + 0xc4);
  *(short *)(DAT_800cab14 + 0xc4) = sVar1 + -1;
  if ((sVar1 == 0) || (DAT_1f80001c == 0)) {
    DAT_801fec18 = DAT_801feb38;
    (*DAT_801feb38)(&DAT_800c3008,*(undefined1 *)(DAT_800cab14 + 0xdb));
    *(undefined2 *)(DAT_800cab14 + 0x86) = 0;
    *(undefined2 *)(DAT_800cab14 + 0x166) = DAT_800c5158;
    *(undefined2 *)(DAT_800cab14 + 0x168) = DAT_800c5160;
  }
  else {
    DAT_801fec18 = DAT_801fe9e4;
    (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),0x80
                   );
    *(short *)(DAT_800cab14 + 0x74) = *(short *)(DAT_800cab14 + 0x74) + (short)DAT_1f80001c;
  }
  if ((*(char *)(DAT_800cab14 + 0xbe) == '\x03') || (*(char *)(DAT_800cab14 + 0xbe) == '$')) {
    DAT_801fec18 = DAT_801feb2c;
    (*DAT_801feb2c)(0,0);
  }
  return;
}

// Tyrant_SCDStrike @ 80131804
/* [function] SCD table 16: scripted strike. */

void Tyrant_SCDStrike(void)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  
  bVar1 = *(byte *)(DAT_800cab14 + 0x87);
  if (bVar1 != 1) {
    if (1 < bVar1) {
      if (bVar1 != 2) {
        return;
      }
      DAT_801fec18 = DAT_801feb38;
      (*DAT_801feb38)(&DAT_800c3008,0x1e);
      *(undefined2 *)(DAT_800cab14 + 0x86) = 0;
      return;
    }
    if (bVar1 != 0) {
      return;
    }
    *(char *)(DAT_800cab14 + 0x87) = *(char *)(DAT_800cab14 + 0x87) + '\x01';
    *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbd) = 4;
    *(undefined1 *)(DAT_800cab14 + 0x8c) = 7;
    DAT_801fec18 = DAT_801feb2c;
    (*DAT_801feb2c)(1,0);
  }
  DAT_801fec18 = DAT_801fe9e4;
  cVar2 = (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),
                          *(undefined4 *)(DAT_800cab14 + 0x94),0x200);
  *(char *)(DAT_800cab14 + 0x87) = *(char *)(DAT_800cab14 + 0x87) + cVar2;
  if (*(char *)(DAT_800cab14 + 0xbe) == '\v') {
    *(undefined4 *)(DAT_801323b8 + 0x84) = 0x10001;
    iVar3 = *(int *)(DAT_800cab14 + 0x98);
    DAT_1f8003d0 = *(undefined4 *)(DAT_801fec10 + 0x14);
    DAT_1f8003d8 = *(undefined4 *)(DAT_801fec10 + 0x1c);
    DAT_1f8003dc = *(undefined4 *)(DAT_801fec10 + 0x20);
    DAT_1f8003d4 = 800;
    DAT_801fec18 = DAT_801fea3c;
    (*DAT_801fea3c)(0,3,0,iVar3 + 0x424,&DAT_1f8003d0,0);
    DAT_801fec18 = DAT_801feac0;
    (*DAT_801feac0)(iVar3 + 0x3e0,0xff,0x80880,0x808080);
    DAT_801fec18 = DAT_801feb2c;
    (*DAT_801feb2c)(2,0);
  }
  return;
}

// Tyrant_EmptyStub @ 80131ae8
/* [function] Eight-byte empty stub (bare return). */

void Tyrant_EmptyStub(void)

{
  return;
}
