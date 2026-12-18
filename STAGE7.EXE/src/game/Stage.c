// src/game/Stage.c - STAGE7.EXE stage overlay
// Resident Evil Director's Cut DualShock (PS1 NTSC-U) - Ghidra decompilation
// Author:  Mohammed Taher
// https://github.com/mohammedtaher991/Resident-Evil-1-PS1-Director-s-Cut-DualShock-Decompilation
// 1 functions
// Addresses are virtual addresses in the loaded program.

// STAGE7_RegisterHandlers @ 80105654
/* [function] Stage registration: installs the entity-id table at DAT_801FEC1C, selects the
   standard/arrange stage descriptor from g_status_flags bit 0x20000, and registers the player-grab
   callbacks. */

void STAGE7_RegisterHandlers(void)

{
  Yawn_EmptyHandler();
  DAT_801fec1c = &STAGE7_EntityTable;
  DAT_800caa18 = &LAB_8010f25c;
  DAT_800caa78 = &LAB_8011509c;
  DAT_800caac8 = &LAB_8011d224;
  DAT_800caae4 = &LAB_80128ad8;
  DAT_801fec04 = &DAT_8012bec0;
  DAT_801fec08 = &DAT_8012bb54;
  if ((DAT_800c3004 & 0x20000) == 0) {
    DAT_801fec00 = &DAT_8012bc30;
  }
  else {
    DAT_801fec00 = &DAT_8012bd18;
  }
  DAT_801fec18 = DAT_801fe908;
  (*DAT_801fe908)();
  return;
}
