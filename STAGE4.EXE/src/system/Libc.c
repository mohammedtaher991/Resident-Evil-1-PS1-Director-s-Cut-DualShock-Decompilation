// src/system/Libc.c - STAGE4.EXE stage overlay
// Resident Evil Director's Cut DualShock (PS1 NTSC-U) - Ghidra decompilation
// Author:  Mohammed Taher
// https://github.com/mohammedtaher991/Resident-Evil-1-PS1-Director-s-Cut-DualShock-Decompilation
// 1 functions
// Addresses are virtual addresses in the loaded program.

// start @ 8013327c
/* [function] PS-X EXE entry stub; jumps into the stage registration/init code. */

void start(void)

{
  STAGE4_RegisterHandlers();
  return;
}
