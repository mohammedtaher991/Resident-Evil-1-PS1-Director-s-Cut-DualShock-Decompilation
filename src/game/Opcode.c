// src/game/Opcode.c - Game logic
// SLUS_007.47 (Resident Evil Director's Cut DualShock, PS1 NTSC-U) - Ghidra decompilation
// Author:  Mohammed Taher
// https://github.com/mohammedtaher991/Resident-Evil-1-PS1-Director-s-Cut-DualShock-Decompilation
// 95 functions
// Addresses are virtual addresses in the loaded program (base 0x80010000).

// Opcode_StopVM @ 8001a340
/* [game (recovered)] Script opcode 0: clears DAT_800BC4B0, halting the room VM for this frame. */

undefined4 Opcode_StopVM(void)

{
  DAT_800bc4b0 = 0;
  return 0;
}

// Opcode_EndThread @ 8001a350
/* [game (recovered)] Script opcode 1: zeroes the current script slot record (active flag, state,
   PC, stack). */

undefined4 Opcode_EndThread(void)

{
  undefined2 *puVar1;
  
  puVar1 = DAT_800bac18;
  *DAT_800bac18 = 0;
  puVar1[1] = 0;
  *(undefined4 *)(puVar1 + 2) = 0;
  *(undefined4 *)(puVar1 + 4) = 0;
  puVar1[0x14] = 0;
  return 0;
}

// Opcode_WaitFlag @ 8001a378
/* [game (recovered)] Script opcode 2: spins while the 16-bit flag selected by script byte[1] (index
   into 0x800BEA38, stride 0x1C) is set; advances the PC once it clears. */

bool Opcode_WaitFlag(void)

{
  short sVar1;
  
  sVar1 = (&DAT_800bea38)[(uint)*(byte *)(*(int *)(DAT_800bac18 + 4) + 1) * 0x1c];
  if (sVar1 == 0) {
    *(int *)(DAT_800bac18 + 4) = *(int *)(DAT_800bac18 + 4) + 2;
  }
  return sVar1 == 0;
}

// Opcode_Nop @ 8001a3d0
/* [game (recovered)] Script opcode 3: advances the PC by 2 (padding / alignment). */

undefined4 Opcode_Nop(void)

{
  *(int *)(DAT_800bac18 + 4) = *(int *)(DAT_800bac18 + 4) + 2;
  return 0;
}

// Opcode_IfByte @ 8001a3f4
/* [game (recovered)] Script opcode 4: byte comparison + relative branch. Compares flag bank value
   (PTR_DAT_80091C90[bank]) against an immediate byte using one of six condition codes
   (==,<,<=,>,>=,!=); on true, jumps by the signed 8-bit offset in byte[1]. */

undefined4 Opcode_IfByte(void)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  
  iVar3 = *(int *)(DAT_800bac18 + 4);
  cVar1 = *(char *)(iVar3 + 4);
  pcVar2 = (&PTR_DAT_80091c90)[*(char *)(iVar3 + 2)];
  switch(*(undefined1 *)(iVar3 + 3)) {
  case 0:
    if (*pcVar2 == cVar1) goto LAB_8001a518;
    break;
  case 1:
    if (cVar1 < *pcVar2) goto LAB_8001a518;
    break;
  case 2:
    if (cVar1 <= *pcVar2) goto LAB_8001a518;
    break;
  case 3:
    if (*pcVar2 < cVar1) goto LAB_8001a518;
    break;
  case 4:
    if (*pcVar2 <= cVar1) goto LAB_8001a518;
    break;
  case 5:
    if (*pcVar2 != cVar1) goto LAB_8001a518;
  }
  *(uint *)(DAT_800bac18 + 4) = (uint)*(byte *)(iVar3 + 1) + *(int *)(DAT_800bac18 + 4);
LAB_8001a518:
  *(int *)(DAT_800bac18 + 4) = *(int *)(DAT_800bac18 + 4) + 6;
  return 1;
}

// Opcode_IfWord @ 8001a53c
/* [game (recovered)] Script opcode 5: 16-bit variant of Opcode_IfByte, comparing a word bank
   (PTR_DAT_80091CAC[bank]) against a 16-bit immediate. */

undefined4 Opcode_IfWord(void)

{
  short sVar1;
  short *psVar2;
  int iVar3;
  
  iVar3 = *(int *)(DAT_800bac18 + 4);
  sVar1 = *(short *)(iVar3 + 4);
  psVar2 = (short *)(&PTR_DAT_80091cac)[*(char *)(iVar3 + 2)];
  switch(*(undefined1 *)(iVar3 + 3)) {
  case 0:
    if (*psVar2 == sVar1) goto LAB_8001a660;
    break;
  case 1:
    if (sVar1 < *psVar2) goto LAB_8001a660;
    break;
  case 2:
    if (sVar1 <= *psVar2) goto LAB_8001a660;
    break;
  case 3:
    if (*psVar2 < sVar1) goto LAB_8001a660;
    break;
  case 4:
    if (*psVar2 <= sVar1) goto LAB_8001a660;
    break;
  case 5:
    if (*psVar2 != sVar1) goto LAB_8001a660;
  }
  *(uint *)(DAT_800bac18 + 4) = (uint)*(byte *)(iVar3 + 1) + *(int *)(DAT_800bac18 + 4);
LAB_8001a660:
  *(int *)(DAT_800bac18 + 4) = *(int *)(DAT_800bac18 + 4) + 6;
  return 1;
}

// Opcode_LoopBegin @ 8001a684
/* [game (recovered)] Script opcode 6: pushes a return address and a 16-bit repeat counter onto the
   script stack (return stack at slot+8, counter stack at slot+0x28), then advances past the 4-byte
   instruction. Pairs with Opcode_LoopEnd. */

undefined4 Opcode_LoopBegin(void)

{
  int iVar1;
  
  iVar1 = DAT_800bac18;
  *(int *)((uint)*(ushort *)(DAT_800bac18 + 2) * 4 + DAT_800bac18 + 8) =
       *(int *)(DAT_800bac18 + 4) + 4;
  *(undefined2 *)((uint)*(ushort *)(iVar1 + 2) * 2 + iVar1 + 0x28) =
       *(undefined2 *)(*(int *)(iVar1 + 4) + 2);
  *(short *)(iVar1 + 2) = *(short *)(iVar1 + 2) + 1;
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 4;
  return 1;
}

// Opcode_LoopEnd @ 8001a6e0
/* [game (recovered)] Script opcode 7: decrements the loop counter; if it is still positive, jumps
   back to the saved return address, else pops and falls through. */

bool Opcode_LoopEnd(void)

{
  bool bVar1;
  int iVar2;
  ushort uVar3;
  int iVar4;
  
  iVar2 = DAT_800bac18;
  iVar4 = DAT_800bac18 + (uint)*(ushort *)(DAT_800bac18 + 2) * 2;
  uVar3 = *(short *)(iVar4 + 0x26) - 1;
  *(ushort *)(iVar4 + 0x26) = uVar3;
  bVar1 = (int)((uint)uVar3 << 0x10) < 1;
  if (bVar1) {
    *(short *)(iVar2 + 2) = *(short *)(iVar2 + 2) + -1;
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 2;
  }
  else {
    *(undefined4 *)(iVar2 + 4) = *(undefined4 *)(iVar2 + (uint)*(ushort *)(iVar2 + 2) * 4 + 4);
  }
  return bVar1;
}

// Opcode_ExecThread @ 8001a758
/* [game (recovered)] Script opcode 8: activates script thread slot (byte[1] low byte) and points it
   at script index (byte[1] high byte) from the room's relocated script table at 0x801D10EC. */

undefined4 Opcode_ExecThread(void)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  
  iVar2 = DAT_800bac18;
  uVar1 = *(ushort *)(*(int *)(DAT_800bac18 + 4) + 2);
  uVar5 = uVar1 & 0xff;
  (&DAT_800bea38)[uVar5 * 0x1c] = 1;
  iVar3 = DAT_801d10ec;
  (&DAT_800bea3a)[uVar5 * 0x1c] = 0;
  uVar4 = *(undefined4 *)((uint)(uVar1 >> 8) * 4 + iVar3);
  (&DAT_800bea60)[uVar5 * 0x1c] = 0;
  (&DAT_800bea3c)[uVar5 * 0xe] = uVar4;
  *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 4;
  return 1;
}

// Opcode_KillThread @ 8001a7e8
/* [game (recovered)] Script opcode 9: deactivates the thread whose index is in the high byte of the
   operand and clears its slot record. */

undefined4 Opcode_KillThread(void)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = DAT_800bac18;
  uVar2 = (uint)(**(ushort **)(DAT_800bac18 + 4) >> 8);
  (&DAT_800bea38)[uVar2 * 0x1c] = 0;
  (&DAT_800bea3a)[uVar2 * 0x1c] = 0;
  (&DAT_800bea3c)[uVar2 * 0xe] = 0;
  *(undefined4 *)(&DAT_800bea40 + uVar2 * 0x38) = 0;
  (&DAT_800bea60)[uVar2 * 0x1c] = 0;
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 2;
  return 1;
}

// Opcode_SetVarByte @ 8001a868
/* [game (recovered)] Script opcode 10: writes an immediate byte into flag bank
   PTR_DAT_80091C90[byte[1]]. */

undefined4 Opcode_SetVarByte(void)

{
  *(&PTR_DAT_80091c90)[*(byte *)(*(int *)(DAT_800bac18 + 4) + 1)] =
       *(undefined1 *)(*(int *)(DAT_800bac18 + 4) + 2);
  *(int *)(DAT_800bac18 + 4) = *(int *)(DAT_800bac18 + 4) + 4;
  return 1;
}

// Opcode_AddVarByte @ 8001a8c4
/* [game (recovered)] Script opcode 11: adds a signed byte to flag bank PTR_DAT_80091C90[byte[1]].
    */

undefined4 Opcode_AddVarByte(void)

{
  *(&PTR_DAT_80091c90)[*(byte *)(*(int *)(DAT_800bac18 + 4) + 1)] =
       *(&PTR_DAT_80091c90)[*(byte *)(*(int *)(DAT_800bac18 + 4) + 1)] +
       *(char *)(*(int *)(DAT_800bac18 + 4) + 2);
  *(int *)(DAT_800bac18 + 4) = *(int *)(DAT_800bac18 + 4) + 4;
  return 1;
}

// Opcode_SetVarWord @ 8001a928
/* [game (recovered)] Script opcode 12: writes an immediate 16-bit value into word bank
   PTR_DAT_80091CAC[byte[1]]. */

undefined4 Opcode_SetVarWord(void)

{
  *(undefined2 *)(&PTR_DAT_80091cac)[*(byte *)(*(int *)(DAT_800bac18 + 4) + 1)] =
       *(undefined2 *)(*(int *)(DAT_800bac18 + 4) + 2);
  *(int *)(DAT_800bac18 + 4) = *(int *)(DAT_800bac18 + 4) + 4;
  return 1;
}

// Opcode_AddVarWord @ 8001a984
/* [game (recovered)] Script opcode 13: adds a signed 16-bit value to word bank
   PTR_DAT_80091CAC[byte[1]]. */

undefined4 Opcode_AddVarWord(void)

{
  *(short *)(&PTR_DAT_80091cac)[*(byte *)(*(int *)(DAT_800bac18 + 4) + 1)] =
       *(short *)(&PTR_DAT_80091cac)[*(byte *)(*(int *)(DAT_800bac18 + 4) + 1)] +
       *(short *)(*(int *)(DAT_800bac18 + 4) + 2);
  *(int *)(DAT_800bac18 + 4) = *(int *)(DAT_800bac18 + 4) + 4;
  return 1;
}

// Opcode_SetFadeOut @ 8001a9e8
/* [game (recovered)] Script opcode 14: sets screen mode DAT_800CF86F, fade step DAT_800CAB0A =
   -0x80*n and timer DAT_800C8674. */

undefined4 Opcode_SetFadeOut(void)

{
  int iVar1;
  
  iVar1 = *(int *)(DAT_800bac18 + 4);
  DAT_800cf86f = *(undefined1 *)(iVar1 + 1);
  DAT_800cab0a = *(short *)(iVar1 + 2) * -0x80;
  DAT_800c8674 = *(undefined2 *)(iVar1 + 4);
  *(int *)(DAT_800bac18 + 4) = *(int *)(DAT_800bac18 + 4) + 6;
  return 1;
}

// Opcode_SetFadeIn @ 8001aa40
/* [game (recovered)] Script opcode 15: same fields as Opcode_SetFadeOut but with a positive fade
   step (+0x80*n). */

undefined4 Opcode_SetFadeIn(void)

{
  int iVar1;
  
  iVar1 = *(int *)(DAT_800bac18 + 4);
  DAT_800cf86f = *(undefined1 *)(iVar1 + 1);
  DAT_800cab0a = *(short *)(iVar1 + 2) << 7;
  DAT_800c8674 = *(undefined2 *)(iVar1 + 4);
  *(int *)(DAT_800bac18 + 4) = *(int *)(DAT_800bac18 + 4) + 6;
  return 1;
}

// Opcode_CreateObject @ 8001aa94
/* [game (recovered)] Script opcode 16: creates/links a room object â€” GsInitCoordinate2 with
   optional super coordinate, then GsLinkObject5 + GsPresetObject from the room modeling data, and
   programs the object's flags/type in the 0x800B9D38 array. */

undefined4 Opcode_CreateObject(void)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  GsCOORDINATE2 *super;
  int iVar4;
  
  iVar4 = *(int *)(DAT_800bac18 + 4);
  uVar3 = (uint)*(byte *)(iVar4 + 1);
  if (*(byte *)(iVar4 + 3) == 0xff) {
    super = (GsCOORDINATE2 *)0x0;
  }
  else {
    super = (GsCOORDINATE2 *)(&DAT_800b9d50 + (uint)*(byte *)(iVar4 + 3) * 0x20);
  }
  GsInitCoordinate2(super,(GsCOORDINATE2 *)(&DAT_800b9d50 + uVar3 * 0x20));
  if ((*(ushort *)(iVar4 + 4) & 0x8000) != 0) {
    GsLinkObject5(DAT_800bc4c0,(GsDOBJ5 *)(&DAT_800b9d3c + uVar3 * 0x20),(uint)*(byte *)(iVar4 + 2))
    ;
    DAT_800bcb34 = GsPresetObject((GsDOBJ5 *)(&DAT_800b9d3c + uVar3 * 0x20),DAT_800bcb34);
    uVar1 = (&DAT_800b9d38)[uVar3 * 0x40];
    (&DAT_800b9d40)[uVar3 * 0x20] = &DAT_800b9d50 + uVar3 * 0x20;
    if ((uVar1 & 0x2000) == 0) {
      (&DAT_800b9d3c)[uVar3 * 0x20] = 0x40;
    }
    else {
      (&DAT_800b9d3c)[uVar3 * 0x20] = 0;
    }
  }
  iVar2 = DAT_800bac18;
  *(undefined4 *)(&DAT_800b9db4 + uVar3 * 0x80) =
       *(undefined4 *)(DAT_801d10f0 + (uint)*(byte *)(iVar4 + 2) * 0x1c + 0xc);
  (&DAT_800b9d38)[uVar3 * 0x40] = *(ushort *)(iVar4 + 4);
  (&DAT_800b9d3a)[uVar3 * 0x40] = (ushort)*(byte *)(iVar4 + 2);
  *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 6;
  return 1;
}

// Opcode_SetCameraView @ 8001abc8
/* [game (recovered)] Script opcode 17: loads the six view values (vpx/vpy/vpz/vrx/vry/vrz) of the
   camera block at 0x800BABD8 from six script shorts, left-shifted by byte[1]&0x1F. */

undefined4 Opcode_SetCameraView(void)

{
  int iVar1;
  short *psVar2;
  int *piVar3;
  int *piVar4;
  
  FUN_800698e0(0x101);
  psVar2 = *(short **)(DAT_800bac18 + 4);
  piVar4 = (int *)&DAT_800babd8;
  do {
    piVar3 = piVar4;
    psVar2 = psVar2 + 1;
    *piVar3 = (int)*psVar2 << (*(byte *)(*(int *)(DAT_800bac18 + 4) + 1) & 0x1f);
    piVar4 = piVar3 + 1;
  } while (piVar4 < &UNK_800babed);
  *piVar4 = 0;
  iVar1 = DAT_800bac18;
  piVar3[2] = 0;
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 0xe;
  return 1;
}

// Opcode_SetCameraAngle @ 8001ac6c
/* [game (recovered)] Script opcode 18: copies five/six shorts from the script into the camera
   rotation/target block at 0x800BABF8. */

undefined4 Opcode_SetCameraAngle(void)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  
  puVar2 = &DAT_800babf8;
  puVar1 = *(undefined2 **)(DAT_800bac18 + 4);
  do {
    puVar1 = puVar1 + 1;
    *puVar2 = *puVar1;
    puVar2 = puVar2 + 1;
  } while (puVar2 < &UNK_800bac03);
  *(int *)(DAT_800bac18 + 4) = *(int *)(DAT_800bac18 + 4) + 0xe;
  return 1;
}

// Opcode_AddCameraAngle @ 8001acd4
/* [game (recovered)] Script opcode 19: adds the script shorts to the camera rotation block at
   0x800BABF8. */

undefined4 Opcode_AddCameraAngle(void)

{
  short sVar1;
  int *piVar2;
  short *psVar3;
  
  piVar2 = (int *)&DAT_800babd8;
  psVar3 = &DAT_800babf8;
  do {
    sVar1 = *psVar3;
    psVar3 = psVar3 + 1;
    *piVar2 = (int)sVar1 + *piVar2;
    piVar2 = piVar2 + 1;
  } while (psVar3 < &UNK_800bac03);
  *(int *)(DAT_800bac18 + 4) = *(int *)(DAT_800bac18 + 4) + 2;
  return 1;
}

// Opcode_AddCameraValue @ 8001ad38
/* [game (recovered)] Script opcode 20: adds a signed byte to one word of the camera block at
   0x800BABF8[byte[2]]. */

undefined4 Opcode_AddCameraValue(void)

