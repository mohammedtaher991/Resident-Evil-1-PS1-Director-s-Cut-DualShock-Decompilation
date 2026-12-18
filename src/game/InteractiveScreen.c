// src/game/InteractiveScreen.c - Game logic
// SLUS_007.47 (Resident Evil Director's Cut DualShock, PS1 NTSC-U) - Ghidra decompilation
// Author:  Mohammed Taher
// https://github.com/mohammedtaher991/Resident-Evil-1-PS1-Director-s-Cut-DualShock-Decompilation
// 2 functions
// Addresses are virtual addresses in the loaded program (base 0x80010000).

// InteractiveScreen_Reset @ 8004b14c
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [game] Clears the shared interactive-screen state block at 0x800B9D20 and its previous-gate latch
   0x800B24B0 (g_labSlidesState). Called when leaving the room/terminal. */

void InteractiveScreen_Reset(void)

{
  _DAT_800b9d20 = 0;
  DAT_800b24b0 = 0;
  return;
}

// InteractiveScreen_CheckAndDisplay @ 8004b164
/* [game] PS1 counterpart of check_and_display_interactive_screen: when flag 0x20 of 0x800C8700 is
   set it dispatches on SysFlags 0x800C3008 bits 0x1D (numeric passcode panel), 0x1E (computer
   terminal) or 0x1F (slide projector) and records the gate in 0x800B24B0. Called every frame from
   PlayRoom. */

void InteractiveScreen_CheckAndDisplay(void)

{
  int iVar1;
  
  DAT_800be59c = (undefined4 *)&DAT_800b9d20;
  iVar1 = CheckFlagBank(&DAT_800c8700,0x20);
  if (iVar1 != 0) {
    if (DAT_800b24b0 == 0) {
      *DAT_800be59c = 0;
    }
    iVar1 = CheckFlagBank(&DAT_800c3008,0x1d);
    if (iVar1 == 0) {
      iVar1 = CheckFlagBank(&DAT_800c3008,0x1e);
      if (iVar1 == 0) {
        iVar1 = CheckFlagBank(&DAT_800c3008,0x1f);
        if (iVar1 != 0) {
          LabSlides_Display();
        }
      }
      else {
        ComputerLab_Display();
      }
    }
    else {
      PasscodePanel_Display();
    }
  }
  DAT_800b24b0 = CheckFlagBank(&DAT_800c8700,0x20);
  return;
}
