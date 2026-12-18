// src/game/ObjScript.c - Game logic
// SLUS_007.47 (Resident Evil Director's Cut DualShock, PS1 NTSC-U) - Ghidra decompilation
// Author:  Mohammed Taher
// https://github.com/mohammedtaher991/Resident-Evil-1-PS1-Director-s-Cut-DualShock-Decompilation
// 89 functions
// Addresses are virtual addresses in the loaded program (base 0x80010000).

// ObjScript_OpStartSlot @ 80027ba4
/* [game] ObjectScript opcode: reads a slot index and an argument byte, starts that object-script
   slot via FUN_80026710 and advances the script pointer by 3 bytes. */

void ObjScript_OpStartSlot(void)

{
  int iVar1;
  
  iVar1 = *(int *)(DAT_800cf688 + 8);
  *(int *)(DAT_800cf688 + 8) = iVar1 + 1;
  ScdEvent_StartSlot(*(undefined1 *)(iVar1 + 1),*(undefined1 *)(iVar1 + 2));
  *(int *)(DAT_800cf688 + 8) = *(int *)(DAT_800cf688 + 8) + 3;
  return;
}

// ObjScript_OpStartOne @ 80027c0c
/* [game] ObjectScript opcode: reads the next byte as an actor/slot argument and calls
   FUN_800266D4(DAT_800CF688, arg) to start a single object script on the current entity. */

void ObjScript_OpStartOne(void)

{
  ScdEvent_InitSlot(DAT_800cf688,*(undefined1 *)(*(int *)(DAT_800cf688 + 8) + 1));
  return;
}

// ObjScript_OpRunSub @ 80027c40
/* [game] ObjectScript opcode: executes an inline sub-script at pc+2 with ObjScript_Execute, then
   advances the script pointer by the length byte at pc+1. */

void ObjScript_OpRunSub(void)

{
  ObjScript_Execute(*(int *)(DAT_800cf688 + 8) + 2);
  *(uint *)(DAT_800cf688 + 8) =
       (uint)*(byte *)(*(int *)(DAT_800cf688 + 8) + 1) + *(int *)(DAT_800cf688 + 8);
  return;
}

// ObjScript_OpJumpTable @ 80027c9c
/* [game] ObjectScript opcode: takes the byte at the current pc as an index into the object-script
   continuation table 0x80095FE4, advances the pc by the high byte of the word and dispatches the
   selected handler. */

void ObjScript_OpJumpTable(void)

{
  ushort *puVar1;
  
  puVar1 = *(ushort **)(DAT_800cf688 + 8);
  DAT_800cf640 = puVar1 + 1;
  *(uint *)(DAT_800cf688 + 8) = (uint)(*puVar1 >> 8) + *(int *)(DAT_800cf688 + 8);
  (*(code *)(&PTR_ObjScript_Stop_80095fe4)[(byte)puVar1[1]])();
  return;
}

// ObjScript_InitTable @ 80047038
/* [game] Initialises the 0x18-entry object-script slot table at 0x800BC728 and its high-water
   pointer. */

void ObjScript_InitTable(void)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = 0;
  iVar1 = 0;
  do {
    (&DAT_800bc728)[iVar1] = 0;
    uVar2 = uVar2 + 1;
    iVar1 = iVar1 + 0xc;
  } while (uVar2 < 0x18);
  DAT_800bc4a0 = &DAT_800bc728;
  return;
}

// ObjScript_Stop @ 80047074
/* [game (recovered)] Object-script VM opcode (83-entry dispatch table at 0x80095FE4). Stops the
   thread: clears the call-depth counter and returns 0. */

undefined4 ObjScript_Stop(void)

{
  DAT_800cf63a = 0;
  return 0;
}

// ObjScript_Call @ 80047084
/* [game (recovered)] Object-script VM opcode (83-entry dispatch table at 0x80095FE4). Pushes the
   return address on the script stack and jumps to the relative target. */

undefined4 ObjScript_Call(void)

{
  ushort uVar1;
  int *piVar2;
  
  uVar1 = *DAT_800cf640;
  DAT_800cf640 = DAT_800cf640 + 1;
  piVar2 = DAT_800cf644 + 1;
  *DAT_800cf644 = (uint)(uVar1 >> 8) + (int)DAT_800cf640;
  DAT_800cf644 = piVar2;
  DAT_800cf63a = DAT_800cf63a + '\x01';
  return 1;
}

// ObjScript_Return @ 800470dc
/* [game (recovered)] Object-script VM opcode (83-entry dispatch table at 0x80095FE4). Pops the
   script stack and resumes at the pushed return address (loop/end-of-block). */

undefined4 ObjScript_Return(void)

{
  DAT_800cf644 = DAT_800cf644 + -4;
  DAT_800cf63a = DAT_800cf63a + -1;
  DAT_800cf640 = (uint)*(byte *)(DAT_800cf640 + 1) + DAT_800cf640;
  return 1;
}

// ObjScript_ReturnDiscard @ 80047128
/* [game (recovered)] Object-script VM opcode (83-entry dispatch table at 0x80095FE4). Pops the
   script stack and skips two bytes (return without a call). */

undefined4 ObjScript_ReturnDiscard(void)

{
  DAT_800cf644 = DAT_800cf644 + -4;
  DAT_800cf63a = DAT_800cf63a + -1;
  DAT_800cf640 = DAT_800cf640 + 2;
  return 1;
}

// ObjScript_FlagTest @ 8004716c
/* [game (recovered)] Object-script VM opcode (83-entry dispatch table at 0x80095FE4). Tests a bit
   in one of the ten persistent flag banks (0x800C8700..0x800BC950) and returns the requested sense.
    */

uint ObjScript_FlagTest(undefined4 param_1,undefined4 *param_2)

{
  ushort uVar1;
  uint uVar2;
  
  switch(*DAT_800cf640 >> 8) {
  case 0:
    param_2 = (undefined4 *)&DAT_800c8700;
    break;
  case 1:
    param_2 = (undefined4 *)&DAT_800c8694;
    break;
  case 2:
    param_2 = (undefined4 *)&DAT_800c86b4;
    break;
  case 3:
    param_2 = (undefined4 *)&DAT_800c86bc;
    break;
  case 4:
    param_2 = &DAT_800c3008;
    break;
  case 5:
    param_2 = &DAT_800c3000;
    break;
  case 6:
    param_2 = (undefined4 *)&DAT_800cab00;
    break;
  case 7:
    param_2 = &DAT_800c86dc;
    break;
  case 8:
    param_2 = (undefined4 *)&DAT_800c8710;
    break;
  case 9:
    param_2 = &DAT_800bc950;
    break;
  case 10:
    uVar2 = (uint)(DAT_800c51ae >> 7);
    goto LAB_80047290;
  }
  uVar1 = DAT_800cf640[1];
  uVar2 = (uint)(*(int *)((uVar1 >> 3 & 0x1c) + (int)param_2) << (uVar1 & 0x1f)) >> 0x1f ^
          (uint)(uVar1 >> 8);
LAB_80047290:
  DAT_800cf640 = DAT_800cf640 + 2;
  return uVar2;
}

// ObjScript_FlagOp @ 80047298
/* [game (recovered)] Object-script VM opcode (83-entry dispatch table at 0x80095FE4). Sets, clears
   or xors a bit in the selected persistent flag bank. */

undefined4 ObjScript_FlagOp(undefined4 param_1,undefined4 *param_2)

{
  ushort uVar1;
  ushort *puVar2;
  undefined4 uVar3;
  uint *puVar4;
  uint uVar5;
  
  puVar2 = DAT_800cf640 + 2;
  switch(*DAT_800cf640 >> 8) {
  case 0:
    param_2 = (undefined4 *)&DAT_800c8700;
    break;
  case 1:
    param_2 = (undefined4 *)&DAT_800c8694;
    break;
  case 2:
    param_2 = (undefined4 *)&DAT_800c86b4;
    break;
  case 3:
    param_2 = (undefined4 *)&DAT_800c86bc;
    break;
  case 4:
    param_2 = &DAT_800c3008;
    break;
  case 5:
    param_2 = &DAT_800c3000;
    break;
  case 6:
    param_2 = (undefined4 *)&DAT_800cab00;
    break;
  case 7:
    param_2 = &DAT_800c86dc;
    break;
  case 8:
    param_2 = (undefined4 *)&DAT_800c8710;
    break;
  case 9:
    param_2 = &DAT_800bc950;
  }
  uVar1 = DAT_800cf640[1];
  puVar4 = (uint *)((int)param_2 + ((uVar1 & 0xe0) >> 3));
  uVar5 = uVar1 & 0x1f;
  uVar1 = uVar1 >> 8;
  uVar3 = 1;
  DAT_800cf640 = puVar2;
  if (uVar1 == 1) {
    *puVar4 = ~(0x80000000U >> uVar5) & *puVar4;
  }
  else {
    uVar3 = 2;
    if (uVar1 == 0) {
      uVar3 = 1;
      *puVar4 = 0x80000000U >> uVar5 | *puVar4;
    }
    else if (uVar1 == 2) {
      uVar3 = 1;
      *puVar4 = 0x80000000U >> uVar5 ^ *puVar4;
    }
  }
  return uVar3;
}

// ObjScript_StateByteTest @ 800473e8
/* [game (recovered)] Object-script VM opcode (83-entry dispatch table at 0x80095FE4). Compares byte
   state 0x800C8660[bank] against an immediate with six relational operators. */

bool ObjScript_StateByteTest(void)

{
  ushort uVar1;
  ushort *puVar2;
  bool bVar3;
  ushort *puVar4;
  ushort uVar5;
  
  puVar2 = DAT_800cf640;
  DAT_800cf640 = DAT_800cf640 + 2;
  puVar4 = puVar2 + 1;
  uVar5 = (ushort)*(byte *)((int)&DAT_800c8660 + (uint)(*puVar2 >> 8));
  uVar1 = *puVar4 >> 8;
  bVar3 = false;
  switch((char)*puVar4) {
  case '\0':
    bVar3 = uVar5 == uVar1;
    break;
  case '\x01':
    bVar3 = uVar1 < uVar5;
    break;
  case '\x02':
    bVar3 = uVar1 <= uVar5;
    break;
  case '\x03':
    bVar3 = uVar5 < uVar1;
    break;
  case '\x04':
    bVar3 = uVar5 <= uVar1;
    break;
  case '\x05':
    bVar3 = uVar5 != uVar1;
  }
  return bVar3;
}

// ObjScript_StateWordTest @ 8004748c
/* [game (recovered)] Object-script VM opcode (83-entry dispatch table at 0x80095FE4). Compares word
   state 0x800C8674[index] against an immediate with six relational operators. */

uint ObjScript_StateWordTest(void)

{
  ushort uVar1;
  ushort uVar2;
  int iVar3;
  uint uVar4;
  
  iVar3 = DAT_800cf640;
  DAT_800cf640 = DAT_800cf640 + 6;
  uVar1 = *(ushort *)(iVar3 + 4);
  uVar4 = (uint)*(byte *)(iVar3 + 2) * 2;
  uVar2 = (&DAT_800c8674)[*(byte *)(iVar3 + 2)];
  switch(*(undefined1 *)(iVar3 + 3)) {
  case 0:
    uVar4 = (uint)(uVar2 == uVar1);
    break;
  case 1:
    uVar4 = (uint)(uVar1 < uVar2);
    break;
  case 2:
    uVar4 = uVar2 < uVar1 ^ 1;
    break;
  case 3:
    uVar4 = (uint)(uVar2 < uVar1);
    break;
  case 4:
    uVar4 = uVar1 < uVar2 ^ 1;
    break;
  case 5:
    uVar4 = (uint)(uVar2 != uVar1);
  }
  return uVar4;
}

// ObjScript_StateByteSet @ 80047530
/* [game (recovered)] Object-script VM opcode (83-entry dispatch table at 0x80095FE4). Stores an
   immediate into byte state 0x800C8660[bank]. */

undefined4 ObjScript_StateByteSet(void)

{
  ushort *puVar1;
  ushort uVar2;
  
  uVar2 = *DAT_800cf640;
  puVar1 = DAT_800cf640 + 1;
  DAT_800cf640 = DAT_800cf640 + 2;
  *(char *)((int)&DAT_800c8660 + (uint)(uVar2 >> 8)) = (char)*puVar1;
  return 1;
}

// ObjScript_StateWordSet @ 80047568
/* [game (recovered)] Object-script VM opcode (83-entry dispatch table at 0x80095FE4). Writes a word
   into 0x800C8674[index]. */

undefined4 ObjScript_StateWordSet(void)

{
  ushort *puVar1;
  ushort uVar2;
  
  uVar2 = *DAT_800cf640;
  puVar1 = DAT_800cf640 + 1;
  DAT_800cf640 = DAT_800cf640 + 2;
  (&DAT_800c8674)[uVar2 >> 8] = *puVar1;
  return 1;
}

// ObjScript_Skip2 @ 800475a4
/* [game (recovered)] Object-script VM opcode (83-entry dispatch table at 0x80095FE4). No-op skip:
   advances the script pointer by two bytes. */

undefined4 ObjScript_Skip2(void)

