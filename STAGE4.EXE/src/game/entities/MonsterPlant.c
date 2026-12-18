// src/game/entities/MonsterPlant.c - STAGE4.EXE stage overlay
// Resident Evil Director's Cut DualShock (PS1 NTSC-U) - Ghidra decompilation
// Author:  Mohammed Taher
// https://github.com/mohammedtaher991/Resident-Evil-1-PS1-Director-s-Cut-DualShock-Decompilation
// 43 functions
// Addresses are virtual addresses in the loaded program.

// MonsterPlant_Update @ 8012efc4
/* [function] Per-frame entry for MonsterPlant: runs the state table, then the shared SCA hit-test,
   room collision, enemy/player collision and switch-zone shadow tail. */

void MonsterPlant_Update(void)

{
  undefined1 uVar1;
  int iVar2;
  
  iVar2 = *(int *)(DAT_800cab14 + 0x98);
  if ((DAT_800cab00 & 4) != 0) {
    (*(code *)(&MonsterPlant_DispatchTable)[*(byte *)(DAT_800cab14 + 0x84)])();
    **(short **)(DAT_800cab14 + 8) = *(short *)(iVar2 + 0x5ac) - *(short *)(DAT_800cab14 + 0x34);
    *(short *)(*(int *)(DAT_800cab14 + 8) + 2) =
         *(short *)(iVar2 + 0x5b0) - *(short *)(DAT_800cab14 + 0x38);
    *(short *)(*(int *)(DAT_800cab14 + 8) + 4) =
         *(short *)(iVar2 + 0x5b4) - *(short *)(DAT_800cab14 + 0x3c);
  }
  *(undefined4 *)(DAT_800cab14 + 0x1c) = 0;
  DAT_801fec18 = DAT_801fe9fc;
  uVar1 = (*DAT_801fe9fc)(DAT_800cab14 + 0x34,DAT_800cab0c);
  *(undefined1 *)(DAT_800cab14 + 3) = uVar1;
  if ((*(char *)(DAT_800cab14 + 3) != '\0') && ((*(ushort *)(DAT_800cab14 + 0x182) & 1) != 0)) {
    DAT_801fec18 = DAT_801fea00;
    (*DAT_801fea00)(iVar2 + 0x5ac,DAT_800cab14 + 0xe4,0,(int)*(short *)(DAT_800cab14 + 0x74));
  }
  return;
}

// MonsterPlant_Init @ 8012f200
/* [function] Monster plant state 0. */

void MonsterPlant_Init(void)

{
  byte *pbVar1;
  uint uStack_10;
  byte *pbStack_c;
  
  pbVar1 = DAT_800cab14;
  pbVar1[0x84] = 1;
  pbVar1[0x85] = 0;
  pbVar1[0x86] = 0;
  pbVar1[0x87] = 0;
  pbVar1 = DAT_800cab14;
  pbVar1[0x88] = 1;
  pbVar1[0x89] = 0;
  *(undefined **)(DAT_800cab14 + 4) = &DAT_80133bc0;
  *DAT_800cab14 = *DAT_800cab14 & 0x1f;
  *DAT_800cab14 = *DAT_800cab14 | 10;
  DAT_800cab14[0xbd] = 0;
  DAT_800cab14[0xbe] = 0;
  DAT_800cab14[0xbf] = 0;
  DAT_800cab14[0x8c] = 0;
  DAT_801fec18 = DAT_801fe9e0;
  (*DAT_801fe9e0)();
  DAT_1f8003c8 = 0;
  DAT_1f8003ca = 0;
  DAT_1f8003cc = 0;
  DAT_1f80001c = 0x404040;
  DAT_801fec18 = DAT_801fe9dc;
  (*DAT_801fe9dc)(&DAT_1f8003c8,DAT_800cab14 + 0xe4,500,100);
  pbVar1 = DAT_800cab14;
  pbVar1[0x182] = 1;
  pbVar1[0x183] = 0;
  pbVar1 = DAT_800cab14;
  pbVar1[0x170] = 0;
  pbVar1[0x171] = 0;
  pbVar1 = DAT_800cab14;
  pbVar1[0x17a] = 0;
  pbVar1[0x17b] = 0;
  pbVar1 = DAT_800cab14;
  pbVar1[0x17c] = 1;
  pbVar1[0x17d] = 0;
  pbVar1 = DAT_800cab14;
  pbVar1[0x188] = 0;
  pbVar1[0x189] = 0;
  DAT_801fec18 = DAT_801fe9e4;
  (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),0x80);
  DAT_80133bcc = 0;
  if ((DAT_800cab14[2] & 2) != 0) {
    pbStack_c = *(byte **)(DAT_800cab14 + 0x98);
    for (uStack_10 = 0; uStack_10 < 0xf; uStack_10 = uStack_10 + 1) {
      *pbStack_c = *pbStack_c & 0xfe;
      pbStack_c = pbStack_c + 0x7c;
    }
    pbVar1 = DAT_800cab14;
    pbVar1[0x88] = 0xff;
    pbVar1[0x89] = 0xff;
    pbVar1 = DAT_800cab14;
    pbVar1[0x182] = 0;
    pbVar1[0x183] = 0;
  }
  return;
}

// MonsterPlant_StateCheck @ 8012f4fc
/* [function] Monster plant state 1. */

void MonsterPlant_StateCheck(void)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  int iVar4;
  
  bVar1 = DAT_800cab14[2];
  if ((bVar1 & 0x40) == 0) {
    *DAT_800cab14 = *DAT_800cab14 & 0x1f;
    if ((bVar1 == 0) || (bVar1 == 1)) {
      DAT_801fec18 = DAT_801fea08;
      (*DAT_801fea08)(5000);
    }
    if ((bVar1 == 3) || (bVar1 == 4)) {
      *DAT_800cab14 = *DAT_800cab14 | 0xc0;
      DAT_801fec18 = DAT_801fea08;
      (*DAT_801fea08)(5000);
    }
    iVar3 = DAT_800c5158 - *(int *)(DAT_800cab14 + 0x34);
    if (iVar3 < 0) {
      iVar3 = -iVar3;
    }
    iVar4 = DAT_800c5160 - *(int *)(DAT_800cab14 + 0x3c);
    if (iVar4 < 0) {
      iVar4 = -iVar4;
    }
    *(int *)(DAT_800cab14 + 0x16c) = iVar3 + iVar4;
    if (DAT_800cab14[0x85] == 0) {
      pbVar2 = DAT_800cab14;
      pbVar2[0x86] = 0;
      pbVar2[0x87] = 0;
      MonsterPlant_Sub00();
    }
    (*(code *)(&PTR_MonsterPlant_Behaviour0_80133be4)[DAT_800cab14[0x85]])();
    *(undefined4 *)(DAT_800cab14 + 0x184) = *(undefined4 *)(DAT_800cab14 + 0x84);
  }
  else {
    DAT_800cab14[0x84] = 3;
    DAT_800cab14[0x85] = 0;
  }
  return;
}

