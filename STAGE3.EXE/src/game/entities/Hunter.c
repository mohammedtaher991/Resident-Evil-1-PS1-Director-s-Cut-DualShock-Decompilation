// src/game/entities/Hunter.c - STAGE3.EXE stage overlay
// Resident Evil Director's Cut DualShock (PS1 NTSC-U) - Ghidra decompilation
// Author:  Mohammed Taher
// https://github.com/mohammedtaher991/Resident-Evil-1-PS1-Director-s-Cut-DualShock-Decompilation
// 101 functions
// Addresses are virtual addresses in the loaded program.

// Hunter_Init @ 80113480
/* [function] State 0: spawn; health roll, SCA selection, pack pairing. */

void Hunter_Init(void)

{
  uint uVar1;
  
  if ((DAT_800c3004 & 0x20000) != 0) {
    DAT_80131ffc = 0x4b;
    DAT_80131ffd = 0x34;
  }
  *(undefined4 *)(DAT_800cab14 + 0x84) = 1;
  *(undefined4 *)(DAT_800cab14 + 0x1c) = 0;
  *(undefined1 *)(DAT_800cab14 + 0xc1) = 0;
  *(undefined2 *)(DAT_800cab14 + 0xc4) = 0;
  *(undefined1 *)(DAT_800cab14 + 0xbd) = 0x15;
  *(undefined1 *)(DAT_800cab14 + 0x8a) = 0;
  *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
  *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
  *(undefined1 *)(DAT_800cab14 + 0x8c) = 0;
  DAT_801fec18 = DAT_801fe9e0;
  (*DAT_801fe9e0)();
  DAT_801fec18 = DAT_801fe9e4;
  (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),0x200)
  ;
  DAT_1f80001c = 0x808080;
  DAT_1f8003cc = 0;
  DAT_1f8003ca = 0;
  DAT_1f8003c8 = 0;
  DAT_801fec18 = DAT_801fe9dc;
  (*DAT_801fe9dc)(&DAT_1f8003c8,DAT_800cab14 + 0xe4,1000,1000);
  DAT_801fec18 = DAT_801fea18;
  uVar1 = (*DAT_801fea18)();
  *(ushort *)(DAT_800cab14 + 0x88) = (ushort)(byte)(&DAT_80131fbc)[uVar1 & 0xf];
  *(undefined **)(DAT_800cab14 + 4) = PTR_DAT_80131fb0;
  if ((*(byte *)(DAT_800cab14 + 2) & 0x20) != 0) {
    *(undefined **)(DAT_800cab14 + 4) = PTR_DAT_80131fb8;
  }
  if (4 < (byte)DAT_800c8660) {
    *(undefined **)(DAT_800cab14 + 4) = PTR_DAT_80131fb8;
  }
  if ((*(byte *)(DAT_800cab14 + 2) & 0xf) < 2) {
    *(undefined **)(DAT_800cab14 + 0x174) = &DAT_800c52a4;
    if (DAT_800cab14 == *(int *)(DAT_800cab14 + 0x174)) {
      *(undefined **)(DAT_800cab14 + 0x174) = &DAT_800c5430;
    }
    if ((**(byte **)(DAT_800cab14 + 0x174) & 1) == 0) {
      *(undefined1 *)(DAT_800cab14 + 2) = 2;
    }
  }
  if ((*(byte *)(DAT_800cab14 + 2) & 0xf) == 0) {
    *(byte *)(DAT_800cab14 + 2) = *(byte *)(DAT_800cab14 + 2) | 2;
  }
  *(undefined2 *)(DAT_800cab14 + 0x16e) = 0;
  *(undefined2 *)(DAT_800cab14 + 0x170) = 0;
  *(undefined2 *)(DAT_800cab14 + 0x17c) = 0;
  *(undefined1 *)(DAT_800cab14 + 0x182) = 0;
  *(undefined1 *)(DAT_800cab14 + 0x188) = 0;
  *(undefined1 *)(DAT_800cab14 + 0x189) = 0;
  *(undefined1 *)(DAT_800cab14 + 0x186) = 0;
  *(undefined1 *)(DAT_800cab14 + 0xdd) = 2;
  *(undefined1 *)(DAT_800cab14 + 0x183) = 0;
  *(undefined1 *)(DAT_800cab14 + 0x184) = 0;
  if ((*(byte *)(DAT_800cab14 + 2) & 8) != 0) {
    *(undefined1 *)(DAT_800cab14 + 0x85) = 1;
    *(undefined1 *)(DAT_800cab14 + 0x86) = 0xb;
  }
  return;
}

// Hunter_Update @ 80113934
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [function] Per-frame entry for Hunter: runs the state table, then the shared SCA hit-test, room
   collision, enemy/player collision and switch-zone shadow tail. */

void Hunter_Update(void)

{
  byte bVar1;
  undefined1 uVar2;
  char cVar3;
  
  if ((*(char *)(DAT_800cab14 + 0x84) != '\0') && ((*(byte *)(DAT_800cab14 + 2) & 0x40) != 0)) {
    *(undefined1 *)(DAT_800cab14 + 0x84) = 8;
  }
  cVar3 = *(char *)(DAT_800cab14 + 0x183) + -1;
  *(char *)(DAT_800cab14 + 0x183) = cVar3;
  if (cVar3 < '\0') {
    *(undefined1 *)(DAT_800cab14 + 0x183) = 0;
    *(undefined1 *)(DAT_800cab14 + 0x184) = 0;
  }
  if (((DAT_800cab00 & 4) != 0) &&
     ((*(code *)(&Hunter_DispatchTable)[*(byte *)(DAT_800cab14 + 0x84)])(),
     *(char *)(DAT_800cab14 + 0x84) != '\x05')) {
    DAT_801fec18 = _UNK_801fe9e8;
    (*_UNK_801fe9e8)(DAT_800cab14);
    DAT_801fec18 = _UNK_801fe9ec;
    (*_UNK_801fe9ec)(&DAT_800c5124,DAT_800cab14);
    DAT_801fec18 = _UNK_801fe9f0;
    (*_UNK_801fe9f0)();
    DAT_801fec18 = DAT_801fe9f8;
    bVar1 = (*DAT_801fe9f8)(DAT_800cab14 + 0x34,*(undefined2 *)(*(int *)(DAT_800cab14 + 4) + 10));
    *(byte *)(DAT_800cab14 + 0x180) = *(byte *)(DAT_800cab14 + 0x180) | bVar1;
    *(undefined2 *)(DAT_800cab14 + 0x17e) = (undefined2)DAT_1f800018;
  }
  DAT_801fec18 = _UNK_801fe9fc;
  uVar2 = (*_UNK_801fe9fc)(DAT_800cab14 + 0x34,uRam800cab0c);
  *(undefined1 *)(DAT_800cab14 + 3) = uVar2;
  if (*(char *)(DAT_800cab14 + 3) != '\0') {
    DAT_801fec18 = _UNK_801fea00;
    (*_UNK_801fea00)(DAT_800cab14 + 0x34,DAT_800cab14 + 0xe4,0,(int)*(short *)(DAT_800cab14 + 0x74))
    ;
  }
  return;
}

// Hunter_StateRun @ 80113c6c
/* [function] State 1: per-frame AI driver. */

void Hunter_StateRun(void)

{
  if ((DAT_800cab14[2] & 0x80) == 0) {
    *DAT_800cab14 = *DAT_800cab14 & 0x1f;
    *DAT_800cab14 = *DAT_800cab14 | 0x40;
    DAT_801fec18 = DAT_801fea08;
    (*DAT_801fea08)(4000);
    DAT_1f800000 = DAT_800c515c - *(int *)(DAT_800cab14 + 0x38);
    if (DAT_1f800000 != 0) {
      *DAT_800cab14 = *DAT_800cab14 & 0x1f;
      if (DAT_1f800000 < 0) {
        *DAT_800cab14 = *DAT_800cab14 | 0x20;
      }
      else {
        *DAT_800cab14 = *DAT_800cab14 | 0x80;
      }
    }
    if (DAT_800cab14[0x189] != 0) {
      DAT_800cab14[0x189] = DAT_800cab14[0x189] - 1;
    }
    if (DAT_800cab14[0x85] == 0) {
      Hunter_Sub01();
    }
    Hunter_Sub00();
  }
  return;
}

// Hunter_BehaviorDispatch @ 80113e84
/* [function] State 2: action/behaviour layer. */

void Hunter_BehaviorDispatch(void)

{
  byte *pbVar1;
  uint uVar2;
  
  if (DAT_800cab14[0x85] == 0) {
    DAT_800cab14[0x184] = DAT_800cab14[0x184] + 1;
    if (DAT_800cab14[0x183] == 0) {
      DAT_800cab14[0x183] = 0x32;
    }
    pbVar1 = DAT_800cab14;
    pbVar1[0x84] = 2;
    pbVar1[0x85] = 1;
    pbVar1[0x86] = 0;
    pbVar1[0x87] = 0;
    DAT_800cab14[0x86] = (&DAT_80132023)[DAT_800cab14[0x8a] & 7];
    DAT_801fec18 = DAT_801fea1c;
    uVar2 = (*DAT_801fea1c)(&DAT_800c5158,0x400);
    DAT_800cab14[0x86] = DAT_800cab14[0x86] + ((byte)(uVar2 >> 10) & 1);
    if (*(short *)(DAT_800cab14 + 0x170) != 0) {
      DAT_1f80001c = (uint)DAT_800cab14[0x86];
      DAT_800cab14[0x86] = 4;
      if (-500 < *(int *)(DAT_800cab14 + 0x38)) {
        pbVar1 = DAT_800cab14;
        pbVar1[0x38] = 0;
        pbVar1[0x39] = 0;
        pbVar1[0x3a] = 0;
        pbVar1[0x3b] = 0;
        pbVar1 = DAT_800cab14;
        pbVar1[0x170] = 0;
        pbVar1[0x171] = 0;
        DAT_800cab14[0x86] = (byte)DAT_1f80001c;
      }
    }
    if ((*DAT_800cab14 & 0xe0) == 0x20) {
      DAT_800cab14[0x86] = 5;
    }
    if ((DAT_800cab14[2] & 8) != 0) {
      DAT_800cab14[0x86] = 8;
    }
  }
  (*(code *)(&Hunter_ActTable)[DAT_800cab14[0x86]])();
  return;
}

// Hunter_DeathDispatch @ 8011415c
/* [function] State 3: death dispatch. */

void Hunter_DeathDispatch(void)

{
  byte *pbVar1;
  uint uVar2;
  
  if (DAT_800cab14[0x85] == 0) {
    pbVar1 = DAT_800cab14;
    pbVar1[0x84] = 3;
    pbVar1[0x85] = 1;
    pbVar1[0x86] = 0;
    pbVar1[0x87] = 0;
    DAT_800cab14[0x86] = (&DAT_80132023)[DAT_800cab14[0x8a] & 7];
    if ((DAT_800cab14[0x8a] & 3) != 2) {
      DAT_801fec18 = DAT_801fea1c;
      uVar2 = (*DAT_801fea1c)(&DAT_800c5158,0x400);
      DAT_800cab14[0x86] = DAT_800cab14[0x86] + ((byte)(uVar2 >> 10) & 1);
    }
    if (*(short *)(DAT_800cab14 + 0x170) != 0) {
      DAT_1f80001c = (uint)DAT_800cab14[0x86];
      DAT_800cab14[0x86] = 4;
      if (-500 < *(int *)(DAT_800cab14 + 0x38)) {
        pbVar1 = DAT_800cab14;
        pbVar1[0x38] = 0;
        pbVar1[0x39] = 0;
        pbVar1[0x3a] = 0;
        pbVar1[0x3b] = 0;
        pbVar1 = DAT_800cab14;
        pbVar1[0x170] = 0;
        pbVar1[0x171] = 0;
        DAT_800cab14[0x86] = (byte)DAT_1f80001c;
      }
    }
    if ((*DAT_800cab14 & 0xe0) == 0x20) {
      DAT_800cab14[0x86] = 6;
    }
    DAT_801fec18 = DAT_801feb38;
    (*DAT_801feb38)(&DAT_800c86bc,DAT_800cab14[0x163]);
  }
  (*(code *)(&Hunter_DeathTable)[DAT_800cab14[0x86]])();
  return;
}

// Hunter_DeathFall @ 801143c8
/* [function] Death 0/1/3: common fall. */

void Hunter_DeathFall(void)

{
  *(undefined1 *)(DAT_800cab14 + 0xbd) = 0x11;
  *(undefined2 *)(DAT_800cab14 + 0xc2) = 0;
  Hunter_AnimStep();
  if ((*(char *)(DAT_800cab14 + 0xbe) == '2') || (*(char *)(DAT_800cab14 + 0xbe) == '$')) {
    DAT_801fec18 = DAT_801feb2c;
    (*DAT_801feb2c)(7,0);
  }
  if (*(char *)(DAT_800cab14 + 0xbe) == 'K') {
    DAT_801fec18 = DAT_801feb2c;
    (*DAT_801feb2c)(4,0);
  }
  if (*(char *)(DAT_800cab14 + 0x8c) == '\0') {
    if (*(byte *)(DAT_800cab14 + 0xbe) < 0x18) {
      Hunter_JointChainGroup(0);
    }
    else {
      Hunter_JointChainGroup(1);
    }
  }
  return;
}

// Hunter_DeathThrash @ 80114510
/* [function] Death 2: thrash. */

void Hunter_DeathThrash(void)

{
  *(undefined1 *)(DAT_800cab14 + 0xbd) = 7;
  *(undefined2 *)(DAT_800cab14 + 0xc2) = 0x46;
  if (*(byte *)(DAT_800cab14 + 0xbe) < 3) {
    *(undefined2 *)(DAT_800cab14 + 0xc2) = 0xfa;
  }
  Hunter_AnimStep();
  if ((*(char *)(DAT_800cab14 + 0xbe) == '\r') || (*(char *)(DAT_800cab14 + 0xbe) == '\x17')) {
    DAT_801fec18 = DAT_801feb2c;
    (*DAT_801feb2c)(4,0);
  }
  return;
}

// Hunter_DeathSettle @ 801145f0
/* [function] Death 5: settle. */

void Hunter_DeathSettle(void)

{
  *(undefined1 *)(DAT_800cab14 + 0xbd) = 0xf;
  *(undefined2 *)(DAT_800cab14 + 0xc2) = 0;
  Hunter_AnimStep();
  Hunter_JointChainGroup(0);
  return;
}

// Hunter_DeathCollapse @ 8011464c
/* [function] Death 6: collapse. */

void Hunter_DeathCollapse(void)

{
  *(undefined1 *)(DAT_800cab14 + 0xbd) = 6;
  *(undefined2 *)(DAT_800cab14 + 0xc2) = 0;
  Hunter_AnimStep();
  return;
}

// Hunter_StateRet @ 8011469c
/* [function] State 4: bare RET. */

void Hunter_StateRet(void)

{
  return;
}

// Hunter_Sub00 @ 801146bc
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [function] Leaf sub-handler called only from Hunter code (Hunter_StateRun); role not yet
   confirmed. */

void Hunter_Sub00(void)

{
  DAT_801fec18 = DAT_801fea28;
  DAT_1f80001c = (*DAT_801fea28)();
  if (*(short *)(DAT_800cab14 + 0x16e) == 0) {
    if (DAT_1f80001c >> 1 == 0) {
      *(ushort *)(DAT_800cab14 + 0x16e) = *(ushort *)(DAT_800cab14 + 0x16e) & 0xfffe;
      *(ushort *)(DAT_800cab14 + 0x16e) =
           *(ushort *)(DAT_800cab14 + 0x16e) | (ushort)DAT_1f80001c & 1;
    }
    if (*(short *)(DAT_800cab14 + 0x16e) != 0) {
                    /* Possible PsyQ macro: setPolyGT4() */
      *(undefined1 *)(DAT_800cab14 + 0x189) = 0x3c;
    }
  }
  DAT_801fec18 = DAT_801feb54;
  (*DAT_801feb54)(_DAT_800c5158,_DAT_800c5160,DAT_800cab14 + 0x166,DAT_800cab14 + 0x168);
  (*(code *)(&Hunter_BehaviorTable)[*(byte *)(DAT_800cab14 + 0x86)])();
  return;
}

// Hunter_Sub01 @ 80114890
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [function] Leaf sub-handler called only from Hunter code (Hunter_StateRun); role not yet
   confirmed. */

void Hunter_Sub01(void)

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
  if ((*(byte *)(DAT_800cab14 + 2) & 0x10) == 0) {
    (*(code *)(&Hunter_VariantTable)[*(byte *)(DAT_800cab14 + 2) & 0xf])();
  }
  else {
    Hunter_Sub02();
  }
  return;
}

// Hunter_Variant0AI @ 80114994
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [function] Variant 0: plain hunter. */

void Hunter_Variant0AI(void)

