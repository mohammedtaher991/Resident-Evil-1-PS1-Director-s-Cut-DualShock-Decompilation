// src/game/FileLoader.c - Game logic
// SLUS_007.47 (Resident Evil Director's Cut DualShock, PS1 NTSC-U) - Ghidra decompilation
// Author:  Mohammed Taher
// https://github.com/mohammedtaher991/Resident-Evil-1-PS1-Director-s-Cut-DualShock-Decompilation
// 13 functions
// Addresses are virtual addresses in the loaded program (base 0x80010000).

// Cd_ReadFileSync @ 80014b6c
/* [game] Synchronous file read: looks up the sector from the 0x80096E54 file table, CdIntToPos +
   CdControl(0x80) seek, CdRead(0x7FF) into the caller buffer and waits for the drive with
   Cd_SyncControl. Called by ReadFileFromCD. */

undefined4 Cd_ReadFileSync(undefined4 param_1,u_long *param_2)

{
  int iVar1;
  byte local_10 [8];
  
  local_10[0] = 0x80;
  DAT_800bc5a4 = 0;
  DAT_800be95c = 1;
  DAT_800bcb3c = param_1;
  DAT_800be9b0 = param_2;
  DAT_800bc510 = CdFile_GetEntry(param_1,&DAT_800bae2c);
  CdIntToPos(DAT_800bc510,(CdlLOC *)&DAT_800bebf8);
  do {
    Cd_SyncControl(1,0,0);
    if ((DAT_800ba340 & 2) == 0) {
      CdReset(0);
      return 1;
    }
    iVar1 = CdControlB('\x0e',local_10,(u_char *)0x0);
  } while (((iVar1 == 0) || (iVar1 = CdControlB('\x02',&DAT_800bebf8,(u_char *)0x0), iVar1 == 0)) ||
          (iVar1 = CdRead(DAT_800bae2c + 0x7ffU >> 0xb,param_2,(uint)local_10[0]), iVar1 == 0));
  return 0;
}

// Cd_VerifyFileChecksum @ 80014cc8
/* [game] XOR-checksum of a loaded file (one byte every 0x200 across the file length) against the
   expected byte stored in the CD file table; prints 'SUM Error!!%x:%x' and returns 0 on mismatch.
   Bypassed when 0x800C8459 is set (dev/no-check). */

undefined4 Cd_VerifyFileChecksum(void)

{
  byte bVar1;
  uint uVar2;
  byte *pbVar3;
  
  if (DAT_800c8459 == '\0') {
    bVar1 = 0;
    uVar2 = 0;
    pbVar3 = DAT_800be9b0;
    if (DAT_800bae2c != 0) {
      do {
        uVar2 = uVar2 + 0x200;
        bVar1 = bVar1 ^ *pbVar3;
        pbVar3 = pbVar3 + 0x200;
      } while (uVar2 < DAT_800bae2c);
    }
    if (bVar1 != (&DAT_80096e5b)[DAT_800bcb3c * 8]) {
      printf("SUM Error!!%x:%x\n");
      return 0;
    }
  }
  return 1;
}

// Cd_VerifyBackdropChecksum @ 80014d68
/* [game] XOR-checksum over the 0x8000-byte backdrop buffer (one byte every 0x800) against the
   per-room/per-camera expectation at 0x801FEC00+0x8*room+camera; prints 'SUM Error!!' and returns
   false on mismatch. */

bool Cd_VerifyBackdropChecksum(void)

{
  bool bVar1;
  byte bVar2;
  uint uVar3;
  byte *pbVar4;
  
  bVar2 = 0;
  uVar3 = 0;
  pbVar4 = DAT_800be9b0;
  do {
    uVar3 = uVar3 + 0x800;
    bVar2 = bVar2 ^ *pbVar4;
    pbVar4 = pbVar4 + 0x800;
  } while (uVar3 < 0x8000);
  bVar1 = bVar2 == *(byte *)((uint)DAT_800c8660._1_1_ * 8 + DAT_801fec00 + (uint)DAT_800c8662);
  if (!bVar1) {
    printf("SUM Error!!%x:%x\n");
  }
  return bVar1;
}