{
  DAT_800cf640 = DAT_800cf640 + 2;
  return 1;
}

// ObjScript_ActorSelect @ 800475c4
/* [game (recovered)] Object-script VM opcode (83-entry dispatch table at 0x80095FE4). Selects the
   active room object: searches the object table at 0x800CAB10+0x48 (0x14 stride) for the id and
   makes it current. */

undefined4 ObjScript_ActorSelect(void)

{
  ushort uVar1;
  
  DAT_800c8664 = DAT_800c8662;
  DAT_800c8662 = *(byte *)(DAT_800cf640 + 1);
  uVar1 = *(ushort *)(*(int *)(DAT_800cab10 + 0x48) + 2);
  DAT_800cab0c = *(int *)(DAT_800cab10 + 0x48);
  while (uVar1 != DAT_800c8662) {
    uVar1 = *(ushort *)(DAT_800cab0c + 0x16);
    DAT_800cab0c = DAT_800cab0c + 0x14;
  }
  DAT_800cf640 = DAT_800cf640 + 1;
  Room_ApplyCellChange();
  DAT_800c3000 = DAT_800c3000 | 0x100000;
  DAT_800cf640 = DAT_800cf640 + 1;
  return 1;
}

// ObjScript_ActorRestore @ 8004768c
/* [game (recovered)] Object-script VM opcode (83-entry dispatch table at 0x80095FE4). Restores the
   previously selected object and clears the 0x100000 scene flag. */

undefined4 ObjScript_ActorRestore(void)

{
  ushort uVar1;
  
  DAT_800c8662 = DAT_800c8664;
  uVar1 = *(ushort *)(*(int *)(DAT_800cab10 + 0x48) + 2);
  DAT_800cab0c = *(int *)(DAT_800cab10 + 0x48);
  while (uVar1 != DAT_800c8664) {
    uVar1 = *(ushort *)(DAT_800cab0c + 0x16);
    DAT_800cab0c = DAT_800cab0c + 0x14;
  }
  Room_ApplyCellChange();
  DAT_800c3000 = DAT_800c3000 & 0xffefffff;
  DAT_800cf640 = DAT_800cf640 + 2;
  return 1;
}

// ObjScript_MessageSet @ 8004773c
/* [game (recovered)] Object-script VM opcode (83-entry dispatch table at 0x80095FE4). Starts a
   scripted message box (ScriptMessage_Set; message record from room+0x74). */

undefined4 ObjScript_MessageSet(void)

{
  ushort *puVar1;
  ushort uVar2;
  
  uVar2 = *DAT_800cf640;
  puVar1 = DAT_800cf640 + 1;
  DAT_800cf640 = DAT_800cf640 + 1;
  Text_StartPrint(uVar2 >> 8,*puVar1);
  DAT_800cf640 = DAT_800cf640 + 1;
  return 1;
}

// ObjScript_SoundTableSet @ 80047794
/* [game (recovered)] Object-script VM opcode (83-entry dispatch table at 0x80095FE4). Writes a byte
   into the 0x800C879C sound table (0x20 stride). */

undefined4 ObjScript_SoundTableSet(void)

{
  ushort *puVar1;
  ushort uVar2;
  
  uVar2 = *DAT_800cf640;
  puVar1 = DAT_800cf640 + 1;
  DAT_800cf640 = DAT_800cf640 + 2;
  (&DAT_800c879c)[(uint)(uVar2 >> 8) * 0x20 + (*puVar1 & 0xff)] = (char)(*puVar1 >> 8);
  return 1;
}

// ObjScript_Noop2 @ 800477e4
/* [game (recovered)] Object-script VM opcode (83-entry dispatch table at 0x80095FE4). Empty opcode
   (no-op). */

void ObjScript_Noop2(void)

{
  return;
}

// ObjScript_SoundPlay @ 800477ec
/* [game (recovered)] Object-script VM opcode (83-entry dispatch table at 0x80095FE4). Plays a
   sound-slot sample (SsSepPlay) and sets the active-sound bitmask 0x800B9D08. */

undefined4 ObjScript_SoundPlay(void)

{
  ushort uVar1;
  
  uVar1 = *DAT_800cf640;
  DAT_800cf640 = DAT_800cf640 + 1;
  SsSepPlay((short)DAT_800cf62f,uVar1 >> 8,'\x01',1);
  DAT_800b9d08 = 1 << ((uVar1 >> 8) + 3 & 0x1f) | DAT_800b9d08;
  return 1;
}

// ObjScript_BgmFadeOut @ 80047864
/* [game (recovered)] Object-script VM opcode (83-entry dispatch table at 0x80095FE4). Fades out the
   three BGM channels. */

undefined4 ObjScript_BgmFadeOut(void)

{
  DAT_800cf640 = DAT_800cf640 + 2;
  if (DAT_800cf630 != -1) {
    DAT_800b9d08 = DAT_800b9d08 >> 8;
    if ((DAT_800b9d08 & 8) != 0) {
      FUN_8008330c((int)DAT_800cf62f,0,(int)DAT_800bc560,(int)DAT_800bc562);
      SsSepPlay((short)DAT_800cf62f,0,'\x01',1);
    }
    if ((DAT_800b9d08 & 0x10) != 0) {
      FUN_8008330c((int)DAT_800cf62f,1,(int)DAT_800bc564,(int)DAT_800bc566);
      SsSepPlay((short)DAT_800cf62f,1,'\x01',1);
    }
    if ((DAT_800b9d08 & 0x20) != 0) {
      FUN_8008330c((int)DAT_800cf62f,2,(int)DAT_800bc568,(int)DAT_800bc56a);
      SsSepPlay((short)DAT_800cf62f,2,'\x01',1);
    }
  }
  return 1;
}

// ObjScript_BgmStop @ 800479a4
/* [game] Object-script VM opcode (83-entry dispatch table at 0x80095FE4). Stops the three BGM
   channels and resets the sound state. */

undefined4 ObjScript_BgmStop(void)

{
  short sVar1;
  
  DAT_800cf640 = DAT_800cf640 + 2;
  if (DAT_800cf630 != -1) {
    sVar1 = FUN_80081604((int)DAT_800cf62f,0);
    if (sVar1 != 0) {
      FUN_8008330c((int)DAT_800cf62f,0,0,0);
    }
    sVar1 = FUN_80081604((int)DAT_800cf62f,1);
    if (sVar1 != 0) {
      FUN_8008330c((int)DAT_800cf62f,1,0,0);
    }
    sVar1 = FUN_80081604((int)DAT_800cf62f,2);
    if (sVar1 != 0) {
      FUN_8008330c((int)DAT_800cf62f,2,0,0);
    }
    sVar1 = FUN_80081604((int)DAT_800cf62f,0);
    if (sVar1 != 0) {
      FUN_800834d8((int)DAT_800cf62f,0);
    }
    sVar1 = FUN_80081604((int)DAT_800cf62f,1);
    if (sVar1 != 0) {
      FUN_800834d8((int)DAT_800cf62f,1);
    }
    sVar1 = FUN_80081604((int)DAT_800cf62f,2);
    if (sVar1 != 0) {
      FUN_800834d8((int)DAT_800cf62f,2);
    }
    FUN_80089618(0);
    DAT_800b9d08 = DAT_800b9d08 << 8;
  }
  return 1;
}

// ObjScript_SoundPanVol @ 80047afc
/* [game (recovered)] Object-script VM opcode (83-entry dispatch table at 0x80095FE4). Sets the
   pan/volume of a sound slot and records it in 0x800BC560. */

undefined4 ObjScript_SoundPanVol(void)

{
  ushort uVar1;
  ushort uVar2;
  uint uVar3;
  
  uVar1 = *DAT_800cf640;
  uVar2 = DAT_800cf640[1];
  DAT_800cf640 = DAT_800cf640 + 2;
  if (-1 < DAT_800cf62f) {
    FUN_8008330c((int)DAT_800cf62f,uVar1 >> 8,uVar2 & 0xff,uVar2 >> 8);
  }
  uVar3 = (uint)(uVar1 >> 8);
  (&DAT_800bc560)[uVar3 * 2] = uVar2 & 0xff;
  (&DAT_800bc562)[uVar3 * 2] = uVar2 >> 8;
  return 1;
}

// ObjScript_SoundStop @ 80047b94
/* [game (recovered)] Object-script VM opcode (83-entry dispatch table at 0x80095FE4). Stops a sound
   slot when its active bit is set. */

undefined4 ObjScript_SoundStop(void)

{
  ushort uVar1;
  uint uVar2;
  uint uVar3;
  
  uVar1 = *DAT_800cf640;
  DAT_800cf640 = DAT_800cf640 + 1;
  uVar2 = (uint)(uVar1 >> 8);
  uVar3 = 1 << (uVar2 + 3 & 0x1f);
  if ((uVar3 & DAT_800b9d08) != 0) {
    FUN_8008330c((int)DAT_800cf62f,uVar2,0,0);
    FUN_800834d8((int)DAT_800cf62f,uVar2);
    FUN_8008c304(0,DAT_800be638 == 0);
    DAT_800b9d08 = ~uVar3 & DAT_800b9d08;
    FUN_8008330c((int)DAT_800cf62f,uVar2,0x5f,0x5f);
  }
  return 1;
}

// ObjScript_Noop @ 80047c6c
/* [game (recovered)] Object-script VM opcode (83-entry dispatch table at 0x80095FE4). Empty opcode
   (no-op). */

void ObjScript_Noop(void)

{
  return;
}

// ObjScript_BgmVolume @ 80047c74
/* [game (recovered)] Object-script VM opcode (83-entry dispatch table at 0x80095FE4). Sets a BGM
   channel volume (0x80054D90). */

undefined4 ObjScript_BgmVolume(void)

{
  Sound_SetReverb(*DAT_800cf640 >> 8,0x7f);
  DAT_800cf640 = DAT_800cf640 + 1;
  return 1;
}

// ObjScript_SoundVol @ 80047cc4
/* [game (recovered)] Object-script VM opcode (83-entry dispatch table at 0x80095FE4). Sets a
   sound-slot volume/pan (0x80083930). */

undefined4 ObjScript_SoundVol(void)

{
  ushort *puVar1;
  ushort uVar2;
  
  uVar2 = *DAT_800cf640;
  puVar1 = DAT_800cf640 + 1;
  DAT_800cf640 = DAT_800cf640 + 2;
  if ((1 << ((uVar2 >> 8) + 3 & 0x1f) & DAT_800b9d08) != 0) {
    FUN_80083930((int)DAT_800cf62f,(uint)(uVar2 >> 8),(int)(char)*puVar1,*puVar1 >> 8);
  }
  return 1;
}

// ObjScript_Sound3D @ 80047d40
/* [game (recovered)] Object-script VM opcode (83-entry dispatch table at 0x80095FE4). Plays a
   positioned sound; the sub-opcode selects listener, room point, entity or global target. */

undefined4 ObjScript_Sound3D(void)

{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  ushort *puVar4;
  ushort uVar5;
  
  uVar1 = *DAT_800cf640;
  uVar2 = DAT_800cf640[1];
  uVar3 = DAT_800cf640[2];
  puVar4 = DAT_800cf640 + 3;
  uVar5 = uVar3 & 0xff;
  if (uVar5 == 1) {
    DAT_800cf640 = DAT_800cf640 + 5;
    Sound_PlaySfxAtPos(uVar1 >> 8,uVar2 & 0xff,(int)((uint)uVar2 << 0x10) >> 0x18,&DAT_800c5158);
    puVar4 = DAT_800cf640;
  }
  else if (uVar5 < 2) {
    if ((uVar3 & 0xff) == 0) {
      DAT_1f8003d0 = (int)(short)DAT_800cf640[3];
      DAT_1f8003d4 = 0;
      DAT_1f8003d8 = (int)(short)DAT_800cf640[4];
      DAT_800cf640 = DAT_800cf640 + 5;
      Sound_PlaySfxAtPos(uVar1 >> 8,uVar2 & 0xff,(int)((uint)uVar2 << 0x10) >> 0x18,&DAT_1f8003d0);
      puVar4 = DAT_800cf640;
    }
  }
  else if (uVar5 == 2) {
    DAT_800cf640 = DAT_800cf640 + 5;
    Sound_PlaySfxAtPos(uVar1 >> 8,uVar2 & 0xff,(int)((uint)uVar2 << 0x10) >> 0x18,
                       &DAT_800c52d8 + (uint)(uVar3 >> 8) * 0x18c);
    puVar4 = DAT_800cf640;
  }
  else {
    DAT_800cf640 = DAT_800cf640 + 5;
    if (uVar5 == 3) {
      PlaySoundEffect(uVar1 >> 8,uVar1 >> 8,(int)((uint)uVar2 << 0x10) >> 0x18);
      puVar4 = DAT_800cf640;
    }
  }
  DAT_800cf640 = puVar4;
  return 1;
}

// ObjScript_ItemSlotTest @ 80047eb0
/* [game (recovered)] Object-script VM opcode (83-entry dispatch table at 0x80095FE4). Compares an
   inventory/state slot byte at 0x800BE8F0 against an immediate. */

bool ObjScript_ItemSlotTest(void)