{
  (&DAT_800babf8)[*(byte *)(*(int *)(DAT_800bac18 + 4) + 2)] =
       (short)*(char *)(*(int *)(DAT_800bac18 + 4) + 3) +
       (&DAT_800babf8)[*(byte *)(*(int *)(DAT_800bac18 + 4) + 2)];
  *(int *)(DAT_800bac18 + 4) = *(int *)(DAT_800bac18 + 4) + 4;
  return 1;
}

// Opcode_SetObjectPos @ 8001ad98
/* [game (recovered)] Script opcode 21: sets object position X/Y/Z (long, at 0x800B9D68..70 +
   index*0x80) from three script shorts. */

undefined4 Opcode_SetObjectPos(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = *(int *)(DAT_800bac18 + 4);
  iVar2 = (uint)*(byte *)(iVar3 + 1) * 0x80;
  *(int *)(&DAT_800b9d68 + iVar2) = (int)*(short *)(iVar3 + 2);
  *(int *)(&DAT_800b9d6c + iVar2) = (int)*(short *)(iVar3 + 4);
  iVar1 = DAT_800bac18;
  *(int *)(&DAT_800b9d70 + iVar2) = (int)*(short *)(iVar3 + 6);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 8;
  return 1;
}

// Opcode_SetObjectVel @ 8001adf8
/* [game (recovered)] Script opcode 22: sets object velocity X/Y/Z (short, at 0x800B9DA8..AC) from
   three script shorts. */

undefined4 Opcode_SetObjectVel(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = *(int *)(DAT_800bac18 + 4);
  iVar2 = (uint)*(byte *)(iVar3 + 1) * 0x80;
  *(undefined2 *)(&DAT_800b9da8 + iVar2) = *(undefined2 *)(iVar3 + 2);
  *(undefined2 *)(&DAT_800b9daa + iVar2) = *(undefined2 *)(iVar3 + 4);
  iVar1 = DAT_800bac18;
  *(undefined2 *)(&DAT_800b9dac + iVar2) = *(undefined2 *)(iVar3 + 6);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 8;
  return 1;
}

// Opcode_StepObjectPos @ 8001ae58
/* [game (recovered)] Script opcode 23: adds object velocity to object position (integration step).
    */

undefined4 Opcode_StepObjectPos(void)

{
  int iVar1;
  int iVar2;
  
  iVar2 = (uint)*(byte *)(*(int *)(DAT_800bac18 + 4) + 1) * 0x80;
  *(int *)(&DAT_800b9d68 + iVar2) =
       (int)*(short *)(&DAT_800b9da8 + iVar2) + *(int *)(&DAT_800b9d68 + iVar2);
  *(int *)(&DAT_800b9d6c + iVar2) =
       (int)*(short *)(&DAT_800b9daa + iVar2) + *(int *)(&DAT_800b9d6c + iVar2);
  iVar1 = DAT_800bac18;
  *(int *)(&DAT_800b9d70 + iVar2) =
       (int)*(short *)(&DAT_800b9dac + iVar2) + *(int *)(&DAT_800b9d70 + iVar2);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 2;
  return 1;
}

// Opcode_AddObjectVel @ 8001aee0
/* [game (recovered)] Script opcode 24: adds a signed byte to one velocity component of the selected
   object. */

undefined4 Opcode_AddObjectVel(void)

{
  int iVar1;
  
  iVar1 = *(int *)(DAT_800bac18 + 4);
  *(short *)(&DAT_800b9da8 + (uint)*(byte *)(iVar1 + 2) * 2 + (uint)*(byte *)(iVar1 + 1) * 0x80) =
       (short)*(char *)(iVar1 + 3) +
       *(short *)(&DAT_800b9da8 + (uint)*(byte *)(iVar1 + 2) * 2 + (uint)*(byte *)(iVar1 + 1) * 0x80
                 );
  *(int *)(DAT_800bac18 + 4) = *(int *)(DAT_800bac18 + 4) + 4;
  return 1;
}

// Opcode_SetObjectAngle @ 8001af4c
/* [game (recovered)] Script opcode 25: sets object rotation X/Y/Z (short, at 0x800B9DA0..A4). */

undefined4 Opcode_SetObjectAngle(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = *(int *)(DAT_800bac18 + 4);
  iVar2 = (uint)*(byte *)(iVar3 + 1) * 0x80;
  *(undefined2 *)(&DAT_800b9da0 + iVar2) = *(undefined2 *)(iVar3 + 2);
  *(undefined2 *)(&DAT_800b9da2 + iVar2) = *(undefined2 *)(iVar3 + 4);
  iVar1 = DAT_800bac18;
  *(undefined2 *)(&DAT_800b9da4 + iVar2) = *(undefined2 *)(iVar3 + 6);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 8;
  return 1;
}

// Opcode_SetObjectRotVel @ 8001afac
/* [game (recovered)] Script opcode 26: sets object rotation velocity (short, at 0x800B9DAE..B2). */

undefined4 Opcode_SetObjectRotVel(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = *(int *)(DAT_800bac18 + 4);
  iVar2 = (uint)*(byte *)(iVar3 + 1) * 0x80;
  *(short *)(&DAT_800b9dae + iVar2) = (short)*(char *)(iVar3 + 2);
  *(short *)(&DAT_800b9db0 + iVar2) = (short)*(char *)(iVar3 + 3);
  iVar1 = DAT_800bac18;
  *(short *)(&DAT_800b9db2 + iVar2) = (short)*(char *)(iVar3 + 4);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 6;
  return 1;
}

// Opcode_StepObjectAngle @ 8001b024
/* [game (recovered)] Script opcode 27: adds rotation velocity to object rotation. */

undefined4 Opcode_StepObjectAngle(void)

{
  int iVar1;
  int iVar2;
  
  iVar2 = (uint)*(byte *)(*(int *)(DAT_800bac18 + 4) + 1) * 0x80;
  *(short *)(&DAT_800b9da0 + iVar2) =
       *(short *)(&DAT_800b9da0 + iVar2) + *(short *)(&DAT_800b9dae + iVar2);
  *(short *)(&DAT_800b9da2 + iVar2) =
       *(short *)(&DAT_800b9da2 + iVar2) + *(short *)(&DAT_800b9db0 + iVar2);
  iVar1 = DAT_800bac18;
  *(short *)(&DAT_800b9da4 + iVar2) =
       *(short *)(&DAT_800b9da4 + iVar2) + *(short *)(&DAT_800b9db2 + iVar2);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 2;
  return 1;
}

// Opcode_AddObjectRotVel @ 8001b0ac
/* [game (recovered)] Script opcode 28: adds a signed byte to one rotation-velocity component. */

undefined4 Opcode_AddObjectRotVel(void)

{
  int iVar1;
  
  iVar1 = *(int *)(DAT_800bac18 + 4);
  *(short *)(&DAT_800b9dae + (uint)*(byte *)(iVar1 + 2) * 2 + (uint)*(byte *)(iVar1 + 1) * 0x80) =
       (short)*(char *)(iVar1 + 3) +
       *(short *)(&DAT_800b9dae + (uint)*(byte *)(iVar1 + 2) * 2 + (uint)*(byte *)(iVar1 + 1) * 0x80
                 );
  *(int *)(DAT_800bac18 + 4) = *(int *)(DAT_800bac18 + 4) + 4;
  return 1;
}

// Opcode_SetObjectMotion @ 8001b118
/* [game (recovered)] Script opcode 29: writes three shorts into the object's motion/keyframe
   pointer table at 0x800B9DB4[index*8]. */

undefined4 Opcode_SetObjectMotion(void)

{
  int iVar1;
  undefined2 *puVar2;
  int iVar3;
  
  iVar1 = DAT_800bac18;
  iVar3 = *(int *)(DAT_800bac18 + 4);
  puVar2 = (undefined2 *)
           (&DAT_800b9db4 + (uint)*(byte *)(iVar3 + 2) * 8 + (uint)*(byte *)(iVar3 + 1) * 0x80);
  *puVar2 = *(undefined2 *)(iVar3 + 4);
  puVar2[1] = *(undefined2 *)(iVar3 + 6);
  puVar2[2] = *(undefined2 *)(iVar3 + 8);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 10;
  return 1;
}

// Opcode_AddObjectMotion @ 8001b180
/* [game (recovered)] Script opcode 30: adds three shorts to the object's motion/keyframe pointer
   table entry. */

undefined4 Opcode_AddObjectMotion(void)

{
  int iVar1;
  short *psVar2;
  int iVar3;
  
  iVar1 = DAT_800bac18;
  iVar3 = *(int *)(DAT_800bac18 + 4);
  psVar2 = (short *)(*(int *)(&DAT_800b9db4 + (uint)*(byte *)(iVar3 + 1) * 0x80) +
                    (uint)*(byte *)(iVar3 + 2) * 8);
  *psVar2 = *psVar2 + *(short *)(iVar3 + 4);
  psVar2[1] = psVar2[1] + *(short *)(iVar3 + 6);
  psVar2[2] = psVar2[2] + *(short *)(iVar3 + 8);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 10;
  return 1;
}

// Opcode_ShowMessage @ 8001b208
/* [game (recovered)] Script opcode 31: FUN_800360A8(messageId=byte[1], arg=word at +2) â€” opens a
   message window. */

undefined4 Opcode_ShowMessage(void)

{
  Text_StartPrint(*(undefined1 *)(*(int *)(DAT_800bac18 + 4) + 1),
                  *(undefined2 *)(*(int *)(DAT_800bac18 + 4) + 2));
  *(int *)(DAT_800bac18 + 4) = *(int *)(DAT_800bac18 + 4) + 4;
  return 1;
}

// Opcode_PlaySound @ 8001b25c
/* [game (recovered)] Script opcode 32: PlaySoundEffect(byte[1], byte[2], byte[3]); if 0x800C3004
   bit 0x800000 is set the VM is paused instead (sound-wait). */

bool Opcode_PlaySound(void)

{
  bool bVar1;
  int iVar2;
  
  bVar1 = (DAT_800c3004 & 0x800000) != 0;
  if (bVar1) {
    DAT_800bc4b0 = DAT_800bc4b0 & 0xfffffffd;
  }
  else {
    iVar2 = *(int *)(DAT_800bac18 + 4);
    PlaySoundEffect(*(undefined1 *)(iVar2 + 1),*(undefined1 *)(iVar2 + 2),*(undefined1 *)(iVar2 + 3)
                   );
    *(int *)(DAT_800bac18 + 4) = *(int *)(DAT_800bac18 + 4) + 4;
  }
  return !bVar1;
}

// Opcode_SetObjectFlags @ 8001b2ec
/* [game (recovered)] Script opcode 33: writes the 16-bit flags word at 0x800B9D38[index*0x40] if
   the object slot is in use. */

undefined4 Opcode_SetObjectFlags(void)

{
  uint uVar1;
  
  uVar1 = (uint)*(byte *)(*(int *)(DAT_800bac18 + 4) + 1);
  if ((&DAT_800b9d38)[uVar1 * 0x40] != 0) {
    (&DAT_800b9d38)[uVar1 * 0x40] = *(undefined2 *)(*(int *)(DAT_800bac18 + 4) + 2);
  }
  *(int *)(DAT_800bac18 + 4) = *(int *)(DAT_800bac18 + 4) + 4;
  return 1;
}

// Opcode_SetObjectPalette @ 8001b358
/* [game (recovered)] Script opcode 34: rewrites the CLUT/colour field (offset +0xE) of every
   primitive block of the object, keeping the upper 6 bits and replacing the low bits with the
   script value â€” object palette/colour change. */

undefined4 Opcode_SetObjectPalette(void)

{
  bool bVar1;
  ushort uVar2;
  ushort uVar3;
  int iVar4;
  int iVar5;
  
  uVar2 = *(ushort *)(*(int *)(DAT_800bac18 + 4) + 2);
  iVar4 = (uVar2 & 0xff) * 0x80;
  iVar5 = *(int *)(&DAT_800b9d48 + iVar4) + 8;
  uVar3 = *(ushort *)(*(int *)(&DAT_800b9d48 + iVar4) + 0x16);
  iVar4 = *(int *)(*(int *)(&DAT_800b9d44 + iVar4) + 0x14) << 1;
  while (bVar1 = iVar4 != 0, iVar4 = iVar4 + -1, bVar1) {
    *(ushort *)(iVar5 + 0xe) = uVar3 & 0xffc0 | uVar2 >> 8;
    iVar5 = iVar5 + 0x28;
  }
  *(int *)(DAT_800bac18 + 4) = *(int *)(DAT_800bac18 + 4) + 4;
  return 1;
}

// Opcode_SetDrawEnv @ 8001b3ec
/* [game (recovered)] Script opcode 35: offsets the draw-environment pointers
   DAT_800BE968/DAT_800BE96C by the script value (and half of it). */

undefined4 Opcode_SetDrawEnv(void)

{
  DAT_800be968 = (uint)*(ushort *)(*(int *)(DAT_800bac18 + 4) + 2) + DAT_800be968;
  DAT_800be96c = (uint)(*(ushort *)(*(int *)(DAT_800bac18 + 4) + 2) >> 1) + DAT_800be96c;
  *(int *)(DAT_800bac18 + 4) = *(int *)(DAT_800bac18 + 4) + 4;
  return 0;
}

// Opcode_PauseVM @ 8001b450
/* [game (recovered)] Script opcode 36: clears DAT_800BC4B0 bit 1 (pause the room VM) and advances
   the PC. */

undefined4 Opcode_PauseVM(void)

{
  DAT_800bc4b0 = DAT_800bc4b0 & 0xfffffffd;
  *(int *)(DAT_800bac18 + 4) = *(int *)(DAT_800bac18 + 4) + 2;
  return 0;
}

// Opcode_ClearBusyFlag @ 8001b484
/* [game (recovered)] Script opcode 37: clears 0x800C3004 bit 0x800000 (the busy/sound-wait flag)
   and advances the PC. */

undefined4 Opcode_ClearBusyFlag(void)

{
  DAT_800c3004 = DAT_800c3004 & 0xff7fffff;
  *(int *)(DAT_800bac18 + 4) = *(int *)(DAT_800bac18 + 4) + 2;
  return 1;
}

// Opcode_Noop2 @ 8001bd0c
/* [game (recovered)] Empty status opcode (8-byte stub) sitting immediately before Opcode_Null;
   returns without touching the VM. */

void Opcode_Noop2(void)

{
  return;
}

// Opcode_Null @ 8001bd14
/* [game (recovered)] Script opcode 38/39: empty handler (return). */

void Opcode_Null(void)

{
  return;
}

// Opcode_MotionClearCounter @ 8001bd1c
/* [game (recovered)] Script opcode 41: clears the actor's sub-frame counter (0x800C3042). */

void Opcode_MotionClearCounter(void)

{
  (&DAT_800c3042)[(uint)DAT_800cf86e * 0x84] = 0;
  return;
}

// Opcode_MotionWaitKeyframe3 @ 8001bd48
/* [game (recovered)] Script opcode 51: keyframe wait counter, advance on expiry. */

void Opcode_MotionWaitKeyframe3(void)

{
  char cVar1;
  
  cVar1 = (&DAT_800c302a)[(uint)DAT_800cf86e * 0x84];
  (&DAT_800c302a)[(uint)DAT_800cf86e * 0x84] = cVar1 + -1;
  if (cVar1 == '\0') {
    AdvanceMotionFrame();
  }
  return;
}

// Opcode_MotionToggleFlag @ 8001bda4
/* [game (recovered)] Script opcode 52: XORs bit 0x8000 of the actor's flags word at 0x800C3032. */

void Opcode_MotionToggleFlag(void)

{
  *(ushort *)(&DAT_800c3032 + (uint)DAT_800cf86e * 0x84) =
       *(ushort *)(&DAT_800c3032 + (uint)DAT_800cf86e * 0x84) ^ 0x8000;
  return;
}

// Opcode_MotionAdvanceDrop @ 8001bde4
/* [game (recovered)] Script opcode 58: advances the motion and applies a -0x18 height correction
   (drop). */

void Opcode_MotionAdvanceDrop(void)

{
  AdvanceMotionFrame();
  *(short *)(&DAT_800c3036 + (uint)DAT_800cf86e * 0x84) =
       *(short *)(&DAT_800c3036 + (uint)DAT_800cf86e * 0x84) + -0x18;
  return;
}

// Opcode_MotionSetCounter @ 8001be3c
/* [game (recovered)] Script opcode 65: clears the actor sub-frame counter 0x800C3042. */

void Opcode_MotionSetCounter(void)

{
  *(int *)(&DAT_800c3094 + (uint)DAT_800cf86e * 0x84) =
       *(int *)(&DAT_800c3094 + (uint)DAT_800cf86e * 0x84) + 4;
  (&DAT_800c3042)[(uint)DAT_800cf86e * 0x84] = 0;
  return;
}

// Opcode_MotionRandomFrame @ 8001c018
/* [game (recovered)] Script opcode 67: advances the motion frame by rand()%3 keyframes. */

void Opcode_MotionRandomFrame(void)

{
  int iVar1;
  
  iVar1 = rand();
  *(int *)(&DAT_800c3094 + (uint)DAT_800cf86e * 0x84) =
       (iVar1 % 3) * 4 + *(int *)(&DAT_800c3094 + (uint)DAT_800cf86e * 0x84);
  (&DAT_800c3042)[(uint)DAT_800cf86e * 0x84] =
       *(undefined1 *)(*(int *)(&DAT_800c3094 + (uint)DAT_800cf86e * 0x84) + 1);
  iVar1 = (uint)DAT_800cf86e * 0x84;
  *(uint *)(&DAT_800c309c + iVar1) =
       (uint)**(byte **)(&DAT_800c3094 + iVar1) * 4 + *(int *)(&DAT_800c3098 + iVar1);
  return;
}

// Opcode_MotionKeyframeAtPoint @ 8001c20c
/* [game (recovered)] Script opcode 50: keyframe wait; on expiry calls FUN_80022884 with the
   keyframe point block and advances the motion. */

void Opcode_MotionKeyframeAtPoint(void)

