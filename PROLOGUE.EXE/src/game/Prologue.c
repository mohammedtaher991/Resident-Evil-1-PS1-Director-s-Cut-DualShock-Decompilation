// src/game/Prologue.c - PROLOGUE.EXE overlay executable
// Resident Evil Director's Cut DualShock (PS1 NTSC-U) - Ghidra decompilation
// Author:  Mohammed Taher
// https://github.com/mohammedtaher991/Resident-Evil-1-PS1-Director-s-Cut-DualShock-Decompilation
// 2 functions
// Addresses are virtual addresses in the loaded program.
#include "../../PROLOGUE.EXE.h"

undefined *DAT_801fea94;
undefined *DAT_801fec18;
undefined *DAT_800cab1c;
char DAT_800c3010;
undefined *DAT_801fe9a0;
undefined *DAT_801fe98c;
undefined *DAT_801fe994;
undefined *DAT_801fe904;
undefined *DAT_801fe974;
undefined1 DAT_800cf63b;
undefined *DAT_800cf63c;
uint DAT_800c3000;
undefined *DAT_801fea58;
undefined *DAT_801fe910;
undefined4 DAT_801fe9c0;
undefined DAT_80105400;

void FUN_800e0000(void)

{
  undefined2 local_10;
  undefined2 local_e;
  undefined2 local_c;
  undefined2 local_a;
  
  FUN_800e02ac();
  DAT_801fec18 = DAT_801fea94;
  (*DAT_801fea94)();
  DAT_800cab1c = &DAT_80105400;
  local_10 = 0;
  if (DAT_800c3010 == '\0') {
    local_e = 0;
  }
  else {
    local_e = 0xf0;
  }
  local_c = 0x1e0;
  local_a = 0xf0;
  DAT_801fec18 = DAT_801fe9a0;
  (*DAT_801fe9a0)(0);
  DAT_801fec18 = DAT_801fe98c;
  (*DAT_801fe98c)(&local_10,0,0,0);
  DAT_801fec18 = DAT_801fe994;
  (*DAT_801fe994)(0);
  DAT_801fec18 = DAT_801fe904;
  (*DAT_801fe904)(1);
  if (DAT_800c3010 == '\0') {
    local_e = 0;
  }
  else {
    local_e = 0xf0;
  }
  DAT_801fec18 = DAT_801fe9a0;
  (*DAT_801fe9a0)(0);
  DAT_801fec18 = DAT_801fe98c;
  (*DAT_801fe98c)(&local_10,0,0,0);
  DAT_801fec18 = DAT_801fe994;
  (*DAT_801fe994)(0);
  DAT_801fec18 = DAT_801fe9a0;
  (*DAT_801fe9a0)(0);
  DAT_801fec18 = DAT_801fe974;
  (*DAT_801fe974)(0x140,0xf0,0,0,1);
  DAT_800cf63b = 1;
  DAT_800cf63c = DAT_800cab1c;
  DAT_800c3000 = DAT_800c3000 | 0x40000;
  DAT_801fec18 = DAT_801fe904;
  (*DAT_801fe904)(1);
  DAT_800c3000 = DAT_800c3000 | 0x80000;
  DAT_801fec18 = DAT_801fe904;
  (*DAT_801fe904)(1);
  DAT_801fec18 = DAT_801fea58;
  (*DAT_801fea58)();
  DAT_801fec18 = (code *)DAT_801fe9c0;
  (*DAT_801fe910)(DAT_801fe9c0);
  return;
}

void FUN_800e02ac(void)

{
  return;
}