{
  int iVar1;
  
  iVar1 = DAT_800cf640;
  DAT_800cf640 = DAT_800cf640 + 2;
  return *(char *)((uint)DAT_800c8689 * 2 + DAT_800be8f0 + -2) == *(char *)(iVar1 + 1);
}

// ObjScript_State8673Test @ 80047ef8
/* [game (recovered)] Object-script VM opcode (83-entry dispatch table at 0x80095FE4). Compares the
   single state byte 0x800C8673 against an immediate. */

bool ObjScript_State8673Test(void)

{
  int iVar1;
  
  iVar1 = DAT_800cf640;
  DAT_800cf640 = DAT_800cf640 + 2;
  return DAT_800c8673 == *(char *)(iVar1 + 1);
}

// ObjScript_State8672Test @ 80047f2c
/* [game (recovered)] Object-script VM opcode (83-entry dispatch table at 0x80095FE4). Compares the
   single state byte 0x800C8672 against an immediate. */

bool ObjScript_State8672Test(void)

{
  int iVar1;
  
  iVar1 = DAT_800cf640;
  DAT_800cf640 = DAT_800cf640 + 2;
  return DAT_800c8672 == *(char *)(iVar1 + 1);
}

// ObjScript_ObjByteSet @ 80047f60
/* [game (recovered)] Object-script VM opcode (83-entry dispatch table at 0x80095FE4). Writes a byte
   into the 0x800BB940 object array. */

undefined4 ObjScript_ObjByteSet(void)

{
  byte *pbVar1;
  undefined1 *puVar2;
  
  pbVar1 = (byte *)(DAT_800cf640 + 1);
  puVar2 = (undefined1 *)(DAT_800cf640 + 2);
  DAT_800cf640 = DAT_800cf640 + 4;
  *(undefined1 *)(&DAT_800bb940)[*pbVar1] = *puVar2;
  return 1;
}

// ObjScript_ItemListTest @ 80047fa4
/* [game (recovered)] Object-script VM opcode (83-entry dispatch table at 0x80095FE4). Tests whether
   a byte appears in the active item/id list at 0x800BE8F0. */

undefined4 ObjScript_ItemListTest(void)

{
  int iVar1;
  char *pcVar2;
  uint uVar3;
  
  iVar1 = DAT_800cf640;
  uVar3 = 0;
  DAT_800cf640 = DAT_800cf640 + 2;
  if (DAT_800c8667 != 0) {
    pcVar2 = DAT_800be8f0;
    do {
      uVar3 = uVar3 + 1;
      if (*(char *)(iVar1 + 1) == *pcVar2) {
        return 1;
      }
      pcVar2 = pcVar2 + 2;
    } while (uVar3 < DAT_800c8667);
  }
  return 0;
}

// ObjScript_ActorFieldSet @ 80048014
/* [game (recovered)] Object-script VM opcode (83-entry dispatch table at 0x80095FE4). Actor field
   write: stores five bytes/shorts into a 0x800BC728 slot (10-byte payload). */

undefined4 ObjScript_ActorFieldSet(void)

{
  undefined1 *puVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = DAT_800cf640;
  puVar1 = (undefined1 *)(DAT_800cf640 + 2);
  iVar3 = (uint)*(byte *)(DAT_800cf640 + 1) * 0xc;
  DAT_800cf640 = DAT_800cf640 + 10;
  (&DAT_800bc728)[iVar3] = *puVar1;
  (&DAT_800bc729)[iVar3] = *(undefined1 *)(iVar2 + 3);
  *(undefined2 *)(&DAT_800bc72a + iVar3) = *(undefined2 *)(iVar2 + 4);
  *(undefined2 *)(&DAT_800bc72c + iVar3) = *(undefined2 *)(iVar2 + 6);
  *(undefined2 *)(&DAT_800bc72e + iVar3) = *(undefined2 *)(iVar2 + 8);
  return 1;
}

// ObjScript_ActorFieldSet2 @ 80048088
/* [game (recovered)] Object-script VM opcode (83-entry dispatch table at 0x80095FE4). Actor field
   write: stores type/id into a 0x800BC728 slot (4-byte payload). */

undefined4 ObjScript_ActorFieldSet2(void)

{
  undefined1 *puVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = DAT_800cf640;
  puVar1 = (undefined1 *)(DAT_800cf640 + 2);
  iVar3 = (uint)*(byte *)(DAT_800cf640 + 1) * 0xc;
  DAT_800cf640 = DAT_800cf640 + 4;
  (&DAT_800bc728)[iVar3] = *puVar1;
  (&DAT_800bc729)[iVar3] = *(undefined1 *)(iVar2 + 3);
  return 1;
}

// ObjScript_ThreadStart @ 800480d8
/* [game (recovered)] Object-script VM opcode (83-entry dispatch table at 0x80095FE4). Starts an
   object-script thread on the given slot (0x80026710). */

undefined4 ObjScript_ThreadStart(void)

{
  ushort *puVar1;
  
  puVar1 = (ushort *)(DAT_800cf640 + 2);
  DAT_800cf640 = DAT_800cf640 + 2;
  ScdEvent_StartSlot(*puVar1 & 0xff,*puVar1 >> 8);
  DAT_800cf640 = DAT_800cf640 + 2;
  return 1;
}

// ObjScript_ThreadKill @ 80048134
/* [game] Object-script VM opcode (83-entry dispatch table at 0x80095FE4). Deactivates a script
   thread slot (0x800CF68E). */

undefined4 ObjScript_ThreadKill(void)

{
  (&DAT_800cf68e)[(uint)(*DAT_800cf640 >> 8) * 0x34] = 0;
  DAT_800cf640 = DAT_800cf640 + 1;
  return 1;
}

// ObjScript_PlayerModelSet @ 80048188
/* [game (recovered)] Object-script VM opcode (83-entry dispatch table at 0x80095FE4). Rebuilds the
   player model: sets control flags/position and runs the model preset chain
   (0x8003100C/0x8003116C/0x800311A0). */

undefined4 ObjScript_PlayerModelSet(void)

{
  undefined4 uVar1;
  
  uVar1 = DAT_800cab14;
  DAT_800c3000 = (uint)*(byte *)(DAT_800cf640 + 1) | DAT_800c3000 & 0xfffffffc;
  DAT_800bc2ce = *(undefined2 *)(DAT_800cf640 + 2);
  DAT_800bc2d0 = *(undefined2 *)(DAT_800cf640 + 4);
  DAT_800bc356 = *(undefined2 *)(DAT_800cf640 + 6);
  DAT_800cab14 = &DAT_800c5124;
  Model_CloneJoints();
  Model_AllocDrawBuffers();
  Model_CloneJointMesh(0xe);
  DAT_800cab14 = (undefined1 *)uVar1;
  DAT_800cf640 = DAT_800cf640 + 8;
  return 1;
}

// ObjScript_ActorInitFields @ 80048250
/* [game (recovered)] Object-script VM opcode (83-entry dispatch table at 0x80095FE4). Actor init:
   writes type/id/position/angle and the script pointer into the 0x800BC728 slot table. */

undefined4 ObjScript_ActorInitFields(void)

{
  byte bVar1;
  undefined2 uVar2;
  int iVar3;
  undefined1 *puVar4;
  
  bVar1 = *(byte *)(DAT_800cf640 + 1);
  iVar3 = (uint)bVar1 * 0xc;
  puVar4 = &DAT_800bc728 + iVar3;
  if (DAT_800bc4a0 < puVar4) {
    DAT_800bc4a0 = puVar4;
  }
  *puVar4 = *(undefined1 *)(DAT_800cf640 + 10);
  (&DAT_800bc729)[iVar3] = *(undefined1 *)(DAT_800cf640 + 0xb);
  *(undefined2 *)(&DAT_800bc72a + iVar3) = *(undefined2 *)(DAT_800cf640 + 0xc);
  *(undefined2 *)(&DAT_800bc72c + iVar3) = *(undefined2 *)(DAT_800cf640 + 0xe);
  uVar2 = *(undefined2 *)(DAT_800cf640 + 0x10);
  (&DAT_800bc730)[(uint)bVar1 * 3] = DAT_800cf640 + 2;
  *(undefined2 *)(&DAT_800bc72e + iVar3) = uVar2;
  DAT_800cf640 = DAT_800cf640 + 0x12;
  return 1;
}

// ObjScript_ActorInitShort @ 800482f8
/* [game (recovered)] Object-script VM opcode (83-entry dispatch table at 0x80095FE4). Short actor
   init: writes the slot type/id and script pointer into the 0x800BC728 slot table. */

undefined4 ObjScript_ActorInitShort(void)

{
  byte bVar1;
  undefined1 uVar2;
  int iVar3;
  undefined1 *puVar4;
  
  bVar1 = *(byte *)(DAT_800cf640 + 1);
  iVar3 = (uint)bVar1 * 0xc;
  puVar4 = &DAT_800bc728 + iVar3;
  if (DAT_800bc4a0 < puVar4) {
    DAT_800bc4a0 = puVar4;
  }
  *puVar4 = 1;
  uVar2 = *(undefined1 *)(DAT_800cf640 + 0x19);
  *(ushort *)(&DAT_800bc72a + iVar3) = (ushort)bVar1;
  (&DAT_800bc729)[iVar3] = uVar2;
  (&DAT_800bc730)[(uint)bVar1 * 3] = DAT_800cf640 + 2;
  DAT_800cf640 = DAT_800cf640 + 0x1a;
  return 1;
}

// ObjScript_ActorSpawn @ 80048378
/* [game (recovered)] Object-script VM opcode (83-entry dispatch table at 0x80095FE4). Full actor
   spawn: initialises a 0x800BC728 slot, model object, coordinate, motion keyframe and flags. */

undefined4 ObjScript_ActorSpawn(void)