{
  byte *pbVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  if (DAT_800cab14[2] == 0) {
    DAT_800cab14[2] = 2;
  }
  else {
    iVar2 = *(int *)(DAT_800cab14 + 0x174);
    if (*(short *)(iVar2 + 0x88) < 0) {
      DAT_800cab14[2] = 2;
    }
    iVar3 = *(int *)(iVar2 + 0x34) - *(int *)(DAT_800cab14 + 0x34);
    if (iVar3 < 0) {
      iVar3 = -iVar3;
    }
    iVar4 = *(int *)(iVar2 + 0x3c) - *(int *)(DAT_800cab14 + 0x3c);
    if (iVar4 < 0) {
      iVar4 = -iVar4;
    }
    DAT_1f800004 = iVar3 + iVar4;
    DAT_1f800008 = (uint)DAT_800cab14[0x86];
    if (*(char *)(iVar2 + 0x8a) != '\0') {
      if (DAT_1f800008 != 2) {
        DAT_800cab14[0x87] = 0;
        DAT_800cab14[0x8c] = 7;
      }
      DAT_800cab14[0x86] = 2;
      DAT_800cab14[0x85] = 0;
    }
    if ((*(short *)(DAT_800cab14 + 0x16e) != 0) && (DAT_1f800000 < 4000)) {
      if (DAT_1f800008 != 2) {
        DAT_800cab14[0x87] = 0;
        DAT_800cab14[0x8c] = 7;
      }
      DAT_800cab14[0x86] = 2;
      DAT_800cab14[0x85] = 0;
    }
    if (((DAT_800c51ae & 0x80) != 0) && (DAT_1f800000 < 3000)) {
      DAT_800cab14[0x85] = 1;
      pbVar1 = DAT_800cab14;
      pbVar1[0x86] = 9;
      pbVar1[0x87] = 0;
    }
    if (DAT_800c51ae == 0) {
      DAT_801fec18 = DAT_801fea10;
      iVar3 = (*DAT_801fea10)(&DAT_800c5158);
      if ((iVar3 == 0) && (DAT_1f800000 < 3000)) {
        DAT_801fec18 = DAT_801fea1c;
        iVar3 = (*DAT_801fea1c)(&DAT_800c5158,0x80);
        if (iVar3 == 0) {
          DAT_800cab14[0x85] = 1;
          pbVar1 = DAT_800cab14;
          pbVar1[0x86] = 4;
          pbVar1[0x87] = 0;
        }
      }
      if ((*(short *)(DAT_800cab14 + 0x16e) != 0) && ((DAT_800cab14[2] & 0xf) != 7)) {
        if (DAT_1f800004 < DAT_1f800000) {
          DAT_801fec18 = DAT_801fea1c;
          iVar3 = (*DAT_801fea1c)(&DAT_800c5158,0x20);
          if ((iVar3 == 0) && (DAT_1f800004 < 4000)) {
            DAT_801fec18 = DAT_801fea1c;
            iVar3 = (*DAT_801fea1c)(iVar2 + 0x34,0x200);
            if ((iVar3 == 0) && (*(short *)(iVar2 + 0xc2) < 0x32)) {
              DAT_800cab14[0x85] = 1;
              pbVar1 = DAT_800cab14;
              pbVar1[0x86] = 6;
              pbVar1[0x87] = 0;
              *DAT_800cab14 = *DAT_800cab14 & 0x1f;
            }
          }
        }
        DAT_801fec18 = DAT_801fea1c;
        iVar2 = (*DAT_801fea1c)(iVar2 + 0x34,0x200);
        if (((iVar2 == 0) && (DAT_800cab14[0x180] != 0)) && (DAT_1f800004 < 3000)) {
          DAT_800cab14[0x85] = 1;
          pbVar1 = DAT_800cab14;
          pbVar1[0x86] = 6;
          pbVar1[0x87] = 0;
          *DAT_800cab14 = *DAT_800cab14 & 0x1f;
        }
      }
      iVar2 = _DAT_800c5158 - *(int *)(DAT_800cab14 + 0x34);
      if (iVar2 < 0) {
        iVar2 = -iVar2;
      }
      iVar3 = _DAT_800c5160 - *(int *)(DAT_800cab14 + 0x3c);
      if (iVar3 < 0) {
        iVar3 = -iVar3;
      }
      DAT_1f800000 = iVar2 + iVar3;
      if (DAT_1f800000 < 2000) {
        DAT_801fec18 = DAT_801fea1c;
        iVar2 = (*DAT_801fea1c)(&DAT_800c5158,0x100);
        if ((iVar2 == 0) && (DAT_800cab14[0x182] != 0)) {
          DAT_1f8003c8 = DAT_800c5158 - *(short *)(DAT_800cab14 + 0x34);
          DAT_1f8003ca = 0;
          DAT_1f8003cc = DAT_800c5160 - *(short *)(DAT_800cab14 + 0x3c);
          DAT_1f8003e0 = *DAT_801fec10;
          DAT_1f8003e4 = DAT_801fec10[1];
          DAT_1f8003e8 = DAT_801fec10[2];
          DAT_1f8003ec = DAT_801fec10[3];
          DAT_1f8003f0 = DAT_801fec10[4];
          DAT_1f8003f4 = DAT_801fec10[5];
          DAT_1f8003f8 = DAT_801fec10[6];
          DAT_1f8003fc = DAT_801fec10[7];
          DAT_1f800000 = (DAT_800c867a & 1) * 300 + -0x96;
          DAT_801fec18 = DAT_801feab8;
          (*DAT_801feab8)(DAT_1f800000,&DAT_1f8003e0);
          DAT_801fec18 = DAT_801feabc;
          (*DAT_801feabc)(&DAT_1f8003e0,&DAT_1f8003c8,&DAT_1f8003c8);
          *(short *)(DAT_800cab14 + 0x17c) = (short)((DAT_1f800000 + 0x96) / 100) + 6;
          *(short *)(DAT_800cab14 + 0x178) = *(short *)(DAT_800cab14 + 0x34) + DAT_1f8003c8;
          *(short *)(DAT_800cab14 + 0x17a) = *(short *)(DAT_800cab14 + 0x3c) + DAT_1f8003cc;
          DAT_801fec18 = DAT_801fea20;
          (*DAT_801fea20)(0);
          *(short *)(DAT_800cab14 + 0x74) =
               *(short *)(DAT_800cab14 + 0x74) + 0x20 +
               (*(short *)(DAT_800cab14 + 0x17c) + -6) * -0x14;
          DAT_800cab14[0x85] = 1;
          pbVar1 = DAT_800cab14;
          pbVar1[0x86] = 5;
          pbVar1[0x87] = 0;
        }
      }
    }
  }
  return;
}

// Hunter_Variant1AI @ 80115274
/* [function] Variant 1: pack follower. */

void Hunter_Variant1AI(void)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(*(int *)(DAT_800cab14 + 0x174) + 0x34) - *(int *)(DAT_800cab14 + 0x34);
  if (iVar1 < 0) {
    iVar1 = -iVar1;
  }
  iVar2 = *(int *)(*(int *)(DAT_800cab14 + 0x174) + 0x3c) - *(int *)(DAT_800cab14 + 0x3c);
  if (iVar2 < 0) {
    iVar2 = -iVar2;
  }
  DAT_1f800004 = iVar1 + iVar2;
  if (*(char *)(DAT_800cab14 + 0x86) != '\b') {
    *(undefined1 *)(DAT_800cab14 + 0x87) = 0;
    *(undefined1 *)(DAT_800cab14 + 0x8c) = 7;
  }
  *(undefined1 *)(DAT_800cab14 + 0x86) = 8;
  *(undefined1 *)(DAT_800cab14 + 0x85) = 0;
  return;
}

// Hunter_Variant7AI @ 8011536c
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [function] Variant 7: same as variant 2. */

void Hunter_Variant7AI(void)

{
  byte *pbVar1;
  ushort uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  
  uVar2 = DAT_800c51ac;
  iVar4 = _DAT_800c5158 - *(int *)(DAT_800cab14 + 0x34);
  if (iVar4 < 0) {
    iVar4 = -iVar4;
  }
  iVar5 = _DAT_800c5160 - *(int *)(DAT_800cab14 + 0x3c);
  if (iVar5 < 0) {
    iVar5 = -iVar5;
  }
  DAT_1f800000 = iVar4 + iVar5;
  DAT_1f800008 = (uint)DAT_800cab14[0x86];
  DAT_800cab14[0x182] = 0;
  if ((uVar2 < (byte)(&DAT_80131ffc)[DAT_800c5125 & 1]) && (0 < (short)DAT_800c51ac)) {
    DAT_800cab14[0x188] = 0;
    if (*(short *)(DAT_800cab14 + 0x88) < 0x28) {
      DAT_801fec18 = DAT_801fea18;
      uVar3 = (*DAT_801fea18)();
      DAT_800cab14[0x182] = (&DAT_80131fdc)[uVar3 & 0xf];
    }
    if (*(short *)(DAT_800cab14 + 0x88) < 0x4f) {
      DAT_801fec18 = DAT_801fea18;
      uVar3 = (*DAT_801fea18)();
      DAT_800cab14[0x182] = (&DAT_80131fcc)[uVar3 & 0xf];
    }
    if ((0xf < (short)DAT_800c51ac) && ((DAT_1f800000 < 0x157c || (DAT_800c51ae != 0)))) {
      DAT_800cab14[0x182] = 0;
    }
  }
  if (DAT_800cab14[0x189] != 0) {
    DAT_800cab14[0x182] = 0;
  }
  DAT_801fec18 = DAT_801fea1c;
  iVar4 = (*DAT_801fea1c)(&DAT_800c5158,0x2c8);
  if (((iVar4 == 0) && (DAT_1f800000 < 0x1900)) && (DAT_800cab14[0x182] != 0)) {
    DAT_1f8003c8 = DAT_800c5158 - *(short *)(DAT_800cab14 + 0x34);
    DAT_1f8003ca = 0;
    DAT_1f8003cc = DAT_800c5160 - *(short *)(DAT_800cab14 + 0x3c);
    DAT_1f8003e0 = *DAT_801fec10;
    DAT_1f8003e4 = DAT_801fec10[1];
    DAT_1f8003e8 = DAT_801fec10[2];
    DAT_1f8003ec = DAT_801fec10[3];
    DAT_1f8003f0 = DAT_801fec10[4];
    DAT_1f8003f4 = DAT_801fec10[5];
    DAT_1f8003f8 = DAT_801fec10[6];
    DAT_1f8003fc = DAT_801fec10[7];
    DAT_1f800000 = -0x96;
    DAT_801fec18 = DAT_801fea18;
    uVar3 = (*DAT_801fea18)();
    DAT_1f800000 = DAT_1f800000 + (uVar3 & 1) * 300;
    DAT_801fec18 = DAT_801feab8;
    (*DAT_801feab8)(DAT_1f800000,&DAT_1f8003e0);
    DAT_801fec18 = DAT_801feabc;
    (*DAT_801feabc)(&DAT_1f8003e0,&DAT_1f8003c8,&DAT_1f8003c8);
    *(short *)(DAT_800cab14 + 0x17c) = (short)((DAT_1f800000 + 0x96) / 100) + 6;
    *(short *)(DAT_800cab14 + 0x178) = *(short *)(DAT_800cab14 + 0x34) + DAT_1f8003c8;
    *(short *)(DAT_800cab14 + 0x17a) = *(short *)(DAT_800cab14 + 0x3c) + DAT_1f8003cc;
    DAT_801fec18 = DAT_801fea20;
    (*DAT_801fea20)(0);
    *(short *)(DAT_800cab14 + 0x74) =
         *(short *)(DAT_800cab14 + 0x74) + 0x20 + (*(short *)(DAT_800cab14 + 0x17c) + -6) * -0x14;
    DAT_800cab14[0x85] = 1;
    pbVar1 = DAT_800cab14;
    pbVar1[0x86] = 5;
    pbVar1[0x87] = 0;
  }
  else {
    if ((*(short *)(DAT_800cab14 + 0x16e) != 0) && (DAT_1f800000 < 6000)) {
      if (DAT_1f800008 != 2) {
        DAT_800cab14[0x87] = 0;
        DAT_800cab14[0x8c] = 7;
      }
      DAT_800cab14[0x86] = 2;
      DAT_800cab14[0x85] = 0;
    }
    if (((DAT_800c51ae & 0x80) != 0) && (DAT_1f800000 < 3000)) {
      DAT_800cab14[0x85] = 1;
      pbVar1 = DAT_800cab14;
      pbVar1[0x86] = 9;
      pbVar1[0x87] = 0;
    }
    if (DAT_800c51ae == 0) {
      DAT_801fec18 = DAT_801fea10;
      iVar4 = (*DAT_801fea10)(&DAT_800c5158);
      if ((iVar4 == 0) && (DAT_1f800000 < 3000)) {
        DAT_801fec18 = DAT_801fea1c;
        iVar4 = (*DAT_801fea1c)(&DAT_800c5158,0x80);
        if (iVar4 == 0) {
          DAT_800cab14[0x85] = 1;
          pbVar1 = DAT_800cab14;
          pbVar1[0x86] = 4;
          pbVar1[0x87] = 0;
          return;
        }
      }
      if (((*(short *)(DAT_800cab14 + 0x16e) != 0) && ((DAT_800cab14[2] & 0xf) != 7)) &&
         (0x1900 < DAT_1f800000)) {
        DAT_801fec18 = DAT_801fea1c;
        iVar4 = (*DAT_801fea1c)(&DAT_800c5158,0x20);
        if ((iVar4 == 0) &&
           ((DAT_800c51a8._2_1_ == '\x12' ||
            ((DAT_800c51a8._2_1_ == '\x13' && ((DAT_800c867a & 1) != 0)))))) {
          DAT_801fec18 = DAT_801fea2c;
          iVar4 = (*DAT_801fea2c)(&DAT_800c5124);
          if (iVar4 == 0) {
            DAT_800cab14[0x85] = 1;
            pbVar1 = DAT_800cab14;
            pbVar1[0x86] = 6;
            pbVar1[0x87] = 0;
            *DAT_800cab14 = *DAT_800cab14 & 0x1f;
          }
        }
      }
    }
  }
  return;
}

// Hunter_Variant4AI @ 80115c18
/* [function] Variant 4/5/6: shared variant AI. */

void Hunter_Variant4AI(void)

{
  byte *pbVar1;
  
  *DAT_800cab14 = *DAT_800cab14 & 0x1f;
  if (DAT_1f800000 < 4000) {
    DAT_800cab14[0x85] = 1;
    pbVar1 = DAT_800cab14;
    pbVar1[0x86] = 8;
    pbVar1[0x87] = 0;
    DAT_800cab14[2] = DAT_800cab14[2] - 4;
  }
  return;
}

// Hunter_Sub02 @ 80115cc4
/* [function] Leaf sub-handler called only from Hunter code (FUN_80114890); role not yet confirmed.
    */

void Hunter_Sub02(void)

{
  if ((*(short *)(DAT_800cab14 + 0x16e) != 0) && (DAT_1f800000 < 9000)) {
    *(byte *)(DAT_800cab14 + 2) = *(byte *)(DAT_800cab14 + 2) & 0xef;
  }
  if (DAT_1f800000 < 4000) {
    *(byte *)(DAT_800cab14 + 2) = *(byte *)(DAT_800cab14 + 2) & 0xef;
  }
  return;
}

// Hunter_BehaviorIdleDispatch @ 80115d80
/* [function] Behaviour 0: idle stand vs walk by variant. */

void Hunter_BehaviorIdleDispatch(void)

{
  (*(code *)(&Hunter_IdleVariantTable)[*(byte *)(DAT_800cab14 + 2) & 0xf])();
  return;
}

// Hunter_IdleStand @ 80115df4
/* [function] Idle variant 0/2/7: stand. */

void Hunter_IdleStand(void)

{
  short sVar1;
  
  if (*(char *)(DAT_800cab14 + 0x87) == '\0') {
    *(undefined1 *)(DAT_800cab14 + 0x87) = 1;
    *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbd) = 0x15;
    *(undefined2 *)(DAT_800cab14 + 0xc4) = 0x1e;
    *(undefined1 *)(DAT_800cab14 + 0x8c) = 7;
    *(undefined2 *)(DAT_800cab14 + 0x17c) = 0;
    *(undefined2 *)(DAT_800cab14 + 0xc2) = 0;
  }
  DAT_801fec18 = DAT_801fe9e4;
  (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),0x200)
  ;
  sVar1 = *(short *)(DAT_800cab14 + 0xc4);
  *(short *)(DAT_800cab14 + 0xc4) = sVar1 + -1;
  if (sVar1 == 0) {
    if ((*(byte *)(DAT_800cab14 + 2) & 0x10) == 0) {
      *(undefined1 *)(DAT_800cab14 + 0x85) = 0;
      *(undefined2 *)(DAT_800cab14 + 0x86) = 1;
    }
    else {
      *(undefined2 *)(DAT_800cab14 + 0xc4) = 200;
    }
  }
  return;
}

// Hunter_IdleWalk @ 80115f8c
/* [function] Idle variant 1/4/5/6: walk. */

void Hunter_IdleWalk(void)

{
  if (*(char *)(DAT_800cab14 + 0x87) == '\0') {
    *(undefined1 *)(DAT_800cab14 + 0x87) = 1;
    *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbd) = 1;
    *(undefined1 *)(DAT_800cab14 + 0x8c) = 7;
    *(undefined2 *)(DAT_800cab14 + 0xc2) = 0;
    *(undefined2 *)(DAT_800cab14 + 0x17c) = 0;
  }
  DAT_801fec18 = DAT_801fe9e4;
  (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),0x200)
  ;
  return;
}

// Hunter_BehaviorChase @ 80116080
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [function] Behaviour 1: chase with wander steering. */

void Hunter_BehaviorChase(void)

{
  int iVar1;
  int iVar2;
  
  *(undefined1 *)(DAT_800cab14 + 0xbd) = 0x10;
  *(undefined2 *)(DAT_800cab14 + 0xc2) = 0x28;
  DAT_1f8003d0 = _DAT_800c5158;
  DAT_1f8003d4 = DAT_800c515c;
  DAT_1f8003d8 = _DAT_800c5160;
  DAT_1f8003dc = DAT_800c5164;
  DAT_1f80001c = 6;
  DAT_801fec18 = DAT_801feb70;
  (*DAT_801feb70)(*(undefined2 *)(DAT_800cab14 + 0x17e),DAT_800cab14 + 0x180,DAT_800cab14 + 0x186,
                  0x18,0x3c);
  if (*(char *)(DAT_800cab14 + 0x87) == '\0') {
    *(undefined1 *)(DAT_800cab14 + 0x87) = 1;
    *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
    *(undefined1 *)(DAT_800cab14 + 0x8c) = 3;
    *(undefined2 *)(DAT_800cab14 + 0x17c) = 0;
  }
  if (*(char *)(DAT_800cab14 + 0xbe) == '\x01') {
    DAT_801fec18 = DAT_801feb2c;
    (*DAT_801feb2c)(0,0);
  }
  if (*(char *)(DAT_800cab14 + 0xbe) == ' ') {
    DAT_801fec18 = DAT_801feb2c;
    (*DAT_801feb2c)(0,0);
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
  if (DAT_1f800000 < 2000) {
    DAT_801fec18 = DAT_801fea24;
    (*DAT_801fea24)(&DAT_800c5158,0x18);
  }
  DAT_801fec18 = DAT_801fe9e4;
  (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),0x400)
  ;
  DAT_801fec18 = DAT_801fea20;
  (*DAT_801fea20)(0);
  return;
}

// Hunter_BehaviorNop @ 8011633c
/* [function] Behaviour 3: bare RET. */

void Hunter_BehaviorNop(void)

{
  return;
}

// Hunter_BehaviorAttack @ 8011635c
/* [function] Behaviour 4: swipe driver. */

void Hunter_BehaviorAttack(void)

{
  (*(code *)(&Hunter_AttackSubTable)[*(byte *)(DAT_800cab14 + 0x87)])();
  Hunter_JointChainGroup(1);
  return;
}

// Hunter_AtkStart @ 801163d4
/* [function] Swipe 0: wind-up pose. */

void Hunter_AtkStart(void)

{
  *(undefined1 *)(DAT_800cab14 + 0x87) = 1;
  *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
  *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
  *(undefined1 *)(DAT_800cab14 + 0x8c) = 7;
  *(undefined2 *)(DAT_800cab14 + 0xc2) = 0;
  *(undefined1 *)(DAT_800cab14 + 0xbd) = 5;
  return;
}

// Hunter_AtkSwing @ 80116454
/* [function] Swipe 1: claw swing + reach test. */

void Hunter_AtkSwing(void)

{
  int iVar1;
  
  DAT_801fec18 = DAT_801fe9e4;
  iVar1 = (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),
                          *(undefined4 *)(DAT_800cab14 + 0x94),0x200);
  if (iVar1 == 0) {
    if (((*(byte *)(DAT_800cab14 + 2) & 0x40) == 0) &&
       ((byte)(*(char *)(DAT_800cab14 + 0xbe) - 4U) < 8)) {
      DAT_1f8003d0 = *(undefined4 *)(DAT_801fec10 + 0x14);
      DAT_1f8003d4 = *(undefined4 *)(DAT_801fec10 + 0x18);
      DAT_1f8003d8 = *(undefined4 *)(DAT_801fec10 + 0x1c);
      DAT_1f8003dc = *(undefined4 *)(DAT_801fec10 + 0x20);
      DAT_801fec18 = DAT_801feaf4;
      DAT_1f800004 = (*DAT_801feaf4)(*(int *)(DAT_800cab14 + 0x98) + 0x4a0,&DAT_1f8003d0,800,
                                     &DAT_800c5158);
      if ((DAT_1f800004 != 0) && (DAT_800c51ae == '\0')) {
        DAT_801fec18 = DAT_801feb2c;
        (*DAT_801feb2c)(5,0);
        DAT_800c51ae = '\x01';
        DAT_800c51a8 = 0x640002;
        DAT_801fec18 = DAT_801febbc;
        (*DAT_801febbc)(7,0);
        DAT_801fec18 = DAT_801febc0;
        (*DAT_801febc0)(3,0xfa,4);
        *(undefined1 *)(DAT_800cab14 + 0x87) = 2;
        DAT_800c51ac = DAT_800c51ac + -0xd;
      }
    }
  }
  else {
    *(char *)(DAT_800cab14 + 0x87) = *(char *)(DAT_800cab14 + 0x87) + '\x01';
    if ((*(byte *)(DAT_800cab14 + 2) & 0x40) == 0) {
      *(undefined4 *)(DAT_800cab14 + 0x84) = 0x10001;
    }
  }
  return;
}

