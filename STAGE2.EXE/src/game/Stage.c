// src/game/Stage.c - STAGE2.EXE stage overlay
// Resident Evil Director's Cut DualShock (PS1 NTSC-U) - Ghidra decompilation
// Author:  Mohammed Taher
// https://github.com/mohammedtaher991/Resident-Evil-1-PS1-Director-s-Cut-DualShock-Decompilation
// 1 functions
// Addresses are virtual addresses in the loaded program.

// STAGE2_RegisterHandlers @ 801055d0
/* [function] Stage registration: installs the entity-id table at DAT_801FEC1C, selects the
   standard/arrange stage descriptor from g_status_flags bit 0x20000, and registers the player-grab
   callbacks. */

void STAGE2_RegisterHandlers(void)

{
  Yawn_EmptyHandler();
  DAT_801fec1c = &STAGE2_EntityTable;
  DAT_800caa18 = &LAB_8010f1c8;
  DAT_800caa78 = &LAB_80115008;
  DAT_800caae4 = &LAB_8011e650;
  DAT_801fec04 = &DAT_80121a38;
  DAT_801fec08 = &DAT_801216cc;
  if ((DAT_800c3004 & 0x20000) == 0) {
    DAT_801fec00 = &DAT_801217a8;
  }
  else {
    DAT_801fec00 = &DAT_80121890;
  }
  DAT_801fec18 = DAT_801fe908;
  (*DAT_801fe908)();
  return;
}