{
  undefined1 *puVar1;
  ushort uVar2;
  bool bVar3;
  char cVar4;
  byte bVar5;
  undefined2 uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  uint uVar11;
  byte *pbVar12;
  undefined2 *puVar13;
  int *piVar14;
  
  uVar7 = *(byte *)(DAT_800cf640 + 1) & 0x7f;
  iVar9 = uVar7 * 0xc;
  pbVar12 = &DAT_800bc728 + iVar9;
  if (*(byte *)(DAT_800cf640 + 10) < 0x54) {
    if (*(byte *)(DAT_800cf640 + 10) < 0x4e) {
      iVar8 = CheckFlagBank(&DAT_800c86dc,*(undefined1 *)(DAT_800cf640 + 0x16));
      bVar5 = (iVar8 != 0) << 2;
    }
    else {
      iVar8 = CheckFlagBank(&DAT_800c86dc,*(undefined1 *)(DAT_800cf640 + 0x16));
      bVar5 = -(iVar8 != 0) & 0xf;
    }
  }
  else {
    iVar8 = CheckFlagBank(&DAT_800c86dc,*(undefined1 *)(DAT_800cf640 + 0x16));
    bVar5 = -(iVar8 != 0) & 0xd;
  }
  *pbVar12 = bVar5;
  uVar2 = *(ushort *)(DAT_800cf640 + 0x18);
  uVar11 = (uint)uVar2;
  puVar1 = (undefined1 *)(DAT_800cf640 + 0x17);
  *(ushort *)(DAT_800cf640 + 0x18) = uVar2 & 1;
  (&DAT_800bc729)[iVar9] = *puVar1;
  iVar8 = DAT_800cf640;
  *(undefined2 *)(&DAT_800bc72a + iVar9) = *(undefined2 *)(DAT_800cf640 + 0x18);
  *(ushort *)(&DAT_800bc72c + iVar9) = (ushort)*(byte *)(iVar8 + 0xc);
  bVar5 = *(byte *)(iVar8 + 0x16);
  (&DAT_800bc730)[uVar7 * 3] = iVar8 + 2;
  bVar3 = DAT_800bc4a0 < pbVar12;
  *(ushort *)(&DAT_800bc72e + iVar9) = (ushort)bVar5;
  if (bVar3) {
    DAT_800bc4a0 = pbVar12;
  }
  piVar14 = (int *)((uint)*(byte *)(iVar8 + 0xc) * 8 + *(int *)(DAT_800cab10 + 0x54));
  iVar9 = (&DAT_800bb940)[*(byte *)(iVar8 + 0xc)];
  puVar13 = (undefined2 *)(iVar9 + 0x20);
  if (*piVar14 == 0) {
    *(undefined4 *)(iVar9 + 0x14) = 0;
  }
  else {
    if (((DAT_800bc5a1 == '\0') || (DAT_800bc2d8[1] != piVar14[1])) && (piVar14[1] != 0)) {
      DAT_800b2498 = DAT_800cab04;
      DAT_800b249c = DAT_800cab05;
      Tim_UploadToVram(piVar14[1]);
    }
    if ((DAT_800bc5a1 == '\0') || (*DAT_800bc2d8 != *piVar14)) {
      Model_ApplyTexturePageOffset(2,*piVar14,DAT_800b2498,DAT_800b249c);
    }
    Model_LinkObjectAndPreset(*piVar14,iVar9 + 0xc,iVar9 + 0x1c);
    iVar8 = DAT_800cf640;
    uVar7 = (uint)*(byte *)(DAT_800cf640 + 0xd);
    if (uVar7 == 0xff) {
      *(undefined4 *)(iVar9 + 100) = 0;
      puVar13 = (undefined2 *)(iVar9 + 0x20);
    }
    else if (uVar7 == 0xfe) {
      *(undefined4 **)(iVar9 + 100) = &DAT_800c5140;
      puVar13 = &DAT_800c5144;
    }
    else {
      *(int *)(iVar9 + 100) = (&DAT_800bc280)[uVar7] + 0x1c;
      puVar13 = (undefined2 *)((&DAT_800bc280)[*(byte *)(iVar8 + 0xd)] + 0x20);
    }
    GsInitCoordinate2(*(GsCOORDINATE2 **)(iVar9 + 100),(GsCOORDINATE2 *)(iVar9 + 0x1c));
  }
  iVar8 = DAT_800cf640;
  *(undefined2 *)(iVar9 + 0x86) = 0;
  iVar8 = CheckFlagBank(&DAT_800c86dc,*(undefined1 *)(iVar8 + 0x16));
  if ((iVar8 != 0) && (*(undefined2 *)(iVar9 + 0x86) = 0, (uVar2 & 0x8000) != 0)) {
    uVar7 = uVar11 & 0xf00;
    if (uVar7 == 0x300) {
      uVar10 = 0x1b;
    }
    else if (uVar7 < 0x301) {
      if (uVar7 == 0x100) {
        uVar10 = 0xb;
      }
      else if (uVar7 < 0x101) {
        uVar10 = 3;
        if ((uVar2 & 0xf00) != 0) {
          uVar10 = 0x14;
        }
      }
      else {
        uVar10 = 0x13;
        if (uVar7 != 0x200) {
          uVar10 = 0x14;
        }
      }
    }
    else if (uVar7 == 0x500) {
      uVar10 = 0xc;
    }
    else if (uVar7 < 0x501) {
      uVar10 = 4;
      if (uVar7 != 0x400) {
        uVar10 = 0x14;
      }
    }
    else if (uVar7 == 0x600) {
      uVar10 = 0x14;
    }
    else {
      uVar10 = 0x1c;
      if (uVar7 != 0x700) {
        uVar10 = 0x14;
      }
    }
    if (*(char *)(DAT_800cf640 + 0xd) == -1) {
      DAT_1f8003d4 = (uVar11 & 0xf0) * -2;
      DAT_1f8003d0 = 0;
      DAT_1f8003d8 = 0;
    }
    else {
      DAT_1f8003d0 = (int)*(short *)(DAT_800cf640 + 0xe);
      DAT_1f8003d4 = (int)*(short *)(DAT_800cf640 + 0x10) + (uVar11 & 0xf0) * -2;
      DAT_1f8003d8 = (int)*(short *)(DAT_800cf640 + 0x12);
    }
    uVar6 = SetMotionKeyframe(0xb,uVar10,0,puVar13,&DAT_1f8003d0,0);
    *(undefined2 *)(iVar9 + 0x86) = uVar6;
  }
  iVar8 = CheckFlagBank(&DAT_800c86dc,*(undefined1 *)(DAT_800cf640 + 0x16));
  *(bool *)iVar9 = iVar8 != 0;
  cVar4 = DAT_800bc5a1;
  *(undefined2 *)(iVar9 + 0x72) = 0;
  *(char *)(iVar9 + 1) = cVar4;
  iVar8 = DAT_800cf640;
  uVar6 = *(undefined2 *)(DAT_800cf640 + 0x14);
  *(undefined2 *)(iVar9 + 0x76) = 0;
  *(undefined4 *)(iVar9 + 0xc) = 0x40000000;
  *(undefined2 *)(iVar9 + 0x74) = uVar6;
  if ((*(byte *)(iVar8 + 1) & 0x80) != 0) {
    *(undefined4 *)(iVar9 + 0xc) = 0x40000040;
  }
  DAT_800bc2d8 = piVar14;
  *(int *)(iVar9 + 0x34) = (int)*(short *)(DAT_800cf640 + 0xe);
  *(int *)(iVar9 + 0x38) = (int)*(short *)(DAT_800cf640 + 0x10);
  DAT_800bc5a1 = DAT_800bc5a1 + '\x01';
  *(int *)(iVar9 + 0x3c) = (int)*(short *)(DAT_800cf640 + 0x12);
  DAT_800cf640 = DAT_800cf640 + 0x1a;
  return 1;
}

// ObjScript_EnemySpawn @ 80048870
/* [game (recovered)] Object-script VM opcode (83-entry dispatch table at 0x80095FE4).
   Spawns/initialises an entity in the 0x800C52A4 array (0x18C stride) with model, position and
   flags. */

undefined4 ObjScript_EnemySpawn(void)

{
  undefined2 uVar1;
  byte *pbVar2;
  int iVar3;
  int iVar4;
  
  if ((*(char *)(DAT_800cf640 + 3) == -1) || (iVar3 = CheckFlagBank(&DAT_800c86bc), iVar3 == 0)) {
    iVar3 = DAT_800cf640;
    iVar4 = (*(byte *)(DAT_800cf640 + 0x12) & 0xf) * 0x18c;
    DAT_800cab14 = &DAT_800c52a4 + iVar4;
    *(int *)(&DAT_800c52dc + iVar4) = (int)*(short *)(DAT_800cf640 + 0xe);
    (&DAT_800c5405)[iVar4] = *(byte *)(iVar3 + 0x12) & 0xf;
    DAT_800cab14[0x161] = DAT_800cab14[0x161] | *(char *)(DAT_800cf640 + 0x15) << 4;
    if (((*(char *)(DAT_800cf640 + 4) != '\0') &&
        (DAT_800cab14[0x161] = DAT_800cab14[0x161] | 0x80, *(char *)(DAT_800cf640 + 4) != '\0')) ||
       (iVar3 = Entity_SpawnFromSlot(*(undefined1 *)(DAT_800cf640 + 0x12)), iVar3 == 0)) {
      *DAT_800cab14 = 1;
      DAT_800cab14[2] = *(byte *)(DAT_800cf640 + 2);
      iVar3 = DAT_800cf640;
      pbVar2 = DAT_800cab14;
      *(undefined2 *)(DAT_800cab14 + 0x74) = *(undefined2 *)(DAT_800cf640 + 8);
      *(uint *)(pbVar2 + 0x34) = (uint)*(ushort *)(iVar3 + 0xc);
      *(uint *)(pbVar2 + 0x3c) = (uint)*(ushort *)(iVar3 + 0x10);
      *(undefined2 *)(pbVar2 + 0x6c) = *(undefined2 *)(pbVar2 + 0x34);
      *(undefined2 *)(pbVar2 + 0x6e) = *(undefined2 *)(pbVar2 + 0x38);
      *(undefined2 *)(pbVar2 + 0x70) = *(undefined2 *)(pbVar2 + 0x3c);
      pbVar2[0xbd] = *(byte *)(iVar3 + 0x13);
      DAT_800cab14[0xbe] = *(byte *)(DAT_800cf640 + 0x14);
      DAT_800cab14[0xbf] = 1;
    }
    pbVar2 = DAT_800cab14;
    if ((*DAT_800cab14 & 1) != 0) {
      pbVar2[0x84] = 0;
      pbVar2[0x85] = 0;
      pbVar2[0x86] = 0;
      pbVar2[0x87] = 0;
      pbVar2[1] = *(byte *)(DAT_800cf640 + 1);
      DAT_800cab14[0x163] = *(byte *)(DAT_800cf640 + 3);
      iVar3 = DAT_800cf640;
      pbVar2 = DAT_800cab14;
      *(undefined2 *)(DAT_800cab14 + 0x72) = *(undefined2 *)(DAT_800cf640 + 6);
      uVar1 = *(undefined2 *)(iVar3 + 10);
      pbVar2[0x8a] = 0;
      *(undefined2 *)(pbVar2 + 0x76) = uVar1;
      pbVar2 = DAT_800cab14;
      pbVar2[0xca] = 0;
      pbVar2[0xcb] = 0;
      pbVar2[0xdc] = 0;
      DAT_800cab14[0xd8] = 0;
      pbVar2 = DAT_800cab14;
      *(undefined **)(DAT_800cab14 + 4) = PTR_DAT_80095360;
      *(int *)(pbVar2 + 8) = DAT_800bc358;
      DAT_800c3022 = DAT_800c3022 + '\x01';
      DAT_800bc358 = (uint)*(byte *)(DAT_800cf640 + 5) * 6 + DAT_800bc358;
    }
  }
  DAT_800cf640 = DAT_800cf640 + 0x16;
  return 1;
}

// ObjScript_SeqStart @ 80048b30
/* [game (recovered)] Object-script VM opcode (83-entry dispatch table at 0x80095FE4). Starts a
   scripted model sequence: stores the sequence pointer and sets the 0x40000 scene flag. */

undefined4 ObjScript_SeqStart(void)

{
  undefined2 uVar1;
  
  DAT_800c3000 = DAT_800c3000 | 0x40000;
  uVar1 = *DAT_800cf640;
  DAT_800cf63c = DAT_800cab1c;
  DAT_800cf640 = DAT_800cf640 + 1;
  DAT_800cf63b = (char)((ushort)uVar1 >> 8);
  return 1;
}

// ObjScript_BgmControl @ 80048b84
/* [game (recovered)] Object-script VM opcode (83-entry dispatch table at 0x80095FE4). BGM control:
   switches the background-music mode (0x80014AA8) and sets the BGM scene flag. */

undefined4 ObjScript_BgmControl(void)

{
  ushort *puVar1;
  ushort uVar2;
  
  uVar2 = *DAT_800cf640;
  puVar1 = DAT_800cf640 + 1;
  DAT_800cf640 = DAT_800cf640 + 1;
  CdAudio_Control(uVar2 >> 8,*puVar1);
  DAT_800cf640 = DAT_800cf640 + 1;
  DAT_800c3000 = DAT_800c3000 | 0x20000;
  return 1;
}

// ObjScript_ObjModelSet @ 80048bf4
/* [game (recovered)] Object-script VM opcode (83-entry dispatch table at 0x80095FE4). Object/model
   setup (short form): binds the model record and coordinate to a room object. */

undefined4 ObjScript_ObjModelSet(void)

{
  byte bVar1;
  undefined2 uVar2;
  short sVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined1 *puVar6;
  int *piVar7;
  
  uVar5 = *(byte *)(DAT_800cf640 + 1) & 0x3f;
  piVar7 = (int *)(uVar5 * 8 + *(int *)(DAT_800cab10 + 0x50));
  puVar6 = (undefined1 *)(&DAT_800bc280)[uVar5];
  if (*piVar7 == 0) {
    *(undefined4 *)(puVar6 + 0x14) = 0;
    goto LAB_80048dd8;
  }
  if (((DAT_800bc354 == '\0') || (DAT_800bc2dc[1] != piVar7[1])) && (piVar7[1] != 0)) {
    DAT_800b24a4 = DAT_800cab04;
    DAT_800b24a8 = DAT_800cab05;
    Tim_UploadToVram(piVar7[1]);
  }
  if ((DAT_800bc354 == '\0') || (*DAT_800bc2dc != *piVar7)) {
    Model_ApplyTexturePageOffset(2,*piVar7,DAT_800b24a4,DAT_800b24a8);
    if ((*(byte *)(DAT_800cf640 + 1) & 0x80) != 0) {
      ClutAnim_Add(DAT_800b24a8,*(byte *)(DAT_800cf640 + 1) & 0xbf);
    }
  }
  Model_LinkObjectAndPreset(*piVar7,puVar6 + 0xc,puVar6 + 0x1c);
  uVar5 = (uint)*(byte *)(DAT_800cf640 + 3);
  if (uVar5 == 0xfe) {
    puVar4 = &DAT_800c5140;
LAB_80048dc8:
    *(undefined4 **)(puVar6 + 100) = puVar4;
  }
  else {
    if (uVar5 != 0xff) {
      if (uVar5 < 0x80) {
        puVar4 = (undefined4 *)((&DAT_800bc280)[uVar5] + 0x1c);
      }
      else {
        puVar4 = (undefined4 *)(&UNK_800c52c0 + (*(byte *)(DAT_800cf640 + 3) & 0x7f) * 0x18c);
      }
      goto LAB_80048dc8;
    }
    *(undefined4 *)(puVar6 + 100) = 0;
  }
  GsInitCoordinate2(*(GsCOORDINATE2 **)(puVar6 + 100),(GsCOORDINATE2 *)(puVar6 + 0x1c));
LAB_80048dd8:
  *(undefined4 *)(puVar6 + 0xc) = 0x40000000;
  if ((*(byte *)(DAT_800cf640 + 2) & 0x10) != 0) {
    *(undefined4 *)(puVar6 + 0xc) = 0x40000040;
  }
  *puVar6 = *(undefined1 *)(DAT_800cf640 + 2);
  bVar1 = *(byte *)(DAT_800cf640 + 1);
  *(undefined2 *)(puVar6 + 0x72) = 0;
  puVar6[1] = bVar1 & 0x7f;
  uVar2 = *(undefined2 *)(DAT_800cf640 + 10);
  *(undefined1 **)(puVar6 + 4) = puVar6 + 0x88;
  *(undefined2 *)(puVar6 + 0x76) = 0;
  *(undefined2 *)(puVar6 + 0x88) = 0x8000;
  *(undefined2 *)(puVar6 + 0x7e) = uVar2;
  *(undefined2 *)(puVar6 + 0x74) = uVar2;
  *(undefined2 *)(puVar6 + 0x8a) = *(undefined2 *)(DAT_800cf640 + 0x18);
  *(undefined2 *)(puVar6 + 0x8c) = *(undefined2 *)(DAT_800cf640 + 0x16);
  *(undefined2 *)(puVar6 + 0x8e) = *(undefined2 *)(DAT_800cf640 + 0x1a);
  *(undefined2 *)(puVar6 + 0x90) = *(undefined2 *)(DAT_800cf640 + 0x16);
  *(undefined2 *)(puVar6 + 0x92) = *(undefined2 *)(DAT_800cf640 + 0x14);
  *(undefined2 *)(puVar6 + 0x94) = *(undefined2 *)(DAT_800cf640 + 0xc);
  *(undefined2 *)(puVar6 + 0x98) = *(undefined2 *)(DAT_800cf640 + 0xe);
  *(undefined2 *)(puVar6 + 0x9c) = *(undefined2 *)(DAT_800cf640 + 0x10);
  *(undefined2 *)(puVar6 + 0xa0) = *(undefined2 *)(DAT_800cf640 + 0x12);
  sVar3 = *(short *)(DAT_800cf640 + 4);
  *(short *)(puVar6 + 0x6c) = sVar3;
  *(int *)(puVar6 + 0x34) = (int)sVar3;
  sVar3 = *(short *)(DAT_800cf640 + 6);
  DAT_800bc2dc = piVar7;
  *(short *)(puVar6 + 0x6e) = sVar3;
  *(int *)(puVar6 + 0x38) = (int)sVar3;
  sVar3 = *(short *)(DAT_800cf640 + 8);
  DAT_800bc354 = DAT_800bc354 + '\x01';
  *(short *)(puVar6 + 0x70) = sVar3;
  *(int *)(puVar6 + 0x3c) = (int)sVar3;
  DAT_800cf640 = DAT_800cf640 + 0x1c;
  return 1;
}