// MonsterPlant_Sub00 @ 8012f76c
/* [function] Leaf sub-handler called only from MonsterPlant code (MonsterPlant_StateCheck); role
   not yet confirmed. */

void MonsterPlant_Sub00(void)

{
  byte *pbVar1;
  
  if ((DAT_800cab14[2] & 0x80) == 0) {
    (*(code *)(&PTR_MonsterPlant_Variant1_80133c00)[DAT_800cab14[2] & 0xf])();
  }
  else {
    MonsterPlant_Variant1();
    *DAT_800cab14 = *DAT_800cab14 | 8;
  }
  pbVar1 = DAT_800cab14;
  pbVar1[0x86] = 0;
  pbVar1[0x87] = 0;
  return;
}

// MonsterPlant_Variant1 @ 8012f850
/* [function] Monster plant spawn variant 1 (s_mpVariant[1]). */

void MonsterPlant_Variant1(void)

{
  byte *pbVar1;
  
  DAT_800cab14[0x85] = 1;
  *DAT_800cab14 = *DAT_800cab14 & 0xf7;
  pbVar1 = DAT_800cab14;
  pbVar1[0x17c] = 1;
  pbVar1[0x17d] = 0;
  return;
}

// MonsterPlant_Variant2 @ 8012f8c0
/* [function] Monster plant spawn variant 2 (s_mpVariant[2]). */

void MonsterPlant_Variant2(void)

{
  byte *pbVar1;
  byte bVar2;
  uint uStack_10;
  byte *pbStack_c;
  
  *DAT_800cab14 = *DAT_800cab14 | 8;
  DAT_800cab14[0x85] = 1;
  if ((DAT_800c5125 & 1) == 0) {
    bVar2 = 0xf;
  }
  else {
    bVar2 = 0x10;
  }
  DAT_800cab14[0xbd] = bVar2;
  DAT_800cab14[0xbe] = 0;
  DAT_800cab14[0xbf] = 0;
  DAT_800cab14[0x8c] = 0;
  pbVar1 = DAT_800cab14;
  pbVar1[0x182] = 0;
  pbVar1[0x183] = 0;
  pbVar1 = DAT_800cab14;
  pbVar1[0x180] = 0;
  pbVar1[0x181] = 0;
  pbStack_c = *(byte **)(DAT_800cab14 + 0x98);
  for (uStack_10 = 0; uStack_10 < 0xf; uStack_10 = uStack_10 + 1) {
    *pbStack_c = *pbStack_c & 0xfe;
    pbStack_c = pbStack_c + 0x7c;
  }
  return;
}

// MonsterPlant_Variant3 @ 8012fa30
/* [function] Monster plant spawn variant 3 (s_mpVariant[3]). */

void MonsterPlant_Variant3(void)

{
  *(undefined1 *)(DAT_800cab14 + 0x85) = 2;
  *(undefined1 *)(DAT_800cab14 + 0xbd) = 1;
  *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
  *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
  *(undefined1 *)(DAT_800cab14 + 0x8c) = 0x1f;
  return;
}

// MonsterPlant_Variant4 @ 8012faa0
/* [function] Monster plant spawn variant 4 (s_mpVariant[4]). */

void MonsterPlant_Variant4(void)

{
  DAT_800cab14[0x85] = 3;
  if ((*(short *)(DAT_800cab14 + 0x74) < 0x800) || (0xfff < *(short *)(DAT_800cab14 + 0x74))) {
    DAT_800cab14[0xbd] = 9;
  }
  else {
    DAT_800cab14[0xbd] = 2;
  }
  DAT_800cab14[0xbe] = 0;
  DAT_800cab14[0xbf] = 0;
  DAT_800cab14[0x8c] = 7;
  *DAT_800cab14 = *DAT_800cab14 | 2;
  DAT_801fec18 = DAT_801feb2c;
  (*DAT_801feb2c)(0,0);
  return;
}

// MonsterPlant_Variant5 @ 8012fbb4
/* [function] Monster plant spawn variant 5 (s_mpVariant[5]). */

void MonsterPlant_Variant5(void)

{
  undefined2 uVar1;
  undefined1 uVar2;
  uint uStack_18;
  byte *pbStack_14;
  
  *(undefined1 *)(DAT_800cab14 + 0x85) = 4;
  if ((DAT_800c5125 & 1) == 0) {
    uVar2 = 0xf;
  }
  else {
    uVar2 = 0x10;
  }
  *(undefined1 *)(DAT_800cab14 + 0xbd) = uVar2;
  *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
  *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
  *(undefined1 *)(DAT_800cab14 + 0x8c) = 0;
  pbStack_14 = *(byte **)(DAT_800cab14 + 0x98);
  for (uStack_18 = 0; uStack_18 < 0xf; uStack_18 = uStack_18 + 1) {
    *pbStack_14 = *pbStack_14 & 0xfe;
    pbStack_14 = pbStack_14 + 0x7c;
  }
  *(undefined2 *)(DAT_800cab14 + 0x174) = 0xe;
  *(undefined2 *)(DAT_800cab14 + 0xc4) = 0;
  *(undefined2 *)(DAT_800cab14 + 0x176) = 2;
  *(undefined2 *)(DAT_800cab14 + 0x17c) = 1;
  *(undefined2 *)(DAT_800cab14 + 0x17e) = *(undefined2 *)(DAT_800cab14 + 0x74);
  DAT_801fec18 = DAT_801fea14;
  uVar1 = (*DAT_801fea14)(DAT_800c5158,DAT_800c5160);
  *(undefined2 *)(DAT_800cab14 + 0x74) = uVar1;
  MonsterPlant_Step0();
  DAT_801fec18 = DAT_801feb2c;
  (*DAT_801feb2c)(2,0);
  return;
}

// MonsterPlant_Variant7 @ 8012fdc8
/* [function] Monster plant spawn variant 7 (s_mpVariant[7]). */

void MonsterPlant_Variant7(void)

{
  int iVar1;
  undefined1 uVar2;
  byte bVar3;
  uint uVar4;
  
  *(undefined1 *)(DAT_800cab14 + 0x85) = 5;
  *(undefined2 *)(DAT_800cab14 + 0x88) = 0xffff;
  iVar1 = DAT_800cab14;
  DAT_801fec18 = DAT_801fea18;
  uVar4 = (*DAT_801fea18)();
  if ((uVar4 & 1) == 0) {
    uVar2 = 7;
  }
  else {
    uVar2 = 0;
  }
  *(undefined1 *)(iVar1 + 0xbd) = uVar2;
  DAT_801fec18 = DAT_801fea18;
  bVar3 = (*DAT_801fea18)();
  *(byte *)(DAT_800cab14 + 0xbe) = bVar3 & 0xf;
  *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
  *(undefined1 *)(DAT_800cab14 + 0x8c) = 0;
  *(undefined2 *)(DAT_800cab14 + 0xc4) = 1;
  if (*(char *)(DAT_800cab14 + 2) == '\a') {
    DAT_801fec18 = DAT_801feb60;
    (*DAT_801feb60)(2,0xfffffffd,0,0,0x100,*(undefined1 *)(DAT_800cab14 + 1));
  }
  return;
}

