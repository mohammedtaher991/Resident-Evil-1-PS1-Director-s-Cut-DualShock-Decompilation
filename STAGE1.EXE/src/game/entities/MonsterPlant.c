// src/game/entities/MonsterPlant.c - STAGE1.EXE stage overlay
// Resident Evil Director's Cut DualShock (PS1 NTSC-U) - Ghidra decompilation
// Author:  Mohammed Taher
// https://github.com/mohammedtaher991/Resident-Evil-1-PS1-Director-s-Cut-DualShock-Decompilation
// 43 functions
// Addresses are virtual addresses in the loaded program.

// MonsterPlant_Init @ 8011de5c
/* [function] Monster plant state 0. */

void MonsterPlant_Init(void)

{
  byte *pbVar1;
  uint local_10;
  byte *local_c;
  
  pbVar1 = DAT_800cab14;
  pbVar1[0x84] = 1;
  pbVar1[0x85] = 0;
  pbVar1[0x86] = 0;
  pbVar1[0x87] = 0;
  pbVar1 = DAT_800cab14;
  pbVar1[0x88] = 1;
  pbVar1[0x89] = 0;
  *(undefined **)(DAT_800cab14 + 4) = &DAT_8012269c;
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
  DAT_801226a8 = 0;
  if ((DAT_800cab14[2] & 2) != 0) {
    local_c = *(byte **)(DAT_800cab14 + 0x98);
    for (local_10 = 0; local_10 < 0xf; local_10 = local_10 + 1) {
      *local_c = *local_c & 0xfe;
      local_c = local_c + 0x7c;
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

// MonsterPlant_StateCheck @ 8011e158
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
      MonsterPlant_BehaviourDispatch();
    }
    (*(code *)(&Plant42_State1ActionTable)[DAT_800cab14[0x85]])();
    *(undefined4 *)(DAT_800cab14 + 0x184) = *(undefined4 *)(DAT_800cab14 + 0x84);
  }
  else {
    DAT_800cab14[0x84] = 3;
    DAT_800cab14[0x85] = 0;
  }
  return;
}

// MonsterPlant_BehaviourDispatch @ 8011e3c8
/* [function] Plant 42 behaviour dispatch: if flags bit 0x80 is set it runs Plant42_Behaviour0
   (0x801212CC path) and marks the entity, otherwise tail-jumps
   Plant42_BehaviourTable[(entity+2)&0xF]. */

void MonsterPlant_BehaviourDispatch(void)