// ObjScript_RoomSprite @ 80048f4c
/* [game (recovered)] Object-script VM opcode (83-entry dispatch table at 0x80095FE4). Activates or
   deactivates a room sprite (0x80038140 / 0x800380C8). */

undefined4 ObjScript_RoomSprite(void)

{
  ushort uVar1;
  
  uVar1 = *(ushort *)(DAT_800cf640 + 2);
  if (uVar1 >> 8 == 0) {
    DAT_800cf640 = DAT_800cf640 + 2;
    RoomSprite_ShowById(uVar1 & 0xff);
  }
  else {
    DAT_800cf640 = DAT_800cf640 + 2;
    RoomSprite_HideById(uVar1 & 0xff);
  }
  DAT_800cf640 = DAT_800cf640 + 2;
  return 1;
}

// ObjScript_CutSet @ 80048fc0
/* [game (recovered)] Object-script VM opcode (83-entry dispatch table at 0x80095FE4). Sets the
   cut/scene id and mode bits 0x800C8668 / 0x800C8678. */

undefined4 ObjScript_CutSet(void)

{
  ushort uVar1;
  
  DAT_800c8668 = (char)((ushort)*DAT_800cf640 >> 8);
  DAT_800c8678 = DAT_800cf640[1];
  uVar1 = DAT_800cf640[2];
  DAT_800c845f = 0;
  DAT_800c845e = 0;
  DAT_800c845d = 0;
  if ((uVar1 & 1) != 0) {
    DAT_800c845f = 0xff;
  }
  if ((uVar1 & 2) != 0) {
    DAT_800c845e = 0xff;
  }
  if ((uVar1 & 4) != 0) {
    DAT_800c845d = 0xff;
  }
  DAT_800cf640 = DAT_800cf640 + 3;
  if (DAT_800c8678 != 0) {
    DAT_800c8676 = -(ushort)(DAT_800c8678 < 1) & 0x7fff;
  }
  return 1;
}

// ObjScript_EffectSpawn @ 80049084
/* [game (recovered)] Object-script VM opcode (83-entry dispatch table at 0x80095FE4). Spawns a
   static effect sprite. */

undefined4 ObjScript_EffectSpawn(void)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  
  puVar1 = (undefined2 *)(DAT_800cf640 + 2);
  puVar2 = (undefined2 *)(DAT_800cf640 + 4);
  DAT_800cf640 = DAT_800cf640 + 4;
  SpawnEffectSprite(*puVar1,*puVar2);
  DAT_800cf640 = DAT_800cf640 + 2;
  return 1;
}

// ObjScript_EffectSpawnB @ 800490e4
/* [game (recovered)] Object-script VM opcode (83-entry dispatch table at 0x80095FE4). Spawns a
   type-B effect sprite. */

undefined4 ObjScript_EffectSpawnB(void)

{
  ushort *puVar1;
  ushort *puVar2;
  ushort uVar3;
  
  uVar3 = *DAT_800cf640;
  puVar1 = DAT_800cf640 + 1;
  puVar2 = DAT_800cf640 + 2;
  DAT_800cf640 = DAT_800cf640 + 2;
  SpawnEffectSpriteB(*puVar1,uVar3 >> 8,*puVar2);
  DAT_800cf640 = DAT_800cf640 + 1;
  return 1;
}

// ObjScript_EffectAnimSpawn @ 80049148
/* [game (recovered)] Object-script VM opcode (83-entry dispatch table at 0x80095FE4). Clears then
   spawns an animated effect sprite. */

undefined4 ObjScript_EffectAnimSpawn(void)

{
  ushort *puVar1;
  ushort *puVar2;
  ushort *puVar3;
  
  if (*DAT_800cf640 >> 8 != 0) {
    ClearEffectSprites();
  }
  puVar1 = DAT_800cf640 + 1;
  puVar2 = DAT_800cf640 + 2;
  puVar3 = DAT_800cf640 + 3;
  DAT_800cf640 = DAT_800cf640 + 3;
  SpawnAnimatedEffectSprite(*puVar2,*puVar1 & 0xff,*puVar1 >> 8,*puVar3);
  DAT_800cf640 = DAT_800cf640 + 1;
  return 1;
}

// ObjScript_EffectClear @ 800491dc
/* [game (recovered)] Object-script VM opcode (83-entry dispatch table at 0x80095FE4). Clears all
   effect sprites. */

undefined4 ObjScript_EffectClear(void)

{
  DAT_800cf640 = DAT_800cf640 + 2;
  ClearEffectSprites();
  return 1;
}

// ObjScript_PlayerPosSet @ 80049214
/* [game (recovered)] Object-script VM opcode (83-entry dispatch table at 0x80095FE4). Sets the
   player position/angle and the derived camera offsets 0x800C5196..0x800C5160. */

undefined4 ObjScript_PlayerPosSet(void)

{
  short *psVar1;
  
  DAT_800c5204 = DAT_800c5204 & 0xfff3;
  DAT_800c5196 = *(undefined2 *)(DAT_800cf640 + 2);
  DAT_800c5198 = *(undefined2 *)(DAT_800cf640 + 4);
  DAT_800c519a = *(undefined2 *)(DAT_800cf640 + 6);
  DAT_800c5190 = *(short *)(DAT_800cf640 + 8);
  DAT_800c5158 = (int)*(short *)(DAT_800cf640 + 8);
  DAT_800c5192 = *(short *)(DAT_800cf640 + 10);
  DAT_800c515c = (int)*(short *)(DAT_800cf640 + 10);
  psVar1 = (short *)(DAT_800cf640 + 0xc);
  DAT_800cf640 = DAT_800cf640 + 0xe;
  DAT_800c5194 = *psVar1;
  DAT_800c5160 = (int)*psVar1;
  return 1;
}

// ObjScript_EntityPosSet @ 800492bc
/* [game (recovered)] Object-script VM opcode (83-entry dispatch table at 0x80095FE4). Sets an
   entity position/angle in the 0x800C52A4 array by index. */

undefined4 ObjScript_EntityPosSet(void)

{
  ushort uVar1;
  ushort *puVar2;
  ushort *puVar3;
  int iVar4;
  
  puVar2 = DAT_800cf640;
  iVar4 = ((int)((uint)*DAT_800cf640 << 0x10) >> 0x18) * 0x18c;
  puVar3 = DAT_800cf640 + 1;
  DAT_800cf640 = DAT_800cf640 + 7;
  *(ushort *)(&DAT_800c5384 + iVar4) = *(ushort *)(&DAT_800c5384 + iVar4) & 0xfff3;
  *(ushort *)(&DAT_800c5316 + iVar4) = *puVar3;
  *(ushort *)(&DAT_800c5318 + iVar4) = puVar2[2];
  *(ushort *)(&DAT_800c531a + iVar4) = puVar2[3];
  uVar1 = puVar2[4];
  *(ushort *)(&DAT_800c5310 + iVar4) = uVar1;
  *(int *)(&DAT_800c52d8 + iVar4) = (int)(short)uVar1;
  uVar1 = puVar2[5];
  *(ushort *)(&DAT_800c5312 + iVar4) = uVar1;
  *(int *)(&DAT_800c52dc + iVar4) = (int)(short)uVar1;
  uVar1 = puVar2[6];
  *(ushort *)(&DAT_800c5314 + iVar4) = uVar1;
  *(int *)(&DAT_800c52e0 + iVar4) = (int)(short)uVar1;
  return 1;
}

// ObjScript_SpritePosSet @ 800493cc
/* [game (recovered)] Object-script VM opcode (83-entry dispatch table at 0x80095FE4). Sets sprite
   position and scale fields in the 0x800BC280 array. */

undefined4 ObjScript_SpritePosSet(void)

{
  ushort uVar1;
  ushort *puVar2;
  ushort *puVar3;
  ushort *puVar4;
  int iVar5;
  
  puVar2 = DAT_800cf640;
  puVar3 = DAT_800cf640 + 1;
  iVar5 = (&DAT_800bc280)[(int)((uint)*DAT_800cf640 << 0x10) >> 0x18];
  puVar4 = DAT_800cf640 + 2;
  DAT_800cf640 = DAT_800cf640 + 7;
  *(ushort *)(iVar5 + 0x72) = *puVar3;
  *(ushort *)(iVar5 + 0x74) = *puVar4;
  *(ushort *)(iVar5 + 0x76) = puVar2[3];
  uVar1 = puVar2[4];
  *(ushort *)(iVar5 + 0x6c) = uVar1;
  *(int *)(iVar5 + 0x34) = (int)(short)uVar1;
  uVar1 = puVar2[5];
  *(ushort *)(iVar5 + 0x6e) = uVar1;
  *(int *)(iVar5 + 0x38) = (int)(short)uVar1;
  uVar1 = puVar2[6];
  *(ushort *)(iVar5 + 0x70) = uVar1;
  *(int *)(iVar5 + 0x3c) = (int)(short)uVar1;
  return 1;
}

// ObjScript_ItemCountTest @ 80049478
/* [game (recovered)] Object-script VM opcode (83-entry dispatch table at 0x80095FE4). Inventory
   item-count test against a threshold, with item-subtype handling. */

bool ObjScript_ItemCountTest(undefined4 param_1,undefined4 param_2,uint param_3)

{
  ushort uVar1;
  byte bVar2;
  bool bVar3;
  byte bVar4;
  byte *pbVar5;
  int iVar6;
  uint uVar7;
  ushort *puVar8;
  
  puVar8 = DAT_800cf640;
  iVar6 = 0;
  DAT_800cf640 = DAT_800cf640 + 2;
  uVar1 = *puVar8 >> 8;
  pbVar5 = DAT_800be8f0;
  if (DAT_800c8667 != 0) {
    do {
      if ((uVar1 == *pbVar5) || (uVar1 == (ushort)(*pbVar5 + 0xb))) {
        param_3 = (uint)pbVar5[1];
      }
      switch(uVar1) {
      case 10:
        param_3 = (uint)pbVar5[1];
        iVar6 = iVar6 + 1;
        goto LAB_8004958c;
      case 0xb:
        bVar4 = *pbVar5;
        bVar2 = 2;
        break;
      case 0xc:
        bVar4 = *pbVar5;
        bVar2 = 3;
        break;
      case 0xd:
        if (1 < *pbVar5 - 4) goto LAB_8004958c;
        goto LAB_80049574;
      default:
        goto LAB_8004958c;
      case 0xf:
        bVar4 = *pbVar5;
        bVar2 = 6;
        break;
      case 0x10:
      case 0x11:
      case 0x12:
        bVar2 = 9;
        if (*pbVar5 - 7 < 2) goto LAB_80049574;
        bVar4 = *pbVar5;
      }
      if (bVar4 == bVar2) {
LAB_80049574:
        iVar6 = iVar6 + 1;
        param_3 = param_3 + pbVar5[1];
      }
LAB_8004958c:
      pbVar5 = pbVar5 + 2;
    } while (pbVar5 < DAT_800be8f0 + (uint)DAT_800c8667 * 2);
  }
  puVar8 = puVar8 + 1;
  uVar7 = (uint)(*puVar8 >> 8);
  if (iVar6 == 0) {
switchD_800495d8_default:
    bVar3 = false;
  }
  else {
    switch((char)*puVar8) {
    case '\0':
      bVar3 = param_3 == uVar7;
      break;
    case '\x01':
      bVar3 = uVar7 < param_3;
      break;
    case '\x02':
      bVar3 = uVar7 <= param_3;
      break;
    case '\x03':
      bVar3 = param_3 < uVar7;
      break;
    case '\x04':
      bVar3 = param_3 <= uVar7;
      break;
    case '\x05':
      bVar3 = param_3 != uVar7;
      break;
    default:
      goto switchD_800495d8_default;
    }
  }
  return bVar3;
}