// Hunter_AtkLunge @ 80116704
/* [function] Swipe 2: follow-up lunge. */

void Hunter_AtkLunge(void)

{
  int iVar1;
  
  *(undefined2 *)(DAT_800cab14 + 0xc2) = 200;
  DAT_801fec18 = DAT_801fea20;
  (*DAT_801fea20)(0x52c);
  *(undefined1 *)(DAT_800cab14 + 0x87) = 3;
  *(undefined2 *)(DAT_800cab14 + 0xc4) = 4;
  iVar1 = *(int *)(DAT_800cab14 + 0x98);
  DAT_1f8003d4 = *(undefined4 *)(DAT_801fec10 + 0x18);
  DAT_1f8003d8 = *(undefined4 *)(DAT_801fec10 + 0x1c);
  DAT_1f8003dc = *(undefined4 *)(DAT_801fec10 + 0x20);
  DAT_1f8003d0 = 200;
  DAT_801fec18 = DAT_801fea3c;
  (*DAT_801fea3c)(0,0,0,iVar1 + 0x4a0,&DAT_1f8003d0,0);
  DAT_801fec18 = DAT_801feac0;
  (*DAT_801feac0)(iVar1 + 0x45c,0x30,0x80820,0x606060);
  return;
}

// Hunter_AtkRecover @ 8011685c
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [function] Swipe 3: drag the player during recovery. */

void Hunter_AtkRecover(void)

{
  char cVar1;
  
  DAT_801fec18 = DAT_801fe9e4;
  cVar1 = (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),
                          *(undefined4 *)(DAT_800cab14 + 0x94),0x200);
  *(char *)(DAT_800cab14 + 0x87) = *(char *)(DAT_800cab14 + 0x87) + cVar1;
  if (*(short *)(DAT_800cab14 + 0xc4) != 0) {
    *(short *)(DAT_800cab14 + 0xc4) = *(short *)(DAT_800cab14 + 0xc4) + -1;
    _DAT_800c5158 = _DAT_800c5158 + *(short *)(DAT_800cab14 + 0x78);
    _DAT_800c5160 = _DAT_800c5160 + *(short *)(DAT_800cab14 + 0x7c);
  }
  return;
}

// Hunter_AtkFinish @ 80116980
/* [function] Swipe 4: re-roll the next action. */

void Hunter_AtkFinish(void)

{
  uint uVar1;
  
  *(undefined2 *)(DAT_800cab14 + 0x84) = 1;
  DAT_801fec18 = DAT_801fea18;
  uVar1 = (*DAT_801fea18)();
  DAT_1f80001c = (uint)((uVar1 & 3) == 0);
  if (((*(byte *)(DAT_800cab14 + 2) & 0xf) == 0) &&
     ((*(ushort *)(*(int *)(DAT_800cab14 + 0x174) + 0x88) & 0x80) == 0)) {
    DAT_801fec18 = DAT_801fea18;
    uVar1 = (*DAT_801fea18)();
    DAT_1f80001c = uVar1 & 1;
  }
  if ((*(byte *)(DAT_800cab14 + 2) & 0xf) == 7) {
    DAT_1f80001c = 0;
  }
  *(undefined1 *)(DAT_800cab14 + 0x85) = (undefined1)DAT_1f80001c;
  *(char *)(DAT_800cab14 + 0x86) = (char)DAT_1f80001c * '\x05' + '\x01';
  *(undefined1 *)(DAT_800cab14 + 0x87) = 0;
  return;
}

// Hunter_BehaviorPounce @ 80116b00
/* [function] Behaviour 5: aimed leap. */

void Hunter_BehaviorPounce(void)

{
  short sVar1;
  
  *(undefined1 *)(DAT_800cab14 + 0x182) = 0;
  (*(code *)(&Hunter_PounceSubTable)[*(byte *)(DAT_800cab14 + 0x87)])();
  if (*(byte *)(DAT_800cab14 + 0xbe) < 0x17) {
    DAT_1f8003d0 = (int)*(short *)(DAT_800cab14 + 0x178);
    DAT_1f8003d8 = (int)*(short *)(DAT_800cab14 + 0x17a);
    DAT_1f8003d4 = 0;
    DAT_801fec18 = DAT_801fea1c;
    sVar1 = (*DAT_801fea1c)(&DAT_1f8003d0,0x18);
    *(short *)(DAT_800cab14 + 0x74) = *(short *)(DAT_800cab14 + 0x74) + sVar1;
    DAT_801fec18 = DAT_801fea20;
    (*DAT_801fea20)(0);
  }
  else if (*(byte *)(DAT_800cab14 + 0xbe) < 0x1f) {
    *(undefined2 *)(DAT_800cab14 + 0xc2) = 0x32;
    DAT_801fec18 = DAT_801fea20;
    (*DAT_801fea20)(0x800);
  }
  return;
}

// Hunter_PounceStart @ 80116cb0
/* [function] Pounce 0: crouch, pick the animation. */

void Hunter_PounceStart(void)

{
  *(undefined1 *)(DAT_800cab14 + 0x87) = 1;
  *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
  *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
  *(undefined1 *)(DAT_800cab14 + 0x8c) = 7;
  *(undefined2 *)(DAT_800cab14 + 0xc2) = 300;
  *(char *)(DAT_800cab14 + 0xbd) = '\x12' - *(char *)(DAT_800cab14 + 0x17c);
  if ((*(byte *)(DAT_800cab14 + 2) & 0x40) != 0) {
    *(undefined1 *)(DAT_800cab14 + 0xbd) = 0xc;
  }
  DAT_801fec18 = DAT_801feb2c;
  (*DAT_801feb2c)(2,0);
  return;
}

// Hunter_PounceBite @ 80116da8
/* [function] Pounce 1: airborne bite reach test. */

void Hunter_PounceBite(void)

{
  char cVar1;
  int iVar2;
  
  if (((((*(byte *)(DAT_800cab14 + 2) & 0x40) == 0) && (0 < DAT_800c51ac)) &&
      ((byte)(*(char *)(DAT_800cab14 + 0xbe) - 7U) < 8)) &&
     ((*(byte *)(DAT_800c51bc + 0x7c) & 0x40) == 0)) {
    DAT_1f8003d0 = *(undefined4 *)(DAT_801fec10 + 0x14);
    DAT_1f8003d4 = *(undefined4 *)(DAT_801fec10 + 0x18);
    DAT_1f8003d8 = *(undefined4 *)(DAT_801fec10 + 0x1c);
    DAT_1f8003dc = *(undefined4 *)(DAT_801fec10 + 0x20);
    DAT_801fec18 = DAT_801feaf4;
    DAT_1f800004 = (*DAT_801feaf4)(*(int *)(DAT_800cab14 + 0x98) +
                                   (uint)*(ushort *)(DAT_800cab14 + 0x17c) * 0x7c + 0x44,
                                   &DAT_1f8003d0,700,&DAT_800c5158);
    if (DAT_1f800004 != 0) {
      DAT_800c51ae = 1;
      DAT_800c51a8 = 0x607;
      *(undefined1 *)(DAT_800cab14 + 0x87) = 3;
      *(undefined2 *)(DAT_800cab14 + 0xc4) = 4;
      iVar2 = *(int *)(DAT_800cab14 + 0x98) + (uint)*(ushort *)(DAT_800cab14 + 0x17c) * 0x7c;
      DAT_1f8003d4 = *(undefined4 *)(DAT_801fec10 + 0x18);
      DAT_1f8003d8 = *(undefined4 *)(DAT_801fec10 + 0x1c);
      DAT_1f8003dc = *(undefined4 *)(DAT_801fec10 + 0x20);
      DAT_1f8003d0 = 200;
      DAT_801fec18 = DAT_801fea3c;
      (*DAT_801fea3c)(0,3,0,iVar2 + 0x44,&DAT_1f8003d0,0);
      DAT_801fec18 = DAT_801feac0;
      (*DAT_801feac0)(iVar2,0x30,0x80820,0x606060);
      DAT_801fec18 = DAT_801feb2c;
      (*DAT_801feb2c)(5,0);
      DAT_801fec18 = DAT_801febbc;
      (*DAT_801febbc)(8,0);
      return;
    }
  }
  DAT_801fec18 = DAT_801fe9e4;
  cVar1 = (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),
                          *(undefined4 *)(DAT_800cab14 + 0x94),0x200);
  *(char *)(DAT_800cab14 + 0x87) = *(char *)(DAT_800cab14 + 0x87) + cVar1;
  return;
}

// Hunter_PounceEnd @ 80117148
/* [function] Pounce 2: land, release the action layer. */

void Hunter_PounceEnd(void)

{
  *(undefined4 *)(DAT_800cab14 + 0x84) = 0x10001;
  *(undefined2 *)(DAT_800cab14 + 0x17c) = 0;
  return;
}

// Hunter_PounceTrack @ 801171a0
/* [function] Pounce 3: drag the grabbed player. */

void Hunter_PounceTrack(void)

{
  char cVar1;
  
  DAT_801fec18 = DAT_801fe9e4;
  cVar1 = (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),
                          *(undefined4 *)(DAT_800cab14 + 0x94),0x400);
  *(char *)(DAT_800cab14 + 0x87) = *(char *)(DAT_800cab14 + 0x87) + cVar1;
  *(byte *)(DAT_800c51bc + 0x7c) = *(byte *)(DAT_800c51bc + 0x7c) & 0xfe;
  Hunter_JointChainA(*(undefined1 *)(DAT_800cab14 + 0x17c));
  return;
}

// Hunter_PounceToHold @ 80117290
/* [function] Pounce 4: hand over to the hold behaviour. */

void Hunter_PounceToHold(void)

{
  *(undefined2 *)(DAT_800cab14 + 0x86) = 7;
  return;
}

// Hunter_BehaviorDodge @ 801172cc
/* [function] Behaviour 6: dodge/swipe chain. */

void Hunter_BehaviorDodge(void)

{
  (*(code *)(&Hunter_DodgeSubTable)[*(byte *)(DAT_800cab14 + 0x87)])();
  DAT_801fec18 = DAT_801fea20;
  (*DAT_801fea20)(0);
  return;
}

// Hunter_DodgeStart @ 80117354
/* [function] Dodge 0: hop back, animation 0x13. */

void Hunter_DodgeStart(void)

{
  *(undefined1 *)(DAT_800cab14 + 0x87) = 1;
  *(undefined1 *)(DAT_800cab14 + 0x85) = 1;
  *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
  *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
  *(undefined1 *)(DAT_800cab14 + 0xbc) = 0;
  *(undefined1 *)(DAT_800cab14 + 0x8c) = 7;
  *(undefined2 *)(DAT_800cab14 + 0xc2) = 0x5a;
  *(undefined1 *)(DAT_800cab14 + 0xbd) = 0x13;
  *(undefined2 *)(DAT_800cab14 + 0x170) = 1;
  *(undefined2 *)(DAT_800cab14 + 0x17c) = 0;
  if ((*(byte *)(DAT_800cab14 + 2) & 0x40) != 0) {
    *(undefined2 *)(DAT_800cab14 + 0xc2) = 0x3c;
  }
  return;
}

// Hunter_DodgeHop @ 8011745c
/* [function] Dodge 1: retreat hop. */

void Hunter_DodgeHop(void)

{
  byte *pbVar1;
  
  *DAT_800cab14 = *DAT_800cab14 & 0x1f;
  DAT_801fec18 = DAT_801fe9e4;
  (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),0x200)
  ;
  if ((DAT_800cab14[0xbe] & 4) != 0) {
    DAT_800cab14[0x87] = 2;
    pbVar1 = DAT_800cab14;
    pbVar1[0xc2] = 0x82;
    pbVar1[0xc3] = 0;
    DAT_801fec18 = DAT_801feb2c;
    (*DAT_801feb2c)(2,0);
  }
  return;
}

// Hunter_DodgeSwipe @ 80117544
/* [function] Dodge 2: counter-swipe, ballistic arc. */

void Hunter_DodgeSwipe(void)

{
  byte *pbVar1;
  int iVar2;
  
  *DAT_800cab14 = *DAT_800cab14 & 0x1f;
  if (8 < DAT_800cab14[0xbe]) {
    *DAT_800cab14 = *DAT_800cab14 | 0x80;
  }
  if ((DAT_800cab14[2] & 0x40) == 0) {
    DAT_1f80001c = 2;
    do {
      if (((short)(ushort)(byte)(DAT_800cab14[0xbe] - (&UNK_80132124)[DAT_1f80001c * 10]) <
           *(short *)(&UNK_80132126 + DAT_1f80001c * 10)) && (DAT_800c51ae == '\0')) {
        iVar2 = *(int *)(DAT_800cab14 + 0x98) + *(short *)(&UNK_80132128 + DAT_1f80001c * 10) * 0x7c
        ;
        DAT_1f8003d4 = *(undefined4 *)(DAT_801fec10 + 0x18);
        DAT_1f8003d8 = *(undefined4 *)(DAT_801fec10 + 0x1c);
        DAT_1f8003dc = *(undefined4 *)(DAT_801fec10 + 0x20);
        DAT_1f8003d0 = (int)*(short *)(&UNK_8013212a + DAT_1f80001c * 10);
        DAT_801fec18 = DAT_801feaf4;
        DAT_1f800004 = (*DAT_801feaf4)(iVar2 + 0x44,&DAT_1f8003d0,
                                       (int)*(short *)(&UNK_8013212c + DAT_1f80001c * 10),
                                       &DAT_800c5158);
        if ((DAT_1f800004 != 0) && (DAT_800c51ae == '\0')) {
          DAT_801fec18 = DAT_801fea2c;
          DAT_1f800008 = (*DAT_801fea2c)(&DAT_800c5124);
          DAT_800c51ae = (char)DAT_1f800008 + '\x02';
          DAT_800c51a8._2_1_ = (char)DAT_1f800008 + 'f';
          DAT_1f8003d4 = *(undefined4 *)(DAT_801fec10 + 0x18);
          DAT_1f8003d8 = *(undefined4 *)(DAT_801fec10 + 0x1c);
          DAT_1f8003dc = *(undefined4 *)(DAT_801fec10 + 0x20);
          DAT_1f8003d0 = 100;
          DAT_801fec18 = DAT_801fea3c;
          (*DAT_801fea3c)(0,0,0,iVar2 + 0x44,&DAT_1f8003d0,0);
          DAT_800cab14[0x87] = 4;
          DAT_801fec18 = DAT_801feac0;
          (*DAT_801feac0)(iVar2,0x30,0x80820,0x606060);
          DAT_801fec18 = DAT_801feb2c;
          (*DAT_801feb2c)(3,0);
          DAT_800c51ac = DAT_800c51ac + -0x14;
          DAT_801fec18 = DAT_801febbc;
          (*DAT_801febbc)(7,0);
          DAT_801fec18 = DAT_801febc0;
          (*DAT_801febc0)(3,0xfa,4);
          return;
        }
      }
      DAT_1f80001c = DAT_1f80001c + -1;
    } while (DAT_1f80001c != -1);
  }
  DAT_801fec18 = DAT_801fe9e4;
  (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),0x400)
  ;
  DAT_801fec18 = DAT_801feaf8;
  iVar2 = (*DAT_801feaf8)((int)*(short *)(DAT_800cab14 + 0xc2),0x244,0xffffffce,0);
  if (iVar2 != 0) {
    DAT_800cab14[0x87] = 3;
    pbVar1 = DAT_800cab14;
    pbVar1[0xc2] = 0x5a;
    pbVar1[0xc3] = 0;
    pbVar1 = DAT_800cab14;
    pbVar1[0x170] = 0;
    pbVar1[0x171] = 0;
    *DAT_800cab14 = *DAT_800cab14 & 0x1f;
  }
  return;
}

// Hunter_DodgeEnd @ 80117ab4
/* [function] Dodge 3: release back to the chase. */

void Hunter_DodgeEnd(void)

{
  int iVar1;
  
  DAT_801fec18 = DAT_801fe9e4;
  iVar1 = (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),
                          *(undefined4 *)(DAT_800cab14 + 0x94),0x400);
  if (iVar1 != 0) {
    *(undefined1 *)(DAT_800cab14 + 0x85) = 0;
    *(undefined2 *)(DAT_800cab14 + 0x86) = 2;
  }
  return;
}

// Hunter_DodgeLand @ 80117b50
/* [function] Dodge 4: swiping land. */

void Hunter_DodgeLand(void)

{
  byte *pbVar1;
  int iVar2;
  
  DAT_801fec18 = DAT_801fe9e4;
  (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),0x400)
  ;
  *DAT_800cab14 = *DAT_800cab14 & 0x1f;
  if (8 < DAT_800cab14[0xbe]) {
    *DAT_800cab14 = *DAT_800cab14 | 0xc0;
  }
  DAT_801fec18 = DAT_801feaf8;
  iVar2 = (*DAT_801feaf8)((int)*(short *)(DAT_800cab14 + 0xc2),0x244,0xffffffce,0);
  if (iVar2 != 0) {
    DAT_800cab14[0x85] = 0;
    pbVar1 = DAT_800cab14;
    pbVar1[0x86] = 2;
    pbVar1[0x87] = 0;
    pbVar1 = DAT_800cab14;
    pbVar1[0x170] = 0;
    pbVar1[0x171] = 0;
    *DAT_800cab14 = *DAT_800cab14 & 0x1f;
  }
  return;
}

// Hunter_BehaviorGrabHold @ 80117ccc
/* [function] Behaviour 7: hold-the-player sub-states. */

void Hunter_BehaviorGrabHold(void)

{
  char cVar1;
  short sVar2;
  
  switch(*(undefined1 *)(DAT_800cab14 + 0x87)) {
  case 0:
    *(undefined1 *)(DAT_800cab14 + 0x87) = 1;
    *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
    *(undefined1 *)(DAT_800cab14 + 0x8c) = 7;
    *(char *)(DAT_800cab14 + 0xbd) = *(char *)(DAT_800cab14 + 0xbd) + '\x01';
    *(undefined2 *)(DAT_800cab14 + 0xc2) = 0;
  case 1:
    DAT_801fec18 = DAT_801fe9e4;
    cVar1 = (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),
                            *(undefined4 *)(DAT_800cab14 + 0x94),0x200);
    *(char *)(DAT_800cab14 + 0x87) = *(char *)(DAT_800cab14 + 0x87) + cVar1;
    Hunter_JointChainA(*(undefined1 *)(DAT_800cab14 + 0x17c));
    break;
  case 2:
    *(undefined1 *)(DAT_800cab14 + 0x87) = 3;
    *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
    *(char *)(DAT_800cab14 + 0xbd) = *(char *)(DAT_800cab14 + 0xbd) + '\x01';
    *(undefined2 *)(DAT_800cab14 + 0xc4) = 5;
  case 3:
    DAT_801fec18 = DAT_801fe9e4;
    sVar2 = (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),
                            *(undefined4 *)(DAT_800cab14 + 0x94),0x400);
    *(short *)(DAT_800cab14 + 0xc4) = *(short *)(DAT_800cab14 + 0xc4) - sVar2;
    if (*(short *)(DAT_800cab14 + 0xc4) == 0) {
      *(undefined1 *)(DAT_800cab14 + 0x87) = 4;
    }
    Hunter_JointChainA(*(undefined1 *)(DAT_800cab14 + 0x17c));
    break;
  case 4:
    *(undefined4 *)(DAT_800cab14 + 0x84) = 0x10001;
  }
  return;
}