// Cd_SetTrackCount @ 80015004
/* [game] Stores the XA track count in 0x800BEA2C (masked to a byte). Called from CdResetDrive. */

void Cd_SetTrackCount(uint param_1)

{
  DAT_800bea2c = param_1 & 0xff;
  return;
}

// RunCdStateMachine @ 80015104
/* [game] Per-frame CD-ROM state machine (NOT gameplay). Wraps the index at 3 and calls
   PTR_FUN_80091668[state]: 0=idle, 1=read TOC, 2=check disc position. Called from main's frame
   loop. */

void RunCdStateMachine(void)

{
  if (2 < DAT_800bc5a4) {
    DAT_800bc5a4 = 0;
  }
  (*(code *)(&PTR_CdState_Idle_80091668)[DAT_800bc5a4])();
  return;
}

// Cd_SyncControl @ 80015634
/* [game] Waits for the current CD command to finish (CdSync(1)) then issues CdControl(1) with the
   given status buffer and waits until the busy/bits 0x50 clear; the retry helper shared by every CD
   routine. */

undefined4 Cd_SyncControl(u_char param_1,u_char *param_2,u_char *param_3)

{
  int iVar1;
  byte bVar2;
  
  do {
    do {
      iVar1 = CdSync(1,(u_char *)0x0);
    } while (iVar1 == 0);
    do {
      iVar1 = CdControl('\x01',(u_char *)0x0,&DAT_800ba340);
    } while (iVar1 == 0);
    bVar2 = 0;
  } while ((DAT_800ba340 & 0x50) != 0);
  do {
    iVar1 = CdControlB(param_1,param_2,param_3);
    if (iVar1 != 0) {
      return 1;
    }
    bVar2 = bVar2 + 1;
  } while (bVar2 < 0x50);
  return 0;
}

// ReadFileFromCD @ 8002b8a4
/* [game] Blocking CD read with retry: CdRead + CdReadSync loop with VSync yields and a 900-frame
   watchdog, then the read-complete hook. Used to stream room/asset files. */

void ReadFileFromCD(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  
LAB_8002b8c4:
  do {
    do {
      iVar1 = Cd_ReadFileSync(param_1,param_2);
      iVar2 = 0;
    } while (iVar1 != 0);
    while( true ) {
      iVar1 = CdReadSync(1,(u_char *)0x0);
      if (DAT_800c301c == '\0') {
        iVar2 = iVar2 + 1;
      }
      else {
        iVar2 = iVar2 + 2;
      }
      if (iVar1 == 0) break;
      if ((iVar1 == -1) || (900 < iVar2)) goto LAB_8002b8c4;
      if ((DAT_800c3004 & 0x100000) == 0) {
        WaitVSync(1);
      }
      else {
        VSync(0);
      }
    }
    iVar1 = Cd_VerifyFileChecksum();
    if (iVar1 != 0) {
      return;
    }
  } while( true );
}

// ReadFileFromCDNoVSync @ 8002b984
/* [game] Same as ReadFileFromCD but forces the non-VSync wait path via 0x800C3004 bit 0x100000
   (used before the VSync system is up). */

void ReadFileFromCDNoVSync(void)

{
  DAT_800c3004 = DAT_800c3004 | 0x100000;
  ReadFileFromCD();
  DAT_800c3004 = DAT_800c3004 & 0xffefffff;
  return;
}

// Overlay_LoadFileBlock @ 8003726c
/* [game (recovered)] Loads CD file param_2 into 0x801D08EC, copies its 0x3C-byte header into the
   overlay context at 0x801FEC38+param_1*0x80 and then loads the payload to the recorded pointer.
   Called by EntityModel_SetupDrawCallbacks. */

