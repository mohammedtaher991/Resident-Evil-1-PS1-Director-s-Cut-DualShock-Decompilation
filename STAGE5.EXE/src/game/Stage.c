// src/game/Stage.c - STAGE5.EXE stage overlay
// Resident Evil Director's Cut DualShock (PS1 NTSC-U) - Ghidra decompilation
// Author:  Mohammed Taher
// https://github.com/mohammedtaher991/Resident-Evil-1-PS1-Director-s-Cut-DualShock-Decompilation
// 1 functions
// Addresses are virtual addresses in the loaded program.

// STAGE5_RegisterHandlers @ 8010563c
/* [function] Stage registration: installs the entity-id table at DAT_801FEC1C, selects the
   standard/arrange stage descriptor from g_status_flags bit 0x20000, and registers the player-grab
   callbacks. */

void STAGE5_RegisterHandlers(void)

{
  ComputerArm21_EmptyStub();
  DAT_801fec1c = &STAGE5_EntityTable;
  DAT_800caa18 = &LAB_8010f244;
  DAT_800caa88 = &LAB_80117128;
  DAT_800caa94 = &LAB_80120424;
  DAT_800caae0 = &LAB_8011ff48;
  DAT_801fec04 = &DAT_8012d858;
  DAT_801fec08 = &DAT_8012d4a0;
  if ((DAT_800c3004 & 0x20000) == 0) {
    DAT_801fec00 = &DAT_8012d638;
  }
  else {
    DAT_801fec00 = &DAT_8012d6e8;
  }
  DAT_801fec18 = DAT_801fe908;
  (*DAT_801fe908)();
  return;
}