// caseD_0 @ 80117d20
void switchD_80117d18::caseD_0(void)

{
  char cVar1;
  
  *(undefined1 *)(DAT_800cab14 + 0x87) = 1;
  *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
  *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
  *(undefined1 *)(DAT_800cab14 + 0x8c) = 7;
  *(char *)(DAT_800cab14 + 0xbd) = *(char *)(DAT_800cab14 + 0xbd) + '\x01';
  *(undefined2 *)(DAT_800cab14 + 0xc2) = 0;
  DAT_801fec18 = DAT_801fe9e4;
  cVar1 = (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),
                          *(undefined4 *)(DAT_800cab14 + 0x94),0x200);
  *(char *)(DAT_800cab14 + 0x87) = *(char *)(DAT_800cab14 + 0x87) + cVar1;
  Hunter_JointChainA(*(undefined1 *)(DAT_800cab14 + 0x17c));
  return;
}

// caseD_1 @ 80117da0
void switchD_80117d18::caseD_1(void)

{
  char cVar1;
  
  DAT_801fec18 = DAT_801fe9e4;
  cVar1 = (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),
                          *(undefined4 *)(DAT_800cab14 + 0x94),0x200);
  *(char *)(DAT_800cab14 + 0x87) = *(char *)(DAT_800cab14 + 0x87) + cVar1;
  Hunter_JointChainA(*(undefined1 *)(DAT_800cab14 + 0x17c));
  return;
}

// caseD_2 @ 80117e30
void switchD_80117d18::caseD_2(void)

{
  short sVar1;
  
  *(undefined1 *)(DAT_800cab14 + 0x87) = 3;
  *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
  *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
  *(char *)(DAT_800cab14 + 0xbd) = *(char *)(DAT_800cab14 + 0xbd) + '\x01';
  *(undefined2 *)(DAT_800cab14 + 0xc4) = 5;
  DAT_801fec18 = DAT_801fe9e4;
  sVar1 = (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),
                          *(undefined4 *)(DAT_800cab14 + 0x94),0x400);
  *(short *)(DAT_800cab14 + 0xc4) = *(short *)(DAT_800cab14 + 0xc4) - sVar1;
  if (*(short *)(DAT_800cab14 + 0xc4) == 0) {
    *(undefined1 *)(DAT_800cab14 + 0x87) = 4;
  }
  Hunter_JointChainA(*(undefined1 *)(DAT_800cab14 + 0x17c));
  return;
}

// caseD_3 @ 80117ea0
void switchD_80117d18::caseD_3(void)

{
  short sVar1;
  
  DAT_801fec18 = DAT_801fe9e4;
  sVar1 = (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),
                          *(undefined4 *)(DAT_800cab14 + 0x94),0x400);
  *(short *)(DAT_800cab14 + 0xc4) = *(short *)(DAT_800cab14 + 0xc4) - sVar1;
  if (*(short *)(DAT_800cab14 + 0xc4) == 0) {
    *(undefined1 *)(DAT_800cab14 + 0x87) = 4;
  }
  Hunter_JointChainA(*(undefined1 *)(DAT_800cab14 + 0x17c));
  return;
}

// caseD_4 @ 80117f5c
void switchD_80117d18::caseD_4(void)

{
  *(undefined4 *)(DAT_800cab14 + 0x84) = 0x10001;
  return;
}

// Hunter_BehaviorApproach @ 80117f9c
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [function] Behaviour 2: slow approach, 90-frame limit. */

void Hunter_BehaviorApproach(void)

{
  int iVar1;
  int iVar2;
  char cVar3;
  
  if (*(char *)(DAT_800cab14 + 0x87) == '\0') {
    *(undefined1 *)(DAT_800cab14 + 0x87) = 1;
    *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
    *(undefined1 *)(DAT_800cab14 + 0x8c) = 7;
    *(undefined1 *)(DAT_800cab14 + 0xbd) = 2;
    *(undefined2 *)(DAT_800cab14 + 0xc2) = 0xf0;
    *(undefined2 *)(DAT_800cab14 + 0xc4) = 10;
    *(undefined2 *)(DAT_800cab14 + 0x17c) = 0;
    *(undefined1 *)(DAT_800cab14 + 0x187) = 0;
  }
  cVar3 = *(char *)(DAT_800cab14 + 0x187) + '\x01';
  *(char *)(DAT_800cab14 + 0x187) = cVar3;
  if (cVar3 == 'Z') {
    *(undefined2 *)(DAT_800cab14 + 0x86) = 1;
  }
  DAT_801fec18 = DAT_801fe9e4;
  (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),0x200)
  ;
  if (*(char *)(DAT_800cab14 + 0xbe) == '\x01') {
    DAT_801fec18 = DAT_801feb2c;
    (*DAT_801feb2c)(1,0);
  }
  if (*(char *)(DAT_800cab14 + 0xbe) == '\x0f') {
    DAT_801fec18 = DAT_801feb2c;
    (*DAT_801feb2c)(1,0);
  }
  DAT_1f8003d0 = _DAT_800c5158;
  DAT_1f8003d4 = DAT_800c515c;
  DAT_1f8003d8 = _DAT_800c5160;
  DAT_1f8003dc = DAT_800c5164;
  DAT_1f80001c = 7;
  DAT_801fec18 = DAT_801feb70;
  (*DAT_801feb70)(*(undefined2 *)(DAT_800cab14 + 0x17e),DAT_800cab14 + 0x180,DAT_800cab14 + 0x186,
                  0x60,0x3c);
  *(short *)(DAT_800cab14 + 0xc4) = *(short *)(DAT_800cab14 + 0xc4) + -1;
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
    DAT_801fec18 = DAT_801fea24;
    (*DAT_801fea24)(&DAT_800c5158,0x60);
  }
  DAT_801fec18 = DAT_801fea20;
  (*DAT_801fea20)(0);
  return;
}

// Hunter_BehaviorLedgeJump @ 8011838c
/* [function] Behaviour 8: scripted formation jump-down. */

void Hunter_BehaviorLedgeJump(void)

{
  byte bVar1;
  byte *pbVar2;
  char cVar3;
  int iVar4;
  
  *DAT_800cab14 = *DAT_800cab14 & 0x1f;
  bVar1 = DAT_800cab14[0x87];
  if (bVar1 == 1) {
LAB_801184bc:
    DAT_801fec18 = DAT_801fe9e4;
    cVar3 = (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),
                            *(undefined4 *)(DAT_800cab14 + 0x94),0x200);
    DAT_800cab14[0x87] = DAT_800cab14[0x87] + cVar3;
    if (DAT_800cab14[0xbe] < 10) goto LAB_80118730;
  }
  else {
    if (bVar1 < 2) {
      if (bVar1 != 0) goto LAB_80118730;
      DAT_800cab14[0x87] = 1;
      DAT_800cab14[0xbe] = 0;
      DAT_800cab14[0xbf] = 0;
      DAT_800cab14[0xbc] = 0;
      DAT_800cab14[0x8c] = 7;
      DAT_800cab14[0xbd] = 0;
      pbVar2 = DAT_800cab14;
      pbVar2[0xc2] = 0x5a;
      pbVar2[0xc3] = 0;
      pbVar2 = DAT_800cab14;
      pbVar2[0x17c] = 0;
      pbVar2[0x17d] = 0;
      pbVar2 = DAT_800cab14;
      pbVar2[0x170] = 1;
      pbVar2[0x171] = 0;
      goto LAB_801184bc;
    }
    if (bVar1 != 2) {
      if (bVar1 == 3) {
        DAT_801fec18 = DAT_801fe9e4;
        iVar4 = (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),
                                *(undefined4 *)(DAT_800cab14 + 0x94),0x200);
        if (iVar4 != 0) {
          DAT_800cab14[0x85] = 0;
          pbVar2 = DAT_800cab14;
          pbVar2[0x86] = 1;
          pbVar2[0x87] = 0;
          pbVar2 = DAT_800cab14;
          pbVar2[0x170] = 0;
          pbVar2[0x171] = 0;
          *DAT_800cab14 = *DAT_800cab14 & 0xfb;
          if ((DAT_800cab14[2] & 0x40) != 0) {
            DAT_801fec18 = DAT_801feb38;
            (*DAT_801feb38)(&DAT_800c3008,DAT_800cab14[0xdb]);
            pbVar2 = DAT_800cab14;
            pbVar2[0x86] = 0;
            pbVar2[0x87] = 0;
          }
        }
      }
      goto LAB_80118730;
    }
  }
  DAT_801fec18 = DAT_801feaf8;
  iVar4 = (*DAT_801feaf8)(0,0,0xffffffc4,0);
  if (iVar4 != 0) {
    DAT_800cab14[0x87] = 3;
    DAT_800cab14[0xbe] = 0;
    DAT_800cab14[0xbf] = 0;
    DAT_800cab14[0x8c] = 7;
    DAT_800cab14[0xbd] = DAT_800cab14[0xbd] + 1;
    pbVar2 = DAT_800cab14;
    pbVar2[0xc2] = 0;
    pbVar2[0xc3] = 0;
    DAT_801fec18 = DAT_801feb2c;
    (*DAT_801feb2c)(4,0);
  }
LAB_80118730:
  DAT_801fec18 = DAT_801fea20;
  (*DAT_801fea20)(0);
  return;
}

// Hunter_BehaviorScream @ 80118764
/* [function] Behaviour 9: grabbed-player howl. */

void Hunter_BehaviorScream(void)

{
  int iVar1;
  
  if (*(char *)(DAT_800cab14 + 0x87) == '\0') {
    *(char *)(DAT_800cab14 + 0x87) = *(char *)(DAT_800cab14 + 0x87) + '\x01';
    *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbf) = 1;
    *(undefined1 *)(DAT_800cab14 + 0xbc) = 0;
    *(undefined1 *)(DAT_800cab14 + 0x8c) = 7;
    *(undefined1 *)(DAT_800cab14 + 0xbd) = 0x17;
  }
  else if (*(char *)(DAT_800cab14 + 0x87) != '\x01') {
    return;
  }
  if (*(char *)(DAT_800cab14 + 0xbe) == '\b') {
    DAT_801fec18 = DAT_801feb2c;
    (*DAT_801feb2c)(7,0);
  }
  DAT_801fec18 = DAT_801fe9e4;
  iVar1 = (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),
                          *(undefined4 *)(DAT_800cab14 + 0x94),0x200);
  if (iVar1 != 0) {
    if ((*(byte *)(DAT_800cab14 + 2) & 0x40) != 0) {
      DAT_801fec18 = DAT_801feb38;
      (*DAT_801feb38)(&DAT_800c3008,*(undefined1 *)(DAT_800cab14 + 0xdb));
    }
    *(undefined2 *)(DAT_800cab14 + 0x86) = 0;
  }
  return;
}

// Hunter_BehaviorBackstep @ 80118924
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [function] Behaviour 10: post-swipe sidestep. */

void Hunter_BehaviorBackstep(void)

{
  byte *pbVar1;
  char cVar2;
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
  *DAT_800cab14 = *DAT_800cab14 & 0x1f;
  if (DAT_800cab14[0x87] == 0) {
    DAT_800cab14[0x87] = DAT_800cab14[0x87] + 1;
    DAT_800cab14[0xbe] = 0;
    DAT_800cab14[0xbf] = 1;
    DAT_800cab14[0xbc] = 0;
    DAT_800cab14[0x8c] = 7;
    DAT_800cab14[0xbd] = 0x14;
    pbVar1 = DAT_800cab14;
    pbVar1[0xc2] = 0x96;
    pbVar1[0xc3] = 0;
    if (3000 < DAT_1f800000) {
      pbVar1 = DAT_800cab14;
      pbVar1[0xc2] = 0xfa;
      pbVar1[0xc3] = 0;
    }
    DAT_801fec18 = DAT_801fea1c;
    cVar2 = (*DAT_801fea1c)(&DAT_800c5158,1);
    DAT_800cab14[0x185] = cVar2 + 2;
  }
  else if (DAT_800cab14[0x87] != 1) goto LAB_80118b84;
  DAT_801fec18 = DAT_801fe9e4;
  iVar3 = (*DAT_801fe9e4)(1,*(undefined4 *)(DAT_800cab14 + 0x90),
                          *(undefined4 *)(DAT_800cab14 + 0x94),0x200);
  if (iVar3 != 0) {
    pbVar1 = DAT_800cab14;
    pbVar1[0x84] = 1;
    pbVar1[0x85] = 0;
    pbVar1[0x86] = 2;
    pbVar1[0x87] = 0;
  }
  *(short *)(DAT_800cab14 + 0x74) =
       *(short *)(DAT_800cab14 + 0x74) + ((char)DAT_800cab14[0x185] + -2) * 0x40;
LAB_80118b84:
  DAT_801fec18 = DAT_801fea20;
  (*DAT_801fea20)((int)(char)DAT_800cab14[0x185] << 10);
  return;
}

// Hunter_BehaviorIntro @ 80118bdc
/* [function] Behaviour 11: scripted walk-in. */

void Hunter_BehaviorIntro(void)

{
  int iVar1;
  
  if (*(char *)(DAT_800cab14 + 0x87) == '\0') {
    if (DAT_800c8660 == 0x905) {
      DAT_80132170 = 4;
      if ((DAT_800c8663 == '\n') || (DAT_800c8663 == '\x15')) {
        DAT_80132170 = 5;
      }
    }
    else if (DAT_800c8660 < 0x906) {
      if (DAT_800c8660 == 0x305) {
        DAT_80132170 = 3;
      }
    }
    else if (DAT_800c8660 == 0xa02) {
      DAT_80132170 = 2;
    }
    *(char *)(DAT_800cab14 + 0x87) = *(char *)(DAT_800cab14 + 0x87) + '\x01';
    *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
    *(undefined1 *)(DAT_800cab14 + 0x8c) = 7;
    *(undefined1 *)(DAT_800cab14 + 0xbd) =
         *(undefined1 *)((int)&PTR_Hunter_DodgeHop_80132148 + (uint)*(byte *)(DAT_800cab14 + 2) * 2)
    ;
  }
  else if (*(char *)(DAT_800cab14 + 0x87) != '\x01') {
    return;
  }
  DAT_801fec18 = DAT_801fe9e4;
  iVar1 = (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),
                          *(undefined4 *)(DAT_800cab14 + 0x94),0x200);
  if (iVar1 == 0) {
    if (*(byte *)(DAT_800cab14 + 0xbe) < 6) {
      *(int *)(DAT_800cab14 + 0x34) =
           *(int *)(DAT_800cab14 + 0x34) + *(short *)(&DAT_80132158 + (uint)DAT_80132170 * 4) * 2;
      *(int *)(DAT_800cab14 + 0x3c) =
           *(int *)(DAT_800cab14 + 0x3c) + *(short *)(&DAT_8013215a + (uint)DAT_80132170 * 4) * 2;
    }
    if (*(char *)(DAT_800cab14 + 0xbe) == '\x14') {
      DAT_801fec18 = DAT_801feb2c;
      (*DAT_801feb2c)(7,0);
    }
  }
  else {
    *(undefined4 *)(DAT_800cab14 + 0x84) = 0x20001;
    *(ushort *)(DAT_800cab14 + 0x74) =
         *(short *)(DAT_800cab14 + 0x74) +
         *(short *)((int)&PTR_Hunter_DodgeSwipe_8013214c + (uint)*(byte *)(DAT_800cab14 + 2) * 2) &
         0xfff;
    *(undefined1 *)(DAT_800cab14 + 2) = 2;
  }
  return;
}

// Hunter_ActSwipe @ 80118f60
/* [function] Action 0/1/3: standing swipe. */

void Hunter_ActSwipe(void)

{
  byte *pbVar1;
  char cVar2;
  uint uVar3;
  byte bVar4;
  int iVar5;
  
  if (DAT_800cab14[0x86] == 0) {
    bVar4 = 3;
  }
  else {
    bVar4 = 4;
  }
  DAT_800cab14[0xbd] = bVar4;
  bVar4 = DAT_800cab14[0x87];
  if (bVar4 != 1) {
    if (1 < bVar4) {
      if (bVar4 != 2) {
        return;
      }
      DAT_801fec18 = DAT_801fea1c;
      uVar3 = (*DAT_801fea1c)(&DAT_800c5158,0x20);
      DAT_1f800000 = uVar3 >> 5;
      DAT_801fec18 = DAT_801fea18;
      uVar3 = (*DAT_801fea18)();
      if ((uVar3 & 1) == 0) {
        DAT_801fec18 = DAT_801fea1c;
        uVar3 = (*DAT_801fea1c)(&DAT_800c5158,0x80);
        DAT_1f800000 = uVar3 >> 7;
        bVar4 = DAT_800cab14[0x86];
        if (DAT_1f800000 == 0) {
          bVar4 = bVar4 + 5;
        }
        DAT_800cab14[0x86] = bVar4;
        DAT_800cab14[0x85] = DAT_1f800000 == 0;
      }
      if ((DAT_800cab14[2] & 2) != 0) {
        DAT_801fec18 = DAT_801fea18;
        uVar3 = (*DAT_801fea18)();
        DAT_1f800000 = uVar3 & 1;
        DAT_800cab14[0x85] = (byte)DAT_1f800000;
        DAT_800cab14[0x86] = (char)(DAT_1f800000 << 2) + 2;
        *DAT_800cab14 = *DAT_800cab14 & 0x1f;
      }
      *(undefined2 *)(DAT_800cab14 + 0x166) = DAT_800c5158;
      *(undefined2 *)(DAT_800cab14 + 0x168) = DAT_800c5160;
      DAT_800cab14[0x8a] = 0;
      if ((DAT_800cab14[2] & 0x40) == 0) {
        pbVar1 = DAT_800cab14;
        pbVar1[0x84] = 1;
        pbVar1[0x85] = 0;
        pbVar1[0x86] = 1;
        pbVar1[0x87] = 0;
      }
      else {
        DAT_801fec18 = DAT_801feb38;
        (*DAT_801feb38)(&DAT_800c3008,DAT_800cab14[0xdb]);
        pbVar1 = DAT_800cab14;
        pbVar1[0x86] = 0;
        pbVar1[0x87] = 0;
      }
      if (DAT_800cab14[0x183] == 0) {
        return;
      }
      if (DAT_800cab14[0x184] != 2) {
        return;
      }
      DAT_800cab14[0x183] = 0;
      DAT_800cab14[0x184] = 0;
      *DAT_800cab14 = *DAT_800cab14 & 0x1f;
      pbVar1 = DAT_800cab14;
      pbVar1[0x84] = 1;
      pbVar1[0x85] = 1;
      pbVar1[0x86] = 10;
      pbVar1[0x87] = 0;
      return;
    }
    if (bVar4 != 0) {
      return;
    }
    DAT_800cab14[0x87] = 1;
    pbVar1 = DAT_800cab14;
    pbVar1[0xc2] = 0;
    pbVar1[0xc3] = 0;
    DAT_800cab14[0xbe] = 0;
    DAT_800cab14[0xbf] = 0;
    DAT_800cab14[0x8c] = 7;
    DAT_801fec18 = DAT_801feb2c;
    (*DAT_801feb2c)(6,0);
    if ((DAT_800cab14[2] & 0x40) != 0) {
      iVar5 = *(int *)(DAT_800cab14 + 0x98);
      DAT_1f8003d0 = *(undefined4 *)(DAT_801fec10 + 0x14);
      DAT_1f8003d4 = *(undefined4 *)(DAT_801fec10 + 0x18);
      DAT_1f8003d8 = *(undefined4 *)(DAT_801fec10 + 0x1c);
      DAT_1f8003dc = *(undefined4 *)(DAT_801fec10 + 0x20);
      DAT_801fec18 = DAT_801fea3c;
      (*DAT_801fea3c)(3,8,0,iVar5 + 0xc0,&DAT_1f8003d0,0);
      DAT_801fec18 = DAT_801fea3c;
      (*DAT_801fea3c)(9,6,0,iVar5 + 0xc0,&DAT_1f8003d0,0);
    }
  }
  DAT_801fec18 = DAT_801fe9e4;
  cVar2 = (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),
                          *(undefined4 *)(DAT_800cab14 + 0x94),0x200);
  DAT_800cab14[0x87] = DAT_800cab14[0x87] + cVar2;
  return;
}