// MonsterPlant_Variant9 @ 8012ff18
/* WARNING: Removing unreachable block (ram,0x8013014c) */
/* [function] Monster plant spawn variant 9 (s_mpVariant[9]). */

void MonsterPlant_Variant9(void)

{
  byte bVar1;
  undefined1 uVar2;
  undefined1 uStack_10;
  
  *(undefined1 *)(DAT_800cab14 + 0x85) = 6;
  DAT_801fec18 = DAT_801fea18;
  uStack_10 = (*DAT_801fea18)();
  uStack_10 = uStack_10 & 1;
  if ((DAT_80133bcc & 3) == (uint)uStack_10 * 3) {
    uStack_10 = uStack_10 ^ 1;
  }
  DAT_80133bcc = DAT_80133bcc << 1 | (uint)uStack_10;
  if (uStack_10 == 0) {
    uVar2 = 0x13;
  }
  else {
    uVar2 = 0x11;
  }
  *(undefined1 *)(DAT_800cab14 + 0xbd) = uVar2;
  DAT_801fec18 = DAT_801fea18;
  bVar1 = (*DAT_801fea18)();
  *(byte *)(DAT_800cab14 + 0xbe) = (bVar1 & 7) * '\x03';
  if (*(char *)(DAT_800cab14 + 0xbd) == '\x11') {
    DAT_801fec18 = DAT_801fea18;
    bVar1 = (*DAT_801fea18)();
    *(byte *)(DAT_800cab14 + 0xbe) = *(char *)(DAT_800cab14 + 0xbe) + (bVar1 & 7) * '\x03';
  }
  *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
  *(undefined1 *)(DAT_800cab14 + 0x8c) = 0x1f;
  *(undefined2 *)(DAT_800cab14 + 0x17a) = 0;
  *(undefined2 *)(DAT_800cab14 + 0xc4) = 1;
  if (*(char *)(DAT_800cab14 + 2) == ')') {
    *(undefined2 *)(DAT_800cab14 + 0x176) = 0x28;
    *(undefined2 *)(DAT_800cab14 + 0x178) = 0x28;
    *(undefined2 *)(DAT_800cab14 + 0x17e) = 2;
    *(undefined2 *)(DAT_800cab14 + 0x180) = 3;
    DAT_801fec18 = DAT_801feb2c;
    (*DAT_801feb2c)(4,0);
  }
  return;
}

// MonsterPlant_Behaviour1 @ 801301a8
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [function] Monster plant behaviour 1 (s_mpBehavior[1]). */

void MonsterPlant_Behaviour1(void)

{
  undefined1 uVar1;
  ushort uVar2;
  uint uVar3;
  int iVar4;
  
  iVar4 = DAT_800cab14;
  if ((*(byte *)(DAT_800cab14 + 2) & 0x20) == 0) {
    if (*(short *)(DAT_800cab14 + 0x17a) == 0) {
      DAT_801fec18 = DAT_801fea18;
      uVar3 = (*DAT_801fea18)();
      if ((uVar3 & 1) == 0) {
        uVar1 = 7;
      }
      else {
        uVar1 = 0;
      }
      *(undefined1 *)(iVar4 + 0xbd) = uVar1;
      *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
      *(undefined1 *)(DAT_800cab14 + 0x8c) = 0x1f;
      DAT_801fec18 = DAT_801fea18;
      uVar2 = (*DAT_801fea18)();
      *(ushort *)(DAT_800cab14 + 0x17a) = uVar2 & 0x1f;
    }
    else {
      *(short *)(DAT_800cab14 + 0x17a) = *(short *)(DAT_800cab14 + 0x17a) + -1;
      if (*(char *)(DAT_800cab14 + 2) != -0x80) {
        (*(code *)(&PTR_MonsterPlant_Sub0_80133c28)[*(byte *)(DAT_800cab14 + 2) & 0xf])();
      }
      if (*(char *)(DAT_800cab14 + 2) != '\x02') {
        DAT_801fec18 = DAT_801fe9e4;
        iVar4 = (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),
                                *(undefined4 *)(DAT_800cab14 + 0x94),0x80);
        if (iVar4 != 0) {
          *(undefined1 *)(DAT_800cab14 + 0x85) = 0;
        }
      }
      if (_DAT_800c51a8 == 0x140301) {
        DAT_801fec18 = DAT_801fe9e4;
        iVar4 = (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),
                                *(undefined4 *)(DAT_800cab14 + 0x94),0x80);
        if (iVar4 != 0) {
          *(undefined1 *)(DAT_800cab14 + 0x85) = 0;
        }
      }
    }
  }
  else {
    *(undefined1 *)(DAT_800cab14 + 0x85) = 0;
  }
  return;
}

// MonsterPlant_Sub0 @ 80130458
/* [function] Monster plant sub-state 0 (s_mpSub[0]). */

void MonsterPlant_Sub0(void)

{
  if (*(int *)(DAT_800cab14 + 0x16c) < 0xa8d) {
    *(undefined1 *)(DAT_800cab14 + 0x85) = 0;
    *(undefined1 *)(DAT_800cab14 + 2) = 3;
  }
  return;
}

// MonsterPlant_Sub1 @ 801304c0
/* [function] Monster plant sub-state 1 (s_mpSub[1]). */

void MonsterPlant_Sub1(void)

{
  int iVar1;
  
  if (*(short *)(DAT_800cab14 + 0x170) == 0) {
    if (*(short *)(DAT_800cab14 + 0x17c) == 0) {
      iVar1 = 0x9c4;
    }
    else {
      iVar1 = 3000;
    }
    if ((*(int *)(DAT_800cab14 + 0x16c) <= iVar1) && (DAT_800c51ae == '\0')) {
      DAT_801fec18 = DAT_801fea1c;
      iVar1 = (*DAT_801fea1c)(&DAT_800c5158,0x400);
      if (iVar1 == 0) {
        *(undefined1 *)(DAT_800cab14 + 0x85) = 0;
        *(undefined1 *)(DAT_800cab14 + 2) = 4;
      }
    }
  }
  else {
    *(short *)(DAT_800cab14 + 0x170) = *(short *)(DAT_800cab14 + 0x170) + -1;
  }
  return;
}

// MonsterPlant_Sub2 @ 80130628
/* [function] Monster plant sub-state 2 (s_mpSub[2]). */

void MonsterPlant_Sub2(void)

