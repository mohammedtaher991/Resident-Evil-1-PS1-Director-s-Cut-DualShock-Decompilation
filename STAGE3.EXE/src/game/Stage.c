// src/game/Stage.c - STAGE3.EXE stage overlay
// Resident Evil Director's Cut DualShock (PS1 NTSC-U) - Ghidra decompilation
// Author:  Mohammed Taher
// https://github.com/mohammedtaher991/Resident-Evil-1-PS1-Director-s-Cut-DualShock-Decompilation
// 1 functions
// Addresses are virtual addresses in the loaded program.

// STAGE3_RegisterHandlers @ 8010562c
/* [function] Stage registration: installs the entity-id table at DAT_801FEC1C, selects the
   standard/arrange stage descriptor from g_status_flags bit 0x20000, and registers the player-grab
   callbacks. */

void STAGE3_RegisterHandlers(void)

{
  Tyrant_EmptyStub();
  DAT_801fec1c = &STAGE3_EntityTable;
  DAT_800caab8 = &LAB_8010c434;
  DAT_800caac8 = &LAB_8011aea4;
  DAT_800caa94 = &LAB_80128da8;
  DAT_800caae0 = &LAB_801288cc;
  DAT_801fec04 = &DAT_80131d64;
  DAT_801fec08 = &DAT_80131b00;
  if ((DAT_800c3004 & 0x20000) == 0) {
    DAT_801fec00 = &DAT_80131b84;
  }
  else {
    DAT_801fec00 = &DAT_80131c14;
  }
  DAT_801fec18 = DAT_801fe908;
  (*DAT_801fe908)();
  return;
}