// ObjScript_SetFlag100000 @ 80049630
/* [game (recovered)] Object-script VM opcode (83-entry dispatch table at 0x80095FE4). Sets or
   clears the 0x100000 scene flag from an immediate. */

undefined4 ObjScript_SetFlag100000(void)

{
  if (*(char *)(DAT_800cf640 + 1) == '\0') {
    DAT_800c3000 = DAT_800c3000 & 0xffefffff;
  }
  else {
    DAT_800c3000 = DAT_800c3000 | 0x100000;
  }
  DAT_800cf640 = DAT_800cf640 + 2;
  return 1;
}

// ObjScript_ActorCommand @ 800496a4
/* [game] Object-script VM opcode (83-entry dispatch table at 0x80095FE4). Dispatches the object
   command table 0x80095268 on a 0x800BC728 slot. */

undefined4 ObjScript_ActorCommand(void)

{
  byte *pbVar1;
  byte *pbVar2;
  
  pbVar1 = (byte *)(DAT_800cf640 + 1);
  pbVar2 = (byte *)(DAT_800cf640 + 2);
  DAT_800cf640 = DAT_800cf640 + 4;
  (**(code **)(&DAT_80095268 + (uint)*pbVar2 * 4))(&DAT_800bc728 + (uint)*pbVar1 * 0xc);
  return 1;
}

// ObjScript_EntityPropSet @ 80049714
/* [game (recovered)] Object-script VM opcode (83-entry dispatch table at 0x80095FE4). Writes an
   entity property sub-field in the 0x800C52A4 array (sub-opcode switch). */

undefined4 ObjScript_EntityPropSet(void)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  byte *pbVar5;
  ushort *puVar6;
  
  iVar4 = DAT_800cf640;
  uVar3 = *(ushort *)(DAT_800cf640 + 2) & 0xff;
  iVar2 = uVar3 * 0x18c;
  pbVar5 = &DAT_800c52a4 + iVar2;
  puVar6 = (ushort *)(DAT_800cf640 + 4);
  switch((int)((uint)*(ushort *)(DAT_800cf640 + 2) << 0x10) >> 0x18) {
  case 0:
    (&DAT_800c52a6)[iVar2] = *(byte *)puVar6;
    break;
  case 1:
    (&DAT_800c5328)[iVar2] = 2;
    (&DAT_800c5329)[iVar2] = 0;
    (&DAT_800c532a)[iVar2] = 0;
    (&DAT_800c532b)[iVar2] = 0;
    (&DAT_800c532c)[uVar3 * 0xc6] = *puVar6;
    (&DAT_800c532e)[iVar2] = *(undefined1 *)(iVar4 + 6);
    DAT_800cf640 = DAT_800cf640 + 8;
    return 1;
  case 2:
    bVar1 = *(byte *)puVar6;
    (&DAT_800c532b)[iVar2] = 0;
    (&DAT_800c532a)[iVar2] = bVar1;
    break;
  case 3:
    iVar4 = (int)((uint)*puVar6 << 0x10) >> 0x18;
    if (iVar4 == 1) {
      bVar1 = *pbVar5 | *(byte *)puVar6;
LAB_80049858:
      *pbVar5 = bVar1;
    }
    else if (iVar4 < 2) {
      if (iVar4 == 0) {
        *pbVar5 = *(byte *)puVar6;
      }
    }
    else if (iVar4 == 2) {
      bVar1 = *pbVar5 ^ *(byte *)puVar6;
      goto LAB_80049858;
    }
    break;
  default:
    goto switchD_80049774_caseD_4;
  case 5:
    *(ushort *)(&DAT_800c5318 + iVar2) = *puVar6;
    break;
  case 6:
    (&DAT_800c5330)[iVar2] = 0;
    DAT_800cf640 = DAT_800cf640 + 4;
    return 1;
  case 8:
    (&DAT_800c5328)[iVar2] = 9;
    (&DAT_800c5329)[iVar2] = 0;
    (&DAT_800c532a)[iVar2] = 0;
    (&DAT_800c532b)[iVar2] = 0;
    DAT_800cf640 = DAT_800cf640 + 4;
    return 1;
  case 9:
    pbVar5 = *(byte **)(&DAT_800c533c + iVar2);
    for (uVar3 = (uint)*puVar6; uVar3 != 0; uVar3 = uVar3 >> 1) {
      *pbVar5 = *pbVar5 ^ (byte)uVar3 & 1;
      pbVar5 = pbVar5 + 0x7c;
    }
    break;
  case 10:
    (&DAT_800c532b)[iVar2] = *(byte *)puVar6;
  }
  DAT_800cf640 = DAT_800cf640 + 6;
switchD_80049774_caseD_4:
  return 1;
}

// ObjScript_PlayerControl @ 80049920
/* [game (recovered)] Object-script VM opcode (83-entry dispatch table at 0x80095FE4).
   Player-control opcode family: controller state, flags, position and speed sub-commands. */

undefined4 ObjScript_PlayerControl(void)

{
  ushort *puVar1;
  int iVar2;
  byte *pbVar3;
  uint uVar4;
  
  puVar1 = DAT_800cf640 + 1;
  switch((int)((uint)*DAT_800cf640 << 0x10) >> 0x18) {
  case 0:
    DAT_800c8689 = 0;
    DAT_800c5126 = 0;
    DAT_800cf640 = DAT_800cf640 + 1;
    break;
  case 1:
    DAT_800c51ae = (byte)*puVar1;
    DAT_800c51a8 = 0x1000001;
    DAT_800c51e0._2_1_ = 0;
    DAT_800c51e0._3_1_ = 0;
    DAT_800c51e0._1_1_ = 0;
    DAT_800c51b0 = 3;
    DAT_800c51e8 = 100;
    DAT_800c51e6 = 0;
    DAT_800cf640 = DAT_800cf640 + 2;
    break;
  case 3:
    iVar2 = (int)((uint)*puVar1 << 0x10) >> 0x18;
    if (iVar2 == 1) {
      DAT_800c5124 = DAT_800c5124 | (byte)*puVar1;
    }
    else if (iVar2 < 2) {
      if (iVar2 == 0) {
        DAT_800c5124 = (byte)*puVar1;
      }
    }
    else if (iVar2 == 2) {
      DAT_800c5124 = DAT_800c5124 ^ (byte)*puVar1;
    }
    goto LAB_80049bf4;
  case 4:
    DAT_800c51a8 = CONCAT13(6,CONCAT12(1,(undefined2)DAT_800c51a8));
    goto LAB_80049afc;
  case 5:
    DAT_800c5198 = *puVar1;
    DAT_800cf640 = DAT_800cf640 + 2;
    break;
  case 6:
    DAT_800c51b0 = 0;
    DAT_800cf640 = DAT_800cf640 + 1;
    break;
  case 7:
    DAT_800c51a8 = 0x2000001;
    DAT_800c51ae = 0;
    DAT_800c51e0._2_1_ = 0;
    DAT_800c51e0._3_1_ = 0;
    DAT_800c51e0._1_1_ = 0;
    DAT_800c51b0 = 3;
LAB_80049afc:
    DAT_800cf640 = DAT_800cf640 + 1;
    break;
  case 8:
    iVar2 = (int)((uint)*puVar1 << 0x10) >> 0x18;
    if (iVar2 == 1) {
      DAT_800c5200 = DAT_800c5200 | (byte)*puVar1;
    }
    else if (iVar2 < 2) {
      if (iVar2 == 0) {
        DAT_800c5200 = (byte)*puVar1;
      }
    }
    else if (iVar2 == 2) {
      DAT_800c5200 = DAT_800c5200 ^ (byte)*puVar1;
    }
    goto LAB_80049bf4;
  case 9:
    pbVar3 = DAT_800c51bc;
    for (uVar4 = (uint)*puVar1; uVar4 != 0; uVar4 = uVar4 >> 1) {
      *pbVar3 = *pbVar3 ^ (byte)uVar4 & 1;
      pbVar3 = pbVar3 + 0x7c;
    }
    goto LAB_80049bf4;
  case 10:
    if (*puVar1 >> 8 == 0) {
      DAT_800c5204 = DAT_800c5204 & 0xffbf;
    }
    else {
      DAT_800c5204 = DAT_800c5204 | 0x40;
    }
LAB_80049bf4:
    DAT_800cf640 = DAT_800cf640 + 2;
  }
  return 1;
}

// ObjScript_MotionSet @ 80049c10
/* [game (recovered)] Object-script VM opcode (83-entry dispatch table at 0x80095FE4). Sets a motion
   keyframe on the selected object/entity (SetMotionKeyframe). */

undefined4 ObjScript_MotionSet(void)

{
  ushort uVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iStack_18;
  int iStack_14;
  int iStack_10;
  
  iStack_18 = (int)(short)DAT_800cf640[2];
  iStack_14 = (int)(short)DAT_800cf640[3];
  uVar1 = DAT_800cf640[1] >> 8;
  uVar2 = (uint)uVar1;
  iStack_10 = (int)(short)DAT_800cf640[4];
  if (uVar2 == 0) {
    puVar3 = &DAT_800bc4c8;
  }
  else if (uVar2 == 1) {
    puVar3 = (undefined4 *)&DAT_800c5144;
  }
  else if ((uVar1 & 0x80) == 0) {
    puVar3 = (undefined4 *)(&UNK_800c4fac + uVar2 * 0x18c);
  }
  else {
    puVar3 = (undefined4 *)((&DAT_800bc280)[uVar2 & 0x7f] + 0x20);
  }
  SetMotionKeyframe((int)((uint)*DAT_800cf640 << 0x10) >> 0x18 & 0xff,DAT_800cf640[1] & 0xff,
                    (int)(short)DAT_800cf640[5],puVar3,&iStack_18,0);
  DAT_800cf640 = DAT_800cf640 + 6;
  return 1;
}

// ObjScript_MotionSet2 @ 80049d18
/* [game (recovered)] Object-script VM opcode (83-entry dispatch table at 0x80095FE4). Sets a motion
   keyframe and stores the target object pointer for the next opcode. */

undefined4 ObjScript_MotionSet2(void)

{
  ushort uVar1;
  ushort uVar2;
  uint uVar3;
  undefined4 *puVar4;
  int iStack_20;
  int iStack_1c;
  int iStack_18;
  
  uVar1 = *DAT_800cf640;
  uVar2 = DAT_800cf640[1];
  iStack_20 = (int)(short)DAT_800cf640[2];
  uVar3 = (int)((uint)uVar1 << 0x10) >> 0x18;
  iStack_1c = (int)(short)DAT_800cf640[3];
  iStack_18 = (int)(short)DAT_800cf640[4];
  if (uVar2 >> 8 == 0) {
    puVar4 = &DAT_800bc4c8;
  }
  else if (uVar2 >> 8 == 1) {
    puVar4 = (undefined4 *)&DAT_800c5144;
  }
  else if ((uVar2 >> 8 & 0x80) == 0) {
    puVar4 = (undefined4 *)(&UNK_800c4fac + ((uVar3 & 0xffff) >> 8) * 0x18c);
  }
  else {
    puVar4 = (undefined4 *)(*(int *)((int)&DAT_800bc280 + (uVar3 >> 6 & 0x3fc)) + 0x20);
  }
  SetMotionKeyframe(uVar3 & 0xff,uVar2 & 0xff,(int)(short)DAT_800cf640[5],puVar4,&iStack_20,0);
  DAT_800c866b = (char)(uVar1 >> 8);
  DAT_800cf874 = puVar4;
  DAT_800cf640 = DAT_800cf640 + 6;
  return 1;
}

// ObjScript_MotionStop @ 80049e4c
/* [game (recovered)] Object-script VM opcode (83-entry dispatch table at 0x80095FE4). Stops the
   motion started by ObjScript_MotionSet2 (0x80023EE4). */

undefined4 ObjScript_MotionStop(void)

{
  RoomSprite_ClearMatching(9,DAT_800c866b,0,0,DAT_800cf874);
  DAT_800cf640 = DAT_800cf640 + 2;
  return 1;
}

// ObjScript_VoicePlay @ 80049ea0
/* [game (recovered)] Object-script VM opcode (83-entry dispatch table at 0x80095FE4). Plays a
   voice/sound via 0x80023EE4(3,...). */

undefined4 ObjScript_VoicePlay(void)