{
  int iVar1;
  
  if (*(char *)(DAT_800cab14 + 2) == '\x02') {
    if (*(int *)(DAT_800cab14 + 0x16c) < 0xfa1) {
      if (*(int *)(DAT_800cab14 + 0x16c) < 0xc45) {
        if (*(short *)(DAT_800cab14 + 0x180) == 0) {
          DAT_801fec18 = DAT_801fea1c;
          iVar1 = (*DAT_801fea1c)(&DAT_800c5158,0x200);
          if (iVar1 == 0) {
            *(undefined2 *)(DAT_800cab14 + 0x180) = 2;
          }
          DAT_801fec18 = DAT_801fea1c;
          iVar1 = (*DAT_801fea1c)(&DAT_800c5158,0x600);
          if (iVar1 != 0) {
            *(undefined2 *)(DAT_800cab14 + 0x180) = 1;
          }
        }
        else if (DAT_800c51ae == '\0') {
          *(undefined2 *)(DAT_800cab14 + 0x17e) = *(undefined2 *)(DAT_800cab14 + 0x74);
          *(short *)(DAT_800cab14 + 0x74) =
               *(short *)(DAT_800cab14 + 0x74) + (*(short *)(DAT_800cab14 + 0x180) + -1) * 0x800;
          DAT_801fec18 = DAT_801fea1c;
          iVar1 = (*DAT_801fea1c)(&DAT_800c5158,0x200);
          if (iVar1 == 0) {
            *(undefined1 *)(DAT_800cab14 + 0x85) = 0;
            *(undefined1 *)(DAT_800cab14 + 2) = 5;
          }
          *(undefined2 *)(DAT_800cab14 + 0x74) = *(undefined2 *)(DAT_800cab14 + 0x17e);
        }
      }
    }
    else {
      *(undefined2 *)(DAT_800cab14 + 0x180) = 0;
      *(undefined2 *)(DAT_800cab14 + 0x170) = 0;
    }
  }
  else {
    *(undefined1 *)(DAT_800cab14 + 0x85) = 0;
  }
  return;
}

// MonsterPlant_Behaviour2 @ 801308c4
/* [function] Monster plant behaviour 2 (s_mpBehavior[2]). */

void MonsterPlant_Behaviour2(void)

{
  undefined2 uVar1;
  
  if ((*(byte *)(DAT_800cab14 + 2) & 0x20) == 0) {
    DAT_801fec18 = DAT_801fe9e4;
    uVar1 = (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),
                            *(undefined4 *)(DAT_800cab14 + 0x94),0x80);
    *(undefined2 *)(DAT_800cab14 + 0x172) = uVar1;
    (*(code *)(&PTR_MonsterPlant_Sub3_80133c34)[*(byte *)(DAT_800cab14 + 0x86)])();
  }
  else {
    *(undefined1 *)(DAT_800cab14 + 0x85) = 0;
  }
  return;
}

// MonsterPlant_Sub3 @ 801309bc
/* [function] Monster plant sub-state 3 (s_mpSub[3]). */

void MonsterPlant_Sub3(void)

{
  int iVar1;
  undefined1 uVar2;
  
  if ((*(short *)(DAT_800cab14 + 0x172) != 0) && (*(char *)(DAT_800cab14 + 0xbd) == '\x01')) {
    *(undefined1 *)(DAT_800cab14 + 0xbd) = 8;
    *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
    *(undefined1 *)(DAT_800cab14 + 0x8c) = 0xf;
  }
  if ((*(char *)(DAT_800cab14 + 0xbd) != '\x01') &&
     (MonsterPlant_Sub01(), (char)DAT_800c51aa == '\x14')) {
    DAT_801fec18 = DAT_801fe9e4;
    (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),0x80
                   );
  }
  if (0x2134 < *(int *)(DAT_800cab14 + 0x16c)) {
    *(undefined1 *)(DAT_800cab14 + 0x85) = 0;
    *(undefined1 *)(DAT_800cab14 + 2) = 0;
  }
  if (*(short *)(DAT_800cab14 + 0x170) == 0) {
    if ((*(int *)(DAT_800cab14 + 0x16c) < 0x708) && (DAT_800c51ae == '\0')) {
      *(char *)(DAT_800cab14 + 0x86) = *(char *)(DAT_800cab14 + 0x86) + '\x01';
      if ((DAT_800c5125 & 1) == 0) {
        uVar2 = 4;
      }
      else {
        uVar2 = 10;
      }
      *(undefined1 *)(DAT_800cab14 + 0xbd) = uVar2;
      *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
      *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
      *(undefined1 *)(DAT_800cab14 + 0x8c) = 0;
      DAT_801fec18 = DAT_801fea1c;
      iVar1 = (*DAT_801fea1c)(&DAT_800c5158,0x200);
      if (iVar1 != 0) {
        *(undefined1 *)(DAT_800cab14 + 0x86) = 4;
        *(undefined2 *)(DAT_800cab14 + 0x176) = 2;
      }
    }
  }
  else {
    *(short *)(DAT_800cab14 + 0x170) = *(short *)(DAT_800cab14 + 0x170) + -1;
  }
  return;
}

// MonsterPlant_Step0 @ 80130cbc
/* [function] Monster plant step 0 (s_mpStep[0]). */

void MonsterPlant_Step0(void)

{
  char cVar1;
  
  DAT_800cab14[0x86] = DAT_800cab14[0x86] + 1;
  *DAT_800cab14 = *DAT_800cab14 | 2;
  DAT_801fec18 = DAT_801fea2c;
  cVar1 = (*DAT_801fea2c)(&DAT_800c5124);
  DAT_800c51e1 = cVar1 + '\x02';
  DAT_800c5198 = *(undefined2 *)(DAT_800cab14 + 0x74);
  DAT_801fec18 = DAT_801fea30;
  (*DAT_801fea30)(&DAT_800c5124);
  DAT_800c51ae = 1;
  DAT_800c51a8._0_1_ = 6;
  DAT_800c51a8._1_1_ = 0xf;
  DAT_800c51aa._0_1_ = 0;
  DAT_800c51aa._1_1_ = 0;
  DAT_800c5124 = DAT_800c5124 | 2;
  DAT_801fec18 = DAT_801feb2c;
  (*DAT_801feb2c)(2,0);
  DAT_801fec18 = DAT_801febbc;
  (*DAT_801febbc)(8,0);
  DAT_801fec18 = DAT_801febc4;
  (*DAT_801febc4)(0x14,0x50,0x82,0);
  return;
}

// MonsterPlant_Step1 @ 80130e54
/* [function] Monster plant step 1 (s_mpStep[1]). */

void MonsterPlant_Step1(void)

