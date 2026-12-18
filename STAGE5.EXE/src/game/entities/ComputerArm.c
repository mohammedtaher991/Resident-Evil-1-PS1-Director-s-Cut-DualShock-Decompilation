// src/game/entities/ComputerArm.c - STAGE5.EXE stage overlay
// Resident Evil Director's Cut DualShock (PS1 NTSC-U) - Ghidra decompilation
// Author:  Mohammed Taher
// https://github.com/mohammedtaher991/Resident-Evil-1-PS1-Director-s-Cut-DualShock-Decompilation
// 69 functions
// Addresses are virtual addresses in the loaded program.

// ComputerArm20_Update @ 80129164
/* [function] Per-frame entry for computerArm20: runs the state table, then the shared SCA hit-test,
   room collision, enemy/player collision and switch-zone shadow tail. */

void ComputerArm20_Update(void)

{
  int iVar1;
  undefined1 uVar2;
  
  (*(code *)(&ComputerArm20_DispatchTable)[*(byte *)(DAT_800cab14 + 0x84)])();
  *(undefined4 *)(DAT_800cab14 + 0x1c) = 0;
  iVar1 = DAT_800cab14;
  if ((*(byte *)(DAT_800cab14 + 2) & 0x80) == 0) {
    DAT_801fec18 = DAT_801fe9fc;
    uVar2 = (*DAT_801fe9fc)(DAT_800cab14 + 0x34,DAT_800cab0c);
  }
  else {
    uVar2 = 0;
  }
  *(undefined1 *)(iVar1 + 3) = uVar2;
  return;
}

// ComputerArm20_Handler0 @ 80129258
/* [function] Arm20 handler entry 0 of the Arm20 dispatch block (state/behaviour/action). */

void ComputerArm20_Handler0(void)

{
  byte *pbVar1;
  
  DAT_800cab14[0x84] = DAT_800cab14[0x84] + 1;
  DAT_800cab14[0x85] = 0;
  pbVar1 = DAT_800cab14;
  pbVar1[0x88] = 1;
  pbVar1[0x89] = 0;
  *DAT_800cab14 = *DAT_800cab14 & 0x1f;
  *DAT_800cab14 = *DAT_800cab14 | 4;
  DAT_800cab14[0xbd] = 0;
  DAT_800cab14[0xbe] = 0;
  DAT_800cab14[0xbf] = 0;
  DAT_800cab14[0x8c] = 0;
  DAT_801fec18 = DAT_801fe9e0;
  (*DAT_801fe9e0)();
  DAT_801fec18 = DAT_801fe9e4;
  (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),0x200)
  ;
  *(undefined4 *)(DAT_800cab14 + 0xcc) = *(undefined4 *)(DAT_800cab14 + 0x34);
  *(undefined4 *)(DAT_800cab14 + 0xd4) = *(undefined4 *)(DAT_800cab14 + 0x3c);
  *(int *)(DAT_800cab14 + 0x174) = *(int *)(DAT_800cab14 + 0x34) << 0x10;
  *(int *)(DAT_800cab14 + 0x178) = *(int *)(DAT_800cab14 + 0x3c) << 0x10;
  return;
}

// ComputerArm20_Handler1 @ 80129448
/* [function] Arm20 handler entry 1 of the Arm20 dispatch block (state/behaviour/action). */

void ComputerArm20_Handler1(void)

{
  if (((*(byte *)(DAT_800cab14 + 2) & 0x80) == 0) && ((*(byte *)(DAT_800cab14 + 2) & 0x20) == 0)) {
    if ((*(byte *)(DAT_800cab14 + 2) & 0x40) != 0) {
      *(undefined1 *)(DAT_800cab14 + 0x85) = 0;
      *(byte *)(DAT_800cab14 + 2) = *(byte *)(DAT_800cab14 + 2) & 0xbf;
    }
    (*(code *)(&PTR_ComputerArm20_Handler2_8012dd5c)[*(byte *)(DAT_800cab14 + 2) & 0xf])();
  }
  else {
    *(undefined1 *)(DAT_800cab14 + 0x85) = 0;
  }
  return;
}

// ComputerArm20_Handler2 @ 8012957c
/* [function] Arm20 handler entry 2 of the Arm20 dispatch block (state/behaviour/action). */

void ComputerArm20_Handler2(void)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  
  if (*(char *)(DAT_800cab14 + 0x85) == '\0') {
    *(char *)(DAT_800cab14 + 0x85) = *(char *)(DAT_800cab14 + 0x85) + '\x01';
    if (*(char *)(DAT_800cab14 + 0xbd) == '\0') {
      uVar1 = 0;
    }
    else {
      uVar1 = 7;
    }
    *(undefined1 *)(DAT_800cab14 + 0x8c) = uVar1;
    *(undefined1 *)(DAT_800cab14 + 0xbd) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
    *(undefined2 *)(DAT_800cab14 + 0xc4) = 8;
    ComputerArm20_Sub02(*(undefined4 *)(DAT_800cab14 + 0x34),*(undefined4 *)(DAT_800cab14 + 0x3c),
                        *(undefined4 *)(DAT_800cab14 + 0xcc),*(undefined4 *)(DAT_800cab14 + 0xd4),
                        *(undefined2 *)(DAT_800cab14 + 0xc4));
    iVar2 = *(int *)(DAT_800cab14 + 0x34) - *(int *)(DAT_800cab14 + 0xcc);
    if (iVar2 < 0) {
      iVar2 = -iVar2;
    }
    iVar3 = *(int *)(DAT_800cab14 + 0x3c) - *(int *)(DAT_800cab14 + 0xd4);
    if (iVar3 < 0) {
      iVar3 = -iVar3;
    }
    if (iVar2 + iVar3 < 200) {
      *(undefined2 *)(DAT_800cab14 + 0xc4) = 0;
    }
  }
  if (*(short *)(DAT_800cab14 + 0xc4) != 0) {
    ComputerArm20_Sub03();
    *(short *)(DAT_800cab14 + 0xc4) = *(short *)(DAT_800cab14 + 0xc4) + -1;
  }
  DAT_801fec18 = DAT_801fe9e4;
  (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),0x200)
  ;
  return;
}

// ComputerArm20_Handler3 @ 801297bc
/* [function] Arm20 handler entry 3 of the Arm20 dispatch block (state/behaviour/action). */

void ComputerArm20_Handler3(void)

{
  (*(code *)(&PTR_ComputerArm20_Handler10_8012dd7c)[*(byte *)(DAT_800cab14 + 0x85)])();
  return;
}

// ComputerArm20_Handler10 @ 80129828
/* [function] Arm20 handler entry 10 of the Arm20 dispatch block (state/behaviour/action). */

void ComputerArm20_Handler10(void)

{
  *(char *)(DAT_800cab14 + 0x85) = *(char *)(DAT_800cab14 + 0x85) + '\x01';
  ComputerArm20_Sub01(0xffffffd8,0x28,1);
  return;
}

// ComputerArm20_Handler11 @ 80129894
/* [function] Arm20 handler entry 11 of the Arm20 dispatch block (state/behaviour/action). */

void ComputerArm20_Handler11(void)

