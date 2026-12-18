// src/marni/Pad.c - Marni / PS1 engine layer
// SLUS_007.47 (Resident Evil Director's Cut DualShock, PS1 NTSC-U) - Ghidra decompilation
// Author:  Mohammed Taher
// https://github.com/mohammedtaher991/Resident-Evil-1-PS1-Director-s-Cut-DualShock-Decompilation
// 19 functions
// Addresses are virtual addresses in the loaded program (base 0x80010000).

// Pad_MatchButtonMask @ 80017564
/* [game] Maps a pressed-button mask back to its direction/button index 0..7 from the 0x800916E4
   table; returns index+1 or 0 when unmatched. */

char Pad_MatchButtonMask(uint param_1)

{
  uint uVar1;
  byte bVar2;
  
  bVar2 = 7;
  do {
    uVar1 = (uint)bVar2;
    if ((param_1 & 0xffff) >> 8 == (uint)(byte)(&UNK_800916e4)[uVar1]) {
      return bVar2 + 1;
    }
    bVar2 = bVar2 - 1;
  } while (uVar1 != 0);
  return '\0';
}

// Pad_RepeatPressed @ 800175b4
/* [game] Menu auto-repeat helper: given a stored counter, a previous-mask latch and a delay/period
   pair, returns the button mask to act on this frame (initial delay then periodic repeat). */

ushort Pad_RepeatPressed(byte *param_1,ushort *param_2,byte param_3,ushort param_4)

{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  
  uVar2 = DAT_800cf850;
  uVar3 = param_4 & DAT_800cf850;
  if ((param_4 & DAT_800cf84c & *param_2) == 0) {
    *param_1 = param_3 >> 4;
  }
  else {
    *param_1 = *param_1 - 1;
    uVar1 = DAT_800cf84c;
    if (*param_1 == 0) {
      *param_1 = param_3 & 0xf;
      uVar3 = param_4 & (uVar2 | uVar1);
    }
  }
  *param_2 = DAT_800cf84c;
  return uVar3;
}

// Pad_AnyButtonPressed @ 8003c788
/* [game (recovered)] Returns the complement of the 32-bit pad state 0x800BC95A..0x800BC97F when the
   pad status byte 0x800BC958 is 0, else 0; used as an 'any button' test by the room-exit check. */

uint Pad_AnyButtonPressed(void)

{
  uint uVar1;
  
  if (DAT_800bc958 == '\0') {
    uVar1 = ~((uint)DAT_800bc95b |
             (uint)DAT_800bc97e * 0x1000000 + (uint)DAT_800bc97f * 0x10000 | (uint)DAT_800bc95a << 8
             );
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}

// Pad_GetMaskedButtons @ 8005f2c4
/* [game (recovered)] Returns the current controller button word 0x800CF850 masked with 0xF0F0 (the
   action buttons); the player-control pad query. */

ushort Pad_GetMaskedButtons(void)

{
  return DAT_800cf850 & 0xf0f0;
}

// ChangeClearPAD @ 80062900
void ChangeClearPAD(void)

{
  (*(code *)&SUB_000000b0)();
  return;
}

// PadInit @ 8007d824
void PadInit(int mode)

{
  DAT_800b9328 = 0xffffffff;
  DAT_800bc4b8 = mode;
  ResetCallback();
  FUN_8007d8e8(0x20000001,&DAT_800b9328);
  ChangeClearPAD(0);
  return;
}

// PadRead @ 8007d874
u_long PadRead(int id)

{
  PAD_dr();
  return ~DAT_800b9328;
}

// PadStop @ 8007d89c
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Possible GS_106.OBJ/GsSetProjection
   Possible _OP_VDEL.OBJ/__builtin_vec_delete
   Possible _OP_VNEW.OBJ/__builtin_vec_new
   Possible SSNOFF.OBJ/SsSetNoiseOff
   Possible SSQUIT.OBJ/SsQuit */

void PadStop(void)

{
  FUN_8007da38();
  return;
}

// PAD_dr @ 8007d8bc
void PAD_dr(void)

{
  (*(code *)&SUB_000000b0)();
  return;
}

// FUN_8007d8e8 @ 8007d8e8
void FUN_8007d8e8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_8007dccc();
  FUN_800619c4();
  FUN_8007dc54();
  FUN_800619d4();
  ChangeClearPAD(0);
  FUN_8007da70();
  PAD_init2(param_1,param_2,param_3,param_4);
  DAT_800b07fc = 1;
  return;
}

// FUN_8007da38 @ 8007da38
void FUN_8007da38(void)

{
  FUN_8007dc40();
  StopPAD2();
  FUN_8007dae8();
  DAT_800b07fc = 0;
  return;
}

// FUN_8007da70 @ 8007da70
undefined4 FUN_8007da70(void)

{
  FUN_800619c4();
  DAT_800b9334 = FUN_8007db20;
  DAT_800b9338 = FUN_8007db88;
  DAT_800b9330 = 0;
  DAT_800b933c = 0;
  SysDeqIntRP(1,&DAT_800b9330);
  SysEnqIntRP(1,&DAT_800b9330);
  FUN_800619d4();
  return 1;
}

// FUN_8007dae8 @ 8007dae8
undefined4 FUN_8007dae8(void)

{
  FUN_800619c4();
  SysDeqIntRP(1,&DAT_800b9330);
  FUN_800619d4();
  return 1;
}

// FUN_8007db20 @ 8007db20
undefined4 FUN_8007db20(void)

{
  int iStack_10;
  
  *(undefined2 *)(PTR_JOY_MCD_DATA_800b0800 + 10) = 0;
  iStack_10 = 9;
  do {
    iStack_10 = iStack_10 + -1;
  } while (iStack_10 != -1);
  return 0;
}

// FUN_8007db88 @ 8007db88
undefined4 FUN_8007db88(void)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (((*(uint *)(PTR_I_STAT_800b0804 + 4) & 1) != 0) &&
     (uVar1 = 1, (*(uint *)PTR_I_STAT_800b0804 & 1) == 0)) {
    uVar1 = 0;
  }
  return uVar1;
}

// InitPAD2 @ 8007dbcc
void InitPAD2(void)

{
  (*(code *)&SUB_000000b0)();
  return;
}

// StartPAD2 @ 8007dbdc
void StartPAD2(void)

{
  (*(code *)&SUB_000000b0)();
  return;
}

// StopPAD2 @ 8007dbec
void StopPAD2(void)

{
  (*(code *)&SUB_000000b0)();
  return;
}

// PAD_init2 @ 8007dbfc
void PAD_init2(void)

{
  (*(code *)&SUB_000000b0)();
  return;
}