{
  *(undefined2 *)(DAT_800cab14 + 0x17e) = *(undefined2 *)(DAT_800cab14 + 0x74);
  DAT_801fec18 = DAT_801fea24;
  (*DAT_801fea24)(&DAT_800c5158,0x80);
  if (*(short *)(DAT_800cab14 + 0x172) != 0) {
    *(char *)(DAT_800cab14 + 0x86) = *(char *)(DAT_800cab14 + 0x86) + '\x01';
    *(char *)(DAT_800cab14 + 0xbd) = *(char *)(DAT_800cab14 + 0xbd) + '\x01';
    *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
    *(undefined1 *)(DAT_800cab14 + 0x8c) = 0;
    *(undefined2 *)(DAT_800cab14 + 0xc4) = 0x3c;
    *(undefined2 *)(DAT_800cab14 + 0x176) = 0xc;
    DAT_801fec18 = DAT_801feb2c;
    (*DAT_801feb2c)(3,0);
    if ((DAT_800c5125 & 3) == 3) {
      DAT_801fec18 = DAT_801feaa0;
      (*DAT_801feaa0)(3,0,0,&DAT_800c5158);
    }
    else {
      DAT_801fec18 = DAT_801feaa0;
      (*DAT_801feaa0)(2,(DAT_800c5125 & 1) + 0x17,0,&DAT_800c5158);
    }
  }
  return;
}

// MonsterPlant_Step8 @ 80131050
/* [function] Monster plant step 8 (s_mpStep[8]). */

void MonsterPlant_Step8(void)

{
  short sVar1;
  int iVar2;
  int iVar3;
  short sVar4;
  
  sVar4 = *(short *)(DAT_800cab14 + 0x176) + -1;
  *(short *)(DAT_800cab14 + 0x176) = sVar4;
  if (sVar4 == 0) {
    DAT_800c51ac = DAT_800c51ac + -2;
    if ((*(char *)(DAT_800cab14 + 2) == '\x05') && (DAT_800c51ac < 0)) {
      DAT_800c51ac = 0;
    }
    *(undefined2 *)(DAT_800cab14 + 0x176) = 0xc;
  }
  iVar2 = DAT_800cab14;
  if ((*(short *)(DAT_800cab14 + 0xc4) < 1) || (DAT_800c51ac < 0)) {
    if (*(short *)(DAT_800cab14 + 0x172) != 0) {
      *(char *)(DAT_800cab14 + 0x86) = *(char *)(DAT_800cab14 + 0x86) + '\x01';
      *(char *)(DAT_800cab14 + 0xbd) = *(char *)(DAT_800cab14 + 0xbd) + '\x01';
      *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
      DAT_800c51aa._1_1_ = 2;
      DAT_801fec18 = DAT_801febc4;
      (*DAT_801febc4)(0x19,0x96,0,0);
    }
  }
  else {
    sVar4 = *(short *)(DAT_800cab14 + 0xc4);
    DAT_801fec18 = DAT_801fea38;
    iVar3 = (*DAT_801fea38)();
    if (iVar3 == 0) {
      sVar1 = -1;
    }
    else {
      sVar1 = -4;
    }
    *(short *)(iVar2 + 0xc4) = sVar4 + sVar1;
  }
  return;
}

// MonsterPlant_Step3 @ 801312a0
/* [function] Monster plant step 3 (s_mpStep[3]). */

void MonsterPlant_Step3(void)

{
  byte *pbVar1;
  
  if (*(short *)(DAT_800cab14 + 0x172) != 0) {
    DAT_800cab14[0x85] = 0;
    DAT_800cab14[2] = 0;
    *DAT_800cab14 = *DAT_800cab14 & 0xfd;
    pbVar1 = DAT_800cab14;
    pbVar1[0x170] = 0x1e;
    pbVar1[0x171] = 0;
    *(undefined2 *)(DAT_800cab14 + 0x74) = *(undefined2 *)(DAT_800cab14 + 0x17e);
  }
  return;
}

// MonsterPlant_Step4 @ 8013136c
/* [function] Monster plant step 4 (s_mpStep[4]). */

void MonsterPlant_Step4(void)

{
  short sVar1;
  
  if (*(short *)(DAT_800cab14 + 0x172) != 0) {
    sVar1 = *(short *)(DAT_800cab14 + 0x176) + -1;
    *(short *)(DAT_800cab14 + 0x176) = sVar1;
    if (sVar1 == 0) {
      if (*(int *)(DAT_800cab14 + 0x16c) < 0xa8d) {
        *(undefined1 *)(DAT_800cab14 + 0x86) = 0;
        *(undefined1 *)(DAT_800cab14 + 0xbd) = 8;
        *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
        *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
        *(undefined1 *)(DAT_800cab14 + 0x8c) = 0xf;
      }
      else {
        *(undefined1 *)(DAT_800cab14 + 0x85) = 0;
        *(undefined1 *)(DAT_800cab14 + 2) = 3;
      }
      *(undefined2 *)(DAT_800cab14 + 0x170) = 0x1e;
    }
    else {
      *(char *)(DAT_800cab14 + 0xbd) = *(char *)(DAT_800cab14 + 0xbd) + '\x02';
      *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
      *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
      *(undefined1 *)(DAT_800cab14 + 0x8c) = 0xf;
      DAT_801fec18 = DAT_801feb2c;
      (*DAT_801feb2c)(0,0);
    }
  }
  return;
}

// MonsterPlant_Behaviour3 @ 80131550
/* [function] Monster plant behaviour 3 (s_mpBehavior[3]). */

void MonsterPlant_Behaviour3(void)

{
  if ((*(byte *)(DAT_800cab14 + 2) & 0x20) == 0) {
    (*(code *)(&PTR_MonsterPlant_Step5_80133c4c)[*(byte *)(DAT_800cab14 + 0x86)])();
  }
  else {
    *(undefined1 *)(DAT_800cab14 + 0x85) = 0;
  }
  return;
}

// MonsterPlant_Step5 @ 801315f8
/* [function] Monster plant step 5 (s_mpStep[5]). */

void MonsterPlant_Step5(void)

{
  char cVar1;
  undefined2 uVar2;
  int iVar3;
  
  DAT_801fec18 = DAT_801fe9e4;
  uVar2 = (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),
                          *(undefined4 *)(DAT_800cab14 + 0x94),0x200);
  *(undefined2 *)(DAT_800cab14 + 0x172) = uVar2;
  if (*(short *)(DAT_800cab14 + 0x172) != 0) {
    *(char *)(DAT_800cab14 + 0x86) = *(char *)(DAT_800cab14 + 0x86) + '\x01';
    *(undefined2 *)(DAT_800cab14 + 0x17a) = 0;
    *(undefined2 *)(DAT_800cab14 + 0x17c) = 0;
  }
  if ((*(char *)(DAT_800cab14 + 0xbe) == '\x06') && (DAT_800c51ae == '\0')) {
    DAT_801fec18 = DAT_801fea1c;
    iVar3 = (*DAT_801fea1c)(&DAT_800c5158,0x400);
    if (iVar3 == 0) {
      DAT_800c51aa._1_1_ = 0;
      cVar1 = '\0';
      if ((DAT_800c5198 < 0x401) || (0xbff < DAT_800c5198)) {
        cVar1 = '\x01';
      }
      DAT_800c51ae = cVar1 + '\x01';
      DAT_800c51aa._0_1_ = cVar1 + 'f';
      DAT_801fec18 = DAT_801febc0;
      (*DAT_801febc0)(5,100,0);
      DAT_801fec18 = DAT_801febbc;
      (*DAT_801febbc)(3,0);
      DAT_800c51ac = DAT_800c51ac + -2;
      if (DAT_800c51ac < 0) {
        DAT_800c51ac = 0;
      }
      DAT_801fec18 = DAT_801feb2c;
      (*DAT_801feb2c)(1,0);
      *(undefined2 *)(DAT_800cab14 + 0x170) = 1;
    }
  }
  return;
}