void Overlay_LoadFileBlock(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar2 = param_2 * 8;
  iVar4 = *(int *)(&DAT_80096e54 + iVar2);
  *(undefined4 *)(&DAT_80096e54 + iVar2) = 0x800;
  DAT_800c8459 = 1;
  ReadFileFromCD(param_2,&DAT_801d08ec);
  iVar3 = param_1 * 0x80;
  DAT_800c8459 = 0;
  MemCopy(&DAT_801fec38 + iVar3,&DAT_801d08fc,0x3c);
  *(int *)(&DAT_80096e54 + iVar2) = iVar4 + -0x800;
  *(short *)(&DAT_80096e58 + iVar2) = *(short *)(&DAT_80096e58 + iVar2) + 1;
  ReadFileFromCD(param_2,*(undefined4 *)(&DAT_801fec40 + iVar3));
  *(short *)(&DAT_80096e58 + iVar2) = *(short *)(&DAT_80096e58 + iVar2) + -1;
  *(int *)(&DAT_80096e54 + iVar2) = iVar4;
  uVar1 = *(undefined4 *)(&DAT_801fec38 + iVar3);
  (&DAT_801fec68)[param_1 * 0x20] = DAT_800cf830;
  RegisterVSyncCallback(param_1,uVar1);
  return;
}

// Overlay_LoadFileBlockAsync @ 800373b0
/* [game (recovered)] No-VSync variant of Overlay_LoadFileBlock that loads into the current overlay
   context (DAT_800CF82C) and copies the 0x3C-byte header to +0x14; used by the boot/options VSync
   callbacks. */

void Overlay_LoadFileBlockAsync(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  iVar2 = param_1 * 8;
  iVar3 = *(int *)(&DAT_80096e54 + iVar2);
  uVar4 = *(undefined4 *)(DAT_800cf82c + 0x44);
  *(undefined4 *)(&DAT_80096e54 + iVar2) = 0x800;
  DAT_800c8459 = 1;
  ReadFileFromCDNoVSync(param_1,&DAT_801d08ec);
  DAT_800c8459 = 0;
  MemCopy(DAT_800cf82c + 0x14,&DAT_801d08fc,0x3c);
  *(int *)(&DAT_80096e54 + iVar2) = iVar3 + -0x800;
  *(short *)(&DAT_80096e58 + iVar2) = *(short *)(&DAT_80096e58 + iVar2) + 1;
  ReadFileFromCDNoVSync(param_1,*(undefined4 *)(DAT_800cf82c + 0x1c));
  *(short *)(&DAT_80096e58 + iVar2) = *(short *)(&DAT_80096e58 + iVar2) + -1;
  *(int *)(&DAT_80096e54 + iVar2) = iVar3;
  puVar1 = (undefined4 *)(DAT_800cf82c + 0x14);
  *(undefined4 *)(DAT_800cf82c + 0x44) = uVar4;
  Overlay_OpenThread(*puVar1);
  return;
}

// Overlay_CloseThread @ 80037560
/* [game (recovered)] Closes the overlay load thread and resets DAT_800CF82C (ChangeTh 0xFF000000).
    */

void Overlay_CloseThread(void)

{
  *DAT_800cf82c = 0;
  FUN_800619c4();
  CloseTh(*(undefined4 *)(DAT_800cf82c + 4));
  FUN_800619d4();
  ChangeTh(0xff000000);
  return;
}

// Overlay_OpenThread @ 8003761c
/* [game (recovered)] Opens the overlay load thread with the given priority and resets DAT_800CF82C.
    */

void Overlay_OpenThread(undefined4 param_1)

{
  undefined2 *puVar1;
  
  puVar1 = DAT_800cf82c;
  *DAT_800cf82c = 2;
  *(undefined4 *)(puVar1 + 2) = param_1;
  FUN_800619c4();
  CloseTh(*(undefined4 *)(DAT_800cf82c + 4));
  FUN_800619d4();
  ChangeTh(0xff000000);
  return;
}

// Overlay_GetThreadStatus @ 800376c4
/* [game (recovered)] Returns the 16-bit status word of overlay context param_1 (0x801FEC24, 0x40
   stride). */

undefined2 Overlay_GetThreadStatus(int param_1)

{
  return (&DAT_801fec24)[param_1 * 0x40];
}
