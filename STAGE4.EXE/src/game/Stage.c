// src/game/Stage.c - STAGE4.EXE stage overlay
// Resident Evil Director's Cut DualShock (PS1 NTSC-U) - Ghidra decompilation
// Author:  Mohammed Taher
// https://github.com/mohammedtaher991/Resident-Evil-1-PS1-Director-s-Cut-DualShock-Decompilation
// 1 functions
// Addresses are virtual addresses in the loaded program.

// STAGE4_RegisterHandlers @ 801057d4
/* [function] Stage registration: installs the entity-id table at DAT_801FEC1C, selects the
   standard/arrange stage descriptor from g_status_flags bit 0x20000, and registers the player-grab
   callbacks. */

void STAGE4_RegisterHandlers(void)

{
  MonsterPlant_EmptyStub();
  DAT_801fec1c = &STAGE4_EntityTable;
  DAT_800caa18 = &LAB_8010f40c;
  DAT_800caa34 = &LAB_8011901c;
  DAT_800caa84 = &LAB_80123974;
  DAT_800caad0 = &LAB_80123048;
  DAT_800caa90 = &LAB_8012de04;
  DAT_800caadc = &LAB_8012def0;
  DAT_800caaa0 = &LAB_80132db0;
  DAT_801fec04 = &DAT_80133518;
  DAT_801fec08 = &DAT_8013328c;
  if ((DAT_800c3004 & 0x20000) == 0) {
    DAT_801fec00 = &DAT_80133338;
  }
  else {
    DAT_801fec00 = &DAT_801333c8;
  }
  DAT_801fec18 = DAT_801fe908;
  (*DAT_801fe908)();
  return;
}