// MonsterPlant_Step6 @ 80131878
/* [function] Monster plant step 6 (s_mpStep[6]). */

void MonsterPlant_Step6(void)

{
  MonsterPlant_Sub01();
  MonsterPlant_Sub1();
  if (0x2133 < *(int *)(DAT_800cab14 + 0x16c)) {
    *(undefined1 *)(DAT_800cab14 + 0x85) = 0;
    *(undefined1 *)(DAT_800cab14 + 2) = 1;
  }
  DAT_801fec18 = DAT_801fe9e4;
  (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),0x80);
  if ((char)DAT_800c51aa == '\x14') {
    DAT_801fec18 = DAT_801fe9e4;
    (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),0x80
                   );
  }
  return;
}

// MonsterPlant_Behaviour4 @ 8013197c
/* [function] Monster plant behaviour 4 (s_mpBehavior[4]). */

void MonsterPlant_Behaviour4(void)

{
  undefined2 uVar1;
  
  DAT_801fec18 = DAT_801fe9e4;
  uVar1 = (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),
                          *(undefined4 *)(DAT_800cab14 + 0x94),0x80);
  *(undefined2 *)(DAT_800cab14 + 0x172) = uVar1;
  (*(code *)(&PTR_MonsterPlant_Step7_80133c54)[*(byte *)(DAT_800cab14 + 0x86)])();
  return;
}

// MonsterPlant_Step7 @ 80131a38
/* [function] Monster plant step 7 (s_mpStep[7]). */

void MonsterPlant_Step7(void)

{
  undefined1 uVar1;
  short sStack_10;
  byte *pbStack_c;
  
  if ((*(short *)(DAT_800cab14 + 0x176) == 0) && (*(short *)(DAT_800cab14 + 0xc4) < 4)) {
    pbStack_c = (byte *)(*(int *)(DAT_800cab14 + 0x98) + *(short *)(DAT_800cab14 + 0x174) * 0x7c);
    for (sStack_10 = *(short *)(DAT_800cab14 + 0x174);
        *(short *)(&DAT_80133c64 + *(short *)(DAT_800cab14 + 0xc4) * 2) <= sStack_10;
        sStack_10 = sStack_10 + -1) {
      *pbStack_c = *pbStack_c | 1;
      pbStack_c = pbStack_c + -0x7c;
    }
    *(short *)(DAT_800cab14 + 0x174) = sStack_10;
    *(short *)(DAT_800cab14 + 0xc4) = *(short *)(DAT_800cab14 + 0xc4) + 1;
  }
  else {
    *(short *)(DAT_800cab14 + 0x176) = *(short *)(DAT_800cab14 + 0x176) + -1;
  }
  if (*(short *)(DAT_800cab14 + 0x172) != 0) {
    *(char *)(DAT_800cab14 + 0x86) = *(char *)(DAT_800cab14 + 0x86) + '\x01';
    if ((DAT_800c5125 & 1) == 0) {
      uVar1 = 5;
    }
    else {
      uVar1 = 0xb;
    }
    *(undefined1 *)(DAT_800cab14 + 0xbd) = uVar1;
    *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
    *(undefined1 *)(DAT_800cab14 + 0x8c) = 0;
    DAT_800c5124 = DAT_800c5124 | 8;
    *(undefined2 *)(DAT_800cab14 + 0xc4) = 0x3c;
    *(undefined2 *)(DAT_800cab14 + 0x176) = 0xc;
    DAT_801fec18 = DAT_801feb2c;
    (*DAT_801feb2c)(3,0);
    if ((DAT_800c5125 & 3) == 3) {
      DAT_801fec18 = DAT_801feaa0;
      (*DAT_801feaa0)(3,0,0,&DAT_800c5158);
    }
    else {
      DAT_801fec18 = DAT_801feaa0;
      (*DAT_801feaa0)(2,(DAT_800c5125 & 1) + 0x17,0,&DAT_800c5158);
    }
  }
  return;
}

// MonsterPlant_Step9 @ 80131e0c
/* [function] Monster plant step 9 (s_mpStep[9]). */

void MonsterPlant_Step9(void)

{
  *(char *)(DAT_800cab14 + 0x86) = *(char *)(DAT_800cab14 + 0x86) + '\x01';
  *(undefined1 *)(DAT_800cab14 + 0xbd) = 0x12;
  *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
  *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
  *(undefined1 *)(DAT_800cab14 + 0x8c) = 0;
  *(undefined2 *)(DAT_800cab14 + 0x174) = 0;
  *(undefined2 *)(DAT_800cab14 + 0xc4) = 0;
  return;
}

// MonsterPlant_Step10 @ 80131ec4
/* [function] Monster plant step 10 (s_mpStep[10]). */

void MonsterPlant_Step10(void)

{
  short sStack_10;
  byte *pbStack_c;
  
  if ((2 < *(byte *)(DAT_800cab14 + 0xbe)) && (*(short *)(DAT_800cab14 + 0x174) < 0xf)) {
    pbStack_c = (byte *)(*(int *)(DAT_800cab14 + 0x98) + *(short *)(DAT_800cab14 + 0x174) * 0x7c);
    for (sStack_10 = *(short *)(DAT_800cab14 + 0x174);
        sStack_10 <= *(short *)(&DAT_80133c6c + *(short *)(DAT_800cab14 + 0xc4) * 2);
        sStack_10 = sStack_10 + 1) {
      *pbStack_c = *pbStack_c & 0xfe;
      pbStack_c = pbStack_c + 0x7c;
    }
    *(short *)(DAT_800cab14 + 0x174) = sStack_10;
    *(short *)(DAT_800cab14 + 0xc4) = *(short *)(DAT_800cab14 + 0xc4) + 1;
  }
  if (*(short *)(DAT_800cab14 + 0x172) != 0) {
    *(undefined1 *)(DAT_800cab14 + 0x85) = 0;
    if (*(char *)(DAT_800cab14 + 2) != -0x80) {
      *(undefined1 *)(DAT_800cab14 + 2) = 2;
    }
    *(undefined2 *)(DAT_800cab14 + 0x74) = *(undefined2 *)(DAT_800cab14 + 0x17e);
    *(undefined2 *)(DAT_800cab14 + 0x180) = 0;
    *(undefined2 *)(DAT_800cab14 + 0x170) = 0;
  }
  return;
}

// MonsterPlant_Behaviour5 @ 80132140
/* [function] Monster plant behaviour 5 (s_mpBehavior[5]). */

void MonsterPlant_Behaviour5(void)

