// src/game/Typewriter.c - Game logic
// SLUS_007.47 (Resident Evil Director's Cut DualShock, PS1 NTSC-U) - Ghidra decompilation
// Author:  Mohammed Taher
// https://github.com/mohammedtaher991/Resident-Evil-1-PS1-Director-s-Cut-DualShock-Decompilation
// 1 functions
// Addresses are virtual addresses in the loaded program (base 0x80010000).

// Typewriter_SaveSequence @ 80039bdc
/* [game (recovered)] Typewriter save flow (state 0x800C8456): prints message 0xDF, waits for the
   text to finish, fades out, runs SaveLoadScreen_Task(0,...,slot+1,2) to write the save, fades back
   in and sets 0x800CAB00 bits 0x45. */

void Typewriter_SaveSequence(void)

{
  int iVar1;
  
  switch(DAT_800c8456) {
  case 1:
    DAT_800b2478 = (uint)*(ushort *)(DAT_800bc39c + 2);
    Text_StartPrint(0xdf,0xff);
    DAT_800c8456 = 2;
    break;
  case 2:
    if ((DAT_800c8665 & 0x80) != 0) {
      return;
    }
    if ((DAT_800c8665 & 1) == 0) {
      DAT_800cf86f = 2;
      DAT_800cab0a = 0x1000;
      BeginFade();
      DAT_800c8456 = 3;
      return;
    }
    goto LAB_80039d50;
  case 3:
    if (DAT_800c8674 < 0) {
      iVar1 = VSync(-1);
      DAT_800c8684 = (iVar1 - DAT_800be9dc) + DAT_800c8684;
      DAT_800be9dc = VSync(-1);
      SaveLoadScreen_Task(0,DAT_800cab1c,DAT_800b2478 + 1,2);
      DAT_800cf86f = 2;
      DAT_800cab0a = 0xf000;
      BeginFade();
      DAT_800c8456 = 4;
    }
    break;
  case 4:
    if (-1 < DAT_800c8674) {
      return;
    }
LAB_80039d50:
    DAT_800c8456 = 0;
    DAT_800cab00 = DAT_800cab00 | 0x45;
  }
  return;
}