{
  char cVar1;
  int iVar2;
  
  cVar1 = (&DAT_800c302a)[(uint)DAT_800cf86e * 0x84];
  (&DAT_800c302a)[(uint)DAT_800cf86e * 0x84] = cVar1 + -1;
  if (cVar1 == '\0') {
    DAT_1f8003d0 = (int)*(short *)(&DAT_800c304c + (uint)DAT_800cf86e * 0x84);
    DAT_1f8003d4 = (int)*(short *)(&DAT_800c304e + (uint)DAT_800cf86e * 0x84);
    DAT_1f8003d8 = (int)*(short *)(&DAT_800c3050 + (uint)DAT_800cf86e * 0x84);
    iVar2 = (uint)DAT_800cf86e * 0x84;
    SetMotionKeyframe((&DAT_800c304a)[iVar2],(&DAT_800c304b)[iVar2],
                      (int)*(short *)(&DAT_800c303a + iVar2),*(undefined4 *)(&DAT_800c3088 + iVar2),
                      &DAT_1f8003d0,0);
    AdvanceMotionFrame();
  }
  return;
}

// Opcode_MotionSpawnMultiple @ 8001c330
/* [game (recovered)] Script opcode 56: spawns/repeats motion state across up to 0x3F actor slots
   while DAT_800CF62E is set (multi-actor effect). */

void Opcode_MotionSpawnMultiple(void)

{
  undefined *puVar1;
  char cVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint in_t1;
  uint uVar12;
  
  cVar2 = (&DAT_800c3028)[(uint)DAT_800cf86e * 0x84];
  (&DAT_800c3028)[(uint)DAT_800cf86e * 0x84] = cVar2 + -1;
  cVar3 = DAT_800cf62e;
  if (cVar2 == '\0') {
    if (DAT_800cf62e == '\0') {
      *(undefined1 *)(&DAT_800c3024 + (uint)DAT_800cf86e * 0x42) = 1;
    }
    else {
      uVar6 = 0x3f;
      do {
        uVar5 = uVar6 & 0xff;
        uVar10 = uVar5 * 0x84;
        if (*(char *)(&DAT_800c3024 + uVar5 * 0x42) == '\0') {
          DAT_800cf62e = DAT_800cf62e + -1;
        }
        uVar6 = uVar6 - 1;
      } while (DAT_800cf62e == cVar3);
      *(undefined2 *)(&DAT_800c3040 + uVar10) = 0;
      *(undefined2 *)(&DAT_800c303e + uVar10) = 0;
      *(undefined2 *)(&DAT_800c303c + uVar10) = 0;
      *(undefined2 *)(&DAT_800c3048 + uVar10) = 0;
      *(undefined2 *)(&DAT_800c3046 + uVar10) = 0;
      *(undefined2 *)(&DAT_800c3044 + uVar10) = 0;
      *(undefined2 *)(&DAT_800c3058 + uVar10) = 0;
      *(undefined2 *)(&UNK_800c3056 + uVar10) = 0;
      *(undefined2 *)(&DAT_800c3054 + uVar10) = 0;
      *(undefined2 *)(&UNK_800c305e + uVar10) = 0;
      *(undefined2 *)(&DAT_800c305c + uVar10) = 0;
      *(undefined2 *)(&UNK_800c305a + uVar10) = 0;
      *(undefined2 *)(&DAT_800c3064 + uVar10) = 0;
      *(undefined2 *)(&UNK_800c3062 + uVar10) = 0;
      *(undefined2 *)(&DAT_800c3060 + uVar10) = 0;
      *(undefined4 *)(&DAT_800c3070 + uVar10) = 0;
      *(undefined4 *)(&DAT_800c306c + uVar10) = 0;
      *(undefined4 *)(&DAT_800c3068 + uVar10) = 0;
      *(undefined4 *)(&DAT_800c3074 + uVar10) = 0;
      *(undefined2 *)(&DAT_800c3052 + uVar10) = 0;
      (&DAT_800c304a)[uVar10] = (&DAT_800c304a)[(uint)DAT_800cf86e * 0x84];
      (&DAT_800c304b)[uVar10] = (&DAT_800c304b)[(uint)DAT_800cf86e * 0x84];
      *(undefined4 *)(&DAT_800c3088 + uVar10) =
           *(undefined4 *)(&DAT_800c3088 + (uint)DAT_800cf86e * 0x84);
      iVar4 = (uint)DAT_800cf86e * 0x84;
      uVar7 = *(undefined4 *)(&DAT_800c307c + iVar4);
      uVar8 = *(uint *)(&DAT_800c3080 + iVar4);
      uVar9 = *(uint *)(&DAT_800c3084 + iVar4);
      *(undefined4 *)(&DAT_800c3078 + uVar10) = *(undefined4 *)(&DAT_800c3078 + iVar4);
      *(undefined4 *)(&DAT_800c307c + uVar10) = uVar7;
      *(uint *)(&DAT_800c3080 + uVar10) = uVar8;
      *(uint *)(&DAT_800c3084 + uVar10) = uVar9;
      *(undefined4 *)(&DAT_800c308c + uVar10) =
           *(undefined4 *)(&DAT_800c308c + (uint)DAT_800cf86e * 0x84);
      uVar7 = *(undefined4 *)(&DAT_800c3090 + (uint)DAT_800cf86e * 0x84);
      *(undefined4 *)(&DAT_800c3094 + uVar10) = uVar7;
      *(undefined4 *)(&DAT_800c3090 + uVar10) = uVar7;
      uVar7 = *(undefined4 *)(&DAT_800c3098 + (uint)DAT_800cf86e * 0x84);
      *(undefined4 *)(&DAT_800c309c + uVar10) = uVar7;
      *(undefined4 *)(&DAT_800c3098 + uVar10) = uVar7;
      uVar7 = *(undefined4 *)(&DAT_800c30a0 + (uint)DAT_800cf86e * 0x84);
      *(undefined4 *)(&DAT_800c30a4 + uVar10) = uVar7;
      *(undefined4 *)(&DAT_800c30a0 + uVar10) = uVar7;
      *(undefined2 *)(&DAT_800c304c + uVar10) =
           *(undefined2 *)(&DAT_800c3078 + (uint)DAT_800cf86e * 0x84);
      *(undefined2 *)(&DAT_800c304e + uVar10) =
           *(undefined2 *)(&DAT_800c307c + (uint)DAT_800cf86e * 0x84);
      *(undefined2 *)(&DAT_800c3050 + uVar10) =
           *(undefined2 *)(&DAT_800c3080 + (uint)DAT_800cf86e * 0x84);
      *(undefined4 *)(&DAT_800c30a0 + uVar10) =
           *(undefined4 *)(&DAT_800c30a0 + (uint)DAT_800cf86e * 0x84);
      iVar4 = *(int *)(&DAT_800c30a4 + (uint)DAT_800cf86e * 0x84);
      *(int *)(&DAT_800c30a4 + uVar10) = iVar4 + 0x18;
      uVar6 = iVar4 + 0x1bU & 3;
      uVar12 = iVar4 + 0x18U & 3;
      uVar8 = (*(int *)((iVar4 + 0x1bU) - uVar6) << (3 - uVar6) * 8 |
              uVar8 & 0xffffffffU >> (uVar6 + 1) * 8) & -1 << (4 - uVar12) * 8 |
              *(uint *)((iVar4 + 0x18U) - uVar12) >> uVar12 * 8;
      uVar6 = iVar4 + 0x1fU & 3;
      uVar12 = iVar4 + 0x1cU & 3;
      uVar9 = (*(int *)((iVar4 + 0x1fU) - uVar6) << (3 - uVar6) * 8 |
              uVar9 & 0xffffffffU >> (uVar6 + 1) * 8) & -1 << (4 - uVar12) * 8 |
              *(uint *)((iVar4 + 0x1cU) - uVar12) >> uVar12 * 8;
      uVar6 = iVar4 + 0x23U & 3;
      uVar12 = iVar4 + 0x20U & 3;
      uVar11 = (*(int *)((iVar4 + 0x23U) - uVar6) << (3 - uVar6) * 8 |
               uVar10 & 0xffffffffU >> (uVar6 + 1) * 8) & -1 << (4 - uVar12) * 8 |
               *(uint *)((iVar4 + 0x20U) - uVar12) >> uVar12 * 8;
      uVar6 = iVar4 + 0x27U & 3;
      uVar12 = iVar4 + 0x24U & 3;
      uVar12 = (*(int *)((iVar4 + 0x27U) - uVar6) << (3 - uVar6) * 8 |
               in_t1 & 0xffffffffU >> (uVar6 + 1) * 8) & -1 << (4 - uVar12) * 8 |
               *(uint *)((iVar4 + 0x24U) - uVar12) >> uVar12 * 8;
      puVar1 = &DAT_800c3027 + uVar10;
      uVar6 = (uint)puVar1 & 3;
      *(uint *)(puVar1 + -uVar6) =
           *(uint *)(puVar1 + -uVar6) & -1 << (uVar6 + 1) * 8 | uVar8 >> (3 - uVar6) * 8;
      *(uint *)(&DAT_800c3024 + uVar5 * 0x42) = uVar8;
      puVar1 = &DAT_800c302b + uVar10;
      uVar6 = (uint)puVar1 & 3;
      *(uint *)(puVar1 + -uVar6) =
           *(uint *)(puVar1 + -uVar6) & -1 << (uVar6 + 1) * 8 | uVar9 >> (3 - uVar6) * 8;
      *(uint *)(&DAT_800c3028 + uVar10) = uVar9;
      puVar1 = &UNK_800c302f + uVar10;
      uVar6 = (uint)puVar1 & 3;
      *(uint *)(puVar1 + -uVar6) =
           *(uint *)(puVar1 + -uVar6) & -1 << (uVar6 + 1) * 8 | uVar11 >> (3 - uVar6) * 8;
      *(uint *)(&DAT_800c302c + uVar10) = uVar11;
      puVar1 = &UNK_800c3033 + uVar10;
      uVar6 = (uint)puVar1 & 3;
      *(uint *)(puVar1 + -uVar6) =
           *(uint *)(puVar1 + -uVar6) & -1 << (uVar6 + 1) * 8 | uVar12 >> (3 - uVar6) * 8;
      *(uint *)(&DAT_800c3030 + uVar10) = uVar12;
      uVar6 = iVar4 + 0x2bU & 3;
      uVar5 = iVar4 + 0x28U & 3;
      uVar12 = (*(int *)((iVar4 + 0x2bU) - uVar6) << (3 - uVar6) * 8 |
               uVar8 & 0xffffffffU >> (uVar6 + 1) * 8) & -1 << (4 - uVar5) * 8 |
               *(uint *)((iVar4 + 0x28U) - uVar5) >> uVar5 * 8;
      uVar6 = iVar4 + 0x2fU & 3;
      uVar5 = iVar4 + 0x2cU & 3;
      uVar5 = (*(int *)((iVar4 + 0x2fU) - uVar6) << (3 - uVar6) * 8 |
              uVar9 & 0xffffffffU >> (uVar6 + 1) * 8) & -1 << (4 - uVar5) * 8 |
              *(uint *)((iVar4 + 0x2cU) - uVar5) >> uVar5 * 8;
      puVar1 = &UNK_800c3037 + uVar10;
      uVar6 = (uint)puVar1 & 3;
      *(uint *)(puVar1 + -uVar6) =
           *(uint *)(puVar1 + -uVar6) & -1 << (uVar6 + 1) * 8 | uVar12 >> (3 - uVar6) * 8;
      *(uint *)(&DAT_800c3034 + uVar10) = uVar12;
      puVar1 = &UNK_800c303b + uVar10;
      uVar6 = (uint)puVar1 & 3;
      *(uint *)(puVar1 + -uVar6) =
           *(uint *)(puVar1 + -uVar6) & -1 << (uVar6 + 1) * 8 | uVar5 >> (3 - uVar6) * 8;
      *(uint *)(&DAT_800c3038 + uVar10) = uVar5;
      *(undefined1 *)(&DAT_800c3024 + (uint)DAT_800cf86e * 0x42) = 1;
    }
  }
  return;
}

// Opcode_MotionKeyframeObject @ 8001c840
/* [game] Script opcode 64: sets the GTE target point from the actor and calls FUN_80022884 (motion
   keyframe) with the actor's frame/rotation. */

void Opcode_MotionKeyframeObject(void)

{
  int iVar1;
  
  DAT_1f8003d0 = (int)*(short *)(&DAT_800c3044 + (uint)DAT_800cf86e * 0x84);
  DAT_1f8003d4 = (int)*(short *)(&DAT_800c3046 + (uint)DAT_800cf86e * 0x84);
  DAT_1f8003d8 = (int)*(short *)(&DAT_800c3048 + (uint)DAT_800cf86e * 0x84);
  iVar1 = (uint)DAT_800cf86e * 0x84;
  DAT_1f800000 = SetMotionKeyframe((&DAT_800c3028)[iVar1],(&DAT_800c3029)[iVar1],
                                   (int)*(short *)(&DAT_800c303a + iVar1),0,&DAT_1f8003d0,0);
  return;
}

// Opcode_MotionKeyframeObject2 @ 8001c91c
/* [game (recovered)] Script opcode 68: sets the GTE target and calls FUN_80022884 with the current
   frame, then advances the motion. */

void Opcode_MotionKeyframeObject2(void)

{
  int iVar1;
  
  DAT_1f8003d0 = (int)*(short *)(&DAT_800c3044 + (uint)DAT_800cf86e * 0x84);
  DAT_1f8003d4 = (int)*(short *)(&DAT_800c3046 + (uint)DAT_800cf86e * 0x84);
  DAT_1f8003d8 = (int)*(short *)(&DAT_800c3048 + (uint)DAT_800cf86e * 0x84);
  iVar1 = (uint)DAT_800cf86e * 0x84;
  SetMotionKeyframe((&DAT_800c3028)[iVar1],(&DAT_800c3029)[iVar1],
                    (int)*(short *)(&DAT_800c303a + iVar1),0,&DAT_1f8003d0,0);
  AdvanceMotionFrame();
  return;
}

// Opcode_MotionLoadKeyframe @ 8001c9f8
/* [game] Script opcode 40: when the keyframe wait counter is zero, steps the motion frame and
   copies the 8-dword keyframe at DAT_800C3088 into the actor's current-frame block 0x800C3054. */

void Opcode_MotionLoadKeyframe(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  if ((&DAT_800c302b)[(uint)DAT_800cf86e * 0x84] == '\0') {
    AdvanceMotionFrame();
    iVar1 = (uint)DAT_800cf86e * 0x84;
    puVar2 = *(undefined4 **)(&DAT_800c3088 + iVar1);
    uVar3 = puVar2[1];
    uVar4 = puVar2[2];
    uVar5 = puVar2[3];
    *(undefined4 *)(&DAT_800c3054 + iVar1) = *puVar2;
    *(undefined4 *)(&DAT_800c3058 + iVar1) = uVar3;
    *(undefined4 *)(&DAT_800c305c + iVar1) = uVar4;
    *(undefined4 *)(&DAT_800c3060 + iVar1) = uVar5;
    uVar3 = puVar2[5];
    uVar4 = puVar2[6];
    uVar5 = puVar2[7];
    *(undefined4 *)(&DAT_800c3064 + iVar1) = puVar2[4];
    *(undefined4 *)(&DAT_800c3068 + iVar1) = uVar3;
    *(undefined4 *)(&DAT_800c306c + iVar1) = uVar4;
    *(undefined4 *)(&DAT_800c3070 + iVar1) = uVar5;
  }
  else {
    (&DAT_800c302b)[(uint)DAT_800cf86e * 0x84] = (&DAT_800c302b)[(uint)DAT_800cf86e * 0x84] + -1;
  }
  return;
}

// Opcode_MotionPlayLoop @ 8001cb0c
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [game (recovered)] Script opcode 49: full 0x18-byte keyframe interpolation between the current
   and next motion entry; restores the frame timers and copies the next keyframe into the
   current-frame block. */

void Opcode_MotionPlayLoop(undefined4 param_1,uint param_2,uint param_3)