{
  ushort *puVar1;
  ushort uVar2;
  
  uVar2 = *DAT_800cf640;
  puVar1 = DAT_800cf640 + 1;
  DAT_800cf640 = DAT_800cf640 + 2;
  RoomSprite_ClearMatching(3,uVar2 >> 8,*puVar1 & 0xff,0,0);
  return 1;
}

// ObjScript_SpriteClear @ 80049ef4
/* [game (recovered)] Object-script VM opcode (83-entry dispatch table at 0x80095FE4). Clears the
   0x40 sprite entries at 0x800C3024. */

undefined4 ObjScript_SpriteClear(void)

{
  uint uVar1;
  
  DAT_800cf62e = 0;
  DAT_800cf640 = DAT_800cf640 + 2;
  do {
    uVar1 = (uint)DAT_800cf62e;
    *(undefined1 *)((int)&DAT_800c3024 + uVar1 * 0x84 + 1) = 0;
    *(undefined1 *)(&DAT_800c3024 + uVar1 * 0x42) = 0;
    DAT_800cf62e = DAT_800cf62e + 1;
  } while (DAT_800cf62e < 0x40);
  return 1;
}

// ObjScript_SpriteFlagOp @ 80049f74
/* [game (recovered)] Object-script VM opcode (83-entry dispatch table at 0x80095FE4). Applies a
   bitwise set/clear/xor to all 0x40 sprite entries. */

undefined4 ObjScript_SpriteFlagOp(void)

{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  ushort *puVar4;
  short *psVar5;
  uint uVar6;
  
  uVar6 = 0;
  puVar4 = (ushort *)&DAT_800c3032;
  psVar5 = &DAT_800c3024;
  uVar1 = *DAT_800cf640;
  uVar2 = DAT_800cf640[1];
  DAT_800cf640 = DAT_800cf640 + 2;
  uVar1 = uVar1 >> 8;
  do {
    if (*psVar5 != 0) {
      if (uVar1 == 1) {
        uVar3 = *puVar4 & ~uVar2;
      }
      else if (uVar1 == 0) {
        uVar3 = *puVar4 | uVar2;
      }
      else {
        if (uVar1 != 2) goto LAB_8004a01c;
        uVar3 = *puVar4 ^ uVar2;
      }
      *puVar4 = uVar3;
    }
LAB_8004a01c:
    puVar4 = puVar4 + 0x42;
    uVar6 = uVar6 + 1;
    psVar5 = psVar5 + 0x42;
    if (0x3f < uVar6) {
      return 1;
    }
  } while( true );
}

// ObjScript_PlayerAnim8 @ 8004a034
/* [game (recovered)] Object-script VM opcode (83-entry dispatch table at 0x80095FE4). Starts player
   animation state 8 with the given action_behavior/action_state. */

undefined4 ObjScript_PlayerAnim8(void)

{
  short *psVar1;
  short sVar2;
  
  sVar2 = *DAT_800cf640;
  psVar1 = DAT_800cf640 + 1;
  DAT_800cf640 = DAT_800cf640 + 2;
  DAT_800c51a8._0_1_ = 8;
  DAT_800c51e0._3_1_ = 0;
  DAT_800c51b0 = 0;
  DAT_800c51e0._1_1_ = (char)*psVar1;
  DAT_800c51a8._2_2_ = sVar2 + 0x200U & 0xff00;
  DAT_800c51e0._2_1_ = (char)((ushort)*psVar1 >> 8);
  return 1;
}

// ObjScript_ItemRemove @ 8004a09c
/* [game (recovered)] Object-script VM opcode (83-entry dispatch table at 0x80095FE4). Removes an
   item from the inventory and compacts the slot list. */

bool ObjScript_ItemRemove(void)

{
  undefined1 *puVar1;
  int iVar2;
  
  puVar1 = (undefined1 *)(DAT_800cf640 + 1);
  DAT_800cf640 = DAT_800cf640 + 2;
  iVar2 = Inventory_FindItemSlot(*puVar1);
  if (-1 < iVar2) {
    *(undefined1 *)(iVar2 * 2 + DAT_800be8f0) = 0;
    Inventory_Compact();
  }
  return -1 < iVar2;
}

// ObjScript_Continue @ 8004a104
/* [game (recovered)] Object-script VM opcode (83-entry dispatch table at 0x80095FE4). Runs an actor
   command, toggles the 0x400/0x800 scene flags and yields (returns 0). */

undefined4 ObjScript_Continue(void)

{
  ObjScript_ActorCommand();
  DAT_800c3000 = (DAT_800c3000 | 0x400) ^ 0x800;
  return 0;
}

// ObjScript_SpriteSet @ 8004a140
/* [game (recovered)] Object-script VM opcode (83-entry dispatch table at 0x80095FE4). Writes a
   sprite/object record in the table at 0x800CAB10+0x4C. */

undefined4 ObjScript_SpriteSet(void)

{
  ushort *puVar1;
  ushort uVar2;
  ushort uVar3;
  ushort *puVar4;
  
  uVar2 = *DAT_800cf640;
  uVar3 = DAT_800cf640[1];
  DAT_800cf640 = DAT_800cf640 + 2;
  puVar4 = (ushort *)
           ((uVar3 & 0xff) * 0xc +
           *(int *)((uint)(uVar2 >> 8) * 4 + *(int *)(DAT_800cab10 + 0x4c) + 4));
  if (uVar3 >> 8 != 0) {
    puVar4[5] = puVar4[5] & 0xf0ff | uVar3 & 0xf00;
  }
  puVar4[2] = *DAT_800cf640;
  puVar4[3] = DAT_800cf640[1];
  *puVar4 = DAT_800cf640[2];
  puVar1 = DAT_800cf640 + 3;
  DAT_800cf640 = DAT_800cf640 + 4;
  puVar4[1] = *puVar1;
  return 1;
}

// ObjScript_AnimRateSet @ 8004a208
/* [game (recovered)] Object-script VM opcode (83-entry dispatch table at 0x80095FE4). Sets the
   animation rate on every joint of the object's model. */

undefined4 ObjScript_AnimRateSet(void)

{
  bool bVar1;
  ushort uVar2;
  ushort uVar3;
  ushort uVar4;
  int iVar5;
  int iVar6;
  
  uVar2 = *DAT_800cf640;
  uVar3 = DAT_800cf640[1];
  DAT_800cf640 = DAT_800cf640 + 2;
  iVar5 = *(int *)((&DAT_800bc280)[uVar2 >> 8] + 0x18);
  iVar6 = iVar5 + 8;
  uVar4 = *(ushort *)(iVar5 + 0x16);
  iVar5 = *(int *)(*(int *)((&DAT_800bc280)[uVar2 >> 8] + 0x14) + 0x14) << 1;
  while (bVar1 = iVar5 != 0, iVar5 = iVar5 + -1, bVar1) {
    *(ushort *)(iVar6 + 0xe) = uVar4 & 0xffc0 | uVar3 & 0xff;
    iVar6 = iVar6 + 0x28;
  }
  return 1;
}

// ObjScript_ClutAnim @ 8004a288
/* [game (recovered)] Object-script VM opcode (83-entry dispatch table at 0x80095FE4). CLUT/palette
   animation add/set (0x80015A94 / 0x80015BA0 / 0x80015C08). */

undefined4 ObjScript_ClutAnim(void)

{
  char *pcVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  char cVar5;
  undefined1 uVar6;
  undefined1 uVar7;
  int iVar8;
  char cVar9;
  
  cVar5 = *(char *)(DAT_800cf640 + 1);
  pcVar1 = (char *)(DAT_800cf640 + 2);
  uVar6 = *(undefined1 *)(DAT_800cf640 + 3);
  uVar7 = *(undefined1 *)(DAT_800cf640 + 4);
  puVar2 = (undefined1 *)(DAT_800cf640 + 5);
  puVar3 = (undefined1 *)(DAT_800cf640 + 6);
  iVar8 = DAT_800cf640 + 8;
  cVar9 = *pcVar1 + -0x80;
  puVar4 = (undefined1 *)(DAT_800cf640 + 7);
  DAT_800cf640 = iVar8;
  if (cVar5 == '\x01') {
    ClutAnim_SetColor(*puVar2,*puVar3,*puVar4,uVar6,uVar7,cVar9);
  }
  else if (cVar5 < '\x02') {
    if (cVar5 == '\0') {
      ClutAnim_SetDelta(*puVar2,*puVar3,*puVar4,uVar6,uVar7,cVar9);
    }
  }
  else if (cVar5 == '\x02') {
    ClutAnim_SetStep(*pcVar1 + -0x80,uVar6,uVar7);
  }
  return 1;
}

// ObjScript_ActorByteSet @ 8004a394
/* [game (recovered)] Object-script VM opcode (83-entry dispatch table at 0x80095FE4). Writes a byte
   field of a room object or entity selected by the sub-opcode. */

undefined4 ObjScript_ActorByteSet(void)

{
  ushort uVar1;
  ushort uVar2;
  undefined1 *puVar3;
  
  uVar1 = *DAT_800cf640;
  uVar2 = DAT_800cf640[1];
  DAT_800cf640 = DAT_800cf640 + 2;
  if (uVar1 >> 8 == 0) {
    puVar3 = (undefined1 *)(&DAT_800bc280)[uVar2 & 0xff];
  }
  else {
    if (uVar1 >> 8 != 1) {
      return 1;
    }
    puVar3 = (undefined1 *)(&DAT_800bb940)[uVar2 & 0xff];
  }
  *puVar3 = (char)(uVar2 >> 8);
  return 1;
}

// ObjScript_ActorFieldTest @ 8004a418
/* [game (recovered)] Object-script VM opcode (83-entry dispatch table at 0x80095FE4). Compares a
   room-object/entity field (offset 0x86) against an immediate. */

bool ObjScript_ActorFieldTest(void)

{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  bool bVar4;
  
  uVar1 = *DAT_800cf640;
  uVar2 = DAT_800cf640[1];
  DAT_800cf640 = DAT_800cf640 + 2;
  switch(uVar2 & 0xff) {
  case 0:
    bVar4 = *(ushort *)((&DAT_800bc280)[uVar1 >> 8] + 0x86) == uVar2 >> 8;
    break;
  case 1:
    bVar4 = uVar2 >> 8 < *(ushort *)((&DAT_800bc280)[uVar1 >> 8] + 0x86);
    break;
  case 2:
    uVar1 = *(ushort *)((&DAT_800bc280)[uVar1 >> 8] + 0x86);
    uVar3 = uVar2 >> 8;
    goto LAB_8004a528;
  case 3:
    bVar4 = *(ushort *)((&DAT_800bc280)[uVar1 >> 8] + 0x86) < uVar2 >> 8;
    break;
  case 4:
    uVar3 = *(ushort *)((&DAT_800bc280)[uVar1 >> 8] + 0x86);
    uVar1 = uVar2 >> 8;
LAB_8004a528:
    bVar4 = uVar3 <= uVar1;
    break;
  case 5:
    bVar4 = *(ushort *)((&DAT_800bc280)[uVar1 >> 8] + 0x86) != uVar2 >> 8;
    break;
  default:
    bVar4 = false;
  }
  return bVar4;
}

// ObjScript_PadTest @ 8004a56c
/* [game (recovered)] Object-script VM opcode (83-entry dispatch table at 0x80095FE4). Pad-button
   test: compares the input mask 0x800C8680 with an immediate. */

ushort ObjScript_PadTest(void)

{
  ushort *puVar1;
  ushort uVar2;
  
  uVar2 = *DAT_800cf640;
  puVar1 = DAT_800cf640 + 1;
  DAT_800cf640 = DAT_800cf640 + 2;
  if (uVar2 >> 8 == 0) {
    uVar2 = *puVar1 & DAT_800c8680;
  }
  else {
    uVar2 = (ushort)((*puVar1 & DAT_800c8680) == 0);
  }
  return uVar2;
}

// ObjScript_EntityIdGet @ 8004a5c8
/* [game (recovered)] Object-script VM opcode (83-entry dispatch table at 0x80095FE4). Copies the
   entity type/id from 0x800C52A4[index] to 0x800C866A. */

undefined4 ObjScript_EntityIdGet(void)

{
  ushort uVar1;
  
  uVar1 = *DAT_800cf640;
  DAT_800cf640 = DAT_800cf640 + 1;
  DAT_800c866a = (&DAT_800c52a6)[(uint)(uVar1 >> 8) * 0x18c];
  return 1;
}

// ObjScript_RoomObjSet @ 8004a61c
/* [game (recovered)] Object-script VM opcode (83-entry dispatch table at 0x80095FE4). Writes two
   fields of the room object table at 0x800CAB10+0x48. */

undefined4 ObjScript_RoomObjSet(void)

{
  int iVar1;
  
  iVar1 = DAT_800cab10;
  *(ushort *)((uint)*(byte *)(DAT_800cf640 + 1) * 0x14 + *(int *)(DAT_800cab10 + 0x48) + 2) =
       (ushort)*(byte *)(DAT_800cf640 + 2);
  *(ushort *)((uint)*(byte *)(DAT_800cf640 + 1) * 0x14 + *(int *)(iVar1 + 0x48)) =
       (ushort)*(byte *)(DAT_800cf640 + 3);
  DAT_800cf640 = DAT_800cf640 + 4;
  return 1;
}