{
  int iVar1;
  
  *(int *)(DAT_800cab14 + 0x174) = *(int *)(DAT_800cab14 + 0x174) + *(int *)(DAT_800cab14 + 0x16c);
  *(int *)(DAT_800cab14 + 0x178) = *(int *)(DAT_800cab14 + 0x178) + *(int *)(DAT_800cab14 + 0x170);
  *(int *)(DAT_800cab14 + 0x34) = *(int *)(DAT_800cab14 + 0x174) >> 0x10;
  *(int *)(DAT_800cab14 + 0x3c) = *(int *)(DAT_800cab14 + 0x178) >> 0x10;
  DAT_801fec18 = DAT_801fe9e4;
  iVar1 = (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),
                          *(undefined4 *)(DAT_800cab14 + 0x94),0x200);
  if (iVar1 != 0) {
    *(byte *)(DAT_800cab14 + 2) = *(byte *)(DAT_800cab14 + 2) | 0x20;
    *(undefined1 *)(DAT_800cab14 + 0x85) = 0;
  }
  if ((DAT_800c5125 & 1) == 0) {
    if (*(char *)(DAT_800cab14 + 0xbe) == '\b') {
      DAT_801fec18 = DAT_801fe9bc;
      (*DAT_801fe9bc)(2,0x18,0);
    }
  }
  else if ((*(char *)(DAT_800cab14 + 0xbe) == '\x03') || (*(char *)(DAT_800cab14 + 0xbe) == '\r')) {
    DAT_801fec18 = DAT_801fe9bc;
    (*DAT_801fe9bc)(2,0x18,0);
  }
  return;
}

// ComputerArm20_Handler4 @ 80129af0
/* [function] Arm20 handler entry 4 of the Arm20 dispatch block (state/behaviour/action). */

void ComputerArm20_Handler4(void)

{
  (*(code *)(&PTR_ComputerArm20_Handler12_8012dd84)[*(byte *)(DAT_800cab14 + 0x85)])();
  return;
}

// ComputerArm20_Handler12 @ 80129b5c
/* [function] Arm20 handler entry 12 of the Arm20 dispatch block (state/behaviour/action). */

void ComputerArm20_Handler12(void)

{
  undefined4 uVar1;
  
  *(char *)(DAT_800cab14 + 0x85) = *(char *)(DAT_800cab14 + 0x85) + '\x01';
  if ((DAT_800c5125 & 1) == 0) {
    uVar1 = 1;
  }
  else {
    uVar1 = 2;
  }
  ComputerArm20_Sub01(0x28,0,uVar1);
  return;
}

// ComputerArm20_Handler5 @ 80129bf4
/* [function] Arm20 handler entry 5 of the Arm20 dispatch block (state/behaviour/action). */

void ComputerArm20_Handler5(void)

{
  (*(code *)(&PTR_ComputerArm20_Handler14_8012dd8c)[*(byte *)(DAT_800cab14 + 0x85)])();
  return;
}

// ComputerArm20_Handler14 @ 80129c60
/* [function] Arm20 handler entry 14 of the Arm20 dispatch block (state/behaviour/action). */

void ComputerArm20_Handler14(void)

{
  undefined4 uVar1;
  
  *(char *)(DAT_800cab14 + 0x85) = *(char *)(DAT_800cab14 + 0x85) + '\x01';
  if ((DAT_800c5125 & 1) == 0) {
    uVar1 = 2;
  }
  else {
    uVar1 = 3;
  }
  ComputerArm20_Sub01(0xffffffec,0xffffffd8,uVar1);
  return;
}

// ComputerArm20_Handler6 @ 80129cf8
/* [function] Arm20 handler entry 6 of the Arm20 dispatch block (state/behaviour/action). */

void ComputerArm20_Handler6(void)

{
  (*(code *)(&PTR_ComputerArm20_Handler16_8012dd94)[*(byte *)(DAT_800cab14 + 0x85)])();
  return;
}

// ComputerArm20_Handler16 @ 80129d64
/* [function] Arm20 handler entry 16 of the Arm20 dispatch block (state/behaviour/action). */

void ComputerArm20_Handler16(void)

{
  *(char *)(DAT_800cab14 + 0x85) = *(char *)(DAT_800cab14 + 0x85) + '\x01';
  *(undefined1 *)(DAT_800cab14 + 0x86) = 0;
  *(undefined1 *)(DAT_800cab14 + 0xbd) = 4;
  *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
  *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
  *(undefined1 *)(DAT_800cab14 + 0x8c) = 7;
  if ((DAT_800c5125 & 1) == 0) {
    ComputerArm20_Sub02(*(undefined4 *)(DAT_800cab14 + 0x34),*(undefined4 *)(DAT_800cab14 + 0x3c),
                        *(undefined4 *)(DAT_800cab14 + 0x34),*(int *)(DAT_800cab14 + 0xd4) + 200,
                        0x12);
    DAT_801fec18 = DAT_801fead8;
    (*DAT_801fead8)(1,0xb8);
  }
  else {
    DAT_801fec18 = DAT_801fead8;
    (*DAT_801fead8)(1,0xb9);
  }
  DAT_800c3000 = DAT_800c3000 | 0x20000;
  return;
}

// ComputerArm20_Handler17 @ 80129eec
/* [function] Arm20 handler entry 17 of the Arm20 dispatch block (state/behaviour/action). */

void ComputerArm20_Handler17(void)

{
  if ((DAT_800c5125 & 1) == 0) {
    (*(code *)(&PTR_ComputerArm20_Handler18_8012dd9c)[*(byte *)(DAT_800cab14 + 0x86)])();
  }
  else {
    ComputerArm20_Sub00();
  }
  return;
}

// ComputerArm20_Handler18 @ 80129f84
/* [function] Arm20 handler entry 18 of the Arm20 dispatch block (state/behaviour/action). */

void ComputerArm20_Handler18(void)

{
  byte bVar1;
  int iVar2;
  
  bVar1 = *(byte *)(DAT_800cab14 + 0xbe);
  if (bVar1 < 0x12) {
    ComputerArm20_Sub03();
  }
  if ((bVar1 == 0x15) || (bVar1 == 0x22)) {
    DAT_801fec18 = DAT_801fe9bc;
    (*DAT_801fe9bc)(2,0x1a,0);
  }
  DAT_801fec18 = DAT_801fe9e4;
  iVar2 = (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),
                          *(undefined4 *)(DAT_800cab14 + 0x94),0x200);
  if (iVar2 != 0) {
    *(char *)(DAT_800cab14 + 0x86) = *(char *)(DAT_800cab14 + 0x86) + '\x01';
    *(undefined2 *)(DAT_800cab14 + 0xc4) = 4;
  }
  return;
}

// ComputerArm20_Handler19 @ 8012a0ac
/* [function] Arm20 handler entry 19 of the Arm20 dispatch block (state/behaviour/action). */

void ComputerArm20_Handler19(void)

{
  if ((DAT_800c3000 & 0x20000) == 0) {
    *(byte *)(DAT_800cab14 + 2) = *(byte *)(DAT_800cab14 + 2) | 0x20;
    *(undefined1 *)(DAT_800cab14 + 0x85) = 0;
  }
  return;
}

// ComputerArm20_Sub00 @ 8012a118
/* [function] Leaf sub-handler called only from ComputerArm20 code (ComputerArm20_Handler17); role
   not yet confirmed. */

void ComputerArm20_Sub00(void)

{
  int iVar1;
  
  if (*(char *)(DAT_800cab14 + 0x86) == '\0') {
    DAT_801fec18 = DAT_801fe9e4;
    iVar1 = (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),
                            *(undefined4 *)(DAT_800cab14 + 0x94),0x200);
    if (iVar1 != 0) {
      *(char *)(DAT_800cab14 + 0x86) = *(char *)(DAT_800cab14 + 0x86) + '\x01';
    }
  }
  else if ((DAT_800c3000 & 0x20000) == 0) {
    *(byte *)(DAT_800cab14 + 2) = *(byte *)(DAT_800cab14 + 2) | 0x20;
    *(undefined1 *)(DAT_800cab14 + 0x85) = 0;
  }
  return;
}