{
  undefined *puVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  short sVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  undefined4 *puVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  undefined4 uVar14;
  uint uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  
  LoadMotionFrame();
  *(int *)(&DAT_800c30a4 + (uint)DAT_800cf86e * 0x84) =
       *(int *)(&DAT_800c30a4 + (uint)DAT_800cf86e * 0x84) + 0x18;
  uVar6 = (uint)DAT_800cf86e;
  uVar7 = uVar6 * 0x84;
  sVar4 = *(short *)(&DAT_800c303a + uVar7);
  uVar2 = (&DAT_800c302b)[uVar7];
  uVar3 = (&DAT_800c3027)[uVar7];
  if ((_DAT_800c867a & 1) == 0) {
    uVar11 = *(uint *)(&DAT_800c30a4 + uVar7);
    uVar8 = uVar11 + 3 & 3;
    uVar9 = uVar11 & 3;
    uVar12 = (*(int *)((uVar11 + 3) - uVar8) << (3 - uVar8) * 8 |
             uVar7 & 0xffffffffU >> (uVar8 + 1) * 8) & -1 << (4 - uVar9) * 8 |
             *(uint *)(uVar11 - uVar9) >> uVar9 * 8;
    uVar8 = uVar11 + 7 & 3;
    uVar9 = uVar11 + 4 & 3;
    uVar15 = (*(int *)((uVar11 + 7) - uVar8) << (3 - uVar8) * 8 |
             0xffffffffU >> (uVar8 + 1) * 8 & 0x800c3024) & -1 << (4 - uVar9) * 8 |
             *(uint *)((uVar11 + 4) - uVar9) >> uVar9 * 8;
    uVar8 = uVar11 + 0xb & 3;
    uVar9 = uVar11 + 8 & 3;
    uVar13 = (*(int *)((uVar11 + 0xb) - uVar8) << (3 - uVar8) * 8 |
             param_2 & 0xffffffffU >> (uVar8 + 1) * 8) & -1 << (4 - uVar9) * 8 |
             *(uint *)((uVar11 + 8) - uVar9) >> uVar9 * 8;
    uVar8 = uVar11 + 0xf & 3;
    uVar9 = uVar11 + 0xc & 3;
    uVar9 = (*(int *)((uVar11 + 0xf) - uVar8) << (3 - uVar8) * 8 |
            param_3 & 0xffffffffU >> (uVar8 + 1) * 8) & -1 << (4 - uVar9) * 8 |
            *(uint *)((uVar11 + 0xc) - uVar9) >> uVar9 * 8;
    puVar1 = &DAT_800c3027 + uVar7;
    uVar8 = (uint)puVar1 & 3;
    *(uint *)(puVar1 + -uVar8) =
         *(uint *)(puVar1 + -uVar8) & -1 << (uVar8 + 1) * 8 | uVar12 >> (3 - uVar8) * 8;
    *(uint *)(&DAT_800c3024 + uVar6 * 0x42) = uVar12;
    puVar1 = &DAT_800c302b + uVar7;
    uVar6 = (uint)puVar1 & 3;
    *(uint *)(puVar1 + -uVar6) =
         *(uint *)(puVar1 + -uVar6) & -1 << (uVar6 + 1) * 8 | uVar15 >> (3 - uVar6) * 8;
    *(uint *)(&DAT_800c3028 + uVar7) = uVar15;
    puVar1 = &UNK_800c302f + uVar7;
    uVar6 = (uint)puVar1 & 3;
    *(uint *)(puVar1 + -uVar6) =
         *(uint *)(puVar1 + -uVar6) & -1 << (uVar6 + 1) * 8 | uVar13 >> (3 - uVar6) * 8;
    *(uint *)(&DAT_800c302c + uVar7) = uVar13;
    puVar1 = &UNK_800c3033 + uVar7;
    uVar6 = (uint)puVar1 & 3;
    *(uint *)(puVar1 + -uVar6) =
         *(uint *)(puVar1 + -uVar6) & -1 << (uVar6 + 1) * 8 | uVar9 >> (3 - uVar6) * 8;
    *(uint *)(&DAT_800c3030 + uVar7) = uVar9;
    uVar6 = uVar11 + 0x13 & 3;
    uVar8 = uVar11 + 0x10 & 3;
    uVar9 = (*(int *)((uVar11 + 0x13) - uVar6) << (3 - uVar6) * 8 |
            uVar12 & 0xffffffffU >> (uVar6 + 1) * 8) & -1 << (4 - uVar8) * 8 |
            *(uint *)((uVar11 + 0x10) - uVar8) >> uVar8 * 8;
    uVar6 = uVar11 + 0x17 & 3;
    uVar8 = uVar11 + 0x14 & 3;
    uVar8 = (*(int *)((uVar11 + 0x17) - uVar6) << (3 - uVar6) * 8 |
            uVar15 & 0xffffffffU >> (uVar6 + 1) * 8) & -1 << (4 - uVar8) * 8 |
            *(uint *)((uVar11 + 0x14) - uVar8) >> uVar8 * 8;
    puVar1 = &UNK_800c3037 + uVar7;
    uVar6 = (uint)puVar1 & 3;
    *(uint *)(puVar1 + -uVar6) =
         *(uint *)(puVar1 + -uVar6) & -1 << (uVar6 + 1) * 8 | uVar9 >> (3 - uVar6) * 8;
    *(uint *)(&DAT_800c3034 + uVar7) = uVar9;
    puVar1 = &UNK_800c303b + uVar7;
    uVar6 = (uint)puVar1 & 3;
    *(uint *)(puVar1 + -uVar6) =
         *(uint *)(puVar1 + -uVar6) & -1 << (uVar6 + 1) * 8 | uVar8 >> (3 - uVar6) * 8;
    *(uint *)(&DAT_800c3038 + uVar7) = uVar8;
    *(int *)(&DAT_800c30a4 + (uint)DAT_800cf86e * 0x84) =
         *(int *)(&DAT_800c30a4 + (uint)DAT_800cf86e * 0x84) + 0x18;
  }
  else {
    *(int *)(&DAT_800c30a4 + uVar7) = *(int *)(&DAT_800c30a4 + uVar7) + 0x18;
    uVar8 = (uint)DAT_800cf86e;
    iVar5 = uVar8 * 0x84;
    uVar9 = *(uint *)(&DAT_800c30a4 + iVar5);
    uVar6 = uVar9 + 3 & 3;
    uVar7 = uVar9 & 3;
    uVar11 = (*(int *)((uVar9 + 3) - uVar6) << (3 - uVar6) * 8 |
             0xffffffffU >> (uVar6 + 1) * 8 & 0x800c3024) & -1 << (4 - uVar7) * 8 |
             *(uint *)(uVar9 - uVar7) >> uVar7 * 8;
    uVar6 = uVar9 + 7 & 3;
    uVar7 = uVar9 + 4 & 3;
    uVar12 = (*(int *)((uVar9 + 7) - uVar6) << (3 - uVar6) * 8 |
             param_2 & 0xffffffffU >> (uVar6 + 1) * 8) & -1 << (4 - uVar7) * 8 |
             *(uint *)((uVar9 + 4) - uVar7) >> uVar7 * 8;
    uVar6 = uVar9 + 0xb & 3;
    uVar7 = uVar9 + 8 & 3;
    uVar15 = (*(int *)((uVar9 + 0xb) - uVar6) << (3 - uVar6) * 8 |
             param_3 & 0xffffffffU >> (uVar6 + 1) * 8) & -1 << (4 - uVar7) * 8 |
             *(uint *)((uVar9 + 8) - uVar7) >> uVar7 * 8;
    uVar6 = uVar9 + 0xf & 3;
    uVar7 = uVar9 + 0xc & 3;
    uVar7 = (*(int *)((uVar9 + 0xf) - uVar6) << (3 - uVar6) * 8 |
            0xffffffffU >> (uVar6 + 1) * 8 & 0x800cf86e) & -1 << (4 - uVar7) * 8 |
            *(uint *)((uVar9 + 0xc) - uVar7) >> uVar7 * 8;
    puVar1 = &DAT_800c3027 + iVar5;
    uVar6 = (uint)puVar1 & 3;
    *(uint *)(puVar1 + -uVar6) =
         *(uint *)(puVar1 + -uVar6) & -1 << (uVar6 + 1) * 8 | uVar11 >> (3 - uVar6) * 8;
    *(uint *)(&DAT_800c3024 + uVar8 * 0x42) = uVar11;
    puVar1 = &DAT_800c302b + iVar5;
    uVar6 = (uint)puVar1 & 3;
    *(uint *)(puVar1 + -uVar6) =
         *(uint *)(puVar1 + -uVar6) & -1 << (uVar6 + 1) * 8 | uVar12 >> (3 - uVar6) * 8;
    *(uint *)(&DAT_800c3028 + iVar5) = uVar12;
    puVar1 = &UNK_800c302f + iVar5;
    uVar6 = (uint)puVar1 & 3;
    *(uint *)(puVar1 + -uVar6) =
         *(uint *)(puVar1 + -uVar6) & -1 << (uVar6 + 1) * 8 | uVar15 >> (3 - uVar6) * 8;
    *(uint *)(&DAT_800c302c + iVar5) = uVar15;
    puVar1 = &UNK_800c3033 + iVar5;
    uVar6 = (uint)puVar1 & 3;
    *(uint *)(puVar1 + -uVar6) =
         *(uint *)(puVar1 + -uVar6) & -1 << (uVar6 + 1) * 8 | uVar7 >> (3 - uVar6) * 8;
    *(uint *)(&DAT_800c3030 + iVar5) = uVar7;
    uVar6 = uVar9 + 0x13 & 3;
    uVar7 = uVar9 + 0x10 & 3;
    uVar8 = (*(int *)((uVar9 + 0x13) - uVar6) << (3 - uVar6) * 8 |
            uVar11 & 0xffffffffU >> (uVar6 + 1) * 8) & -1 << (4 - uVar7) * 8 |
            *(uint *)((uVar9 + 0x10) - uVar7) >> uVar7 * 8;
    uVar6 = uVar9 + 0x17 & 3;
    uVar7 = uVar9 + 0x14 & 3;
    uVar7 = (*(int *)((uVar9 + 0x17) - uVar6) << (3 - uVar6) * 8 |
            uVar12 & 0xffffffffU >> (uVar6 + 1) * 8) & -1 << (4 - uVar7) * 8 |
            *(uint *)((uVar9 + 0x14) - uVar7) >> uVar7 * 8;
    puVar1 = &UNK_800c3037 + iVar5;
    uVar6 = (uint)puVar1 & 3;
    *(uint *)(puVar1 + -uVar6) =
         *(uint *)(puVar1 + -uVar6) & -1 << (uVar6 + 1) * 8 | uVar8 >> (3 - uVar6) * 8;
    *(uint *)(&DAT_800c3034 + iVar5) = uVar8;
    puVar1 = &UNK_800c303b + iVar5;
    uVar6 = (uint)puVar1 & 3;
    *(uint *)(puVar1 + -uVar6) =
         *(uint *)(puVar1 + -uVar6) & -1 << (uVar6 + 1) * 8 | uVar7 >> (3 - uVar6) * 8;
    *(uint *)(&DAT_800c3038 + iVar5) = uVar7;
  }
  *(short *)(&DAT_800c303a + (uint)DAT_800cf86e * 0x84) =
       sVar4 + *(short *)(&DAT_800c303a + (uint)DAT_800cf86e * 0x84);
  (&DAT_800c302b)[(uint)DAT_800cf86e * 0x84] = uVar2;
  (&DAT_800c3027)[(uint)DAT_800cf86e * 0x84] = uVar3;
  iVar5 = (uint)DAT_800cf86e * 0x84;
  puVar10 = *(undefined4 **)(&DAT_800c3088 + iVar5);
  uVar14 = puVar10[1];
  uVar16 = puVar10[2];
  uVar17 = puVar10[3];
  *(undefined4 *)(&DAT_800c3054 + iVar5) = *puVar10;
  *(undefined4 *)(&DAT_800c3058 + iVar5) = uVar14;
  *(undefined4 *)(&DAT_800c305c + iVar5) = uVar16;
  *(undefined4 *)(&DAT_800c3060 + iVar5) = uVar17;
  uVar14 = puVar10[5];
  uVar16 = puVar10[6];
  uVar17 = puVar10[7];
  *(undefined4 *)(&DAT_800c3064 + iVar5) = puVar10[4];
  *(undefined4 *)(&DAT_800c3068 + iVar5) = uVar14;
  *(undefined4 *)(&DAT_800c306c + iVar5) = uVar16;
  *(undefined4 *)(&DAT_800c3070 + iVar5) = uVar17;
  return;
}

// Opcode_MotionCopyFrame @ 8001ce20
/* [game (recovered)] Script opcode 76: copies a 0x18-byte motion frame (used for scripted pose
   copies). */

void Opcode_MotionCopyFrame(void)

{
  undefined1 *puVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined1 auStack_10 [4];
  undefined1 auStack_c [4];
  undefined1 uStack_8;
  undefined1 uStack_7;
  
  puVar1 = auStack_10 + 3;
  uVar2 = (uint)puVar1 & 3;
  *(uint *)(puVar1 + -uVar2) =
       *(uint *)(puVar1 + -uVar2) & -1 << (uVar2 + 1) * 8 | DAT_80010168 >> (3 - uVar2) * 8;
  auStack_10 = (undefined1  [4])DAT_80010168;
  puVar1 = auStack_c + 3;
  uVar2 = (uint)puVar1 & 3;
  *(uint *)(puVar1 + -uVar2) =
       *(uint *)(puVar1 + -uVar2) & -1 << (uVar2 + 1) * 8 | DAT_8001016c >> (3 - uVar2) * 8;
  auStack_c = (undefined1  [4])DAT_8001016c;
  uStack_8 = DAT_80010170;
  uStack_7 = DAT_80010171;
  *(undefined1 *)((int)&DAT_800c3024 + (uint)DAT_800cf86e * 0x84 + 1) = 1;
  (&DAT_800c3026)[(uint)DAT_800cf86e * 0x84] = 2;
  iVar3 = (uint)DAT_800cf86e * 0x84;
  puVar4 = *(undefined4 **)(&DAT_800c3088 + iVar3);
  uVar5 = puVar4[1];
  uVar6 = puVar4[2];
  uVar7 = puVar4[3];
  *(undefined4 *)(&DAT_800c3054 + iVar3) = *puVar4;
  *(undefined4 *)(&DAT_800c3058 + iVar3) = uVar5;
  *(undefined4 *)(&DAT_800c305c + iVar3) = uVar6;
  *(undefined4 *)(&DAT_800c3060 + iVar3) = uVar7;
  uVar5 = puVar4[5];
  uVar6 = puVar4[6];
  uVar7 = puVar4[7];
  *(undefined4 *)(&DAT_800c3064 + iVar3) = puVar4[4];
  *(undefined4 *)(&DAT_800c3068 + iVar3) = uVar5;
  *(undefined4 *)(&DAT_800c306c + iVar3) = uVar6;
  *(undefined4 *)(&DAT_800c3070 + iVar3) = uVar7;
  (&DAT_800c3027)[(uint)DAT_800cf86e * 0x84] =
       auStack_10[(byte)(&DAT_800c3028)[(uint)DAT_800cf86e * 0x84]];
  return;
}

// Opcode_MotionLoadFrame2 @ 8001cf94
/* [game (recovered)] Script opcode 78: load keyframe then copy DAT_800C5124 into the actor's phase
   byte. */

void Opcode_MotionLoadFrame2(void)

{
  Opcode_MotionLoadKeyframe();
  (&DAT_800c302a)[(uint)DAT_800cf86e * 0x84] = DAT_800c5124;
  return;
}

// Opcode_MotionWaitKeyframe @ 8001cfe0
/* [game (recovered)] Script opcode 42: decrements the keyframe wait counter; on expiry advances the
   motion, sets the frame timer to 0x1E and applies a -0xFA height adjustment. */

void Opcode_MotionWaitKeyframe(void)

{
  char cVar1;
  
  cVar1 = (&DAT_800c302b)[(uint)DAT_800cf86e * 0x84];
  (&DAT_800c302b)[(uint)DAT_800cf86e * 0x84] = cVar1 + -1;
  if (cVar1 == '\0') {
    AdvanceMotionFrame();
    (&DAT_800c3027)[(uint)DAT_800cf86e * 0x84] = 0x1e;
    *(short *)(&DAT_800c304c + (uint)DAT_800cf86e * 0x84) =
         *(short *)(&DAT_800c304c + (uint)DAT_800cf86e * 0x84) + -0xfa;
  }
  return;
}

// Opcode_MotionWaitKeyframe2 @ 8001d0a4
/* [game (recovered)] Script opcode 44: keyframe wait counter, advance on expiry. */

void Opcode_MotionWaitKeyframe2(void)

{
  char cVar1;
  
  cVar1 = (&DAT_800c302b)[(uint)DAT_800cf86e * 0x84];
  (&DAT_800c302b)[(uint)DAT_800cf86e * 0x84] = cVar1 + -1;
  if (cVar1 == '\0') {
    AdvanceMotionFrame();
  }
  return;
}

// Opcode_MotionReachCheck @ 8001d100
/* [game] Script opcode 43: projects the actor's position through FUN_8005278C with a 4-unit radius;
   when it reports contact, zeroes the actor's velocity/rotation and marks the motion state. */

void Opcode_MotionReachCheck(void)

{
  int iVar1;
  
  DAT_1f8003d0 = (int)*(short *)(&DAT_800c3044 + (uint)DAT_800cf86e * 0x84);
  DAT_1f8003d4 = (int)*(short *)(&DAT_800c3046 + (uint)DAT_800cf86e * 0x84);
  DAT_1f8003d8 = (int)*(short *)(&DAT_800c3048 + (uint)DAT_800cf86e * 0x84);
  DAT_1f8003c8 = 0;
  DAT_1f8003ca = 0;
  DAT_1f8003cc = 0;
  iVar1 = CheckPointDistance(&DAT_1f8003d0,&DAT_1f8003c8,4);
  if (iVar1 != 0) {
    iVar1 = (uint)DAT_800cf86e * 0x84;
    *(undefined2 *)(&DAT_800c3038 + iVar1) = 0;
    *(undefined2 *)(&DAT_800c3036 + iVar1) = 0;
    *(undefined2 *)(&DAT_800c3034 + iVar1) = 0;
    *(undefined1 *)(&DAT_800c3024 + (uint)DAT_800cf86e * 0x42) = 1;
  }
  return;
}

// Opcode_MotionFaceAndStep @ 8001d234
/* [game (recovered)] Script opcode 46: contact test then sets phase 2, sub-frame 1, negates the X
   rotation and (if the actor is at the special frame) emits a camera/impact effect via
   FUN_8005430C. */

void Opcode_MotionFaceAndStep(void)

{
  int iVar1;
  
  DAT_1f8003d0 = (int)*(short *)(&DAT_800c3044 + (uint)DAT_800cf86e * 0x84);
  DAT_1f8003d4 = (int)*(short *)(&DAT_800c3046 + (uint)DAT_800cf86e * 0x84);
  DAT_1f8003d8 = (int)*(short *)(&DAT_800c3048 + (uint)DAT_800cf86e * 0x84);
  DAT_1f8003c8 = 0;
  DAT_1f8003ca = 0;
  DAT_1f8003cc = 0;
  iVar1 = CheckPointDistance(&DAT_1f8003d0,&DAT_1f8003c8,4);
  if (iVar1 != 0) {
    *(undefined1 *)(&DAT_800c3024 + (uint)DAT_800cf86e * 0x42) = 1;
    (&DAT_800c3028)[(uint)DAT_800cf86e * 0x84] = 2;
    (&DAT_800c302a)[(uint)DAT_800cf86e * 0x84] = 1;
    *(short *)(&DAT_800c3034 + (uint)DAT_800cf86e * 0x84) =
         -*(short *)(&DAT_800c3034 + (uint)DAT_800cf86e * 0x84);
    if (DAT_800c5126 - 2 == (uint)(byte)(&DAT_800c302b)[(uint)DAT_800cf86e * 0x84]) {
      DAT_1f8003d0 = (int)*(short *)(&DAT_800c3044 + (uint)DAT_800cf86e * 0x84);
      DAT_1f8003d4 = (int)*(short *)(&DAT_800c3046 + (uint)DAT_800cf86e * 0x84);
      DAT_1f8003d8 = (int)*(short *)(&DAT_800c3048 + (uint)DAT_800cf86e * 0x84);
      Sound_PlaySfxAtPos(1,10,0,&DAT_1f8003d0);
    }
  }
  return;
}

// Opcode_MotionFaceDown @ 8001d450
/* [game (recovered)] Script opcode 45: when the actor is at/above floor level, sets motion phase 1,
   ORs 0x4007 into its flags, clears velocity and computes a downward facing value. */