// ObjScript_ObjMotionSet @ 8004a680
/* [game (recovered)] Object-script VM opcode (83-entry dispatch table at 0x80095FE4). Sets the
   motion speed fields of an object/entity. */

undefined4 ObjScript_ObjMotionSet(void)

{
  ushort uVar1;
  char *pcVar2;
  
  uVar1 = *DAT_800cf640;
  if ((short)uVar1 < 0) {
    pcVar2 = *(char **)((int)&DAT_800bc280 + (uVar1 >> 6 & 0x1fc));
  }
  else {
    pcVar2 = (char *)(&DAT_800bb940)[uVar1 >> 8];
  }
  if (*pcVar2 != '\0') {
    *(ushort *)(pcVar2 + 0x72) = DAT_800cf640[1];
    *(ushort *)(pcVar2 + 0x76) = DAT_800cf640[2];
  }
  DAT_800cf640 = DAT_800cf640 + 3;
  return 1;
}

// ObjScript_DistanceTest @ 8004a74c
/* [game (recovered)] Object-script VM opcode (83-entry dispatch table at 0x80095FE4). Tests the
   distance from the player point to an object/entity against a radius. */

bool ObjScript_DistanceTest(int *param_1)

{
  byte bVar1;
  int iVar2;
  long lVar3;
  
  iVar2 = DAT_800cf640;
  bVar1 = *(byte *)(DAT_800cf640 + 2);
  if (bVar1 == 1) {
    param_1 = (int *)((&DAT_800bc280)[*(ushort *)(DAT_800cf640 + 2) >> 8] + 0x34);
  }
  else if (bVar1 < 2) {
    if (bVar1 == 0) {
      param_1 = (int *)(&DAT_800c52d8 + (uint)(*(ushort *)(DAT_800cf640 + 2) >> 8) * 0x18c);
    }
  }
  else if (bVar1 == 2) {
    param_1 = (int *)((&DAT_800bb940)[*(ushort *)(DAT_800cf640 + 2) >> 8] + 0x34);
  }
  DAT_800cf640 = DAT_800cf640 + 6;
  lVar3 = SquareRoot0((DAT_800c5158 - *param_1) * (DAT_800c5158 - *param_1) +
                      (DAT_800c5160 - param_1[2]) * (DAT_800c5160 - param_1[2]));
  return lVar3 <= (int)(uint)*(ushort *)(iVar2 + 4);
}

// ObjScript_AngleTest @ 8004a894
/* [game (recovered)] Object-script VM opcode (83-entry dispatch table at 0x80095FE4). Tests the
   player angle against a window. */

bool ObjScript_AngleTest(void)

{
  int iVar1;
  
  iVar1 = DAT_800cf640;
  DAT_800cf640 = DAT_800cf640 + 6;
  return (int)((uint)DAT_800c5198 - (uint)*(ushort *)(iVar1 + 2) & 0xffff) <=
         (int)((uint)*(ushort *)(iVar1 + 4) - (uint)*(ushort *)(iVar1 + 2));
}

// ObjScript_CameraSet @ 8004a8dc
/* [game (recovered)] Object-script VM opcode (83-entry dispatch table at 0x80095FE4). Writes a
   camera/light record in the room data (0x2C stride at +0x94). */

undefined4 ObjScript_CameraSet(void)

{
  ushort *puVar1;
  int iVar2;
  ushort *puVar3;
  ushort *puVar4;
  
  puVar1 = DAT_800cf640;
  puVar3 = DAT_800cf640 + 1;
  puVar4 = DAT_800cf640 + 2;
  iVar2 = ((int)((uint)*DAT_800cf640 << 0x10) >> 0x18) * 0x2c + 0x94 + DAT_800cab10;
  DAT_800cf640 = DAT_800cf640 + 8;
  *(int *)(iVar2 + 8) = (int)(short)*puVar3;
  *(int *)(iVar2 + 0xc) = (int)(short)*puVar4;
  *(int *)(iVar2 + 0x10) = (int)(short)puVar1[3];
  *(int *)(iVar2 + 0x14) = (int)(short)puVar1[4];
  *(int *)(iVar2 + 0x18) = (int)(short)puVar1[5];
  *(int *)(iVar2 + 0x1c) = (int)(short)puVar1[6];
  *(int *)(iVar2 + 0x28) = (int)(short)puVar1[7];
  return 1;
}

// ObjScript_PlayerSpeedSet @ 8004a984
/* [game (recovered)] Object-script VM opcode (83-entry dispatch table at 0x80095FE4). Sets the
   player speed byte/word 0x800C51B2. */

undefined4 ObjScript_PlayerSpeedSet(void)

{
  ushort *puVar1;
  ushort uVar2;
  
  uVar2 = *DAT_800cf640;
  if (uVar2 >> 8 == 0) {
    DAT_800c51b2 = DAT_800cf640[1];
    DAT_800cf640 = DAT_800cf640 + 1;
  }
  else {
    puVar1 = DAT_800cf640 + 1;
    DAT_800cf640 = DAT_800cf640 + 1;
    *(ushort *)(&DAT_800c51a6 + (uint)(uVar2 >> 8) * 0x18c) = *puVar1;
  }
  DAT_800cf640 = DAT_800cf640 + 1;
  return 1;
}

// ObjScript_PlayerByteAdd @ 8004aa00
/* [game (recovered)] Object-script VM opcode (83-entry dispatch table at 0x80095FE4). Adds a signed
   byte to the player state byte 0x800C51B2. */

undefined4 ObjScript_PlayerByteAdd(void)

{
  undefined2 uVar1;
  
  uVar1 = *DAT_800cf640;
  DAT_800cf640 = DAT_800cf640 + 1;
  DAT_800c51b2 = DAT_800c51b2 + (char)((ushort)uVar1 >> 8);
  return 1;
}

// ObjScript_RoomLightSet @ 8004aa3c
/* [game (recovered)] Object-script VM opcode (83-entry dispatch table at 0x80095FE4). Writes the
   room camera/light block (three 0x14 records) and calls GsSetAmbient. */

undefined4 ObjScript_RoomLightSet(void)

{
  short *psVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  
  uVar5 = 0;
  iVar4 = 0;
  DAT_800cf640 = (short *)((int)DAT_800cf640 + 2);
  do {
    psVar1 = DAT_800cf640;
    iVar3 = DAT_800cab10 + iVar4;
    *(int *)(iVar3 + 0xc) = (int)*DAT_800cf640;
    *(int *)(iVar3 + 0x10) = (int)psVar1[1];
    *(int *)(iVar3 + 0x14) = (int)psVar1[2];
    uVar5 = uVar5 + 1;
    *(char *)(iVar3 + 0x18) = (char)psVar1[3];
    *(undefined1 *)(DAT_800cab10 + iVar4 + 0x19) = *(undefined1 *)((int)DAT_800cf640 + 7);
    *(char *)(DAT_800cab10 + iVar4 + 0x1a) = (char)DAT_800cf640[4];
    iVar3 = DAT_800cab10 + iVar4;
    iVar4 = iVar4 + 0x14;
    *(ushort *)(iVar3 + 0x1c) = (ushort)*(byte *)((int)DAT_800cf640 + 9);
    psVar1 = DAT_800cf640 + 5;
    DAT_800cf640 = DAT_800cf640 + 6;
    *(short *)(iVar3 + 0x1e) = *psVar1;
  } while (uVar5 < 3);
  uVar5 = 0;
  iVar4 = 0;
  do {
    uVar5 = uVar5 + 1;
    sVar2 = *DAT_800cf640;
    DAT_800cf640 = DAT_800cf640 + 1;
    *(short *)(iVar4 + DAT_800cab10 + 6) = sVar2;
    iVar4 = uVar5 * 2;
  } while (uVar5 < 3);
  GsSetAmbient((uint)*(ushort *)(DAT_800cab10 + 6),(uint)*(ushort *)(DAT_800cab10 + 8),
               (uint)*(ushort *)(DAT_800cab10 + 10));
  return 1;
}

// ObjScript_EventMaskSet @ 8004ac28
/* [game (recovered)] Object-script VM opcode (83-entry dispatch table at 0x80095FE4). Sets or
   clears the event bitmask 0x800BAE40. */

undefined4 ObjScript_EventMaskSet(void)

{
  ushort uVar1;
  
  uVar1 = *DAT_800cf640;
  DAT_800cf640 = DAT_800cf640 + 1;
  if (uVar1 >> 8 == 0xff) {
    DAT_800bae40 = 0;
  }
  else {
    DAT_800bae40 = DAT_800bae40 | (ushort)(1 << (uVar1 >> 8 & 0x1f));
  }
  return 1;
}

// ObjScript_ObjVarOp @ 8004ac88
/* [game (recovered)] Object-script VM opcode (83-entry dispatch table at 0x80095FE4). Copies a
   room-object variable to/from the global state array (item-id handling). */

undefined4 ObjScript_ObjVarOp(void)

{
  undefined1 uVar1;
  ushort uVar2;
  ushort uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  
  uVar2 = DAT_800cf640[1];
  uVar6 = (uint)uVar2;
  uVar3 = *DAT_800cf640 >> 8;
  if (uVar3 == 1) {
    *(undefined1 *)((&DAT_800bc730)[(uVar6 & 0xff) * 3] + 9) =
         *(undefined1 *)((int)&DAT_800c8660 + (uint)(uVar2 >> 8));
  }
  else if (uVar3 < 2) {
    if (uVar3 == 0) {
      *(undefined1 *)((int)&DAT_800c8660 + (uint)(uVar2 >> 8)) =
           *(undefined1 *)((&DAT_800bc730)[(uVar6 & 0xff) * 3] + 9);
    }
  }
  else if (uVar3 == 2) {
    iVar4 = Inventory_FindItemSlot(*(undefined1 *)((&DAT_800bc730)[(uVar6 & 0xff) * 3] + 8));
    if (-1 < iVar4) {
      iVar5 = (&DAT_800bc730)[(uVar6 & 0xff) * 3];
      uVar1 = *(undefined1 *)(iVar4 * 2 + DAT_800be8f0 + 1);
      *(undefined1 *)((int)&DAT_800c8660 + (uint)(uVar2 >> 8)) = uVar1;
      *(undefined1 *)(iVar5 + 9) = uVar1;
    }
  }
  DAT_800cf640 = DAT_800cf640 + 2;
  return 1;
}

// ObjScript_TintSet @ 8004ade0
/* [game (recovered)] Object-script VM opcode (83-entry dispatch table at 0x80095FE4). Applies a
   tint/palette record to the sprite slots (0x8005F624). */

undefined4 ObjScript_TintSet(void)

{
  int iVar1;
  
  iVar1 = DAT_800c51bc;
  Model_SetMeshColor(DAT_800c51bc,0x30,0x80820,0x606060);
  Model_SetMeshColor(iVar1 + 0x7c,0x30,0x80820,0x606060);
  Model_SetMeshColor(iVar1 + 0xf8,0x30,0x80820,0x606060);
  Model_SetMeshColor(iVar1 + 0x45c,0x30,0x80820,0x606060);
  Model_SetMeshColor(iVar1 + 0x5d0,0x30,0x80820,0x606060);
  Model_SetMeshColor(iVar1 + 0x174,0x30,0x80820,0x606060);
  Model_SetMeshColor(iVar1 + 0x1f0,0x30,0x80820,0x606060);
  Model_SetMeshColor(iVar1 + 0x26c,0x30,0x80820,0x606060);
  Model_SetMeshColor(iVar1 + 0x2e8,0x30,0x80820,0x606060);
  Model_SetMeshColor(iVar1 + 0x364,0x30,0x80820,0x606060);
  Model_SetMeshColor(iVar1 + 0x3e0,0x30,0x80820,0x606060);
  Model_SetMeshColor(iVar1 + 0x4d8,0x30,0x80820,0x606060);
  Model_SetMeshColor(iVar1 + 0x554,0x30,0x80820,0x606060);
  Model_SetMeshColor(iVar1 + 0x64c,0x30,0x80820,0x606060);
  DAT_800cf640 = DAT_800cf640 + 2;
  return 1;
}

// ObjScript_Execute @ 8004b020
/* [game] Runs an object-script bytecode block: dispatches through the 83-entry table at 0x80095FE4
   with call/return support. */

void ObjScript_Execute(ushort *param_1)

{
  ushort uVar1;
  int iVar2;
  
  DAT_800cf644 = &DAT_800cf648;
  DAT_800cf63a = '\0';
  uVar1 = *param_1;
  while (uVar1 != 0) {
    DAT_800cf640 = param_1 + 1;
    while( true ) {
      do {
        iVar2 = (*(code *)(&PTR_ObjScript_Stop_80095fe4)[(byte)*DAT_800cf640])();
      } while (iVar2 != 0);
      if (DAT_800cf63a == '\0') break;
      DAT_800cf640 = *(ushort **)(DAT_800cf644 + -4);
      DAT_800cf63a = DAT_800cf63a + -1;
      DAT_800cf644 = DAT_800cf644 + -4;
    }
    param_1 = (ushort *)((uint)uVar1 + (int)param_1);
    uVar1 = *param_1;
  }
  DAT_800cf640 = param_1;
  return;
}