// ComputerArm20_Handler7 @ 8012a220
/* [function] Arm20 handler entry 7 of the Arm20 dispatch block (state/behaviour/action). */

void ComputerArm20_Handler7(void)

{
  if ((DAT_800c5125 & 1) == 0) {
    (*(code *)(&PTR_ComputerArm20_Handler20_8012dda4)[*(byte *)(DAT_800cab14 + 0x85)])();
  }
  return;
}

// ComputerArm20_Handler20 @ 8012a2b0
/* [function] Arm20 handler entry 20 of the Arm20 dispatch block (state/behaviour/action). */

void ComputerArm20_Handler20(void)

{
  *(char *)(DAT_800cab14 + 0x85) = *(char *)(DAT_800cab14 + 0x85) + '\x01';
  *(undefined2 *)(DAT_800cab14 + 0xc4) = 4;
  ComputerArm20_Sub02(*(undefined4 *)(DAT_800cab14 + 0x34),*(undefined4 *)(DAT_800cab14 + 0x3c),
                      *(undefined4 *)(DAT_800cab14 + 0xcc),*(int *)(DAT_800cab14 + 0xd4) + 0x50,
                      *(undefined2 *)(DAT_800cab14 + 0xc4));
  return;
}

// ComputerArm20_Handler21 @ 8012a374
/* [function] Arm20 handler entry 21 of the Arm20 dispatch block (state/behaviour/action). */

void ComputerArm20_Handler21(void)

{
  short sVar1;
  
  ComputerArm20_Sub03();
  sVar1 = *(short *)(DAT_800cab14 + 0xc4) + -1;
  *(short *)(DAT_800cab14 + 0xc4) = sVar1;
  if (sVar1 == 0) {
    *(char *)(DAT_800cab14 + 0x85) = *(char *)(DAT_800cab14 + 0x85) + '\x01';
    *(undefined1 *)(DAT_800cab14 + 0xbd) = 5;
    *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
    *(undefined1 *)(DAT_800cab14 + 0x8c) = 7;
  }
  return;
}

// ComputerArm20_Handler22 @ 8012a454
/* [function] Arm20 handler entry 22 of the Arm20 dispatch block (state/behaviour/action). */

void ComputerArm20_Handler22(void)

{
  int iVar1;
  
  if (((DAT_800c5125 & 1) == 0) && (*(char *)(DAT_800cab14 + 0xbe) == '\x0f')) {
    DAT_801fec18 = DAT_801fe9bc;
    (*DAT_801fe9bc)(2,0x1c,0);
  }
  DAT_801fec18 = DAT_801fe9e4;
  iVar1 = (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),
                          *(undefined4 *)(DAT_800cab14 + 0x94),0x200);
  if (iVar1 != 0) {
    *(char *)(DAT_800cab14 + 0x85) = *(char *)(DAT_800cab14 + 0x85) + '\x01';
    *(undefined2 *)(DAT_800cab14 + 0xc4) = 4;
    ComputerArm20_Sub02(*(undefined4 *)(DAT_800cab14 + 0x34),*(undefined4 *)(DAT_800cab14 + 0x3c),
                        *(undefined4 *)(DAT_800cab14 + 0xcc),*(undefined4 *)(DAT_800cab14 + 0xd4),
                        *(undefined2 *)(DAT_800cab14 + 0xc4));
    *(undefined1 *)(DAT_800cab14 + 0xbd) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
    *(undefined1 *)(DAT_800cab14 + 0x8c) = 7;
  }
  return;
}

// ComputerArm20_Handler23 @ 8012a5e8
/* [function] Arm20 handler entry 23 of the Arm20 dispatch block (state/behaviour/action). */

void ComputerArm20_Handler23(void)

{
  short sVar1;
  
  ComputerArm20_Sub03();
  DAT_801fec18 = DAT_801fe9e4;
  (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),0x200)
  ;
  sVar1 = *(short *)(DAT_800cab14 + 0xc4) + -1;
  *(short *)(DAT_800cab14 + 0xc4) = sVar1;
  if (sVar1 == 0) {
    *(byte *)(DAT_800cab14 + 2) = *(byte *)(DAT_800cab14 + 2) | 0x20;
    *(undefined1 *)(DAT_800cab14 + 0x85) = 0;
  }
  return;
}

// ComputerArm20_Handler8 @ 8012a6c4
/* [function] Arm20 handler entry 8 of the Arm20 dispatch block (state/behaviour/action). */

void ComputerArm20_Handler8(void)

{
  (*(code *)(&PTR_ComputerArm20_Handler24_8012ddb4)[*(byte *)(DAT_800cab14 + 0x85)])();
  return;
}

// ComputerArm20_Handler24 @ 8012a730
/* [function] Arm20 handler entry 24 of the Arm20 dispatch block (state/behaviour/action). */

void ComputerArm20_Handler24(void)

{
  undefined4 uVar1;
  
  *(char *)(DAT_800cab14 + 0x85) = *(char *)(DAT_800cab14 + 0x85) + '\x01';
  if ((DAT_800c5125 & 1) == 0) {
    uVar1 = 2;
  }
  else {
    uVar1 = 3;
  }
  ComputerArm20_Sub01(0xffffffec,0xa0,uVar1);
  return;
}

// ComputerArm20_Handler9 @ 8012a7c8
/* [function] Arm20 handler entry 9 of the Arm20 dispatch block (state/behaviour/action). */

void ComputerArm20_Handler9(void)

{
  (*(code *)(&PTR_ComputerArm20_Handler26_8012ddbc)[*(byte *)(DAT_800cab14 + 0x85)])();
  return;
}

// ComputerArm20_Handler26 @ 8012a834
/* [function] Arm20 handler entry 26 of the Arm20 dispatch block (state/behaviour/action). */

void ComputerArm20_Handler26(void)

{
  undefined1 uVar1;
  
  *(char *)(DAT_800cab14 + 0x85) = *(char *)(DAT_800cab14 + 0x85) + '\x01';
  *(undefined2 *)(DAT_800cab14 + 0xc4) = 0x96;
  if (*(char *)(DAT_800cab14 + 0xbd) == '\0') {
    uVar1 = 0;
  }
  else {
    uVar1 = 7;
  }
  *(undefined1 *)(DAT_800cab14 + 0x8c) = uVar1;
  *(undefined1 *)(DAT_800cab14 + 0xbd) = 0;
  *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
  *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
  return;
}

// ComputerArm20_Handler27 @ 8012a8fc
/* [function] Arm20 handler entry 27 of the Arm20 dispatch block (state/behaviour/action). */

void ComputerArm20_Handler27(void)

{
  int iVar1;
  undefined1 uVar2;
  short sVar3;
  
  DAT_801fec18 = DAT_801fe9e4;
  (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),0x200)
  ;
  sVar3 = *(short *)(DAT_800cab14 + 0xc4) + -1;
  *(short *)(DAT_800cab14 + 0xc4) = sVar3;
  if (sVar3 == 0) {
    *(char *)(DAT_800cab14 + 0x85) = *(char *)(DAT_800cab14 + 0x85) + '\x01';
    *(undefined1 *)(DAT_800cab14 + 0xbd) = 4;
    if ((DAT_800c5125 & 1) == 0) {
      uVar2 = 0x28;
    }
    else {
      uVar2 = 0;
    }
    *(undefined1 *)(DAT_800cab14 + 0xbe) = uVar2;
    *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
    *(undefined1 *)(DAT_800cab14 + 0x8c) = 0x1f;
    *(undefined2 *)(DAT_800cab14 + 0xc4) = 0x18;
    if ((DAT_800c5125 & 1) == 0) {
      iVar1 = 0x46;
    }
    else {
      iVar1 = 0x8c;
    }
    ComputerArm20_Sub02(*(undefined4 *)(DAT_800cab14 + 0x34),*(undefined4 *)(DAT_800cab14 + 0x3c),
                        *(int *)(DAT_800cab14 + 0xcc) + -100,*(int *)(DAT_800cab14 + 0xd4) + iVar1,
                        *(undefined2 *)(DAT_800cab14 + 0xc4));
  }
  return;
}