void Opcode_MotionFaceDown(void)

{
  int iVar1;
  
  iVar1 = (uint)DAT_800cf86e * 0x84;
  if (-1 < (int)*(short *)(&DAT_800c3046 + iVar1) + (int)*(short *)(&DAT_800c3036 + iVar1)) {
    *(undefined1 *)(&DAT_800c3024 + (uint)DAT_800cf86e * 0x42) = 1;
    *(undefined1 *)((int)&DAT_800c3024 + (uint)DAT_800cf86e * 0x84 + 1) = 1;
    *(ushort *)(&DAT_800c3032 + (uint)DAT_800cf86e * 0x84) =
         *(ushort *)(&DAT_800c3032 + (uint)DAT_800cf86e * 0x84) | 0x4007;
    iVar1 = (uint)DAT_800cf86e * 0x84;
    *(undefined2 *)(&DAT_800c3030 + iVar1) = 0;
    *(undefined2 *)(&DAT_800c302e + iVar1) = 0;
    *(undefined2 *)(&DAT_800c302c + iVar1) = 0;
    iVar1 = (uint)DAT_800cf86e * 0x84;
    *(undefined2 *)(&DAT_800c3038 + iVar1) = 0;
    *(undefined2 *)(&DAT_800c3036 + iVar1) = 0;
    *(undefined2 *)(&DAT_800c3034 + iVar1) = 0;
    iVar1 = (uint)DAT_800cf86e * 0x84;
    *(short *)(&DAT_800c303e + iVar1) =
         -(*(short *)(&DAT_800c304e + iVar1) + (short)*(undefined4 *)(&DAT_800c306c + iVar1));
  }
  return;
}

// Opcode_MotionFaceUp @ 8001d5b0
/* [game (recovered)] Script opcode 47: sets flags 0x4003 and, when the actor is below camera
   height, switches to phase 0x2F and computes the height correction. */

void Opcode_MotionFaceUp(void)

{
  int iVar1;
  
  *(undefined2 *)(&DAT_800c3032 + (uint)DAT_800cf86e * 0x84) = 0x4003;
  iVar1 = (uint)DAT_800cf86e * 0x84;
  if ((int)DAT_800c51b2 <
      (int)*(short *)(&DAT_800c3046 + iVar1) + (int)*(short *)(&DAT_800c3036 + iVar1)) {
    *(ushort *)(&DAT_800c3032 + iVar1) = *(ushort *)(&DAT_800c3032 + iVar1) | 0x400b;
    *(undefined1 *)(&DAT_800c3024 + (uint)DAT_800cf86e * 0x42) = 0x2f;
    *(undefined1 *)((int)&DAT_800c3024 + (uint)DAT_800cf86e * 0x84 + 1) = 0;
    iVar1 = (uint)DAT_800cf86e * 0x84;
    *(short *)(&DAT_800c303e + iVar1) =
         DAT_800c51b2 -
         (*(short *)(&DAT_800c304e + iVar1) + (short)*(undefined4 *)(&DAT_800c306c + iVar1));
  }
  return;
}

// Opcode_MotionWalkPath @ 8001d6d0
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [game (recovered)] Script opcode 48: contact test plus randomised keyframe selection (rand() %
   subcount) from the motion table; sets height/rotation and optionally triggers an effect. */

void Opcode_MotionWalkPath(void)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  
  if ((DAT_800c3004 & 1) == 0) {
    iVar3 = (uint)DAT_800cf86e * 0x84;
    if ((int)DAT_800c51b2 <
        (int)*(short *)(&DAT_800c3046 + iVar3) + (int)*(short *)(&DAT_800c3036 + iVar3)) {
      *(ushort *)(&DAT_800c3032 + iVar3) = *(ushort *)(&DAT_800c3032 + iVar3) | 0x400b;
      *(int *)(&DAT_800c30a4 + (uint)DAT_800cf86e * 0x84) =
           *(int *)(&DAT_800c30a4 + (uint)DAT_800cf86e * 0x84) + 0x18;
      uVar1 = rand();
      iVar3 = (uint)DAT_800cf86e * 0x84;
      uVar2 = (uint)(byte)(&DAT_800c3029)[iVar3];
      if (uVar2 == 0) {
        trap(0x1c00);
      }
      if ((uVar2 == 0xffffffff) && ((uVar1 & _DAT_800c867a) == 0x80000000)) {
        trap(0x1800);
      }
      *(uint *)(&DAT_800c30a4 + iVar3) =
           ((uVar1 & _DAT_800c867a) % uVar2) * 0x18 + *(int *)(&DAT_800c30a4 + iVar3);
      *(undefined1 *)((int)&DAT_800c3024 + (uint)DAT_800cf86e * 0x84 + 1) =
           *(undefined1 *)(*(int *)(&DAT_800c30a4 + (uint)DAT_800cf86e * 0x84) + 1);
      *(undefined2 *)(&DAT_800c3034 + (uint)DAT_800cf86e * 0x84) =
           *(undefined2 *)(*(int *)(&DAT_800c30a4 + (uint)DAT_800cf86e * 0x84) + 0x10);
      *(undefined2 *)(&DAT_800c3036 + (uint)DAT_800cf86e * 0x84) =
           *(undefined2 *)(*(int *)(&DAT_800c30a4 + (uint)DAT_800cf86e * 0x84) + 0x12);
      uVar1 = rand();
      iVar3 = (uint)DAT_800cf86e * 0x84;
      uVar2 = (uint)(byte)(&DAT_800c3029)[iVar3];
      if (uVar2 == 0) {
        trap(0x1c00);
      }
      if ((uVar2 == 0xffffffff) && ((uVar1 & _DAT_800c867a) == 0x80000000)) {
        trap(0x1800);
      }
      *(short *)(&DAT_800c3038 + iVar3) =
           *(short *)(*(int *)(&DAT_800c30a4 + iVar3) + 0x14) +
           (short)((uVar1 & _DAT_800c867a) % uVar2) * 10;
      iVar3 = (uint)DAT_800cf86e * 0x84;
      *(short *)(&DAT_800c303a + iVar3) =
           *(short *)(&DAT_800c303a + iVar3) + *(short *)(*(int *)(&DAT_800c30a4 + iVar3) + 0x16);
      iVar3 = (uint)DAT_800cf86e * 0x84;
      *(short *)(&DAT_800c303e + iVar3) =
           DAT_800c51b2 -
           (*(short *)(&DAT_800c304e + iVar3) + (short)*(undefined4 *)(&DAT_800c306c + iVar3));
      iVar3 = (uint)DAT_800cf86e * 0x84;
      if ((&DAT_800c302a)[iVar3] != '\0') {
        *(short *)(&DAT_800c3034 + iVar3) = -*(short *)(&DAT_800c3034 + iVar3);
      }
      if (DAT_800c5126 - 2 == (uint)(byte)(&DAT_800c302b)[(uint)DAT_800cf86e * 0x84]) {
        DAT_1f8003d0 = (int)*(short *)(&DAT_800c3044 + (uint)DAT_800cf86e * 0x84);
        DAT_1f8003d4 = (int)*(short *)(&DAT_800c3046 + (uint)DAT_800cf86e * 0x84);
        DAT_1f8003d8 = (int)*(short *)(&DAT_800c3048 + (uint)DAT_800cf86e * 0x84);
        Sound_PlaySfxAtPos(1,10,0,&DAT_1f8003d0);
      }
    }
  }
  else {
    iVar3 = (uint)DAT_800cf86e * 0x84;
    if (*(int *)(DAT_800bc280 + 0x38) <
        (int)*(short *)(&DAT_800c3046 + iVar3) + (int)*(short *)(&DAT_800c3036 + iVar3)) {
      *(ushort *)(&DAT_800c3032 + iVar3) = *(ushort *)(&DAT_800c3032 + iVar3) | 0x400b;
      *(undefined1 *)(&DAT_800c3024 + (uint)DAT_800cf86e * 0x42) = 0x2f;
      *(undefined1 *)((int)&DAT_800c3024 + (uint)DAT_800cf86e * 0x84 + 1) = 0;
      iVar3 = (uint)DAT_800cf86e * 0x84;
      *(short *)(&DAT_800c303e + iVar3) =
           DAT_800c51b2 -
           (*(short *)(&DAT_800c304e + iVar3) + (short)*(undefined4 *)(&DAT_800c306c + iVar3));
      DAT_1f8003d0 = (int)*(short *)(&DAT_800c3044 + (uint)DAT_800cf86e * 0x84);
      DAT_1f8003d4 = (int)*(short *)(&DAT_800c3046 + (uint)DAT_800cf86e * 0x84);
      DAT_1f8003d8 = (int)*(short *)(&DAT_800c3048 + (uint)DAT_800cf86e * 0x84);
      SetMotionKeyframe(0x17,8,(int)*(short *)(&DAT_800c303a + (uint)DAT_800cf86e * 0x84),0,
                        &DAT_1f8003d0,5);
    }
  }
  return;
}

// Opcode_MotionBlendTo @ 8001dc78
/* [game (recovered)] Script opcode 53: floor-level check, then blends the next motion into the
   target actor (DAT_1F800000) with a -3 frame offset. */

void Opcode_MotionBlendTo(void)

{
  int iVar1;
  
  iVar1 = (uint)DAT_800cf86e * 0x84;
  if (-1 < (int)*(short *)(&DAT_800c3046 + iVar1) + (int)*(short *)(&DAT_800c3036 + iVar1)) {
    *(undefined1 *)(&DAT_800c3024 + (uint)DAT_800cf86e * 0x42) = 0x2f;
    *(undefined1 *)((int)&DAT_800c3024 + (uint)DAT_800cf86e * 0x84 + 1) = 0;
    iVar1 = (uint)DAT_800cf86e * 0x84;
    *(short *)(&DAT_800c303e + iVar1) =
         -(*(short *)(&DAT_800c304e + iVar1) + (short)*(undefined4 *)(&DAT_800c306c + iVar1));
    Opcode_MotionKeyframeObject();
    (&DAT_800c3027)[DAT_1f800000 * 0x84] =
         (&DAT_800c3027)[DAT_1f800000 * 0x84] + -3 + (&DAT_800c3027)[(uint)DAT_800cf86e * 0x84];
  }
  return;
}

// Opcode_MotionFaceDown2 @ 8001dda4
/* [game (recovered)] Script opcode 57: same as Opcode_MotionFaceDown (variant). */

void Opcode_MotionFaceDown2(void)

{
  int iVar1;
  
  iVar1 = (uint)DAT_800cf86e * 0x84;
  if (-1 < (int)*(short *)(&DAT_800c3046 + iVar1) + (int)*(short *)(&DAT_800c3036 + iVar1)) {
    *(undefined1 *)(&DAT_800c3024 + (uint)DAT_800cf86e * 0x42) = 0x2f;
    *(undefined2 *)(&DAT_800c3032 + (uint)DAT_800cf86e * 0x84) = 0x4007;
    iVar1 = (uint)DAT_800cf86e * 0x84;
    *(undefined2 *)(&DAT_800c3030 + iVar1) = 0;
    *(undefined2 *)(&DAT_800c302e + iVar1) = 0;
    *(undefined2 *)(&DAT_800c302c + iVar1) = 0;
    iVar1 = (uint)DAT_800cf86e * 0x84;
    *(undefined2 *)(&DAT_800c3038 + iVar1) = 0;
    *(undefined2 *)(&DAT_800c3036 + iVar1) = 0;
    *(undefined2 *)(&DAT_800c3034 + iVar1) = 0;
    iVar1 = (uint)DAT_800cf86e * 0x84;
    *(short *)(&DAT_800c303e + iVar1) =
         -(*(short *)(&DAT_800c304e + iVar1) + (short)*(undefined4 *)(&DAT_800c306c + iVar1));
  }
  return;
}

// Opcode_MotionStepLoadFrame @ 8001ded4
/* [game (recovered)] Script opcode 70: floor check, then load frame + advance motion. */

void Opcode_MotionStepLoadFrame(void)

{
  int iVar1;
  
  iVar1 = (uint)DAT_800cf86e * 0x84;
  if (-1 < (int)*(short *)(&DAT_800c3046 + iVar1) + (int)*(short *)(&DAT_800c3036 + iVar1)) {
    *(undefined2 *)(&DAT_800c3030 + iVar1) = 0;
    *(undefined2 *)(&DAT_800c302e + iVar1) = 0;
    *(undefined2 *)(&DAT_800c302c + iVar1) = 0;
    iVar1 = (uint)DAT_800cf86e * 0x84;
    *(undefined2 *)(&DAT_800c3038 + iVar1) = 0;
    *(undefined2 *)(&DAT_800c3036 + iVar1) = 0;
    *(undefined2 *)(&DAT_800c3034 + iVar1) = 0;
    iVar1 = (uint)DAT_800cf86e * 0x84;
    *(short *)(&DAT_800c303e + iVar1) =
         -(*(short *)(&DAT_800c304e + iVar1) + (short)*(undefined4 *)(&DAT_800c306c + iVar1));
    LoadMotionFrame();
    AdvanceMotionFrame();
  }
  return;
}

// Opcode_MotionFaceDown3 @ 8001dfe0
/* [game (recovered)] Script opcode 88: floor check variant of Opcode_MotionFaceDown. */

void Opcode_MotionFaceDown3(void)

{
  int iVar1;
  
  iVar1 = (uint)DAT_800cf86e * 0x84;
  if (-1 < (int)*(short *)(&DAT_800c3046 + iVar1) + (int)*(short *)(&DAT_800c3036 + iVar1)) {
    *(undefined1 *)(&DAT_800c3024 + (uint)DAT_800cf86e * 0x42) = 0x2f;
    *(undefined1 *)((int)&DAT_800c3024 + (uint)DAT_800cf86e * 0x84 + 1) = 0;
    *(undefined2 *)(&DAT_800c3032 + (uint)DAT_800cf86e * 0x84) = 6;
    iVar1 = (uint)DAT_800cf86e * 0x84;
    *(undefined2 *)(&DAT_800c3030 + iVar1) = 0;
    *(undefined2 *)(&DAT_800c302e + iVar1) = 0;
    *(undefined2 *)(&DAT_800c302c + iVar1) = 0;
    iVar1 = (uint)DAT_800cf86e * 0x84;
    *(undefined2 *)(&DAT_800c3038 + iVar1) = 0;
    *(undefined2 *)(&DAT_800c3036 + iVar1) = 0;
    *(undefined2 *)(&DAT_800c3034 + iVar1) = 0;
    iVar1 = (uint)DAT_800cf86e * 0x84;
    *(short *)(&DAT_800c303e + iVar1) =
         -(*(short *)(&DAT_800c304e + iVar1) + (short)*(undefined4 *)(&DAT_800c306c + iVar1));
  }
  return;
}

// Opcode_MotionWaitKeyframe4 @ 8001e130
/* [game (recovered)] Script opcode 54: keyframe wait; on expiry resets the wait counter and
   sub-frame, sets phase 2 and loads the next keyframe. */

void Opcode_MotionWaitKeyframe4(void)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  cVar1 = (&DAT_800c302b)[(uint)DAT_800cf86e * 0x84];
  (&DAT_800c302b)[(uint)DAT_800cf86e * 0x84] = cVar1 + -1;
  if (cVar1 == '\0') {
    *(undefined1 *)(&DAT_800c3024 + (uint)DAT_800cf86e * 0x42) = 0x11;
    (&DAT_800c302b)[(uint)DAT_800cf86e * 0x84] = 0;
    (&DAT_800c3026)[(uint)DAT_800cf86e * 0x84] = 2;
    iVar2 = (uint)DAT_800cf86e * 0x84;
    puVar3 = *(undefined4 **)(&DAT_800c3088 + iVar2);
    uVar4 = puVar3[1];
    uVar5 = puVar3[2];
    uVar6 = puVar3[3];
    *(undefined4 *)(&DAT_800c3054 + iVar2) = *puVar3;
    *(undefined4 *)(&DAT_800c3058 + iVar2) = uVar4;
    *(undefined4 *)(&DAT_800c305c + iVar2) = uVar5;
    *(undefined4 *)(&DAT_800c3060 + iVar2) = uVar6;
    uVar4 = puVar3[5];
    uVar5 = puVar3[6];
    uVar6 = puVar3[7];
    *(undefined4 *)(&DAT_800c3064 + iVar2) = puVar3[4];
    *(undefined4 *)(&DAT_800c3068 + iVar2) = uVar4;
    *(undefined4 *)(&DAT_800c306c + iVar2) = uVar5;
    *(undefined4 *)(&DAT_800c3070 + iVar2) = uVar6;
  }
  else {
    iVar2 = rand();
    *(ushort *)(&DAT_800c3032 + (uint)DAT_800cf86e * 0x84) =
         *(ushort *)(&DAT_800c3032 + (uint)DAT_800cf86e * 0x84) |
         ((short)iVar2 + (short)(iVar2 / 2) * -2) * 0x80;
    iVar2 = rand();
    *(short *)(&DAT_800c3034 + (uint)DAT_800cf86e * 0x84) =
         (((short)iVar2 +
          ((short)((ulonglong)((longlong)iVar2 * 0x2aaaaaab) >> 0x20) - (short)(iVar2 >> 0x1f)) * -6
          ) * -0x32 + 0x78) * (short)(char)(&DAT_800c302a)[(uint)DAT_800cf86e * 0x84];
    iVar2 = rand();
    *(short *)(&DAT_800c302e + (uint)DAT_800cf86e * 0x84) =
         -8 - ((short)iVar2 +
              ((short)((ulonglong)((longlong)iVar2 * 0x2aaaaaab) >> 0x20) - (short)(iVar2 >> 0x1f))
              * -6);
    iVar2 = rand();
    (&DAT_800c3027)[(uint)DAT_800cf86e * 0x84] =
         (&DAT_800c3027)[(uint)DAT_800cf86e * 0x84] - ((char)iVar2 + (char)(iVar2 / 2) * -2);
    iVar2 = rand();
    iVar2 = (iVar2 % 6) * 0x3c000;
    *(short *)(&DAT_800c303a + (uint)DAT_800cf86e * 0x84) =
         (short)((ulonglong)((longlong)iVar2 * 0xb60b60b7) >> 0x28) - (short)(iVar2 >> 0x1f);
    iVar2 = rand();
    (&DAT_800c3028)[(uint)DAT_800cf86e * 0x84] = (char)iVar2 + (char)(iVar2 / 6) * -6;
    LoadMotionFrame();
  }
  return;
}