// Hunter_ActLeapAttack @ 80119510
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [function] Action 4: flying leap (grab-cancel target). */

void Hunter_ActLeapAttack(void)

{
  short sVar1;
  byte *pbVar2;
  char cVar3;
  ushort uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  
  switch(DAT_800cab14[0x87]) {
  case 0:
    DAT_800cab14[0x87] = 1;
    DAT_800cab14[0xbe] = 0;
    DAT_800cab14[0xbf] = 0;
    DAT_800cab14[0xbc] = 0;
    DAT_800cab14[0x8c] = 7;
    DAT_800cab14[0xbd] = 7;
    DAT_801fec18 = DAT_801feb2c;
    (*DAT_801feb2c)(6,0);
    if ((DAT_800cab14[2] & 0x40) != 0) {
      iVar6 = *(int *)(DAT_800cab14 + 0x98);
      DAT_1f8003d0 = *(undefined4 *)(DAT_801fec10 + 0x14);
      DAT_1f8003d4 = *(undefined4 *)(DAT_801fec10 + 0x18);
      DAT_1f8003d8 = *(undefined4 *)(DAT_801fec10 + 0x1c);
      DAT_1f8003dc = *(undefined4 *)(DAT_801fec10 + 0x20);
      DAT_801fec18 = DAT_801fea3c;
      (*DAT_801fea3c)(9,6,0,iVar6 + 0xc0,&DAT_1f8003d0,0);
      DAT_801fec18 = DAT_801fea3c;
      (*DAT_801fea3c)(3,8,0,iVar6 + 0xc0,&DAT_1f8003d0,0);
    }
  case 1:
    DAT_801fec18 = DAT_801fe9e4;
    cVar3 = (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),
                            *(undefined4 *)(DAT_800cab14 + 0x94),0x200);
    DAT_800cab14[0x87] = DAT_800cab14[0x87] + cVar3;
  case 2:
    DAT_801fec18 = DAT_801feaf8;
    iVar6 = (*DAT_801feaf8)((int)(*(short *)(DAT_800cab14 + 0xc2) / 2),0,0xffffffce,0);
    if (iVar6 != 0) {
      DAT_800cab14[0x87] = 3;
    }
    break;
  case 3:
    DAT_800cab14[0x87] = 4;
    DAT_800cab14[0xbe] = 0;
    DAT_800cab14[0xbf] = 0;
    DAT_800cab14[0x8c] = 7;
    DAT_800cab14[0xbd] = 0x12;
  case 4:
    DAT_801fec18 = DAT_801fe9e4;
    iVar6 = (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),
                            *(undefined4 *)(DAT_800cab14 + 0x94),0x200);
    if (iVar6 != 0) {
      DAT_800cab14[0x87] = 5;
      DAT_800cab14[0xbe] = 0;
      DAT_800cab14[0xbf] = 0;
      DAT_800cab14[0x8c] = 7;
      DAT_800cab14[0xbd] = 8;
      DAT_801fec18 = DAT_801fea18;
      uVar4 = (*DAT_801fea18)();
      *(ushort *)(DAT_800cab14 + 0xc4) = (uVar4 & 0x20) + 0x2d;
      pbVar2 = DAT_800cab14;
      pbVar2[0xc2] = 0;
      pbVar2[0xc3] = 0;
      DAT_800cab14[0x8a] = 0;
    }
    break;
  case 5:
    *DAT_800cab14 = *DAT_800cab14 & 0x1f;
    *DAT_800cab14 = *DAT_800cab14 | 0x20;
    DAT_801fec18 = DAT_801fe9e4;
    (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),
                    0x200);
    iVar6 = _DAT_800c5158 - *(int *)(DAT_800cab14 + 0x34);
    if (iVar6 < 0) {
      iVar6 = -iVar6;
    }
    iVar7 = _DAT_800c5160 - *(int *)(DAT_800cab14 + 0x3c);
    if (iVar7 < 0) {
      iVar7 = -iVar7;
    }
    DAT_1f800000 = iVar6 + iVar7;
    if (*(short *)(DAT_800cab14 + 0xc4) == 3) {
      DAT_801fec18 = DAT_801fea18;
      uVar5 = (*DAT_801fea18)();
      if ((uVar5 & 1) != 0) {
        DAT_800cab14[0x87] = 0;
        DAT_800cab14[0x86] = 6;
      }
    }
    sVar1 = *(short *)(DAT_800cab14 + 0xc4);
    *(short *)(DAT_800cab14 + 0xc4) = sVar1 + -1;
    if (sVar1 == 0) {
      DAT_800cab14[0x87] = 6;
    }
    break;
  case 6:
    DAT_800cab14[0x87] = 7;
    DAT_800cab14[0xbe] = 0;
    DAT_800cab14[0xbf] = 0;
    DAT_800cab14[0x8c] = 7;
    DAT_800cab14[0xbd] = 0xf;
    pbVar2 = DAT_800cab14;
    pbVar2[0xc2] = 0x50;
    pbVar2[0xc3] = 0;
    DAT_801fec18 = DAT_801fea20;
    (*DAT_801fea20)(0xc00);
    DAT_800cab14[0x8a] = 1;
    if (((DAT_800c867a & 1) != 0) && ((DAT_800cab14[2] & 0xf) != 7)) {
      DAT_800cab14[0x18a] = DAT_800cab14[0x18a] | 1;
    }
  case 7:
    DAT_801fec18 = DAT_801fe9e4;
    DAT_1f800000 = (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),
                                   *(undefined4 *)(DAT_800cab14 + 0x94),0x200);
    DAT_800cab14[0x87] = DAT_800cab14[0x87] + (char)DAT_1f800000;
    if (DAT_800cab14[0xbe] < 0x1f) {
      *(short *)(DAT_800cab14 + 0x74) = *(short *)(DAT_800cab14 + 0x74) + 0x40;
    }
    if (DAT_800cab14[0xbe] < 0x14) {
      *(int *)(DAT_800cab14 + 0x34) =
           *(int *)(DAT_800cab14 + 0x34) + (int)*(short *)(DAT_800cab14 + 0x78);
      *(int *)(DAT_800cab14 + 0x3c) =
           *(int *)(DAT_800cab14 + 0x3c) + (int)*(short *)(DAT_800cab14 + 0x7c);
    }
    if (DAT_1f800000 != 0) {
      *(short *)(DAT_800cab14 + 0x74) = *(short *)(DAT_800cab14 + 0x74) + 0x800;
    }
    break;
  case 8:
    if ((DAT_800cab14[2] & 0x40) == 0) {
      pbVar2 = DAT_800cab14;
      pbVar2[0x84] = 1;
      pbVar2[0x85] = 0;
      pbVar2[0x86] = 2;
      pbVar2[0x87] = 0;
      if ((DAT_800cab14[0x18a] & 1) != 0) {
        pbVar2 = DAT_800cab14;
        pbVar2[0x84] = 1;
        pbVar2[0x85] = 1;
        pbVar2[0x86] = 6;
        pbVar2[0x87] = 0;
        DAT_800cab14[0x18a] = DAT_800cab14[0x18a] & 0xfe;
      }
    }
    else {
      DAT_801fec18 = DAT_801feb38;
      (*DAT_801feb38)(&DAT_800c3008,DAT_800cab14[0xdb]);
      pbVar2 = DAT_800cab14;
      pbVar2[0x86] = 0;
      pbVar2[0x87] = 0;
    }
    pbVar2 = DAT_800cab14;
    pbVar2[0xc2] = 0;
    pbVar2[0xc3] = 0;
    pbVar2 = DAT_800cab14;
    pbVar2[0x170] = 0;
    pbVar2[0x171] = 0;
    *(undefined2 *)(DAT_800cab14 + 0x166) = DAT_800c5158;
    *(undefined2 *)(DAT_800cab14 + 0x168) = DAT_800c5160;
    DAT_800cab14[0x8a] = 0;
    *DAT_800cab14 = *DAT_800cab14 | 0x40;
  }
  return;
}

// caseD_0 @ 80119564
void switchD_8011955c::caseD_0(void)

{
  char cVar1;
  int iVar2;
  int unaff_s8;
  
  *(undefined1 *)(DAT_800cab14 + 0x87) = 1;
  *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
  *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
  *(undefined1 *)(DAT_800cab14 + 0xbc) = 0;
  *(undefined1 *)(DAT_800cab14 + 0x8c) = 7;
  *(undefined1 *)(DAT_800cab14 + 0xbd) = 7;
  DAT_801fec18 = DAT_801feb2c;
  (*DAT_801feb2c)(6,0);
  if ((*(byte *)(DAT_800cab14 + 2) & 0x40) != 0) {
    *(undefined4 *)(unaff_s8 + 0x18) = *(undefined4 *)(DAT_800cab14 + 0x98);
    DAT_1f8003d0 = *(undefined4 *)(DAT_801fec10 + 0x14);
    DAT_1f8003d4 = *(undefined4 *)(DAT_801fec10 + 0x18);
    DAT_1f8003d8 = *(undefined4 *)(DAT_801fec10 + 0x1c);
    DAT_1f8003dc = *(undefined4 *)(DAT_801fec10 + 0x20);
    DAT_801fec18 = DAT_801fea3c;
    (*DAT_801fea3c)(9,6,0,*(int *)(unaff_s8 + 0x18) + 0xc0);
    DAT_801fec18 = DAT_801fea3c;
    (*DAT_801fea3c)(3,8,0,*(int *)(unaff_s8 + 0x18) + 0xc0);
  }
  DAT_801fec18 = DAT_801fe9e4;
  cVar1 = (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),
                          *(undefined4 *)(DAT_800cab14 + 0x94),0x200);
  *(char *)(DAT_800cab14 + 0x87) = *(char *)(DAT_800cab14 + 0x87) + cVar1;
  DAT_801fec18 = DAT_801feaf8;
  iVar2 = (*DAT_801feaf8)((int)(*(short *)(DAT_800cab14 + 0xc2) / 2),0,0xffffffce,0);
  if (iVar2 != 0) {
    *(undefined1 *)(DAT_800cab14 + 0x87) = 3;
  }
  return;
}

// caseD_1 @ 801196e4
void switchD_8011955c::caseD_1(void)

{
  char cVar1;
  int iVar2;
  
  DAT_801fec18 = DAT_801fe9e4;
  cVar1 = (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),
                          *(undefined4 *)(DAT_800cab14 + 0x94),0x200);
  *(char *)(DAT_800cab14 + 0x87) = *(char *)(DAT_800cab14 + 0x87) + cVar1;
  DAT_801fec18 = DAT_801feaf8;
  iVar2 = (*DAT_801feaf8)((int)(*(short *)(DAT_800cab14 + 0xc2) / 2),0,0xffffffce,0);
  if (iVar2 != 0) {
    *(undefined1 *)(DAT_800cab14 + 0x87) = 3;
  }
  return;
}

// caseD_2 @ 80119744
void switchD_8011955c::caseD_2(void)

{
  int iVar1;
  
  DAT_801fec18 = DAT_801feaf8;
  iVar1 = (*DAT_801feaf8)((int)(*(short *)(DAT_800cab14 + 0xc2) / 2),0,0xffffffce,0);
  if (iVar1 != 0) {
    *(undefined1 *)(DAT_800cab14 + 0x87) = 3;
  }
  return;
}

// caseD_3 @ 801197b8
void switchD_8011955c::caseD_3(void)

{
  ushort uVar1;
  int iVar2;
  
  *(undefined1 *)(DAT_800cab14 + 0x87) = 4;
  *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
  *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
  *(undefined1 *)(DAT_800cab14 + 0x8c) = 7;
  *(undefined1 *)(DAT_800cab14 + 0xbd) = 0x12;
  DAT_801fec18 = DAT_801fe9e4;
  iVar2 = (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),
                          *(undefined4 *)(DAT_800cab14 + 0x94),0x200);
  if (iVar2 != 0) {
    *(undefined1 *)(DAT_800cab14 + 0x87) = 5;
    *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
    *(undefined1 *)(DAT_800cab14 + 0x8c) = 7;
    *(undefined1 *)(DAT_800cab14 + 0xbd) = 8;
    DAT_801fec18 = DAT_801fea18;
    uVar1 = (*DAT_801fea18)();
    *(ushort *)(DAT_800cab14 + 0xc4) = (uVar1 & 0x20) + 0x2d;
    *(undefined2 *)(DAT_800cab14 + 0xc2) = 0;
    *(undefined1 *)(DAT_800cab14 + 0x8a) = 0;
  }
  return;
}

// caseD_4 @ 80119808
void switchD_8011955c::caseD_4(void)

{
  ushort uVar1;
  int iVar2;
  
  DAT_801fec18 = DAT_801fe9e4;
  iVar2 = (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),
                          *(undefined4 *)(DAT_800cab14 + 0x94),0x200);
  if (iVar2 != 0) {
    *(undefined1 *)(DAT_800cab14 + 0x87) = 5;
    *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
    *(undefined1 *)(DAT_800cab14 + 0x8c) = 7;
    *(undefined1 *)(DAT_800cab14 + 0xbd) = 8;
    DAT_801fec18 = DAT_801fea18;
    uVar1 = (*DAT_801fea18)();
    *(ushort *)(DAT_800cab14 + 0xc4) = (uVar1 & 0x20) + 0x2d;
    *(undefined2 *)(DAT_800cab14 + 0xc2) = 0;
    *(undefined1 *)(DAT_800cab14 + 0x8a) = 0;
  }
  return;
}

// caseD_5 @ 801198f4
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void switchD_8011955c::caseD_5(void)

{
  short sVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  
  *DAT_800cab14 = *DAT_800cab14 & 0x1f;
  *DAT_800cab14 = *DAT_800cab14 | 0x20;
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
  if (*(short *)(DAT_800cab14 + 0xc4) == 3) {
    DAT_801fec18 = DAT_801fea18;
    uVar2 = (*DAT_801fea18)();
    if ((uVar2 & 1) != 0) {
      DAT_800cab14[0x87] = 0;
      DAT_800cab14[0x86] = 6;
    }
  }
  sVar1 = *(short *)(DAT_800cab14 + 0xc4);
  *(short *)(DAT_800cab14 + 0xc4) = sVar1 + -1;
  if (sVar1 == 0) {
    DAT_800cab14[0x87] = 6;
  }
  return;
}

// caseD_6 @ 80119a74
void switchD_8011955c::caseD_6(void)

{
  *(undefined1 *)(DAT_800cab14 + 0x87) = 7;
  *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
  *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
  *(undefined1 *)(DAT_800cab14 + 0x8c) = 7;
  *(undefined1 *)(DAT_800cab14 + 0xbd) = 0xf;
  *(undefined2 *)(DAT_800cab14 + 0xc2) = 0x50;
  DAT_801fec18 = DAT_801fea20;
  (*DAT_801fea20)(0xc00);
  *(undefined1 *)(DAT_800cab14 + 0x8a) = 1;
  if (((DAT_800c867a & 1) != 0) && ((*(byte *)(DAT_800cab14 + 2) & 0xf) != 7)) {
    *(byte *)(DAT_800cab14 + 0x18a) = *(byte *)(DAT_800cab14 + 0x18a) | 1;
  }
  DAT_801fec18 = DAT_801fe9e4;
  DAT_1f800000 = (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),
                                 *(undefined4 *)(DAT_800cab14 + 0x94),0x200);
  *(char *)(DAT_800cab14 + 0x87) = *(char *)(DAT_800cab14 + 0x87) + (char)DAT_1f800000;
  if (*(byte *)(DAT_800cab14 + 0xbe) < 0x1f) {
    *(short *)(DAT_800cab14 + 0x74) = *(short *)(DAT_800cab14 + 0x74) + 0x40;
  }
  if (*(byte *)(DAT_800cab14 + 0xbe) < 0x14) {
    *(int *)(DAT_800cab14 + 0x34) =
         *(int *)(DAT_800cab14 + 0x34) + (int)*(short *)(DAT_800cab14 + 0x78);
    *(int *)(DAT_800cab14 + 0x3c) =
         *(int *)(DAT_800cab14 + 0x3c) + (int)*(short *)(DAT_800cab14 + 0x7c);
  }
  if (DAT_1f800000 != 0) {
    *(short *)(DAT_800cab14 + 0x74) = *(short *)(DAT_800cab14 + 0x74) + 0x800;
  }
  return;
}

// caseD_7 @ 80119b7c
void switchD_8011955c::caseD_7(void)

{
  DAT_801fec18 = DAT_801fe9e4;
  DAT_1f800000 = (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),
                                 *(undefined4 *)(DAT_800cab14 + 0x94),0x200);
  *(char *)(DAT_800cab14 + 0x87) = *(char *)(DAT_800cab14 + 0x87) + (char)DAT_1f800000;
  if (*(byte *)(DAT_800cab14 + 0xbe) < 0x1f) {
    *(short *)(DAT_800cab14 + 0x74) = *(short *)(DAT_800cab14 + 0x74) + 0x40;
  }
  if (*(byte *)(DAT_800cab14 + 0xbe) < 0x14) {
    *(int *)(DAT_800cab14 + 0x34) =
         *(int *)(DAT_800cab14 + 0x34) + (int)*(short *)(DAT_800cab14 + 0x78);
    *(int *)(DAT_800cab14 + 0x3c) =
         *(int *)(DAT_800cab14 + 0x3c) + (int)*(short *)(DAT_800cab14 + 0x7c);
  }
  if (DAT_1f800000 != 0) {
    *(short *)(DAT_800cab14 + 0x74) = *(short *)(DAT_800cab14 + 0x74) + 0x800;
  }
  return;
}

// caseD_8 @ 80119cec
void switchD_8011955c::caseD_8(void)

{
  byte *pbVar1;
  
  if ((DAT_800cab14[2] & 0x40) == 0) {
    pbVar1 = DAT_800cab14;
    pbVar1[0x84] = 1;
    pbVar1[0x85] = 0;
    pbVar1[0x86] = 2;
    pbVar1[0x87] = 0;
    if ((DAT_800cab14[0x18a] & 1) != 0) {
      pbVar1 = DAT_800cab14;
      pbVar1[0x84] = 1;
      pbVar1[0x85] = 1;
      pbVar1[0x86] = 6;
      pbVar1[0x87] = 0;
      DAT_800cab14[0x18a] = DAT_800cab14[0x18a] & 0xfe;
    }
  }
  else {
    DAT_801fec18 = DAT_801feb38;
    (*DAT_801feb38)(&DAT_800c3008,DAT_800cab14[0xdb]);
    pbVar1 = DAT_800cab14;
    pbVar1[0x86] = 0;
    pbVar1[0x87] = 0;
  }
  pbVar1 = DAT_800cab14;
  pbVar1[0xc2] = 0;
  pbVar1[0xc3] = 0;
  pbVar1 = DAT_800cab14;
  pbVar1[0x170] = 0;
  pbVar1[0x171] = 0;
  *(undefined2 *)(DAT_800cab14 + 0x166) = DAT_800c5158;
  *(undefined2 *)(DAT_800cab14 + 0x168) = DAT_800c5160;
  DAT_800cab14[0x8a] = 0;
  *DAT_800cab14 = *DAT_800cab14 | 0x40;
  return;
}