{
  byte *pbVar1;
  
  if ((DAT_800cab14[2] & 0x80) == 0) {
    (*(code *)(&Plant42_BehaviourTable)[DAT_800cab14[2] & 0xf])();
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

// MonsterPlant_Variant1 @ 8011e4ac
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

// MonsterPlant_Variant2 @ 8011e51c
/* [function] Monster plant spawn variant 2 (s_mpVariant[2]). */

void MonsterPlant_Variant2(void)

{
  byte *pbVar1;
  byte bVar2;
  uint local_10;
  byte *local_c;
  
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
  local_c = *(byte **)(DAT_800cab14 + 0x98);
  for (local_10 = 0; local_10 < 0xf; local_10 = local_10 + 1) {
    *local_c = *local_c & 0xfe;
    local_c = local_c + 0x7c;
  }
  return;
}

// MonsterPlant_Variant3 @ 8011e68c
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

// MonsterPlant_Variant4 @ 8011e6fc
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

// MonsterPlant_Variant5 @ 8011e810
/* [function] Monster plant spawn variant 5 (s_mpVariant[5]). */

void MonsterPlant_Variant5(void)

{
  undefined2 uVar1;
  undefined1 uVar2;
  uint local_18;
  byte *local_14;
  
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
  local_14 = *(byte **)(DAT_800cab14 + 0x98);
  for (local_18 = 0; local_18 < 0xf; local_18 = local_18 + 1) {
    *local_14 = *local_14 & 0xfe;
    local_14 = local_14 + 0x7c;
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

// MonsterPlant_Variant7 @ 8011ea24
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

// MonsterPlant_Variant9 @ 8011eb74
/* WARNING: Removing unreachable block (ram,0x8011eda8) */
/* [function] Monster plant spawn variant 9 (s_mpVariant[9]). */

void MonsterPlant_Variant9(void)

{
  byte bVar1;
  undefined1 uVar2;
  undefined1 local_10;
  
  *(undefined1 *)(DAT_800cab14 + 0x85) = 6;
  DAT_801fec18 = DAT_801fea18;
  local_10 = (*DAT_801fea18)();
  local_10 = local_10 & 1;
  if ((DAT_801226a8 & 3) == (uint)local_10 * 3) {
    local_10 = local_10 ^ 1;
  }
  DAT_801226a8 = DAT_801226a8 << 1 | (uint)local_10;
  if (local_10 == 0) {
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

// MonsterPlant_Behaviour1 @ 8011ee04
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
        (*(code *)(&Plant42_State6ActionTable)[*(byte *)(DAT_800cab14 + 2) & 0xf])();
      }
      if (*(char *)(DAT_800cab14 + 2) != '\x02') {
        DAT_801fec18 = DAT_801fe9e4;
        iVar4 = (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),
                                *(undefined4 *)(DAT_800cab14 + 0x94),0x80);
        if (iVar4 != 0) {
          *(undefined1 *)(DAT_800cab14 + 0x85) = 0;
        }
      }
      if (DAT_800c51a8 == 0x140301) {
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

// MonsterPlant_Sub0 @ 8011f0b4
/* [function] Monster plant sub-state 0 (s_mpSub[0]). */

void MonsterPlant_Sub0(void)

{
  if (*(int *)(DAT_800cab14 + 0x16c) < 0xa8d) {
    *(undefined1 *)(DAT_800cab14 + 0x85) = 0;
    *(undefined1 *)(DAT_800cab14 + 2) = 3;
  }
  return;
}

// MonsterPlant_Sub1 @ 8011f11c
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

// MonsterPlant_Sub2 @ 8011f284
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

// MonsterPlant_Behaviour2 @ 8011f520
/* [function] Monster plant behaviour 2 (s_mpBehavior[2]). */

void MonsterPlant_Behaviour2(void)

{
  undefined2 uVar1;
  
  if ((*(byte *)(DAT_800cab14 + 2) & 0x20) == 0) {
    DAT_801fec18 = DAT_801fe9e4;
    uVar1 = (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),
                            *(undefined4 *)(DAT_800cab14 + 0x94),0x80);
    *(undefined2 *)(DAT_800cab14 + 0x172) = uVar1;
    (*(code *)(&Plant42_State7ActionTable)[*(byte *)(DAT_800cab14 + 0x86)])();
  }
  else {
    *(undefined1 *)(DAT_800cab14 + 0x85) = 0;
  }
  return;
}

// MonsterPlant_Sub3 @ 8011f618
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
     (MonsterPlant_IdleSway(), DAT_800c51a8._2_1_ == '\x14')) {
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

// MonsterPlant_Step0 @ 8011f918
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
  DAT_800c51a8._2_1_ = 0;
  DAT_800c51a8._3_1_ = 0;
  DAT_800c5124 = DAT_800c5124 | 2;
  DAT_801fec18 = DAT_801feb2c;
  (*DAT_801feb2c)(2,0);
  DAT_801fec18 = DAT_801febbc;
  (*DAT_801febbc)(8,0);
  DAT_801fec18 = DAT_801febc4;
  (*DAT_801febc4)(0x14,0x50,0x82,0);
  return;
}

// MonsterPlant_Step1 @ 8011fab0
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

// MonsterPlant_Step8 @ 8011fcac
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
      DAT_800c51a8._3_1_ = 2;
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

// MonsterPlant_Step3 @ 8011fefc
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

// MonsterPlant_Step4 @ 8011ffc8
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

// MonsterPlant_Behaviour3 @ 801201ac
/* [function] Monster plant behaviour 3 (s_mpBehavior[3]). */

void MonsterPlant_Behaviour3(void)

{
  if ((*(byte *)(DAT_800cab14 + 2) & 0x20) == 0) {
    (*(code *)(&Plant42_State8ActionTable)[*(byte *)(DAT_800cab14 + 0x86)])();
  }
  else {
    *(undefined1 *)(DAT_800cab14 + 0x85) = 0;
  }
  return;
}

// MonsterPlant_Step5 @ 80120254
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
      DAT_800c51a8._3_1_ = 0;
      cVar1 = '\0';
      if ((DAT_800c5198 < 0x401) || (0xbff < DAT_800c5198)) {
        cVar1 = '\x01';
      }
      DAT_800c51ae = cVar1 + '\x01';
      DAT_800c51a8._2_1_ = cVar1 + 'f';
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

// MonsterPlant_Step6 @ 801204d4
/* [function] Monster plant step 6 (s_mpStep[6]). */

void MonsterPlant_Step6(void)

{
  MonsterPlant_IdleSway();
  MonsterPlant_Sub1();
  if (0x2133 < *(int *)(DAT_800cab14 + 0x16c)) {
    *(undefined1 *)(DAT_800cab14 + 0x85) = 0;
    *(undefined1 *)(DAT_800cab14 + 2) = 1;
  }
  DAT_801fec18 = DAT_801fe9e4;
  (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),0x80);
  if (DAT_800c51a8._2_1_ == '\x14') {
    DAT_801fec18 = DAT_801fe9e4;
    (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),0x80
                   );
  }
  return;
}

// MonsterPlant_Behaviour4 @ 801205d8
/* [function] Monster plant behaviour 4 (s_mpBehavior[4]). */

void MonsterPlant_Behaviour4(void)

{
  undefined2 uVar1;
  
  DAT_801fec18 = DAT_801fe9e4;
  uVar1 = (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),
                          *(undefined4 *)(DAT_800cab14 + 0x94),0x80);
  *(undefined2 *)(DAT_800cab14 + 0x172) = uVar1;
  (*(code *)(&Plant42_State9ActionTable)[*(byte *)(DAT_800cab14 + 0x86)])();
  return;
}