// Opcode_MotionStepAtPoint @ 8001e4d4
/* [game (recovered)] Script opcode 55: floor check + 0x3C-radius contact test; on contact
   decrements the X rotation and applies a randomised height step. */

void Opcode_MotionStepAtPoint(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  DAT_1f8003d0 = (int)*(short *)(&DAT_800c3044 + (uint)DAT_800cf86e * 0x84);
  DAT_1f8003d4 = (int)*(short *)(&DAT_800c3046 + (uint)DAT_800cf86e * 0x84);
  DAT_1f8003d8 = (int)*(short *)(&DAT_800c3048 + (uint)DAT_800cf86e * 0x84);
  DAT_1f8003c8 = 0;
  DAT_1f8003ca = 0;
  DAT_1f8003cc = 0;
  if ((*(short *)(&DAT_800c3036 + (uint)DAT_800cf86e * 0x84) < 1) ||
     (iVar1 = CheckPointDistance(&DAT_1f8003d0,&DAT_1f8003c8,0x3c), iVar1 != 0)) {
    *(short *)(&DAT_800c302c + (uint)DAT_800cf86e * 0x84) =
         -*(short *)(&DAT_800c302c + (uint)DAT_800cf86e * 0x84);
  }
  if ((int)*(short *)(&DAT_800c3036 + (uint)DAT_800cf86e * 0x84) <
      (int)(char)(&DAT_800c302b)[(uint)DAT_800cf86e * 0x84]) {
    iVar2 = rand();
    iVar1 = iVar2;
    if (iVar2 < 0) {
      iVar1 = iVar2 + 3;
    }
    *(short *)(&DAT_800c3034 + (uint)DAT_800cf86e * 0x84) =
         (short)(char)(&DAT_800c302a)[(uint)DAT_800cf86e * 0x84] *
         (0x1e - ((short)iVar2 + (short)(iVar1 >> 2) * -4));
    iVar2 = rand();
    uVar3 = (uint)DAT_800cf86e;
    iVar1 = iVar2;
    if (iVar2 < 0) {
      iVar1 = iVar2 + 3;
    }
    iVar2 = (iVar2 + (iVar1 >> 2) * -4) * -2 + 0x46;
    iVar1 = iVar2 * 0x10000;
    *(short *)(&DAT_800c3036 + uVar3 * 0x84) = (short)iVar2;
    (&DAT_800c302b)[uVar3 * 0x84] =
         (char)(iVar1 >> 0x1f) - (char)((ulonglong)((longlong)(iVar1 >> 0x10) * 0x55555556) >> 0x20)
    ;
    iVar1 = rand();
    iVar2 = (uint)DAT_800cf86e * 0x84;
    *(short *)(&DAT_800c3038 + iVar2) =
         *(short *)(&DAT_800c3038 + iVar2) +
         (short)(char)(&DAT_800c302a)[iVar2] * ((short)iVar1 + (short)(iVar1 / 5) * -5);
    iVar1 = rand();
    *(short *)(&DAT_800c302c + (uint)DAT_800cf86e * 0x84) =
         (short)(char)(&DAT_800c302a)[(uint)DAT_800cf86e * 0x84] *
         ((short)iVar1 + (short)(iVar1 / 3) * -3);
    iVar1 = rand();
    *(short *)(&DAT_800c302e + (uint)DAT_800cf86e * 0x84) =
         -2 - ((short)iVar1 + (short)(iVar1 / 2) * -2);
    (&DAT_800c302a)[(uint)DAT_800cf86e * 0x84] = -(&DAT_800c302a)[(uint)DAT_800cf86e * 0x84];
  }
  return;
}

// Opcode_MotionWaitKeyframe5 @ 8001e85c
/* [game (recovered)] Script opcode 59: sub-frame wait then Opcode_MotionStepAtPoint-like
   continuation. */

void Opcode_MotionWaitKeyframe5(void)

{
  char cVar1;
  
  cVar1 = (&DAT_800c3028)[(uint)DAT_800cf86e * 0x84];
  (&DAT_800c3028)[(uint)DAT_800cf86e * 0x84] = cVar1 + -1;
  if (cVar1 == '\0') {
    *(undefined1 *)(&DAT_800c3024 + (uint)DAT_800cf86e * 0x42) = 0x16;
    *(undefined2 *)(&DAT_800c3036 + (uint)DAT_800cf86e * 0x84) = 0;
    *(ushort *)(&DAT_800c302e + (uint)DAT_800cf86e * 0x84) =
         (ushort)(byte)(&DAT_800c302a)[(uint)DAT_800cf86e * 0x84];
  }
  Opcode_MotionRangeCheck();
  return;
}

// Opcode_MotionRangeCheck @ 8001e92c
/* [game] Script opcode 60: 4-unit contact test, then FUN_80011ADC(600, x, z) range check to gate
   the follow-up motion step. */

void Opcode_MotionRangeCheck(void)

{
  int iVar1;
  
  DAT_1f8003d0 = (int)*(short *)(&DAT_800c3044 + (uint)DAT_800cf86e * 0x84);
  DAT_1f8003d4 = (int)*(short *)(&DAT_800c3046 + (uint)DAT_800cf86e * 0x84);
  DAT_1f8003d8 = (int)*(short *)(&DAT_800c3048 + (uint)DAT_800cf86e * 0x84);
  DAT_1f8003c8 = 0;
  DAT_1f8003ca = 0;
  DAT_1f8003cc = 0;
  iVar1 = CheckPointDistance(&DAT_1f8003d0,&DAT_1f8003c8,4);
  if (iVar1 != 0) {
    RoomSprite_BeginScript();
  }
  iVar1 = EnemyDamagePlayer(600,(int)*(short *)(&DAT_800c3044 + (uint)DAT_800cf86e * 0x84),
                            (int)*(short *)(&DAT_800c3048 + (uint)DAT_800cf86e * 0x84));
  if (iVar1 != 0) {
    RoomSprite_BeginScript();
  }
  return;
}

// Opcode_MotionFaceLimit @ 8001ea44
/* [game (recovered)] Script opcode 61: floor check then runs the motion continuation FUN_8001EAE4.
    */

void Opcode_MotionFaceLimit(void)

{
  if (-1 < (int)*(short *)(&DAT_800c3046 + (uint)DAT_800cf86e * 0x84) +
           (int)*(short *)(&DAT_800c3036 + (uint)DAT_800cf86e * 0x84)) {
    RoomSprite_BeginScript();
    *(ushort *)(&DAT_800c3032 + (uint)DAT_800cf86e * 0x84) =
         *(ushort *)(&DAT_800c3032 + (uint)DAT_800cf86e * 0x84) | 0x4007;
  }
  return;
}

// Opcode_MotionJitter @ 8001ed3c
/* [game (recovered)] Script opcode 62: applies rand()%5-centred jitter to up to four motion
   components selected by bits 0/1/2/3 of the actor's state byte. */

void Opcode_MotionJitter(void)

{
  int iVar1;
  
  if (((&DAT_800c302b)[(uint)DAT_800cf86e * 0x84] & 1) != 0) {
    iVar1 = rand();
    *(short *)(&DAT_800c3034 + (uint)DAT_800cf86e * 0x84) =
         *(short *)(&DAT_800c3034 + (uint)DAT_800cf86e * 0x84) +
         (short)iVar1 + (short)(iVar1 / 5) * -5;
  }
  if (((&DAT_800c302b)[(uint)DAT_800cf86e * 0x84] & 2) != 0) {
    iVar1 = rand();
    *(short *)(&DAT_800c3036 + (uint)DAT_800cf86e * 0x84) =
         *(short *)(&DAT_800c3036 + (uint)DAT_800cf86e * 0x84) +
         (short)iVar1 + (short)(iVar1 / 5) * -5;
  }
  if (((&DAT_800c302b)[(uint)DAT_800cf86e * 0x84] & 4) != 0) {
    iVar1 = rand();
    *(short *)(&DAT_800c3038 + (uint)DAT_800cf86e * 0x84) =
         *(short *)(&DAT_800c3038 + (uint)DAT_800cf86e * 0x84) +
         (short)iVar1 + (short)(iVar1 / 5) * -5;
  }
  if (((&DAT_800c302b)[(uint)DAT_800cf86e * 0x84] & 8) != 0) {
    iVar1 = rand();
    *(short *)(&DAT_800c302c + (uint)DAT_800cf86e * 0x84) =
         *(short *)(&DAT_800c302c + (uint)DAT_800cf86e * 0x84) +
         (short)iVar1 + (short)(iVar1 / 5) * -5;
  }
  if (((&DAT_800c302b)[(uint)DAT_800cf86e * 0x84] & 0x10) != 0) {
    iVar1 = rand();
    *(short *)(&DAT_800c302e + (uint)DAT_800cf86e * 0x84) =
         *(short *)(&DAT_800c302e + (uint)DAT_800cf86e * 0x84) +
         (short)iVar1 + (short)(iVar1 / 5) * -5;
  }
  if (((&DAT_800c302b)[(uint)DAT_800cf86e * 0x84] & 0x20) != 0) {
    iVar1 = rand();
    *(short *)(&DAT_800c3030 + (uint)DAT_800cf86e * 0x84) =
         *(short *)(&DAT_800c3030 + (uint)DAT_800cf86e * 0x84) +
         (short)iVar1 + (short)(iVar1 / 5) * -5;
  }
  return;
}

// Opcode_MotionJitter2 @ 8001f0ac
/* [game (recovered)] Script opcode 79: applies a rand()%3 * 0x40 centred jitter to the actor angle.
    */

void Opcode_MotionJitter2(void)

{
  int iVar1;
  
  iVar1 = rand();
  *(ushort *)(&DAT_800c3032 + (uint)DAT_800cf86e * 0x84) =
       *(ushort *)(&DAT_800c3032 + (uint)DAT_800cf86e * 0x84) |
       ((short)iVar1 +
       ((short)((ulonglong)((longlong)iVar1 * 0x55555556) >> 0x20) - (short)(iVar1 >> 0x1f)) * -3) *
       0x40;
  *(undefined *)(&DAT_800c3024 + (uint)DAT_800cf86e * 0x42) =
       (&DAT_800c302a)[(uint)DAT_800cf86e * 0x84];
  return;
}

// Opcode_MotionRandomDrift @ 8001f158
/* [game (recovered)] Script opcode 92: applies a random Â±5/Â±15 drift to the actor's X/Z motion
   components. */

void Opcode_MotionRandomDrift(void)

{
  short sVar1;
  short sVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  
  uVar4 = (uint)DAT_800cf86e;
  sVar1 = 0xf;
  uVar3 = rand();
  if ((uVar3 & 1) != 0) {
    sVar1 = 5;
  }
  uVar3 = rand();
  if ((uVar3 & 1) == 0) {
    sVar1 = -sVar1;
  }
  uVar5 = (uint)DAT_800cf86e;
  sVar2 = 0xf;
  *(short *)(&DAT_800c303c + uVar4 * 0x84) = sVar1;
  uVar3 = rand();
  if ((uVar3 & 1) != 0) {
    sVar2 = 5;
  }
  uVar3 = rand();
  if ((uVar3 & 1) == 0) {
    sVar2 = -sVar2;
  }
  uVar4 = (uint)DAT_800cf86e;
  sVar1 = 0xf;
  *(short *)(&DAT_800c303e + uVar5 * 0x84) = sVar2;
  uVar3 = rand();
  if ((uVar3 & 1) != 0) {
    sVar1 = 5;
  }
  uVar3 = rand();
  if ((uVar3 & 1) == 0) {
    sVar1 = -sVar1;
  }
  *(short *)(&DAT_800c3040 + uVar4 * 0x84) = sVar1;
  return;
}

// Opcode_MotionStepEnd @ 8001f27c
/* [game (recovered)] Script opcode 63: clamps the actor position and advances the motion
   (FUN_8001BEA0). */

void Opcode_MotionStepEnd(void)

{
  int iVar1;
  
  iVar1 = (uint)DAT_800cf86e * 0x84;
  *(short *)(&DAT_800c304c + iVar1) =
       *(short *)(&DAT_800c304c + iVar1) + (char)(&DAT_800c3028)[iVar1] * 2;
  iVar1 = (uint)DAT_800cf86e * 0x84;
  *(short *)(&DAT_800c304e + iVar1) =
       *(short *)(&DAT_800c304e + iVar1) + (char)(&DAT_800c3029)[iVar1] * 2;
  iVar1 = (uint)DAT_800cf86e * 0x84;
  *(short *)(&DAT_800c3050 + iVar1) =
       *(short *)(&DAT_800c3050 + iVar1) + (char)(&DAT_800c302a)[iVar1] * 2;
  AdvanceMotionFrame();
  return;
}

// Opcode_MotionStepEnd2 @ 8001f364
/* [game (recovered)] Script opcode 71: load frame + advance motion. */

void Opcode_MotionStepEnd2(void)

{
  LoadMotionFrame();
  AdvanceMotionFrame();
  return;
}

// Opcode_MotionPlayerContact @ 8001f38c
/* [game (recovered)] Script opcode 72: temporarily substitutes the player record (0x800C5124),
   performs the 4-unit contact test and restores it. */

void Opcode_MotionPlayerContact(void)

{
  undefined1 uVar1;
  int iVar2;
  
  uVar1 = DAT_800c5124;
  DAT_1f8003c8 = 0;
  DAT_1f8003ca = 0;
  DAT_1f8003cc = 0;
  DAT_1f8003d0 = (int)*(short *)(&DAT_800c3044 + (uint)DAT_800cf86e * 0x84);
  DAT_1f8003d4 = (int)*(short *)(&DAT_800c3046 + (uint)DAT_800cf86e * 0x84);
  DAT_1f8003d8 = (int)*(short *)(&DAT_800c3048 + (uint)DAT_800cf86e * 0x84);
  DAT_800c5124 = (&DAT_800c302a)[(uint)DAT_800cf86e * 0x84];
  iVar2 = CheckPointDistance(&DAT_1f8003d0,&DAT_1f8003c8,4);
  if ((iVar2 == 0) || ((&DAT_800c302a)[(uint)DAT_800cf86e * 0x84] != '!')) {
    iVar2 = CheckPointDistance(&DAT_1f8003d0,&DAT_1f8003c8,4);
    if (iVar2 == 1) {
      Opcode_MotionKeyframeObject();
      EndMotionSequence();
    }
  }
  else {
    Opcode_MotionKeyframeObject();
    EndMotionSequence();
  }
  DAT_800c5124 = uVar1;
  return;
}

// Opcode_MotionAttackTarget @ 8001f510
/* [game (recovered)] Script opcode 75: motion attack. Points DAT_800C5124 at the current motion
   actor (0x800C302A record), loads its position into the camera probe, calls ApplyWeaponDamage(6)
   and, on a hit, advances the keyframe (Opcode_MotionKeyframeObject) and ends the motion sequence.
    */

void Opcode_MotionAttackTarget(void)

{
  undefined1 uVar1;
  int iVar2;
  
  uVar1 = DAT_800c5124;
  DAT_800c5124 = (&DAT_800c302a)[(uint)DAT_800cf86e * 0x84];
  DAT_1f8003d0 = (int)*(short *)(&DAT_800c3044 + (uint)DAT_800cf86e * 0x84);
  DAT_1f8003d8 = (int)*(short *)(&DAT_800c3048 + (uint)DAT_800cf86e * 0x84);
  iVar2 = ApplyWeaponDamage(6);
  if (iVar2 != 0) {
    Opcode_MotionKeyframeObject();
    EndMotionSequence();
  }
  DAT_800c5124 = uVar1;
  return;
}

// Opcode_MotionWaitKeyframe6 @ 8001f5d8
/* [game (recovered)] Script opcode 73: keyframe wait; on expiry resets the wait and phase, then
   loads the next keyframe. */

void Opcode_MotionWaitKeyframe6(void)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  cVar1 = (&DAT_800c302b)[(uint)DAT_800cf86e * 0x84];
  (&DAT_800c302b)[(uint)DAT_800cf86e * 0x84] = cVar1 + -1;
  if (cVar1 == '\0') {
    *(undefined1 *)(&DAT_800c3024 + (uint)DAT_800cf86e * 0x42) = 0x11;
    (&DAT_800c302b)[(uint)DAT_800cf86e * 0x84] = 0;
    (&DAT_800c3026)[(uint)DAT_800cf86e * 0x84] = 2;
    iVar2 = (uint)DAT_800cf86e * 0x84;
    puVar3 = *(undefined4 **)(&DAT_800c3088 + iVar2);
    uVar4 = puVar3[1];
    uVar5 = puVar3[2];
    uVar6 = puVar3[3];
    *(undefined4 *)(&DAT_800c3054 + iVar2) = *puVar3;
    *(undefined4 *)(&DAT_800c3058 + iVar2) = uVar4;
    *(undefined4 *)(&DAT_800c305c + iVar2) = uVar5;
    *(undefined4 *)(&DAT_800c3060 + iVar2) = uVar6;
    uVar4 = puVar3[5];
    uVar5 = puVar3[6];
    uVar6 = puVar3[7];
    *(undefined4 *)(&DAT_800c3064 + iVar2) = puVar3[4];
    *(undefined4 *)(&DAT_800c3068 + iVar2) = uVar4;
    *(undefined4 *)(&DAT_800c306c + iVar2) = uVar5;
    *(undefined4 *)(&DAT_800c3070 + iVar2) = uVar6;
  }
  else {
    iVar2 = rand();
    *(ushort *)(&DAT_800c3032 + (uint)DAT_800cf86e * 0x84) =
         *(ushort *)(&DAT_800c3032 + (uint)DAT_800cf86e * 0x84) |
         ((short)iVar2 + (short)(iVar2 / 2) * -2) * 0x80;
    iVar2 = rand();
    *(short *)(&DAT_800c3034 + (uint)DAT_800cf86e * 0x84) =
         (((short)iVar2 +
          ((short)((ulonglong)((longlong)iVar2 * 0x2aaaaaab) >> 0x20) - (short)(iVar2 >> 0x1f)) * -6
          ) * -0x19 + 0x3c) * (short)(char)(&DAT_800c302a)[(uint)DAT_800cf86e * 0x84];
    iVar2 = rand();
    *(short *)(&DAT_800c302e + (uint)DAT_800cf86e * 0x84) =
         -10 - ((short)iVar2 +
               ((short)((ulonglong)((longlong)iVar2 * 0x2aaaaaab) >> 0x20) - (short)(iVar2 >> 0x1f))
               * -6);
    iVar2 = rand();
    (&DAT_800c3027)[(uint)DAT_800cf86e * 0x84] =
         (&DAT_800c3027)[(uint)DAT_800cf86e * 0x84] - ((char)iVar2 + (char)(iVar2 / 2) * -2);
    iVar2 = rand();
    iVar2 = (iVar2 % 6) * 0x3c000;
    *(short *)(&DAT_800c303a + (uint)DAT_800cf86e * 0x84) =
         (short)((ulonglong)((longlong)iVar2 * 0xb60b60b7) >> 0x28) - (short)(iVar2 >> 0x1f);
    iVar2 = rand();
    (&DAT_800c3028)[(uint)DAT_800cf86e * 0x84] = (char)iVar2 + (char)(iVar2 / 6) * -6;
    LoadMotionFrame();
  }
  return;
}