// ComputerArm20_Handler28 @ 8012aae8
/* [function] Arm20 handler entry 28 of the Arm20 dispatch block (state/behaviour/action). */

void ComputerArm20_Handler28(void)

{
  short sVar1;
  
  DAT_801fec18 = DAT_801fe9e4;
  (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),0x80);
  if ((DAT_800c5125 & 1) == 0) {
    *(undefined1 *)(DAT_800cab14 + 0xbe) = 0x28;
  }
  else if (5 < *(byte *)(DAT_800cab14 + 0xbe)) {
    *(undefined1 *)(DAT_800cab14 + 0xbe) = 5;
  }
  sVar1 = *(short *)(DAT_800cab14 + 0xc4) + -1;
  *(short *)(DAT_800cab14 + 0xc4) = sVar1;
  if (sVar1 == 0) {
    *(char *)(DAT_800cab14 + 0x85) = *(char *)(DAT_800cab14 + 0x85) + '\x01';
  }
  else {
    ComputerArm20_Sub03();
  }
  return;
}

// ComputerArm20_Handler29 @ 8012ac2c
/* [function] Arm20 handler entry 29 of the Arm20 dispatch block (state/behaviour/action). */

void ComputerArm20_Handler29(void)

{
  return;
}

// ComputerArm20_Sub01 @ 8012ac4c
/* [function] Leaf sub-handler called only from ComputerArm20 code (ComputerArm20_Handler10,
   ComputerArm20_Handler12, ComputerArm20_Handler14, ComputerArm20_Handler24); role not yet
   confirmed. */

void ComputerArm20_Sub01(int param_1,int param_2,char param_3)

{
  undefined1 local_18;
  
  if ((param_3 == '\x02') && (*(char *)(DAT_800cab14 + 0xbd) == '\x01')) {
    local_18 = '\x03';
  }
  else {
    local_18 = param_3;
    if ((param_3 == '\x03') && (*(char *)(DAT_800cab14 + 0xbd) == '\x03')) {
      local_18 = '\x02';
    }
  }
  *(char *)(DAT_800cab14 + 0xbd) = local_18;
  *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
  *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
  *(undefined1 *)(DAT_800cab14 + 0x8c) = 7;
  *(int *)(DAT_800cab14 + 0x16c) =
       (((*(int *)(DAT_800cab14 + 0xcc) + param_1) - *(int *)(DAT_800cab14 + 0x34)) * 0x10000) / 0xf
  ;
  *(int *)(DAT_800cab14 + 0x170) =
       (((*(int *)(DAT_800cab14 + 0xd4) + param_2) - *(int *)(DAT_800cab14 + 0x3c)) * 0x10000) / 0xf
  ;
  ComputerArm20_Sub02(*(undefined4 *)(DAT_800cab14 + 0x34),*(undefined4 *)(DAT_800cab14 + 0x3c),
                      *(int *)(DAT_800cab14 + 0xcc) + param_1,
                      *(int *)(DAT_800cab14 + 0xd4) + param_2,0xf);
  return;
}

// ComputerArm20_Sub02 @ 8012ae80
/* [function] Leaf sub-handler called only from ComputerArm20 code (ComputerArm20_Handler16,
   ComputerArm20_Handler2, ComputerArm20_Handler20, ComputerArm20_Handler22); role not yet
   confirmed. */

void ComputerArm20_Sub02(int param_1,int param_2,int param_3,int param_4,ushort param_5)

{
  uint uVar1;
  int iVar2;
  
  iVar2 = (param_3 - param_1) * 0x10000;
  uVar1 = (uint)param_5;
  if (uVar1 == 0) {
    trap(0x1c00);
  }
  if ((uVar1 == 0xffffffff) && (iVar2 == -0x80000000)) {
    trap(0x1800);
  }
  *(int *)(DAT_800cab14 + 0x16c) = iVar2 / (int)uVar1;
  iVar2 = (param_4 - param_2) * 0x10000;
  uVar1 = (uint)param_5;
  if (uVar1 == 0) {
    trap(0x1c00);
  }
  if ((uVar1 == 0xffffffff) && (iVar2 == -0x80000000)) {
    trap(0x1800);
  }
  *(int *)(DAT_800cab14 + 0x170) = iVar2 / (int)uVar1;
  return;
}

// ComputerArm20_Sub03 @ 8012af84
/* [function] Leaf sub-handler called only from ComputerArm20 code (ComputerArm20_Handler18,
   ComputerArm20_Handler2, ComputerArm20_Handler21, ComputerArm20_Handler23); role not yet
   confirmed. */

void ComputerArm20_Sub03(void)

{
  *(int *)(DAT_800cab14 + 0x174) = *(int *)(DAT_800cab14 + 0x174) + *(int *)(DAT_800cab14 + 0x16c);
  *(int *)(DAT_800cab14 + 0x178) = *(int *)(DAT_800cab14 + 0x178) + *(int *)(DAT_800cab14 + 0x170);
  *(int *)(DAT_800cab14 + 0x34) = *(int *)(DAT_800cab14 + 0x174) >> 0x10;
  *(int *)(DAT_800cab14 + 0x3c) = *(int *)(DAT_800cab14 + 0x178) >> 0x10;
  return;
}

// ComputerArm21_Update @ 8012b09c
/* [function] Per-frame entry for computerArm21: runs the state table, then the shared SCA hit-test,
   room collision, enemy/player collision and switch-zone shadow tail. */

void ComputerArm21_Update(void)

{
  int iVar1;
  undefined1 uVar2;
  
  (*(code *)(&ComputerArm21_DispatchTable)[*(byte *)(DAT_800cab14 + 0x84)])();
  *(undefined4 *)(DAT_800cab14 + 0x1c) = 0;
  iVar1 = DAT_800cab14;
  if ((*(byte *)(DAT_800cab14 + 2) & 0x80) == 0) {
    DAT_801fec18 = DAT_801fe9fc;
    uVar2 = (*DAT_801fe9fc)(DAT_800cab14 + 0x34,DAT_800cab0c);
  }
  else {
    uVar2 = 0;
  }
  *(undefined1 *)(iVar1 + 3) = uVar2;
  return;
}

// ComputerArm21_Handler0 @ 8012b190
/* [function] Arm21 handler entry 0 of the Arm21 dispatch block (state/behaviour/action). */

void ComputerArm21_Handler0(void)