// MonsterPlant_Step7 @ 80120694
/* [function] Monster plant step 7 (s_mpStep[7]). */

void MonsterPlant_Step7(void)

{
  undefined1 uVar1;
  short local_10;
  byte *local_c;
  
  if ((*(short *)(DAT_800cab14 + 0x176) == 0) && (*(short *)(DAT_800cab14 + 0xc4) < 4)) {
    local_c = (byte *)(*(int *)(DAT_800cab14 + 0x98) + *(short *)(DAT_800cab14 + 0x174) * 0x7c);
    for (local_10 = *(short *)(DAT_800cab14 + 0x174);
        *(short *)(&DAT_80122740 + *(short *)(DAT_800cab14 + 0xc4) * 2) <= local_10;
        local_10 = local_10 + -1) {
      *local_c = *local_c | 1;
      local_c = local_c + -0x7c;
    }
    *(short *)(DAT_800cab14 + 0x174) = local_10;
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

// MonsterPlant_Step9 @ 80120a68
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

// MonsterPlant_Step10 @ 80120b20
/* [function] Monster plant step 10 (s_mpStep[10]). */

void MonsterPlant_Step10(void)

{
  short local_10;
  byte *local_c;
  
  if ((2 < *(byte *)(DAT_800cab14 + 0xbe)) && (*(short *)(DAT_800cab14 + 0x174) < 0xf)) {
    local_c = (byte *)(*(int *)(DAT_800cab14 + 0x98) + *(short *)(DAT_800cab14 + 0x174) * 0x7c);
    for (local_10 = *(short *)(DAT_800cab14 + 0x174);
        local_10 <= *(short *)(&DAT_80122748 + *(short *)(DAT_800cab14 + 0xc4) * 2);
        local_10 = local_10 + 1) {
      *local_c = *local_c & 0xfe;
      local_c = local_c + 0x7c;
    }
    *(short *)(DAT_800cab14 + 0x174) = local_10;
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

// MonsterPlant_Behaviour5 @ 80120d9c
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

// MonsterPlant_Behaviour6 @ 80120e58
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

// MonsterPlant_Damaged @ 801211d4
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

// MonsterPlant_Die @ 801212cc
/* [function] Monster plant state 3. */

void MonsterPlant_Die(void)

{
  if (*(byte *)(DAT_800cab14 + 0x85) < 3) {
    (*(code *)(&Plant42_State3ActionTable)[*(byte *)(DAT_800cab14 + 0x85)])();
  }
  return;
}

// MonsterPlant_DeathStep0 @ 80121360
/* [function] Death sequence 0: first step of the MonsterPlant death table at 0x80122760. */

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

// MonsterPlant_DeathStep1 @ 80121444
/* [function] Death sequence 1: second step of the MonsterPlant death table at 0x80122760. */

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

// MonsterPlant_DeathStep2 @ 801216a8
/* [function] Death sequence 2: third step of the MonsterPlant death table at 0x80122760. */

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

// MonsterPlant_Noop @ 801219cc
/* [function] Monster plant state 4. */

void MonsterPlant_Noop(void)

{
  return;
}

// MonsterPlant_Behaviour0 @ 801219ec
/* [function] Monster plant behaviour 0 (s_mpBehavior[0]). */

void MonsterPlant_Behaviour0(void)

{
  return;
}

// MonsterPlant_PlayerGrab @ 80121a0c
/* [function] Player-animation frame callback registered at DAT_800CAAA0 by Stage1_RegisterHandlers.
   Player-held-by-Plant-42 variant: advances the grabbed animation and releases on the animation
   event. */

void MonsterPlant_PlayerGrab(void)

{
  (*(code *)(&Plant42_PlayerGrabTable)[DAT_800c51a8._3_1_])();
  return;
}

// MonsterPlant_PlayerGrabStart @ 80121a70
/* [function] Player-grab start: advances the player state, pulls the player toward the plant. */

void MonsterPlant_PlayerGrabStart(void)

{
  DAT_800c51a8._3_1_ = DAT_800c51a8._3_1_ + '\x01';
  DAT_800c51e2 = 0;
  DAT_800c51e3 = 0;
  DAT_800c51b0 = 0;
  DAT_801fec18 = DAT_801fea34;
  (*DAT_801fea34)(&DAT_800c5124,DAT_800c5290,DAT_800c5294);
  return;
}

// MonsterPlant_PlayerGrabStep @ 80121afc
/* [function] Player-grab step: pulls the player and plays the two squeeze sounds after frame 0x18.
    */

void MonsterPlant_PlayerGrabStep(void)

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

// MonsterPlant_PlayerGrabEnd @ 80121bf8
/* [function] Player-grab end: releases the player at frame 0x27 or when the player dies. */

void MonsterPlant_PlayerGrabEnd(void)

{
  DAT_801fec18 = DAT_801fea34;
  (*DAT_801fea34)(&DAT_800c5124,DAT_800c5290,DAT_800c5294);
  if ((DAT_800c51e2 == '\'') || (DAT_800c51ac < 0)) {
    DAT_800c51a8._0_2_ = 1;
    DAT_800c51a8._2_2_ = 0;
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

// MonsterPlant_IdleSway @ 80121d10
/* [function] Idle head/tentacle sway: picks a random animation (3 or 8) and timer. */

void MonsterPlant_IdleSway(void)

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

// MonsterPlant_NoAction @ 80121ed0
/* [function] Empty no-op (padding/tail). */

void MonsterPlant_NoAction(void)

{
  return;
}
