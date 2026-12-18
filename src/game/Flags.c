// src/game/Flags.c - Game logic
// SLUS_007.47 (Resident Evil Director's Cut DualShock, PS1 NTSC-U) - Ghidra decompilation
// Author:  Mohammed Taher
// https://github.com/mohammedtaher991/Resident-Evil-1-PS1-Director-s-Cut-DualShock-Decompilation
// 9 functions
// Addresses are virtual addresses in the loaded program (base 0x80010000).

// FlagSet_RoomVariant @ 80034b20
/* [game] Sets one of the five room-variant flags: bit (0x800939EC[param_1 % 5] + param_2) in bank
   0x800C8710. Called once from InitRoomScene. */

void FlagSet_RoomVariant(uint param_1,int param_2)

{
  FlagSet(&DAT_800c8710,(uint)(byte)(&DAT_800939ec)[param_1 % 5] + param_2);
  return;
}

// FlagSet_EventBit7C @ 80034b78
/* [game] Sets bit (param+0x7C) in bank 0x800C8710 (the room/item event flags). Called by
   RemoveItemTrigger and ComputerLab_CmdUnlock. */

void FlagSet_EventBit7C(int param_1)

{
  FlagSet(&DAT_800c8710,param_1 + 0x7c);
  return;
}

// FlagSet_EventBit82 @ 80034c24
/* [game] Sets bit (param+0x82) in bank 0x800C8710 (the second event-flag window, used by the
   menu/examine screens). */

void FlagSet_EventBit82(int param_1)

{
  FlagSet(&DAT_800c8710,param_1 + 0x82);
  return;
}

// FlagCheck_EventBit82 @ 80034c4c
/* [game] Tests bit (param+0x82) in 0x800C8710; ids 0xFF/0xFE always return 0. Used by the in-game
   menu screens to gate entries. */

undefined4 FlagCheck_EventBit82(uint param_1)

{
  undefined4 uVar1;
  
  param_1 = param_1 & 0xff;
  if ((param_1 == 0xff) || (param_1 == 0xfe)) {
    uVar1 = 0;
  }
  else {
    uVar1 = CheckFlagBank(&DAT_800c8710,param_1 + 0x82);
  }
  return uVar1;
}

// FlagSet @ 8004afa8
/* [game] Sets one bit in a persistent flag bank (Flg_on). */

void FlagSet(int param_1,uint param_2)

{
  uint *puVar1;
  
  puVar1 = (uint *)((param_2 >> 5) * 4 + param_1);
  *puVar1 = 0x80000000U >> (param_2 & 0x1f) | *puVar1;
  return;
}

// FlagClear @ 8004afd0
/* [game] Clears one bit in a persistent flag bank. */

void FlagClear(int param_1,uint param_2)

{
  uint *puVar1;
  
  puVar1 = (uint *)((param_2 >> 5) * 4 + param_1);
  *puVar1 = ~(0x80000000U >> (param_2 & 0x1f)) & *puVar1;
  return;
}

// CheckFlagBank @ 8004affc
/* [game] Tests/clears a bit in one of the persistent script flag banks (e.g. 0x800C3008,
   0x800C8700); returns non-zero when the flag is set. */

uint CheckFlagBank(int param_1,uint param_2)

{
  return 0x80000000U >> (param_2 & 0x1f) & *(uint *)((param_2 >> 5) * 4 + param_1);
}

// SysFlags_Reset @ 8005e2ac
/* [game] Zeroes the engine system-flags block 0x800C3000..0x800C301C and clears the menu lock
   0x800C8665. */

void SysFlags_Reset(void)

{
  undefined4 *puVar1;
  
  puVar1 = &DAT_800c3000;
  do {
    *puVar1 = 0;
    puVar1 = puVar1 + 1;
  } while (puVar1 < &DAT_800c301c);
  DAT_800c8665 = 0;
  return;
}

// GameFlags_Reset @ 8005e33c
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [game] Clears the game-state word 0x800C300C and the script-state word 0x800C8670. */

void GameFlags_Reset(void)

{
  DAT_800c300c = 0;
  _DAT_800c8670 = 0;
  return;
}