{
  byte *pbVar1;
  
  DAT_800cab14[0x84] = DAT_800cab14[0x84] + 1;
  DAT_800cab14[0x85] = 0;
  pbVar1 = DAT_800cab14;
  pbVar1[0x88] = 1;
  pbVar1[0x89] = 0;
  *DAT_800cab14 = *DAT_800cab14 & 0x1f;
  *DAT_800cab14 = *DAT_800cab14 | 4;
  DAT_800cab14[0xbd] = 0;
  DAT_800cab14[0xbe] = 0;
  DAT_800cab14[0xbf] = 0;
  DAT_800cab14[0x8c] = 0;
  DAT_801fec18 = DAT_801fe9e0;
  (*DAT_801fe9e0)();
  DAT_801fec18 = DAT_801fe9e4;
  (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),0x200)
  ;
  *(undefined4 *)(DAT_800cab14 + 0xcc) = *(undefined4 *)(DAT_800cab14 + 0x34);
  *(undefined4 *)(DAT_800cab14 + 0xd0) = *(undefined4 *)(DAT_800cab14 + 0x38);
  *(undefined4 *)(DAT_800cab14 + 0xd4) = *(undefined4 *)(DAT_800cab14 + 0x3c);
  *(int *)(DAT_800cab14 + 0x178) = *(int *)(DAT_800cab14 + 0x34) << 0x10;
  *(int *)(DAT_800cab14 + 0x180) = *(int *)(DAT_800cab14 + 0x3c) << 0x10;
  return;
}

// ComputerArm21_Handler1 @ 8012b3a0
/* [function] Arm21 handler entry 1 of the Arm21 dispatch block (state/behaviour/action). */

void ComputerArm21_Handler1(void)

{
  if (((*(byte *)(DAT_800cab14 + 2) & 0x80) == 0) && ((*(byte *)(DAT_800cab14 + 2) & 0x20) == 0)) {
    if ((*(byte *)(DAT_800cab14 + 2) & 0x40) != 0) {
      *(undefined1 *)(DAT_800cab14 + 0x85) = 0;
      *(byte *)(DAT_800cab14 + 2) = *(byte *)(DAT_800cab14 + 2) & 0xbf;
    }
    (*(code *)(&PTR_ComputerArm21_Handler2_8012ddd4)[*(byte *)(DAT_800cab14 + 2) & 0xf])();
  }
  else {
    *(undefined1 *)(DAT_800cab14 + 0x85) = 0;
  }
  return;
}

// ComputerArm21_Handler2 @ 8012b4d4
/* [function] Arm21 handler entry 2 of the Arm21 dispatch block (state/behaviour/action). */

void ComputerArm21_Handler2(void)

{
  undefined1 uVar1;
  
  if (*(char *)(DAT_800cab14 + 0x85) == '\0') {
    *(char *)(DAT_800cab14 + 0x85) = *(char *)(DAT_800cab14 + 0x85) + '\x01';
    if (*(char *)(DAT_800cab14 + 0xbd) == '\0') {
      uVar1 = 0;
    }
    else {
      uVar1 = 7;
    }
    *(undefined1 *)(DAT_800cab14 + 0x8c) = uVar1;
    *(undefined1 *)(DAT_800cab14 + 0xbd) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
    *(undefined2 *)(DAT_800cab14 + 0xc4) = 8;
    ComputerArm21_Sub01(*(undefined4 *)(DAT_800cab14 + 0x34),*(undefined4 *)(DAT_800cab14 + 0x3c),
                        *(undefined4 *)(DAT_800cab14 + 0xcc),*(undefined4 *)(DAT_800cab14 + 0xd4),
                        (int)*(short *)(DAT_800cab14 + 0xc4));
  }
  if (*(short *)(DAT_800cab14 + 0xc4) != 0) {
    ComputerArm21_Sub02();
    *(short *)(DAT_800cab14 + 0xc4) = *(short *)(DAT_800cab14 + 0xc4) + -1;
  }
  DAT_801fec18 = DAT_801fe9e4;
  (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),0x200)
  ;
  return;
}

// ComputerArm21_Handler3 @ 8012b69c
/* [function] Arm21 handler entry 3 of the Arm21 dispatch block (state/behaviour/action). */

void ComputerArm21_Handler3(void)

{
  (*(code *)(&PTR_ComputerArm21_Handler11_8012ddf8)[*(byte *)(DAT_800cab14 + 0x85)])();
  return;
}

// ComputerArm21_Handler11 @ 8012b708
/* [function] Arm21 handler entry 11 of the Arm21 dispatch block (state/behaviour/action). */

void ComputerArm21_Handler11(void)

{
  *(char *)(DAT_800cab14 + 0x85) = *(char *)(DAT_800cab14 + 0x85) + '\x01';
  ComputerArm21_Sub00(0xffffffce,0xffffffce,1);
  return;
}

// ComputerArm21_Handler12 @ 8012b774
/* [function] Arm21 handler entry 12 of the Arm21 dispatch block (state/behaviour/action). */

void ComputerArm21_Handler12(void)

{
  int iVar1;
  
  *(int *)(DAT_800cab14 + 0x178) = *(int *)(DAT_800cab14 + 0x178) + *(int *)(DAT_800cab14 + 0x16c);
  *(int *)(DAT_800cab14 + 0x180) = *(int *)(DAT_800cab14 + 0x180) + *(int *)(DAT_800cab14 + 0x174);
  *(int *)(DAT_800cab14 + 0x34) = *(int *)(DAT_800cab14 + 0x178) >> 0x10;
  *(int *)(DAT_800cab14 + 0x3c) = *(int *)(DAT_800cab14 + 0x180) >> 0x10;
  DAT_801fec18 = DAT_801fe9e4;
  iVar1 = (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),
                          *(undefined4 *)(DAT_800cab14 + 0x94),0x200);
  if (iVar1 != 0) {
    *(byte *)(DAT_800cab14 + 2) = *(byte *)(DAT_800cab14 + 2) | 0x20;
    *(undefined1 *)(DAT_800cab14 + 0x85) = 0;
  }
  if ((DAT_800c5125 & 1) == 0) {
    if (*(char *)(DAT_800cab14 + 0xbe) == '\b') {
      DAT_801fec18 = DAT_801fe9bc;
      (*DAT_801fe9bc)(2,0x18,0);
    }
  }
  else if ((*(char *)(DAT_800cab14 + 0xbe) == '\x03') || (*(char *)(DAT_800cab14 + 0xbe) == '\r')) {
    DAT_801fec18 = DAT_801fe9bc;
    (*DAT_801fe9bc)(2,0x18,0);
  }
  return;
}

// ComputerArm21_Handler4 @ 8012b9d0
/* [function] Arm21 handler entry 4 of the Arm21 dispatch block (state/behaviour/action). */

void ComputerArm21_Handler4(void)

{
  (*(code *)(&PTR_ComputerArm21_Handler13_8012de00)[*(byte *)(DAT_800cab14 + 0x85)])();
  return;
}

// ComputerArm21_Handler13 @ 8012ba3c
/* [function] Arm21 handler entry 13 of the Arm21 dispatch block (state/behaviour/action). */

void ComputerArm21_Handler13(void)

{
  undefined4 uVar1;
  
  *(char *)(DAT_800cab14 + 0x85) = *(char *)(DAT_800cab14 + 0x85) + '\x01';
  if ((DAT_800c5125 & 1) == 0) {
    uVar1 = 1;
  }
  else {
    uVar1 = 2;
  }
  ComputerArm21_Sub00(0x32,0,uVar1);
  return;
}

// ComputerArm21_Handler5 @ 8012bad4
/* [function] Arm21 handler entry 5 of the Arm21 dispatch block (state/behaviour/action). */

void ComputerArm21_Handler5(void)

{
  (*(code *)(&PTR_ComputerArm21_Handler15_8012de08)[*(byte *)(DAT_800cab14 + 0x85)])();
  return;
}

// ComputerArm21_Handler15 @ 8012bb40
/* [function] Arm21 handler entry 15 of the Arm21 dispatch block (state/behaviour/action). */

void ComputerArm21_Handler15(void)