{
  *(undefined2 *)(DAT_800cab14 + 0x88) = 0xffff;
  if (*(short *)(DAT_800cab14 + 0xc4) != 0) {
    DAT_801fec18 = DAT_801fe9e4;
    (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),
                    0x100);
    *(short *)(DAT_800cab14 + 0xc4) = *(short *)(DAT_800cab14 + 0xc4) + -1;
  }
  return;
}

// MonsterPlant_Behaviour6 @ 801321fc
/* [function] Monster plant behaviour 6 (s_mpBehavior[6]). */

void MonsterPlant_Behaviour6(void)

{
  undefined1 uVar1;
  int iVar2;
  uint uVar3;
  short sVar4;
  
  DAT_801fec18 = DAT_801fe9e4;
  iVar2 = (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),
                          *(undefined4 *)(DAT_800cab14 + 0x94),0x80);
  if (iVar2 != 0) {
    DAT_801fec18 = DAT_801fea18;
    uVar3 = (*DAT_801fea18)();
    iVar2 = DAT_800cab14;
    if (0x7d < (uVar3 & 0x80)) {
      DAT_801fec18 = DAT_801fea18;
      uVar3 = (*DAT_801fea18)();
      if ((uVar3 & 1) == 0) {
        uVar1 = 0x13;
      }
      else {
        uVar1 = 0x11;
      }
      *(undefined1 *)(iVar2 + 0xbd) = uVar1;
      *(undefined1 *)(DAT_800cab14 + 0x8c) = 0x1f;
    }
  }
  if (*(char *)(DAT_800cab14 + 2) == ')') {
    sVar4 = *(short *)(DAT_800cab14 + 0x176) + -1;
    *(short *)(DAT_800cab14 + 0x176) = sVar4;
    if (sVar4 == 0) {
      if (*(short *)(DAT_800cab14 + 0x17e) != 0) {
        DAT_801fec18 = DAT_801feb5c;
        (*DAT_801feb5c)(1,0,0,0,0x100,*(undefined1 *)(DAT_800cab14 + 1));
        *(short *)(DAT_800cab14 + 0x17e) = *(short *)(DAT_800cab14 + 0x17e) + -1;
      }
      *(undefined2 *)(DAT_800cab14 + 0x176) = 0x28;
    }
    sVar4 = *(short *)(DAT_800cab14 + 0x178) + -1;
    *(short *)(DAT_800cab14 + 0x178) = sVar4;
    if (sVar4 == 0) {
      if (*(short *)(DAT_800cab14 + 0x180) != 0) {
        DAT_801fec18 = DAT_801feb5c;
        (*DAT_801feb5c)(0,0xffffffff,0,0,0x100,*(undefined1 *)(DAT_800cab14 + 1));
        *(short *)(DAT_800cab14 + 0x180) = *(short *)(DAT_800cab14 + 0x180) + -1;
      }
      *(undefined2 *)(DAT_800cab14 + 0x178) = 0x28;
    }
  }
  return;
}

// MonsterPlant_Damaged @ 80132578
/* [function] Monster plant state 2. */

void MonsterPlant_Damaged(void)

{
  ushort uVar1;
  
  uVar1 = *(short *)(DAT_800cab14 + 0x188) + 1;
  *(ushort *)(DAT_800cab14 + 0x188) = uVar1;
  if (3 < uVar1) {
    DAT_801fec18 = DAT_801feb38;
    (*DAT_801feb38)(&DAT_800c8700,0x5b);
  }
  *(undefined4 *)(DAT_800cab14 + 0x84) = *(undefined4 *)(DAT_800cab14 + 0x184);
  *(undefined1 *)(DAT_800cab14 + 0x8a) = 0;
  MonsterPlant_StateCheck();
  return;
}

// MonsterPlant_Die @ 80132670
/* [function] Monster plant state 3. */

void MonsterPlant_Die(void)

{
  if (*(byte *)(DAT_800cab14 + 0x85) < 3) {
    (*(code *)(&PTR_MonsterPlant_DeathStep0_80133c84)[*(byte *)(DAT_800cab14 + 0x85)])();
  }
  return;
}

// MonsterPlant_DeathStep0 @ 80132704
/* [function] Entry 0 of the six-slot death table at 0x80133C84 (state 3). */

void MonsterPlant_DeathStep0(void)

{
  ushort uVar1;
  ushort uVar2;
  
  *(undefined1 *)(DAT_800cab14 + 0x8c) = 0x1f;
  *(undefined1 *)(DAT_800cab14 + 0x85) = 1;
  *(undefined2 *)(DAT_800cab14 + 0x17a) = 0;
  DAT_801fec18 = DAT_801fea18;
  uVar1 = (*DAT_801fea18)();
  DAT_801fec18 = DAT_801fea18;
  uVar2 = (*DAT_801fea18)();
  *(ushort *)(DAT_800cab14 + 0xc4) = (uVar1 & 0x1f) + (uVar2 & 0x1f) + 1;
  *(undefined2 *)(DAT_800cab14 + 0x88) = 0xffff;
  MonsterPlant_DeathStep1();
  return;
}

// MonsterPlant_DeathStep1 @ 801327e8
/* [function] Entry 1 of the six-slot death table at 0x80133C84 (state 3). */

void MonsterPlant_DeathStep1(void)

{
  undefined1 uVar1;
  byte bVar2;
  ushort uVar3;
  int iVar4;
  uint uVar5;
  short sVar6;
  
  if (*(short *)(DAT_800cab14 + 0xc4) != 0) {
    sVar6 = *(short *)(DAT_800cab14 + 0xc4) + -1;
    *(short *)(DAT_800cab14 + 0xc4) = sVar6;
    if (sVar6 != 0) {
      MonsterPlant_Behaviour6();
      return;
    }
    *(undefined1 *)(DAT_800cab14 + 0xbd) = 0xe;
    *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
    *(undefined1 *)(DAT_800cab14 + 0x8c) = 0x1f;
  }
  DAT_801fec18 = DAT_801fe9e4;
  iVar4 = (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),
                          *(undefined4 *)(DAT_800cab14 + 0x94),0x80);
  if (iVar4 != 0) {
    *(char *)(DAT_800cab14 + 0x85) = *(char *)(DAT_800cab14 + 0x85) + '\x01';
    DAT_801fec18 = DAT_801fea18;
    (*DAT_801fea18)();
    iVar4 = DAT_800cab14;
    DAT_801fec18 = DAT_801fea18;
    uVar5 = (*DAT_801fea18)();
    if ((uVar5 & 1) == 0) {
      uVar1 = 7;
    }
    else {
      uVar1 = 0;
    }
    *(undefined1 *)(iVar4 + 0xbd) = uVar1;
    DAT_801fec18 = DAT_801fea18;
    bVar2 = (*DAT_801fea18)();
    *(byte *)(DAT_800cab14 + 0xbe) = bVar2 & 0xf;
    *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
    *(undefined1 *)(DAT_800cab14 + 0x8c) = 0x1f;
    DAT_801fec18 = DAT_801fea18;
    uVar3 = (*DAT_801fea18)();
    *(ushort *)(DAT_800cab14 + 0xc4) = (uVar3 & 0xf) + 0x32;
    *(undefined2 *)(DAT_800cab14 + 0x176) = 4;
    *(undefined2 *)(DAT_800cab14 + 0x178) = 8;
  }
  return;
}