// Hunter_ActPounce @ 80119eb0
/* [function] Action 2/8: pounce chain entry. */

void Hunter_ActPounce(void)

{
  ushort uVar1;
  int iVar2;
  
  if (*(char *)(DAT_800cab14 + 0x87) == '\0') {
    if ((*(byte *)(DAT_800cab14 + 2) & 8) != 0) {
      if (5 < *(byte *)(DAT_800cab14 + 0xbe)) {
        *(short *)(DAT_800cab14 + 0x74) =
             *(short *)(DAT_800cab14 + 0x74) +
             *(short *)((int)&PTR_Hunter_DodgeSwipe_8013214c + (uint)*(byte *)(DAT_800cab14 + 2) * 2
                       );
      }
      *(undefined1 *)(DAT_800cab14 + 2) = 2;
    }
    *(undefined1 *)(DAT_800cab14 + 0x87) = 1;
    *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
    *(undefined1 *)(DAT_800cab14 + 0x8c) = 7;
    if ((*(byte *)(DAT_800cab14 + 2) & 8) != 0) {
      *(undefined1 *)(DAT_800cab14 + 0x8c) = 0;
    }
    *(undefined1 *)(DAT_800cab14 + 0xbd) = 7;
    DAT_801fec18 = DAT_801feb2c;
    (*DAT_801feb2c)(6,0);
  }
  DAT_801fec18 = DAT_801fe9e4;
  iVar2 = (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),
                          *(undefined4 *)(DAT_800cab14 + 0x94),0x200);
  if (iVar2 == 0) {
    *(undefined2 *)(DAT_800cab14 + 0xc2) = 0x46;
    if (*(byte *)(DAT_800cab14 + 0xbe) < 3) {
      *(undefined2 *)(DAT_800cab14 + 0xc2) = 0xfa;
    }
    if (*(char *)(DAT_800cab14 + 0xbe) == '\x10') {
      DAT_801fec18 = DAT_801feb2c;
      (*DAT_801feb2c)(4,0);
    }
    if (*(char *)(DAT_800cab14 + 2) == '\b') {
      if (5 < *(byte *)(DAT_800cab14 + 0xbe)) {
        *(short *)(DAT_800cab14 + 0x74) = *(short *)(DAT_800cab14 + 0x74) + -0x400;
      }
      DAT_801fec18 = DAT_801fea20;
      (*DAT_801fea20)(0x400);
    }
    else if (*(char *)(DAT_800cab14 + 2) == '\t') {
      if (5 < *(byte *)(DAT_800cab14 + 0xbe)) {
        *(short *)(DAT_800cab14 + 0x74) = *(short *)(DAT_800cab14 + 0x74) + 0x400;
      }
      DAT_801fec18 = DAT_801fea20;
      (*DAT_801fea20)(0xc00);
    }
    else {
      DAT_801fec18 = DAT_801fea20;
      (*DAT_801fea20)(0x800);
    }
  }
  else {
    *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
    *(undefined1 *)(DAT_800cab14 + 0x8c) = 7;
    *(char *)(DAT_800cab14 + 0xbd) = *(char *)(DAT_800cab14 + 0xbd) + '\x01';
    DAT_801fec18 = DAT_801fea18;
    uVar1 = (*DAT_801fea18)();
    *(ushort *)(DAT_800cab14 + 0xc4) = (uVar1 & 0x20) + 0x1e;
    *(undefined2 *)(DAT_800cab14 + 0xc2) = 0;
    *(undefined2 *)(DAT_800cab14 + 0x86) = 0x604;
    if ((*(byte *)(DAT_800cab14 + 2) & 8) != 0) {
      *(undefined1 *)(DAT_800cab14 + 2) = 2;
    }
    if ((*(byte *)(DAT_800cab14 + 2) & 0x40) != 0) {
      DAT_801fec18 = DAT_801feb38;
      (*DAT_801feb38)(&DAT_800c3008,*(undefined1 *)(DAT_800cab14 + 0xdb));
      *(undefined2 *)(DAT_800cab14 + 0x86) = 0;
    }
  }
  return;
}

// Hunter_ActFlurry @ 8011a384
/* [function] Action 5: claw flurry. */

void Hunter_ActFlurry(void)

{
  int iVar1;
  
  if (*(char *)(DAT_800cab14 + 0x87) == '\0') {
    *(undefined1 *)(DAT_800cab14 + 0x87) = 1;
    *(undefined2 *)(DAT_800cab14 + 0xc2) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
    *(undefined1 *)(DAT_800cab14 + 0x8c) = 7;
    *(undefined1 *)(DAT_800cab14 + 0xbd) = 6;
    DAT_801fec18 = DAT_801feb2c;
    (*DAT_801feb2c)(6,0);
  }
  DAT_1f8003d0 = *(undefined4 *)(DAT_801fec10 + 0x14);
  DAT_1f8003d4 = *(undefined4 *)(DAT_801fec10 + 0x18);
  DAT_1f8003d8 = *(undefined4 *)(DAT_801fec10 + 0x1c);
  DAT_1f8003dc = *(undefined4 *)(DAT_801fec10 + 0x20);
  DAT_801fec18 = DAT_801fea3c;
  (*DAT_801fea3c)(0,0,0,*(int *)(DAT_800cab14 + 0x98) + 0x1b8,&DAT_1f8003d0,0);
  DAT_801fec18 = DAT_801fe9e4;
  iVar1 = (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),
                          *(undefined4 *)(DAT_800cab14 + 0x94),0x200);
  if (iVar1 != 0) {
    *(undefined2 *)(DAT_800cab14 + 0x86) = 0x604;
    if ((*(byte *)(DAT_800cab14 + 2) & 0x40) != 0) {
      DAT_801fec18 = DAT_801feb38;
      (*DAT_801feb38)(&DAT_800c3008,*(undefined1 *)(DAT_800cab14 + 0xdb));
      *(undefined2 *)(DAT_800cab14 + 0x86) = 0;
    }
    *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
    *(undefined1 *)(DAT_800cab14 + 0x8c) = 7;
    *(undefined1 *)(DAT_800cab14 + 0xbd) = 6;
    *(undefined2 *)(DAT_800cab14 + 0xc4) = 9;
    *(undefined2 *)(DAT_800cab14 + 0xc2) = 0;
    *(undefined1 *)(DAT_800cab14 + 0x8a) = 0;
  }
  return;
}

// Hunter_ActHoldPlayer @ 8011a618
/* [function] Action 6: holding the player. */

void Hunter_ActHoldPlayer(void)

{
  int iVar1;
  
  if (*(char *)(DAT_800cab14 + 0x87) == '\0') {
    *(undefined1 *)(DAT_800cab14 + 0x87) = 1;
    *(undefined2 *)(DAT_800cab14 + 0xc2) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
    *(undefined1 *)(DAT_800cab14 + 0x8c) = 7;
    *(undefined1 *)(DAT_800cab14 + 0xbd) = 0x16;
    *(undefined1 *)(DAT_800cab14 + 0x8a) = 1;
  }
  DAT_801fec18 = DAT_801fe9e4;
  iVar1 = (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),
                          *(undefined4 *)(DAT_800cab14 + 0x94),0x200);
  if (iVar1 != 0) {
    *(undefined4 *)(DAT_800cab14 + 0x84) = 0x20001;
    *(undefined2 *)(DAT_800cab14 + 0xc2) = 0;
    *(undefined1 *)(DAT_800cab14 + 0x8a) = 0;
  }
  return;
}

// Hunter_AnimStep @ 8011a74c
/* [function] Shared helper: advance the action animation and its substate. */

void Hunter_AnimStep(void)

{
  short sVar1;
  byte *pbVar2;
  char cVar3;
  int iVar4;
  
  switch(DAT_800cab14[0x87]) {
  case 0:
    pbVar2 = DAT_800cab14;
    pbVar2[0x88] = 0xff;
    pbVar2[0x89] = 0xff;
    DAT_800cab14[0x87] = 1;
    DAT_800cab14[0xbe] = 0;
    DAT_800cab14[0xbf] = 0;
    DAT_800cab14[0x8c] = 7;
    pbVar2 = DAT_800cab14;
    pbVar2[0xc4] = 0x46;
    pbVar2[0xc5] = 0;
    DAT_801fec18 = DAT_801feb2c;
    (*DAT_801feb2c)(7,0);
    if ((DAT_800cab14[2] & 0x40) != 0) {
      iVar4 = *(int *)(DAT_800cab14 + 0x98);
      DAT_1f8003d0 = *(undefined4 *)(DAT_801fec10 + 0x14);
      DAT_1f8003d4 = *(undefined4 *)(DAT_801fec10 + 0x18);
      DAT_1f8003d8 = *(undefined4 *)(DAT_801fec10 + 0x1c);
      DAT_1f8003dc = *(undefined4 *)(DAT_801fec10 + 0x20);
      DAT_801fec18 = DAT_801fea3c;
      (*DAT_801fea3c)(9,6,0,iVar4 + 0xc0,&DAT_1f8003d0,0);
      DAT_801fec18 = DAT_801fea3c;
      (*DAT_801fea3c)(3,8,0,iVar4 + 0xc0,&DAT_1f8003d0,0);
      DAT_801fec18 = DAT_801fea3c;
      (*DAT_801fea3c)(0,0,0,iVar4 + 0xc0,&DAT_1f8003d0,0);
    }
  case 1:
    DAT_801fec18 = DAT_801fe9e4;
    cVar3 = (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),
                            *(undefined4 *)(DAT_800cab14 + 0x94),0x200);
    DAT_800cab14[0x87] = DAT_800cab14[0x87] + cVar3;
    DAT_801fec18 = DAT_801fea20;
    (*DAT_801fea20)(0x800);
    break;
  case 2:
    DAT_801fec18 = DAT_801fea44;
    (*DAT_801fea44)(DAT_800cab14 + 0xe4,1,2,0xffff50);
    DAT_801fec18 = DAT_801fea48;
    (*DAT_801fea48)(DAT_800cab14 + 0xe4,0xffffff9c,0xffffff9c);
    DAT_801fec18 = DAT_801feb38;
    (*DAT_801feb38)(&DAT_800c86bc,DAT_800cab14[0x163]);
    DAT_800cab14[0x87] = 3;
    *DAT_800cab14 = *DAT_800cab14 | 10;
    pbVar2 = DAT_800cab14;
    pbVar2[0xc2] = 0;
    pbVar2[0xc3] = 0;
    break;
  case 3:
    DAT_801fec18 = DAT_801fea48;
    (*DAT_801fea48)(DAT_800cab14 + 0xe4,0xc,0xc);
    sVar1 = *(short *)(DAT_800cab14 + 0xc4);
    *(short *)(DAT_800cab14 + 0xc4) = sVar1 + -1;
    if ((short)(sVar1 + -1) == 0) {
      DAT_800cab14[0x87] = 4;
    }
    break;
  case 4:
    if ((DAT_800cab14[2] & 0x40) != 0) {
      DAT_801fec18 = DAT_801feb38;
      (*DAT_801feb38)(&DAT_800c3008,DAT_800cab14[0xdb]);
    }
  }
  return;
}

// caseD_0 @ 8011a7a0
void switchD_8011a798::caseD_0(void)

{
  char cVar1;
  int unaff_s8;
  
  *(undefined2 *)(DAT_800cab14 + 0x88) = 0xffff;
  *(undefined1 *)(DAT_800cab14 + 0x87) = 1;
  *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
  *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
  *(undefined1 *)(DAT_800cab14 + 0x8c) = 7;
  *(undefined2 *)(DAT_800cab14 + 0xc4) = 0x46;
  DAT_801fec18 = DAT_801feb2c;
  (*DAT_801feb2c)(7,0);
  if ((*(byte *)(DAT_800cab14 + 2) & 0x40) != 0) {
    *(undefined4 *)(unaff_s8 + 0x18) = *(undefined4 *)(DAT_800cab14 + 0x98);
    DAT_1f8003d0 = *(undefined4 *)(DAT_801fec10 + 0x14);
    DAT_1f8003d4 = *(undefined4 *)(DAT_801fec10 + 0x18);
    DAT_1f8003d8 = *(undefined4 *)(DAT_801fec10 + 0x1c);
    DAT_1f8003dc = *(undefined4 *)(DAT_801fec10 + 0x20);
    DAT_801fec18 = DAT_801fea3c;
    (*DAT_801fea3c)(9,6,0,*(int *)(unaff_s8 + 0x18) + 0xc0);
    DAT_801fec18 = DAT_801fea3c;
    (*DAT_801fea3c)(3,8,0,*(int *)(unaff_s8 + 0x18) + 0xc0);
    DAT_801fec18 = DAT_801fea3c;
    (*DAT_801fea3c)(0,0,0,*(int *)(unaff_s8 + 0x18) + 0xc0);
  }
  DAT_801fec18 = DAT_801fe9e4;
  cVar1 = (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),
                          *(undefined4 *)(DAT_800cab14 + 0x94),0x200);
  *(char *)(DAT_800cab14 + 0x87) = *(char *)(DAT_800cab14 + 0x87) + cVar1;
  DAT_801fec18 = DAT_801fea20;
  (*DAT_801fea20)(0x800);
  return;
}

// caseD_1 @ 8011a964
void switchD_8011a798::caseD_1(void)

{
  char cVar1;
  
  DAT_801fec18 = DAT_801fe9e4;
  cVar1 = (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),
                          *(undefined4 *)(DAT_800cab14 + 0x94),0x200);
  *(char *)(DAT_800cab14 + 0x87) = *(char *)(DAT_800cab14 + 0x87) + cVar1;
  DAT_801fec18 = DAT_801fea20;
  (*DAT_801fea20)(0x800);
  return;
}

// caseD_2 @ 8011a9e8
void switchD_8011a798::caseD_2(void)

{
  byte *pbVar1;
  
  DAT_801fec18 = DAT_801fea44;
  (*DAT_801fea44)(DAT_800cab14 + 0xe4,1,2,0xffff50);
  DAT_801fec18 = DAT_801fea48;
  (*DAT_801fea48)(DAT_800cab14 + 0xe4,0xffffff9c,0xffffff9c);
  DAT_801fec18 = DAT_801feb38;
  (*DAT_801feb38)(&DAT_800c86bc,DAT_800cab14[0x163]);
  DAT_800cab14[0x87] = 3;
  *DAT_800cab14 = *DAT_800cab14 | 10;
  pbVar1 = DAT_800cab14;
  pbVar1[0xc2] = 0;
  pbVar1[0xc3] = 0;
  return;
}

// caseD_3 @ 8011aad4
void switchD_8011a798::caseD_3(void)

{
  short sVar1;
  
  DAT_801fec18 = DAT_801fea48;
  (*DAT_801fea48)(DAT_800cab14 + 0xe4,0xc,0xc);
  sVar1 = *(short *)(DAT_800cab14 + 0xc4) + -1;
  *(short *)(DAT_800cab14 + 0xc4) = sVar1;
  if (sVar1 == 0) {
    *(undefined1 *)(DAT_800cab14 + 0x87) = 4;
  }
  return;
}

// caseD_4 @ 8011ab60
void switchD_8011a798::caseD_4(void)

{
  if ((*(byte *)(DAT_800cab14 + 2) & 0x40) != 0) {
    DAT_801fec18 = DAT_801feb38;
    (*DAT_801feb38)(&DAT_800c3008,*(undefined1 *)(DAT_800cab14 + 0xdb));
  }
  return;
}

// Hunter_DeathPounce @ 8011abd4
/* [function] Death 4: mid-air pounce death. */

void Hunter_DeathPounce(void)

{
  char cVar1;
  int iVar2;
  
  switch(*(undefined1 *)(DAT_800cab14 + 0x87)) {
  case 0:
    *(undefined1 *)(DAT_800cab14 + 0x87) = 1;
    *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbc) = 0;
    *(undefined1 *)(DAT_800cab14 + 0x8c) = 7;
    *(undefined2 *)(DAT_800cab14 + 0xc4) = 0x46;
    *(undefined1 *)(DAT_800cab14 + 0xbd) = 0x11;
    DAT_801fec18 = DAT_801feb2c;
    (*DAT_801feb2c)(7,0);
  case 1:
    DAT_801fec18 = DAT_801fe9e4;
    cVar1 = (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),
                            *(undefined4 *)(DAT_800cab14 + 0x94),0x200);
    *(char *)(DAT_800cab14 + 0x87) = *(char *)(DAT_800cab14 + 0x87) + cVar1;
  case 2:
    DAT_801fec18 = DAT_801feaf8;
    iVar2 = (*DAT_801feaf8)((int)(*(short *)(DAT_800cab14 + 0xc2) / 2),0,0xffffffce,0);
    if (iVar2 != 0) {
      *(undefined1 *)(DAT_800cab14 + 0x87) = 3;
      *(undefined2 *)(DAT_800cab14 + 0xc2) = 0;
      *(undefined2 *)(DAT_800cab14 + 0x170) = 0;
    }
    break;
  case 3:
    *(undefined1 *)(DAT_800cab14 + 0x87) = 4;
    *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
    *(undefined1 *)(DAT_800cab14 + 0x8c) = 7;
    *(undefined1 *)(DAT_800cab14 + 0xbd) = 0x12;
    DAT_801fec18 = DAT_801feb2c;
    (*DAT_801feb2c)(4,0);
  case 4:
    DAT_801fec18 = DAT_801fe9e4;
    iVar2 = (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),
                            *(undefined4 *)(DAT_800cab14 + 0x94),0x200);
    if (iVar2 != 0) {
      *(undefined1 *)(DAT_800cab14 + 0x86) = 0;
      *(undefined1 *)(DAT_800cab14 + 0x87) = 2;
    }
  }
  return;
}

// caseD_0 @ 8011ac28
void switchD_8011ac20::caseD_0(void)

{
  char cVar1;
  int iVar2;
  
  *(undefined1 *)(DAT_800cab14 + 0x87) = 1;
  *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
  *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
  *(undefined1 *)(DAT_800cab14 + 0xbc) = 0;
  *(undefined1 *)(DAT_800cab14 + 0x8c) = 7;
  *(undefined2 *)(DAT_800cab14 + 0xc4) = 0x46;
  *(undefined1 *)(DAT_800cab14 + 0xbd) = 0x11;
  DAT_801fec18 = DAT_801feb2c;
  (*DAT_801feb2c)(7,0);
  DAT_801fec18 = DAT_801fe9e4;
  cVar1 = (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),
                          *(undefined4 *)(DAT_800cab14 + 0x94),0x200);
  *(char *)(DAT_800cab14 + 0x87) = *(char *)(DAT_800cab14 + 0x87) + cVar1;
  DAT_801fec18 = DAT_801feaf8;
  iVar2 = (*DAT_801feaf8)((int)(*(short *)(DAT_800cab14 + 0xc2) / 2),0,0xffffffce,0);
  if (iVar2 != 0) {
    *(undefined1 *)(DAT_800cab14 + 0x87) = 3;
    *(undefined2 *)(DAT_800cab14 + 0xc2) = 0;
    *(undefined2 *)(DAT_800cab14 + 0x170) = 0;
  }
  return;
}

// caseD_1 @ 8011acb8
void switchD_8011ac20::caseD_1(void)