{
  undefined4 uVar1;
  
  *(char *)(DAT_800cab14 + 0x85) = *(char *)(DAT_800cab14 + 0x85) + '\x01';
  if ((DAT_800c5125 & 1) == 0) {
    uVar1 = 2;
  }
  else {
    uVar1 = 3;
  }
  ComputerArm21_Sub00(0xffffffec,0x32,uVar1);
  return;
}

// ComputerArm21_Handler6 @ 8012bbd8
/* [function] Arm21 handler entry 6 of the Arm21 dispatch block (state/behaviour/action). */

void ComputerArm21_Handler6(void)

{
  (*(code *)(&PTR_ComputerArm21_Handler17_8012de10)[*(byte *)(DAT_800cab14 + 0x85)])();
  return;
}

// ComputerArm21_Handler17 @ 8012bc44
/* [function] Arm21 handler entry 17 of the Arm21 dispatch block (state/behaviour/action). */

void ComputerArm21_Handler17(void)

{
  undefined2 uStack_10;
  
  *(char *)(DAT_800cab14 + 0x85) = *(char *)(DAT_800cab14 + 0x85) + '\x01';
  *(undefined1 *)(DAT_800cab14 + 0xbd) = 4;
  *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
  *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
  *(undefined1 *)(DAT_800cab14 + 0x8c) = 7;
  if ((DAT_800c5125 & 1) == 0) {
    *(undefined2 *)(DAT_800cab14 + 0x184) = 0x12;
    uStack_10 = 300;
  }
  else {
    *(undefined2 *)(DAT_800cab14 + 0x184) = 10;
    uStack_10 = 200;
  }
  ComputerArm21_Sub01(*(undefined4 *)(DAT_800cab14 + 0x34),*(undefined4 *)(DAT_800cab14 + 0x3c),
                      *(undefined4 *)(DAT_800cab14 + 0x34),
                      *(int *)(DAT_800cab14 + 0xd4) - (int)uStack_10,
                      (int)*(short *)(DAT_800cab14 + 0x184));
  return;
}

// ComputerArm21_Handler18 @ 8012bdac
/* [function] Arm21 handler entry 18 of the Arm21 dispatch block (state/behaviour/action). */

void ComputerArm21_Handler18(void)

{
  int iVar1;
  
  if ((short)(ushort)*(byte *)(DAT_800cab14 + 0xbe) < *(short *)(DAT_800cab14 + 0x184)) {
    ComputerArm21_Sub02();
  }
  DAT_801fec18 = DAT_801fe9e4;
  iVar1 = (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),
                          *(undefined4 *)(DAT_800cab14 + 0x94),0x200);
  if (iVar1 != 0) {
    *(byte *)(DAT_800cab14 + 2) = *(byte *)(DAT_800cab14 + 2) | 0x20;
    *(undefined1 *)(DAT_800cab14 + 0x85) = 0;
  }
  if (((DAT_800c5125 & 1) != 0) && (*(char *)(DAT_800cab14 + 0xbe) == '\r')) {
    DAT_801fec18 = DAT_801fe9bc;
    (*DAT_801fe9bc)(2,0x1b,0);
  }
  return;
}

// ComputerArm21_Handler19 @ 8012bee4
/* [function] Arm21 handler entry 19 of the Arm21 dispatch block (state/behaviour/action). */

void ComputerArm21_Handler19(void)

{
  short sVar1;
  
  ComputerArm21_Sub02();
  sVar1 = *(short *)(DAT_800cab14 + 0xc4) + -1;
  *(short *)(DAT_800cab14 + 0xc4) = sVar1;
  if (sVar1 == 0) {
    *(byte *)(DAT_800cab14 + 2) = *(byte *)(DAT_800cab14 + 2) | 0x20;
    *(undefined1 *)(DAT_800cab14 + 0x85) = 0;
  }
  return;
}

// ComputerArm21_Handler7 @ 8012bf88
/* [function] Arm21 handler entry 7 of the Arm21 dispatch block (state/behaviour/action). */

void ComputerArm21_Handler7(void)

{
  (*(code *)(&PTR_ComputerArm21_Handler20_8012de1c)[*(byte *)(DAT_800cab14 + 0x85)])();
  return;
}

// ComputerArm21_Handler20 @ 8012bff4
/* [function] Arm21 handler entry 20 of the Arm21 dispatch block (state/behaviour/action). */

void ComputerArm21_Handler20(void)

{
  *(char *)(DAT_800cab14 + 0x85) = *(char *)(DAT_800cab14 + 0x85) + '\x01';
  *(undefined1 *)(DAT_800cab14 + 0x86) = 0;
  return;
}

// ComputerArm21_Handler21 @ 8012c054
/* [function] Arm21 handler entry 21 of the Arm21 dispatch block (state/behaviour/action). */

void ComputerArm21_Handler21(void)

{
  if ((DAT_800c5125 & 1) == 0) {
    (*(code *)(&PTR_ComputerArm21_Handler22_8012de24)[*(byte *)(DAT_800cab14 + 0x86)])();
  }
  else {
    (*(code *)(&PTR_ComputerArm21_Handler25_8012de30)[*(byte *)(DAT_800cab14 + 0x86)])();
  }
  return;
}

// ComputerArm21_Handler22 @ 8012c120
/* [function] Arm21 handler entry 22 of the Arm21 dispatch block (state/behaviour/action). */

void ComputerArm21_Handler22(void)

{
  *(char *)(DAT_800cab14 + 0x86) = *(char *)(DAT_800cab14 + 0x86) + '\x01';
  *(undefined2 *)(DAT_800cab14 + 0xc4) = 4;
  ComputerArm21_Sub01(*(undefined4 *)(DAT_800cab14 + 0x34),*(undefined4 *)(DAT_800cab14 + 0x3c),
                      *(undefined4 *)(DAT_800cab14 + 0xcc),*(int *)(DAT_800cab14 + 0xd4) + -0x50,
                      (int)*(short *)(DAT_800cab14 + 0xc4));
  return;
}

// ComputerArm21_Handler23 @ 8012c1e4
/* [function] Arm21 handler entry 23 of the Arm21 dispatch block (state/behaviour/action). */

void ComputerArm21_Handler23(void)

{
  short sVar1;
  
  ComputerArm21_Sub02();
  sVar1 = *(short *)(DAT_800cab14 + 0xc4) + -1;
  *(short *)(DAT_800cab14 + 0xc4) = sVar1;
  if (sVar1 == 0) {
    *(char *)(DAT_800cab14 + 0x86) = *(char *)(DAT_800cab14 + 0x86) + '\x01';
    *(undefined1 *)(DAT_800cab14 + 0xbd) = 5;
    *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
    *(undefined1 *)(DAT_800cab14 + 0x8c) = 7;
    *(undefined2 *)(DAT_800cab14 + 0xc4) = 4;
    ComputerArm21_Sub01(*(undefined4 *)(DAT_800cab14 + 0x34),*(undefined4 *)(DAT_800cab14 + 0x3c),
                        *(int *)(DAT_800cab14 + 0xcc) + -100,*(undefined4 *)(DAT_800cab14 + 0x3c),
                        (int)*(short *)(DAT_800cab14 + 0xc4));
  }
  return;
}

// ComputerArm21_Handler24 @ 8012c330
/* [function] Arm21 handler entry 24 of the Arm21 dispatch block (state/behaviour/action). */

void ComputerArm21_Handler24(void)