// MonsterPlant_DeathStep2 @ 80132a4c
/* [function] Entry 2 of the six-slot death table at 0x80133C84 (state 3). */

void MonsterPlant_DeathStep2(void)

{
  ushort uVar1;
  short sVar2;
  
  DAT_801fec18 = DAT_801fea18;
  uVar1 = (*DAT_801fea18)();
  if ((uVar1 & 0x3f) < *(ushort *)(DAT_800cab14 + 0xc4)) {
    DAT_801fec18 = DAT_801fe9e4;
    (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),0x80
                   );
    DAT_801fec18 = DAT_801fe9e4;
    (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),0x80
                   );
  }
  sVar2 = *(short *)(DAT_800cab14 + 0xc4) + -1;
  *(short *)(DAT_800cab14 + 0xc4) = sVar2;
  if (sVar2 == 0) {
    *(char *)(DAT_800cab14 + 0x85) = *(char *)(DAT_800cab14 + 0x85) + '\x01';
    DAT_801fec18 = DAT_801feb38;
    (*DAT_801feb38)(&DAT_800c86bc,*(undefined1 *)(DAT_800cab14 + 0x163));
  }
  if ((*(byte *)(DAT_800cab14 + 2) & 1) != 0) {
    sVar2 = *(short *)(DAT_800cab14 + 0x176) + -1;
    *(short *)(DAT_800cab14 + 0x176) = sVar2;
    if (sVar2 == 0) {
      DAT_801fec18 = DAT_801feb5c;
      (*DAT_801feb5c)(1,0,0,0,0x100,*(undefined1 *)(DAT_800cab14 + 1));
      *(undefined2 *)(DAT_800cab14 + 0x176) = 4;
    }
    sVar2 = *(short *)(DAT_800cab14 + 0x178) + -1;
    *(short *)(DAT_800cab14 + 0x178) = sVar2;
    if (sVar2 == 0) {
      DAT_801fec18 = DAT_801feb5c;
      (*DAT_801feb5c)(0,1,0,0,0x100,*(undefined1 *)(DAT_800cab14 + 1));
      *(undefined2 *)(DAT_800cab14 + 0x178) = 8;
    }
  }
  return;
}

// MonsterPlant_Noop @ 80132d70
/* [function] Monster plant state 4. */

void MonsterPlant_Noop(void)

{
  return;
}

// MonsterPlant_Behaviour0 @ 80132d90
/* [function] Monster plant behaviour 0 (s_mpBehavior[0]). */

void MonsterPlant_Behaviour0(void)

{
  return;
}

// MonsterPlant_DeathStep3 @ 80132e14
/* [function] Entry 3 of the six-slot death table at 0x80133C84 (state 3). */

void MonsterPlant_DeathStep3(void)

{
  DAT_800c51aa._1_1_ = DAT_800c51aa._1_1_ + '\x01';
  DAT_800c51e2 = 0;
  DAT_800c51e3 = 0;
  DAT_800c51b0 = 0;
  DAT_801fec18 = DAT_801fea34;
  (*DAT_801fea34)(&DAT_800c5124,DAT_800c5290,DAT_800c5294);
  return;
}

// MonsterPlant_DeathStep4 @ 80132ea0
/* [function] Entry 4 of the six-slot death table at 0x80133C84 (state 3). */

void MonsterPlant_DeathStep4(void)

{
  DAT_801fec18 = DAT_801fea34;
  (*DAT_801fea34)(&DAT_800c5124,DAT_800c5290,DAT_800c5294);
  DAT_801fec18 = DAT_801fe9e4;
  (*DAT_801fe9e4)(0,DAT_800c5290,DAT_800c5294,0x80);
  if (0x18 < DAT_800c51e2) {
    DAT_800c51e2 = 10;
    DAT_801fec18 = DAT_801febc4;
    (*DAT_801febc4)(10,0x50,0x82,0);
    DAT_801fec18 = DAT_801febc4;
    (*DAT_801febc4)(10,0x82,0x50,10);
  }
  return;
}

// MonsterPlant_DeathStep5 @ 80132f9c
/* [function] Entry 5 of the six-slot death table at 0x80133C84 (state 3). */

void MonsterPlant_DeathStep5(void)

{
  DAT_801fec18 = DAT_801fea34;
  (*DAT_801fea34)(&DAT_800c5124,DAT_800c5290,DAT_800c5294);
  if ((DAT_800c51e2 == '\'') || (DAT_800c51ac < 0)) {
    DAT_800c51a8 = 1;
    DAT_800c51aa = 0;
    DAT_800c51ae = 0;
    if (DAT_800c51e1 == '\x02') {
      DAT_800c5198 = DAT_800c5198 + 0x800;
    }
    DAT_800c5124 = DAT_800c5124 & 0xf5;
  }
  DAT_801fec18 = DAT_801fe9e4;
  (*DAT_801fe9e4)(0,DAT_800c5290,DAT_800c5294,0x80);
  return;
}

// MonsterPlant_Sub01 @ 801330b4
/* [function] Leaf sub-handler called only from MonsterPlant code (MonsterPlant_Step6,
   MonsterPlant_Sub3); role not yet confirmed. */

void MonsterPlant_Sub01(void)

{
  int iVar1;
  undefined1 uVar2;
  ushort uVar3;
  uint uVar4;
  
  iVar1 = DAT_800cab14;
  if (*(short *)(DAT_800cab14 + 0x17a) == 0) {
    DAT_801fec18 = DAT_801fea18;
    uVar4 = (*DAT_801fea18)();
    if ((uVar4 & 1) == 0) {
      uVar2 = 3;
    }
    else {
      uVar2 = 8;
    }
    *(undefined1 *)(iVar1 + 0xbd) = uVar2;
    *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
    *(undefined1 *)(DAT_800cab14 + 0x8c) = 0x1f;
    DAT_801fec18 = DAT_801fea18;
    uVar3 = (*DAT_801fea18)();
    *(ushort *)(DAT_800cab14 + 0x17a) = uVar3 & 0x1f;
    if ((*(char *)(DAT_800cab14 + 0xbd) == '\x03') && (0x13 < *(byte *)(DAT_800cab14 + 0xbe))) {
      *(char *)(DAT_800cab14 + 0xbe) = *(char *)(DAT_800cab14 + 0xbe) + -10;
    }
  }
  else {
    *(short *)(DAT_800cab14 + 0x17a) = *(short *)(DAT_800cab14 + 0x17a) + -1;
  }
  return;
}

// MonsterPlant_EmptyStub @ 80133274
/* [function] Eight-byte empty stub. */

void MonsterPlant_EmptyStub(void)

{
  return;
}