{
  char cVar1;
  int iVar2;
  
  DAT_801fec18 = DAT_801fe9e4;
  cVar1 = (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),
                          *(undefined4 *)(DAT_800cab14 + 0x94),0x200);
  *(char *)(DAT_800cab14 + 0x87) = *(char *)(DAT_800cab14 + 0x87) + cVar1;
  DAT_801fec18 = DAT_801feaf8;
  iVar2 = (*DAT_801feaf8)((int)(*(short *)(DAT_800cab14 + 0xc2) / 2),0,0xffffffce,0);
  if (iVar2 != 0) {
    *(undefined1 *)(DAT_800cab14 + 0x87) = 3;
    *(undefined2 *)(DAT_800cab14 + 0xc2) = 0;
    *(undefined2 *)(DAT_800cab14 + 0x170) = 0;
  }
  return;
}

// caseD_2 @ 8011ad18
void switchD_8011ac20::caseD_2(void)

{
  int iVar1;
  
  DAT_801fec18 = DAT_801feaf8;
  iVar1 = (*DAT_801feaf8)((int)(*(short *)(DAT_800cab14 + 0xc2) / 2),0,0xffffffce,0);
  if (iVar1 != 0) {
    *(undefined1 *)(DAT_800cab14 + 0x87) = 3;
    *(undefined2 *)(DAT_800cab14 + 0xc2) = 0;
    *(undefined2 *)(DAT_800cab14 + 0x170) = 0;
  }
  return;
}

// caseD_3 @ 8011adb4
void switchD_8011ac20::caseD_3(void)

{
  int iVar1;
  
  *(undefined1 *)(DAT_800cab14 + 0x87) = 4;
  *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
  *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
  *(undefined1 *)(DAT_800cab14 + 0x8c) = 7;
  *(undefined1 *)(DAT_800cab14 + 0xbd) = 0x12;
  DAT_801fec18 = DAT_801feb2c;
  (*DAT_801feb2c)(4,0);
  DAT_801fec18 = DAT_801fe9e4;
  iVar1 = (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),
                          *(undefined4 *)(DAT_800cab14 + 0x94),0x200);
  if (iVar1 != 0) {
    *(undefined1 *)(DAT_800cab14 + 0x86) = 0;
    *(undefined1 *)(DAT_800cab14 + 0x87) = 2;
  }
  return;
}

// caseD_4 @ 8011ae24
void switchD_8011ac20::caseD_4(void)

{
  int iVar1;
  
  DAT_801fec18 = DAT_801fe9e4;
  iVar1 = (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),
                          *(undefined4 *)(DAT_800cab14 + 0x94),0x200);
  if (iVar1 != 0) {
    *(undefined1 *)(DAT_800cab14 + 0x86) = 0;
    *(undefined1 *)(DAT_800cab14 + 0x87) = 2;
  }
  return;
}

// caseD_0 @ 8011aef0
void switchD_8011aee8::caseD_0(void)

{
  char cVar1;
  int unaff_s8;
  undefined4 *puStack00000010;
  undefined4 uStack00000014;
  
  DAT_800c51a8._3_1_ = '\x01';
  DAT_800c51e2 = 0;
  DAT_800c51e3 = 0;
  DAT_800c51e1 = DAT_800c51ae + -1;
  DAT_800c51e0 = 0xb4;
  DAT_800cab00 = DAT_800cab00 & 0xffbf;
  DAT_800c51b0 = 3;
  *(undefined4 *)(unaff_s8 + 0x18) = DAT_800c51bc;
  *(byte *)(*(int *)(unaff_s8 + 0x18) + 0x7c) = *(byte *)(*(int *)(unaff_s8 + 0x18) + 0x7c) | 8;
  DAT_1f8003d0 = *(undefined4 *)(DAT_801fec10 + 0x14);
  DAT_1f8003d4 = *(undefined4 *)(DAT_801fec10 + 0x18);
  DAT_1f8003d8 = *(undefined4 *)(DAT_801fec10 + 0x1c);
  DAT_1f8003dc = *(undefined4 *)(DAT_801fec10 + 0x20);
  DAT_801fec18 = DAT_801fea3c;
  puStack00000010 = &DAT_1f8003d0;
  uStack00000014 = 0;
  (*DAT_801fea3c)(0,3,0,*(int *)(unaff_s8 + 0x18) + 0xc0);
  DAT_801fec18 = DAT_801fea3c;
  puStack00000010 = (undefined4 *)(*(int *)(unaff_s8 + 0x18) + 0xd4);
  uStack00000014 = 0;
  (*DAT_801fea3c)(0,3,0,DAT_801fec10);
  DAT_800c51ac = 0xffff;
  DAT_801fec18 = DAT_801febbc;
  (*DAT_801febbc)(10,10);
  DAT_801fec18 = DAT_801febbc;
  (*DAT_801febbc)(8,0x19);
  DAT_801fec18 = DAT_801febc0;
  (*DAT_801febc0)(0x14,200,0);
  DAT_801fec18 = DAT_801febc4;
  (*DAT_801febc4)(0x5a,200,0,0x14);
  if (*(byte *)(DAT_800cab14 + 0xbe) < 10) {
    DAT_1f8003d0 = *(undefined4 *)(DAT_801fec10 + 0x14);
    DAT_1f8003d8 = *(undefined4 *)(DAT_801fec10 + 0x1c);
    DAT_1f8003dc = *(undefined4 *)(DAT_801fec10 + 0x20);
    DAT_1f8003d4 = 0xfffff768;
    DAT_801fec18 = DAT_801fea3c;
    puStack00000010 = &DAT_1f8003d0;
    uStack00000014 = 0;
    (*DAT_801fea3c)(0,0,0,DAT_800cab14 + 0x20);
  }
  if (*(char *)(DAT_800cab14 + 0xbe) == '\x03') {
    *(undefined4 *)(unaff_s8 + 0x18) = DAT_800c51bc;
    DAT_801fec18 = DAT_801feac0;
    (*DAT_801feac0)(*(undefined4 *)(unaff_s8 + 0x18),0x30,0x80820,0x606060);
    DAT_801fec18 = DAT_801feac0;
    (*DAT_801feac0)(*(int *)(unaff_s8 + 0x18) + 0x45c,0x30,0x80820,0x606060);
    DAT_801fec18 = DAT_801feac0;
    (*DAT_801feac0)(*(int *)(unaff_s8 + 0x18) + 0x5d0,0x30,0x80820,0x606060);
  }
  if (*(char *)(DAT_800cab14 + 0xbe) == '*') {
    DAT_801fec18 = DAT_801feb28;
    (*DAT_801feb28)(2,0);
  }
  DAT_801fec18 = DAT_801fe9e4;
  cVar1 = (*DAT_801fe9e4)(0,DAT_800c5290,DAT_800c5294,0x400);
  DAT_800c51a8._3_1_ = DAT_800c51a8._3_1_ + cVar1;
  DAT_801fec18 = DAT_801feaf0;
  (*DAT_801feaf0)(0);
  return;
}

// caseD_1 @ 8011b0ec
void switchD_8011aee8::caseD_1(void)

{
  char cVar1;
  int unaff_s8;
  
  if (*(byte *)(DAT_800cab14 + 0xbe) < 10) {
    DAT_1f8003d0 = *(undefined4 *)(DAT_801fec10 + 0x14);
    DAT_1f8003d8 = *(undefined4 *)(DAT_801fec10 + 0x1c);
    DAT_1f8003dc = *(undefined4 *)(DAT_801fec10 + 0x20);
    DAT_1f8003d4 = 0xfffff768;
    DAT_801fec18 = DAT_801fea3c;
    (*DAT_801fea3c)(0,0,0,DAT_800cab14 + 0x20);
  }
  if (*(char *)(DAT_800cab14 + 0xbe) == '\x03') {
    *(undefined4 *)(unaff_s8 + 0x18) = DAT_800c51bc;
    DAT_801fec18 = DAT_801feac0;
    (*DAT_801feac0)(*(undefined4 *)(unaff_s8 + 0x18),0x30,0x80820,0x606060);
    DAT_801fec18 = DAT_801feac0;
    (*DAT_801feac0)(*(int *)(unaff_s8 + 0x18) + 0x45c,0x30,0x80820,0x606060);
    DAT_801fec18 = DAT_801feac0;
    (*DAT_801feac0)(*(int *)(unaff_s8 + 0x18) + 0x5d0,0x30,0x80820,0x606060);
  }
  if (*(char *)(DAT_800cab14 + 0xbe) == '*') {
    DAT_801fec18 = DAT_801feb28;
    (*DAT_801feb28)(2,0);
  }
  DAT_801fec18 = DAT_801fe9e4;
  cVar1 = (*DAT_801fe9e4)(0,DAT_800c5290,DAT_800c5294,0x400);
  DAT_800c51a8._3_1_ = DAT_800c51a8._3_1_ + cVar1;
  DAT_801fec18 = DAT_801feaf0;
  (*DAT_801feaf0)(0);
  return;
}

// caseD_2 @ 8011b318
void switchD_8011aee8::caseD_2(void)

{
  DAT_1f8003c8 = -900;
  DAT_1f8003ca = 0;
  DAT_1f8003cc = 0;
  DAT_1f8003e0 = *DAT_801fec10;
  DAT_1f8003e4 = DAT_801fec10[1];
  DAT_1f8003e8 = DAT_801fec10[2];
  DAT_1f8003ec = DAT_801fec10[3];
  DAT_1f8003f0 = DAT_801fec10[4];
  DAT_1f8003f4 = DAT_801fec10[5];
  DAT_1f8003f8 = DAT_801fec10[6];
  DAT_1f8003fc = DAT_801fec10[7];
  DAT_801fec18 = DAT_801feab8;
  (*DAT_801feab8)((int)DAT_800c5198,&DAT_1f8003e0);
  DAT_801fec18 = DAT_801feabc;
  (*DAT_801feabc)(&DAT_1f8003e0,&DAT_1f8003c8,&DAT_1f8003c8);
  *(short *)(DAT_800cab14 + 0xe4) = *(short *)(DAT_800cab14 + 0xe4) + DAT_1f8003c8;
  *(short *)(DAT_800cab14 + 0xe6) = *(short *)(DAT_800cab14 + 0xe6) + DAT_1f8003ca;
  *(short *)(DAT_800cab14 + 0xe8) = *(short *)(DAT_800cab14 + 0xe8) + DAT_1f8003cc;
  DAT_801fec18 = DAT_801fea44;
  (*DAT_801fea44)(DAT_800cab14 + 0xe4,1,2,0xffff50);
  DAT_801fec18 = DAT_801fea48;
  (*DAT_801fea48)(DAT_800cab14 + 0xe4,0xffffff38,0xffffff38);
  DAT_800c51a8._3_1_ = 3;
  DAT_800c51ae = 0x80;
  return;
}

// caseD_3 @ 8011b4f8
void switchD_8011aee8::caseD_3(void)

{
  DAT_801fec18 = DAT_801fea48;
  (*DAT_801fea48)(DAT_800cab14 + 0xe4,0x10,0x10);
  if (DAT_800c51e0 == -0x60) {
    DAT_800cf86f = 1;
    DAT_800cab0a = 0x100;
    DAT_801fec18 = DAT_801fe9ac;
    (*DAT_801fe9ac)();
  }
  DAT_800c51e0 = DAT_800c51e0 + -1;
  if (DAT_800c51e0 == ' ') {
    DAT_800c51a8._0_1_ = 4;
  }
  return;
}

// caseD_4 @ 8011b5b0
void switchD_8011aee8::caseD_4(void)

{
  DAT_800c51a8._0_1_ = 4;
  return;
}

// Hunter_JointChainA @ 8011b5dc
/* [function] Shared helper: compose a 3-joint chain into the attack matrix. */

void Hunter_JointChainA(undefined1 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  iVar2 = *(int *)(DAT_800cab14 + 0x98);
  DAT_801fec18 = DAT_801fe960;
  (*DAT_801fe960)(DAT_800cab14 + 0x72,DAT_800cab14 + 0x20,param_3,param_4,param_1);
  DAT_801fec18 = DAT_801feb14;
  (*DAT_801feb14)(DAT_800cab14 + 0x20,iVar2 + 0x24,&DAT_1f8003e0);
  DAT_801fec18 = DAT_801feb4c;
  (*DAT_801feb4c)(&DAT_1f8003e0,iVar2 + 0xa0);
  iVar2 = iVar2 + (uint)*(ushort *)(DAT_800cab14 + 0x17c) * 0x7c;
  DAT_1f800000 = 3;
  do {
    DAT_801fec18 = DAT_801feb4c;
    (*DAT_801feb4c)(&DAT_1f8003e0,iVar2 + DAT_1f800000 * -0x7c + 0xa0);
    DAT_1f800000 = DAT_1f800000 + -1;
  } while (DAT_1f800000 != 0);
  *(undefined4 *)(iVar2 + 0x44) = DAT_1f8003e0;
  *(undefined4 *)(iVar2 + 0x48) = DAT_1f8003e4;
  *(undefined4 *)(iVar2 + 0x4c) = DAT_1f8003e8;
  *(undefined4 *)(iVar2 + 0x50) = DAT_1f8003ec;
  *(undefined4 *)(iVar2 + 0x54) = DAT_1f8003f0;
  *(undefined4 *)(iVar2 + 0x58) = DAT_1f8003f4;
  *(undefined4 *)(iVar2 + 0x5c) = DAT_1f8003f8;
  *(undefined4 *)(iVar2 + 0x60) = DAT_1f8003fc;
  iVar1 = DAT_800c51bc;
  uVar4 = *(undefined4 *)(iVar2 + 0x5c);
  uVar5 = *(undefined4 *)(iVar2 + 0x60);
  uVar3 = *(undefined4 *)(iVar2 + 100);
  *(undefined4 *)(DAT_800c51bc + 0xd4) = *(undefined4 *)(iVar2 + 0x58);
  *(undefined4 *)(iVar1 + 0xd8) = uVar4;
  *(undefined4 *)(iVar1 + 0xdc) = uVar5;
  *(undefined4 *)(iVar1 + 0xe0) = uVar3;
  DAT_1f8003c8 = 200;
  DAT_1f8003cc = 0;
  DAT_1f8003ca = 0;
  DAT_1f8003e0 = *DAT_801fec10;
  DAT_1f8003e4 = DAT_801fec10[1];
  DAT_1f8003e8 = DAT_801fec10[2];
  DAT_1f8003ec = DAT_801fec10[3];
  DAT_1f8003f0 = DAT_801fec10[4];
  DAT_1f8003f4 = DAT_801fec10[5];
  DAT_1f8003f8 = DAT_801fec10[6];
  DAT_1f8003fc = DAT_801fec10[7];
  DAT_801fec18 = DAT_801feab8;
  (*DAT_801feab8)((int)*(short *)(DAT_800cab14 + 0x74) -
                  ((*(ushort *)(DAT_800cab14 + 0x17c) - 6) * 600 + -3000),&DAT_1f8003e0);
  DAT_801fec18 = DAT_801feabc;
  (*DAT_801feabc)(&DAT_1f8003e0,&DAT_1f8003c8,&DAT_1f8003c8);
  *(int *)(iVar1 + 0xd4) = *(int *)(iVar1 + 0xd4) + (int)DAT_1f8003c8;
  *(int *)(iVar1 + 0xdc) = *(int *)(iVar1 + 0xdc) + (int)DAT_1f8003cc;
  return;
}

// Hunter_JointChainGroup @ 8011b9ac
/* [function] Shared helper: compose a joint-group chain offset. */

void Hunter_JointChainGroup(byte param_1)

{
  int iVar1;
  byte local_18;
  
  iVar1 = *(int *)(DAT_800cab14 + 0x98);
  DAT_801fec18 = DAT_801fe960;
  (*DAT_801fe960)(DAT_800cab14 + 0x72,DAT_800cab14 + 0x20);
  DAT_801fec18 = DAT_801feb14;
  (*DAT_801feb14)(DAT_800cab14 + 0x20,iVar1 + 0x24,&DAT_1f8003e0);
  iVar1 = iVar1 + (uint)param_1 * 0x174 + 0x5d0;
  for (local_18 = 3; local_18 != 0; local_18 = local_18 - 1) {
    DAT_801fec18 = DAT_801feb4c;
    (*DAT_801feb4c)(&DAT_1f8003e0,iVar1 + (uint)local_18 * -0x7c + 0xa0);
  }
  DAT_1f8003f4 = DAT_1f8003f4 - *(int *)(iVar1 + 0x58);
  DAT_1f8003f8 = 0;
  DAT_1f8003fc = DAT_1f8003fc - *(int *)(iVar1 + 0x60);
  *(int *)(DAT_800cab14 + 0x34) = *(int *)(DAT_800cab14 + 0x34) - DAT_1f8003f4;
  *(int *)(DAT_800cab14 + 0x3c) = *(int *)(DAT_800cab14 + 0x3c) - DAT_1f8003fc;
  return;
}

// Hunter_SCDStateDispatch @ 8011bbd0
/* [function] State 8: SCD-script-controlled state. */

void Hunter_SCDStateDispatch(void)

{
  if ((*(byte *)(DAT_800cab14 + 2) & 0x40) == 0) {
    *(undefined1 *)(DAT_800cab14 + 0x84) = 1;
  }
  else {
    DAT_80132174 = &DAT_800c52a4;
    (**(code **)(&UNK_80132178 + (uint)*(byte *)(DAT_800cab14 + 0x86) * 4))();
  }
  return;
}

// Hunter_SCDIdle @ 8011bc88
/* [function] SCD slot 0: idle. */

void Hunter_SCDIdle(void)

{
  if (*(char *)(DAT_800cab14 + 0x87) == '\0') {
    *(undefined1 *)(DAT_800cab14 + 0xbd) = 0x15;
    *(undefined2 *)(DAT_800cab14 + 0xc2) = 0;
    *(char *)(DAT_800cab14 + 0x87) = *(char *)(DAT_800cab14 + 0x87) + '\x01';
    *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
    *(undefined1 *)(DAT_800cab14 + 0x8c) = 0x1f;
  }
  DAT_801fec18 = DAT_801fe9e4;
  (*DAT_801fe9e4)(*(ushort *)(DAT_800cab14 + 0xe0) & 1,*(undefined4 *)(DAT_800cab14 + 0x90),
                  *(undefined4 *)(DAT_800cab14 + 0x94),0x80);
  return;
}

// Hunter_SCDWalk @ 8011bda0
/* [function] SCD slot 2: walk. */

void Hunter_SCDWalk(void)

