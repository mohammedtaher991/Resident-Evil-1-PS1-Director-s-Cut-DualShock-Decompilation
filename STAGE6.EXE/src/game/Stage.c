// src/game/Stage.c - STAGE6.EXE stage overlay
// Resident Evil Director's Cut DualShock (PS1 NTSC-U) - Ghidra decompilation
// Author:  Mohammed Taher
// https://github.com/mohammedtaher991/Resident-Evil-1-PS1-Director-s-Cut-DualShock-Decompilation
// 1 functions
// Addresses are virtual addresses in the loaded program.

// STAGE6_RegisterHandlers @ 8010568c
/* [function] Stage registration: installs the entity-id table at DAT_801FEC1C, selects the
   standard/arrange stage descriptor from g_status_flags bit 0x20000, and registers the player-grab
   callbacks. */

void STAGE6_RegisterHandlers(void)

{
  MonsterPlant_EmptyStub();
  DAT_801fec1c = &STAGE6_EntityTable;
  DAT_800caa18 = &LAB_8010f284;
  DAT_800caa78 = &LAB_80119e48;
  DAT_800caac8 = &LAB_80121fd0;
  DAT_801fec04 = &DAT_80129024;
  DAT_801fec08 = &DAT_80128c68;
  if ((DAT_800c3004 & 0x20000) == 0) {
    DAT_801fec00 = &DAT_80128d94;
  }
  else {
    DAT_801fec00 = &DAT_80128e7c;
  }
  DAT_801fec18 = DAT_801fe908;
  (*DAT_801fe908)();
  return;
}