{
  int iVar1;
  
  if (*(short *)(DAT_800cab14 + 0xc4) != 0) {
    ComputerArm21_Sub02();
    *(short *)(DAT_800cab14 + 0xc4) = *(short *)(DAT_800cab14 + 0xc4) + -1;
  }
  DAT_801fec18 = DAT_801fe9e4;
  iVar1 = (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),
                          *(undefined4 *)(DAT_800cab14 + 0x94),0x200);
  if (iVar1 != 0) {
    *(byte *)(DAT_800cab14 + 2) = *(byte *)(DAT_800cab14 + 2) | 0x20;
    *(undefined1 *)(DAT_800cab14 + 0x85) = 0;
  }
  return;
}

// ComputerArm21_Handler25 @ 8012c420
/* [function] Arm21 handler entry 25 of the Arm21 dispatch block (state/behaviour/action). */

void ComputerArm21_Handler25(void)

{
  *(char *)(DAT_800cab14 + 0x86) = *(char *)(DAT_800cab14 + 0x86) + '\x01';
  *(undefined1 *)(DAT_800cab14 + 0xbd) = 5;
  *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
  *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
  *(undefined1 *)(DAT_800cab14 + 0x8c) = 7;
  return;
}

// ComputerArm21_Handler8 @ 8012c4b0
/* [function] Arm21 handler entry 8 of the Arm21 dispatch block (state/behaviour/action). */

void ComputerArm21_Handler8(void)

{
  (*(code *)(&PTR_ComputerArm21_Handler27_8012de38)[*(byte *)(DAT_800cab14 + 0x85)])();
  return;
}

// ComputerArm21_Handler27 @ 8012c51c
/* [function] Arm21 handler entry 27 of the Arm21 dispatch block (state/behaviour/action). */

void ComputerArm21_Handler27(void)

{
  *(char *)(DAT_800cab14 + 0x85) = *(char *)(DAT_800cab14 + 0x85) + '\x01';
  ComputerArm21_Sub00(0xffffffd8,0,6);
  ComputerArm21_Sub01(*(undefined4 *)(DAT_800cab14 + 0x34),*(undefined4 *)(DAT_800cab14 + 0x3c),
                      *(int *)(DAT_800cab14 + 0xcc) + -0x28,*(int *)(DAT_800cab14 + 0xd4) + -0x28,4)
  ;
  *(undefined2 *)(DAT_800cab14 + 0xc4) = 4;
  return;
}

// ComputerArm21_Handler28 @ 8012c5f0
/* [function] Arm21 handler entry 28 of the Arm21 dispatch block (state/behaviour/action). */

void ComputerArm21_Handler28(void)

{
  short sVar1;
  
  *(int *)(DAT_800cab14 + 0x178) = *(int *)(DAT_800cab14 + 0x178) + *(int *)(DAT_800cab14 + 0x16c);
  *(int *)(DAT_800cab14 + 0x180) = *(int *)(DAT_800cab14 + 0x180) + *(int *)(DAT_800cab14 + 0x174);
  *(int *)(DAT_800cab14 + 0x34) = *(int *)(DAT_800cab14 + 0x178) >> 0x10;
  *(int *)(DAT_800cab14 + 0x3c) = *(int *)(DAT_800cab14 + 0x180) >> 0x10;
  sVar1 = *(short *)(DAT_800cab14 + 0xc4) + -1;
  *(short *)(DAT_800cab14 + 0xc4) = sVar1;
  if (sVar1 == 0) {
    *(char *)(DAT_800cab14 + 0x85) = *(char *)(DAT_800cab14 + 0x85) + '\x01';
    *(undefined1 *)(DAT_800cab14 + 0xbd) = 6;
    *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
    *(undefined1 *)(DAT_800cab14 + 0x8c) = 7;
  }
  DAT_801fec18 = DAT_801fe9e4;
  (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),0x200)
  ;
  return;
}

// ComputerArm21_Handler29 @ 8012c7f8
/* [function] Arm21 handler entry 29 of the Arm21 dispatch block (state/behaviour/action). */

void ComputerArm21_Handler29(void)

{
  int iVar1;
  
  DAT_801fec18 = DAT_801fe9e4;
  iVar1 = (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),
                          *(undefined4 *)(DAT_800cab14 + 0x94),0x200);
  if (iVar1 != 0) {
    *(byte *)(DAT_800cab14 + 2) = *(byte *)(DAT_800cab14 + 2) | 0x20;
  }
  if (*(char *)(DAT_800cab14 + 0xbe) == '\t') {
    DAT_801fec18 = DAT_801fe9bc;
    (*DAT_801fe9bc)(2,0x18,0);
  }
  return;
}

// ComputerArm21_Handler9 @ 8012c8c4
/* [function] Arm21 handler entry 9 of the Arm21 dispatch block (state/behaviour/action). */

void ComputerArm21_Handler9(void)

{
  (*(code *)(&PTR_ComputerArm21_Handler30_8012de44)[*(byte *)(DAT_800cab14 + 0x85)])();
  return;
}

// ComputerArm21_Handler30 @ 8012c930
/* [function] Arm21 handler entry 30 of the Arm21 dispatch block (state/behaviour/action). */

void ComputerArm21_Handler30(void)

{
  undefined1 uVar1;
  
  *(char *)(DAT_800cab14 + 0x85) = *(char *)(DAT_800cab14 + 0x85) + '\x01';
  *(undefined2 *)(DAT_800cab14 + 0xc4) = 0xa0;
  if (*(char *)(DAT_800cab14 + 0xbd) == '\0') {
    uVar1 = 0;
  }
  else {
    uVar1 = 7;
  }
  *(undefined1 *)(DAT_800cab14 + 0x8c) = uVar1;
  *(undefined1 *)(DAT_800cab14 + 0xbd) = 0;
  *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
  *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
  return;
}

// ComputerArm21_Handler31 @ 8012c9f8
/* [function] Arm21 handler entry 31 of the Arm21 dispatch block (state/behaviour/action). */

void ComputerArm21_Handler31(void)

{
  short sVar1;
  
  DAT_801fec18 = DAT_801fe9e4;
  (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),0x200)
  ;
  sVar1 = *(short *)(DAT_800cab14 + 0xc4) + -1;
  *(short *)(DAT_800cab14 + 0xc4) = sVar1;
  if (sVar1 == 0) {
    *(char *)(DAT_800cab14 + 0x85) = *(char *)(DAT_800cab14 + 0x85) + '\x01';
    *(undefined2 *)(DAT_800cab14 + 0xc4) = 0xc;
    *(int *)(DAT_800cab14 + 0x17c) = *(int *)(DAT_800cab14 + 0x38) << 0x10;
    *(undefined4 *)(DAT_800cab14 + 0x170) = 0xfff40000;
    ComputerArm21_Sub01(*(undefined4 *)(DAT_800cab14 + 0x34),*(undefined4 *)(DAT_800cab14 + 0x3c),
                        *(int *)(DAT_800cab14 + 0xcc) + -100,*(int *)(DAT_800cab14 + 0xd4) + -400,
                        (int)*(short *)(DAT_800cab14 + 0xc4));
  }
  return;
}

// ComputerArm21_Handler32 @ 8012cb94
/* [function] Arm21 handler entry 32 of the Arm21 dispatch block (state/behaviour/action). */

void ComputerArm21_Handler32(void)