{
  byte bVar1;
  uint uVar2;
  
  bVar1 = *(byte *)(DAT_800cab14 + 0x87);
  if (bVar1 != 1) {
    if (1 < bVar1) {
      if (bVar1 != 2) {
        return;
      }
      DAT_801fec18 = DAT_801feb38;
      (*DAT_801feb38)(&DAT_800c3008,*(undefined1 *)(DAT_800cab14 + 0xdb));
      if ((*(byte *)(DAT_800cab14 + 0xdc) & 0x80) != 0) {
        *(undefined1 *)(DAT_800cab14 + 0x87) = 1;
        return;
      }
      *(undefined2 *)(DAT_800cab14 + 0x86) = 0;
      return;
    }
    if (bVar1 != 0) {
      return;
    }
    *(undefined1 *)(DAT_800cab14 + 0xbd) = 0x10;
    *(undefined2 *)(DAT_800cab14 + 0xc2) = 0x28;
    *(char *)(DAT_800cab14 + 0x87) = *(char *)(DAT_800cab14 + 0x87) + '\x01';
    *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
    *(undefined1 *)(DAT_800cab14 + 0x8c) = 0x1f;
    *(undefined2 *)(DAT_800cab14 + 0x17c) = 0;
  }
  DAT_1f8003d0 = (uint)*(ushort *)(DAT_800cab14 + 0xc6);
  DAT_1f8003d8 = (uint)*(ushort *)(DAT_800cab14 + 200);
  DAT_1f8003d4 = 0;
  DAT_801fec18 = DAT_801fea24;
  (*DAT_801fea24)(&DAT_1f8003d0,0x40);
  DAT_801fec18 = DAT_801fe9e4;
  (*DAT_801fe9e4)(*(ushort *)(DAT_800cab14 + 0xe0) & 1,*(undefined4 *)(DAT_800cab14 + 0x90),
                  *(undefined4 *)(DAT_800cab14 + 0x94),0x80);
  DAT_801fec18 = DAT_801fea20;
  (*DAT_801fea20)(0);
  if (*(char *)(DAT_800cab14 + 0xbe) == '\x01') {
    DAT_801fec18 = DAT_801feb2c;
    (*DAT_801feb2c)(0,0);
  }
  if (*(char *)(DAT_800cab14 + 0xbe) == ' ') {
    DAT_801fec18 = DAT_801feb2c;
    (*DAT_801feb2c)(0,0);
  }
  DAT_801fec18 = DAT_801fea54;
  uVar2 = (*DAT_801fea54)((*(int *)(DAT_800cab14 + 0x34) - (uint)*(ushort *)(DAT_800cab14 + 0xc6)) *
                          (*(int *)(DAT_800cab14 + 0x34) - (uint)*(ushort *)(DAT_800cab14 + 0xc6)) +
                          (*(int *)(DAT_800cab14 + 0x3c) - (uint)*(ushort *)(DAT_800cab14 + 200)) *
                          (*(int *)(DAT_800cab14 + 0x3c) - (uint)*(ushort *)(DAT_800cab14 + 200)));
  if (uVar2 < 0x96) {
    *(char *)(DAT_800cab14 + 0x87) = *(char *)(DAT_800cab14 + 0x87) + '\x01';
  }
  return;
}

// Hunter_SCDRun @ 8011c180
/* [function] SCD slot 3: run. */

void Hunter_SCDRun(void)

{
  byte bVar1;
  uint uVar2;
  
  bVar1 = *(byte *)(DAT_800cab14 + 0x87);
  if (bVar1 != 1) {
    if (1 < bVar1) {
      if (bVar1 != 2) {
        return;
      }
      DAT_801fec18 = DAT_801feb38;
      (*DAT_801feb38)(&DAT_800c3008,*(undefined1 *)(DAT_800cab14 + 0xdb));
      if ((*(byte *)(DAT_800cab14 + 0xdc) & 0x80) != 0) {
        *(undefined1 *)(DAT_800cab14 + 0x87) = 1;
        return;
      }
      *(undefined2 *)(DAT_800cab14 + 0x86) = 0;
      return;
    }
    if (bVar1 != 0) {
      return;
    }
    *(undefined1 *)(DAT_800cab14 + 0x87) = 1;
    *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
    *(undefined1 *)(DAT_800cab14 + 0x8c) = 0x1f;
    *(undefined1 *)(DAT_800cab14 + 0xbd) = 2;
    *(undefined2 *)(DAT_800cab14 + 0xc2) = 200;
  }
  DAT_1f8003d0 = (uint)*(ushort *)(DAT_800cab14 + 0xc6);
  DAT_1f8003d8 = (uint)*(ushort *)(DAT_800cab14 + 200);
  DAT_1f8003d4 = 0;
  DAT_801fec18 = DAT_801fe9e4;
  (*DAT_801fe9e4)(*(ushort *)(DAT_800cab14 + 0xe0) & 1,*(undefined4 *)(DAT_800cab14 + 0x90),
                  *(undefined4 *)(DAT_800cab14 + 0x94),0x80);
  if (*(char *)(DAT_800cab14 + 0xbe) == '\x01') {
    DAT_801fec18 = DAT_801feb2c;
    (*DAT_801feb2c)(1,0);
  }
  if (*(char *)(DAT_800cab14 + 0xbe) == '\x0f') {
    DAT_801fec18 = DAT_801feb2c;
    (*DAT_801feb2c)(1,0);
  }
  DAT_801fec18 = DAT_801fea24;
  (*DAT_801fea24)(&DAT_1f8003d0,0x60);
  DAT_801fec18 = DAT_801fea20;
  (*DAT_801fea20)(0);
  DAT_801fec18 = DAT_801fea54;
  uVar2 = (*DAT_801fea54)((*(int *)(DAT_800cab14 + 0x34) - (uint)*(ushort *)(DAT_800cab14 + 0xc6)) *
                          (*(int *)(DAT_800cab14 + 0x34) - (uint)*(ushort *)(DAT_800cab14 + 0xc6)) +
                          (*(int *)(DAT_800cab14 + 0x3c) - (uint)*(ushort *)(DAT_800cab14 + 200)) *
                          (*(int *)(DAT_800cab14 + 0x3c) - (uint)*(ushort *)(DAT_800cab14 + 200)));
  if (uVar2 < 0x96) {
    *(char *)(DAT_800cab14 + 0x87) = *(char *)(DAT_800cab14 + 0x87) + '\x01';
  }
  return;
}

// Hunter_SCDDodgeRun @ 8011c528
/* [function] SCD slot 10: dodge driver (re-enters the table at +24). */

void Hunter_SCDDodgeRun(void)

{
  (*(code *)(&PTR_Hunter_DodgeStart_801321d8)[*(byte *)(DAT_800cab14 + 0x87)])();
  DAT_801fec18 = DAT_801fea20;
  (*DAT_801fea20)(0);
  return;
}

// Hunter_SCDAnimRelease @ 8011c5b0
/* [function] SCD slot 27: release the animation layer. */

void Hunter_SCDAnimRelease(void)

{
  int iVar1;
  
  DAT_801fec18 = DAT_801fe9e4;
  iVar1 = (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),
                          *(undefined4 *)(DAT_800cab14 + 0x94),0x400);
  if (iVar1 != 0) {
    DAT_801fec18 = DAT_801feb38;
    (*DAT_801feb38)(&DAT_800c3008,*(undefined1 *)(DAT_800cab14 + 0xdb));
    *(undefined2 *)(DAT_800cab14 + 0x86) = 0;
  }
  return;
}

// Hunter_SCDPounceRun @ 8011c660
/* [function] SCD slot 11: pounce driver (re-enters the table at +28). */

void Hunter_SCDPounceRun(void)

{
  short sVar1;
  
  (*(code *)(&PTR_Hunter_PounceStart_801321e8)[*(byte *)(DAT_800cab14 + 0x87)])();
  if (*(byte *)(DAT_800cab14 + 0xbe) < 0x17) {
    DAT_1f8003d0 = (int)*(short *)(DAT_800cab14 + 0x178);
    DAT_1f8003d8 = (int)*(short *)(DAT_800cab14 + 0x17a);
    DAT_1f8003d4 = 0;
    DAT_801fec18 = DAT_801fea1c;
    sVar1 = (*DAT_801fea1c)(&DAT_1f8003d0,0x18);
    *(short *)(DAT_800cab14 + 0x74) = *(short *)(DAT_800cab14 + 0x74) + sVar1;
    DAT_801fec18 = DAT_801fea20;
    (*DAT_801fea20)(0);
  }
  else if (*(byte *)(DAT_800cab14 + 0xbe) < 0x1f) {
    *(undefined2 *)(DAT_800cab14 + 0xc2) = 0x32;
    DAT_801fec18 = DAT_801fea20;
    (*DAT_801fea20)(0x800);
  }
  return;
}

// Hunter_SCDFlagRelease @ 8011c7f8
/* [function] SCD slot 30: release the control flag. */

void Hunter_SCDFlagRelease(void)

{
  DAT_801fec18 = DAT_801feb38;
  (*DAT_801feb38)(&DAT_800c3008,*(undefined1 *)(DAT_800cab14 + 0xdb));
  *(undefined2 *)(DAT_800cab14 + 0x86) = 0;
  return;
}

// Hunter_SCDSwipeRun @ 8011c868
/* [function] SCD slot 13: swipe driver (re-enters the table at +32). */

void Hunter_SCDSwipeRun(void)

{
  (*(code *)(&PTR_Hunter_AtkStart_801321f4)[*(byte *)(DAT_800cab14 + 0x87)])();
  Hunter_JointChainGroup(1);
  return;
}

// Hunter_SCDTintRelease @ 8011c8e0
/* [function] SCD slot 34: release the tint. */

void Hunter_SCDTintRelease(void)

{
  DAT_801fec18 = DAT_801feac0;
  (*DAT_801feac0)(*(int *)(DAT_800cab14 + 0x98) + 0x45c,0x30,0x80820,0x606060);
  DAT_801fec18 = DAT_801feb38;
  (*DAT_801feb38)(&DAT_800c3008,*(undefined1 *)(DAT_800cab14 + 0xdb));
  *(undefined2 *)(DAT_800cab14 + 0x86) = 0;
  return;
}

// Hunter_SCDAttackRun @ 8011c9a4
/* [function] SCD slot 12: attack driver (re-enters the table at +36). */

void Hunter_SCDAttackRun(void)

{
  short sVar1;
  
  (*(code *)(&PTR_Hunter_SCDLungeStart_80132200)[*(byte *)(DAT_800cab14 + 0x87)])();
  if (*(byte *)(DAT_800cab14 + 0xbe) < 0x17) {
    DAT_1f8003d0 = (int)*(short *)(DAT_800cab14 + 0x178);
    DAT_1f8003d8 = (int)*(short *)(DAT_800cab14 + 0x17a);
    DAT_1f8003d4 = 0;
    DAT_801fec18 = DAT_801fea1c;
    sVar1 = (*DAT_801fea1c)(&DAT_1f8003d0,0x18);
    *(short *)(DAT_800cab14 + 0x74) = *(short *)(DAT_800cab14 + 0x74) + sVar1;
    DAT_801fec18 = DAT_801fea20;
    (*DAT_801fea20)(0);
  }
  else if (*(byte *)(DAT_800cab14 + 0xbe) < 0x1f) {
    *(undefined2 *)(DAT_800cab14 + 0xc2) = 0x32;
    DAT_801fec18 = DAT_801fea20;
    (*DAT_801fea20)(0x800);
  }
  return;
}

// Hunter_SCDLungeStart @ 8011cb3c
/* [function] SCD slot 36: bite/lunge start. */

void Hunter_SCDLungeStart(void)

{
  *(undefined1 *)(DAT_800cab14 + 0x87) = 1;
  *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
  *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
  *(undefined1 *)(DAT_800cab14 + 0x8c) = 7;
  *(undefined2 *)(DAT_800cab14 + 0xc2) = 300;
  *(char *)(DAT_800cab14 + 0xbd) = '\x12' - *(char *)(DAT_800cab14 + 0x17c);
  *(undefined1 *)(DAT_800cab14 + 0xbd) = 0xc;
  DAT_801fec18 = DAT_801feb2c;
  (*DAT_801feb2c)(2,0);
  return;
}

// Hunter_SCDBiteDriver @ 8011cc10
/* [function] SCD slot 37: bite driver. */

void Hunter_SCDBiteDriver(void)

{
  char cVar1;
  int iVar2;
  
  if (((byte)(*(char *)(DAT_800cab14 + 0xbe) - 7U) < 8) &&
     ((*(byte *)(*(int *)(DAT_80132174 + 0x98) + 0x7c) & 0x40) == 0)) {
    *(undefined1 *)(DAT_80132174 + 0x8a) = 1;
    *(undefined4 *)(DAT_80132174 + 0x84) = 0x20001;
    *(undefined1 *)(DAT_800cab14 + 0x87) = 2;
    *(undefined2 *)(DAT_800cab14 + 0xc4) = 4;
    iVar2 = *(int *)(DAT_800cab14 + 0x98) + (uint)*(ushort *)(DAT_800cab14 + 0x17c) * 0x7c;
    DAT_1f8003d4 = *(undefined4 *)(DAT_801fec10 + 0x18);
    DAT_1f8003d8 = *(undefined4 *)(DAT_801fec10 + 0x1c);
    DAT_1f8003dc = *(undefined4 *)(DAT_801fec10 + 0x20);
    DAT_1f8003d0 = 200;
    DAT_801fec18 = DAT_801fea3c;
    (*DAT_801fea3c)(0,0,0,iVar2 + 0x44,&DAT_1f8003d0,0);
    DAT_801fec18 = DAT_801feac0;
    (*DAT_801feac0)(iVar2,0x30,0x80820,0x606060);
    DAT_801fec18 = DAT_801feb2c;
    (*DAT_801feb2c)(5,0);
  }
  else {
    DAT_801fec18 = DAT_801fe9e4;
    cVar1 = (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),
                            *(undefined4 *)(DAT_800cab14 + 0x94),0x200);
    *(char *)(DAT_800cab14 + 0x87) = *(char *)(DAT_800cab14 + 0x87) + cVar1;
  }
  return;
}

// Hunter_SCDBiteEnd @ 8011cf20
/* [function] SCD slot 38: bite end. */

void Hunter_SCDBiteEnd(void)

{
  int iVar1;
  
  DAT_801fec18 = DAT_801fe9e4;
  iVar1 = (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),
                          *(undefined4 *)(DAT_800cab14 + 0x94),0x200);
  if (iVar1 != 0) {
    DAT_801fec18 = DAT_801feb38;
    (*DAT_801feb38)(&DAT_800c3008,*(undefined1 *)(DAT_800cab14 + 0xdb));
    *(undefined2 *)(DAT_800cab14 + 0x86) = 7;
  }
  *(byte *)(*(int *)(DAT_80132174 + 0x98) + 0x7c) =
       *(byte *)(*(int *)(DAT_80132174 + 0x98) + 0x7c) & 0xfe;
  Hunter_JointChainB(6);
  return;
}

// Hunter_SCDDeath @ 8011d028
/* [function] SCD slot 7: death. */

void Hunter_SCDDeath(void)

{
  byte bVar1;
  int iVar2;
  
  bVar1 = *(byte *)(DAT_800cab14 + 0x87);
  if (bVar1 != 1) {
    if (1 < bVar1) {
      if (bVar1 != 2) {
        return;
      }
      DAT_801fec18 = DAT_801fe9e4;
      (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),
                      0x80);
      Hunter_JointChainB(6);
      return;
    }
    if (bVar1 != 0) {
      return;
    }
    *(char *)(DAT_800cab14 + 0x87) = *(char *)(DAT_800cab14 + 0x87) + '\x01';
    *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
    *(undefined1 *)(DAT_800cab14 + 0x8c) = 0x1f;
    *(char *)(DAT_800cab14 + 0xbd) = *(char *)(DAT_800cab14 + 0xbd) + '\x01';
    *(undefined2 *)(DAT_800cab14 + 0xc2) = 0;
  }
  DAT_801fec18 = DAT_801fe9e4;
  iVar2 = (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),
                          *(undefined4 *)(DAT_800cab14 + 0x94),0x80);
  if (iVar2 != 0) {
    *(char *)(DAT_800cab14 + 0x87) = *(char *)(DAT_800cab14 + 0x87) + '\x01';
    *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
    *(char *)(DAT_800cab14 + 0xbd) = *(char *)(DAT_800cab14 + 0xbd) + '\x01';
  }
  Hunter_JointChainB(6);
  return;
}

// Hunter_JointChainB @ 8011d25c
/* [function] Shared helper: compose the alternate 3-joint chain. */

void Hunter_JointChainB(undefined1 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  iVar1 = *(int *)(DAT_800cab14 + 0x98);
  DAT_801fec18 = DAT_801fe960;
  (*DAT_801fe960)(DAT_800cab14 + 0x72,DAT_800cab14 + 0x20,param_3,param_4,param_1);
  DAT_801fec18 = DAT_801fea4c;
  (*DAT_801fea4c)(DAT_800cab14 + 0x20,iVar1 + 0x24,&DAT_1f8003e0);
  DAT_801fec18 = DAT_801fea4c;
  (*DAT_801fea4c)(&DAT_1f8003e0,iVar1 + 0xa0,&DAT_1f8003e0);
  DAT_1f800000 = 3;
  do {
    DAT_801fec18 = DAT_801fea4c;
    (*DAT_801fea4c)(&DAT_1f8003e0,iVar1 + DAT_1f800000 * -0x7c + 0x388,&DAT_1f8003e0);
    DAT_1f800000 = DAT_1f800000 + -1;
  } while (DAT_1f800000 != 0);
  *(undefined4 *)(iVar1 + 0x32c) = DAT_1f8003e0;
  *(undefined4 *)(iVar1 + 0x330) = DAT_1f8003e4;
  *(undefined4 *)(iVar1 + 0x334) = DAT_1f8003e8;
  *(undefined4 *)(iVar1 + 0x338) = DAT_1f8003ec;
  *(undefined4 *)(iVar1 + 0x33c) = DAT_1f8003f0;
  *(undefined4 *)(iVar1 + 0x340) = DAT_1f8003f4;
  *(undefined4 *)(iVar1 + 0x344) = DAT_1f8003f8;
  *(undefined4 *)(iVar1 + 0x348) = DAT_1f8003fc;
  iVar2 = *(int *)(DAT_80132174 + 0x98);
  uVar4 = *(undefined4 *)(iVar1 + 0x344);
  uVar5 = *(undefined4 *)(iVar1 + 0x348);
  uVar3 = *(undefined4 *)(iVar1 + 0x34c);
  *(undefined4 *)(iVar2 + 0xd4) = *(undefined4 *)(iVar1 + 0x340);
  *(undefined4 *)(iVar2 + 0xd8) = uVar4;
  *(undefined4 *)(iVar2 + 0xdc) = uVar5;
  *(undefined4 *)(iVar2 + 0xe0) = uVar3;
  DAT_1f8003c8 = 200;
  DAT_1f8003cc = 0;
  DAT_1f8003ca = 0;
  DAT_1f8003e0 = *DAT_801fec10;
  DAT_1f8003e4 = DAT_801fec10[1];
  DAT_1f8003e8 = DAT_801fec10[2];
  DAT_1f8003ec = DAT_801fec10[3];
  DAT_1f8003f0 = DAT_801fec10[4];
  DAT_1f8003f4 = DAT_801fec10[5];
  DAT_1f8003f8 = DAT_801fec10[6];
  DAT_1f8003fc = DAT_801fec10[7];
  DAT_801fec18 = DAT_801feab8;
  (*DAT_801feab8)((int)*(short *)(DAT_800cab14 + 0x74) -
                  ((*(ushort *)(DAT_800cab14 + 0x17c) - 6) * 600 + -3000),&DAT_1f8003e0);
  DAT_801fec18 = DAT_801feabc;
  (*DAT_801feabc)(&DAT_1f8003e0,&DAT_1f8003c8,&DAT_1f8003c8);
  *(int *)(iVar2 + 0xd4) = *(int *)(iVar2 + 0xd4) + (int)DAT_1f8003c8;
  *(int *)(iVar2 + 0xdc) = *(int *)(iVar2 + 0xdc) + (int)DAT_1f8003cc;
  return;
}

// Hunter_SCDStalkPlayer @ 8011d618
/* [function] SCD slot 22: stalk the player. */

void Hunter_SCDStalkPlayer(void)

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
      *(undefined1 *)(DAT_800cab14 + 0xbd) = 0x10;
    }
    *(undefined1 *)(DAT_800cab14 + 0x87) = 1;
    DAT_801fec18 = DAT_801fea18;
    uVar2 = (*DAT_801fea18)();
    *(ushort *)(DAT_800cab14 + 0xc4) = (uVar2 & 0x3f) + 0x1e;
  }
  DAT_801fec18 = DAT_801fea1c;
  DAT_1f80001c = (*DAT_801fea1c)(&DAT_800c5158,100);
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
  return;
}