// Opcode_MotionStepAtPoint2 @ 8001f978
/* [game (recovered)] Script opcode 74: floor check + 0x3C contact test variant of
   Opcode_MotionStepAtPoint. */

void Opcode_MotionStepAtPoint2(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  DAT_1f8003d0 = (int)*(short *)(&DAT_800c3044 + (uint)DAT_800cf86e * 0x84);
  DAT_1f8003d4 = (int)*(short *)(&DAT_800c3046 + (uint)DAT_800cf86e * 0x84);
  DAT_1f8003d8 = (int)*(short *)(&DAT_800c3048 + (uint)DAT_800cf86e * 0x84);
  DAT_1f8003c8 = 0;
  DAT_1f8003ca = 0;
  DAT_1f8003cc = 0;
  if ((*(short *)(&DAT_800c3036 + (uint)DAT_800cf86e * 0x84) < 1) ||
     (iVar1 = CheckPointDistance(&DAT_1f8003d0,&DAT_1f8003c8,0x3c), iVar1 != 0)) {
    *(short *)(&DAT_800c302c + (uint)DAT_800cf86e * 0x84) =
         -*(short *)(&DAT_800c302c + (uint)DAT_800cf86e * 0x84);
  }
  if ((int)*(short *)(&DAT_800c3036 + (uint)DAT_800cf86e * 0x84) <
      (int)(char)(&DAT_800c302b)[(uint)DAT_800cf86e * 0x84]) {
    iVar2 = rand();
    iVar1 = iVar2;
    if (iVar2 < 0) {
      iVar1 = iVar2 + 3;
    }
    *(short *)(&DAT_800c3034 + (uint)DAT_800cf86e * 0x84) =
         (short)(char)(&DAT_800c302a)[(uint)DAT_800cf86e * 0x84] *
         (10 - ((short)iVar2 + (short)(iVar1 >> 2) * -4));
    iVar2 = rand();
    uVar3 = (uint)DAT_800cf86e;
    iVar1 = iVar2;
    if (iVar2 < 0) {
      iVar1 = iVar2 + 3;
    }
    iVar2 = (iVar2 + (iVar1 >> 2) * -4) * -2 + 0x46;
    iVar1 = iVar2 * 0x10000;
    *(short *)(&DAT_800c3036 + uVar3 * 0x84) = (short)iVar2;
    (&DAT_800c302b)[uVar3 * 0x84] =
         (char)(iVar1 >> 0x1f) - (char)((ulonglong)((longlong)(iVar1 >> 0x10) * 0x55555556) >> 0x20)
    ;
    iVar1 = rand();
    iVar2 = (uint)DAT_800cf86e * 0x84;
    *(short *)(&DAT_800c3038 + iVar2) =
         *(short *)(&DAT_800c3038 + iVar2) +
         (short)(char)(&DAT_800c302a)[iVar2] * ((short)iVar1 + (short)(iVar1 / 5) * -5);
    iVar1 = rand();
    *(short *)(&DAT_800c302c + (uint)DAT_800cf86e * 0x84) =
         (short)(char)(&DAT_800c302a)[(uint)DAT_800cf86e * 0x84] *
         ((short)iVar1 + (short)(iVar1 / 3) * -3);
    iVar1 = rand();
    *(short *)(&DAT_800c302e + (uint)DAT_800cf86e * 0x84) =
         -10 - ((short)iVar1 + (short)(iVar1 / 2) * -2);
    (&DAT_800c302a)[(uint)DAT_800cf86e * 0x84] = -(&DAT_800c302a)[(uint)DAT_800cf86e * 0x84];
  }
  return;
}

// Opcode_MotionStepSetKeyframe @ 8001fd00
/* [game (recovered)] Script opcode 77: decrements both timers; when they expire re-arms a 4-frame
   wait and re-emits the keyframe through FUN_80022884. */

void Opcode_MotionStepSetKeyframe(void)

{
  int iVar1;
  
  (&DAT_800c302a)[(uint)DAT_800cf86e * 0x84] = (&DAT_800c302a)[(uint)DAT_800cf86e * 0x84] + -1;
  (&DAT_800c302b)[(uint)DAT_800cf86e * 0x84] = (&DAT_800c302b)[(uint)DAT_800cf86e * 0x84] + -1;
  iVar1 = (uint)DAT_800cf86e * 0x84;
  if ((&DAT_800c302b)[iVar1] == '\0') {
    EndMotionSequence();
  }
  else if ((&DAT_800c302a)[iVar1] == '\0') {
    (&DAT_800c302a)[iVar1] = 4;
    iVar1 = (uint)DAT_800cf86e * 0x84;
    SetMotionKeyframe((&DAT_800c3028)[iVar1],(&DAT_800c3029)[iVar1],
                      (int)*(short *)(&DAT_800c303a + iVar1),*(undefined4 *)(&DAT_800c3088 + iVar1),
                      &DAT_800c3078 + iVar1,(&DAT_800c3027)[(uint)DAT_800cf86e * 0x84]);
  }
  return;
}

// Opcode_MotionStepBegin @ 8001fe64
/* [game (recovered)] Script opcode 80: when the wait counter is 1, resets phase 2 and loads the
   beginning of the next keyframe. */

void Opcode_MotionStepBegin(void)

{
  byte bVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  iVar2 = (uint)DAT_800cf86e * 0x84;
  bVar1 = (&DAT_800c302b)[iVar2];
  if (bVar1 == 1) {
    (&DAT_800c3026)[iVar2] = 2;
    iVar2 = (uint)DAT_800cf86e * 0x84;
    puVar3 = *(undefined4 **)(&DAT_800c3088 + iVar2);
    uVar4 = puVar3[1];
    uVar5 = puVar3[2];
    uVar6 = puVar3[3];
    *(undefined4 *)(&DAT_800c3054 + iVar2) = *puVar3;
    *(undefined4 *)(&DAT_800c3058 + iVar2) = uVar4;
    *(undefined4 *)(&DAT_800c305c + iVar2) = uVar5;
    *(undefined4 *)(&DAT_800c3060 + iVar2) = uVar6;
    uVar4 = puVar3[5];
    uVar5 = puVar3[6];
    uVar6 = puVar3[7];
    *(undefined4 *)(&DAT_800c3064 + iVar2) = puVar3[4];
    *(undefined4 *)(&DAT_800c3068 + iVar2) = uVar4;
    *(undefined4 *)(&DAT_800c306c + iVar2) = uVar5;
    *(undefined4 *)(&DAT_800c3070 + iVar2) = uVar6;
  }
  else {
    if (1 < bVar1) {
      if (bVar1 != 2) {
        return;
      }
      DAT_1f8003d0 = (int)*(short *)(&DAT_800c3044 + iVar2);
      DAT_1f8003d4 = (int)*(short *)(&DAT_800c3046 + (uint)DAT_800cf86e * 0x84);
      DAT_1f8003d8 = (int)*(short *)(&DAT_800c3048 + (uint)DAT_800cf86e * 0x84);
      SetMotionKeyframe(8,1,(int)*(short *)(&DAT_800c303a + (uint)DAT_800cf86e * 0x84),0,
                        &DAT_1f8003d0,0);
      return;
    }
    if (bVar1 != 0) {
      return;
    }
    (&DAT_800c3028)[iVar2] = DAT_800c5124;
    (&DAT_800c3029)[(uint)DAT_800cf86e * 0x84] = DAT_800c5126;
  }
  (&DAT_800c302b)[(uint)DAT_800cf86e * 0x84] = (&DAT_800c302b)[(uint)DAT_800cf86e * 0x84] + '\x01';
  return;
}

// Opcode_MotionGroundCheck @ 800200a0
/* [game (recovered)] Script opcode 81: ground-height test against DAT_800C51B2 with a 0xAF0
   tolerance; selects the motion state accordingly. */

void Opcode_MotionGroundCheck(void)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  
  bVar1 = DAT_800c5124;
  DAT_1f8003c8 = 0;
  DAT_1f8003ca = 0;
  DAT_1f8003cc = 0;
  DAT_1f8003d0 = (int)*(short *)(&DAT_800c3044 + (uint)DAT_800cf86e * 0x84);
  DAT_1f8003d4 = (int)*(short *)(&DAT_800c3046 + (uint)DAT_800cf86e * 0x84);
  DAT_1f8003d8 = (int)*(short *)(&DAT_800c3048 + (uint)DAT_800cf86e * 0x84);
  iVar3 = (int)DAT_800c51b2;
  if ((int)*(short *)(&DAT_800c3046 + (uint)DAT_800cf86e * 0x84) +
      (int)*(short *)(&DAT_800c3036 + (uint)DAT_800cf86e * 0x84) <= iVar3) {
    bVar2 = DAT_800c5124 & 0x1f;
    if (iVar3 + -0xaf0 <
        (int)*(short *)(&DAT_800c3046 + (uint)DAT_800cf86e * 0x84) +
        (int)*(short *)(&DAT_800c3036 + (uint)DAT_800cf86e * 0x84)) {
      DAT_800c5124 = bVar2 | 0x20;
      if ((int)*(short *)(&DAT_800c3046 + (uint)DAT_800cf86e * 0x84) +
          (int)*(short *)(&DAT_800c3036 + (uint)DAT_800cf86e * 0x84) <= iVar3 + -500) {
        DAT_800c5124 = bVar2 | 0x40;
      }
    }
    else {
      DAT_800c5124 = bVar2 | 0x80;
    }
    iVar3 = CheckPointDistance(&DAT_1f8003d0,&DAT_1f8003c8,4);
    if (iVar3 != 1) {
      iVar3 = ApplyWeaponDamage((&DAT_800c3029)[(uint)DAT_800cf86e * 0x84]);
      if (iVar3 != 0) {
        DAT_800c5124 = bVar1;
        RoomSprite_EmitMotionKeys(0);
        return;
      }
      bVar2 = (&DAT_800c302a)[(uint)DAT_800cf86e * 0x84];
      DAT_800c5124 = bVar1;
      (&DAT_800c302a)[(uint)DAT_800cf86e * 0x84] = bVar2 + 1;
      if (bVar2 < 9) {
        return;
      }
      *(undefined4 *)(&DAT_800c3094 + (uint)DAT_800cf86e * 0x84) =
           *(undefined4 *)(&DAT_800c3090 + (uint)DAT_800cf86e * 0x84);
      return;
    }
  }
  DAT_800c5124 = bVar1;
  RoomSprite_EmitMotionKeys(1);
  return;
}

// Opcode_MotionAnimPhase @ 800202f8
/* [game (recovered)] Script opcode 82: two-step keyframe emission (FUN_80022884 with frame+2 and
   frame+3) switching the actor's phase. */

void Opcode_MotionAnimPhase(void)

{
  byte bVar1;
  int iVar2;
  
  DAT_1f8003d0 = (int)*(short *)(&DAT_800c304c + (uint)DAT_800cf86e * 0x84);
  DAT_1f8003d4 = (int)*(short *)(&DAT_800c304e + (uint)DAT_800cf86e * 0x84);
  DAT_1f8003d8 = (int)*(short *)(&DAT_800c3050 + (uint)DAT_800cf86e * 0x84);
  iVar2 = (uint)DAT_800cf86e * 0x84;
  bVar1 = (&DAT_800c3028)[iVar2];
  if (bVar1 == 1) {
    SetMotionKeyframe(1,(byte)(&DAT_800c304b)[iVar2] + 2,(int)*(short *)(&DAT_800c303a + iVar2),
                      *(undefined4 *)(&DAT_800c3088 + iVar2),&DAT_1f8003d0,0);
    iVar2 = (uint)DAT_800cf86e * 0x84;
    SetMotionKeyframe(1,(byte)(&DAT_800c304b)[iVar2] + 3,(int)*(short *)(&DAT_800c303a + iVar2),
                      *(undefined4 *)(&DAT_800c3088 + iVar2),&DAT_1f8003d0,0);
    (&DAT_800c3028)[(uint)DAT_800cf86e * 0x84] = 2;
  }
  else if (bVar1 < 2) {
    if (bVar1 == 0) {
      SetMotionKeyframe(1,(byte)(&DAT_800c304b)[iVar2] + 1,(int)*(short *)(&DAT_800c303a + iVar2),
                        *(undefined4 *)(&DAT_800c3088 + iVar2),&DAT_1f8003d0,0);
      (&DAT_800c3028)[(uint)DAT_800cf86e * 0x84] = 1;
    }
  }
  else if (bVar1 == 2) {
    SetMotionKeyframe(1,(byte)(&DAT_800c304b)[iVar2] + 4,(int)*(short *)(&DAT_800c303a + iVar2),
                      *(undefined4 *)(&DAT_800c3088 + iVar2),&DAT_1f8003d0,0);
    EndMotionSequence();
  }
  return;
}

// Opcode_MotionStepCheckTarget @ 80020538
/* [game (recovered)] Script opcode 83: contact test plus bounds check; on failure raises effect
   FUN_80023EE4(7,...) and continues. */

void Opcode_MotionStepCheckTarget(void)

{
  byte bVar1;
  int iVar2;
  
  Opcode_MotionKeyframeObject();
  DAT_1f8003c8 = 0;
  DAT_1f8003ca = 0;
  DAT_1f8003cc = 0;
  DAT_1f8003d0 = (int)*(short *)(&DAT_800c3044 + (uint)DAT_800cf86e * 0x84);
  DAT_1f8003d4 = (int)*(short *)(&DAT_800c3046 + (uint)DAT_800cf86e * 0x84);
  DAT_1f8003d8 = (uint)*(short *)(&DAT_800c3048 + (uint)DAT_800cf86e * 0x84);
  if ((DAT_1f8003d0 < 0) || ((DAT_1f8003d8 & 0x80000000) != 0)) {
    iVar2 = (uint)DAT_800cf86e * 0x84;
    RoomSprite_ClearMatching
              (7,(&DAT_800c304a)[iVar2],(&DAT_800c304b)[iVar2],(&DAT_800c302a)[iVar2],0);
  }
  iVar2 = CheckPointDistance(&DAT_1f8003d0,&DAT_1f8003c8,4);
  bVar1 = DAT_800c5124;
  if (iVar2 == 1) {
    DAT_1f8003d0 = (int)*(short *)(&DAT_800c3044 + (uint)DAT_800cf86e * 0x84);
    DAT_1f8003d4 = (int)*(short *)(&DAT_800c3046 + (uint)DAT_800cf86e * 0x84);
    DAT_1f8003d8 = (uint)*(short *)(&DAT_800c3048 + (uint)DAT_800cf86e * 0x84);
    RoomEffect_EmitBurst();
  }
  else {
    DAT_800c5124 = DAT_800c5124 & 0x1f | 0x40;
    iVar2 = ApplyWeaponDamage(10);
    DAT_800c5124 = bVar1;
    if (iVar2 != 0) {
      DAT_1f8003d0 = (int)*(short *)(&DAT_800c3044 + (uint)DAT_800cf86e * 0x84);
      DAT_1f8003d4 = (int)*(short *)(&DAT_800c3046 + (uint)DAT_800cf86e * 0x84);
      DAT_1f8003d8 = (uint)*(short *)(&DAT_800c3048 + (uint)DAT_800cf86e * 0x84);
      Sound_PlaySfxAtPos(1,0xf,4,&DAT_1f8003d0);
      Sound_PlaySfxAtPos(1,0xf,0,&DAT_1f8003d0);
      iVar2 = (uint)DAT_800cf86e * 0x84;
      RoomSprite_ClearMatching
                (7,(&DAT_800c304a)[iVar2],(&DAT_800c304b)[iVar2],(&DAT_800c302a)[iVar2],0);
    }
  }
  return;
}

// Opcode_MotionWaitKeyframe7 @ 80020814
/* [game (recovered)] Script opcode 84: keyframe wait counter, end sequence on expiry. */

void Opcode_MotionWaitKeyframe7(void)

{
  char cVar1;
  
  cVar1 = (&DAT_800c302a)[(uint)DAT_800cf86e * 0x84];
  (&DAT_800c302a)[(uint)DAT_800cf86e * 0x84] = cVar1 + -1;
  if (cVar1 == '\0') {
    EndMotionSequence();
  }
  return;
}

// Opcode_MotionFlagCount @ 800208b8
/* [game (recovered)] Script opcode 87: picks flag word 6 or 0x8006 by comparing the actor flags,
   then decrements the sub-frame counter. */

void Opcode_MotionFlagCount(void)

{
  char cVar1;
  undefined2 uVar2;
  
  uVar2 = 6;
  if (*(short *)(&DAT_800c3032 + (uint)DAT_800cf86e * 0x84) == 6) {
    uVar2 = 0x8006;
  }
  *(undefined2 *)(&DAT_800c3032 + (uint)DAT_800cf86e * 0x84) = uVar2;
  cVar1 = (&DAT_800c3029)[(uint)DAT_800cf86e * 0x84];
  (&DAT_800c3029)[(uint)DAT_800cf86e * 0x84] = cVar1 + -1;
  if (cVar1 == '\0') {
    EndMotionSequence();
  }
  return;
}