{
  int iVar1;
  
  DAT_801fec18 = DAT_801fe9e4;
  (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),0x80);
  if (*(short *)(DAT_800cab14 + 0xc4) == 0) {
    *(char *)(DAT_800cab14 + 0x85) = *(char *)(DAT_800cab14 + 0x85) + '\x01';
    *(undefined4 *)(DAT_800cab14 + 0x38) = *(undefined4 *)(DAT_800cab14 + 0xd0);
    *(undefined1 *)(DAT_800cab14 + 0xbd) = 2;
    *(undefined1 *)(DAT_800cab14 + 0xbe) = 0xe;
    *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
    *(undefined1 *)(DAT_800cab14 + 0x8c) = 7;
    *(undefined2 *)(DAT_800cab14 + 0xc4) = 0x5a;
  }
  else {
    ComputerArm21_Sub02();
    *(int *)(DAT_800cab14 + 0x17c) = *(int *)(DAT_800cab14 + 0x17c) + *(int *)(DAT_800cab14 + 0x170)
    ;
    *(int *)(DAT_800cab14 + 0x170) = *(int *)(DAT_800cab14 + 0x170) + 0x28000;
    iVar1 = *(int *)(DAT_800cab14 + 0x17c) >> 0x10;
    *(int *)(DAT_800cab14 + 0x38) = iVar1;
    if (*(int *)(DAT_800cab14 + 0xd0) < iVar1) {
      *(undefined4 *)(DAT_800cab14 + 0x38) = *(undefined4 *)(DAT_800cab14 + 0xd0);
    }
    *(short *)(DAT_800cab14 + 0xc4) = *(short *)(DAT_800cab14 + 0xc4) + -1;
  }
  return;
}

// ComputerArm21_Handler33 @ 8012cdec
/* [function] Arm21 handler entry 33 of the Arm21 dispatch block (state/behaviour/action). */

void ComputerArm21_Handler33(void)

{
  int iVar1;
  byte bVar2;
  ushort uVar3;
  short sVar4;
  byte bVar5;
  
  bVar5 = DAT_800c5125 & 1;
  if (bVar5 == 0) {
    bVar2 = 0xe;
  }
  else {
    bVar2 = 10;
  }
  if (*(byte *)(DAT_800cab14 + 0xbe) < bVar2) {
    DAT_801fec18 = DAT_801fe9e4;
    (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),
                    0x200);
  }
  sVar4 = *(short *)(DAT_800cab14 + 0xc4) + -1;
  *(short *)(DAT_800cab14 + 0xc4) = sVar4;
  iVar1 = DAT_800cab14;
  if (sVar4 == 0) {
    if (bVar5 == 0) {
      DAT_801fec18 = DAT_801fea18;
      uVar3 = (*DAT_801fea18)();
      sVar4 = (uVar3 & 0x1f) + 10;
    }
    else {
      sVar4 = 10;
    }
    *(short *)(iVar1 + 0xc4) = sVar4;
    *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
    *(undefined1 *)(DAT_800cab14 + 0x8c) = 7;
  }
  return;
}

// ComputerArm21_Handler10 @ 8012cf78
/* [function] Arm21 handler entry 10 of the Arm21 dispatch block (state/behaviour/action). */

void ComputerArm21_Handler10(void)

{
  (*(code *)(&PTR_ComputerArm21_Handler34_8012de54)[*(byte *)(DAT_800cab14 + 0x85)])();
  return;
}

// ComputerArm21_Handler34 @ 8012cfe4
/* [function] Arm21 handler entry 34 of the Arm21 dispatch block (state/behaviour/action). */

void ComputerArm21_Handler34(void)

{
  *(char *)(DAT_800cab14 + 0x85) = *(char *)(DAT_800cab14 + 0x85) + '\x01';
  ComputerArm21_Sub00(0xffffffd8,0,6);
  ComputerArm21_Sub01(*(undefined4 *)(DAT_800cab14 + 0x34),*(undefined4 *)(DAT_800cab14 + 0x3c),
                      *(int *)(DAT_800cab14 + 0xcc) + -0x28,*(int *)(DAT_800cab14 + 0xd4) + -0x8c,4)
  ;
  *(undefined2 *)(DAT_800cab14 + 0xc4) = 4;
  return;
}

// ComputerArm21_Sub00 @ 8012d0b8
/* [function] Leaf sub-handler called only from ComputerArm21 code (ComputerArm21_Handler11,
   ComputerArm21_Handler13, ComputerArm21_Handler15, ComputerArm21_Handler27); role not yet
   confirmed. */

void ComputerArm21_Sub00(int param_1,int param_2,char param_3)

{
  undefined1 local_18;
  
  if ((param_3 == '\x02') && (*(char *)(DAT_800cab14 + 0xbd) == '\x01')) {
    local_18 = '\x03';
  }
  else {
    local_18 = param_3;
    if ((param_3 == '\x03') && (*(char *)(DAT_800cab14 + 0xbd) == '\x03')) {
      local_18 = '\x02';
    }
  }
  *(char *)(DAT_800cab14 + 0xbd) = local_18;
  *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
  *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
  *(undefined1 *)(DAT_800cab14 + 0x8c) = 7;
  ComputerArm21_Sub01(*(undefined4 *)(DAT_800cab14 + 0x34),*(undefined4 *)(DAT_800cab14 + 0x3c),
                      *(int *)(DAT_800cab14 + 0xcc) + param_1,
                      *(int *)(DAT_800cab14 + 0xd4) + param_2,0xf);
  return;
}

// ComputerArm21_Sub01 @ 8012d20c
/* [function] Leaf sub-handler called only from ComputerArm21 code (ComputerArm21_Handler17,
   ComputerArm21_Handler2, ComputerArm21_Handler22, ComputerArm21_Handler23); role not yet
   confirmed. */

void ComputerArm21_Sub01(int param_1,int param_2,int param_3,int param_4,short param_5)

{
  int iVar1;
  int iVar2;
  
  iVar2 = (param_3 - param_1) * 0x10000;
  iVar1 = (int)param_5;
  if (iVar1 == 0) {
    trap(0x1c00);
  }
  if ((iVar1 == -1) && (iVar2 == -0x80000000)) {
    trap(0x1800);
  }
  *(int *)(DAT_800cab14 + 0x16c) = iVar2 / iVar1;
  iVar2 = (param_4 - param_2) * 0x10000;
  iVar1 = (int)param_5;
  if (iVar1 == 0) {
    trap(0x1c00);
  }
  if ((iVar1 == -1) && (iVar2 == -0x80000000)) {
    trap(0x1800);
  }
  *(int *)(DAT_800cab14 + 0x174) = iVar2 / iVar1;
  *(int *)(DAT_800cab14 + 0x178) = *(int *)(DAT_800cab14 + 0x34) << 0x10;
  *(int *)(DAT_800cab14 + 0x180) = *(int *)(DAT_800cab14 + 0x3c) << 0x10;
  return;
}

// ComputerArm21_Sub02 @ 8012d370
/* [function] Leaf sub-handler called only from ComputerArm21 code (ComputerArm21_Handler18,
   ComputerArm21_Handler19, ComputerArm21_Handler2, ComputerArm21_Handler23); role not yet
   confirmed. */

void ComputerArm21_Sub02(void)

{
  *(int *)(DAT_800cab14 + 0x178) = *(int *)(DAT_800cab14 + 0x178) + *(int *)(DAT_800cab14 + 0x16c);
  *(int *)(DAT_800cab14 + 0x180) = *(int *)(DAT_800cab14 + 0x180) + *(int *)(DAT_800cab14 + 0x174);
  *(int *)(DAT_800cab14 + 0x34) = *(int *)(DAT_800cab14 + 0x178) >> 0x10;
  *(int *)(DAT_800cab14 + 0x3c) = *(int *)(DAT_800cab14 + 0x180) >> 0x10;
  return;
}

// ComputerArm21_EmptyStub @ 8012d488
/* [function] Eight-byte empty stub. */

void ComputerArm21_EmptyStub(void)

{
  return;
}
