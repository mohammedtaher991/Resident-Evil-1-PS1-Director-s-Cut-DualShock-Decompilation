// src/system/Card.c - System / PsyQ runtime support
// SLUS_007.47 (Resident Evil Director's Cut DualShock, PS1 NTSC-U) - Ghidra decompilation
// Author:  Mohammed Taher
// https://github.com/mohammedtaher991/Resident-Evil-1-PS1-Director-s-Cut-DualShock-Decompilation
// 15 functions
// Addresses are virtual addresses in the loaded program (base 0x80010000).

// _card_info @ 800627cc
void _card_info(void)

{
  (*(code *)&LAB_000000a0)();
  return;
}

// _card_load @ 800627dc
void _card_load(void)

{
  (*(code *)&LAB_000000a0)();
  return;
}

// _card_clear @ 800627ec
void _card_clear(undefined4 param_1)

{
  _new_card();
  _card_write(param_1,0x3f,0);
  return;
}

// _card_write @ 80062824
void _card_write(void)

{
  (*(code *)&SUB_000000b0)();
  return;
}

// _new_card @ 80062834
void _new_card(void)

{
  (*(code *)&SUB_000000b0)();
  return;
}

// FUN_80062844 @ 80062844
/* Possible INIT.OBJ/InitCARD */

void FUN_80062844(undefined4 param_1)

{
  ChangeClearPAD(0);
  FUN_800619c4();
  InitCARD2(param_1);
  _patch_card();
  _patch_card2();
  FUN_800619d4();
  return;
}

// FUN_80062898 @ 80062898
/* Possible INIT.OBJ/StartCARD */

void FUN_80062898(void)

{
  FUN_800619c4();
  StartCARD2();
  ChangeClearPAD(0);
  FUN_800619d4();
  return;
}

// InitCARD2 @ 80062910
void InitCARD2(void)

{
  (*(code *)&SUB_000000b0)();
  return;
}

// StartCARD2 @ 80062920
void StartCARD2(void)

{
  (*(code *)&SUB_000000b0)();
  return;
}

// StopCARD2 @ 80062930
void StopCARD2(void)

{
  (*(code *)&SUB_000000b0)();
  return;
}

// PATCH_OBJ_14 @ 80062954
void PATCH_OBJ_14(void)

{
  int in_v1;
  
  if ((*(uint *)(in_v1 + 0x1074) & 0x80) != 0) {
    do {
    } while ((*(uint *)(in_v1 + 0x1044) & 0x80) != 0);
                    /* WARNING: Could not recover jumptable at 0x80062988. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*DAT_800b2368)();
    return;
  }
  return;
}

// _patch_card @ 80062998
void _patch_card(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  code *pcVar4;
  undefined4 unaff_retaddr;
  
  DAT_800b2364 = unaff_retaddr;
  FUN_800619c4();
  iVar1 = (*(code *)&SUB_000000b0)();
  pcVar4 = (code *)&PATCH_OBJ_0;
  puVar2 = (undefined4 *)
           (*(int *)(*(int *)(iVar1 + 0x18) + 0x70) * 0x10000 +
            (*(uint *)(*(int *)(iVar1 + 0x18) + 0x74) & 0xffff) + 0x28);
  do {
    uVar3 = *(undefined4 *)pcVar4;
    pcVar4 = pcVar4 + 4;
    DAT_800b2368 = puVar2 + 1;
    *puVar2 = uVar3;
    puVar2 = DAT_800b2368;
  } while (pcVar4 != PATCH_OBJ_14);
  FlushCache();
  return;
}

// PATCH_OBJ_F4 @ 80062a34
void PATCH_OBJ_F4(void)

{
  int iVar1;
  
  iVar1 = 200;
  do {
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  return;
}

// _patch_card2 @ 80062a50
void _patch_card2(void)

{
  int iVar1;
  undefined4 uVar2;
  code *pcVar3;
  code *pcVar4;
  undefined4 unaff_retaddr;
  
  DAT_800b2364 = unaff_retaddr;
  FUN_800619c4();
  iVar1 = (*(code *)&SUB_000000b0)();
  iVar1 = *(int *)(iVar1 + 0x16c);
  pcVar3 = (code *)&PATCH_OBJ_E0;
  do {
    uVar2 = *(undefined4 *)pcVar3;
    pcVar4 = pcVar3 + 4;
    *(undefined4 *)pcVar3 = *(undefined4 *)(iVar1 + 0x9c8);
    *(undefined4 *)(iVar1 + 0x9c8) = uVar2;
    iVar1 = iVar1 + 4;
    pcVar3 = pcVar4;
  } while (pcVar4 != PATCH_OBJ_F4);
  FlushCache();
  return;
}

// FlushCache @ 80062ae0
void FlushCache(void)

{
  (*(code *)&LAB_000000a0)();
  return;
}