// Opcode_MotionCheckFlag @ 80020fb0
/* [game (recovered)] Script opcode 89: FUN_8004AFFC(&DAT_800C3008, 0) gate â€” only continues
   (loads frame) when the script flag is set. */

void Opcode_MotionCheckFlag(void)

{
  int iVar1;
  
  iVar1 = CheckFlagBank(&DAT_800c3008,0);
  if (iVar1 != 0) {
    *(undefined1 *)(&DAT_800c3024 + (uint)DAT_800cf86e * 0x42) = 1;
    LoadMotionFrame();
  }
  return;
}

// Opcode_MotionDropStep @ 80021010
/* [game (recovered)] Script opcode 86: clears the sub-frame counter and decrements the frame timer
   by 2 (fast drop). */

void Opcode_MotionDropStep(void)

{
  (&DAT_800c3042)[(uint)DAT_800cf86e * 0x84] = 0;
  if ((&DAT_800c3027)[(uint)DAT_800cf86e * 0x84] != '\0') {
    (&DAT_800c3027)[(uint)DAT_800cf86e * 0x84] = (&DAT_800c3027)[(uint)DAT_800cf86e * 0x84] + -2;
  }
  return;
}

// Opcode_MotionLoadKeyframe2 @ 80021078
/* [game (recovered)] Script opcode 90: copies the next 8-dword keyframe from DAT_800C3088 into the
   actor's current-frame block. */

void Opcode_MotionLoadKeyframe2(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  iVar1 = (uint)DAT_800cf86e * 0x84;
  puVar2 = *(undefined4 **)(&DAT_800c3088 + iVar1);
  uVar3 = puVar2[1];
  uVar4 = puVar2[2];
  uVar5 = puVar2[3];
  *(undefined4 *)(&DAT_800c3054 + iVar1) = *puVar2;
  *(undefined4 *)(&DAT_800c3058 + iVar1) = uVar3;
  *(undefined4 *)(&DAT_800c305c + iVar1) = uVar4;
  *(undefined4 *)(&DAT_800c3060 + iVar1) = uVar5;
  uVar3 = puVar2[5];
  uVar4 = puVar2[6];
  uVar5 = puVar2[7];
  *(undefined4 *)(&DAT_800c3064 + iVar1) = puVar2[4];
  *(undefined4 *)(&DAT_800c3068 + iVar1) = uVar3;
  *(undefined4 *)(&DAT_800c306c + iVar1) = uVar4;
  *(undefined4 *)(&DAT_800c3070 + iVar1) = uVar5;
  (&DAT_800c3026)[(uint)DAT_800cf86e * 0x84] = 2;
  *(undefined1 *)(&DAT_800c3024 + (uint)DAT_800cf86e * 0x42) = 5;
  Opcode_MotionReachCheck();
  return;
}

// Opcode_MotionFaceDown4 @ 8002118c
/* [game (recovered)] Script opcode 91: floor check variant of Opcode_MotionFaceDown. */

void Opcode_MotionFaceDown4(void)

{
  int iVar1;
  
  iVar1 = (uint)DAT_800cf86e * 0x84;
  if (-1 < (int)*(short *)(&DAT_800c3046 + iVar1) + (int)*(short *)(&DAT_800c3036 + iVar1)) {
    *(undefined1 *)(&DAT_800c3024 + (uint)DAT_800cf86e * 0x42) = 1;
    *(undefined1 *)((int)&DAT_800c3024 + (uint)DAT_800cf86e * 0x84 + 1) = 0;
    iVar1 = (uint)DAT_800cf86e * 0x84;
    *(undefined2 *)(&DAT_800c3030 + iVar1) = 0;
    *(undefined2 *)(&DAT_800c302e + iVar1) = 0;
    *(undefined2 *)(&DAT_800c302c + iVar1) = 0;
    iVar1 = (uint)DAT_800cf86e * 0x84;
    *(undefined2 *)(&DAT_800c3038 + iVar1) = 0;
    *(undefined2 *)(&DAT_800c3036 + iVar1) = 0;
    *(undefined2 *)(&DAT_800c3034 + iVar1) = 0;
    iVar1 = (uint)DAT_800cf86e * 0x84;
    *(short *)(&DAT_800c303e + iVar1) =
         -(*(short *)(&DAT_800c304e + iVar1) + (short)*(undefined4 *)(&DAT_800c306c + iVar1));
  }
  return;
}

// Opcode_MotionRepeatStep @ 80021500
/* [game (recovered)] Script opcode 93: 4-frame repeat counter; re-emits the keyframe and runs the
   ground/motion check each cycle. */

void Opcode_MotionRepeatStep(void)

{
  int iVar1;
  
  (&DAT_800c3028)[(uint)DAT_800cf86e * 0x84] = (&DAT_800c3028)[(uint)DAT_800cf86e * 0x84] + -1;
  if ((&DAT_800c3028)[(uint)DAT_800cf86e * 0x84] == '\0') {
    (&DAT_800c3028)[(uint)DAT_800cf86e * 0x84] = 4;
    *(int *)(&DAT_800c3094 + (uint)DAT_800cf86e * 0x84) =
         *(int *)(&DAT_800c3090 + (uint)DAT_800cf86e * 0x84) + 0x1c;
    (&DAT_800c3043)[(uint)DAT_800cf86e * 0x84] =
         **(undefined1 **)(&DAT_800c3094 + (uint)DAT_800cf86e * 0x84);
    (&DAT_800c3042)[(uint)DAT_800cf86e * 0x84] =
         *(undefined1 *)(*(int *)(&DAT_800c3094 + (uint)DAT_800cf86e * 0x84) + 1);
    iVar1 = (uint)DAT_800cf86e * 0x84;
    *(uint *)(&DAT_800c309c + iVar1) =
         (uint)(byte)(&DAT_800c3043)[iVar1] * 4 + *(int *)(&DAT_800c3098 + iVar1);
  }
  if (-0x961 < (int)*(short *)(&DAT_800c3046 + (uint)DAT_800cf86e * 0x84) +
               (int)*(short *)(&DAT_800c3036 + (uint)DAT_800cf86e * 0x84)) {
    if (-1 < (int)*(short *)(&DAT_800c3046 + (uint)DAT_800cf86e * 0x84) +
             (int)*(short *)(&DAT_800c3036 + (uint)DAT_800cf86e * 0x84)) {
      RoomSprite_BeginScript();
      *(ushort *)(&DAT_800c3032 + (uint)DAT_800cf86e * 0x84) =
           *(ushort *)(&DAT_800c3032 + (uint)DAT_800cf86e * 0x84) | 0x4007;
    }
    if (((char)DAT_800c51a8 == '\x01') &&
       (iVar1 = EnemyDamagePlayer(900,(int)*(short *)(&DAT_800c3044 + (uint)DAT_800cf86e * 0x84),
                                  (int)*(short *)(&DAT_800c3048 + (uint)DAT_800cf86e * 0x84)),
       iVar1 != 0)) {
      RoomSprite_BeginScript();
    }
  }
  return;
}

// Opcode_MotionPhaseSwitch @ 8002174c
/* [game (recovered)] Script opcode 94: four-way phase switch on the actor sub-state, clearing the
   frame timer and cycling the wait counter. */

void Opcode_MotionPhaseSwitch(void)

{
  byte bVar1;
  int iVar2;
  
  iVar2 = (uint)DAT_800cf86e * 0x84;
  bVar1 = (&DAT_800c3028)[iVar2];
  if (bVar1 != 1) {
    if (1 < bVar1) {
      if (bVar1 != 2) {
        if (bVar1 != 3) {
          return;
        }
        *(undefined2 *)(&DAT_800c3032 + iVar2) = 0;
        (&DAT_800c3027)[(uint)DAT_800cf86e * 0x84] = 0;
        (&DAT_800c3029)[(uint)DAT_800cf86e * 0x84] = (&DAT_800c3029)[(uint)DAT_800cf86e * 0x84] + -1
        ;
        if ((&DAT_800c3029)[(uint)DAT_800cf86e * 0x84] != '\0') {
          return;
        }
        (&DAT_800c3028)[(uint)DAT_800cf86e * 0x84] = 0;
        (&DAT_800c3029)[(uint)DAT_800cf86e * 0x84] = 0xb;
        return;
      }
      *(undefined4 *)(&DAT_800c3094 + iVar2) = *(undefined4 *)(&DAT_800c3090 + iVar2);
      *(int *)(&DAT_800c3094 + (uint)DAT_800cf86e * 0x84) =
           *(int *)(&DAT_800c3094 + (uint)DAT_800cf86e * 0x84) + 0x14;
      (&DAT_800c3042)[(uint)DAT_800cf86e * 0x84] =
           *(undefined1 *)(*(int *)(&DAT_800c3094 + (uint)DAT_800cf86e * 0x84) + 1);
      iVar2 = (uint)DAT_800cf86e * 0x84;
      *(uint *)(&DAT_800c309c + iVar2) =
           (uint)**(byte **)(&DAT_800c3094 + iVar2) * 4 + *(int *)(&DAT_800c3098 + iVar2);
      iVar2 = rand();
      (&DAT_800c3029)[(uint)DAT_800cf86e * 0x84] =
           ((char)iVar2 + (char)(iVar2 / 5) * -5) * '\n' + 'd';
      (&DAT_800c3028)[(uint)DAT_800cf86e * 0x84] = 3;
      *(undefined2 *)(&DAT_800c3032 + (uint)DAT_800cf86e * 0x84) = 0;
      goto LAB_80021b38;
    }
    if (bVar1 != 0) {
      return;
    }
    *(undefined4 *)(&DAT_800c3094 + iVar2) = *(undefined4 *)(&DAT_800c3090 + iVar2);
    *(int *)(&DAT_800c3094 + (uint)DAT_800cf86e * 0x84) =
         *(int *)(&DAT_800c3094 + (uint)DAT_800cf86e * 0x84) + 0x14;
    (&DAT_800c3042)[(uint)DAT_800cf86e * 0x84] =
         *(undefined1 *)(*(int *)(&DAT_800c3094 + (uint)DAT_800cf86e * 0x84) + 1);
    iVar2 = (uint)DAT_800cf86e * 0x84;
    *(uint *)(&DAT_800c309c + iVar2) =
         (uint)**(byte **)(&DAT_800c3094 + iVar2) * 4 + *(int *)(&DAT_800c3098 + iVar2);
    (&DAT_800c3029)[(uint)DAT_800cf86e * 0x84] = 0xb;
    (&DAT_800c3028)[(uint)DAT_800cf86e * 0x84] = 1;
  }
  *(undefined2 *)(&DAT_800c3032 + (uint)DAT_800cf86e * 0x84) = 0x4003;
  (&DAT_800c3027)[(uint)DAT_800cf86e * 0x84] = (&DAT_800c302a)[(uint)DAT_800cf86e * 0x84];
  (&DAT_800c3029)[(uint)DAT_800cf86e * 0x84] = (&DAT_800c3029)[(uint)DAT_800cf86e * 0x84] + -1;
  if ((&DAT_800c3029)[(uint)DAT_800cf86e * 0x84] != '\0') {
    return;
  }
  (&DAT_800c3028)[(uint)DAT_800cf86e * 0x84] = 2;
  *(undefined2 *)(&DAT_800c3032 + (uint)DAT_800cf86e * 0x84) = 0;
LAB_80021b38:
  (&DAT_800c3027)[(uint)DAT_800cf86e * 0x84] = 0;
  return;
}

// Opcode_MotionStateSwitch @ 80021c24
/* [game (recovered)] Script opcode 95: state switch that loads the next keyframe when the actor
   enters phase 1. */

void Opcode_MotionStateSwitch(void)

{
  byte bVar1;
  undefined4 *puVar2;
  undefined1 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  
  iVar7 = (uint)DAT_800cf86e * 0x84;
  bVar1 = (&DAT_800c3028)[iVar7];
  if (bVar1 == 1) {
    puVar2 = *(undefined4 **)(&DAT_800c3088 + iVar7);
    uVar4 = puVar2[1];
    uVar5 = puVar2[2];
    uVar6 = puVar2[3];
    *(undefined4 *)(&DAT_800c3054 + iVar7) = *puVar2;
    *(undefined4 *)(&DAT_800c3058 + iVar7) = uVar4;
    *(undefined4 *)(&DAT_800c305c + iVar7) = uVar5;
    *(undefined4 *)(&DAT_800c3060 + iVar7) = uVar6;
    uVar4 = puVar2[5];
    uVar5 = puVar2[6];
    uVar6 = puVar2[7];
    *(undefined4 *)(&DAT_800c3064 + iVar7) = puVar2[4];
    *(undefined4 *)(&DAT_800c3068 + iVar7) = uVar4;
    *(undefined4 *)(&DAT_800c306c + iVar7) = uVar5;
    *(undefined4 *)(&DAT_800c3070 + iVar7) = uVar6;
    uVar3 = 2;
    (&DAT_800c3026)[(uint)DAT_800cf86e * 0x84] = 2;
    (&DAT_800c3029)[(uint)DAT_800cf86e * 0x84] = 2;
  }
  else {
    if (1 < bVar1) {
      if (bVar1 != 2) {
        return;
      }
      (&DAT_800c3029)[iVar7] = (&DAT_800c3029)[iVar7] + '\x01';
      iVar7 = (uint)DAT_800cf86e * 0x84;
      if ((&DAT_800c3029)[iVar7] == '\t') {
        (&DAT_800c302a)[iVar7] = (&DAT_800c302a)[iVar7] + -1;
        (&DAT_800c3029)[(uint)DAT_800cf86e * 0x84] = 4;
        *(undefined4 *)(&DAT_800c3094 + (uint)DAT_800cf86e * 0x84) =
             *(undefined4 *)(&DAT_800c3090 + (uint)DAT_800cf86e * 0x84);
        *(int *)(&DAT_800c3094 + (uint)DAT_800cf86e * 0x84) =
             *(int *)(&DAT_800c3094 + (uint)DAT_800cf86e * 0x84) + 0x10;
        (&DAT_800c3042)[(uint)DAT_800cf86e * 0x84] =
             *(undefined1 *)(*(int *)(&DAT_800c3094 + (uint)DAT_800cf86e * 0x84) + 1);
        iVar7 = (uint)DAT_800cf86e * 0x84;
        *(uint *)(&DAT_800c309c + iVar7) =
             (uint)**(byte **)(&DAT_800c3094 + iVar7) * 4 + *(int *)(&DAT_800c3098 + iVar7);
      }
      if ((&DAT_800c302a)[(uint)DAT_800cf86e * 0x84] != '\0') {
        return;
      }
      (&DAT_800c3028)[(uint)DAT_800cf86e * 0x84] = 3;
      return;
    }
    uVar3 = 1;
    if (bVar1 != 0) {
      return;
    }
    (&DAT_800c3029)[iVar7] = 1;
  }
  (&DAT_800c3028)[(uint)DAT_800cf86e * 0x84] = uVar3;
  return;
}

// Opcode_SetMotionItemType @ 80021f3c
/* [game (recovered)] Script opcode 96: loads the motion keyframe, then stores
   (GetSelectedItemType() & 3) into the current motion record's phase byte at 0x800C302A.
   (Previously misnamed Opcode_MotionGetGround.) */

void Opcode_SetMotionItemType(void)

{
  byte bVar1;
  
  Opcode_MotionLoadKeyframe();
  bVar1 = GetSelectedItemType();
  (&DAT_800c302a)[(uint)DAT_800cf86e * 0x84] = bVar1 & 3;
  return;
}

// Opcode_MotionStepAtOffset @ 80021f88
/* [game (recovered)] Script opcode 97: keyframe wait; on expiry emits FUN_80022884(5,3,...) at the
   actor position offset by height, then stores the actor frame into the target. */

void Opcode_MotionStepAtOffset(void)

{
  char cVar1;
  int iVar2;
  
  cVar1 = (&DAT_800c3028)[(uint)DAT_800cf86e * 0x84];
  (&DAT_800c3028)[(uint)DAT_800cf86e * 0x84] = cVar1 + -1;
  if (cVar1 == '\0') {
    iVar2 = (uint)DAT_800cf86e * 0x84;
    if ((&DAT_800c3029)[iVar2] != '\0') {
      DAT_1f8003d0 = (int)*(short *)(&DAT_800c304c + iVar2) - (int)(char)(&DAT_800c302a)[iVar2];
      DAT_1f8003d4 = *(short *)(&DAT_800c304e + (uint)DAT_800cf86e * 0x84) + 10;
      DAT_1f8003d8 = (int)*(short *)(&DAT_800c3050 + (uint)DAT_800cf86e * 0x84) +
                     (int)(char)(&DAT_800c302b)[(uint)DAT_800cf86e * 0x84];
      DAT_1f800000 = SetMotionKeyframe(5,3,(int)*(short *)(&DAT_800c303a + (uint)DAT_800cf86e * 0x84
                                                          ),
                                       *(undefined4 *)(&DAT_800c3088 + (uint)DAT_800cf86e * 0x84),
                                       &DAT_1f8003d0,(&DAT_800c3027)[(uint)DAT_800cf86e * 0x84]);
      (&DAT_800c302b)[DAT_1f800000 * 0x84] = DAT_800c5126 + -2;
    }
    DAT_1f8003d0 = (int)*(short *)(&DAT_800c304c + (uint)DAT_800cf86e * 0x84) +
                   (int)(char)(&DAT_800c302a)[(uint)DAT_800cf86e * 0x84];
    DAT_1f8003d4 = (int)*(short *)(&DAT_800c304e + (uint)DAT_800cf86e * 0x84);
    DAT_1f8003d8 = (int)*(short *)(&DAT_800c3050 + (uint)DAT_800cf86e * 0x84) +
                   (int)(char)(&DAT_800c302b)[(uint)DAT_800cf86e * 0x84];
    DAT_1f800000 = SetMotionKeyframe(5,3,(int)*(short *)(&DAT_800c303a + (uint)DAT_800cf86e * 0x84),
                                     *(undefined4 *)(&DAT_800c3088 + (uint)DAT_800cf86e * 0x84),
                                     &DAT_1f8003d0,(&DAT_800c3027)[(uint)DAT_800cf86e * 0x84]);
    (&DAT_800c302b)[DAT_1f800000 * 0x84] = DAT_800c5126 + -2;
    AdvanceMotionFrame();
  }
  return;
}
