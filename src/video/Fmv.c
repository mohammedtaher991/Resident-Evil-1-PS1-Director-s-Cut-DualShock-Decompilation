// src/video/Fmv.c - FMV / MDEC video playback
// SLUS_007.47 (Resident Evil Director's Cut DualShock, PS1 NTSC-U) - Ghidra decompilation
// Author:  Mohammed Taher
// https://github.com/mohammedtaher991/Resident-Evil-1-PS1-Director-s-Cut-DualShock-Decompilation
// 35 functions
// Addresses are virtual addresses in the loaded program (base 0x80010000).

// Fmv_PlayFileByPath @ 8005cc14
/* WARNING: Removing unreachable block (ram,0x8005cdc0) */
/* WARNING: Removing unreachable block (ram,0x8005cde4) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [game (recovered)] Full FMV playback loop for a file looked up with CdSearchFile: resets the
   MDEC/stream state, opens the STR ring buffer, seeks and streams sectors, decodes frames with
   Fmv_DecodeFrame and honours the seek/skip parameters. Called from the FMV player state. */

undefined4
Fmv_PlayFileByPath(char *param_1,u_long param_2,undefined4 param_3,u_long *param_4,u_long param_5,
                  undefined4 param_6,undefined4 param_7,undefined4 param_8,uint param_9)

{
  int iVar1;
  CdlFILE *pCVar2;
  u_long uVar3;
  uint uVar4;
  u_long *puStack_18;
  u_long *puStack_14;
  
  DAT_800b27ec = 0;
  DAT_800b2874 = 0;
  DAT_800b2878 = 0;
  DAT_800b287c = 0;
  DAT_800b27e8 = param_9;
  DAT_80096e50 = param_9 >> 1 & 1;
  DAT_800b27d4 = param_6;
  DAT_800b27d8 = param_7;
  DAT_800b27dc = param_8;
  DAT_800b27e4 = param_3;
  DAT_800b28bc = param_4;
  DecDCTReset(0);
  DecDCToutCallback(Fmv_DecodeFrame);
  do {
    iVar1 = CdControlB('\b',(u_char *)0x0,(u_char *)0x0);
  } while (iVar1 == 0);
  pCVar2 = CdSearchFile((CdlFILE *)&DAT_800b288c,param_1);
  if (pCVar2 != (CdlFILE *)0x0) {
    StSetRing(param_4,param_5);
    StSetStream(1,param_2,0xfffffff,(func1 *)0x0,(func2 *)0x0);
    iVar1 = Fmv_SeekAndRead(param_1);
    if (iVar1 == 0) {
      uVar4 = 0;
      do {
        uVar3 = StGetNext(&puStack_18,&puStack_14);
        if (uVar3 == 0) {
          DAT_800b2838 = *puStack_14;
          DAT_800b283c = puStack_14[1];
          DAT_800b2840 = puStack_14[2];
          DAT_800b2844 = puStack_14[3];
          DAT_800b284c = puStack_14[5];
          DAT_800b2850 = puStack_14[6];
          DAT_800b2854 = puStack_14[7];
          _DAT_800b2848 =
               CONCAT22((short)(puStack_14[4] >> 0x10) + 8,(short)puStack_14[4] + 8) & 0xfff0fff0;
          DecDCTvlc(puStack_18,(u_long *)(&DAT_800b27d4)[DAT_800b27ec]);
          StFreeRing(puStack_18);
          return 0;
        }
        VSync(0);
        uVar4 = uVar4 + 1;
      } while (uVar4 < 0x259);
    }
  }
  return 1;
}

// Fmv_PlayFileByEntry @ 8005ce44
/* WARNING: Removing unreachable block (ram,0x8005d0b4) */
/* WARNING: Removing unreachable block (ram,0x8005d0d8) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [game (recovered)] FMV playback variant driven by a CD file entry (CdFile_GetEntry + CdIntToPos):
   sets up the STR ring, unmutes XA, seeks via CdControl and runs the stream/decode loop. */

undefined4
Fmv_PlayFileByEntry(undefined4 param_1,u_long param_2,undefined4 param_3,u_long *param_4,
                   u_long param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                   uint param_9)

{
  int iVar1;
  uint uVar2;
  u_long uVar3;
  CdlLOC aCStack_40 [2];
  u_char local_38 [16];
  undefined1 auStack_28 [4];
  u_long *local_24;
  u_long *local_20 [2];
  
  DAT_800b27ec = 0;
  DAT_800b2874 = 0;
  DAT_800b2878 = 0;
  DAT_800b287c = 0;
  DAT_800b27e8 = param_9;
  DAT_80096e50 = param_9 >> 1 & 1;
  DAT_800b27d4 = param_6;
  DAT_800b27d8 = param_7;
  DAT_800b27dc = param_8;
  DAT_800b27e4 = param_3;
  DecDCTReset(0);
  DecDCToutCallback(Fmv_DecodeFrame);
  StSetRing(param_4,param_5);
  StSetStream(1,param_2,0xfffffff,(func1 *)0x0,(func2 *)0x0);
  DAT_800b2858 = CdFile_GetEntry(param_1,auStack_28);
  CdIntToPos(DAT_800b2858,aCStack_40);
  Fmv_UnmuteAll();
  local_38[0] = '\x01';
  local_38[1] = 1;
  do {
    while (iVar1 = CdSync(0,(u_char *)0x0), iVar1 != 2) {
      do {
        iVar1 = Fmv_WaitSeekB();
      } while (iVar1 == 0);
    }
    iVar1 = CdControlB('\r',local_38,(u_char *)0x0);
  } while (((iVar1 == 0) ||
           (iVar1 = CdControlB('\x15',&aCStack_40[0].minute,(u_char *)0x0), iVar1 == 0)) ||
          (iVar1 = CdRead2(0x1c8), iVar1 == 0));
  do {
    iVar1 = CdControlB('\x11',(u_char *)0x0,&DAT_800b28a8);
  } while (iVar1 == 0);
  uVar2 = CdPosToInt((CdlLOC *)&DAT_800b28ad);
  if ((DAT_800b2858 - 100U <= uVar2) && (uVar2 <= DAT_800b2858 + 5U)) {
    uVar2 = 0;
    do {
      uVar3 = StGetNext(&local_24,local_20);
      if (uVar3 == 0) {
        Fmv_MuteAll();
        DAT_800b2838 = *local_20[0];
        DAT_800b283c = local_20[0][1];
        DAT_800b2840 = local_20[0][2];
        DAT_800b2844 = local_20[0][3];
        DAT_800b284c = local_20[0][5];
        DAT_800b2850 = local_20[0][6];
        DAT_800b2854 = local_20[0][7];
        uVar2 = (local_20[0][4] & 0xffff) + 8;
        _DAT_800b2848 = CONCAT22((short)(local_20[0][4] >> 0x10) + 8,(short)uVar2) & 0xfff0fff0;
        DAT_800b2884 = _DAT_800b2848 >> 0x10;
        DAT_800b2880 = uVar2 & 0xfff0;
        DecDCTvlc(local_24,(u_long *)(&DAT_800b27d4)[DAT_800b27ec]);
        StFreeRing(local_24);
        return 0;
      }
      VSync(0);
      uVar2 = uVar2 + 1;
    } while (uVar2 < 0x12d);
  }
  return 1;
}

// Fmv_StreamDecode @ 8005d160
/* WARNING: Removing unreachable block (ram,0x8005d3b8) */
/* WARNING: Removing unreachable block (ram,0x8005d2cc) */
/* WARNING: Removing unreachable block (ram,0x8005d3dc) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [game] FMV/STR movie player (Ps1FmvSubtitles / movie path). Main STR stream driver: pulls the
   next frame with StGetNext, validates it against the frame window 0x800B27E4/0x800B287C, updates
   the decode state 0x800B2840.. and the frame counters, and returns 0 while more frames remain. */

undefined4 Fmv_StreamDecode(ushort param_1,undefined2 param_2)

{
  u_long uVar1;
  uint uVar2;
  undefined4 uVar3;
  u_long *local_18;
  u_long *local_14;
  
  uVar2 = 0;
  do {
    uVar1 = StGetNext(&local_18,&local_14);
    if (uVar1 == 0) {
      DAT_800b2880 = _DAT_800b2848 & 0xffff;
      DAT_800b2884 = (uint)DAT_800b284a;
      DAT_800b2878 = DAT_800b2840;
      uVar3 = 1;
      if ((DAT_800b2840 < DAT_800b27e4) && (DAT_800b287c <= DAT_800b2840)) {
        uVar3 = 0;
      }
      DAT_800b287c = DAT_800b2840;
      if ((param_1 & 0x400) != 0) {
        DAT_80096e50 = 1;
      }
      DAT_800b2860 = 0x10;
      if ((param_1 & 0x800) != 0) {
        DAT_80096e50 = 0;
      }
      DAT_800b285c = param_1 & 0x3ff;
      if (DAT_800b27e8 != 0) {
        DAT_800b2860 = 0x18;
      }
      DAT_800b286c = 0;
      DAT_800b2862 = DAT_800b284a;
      DAT_800b2870 = DAT_800b2880 >> 4;
      if (DAT_800b27e8 == 0) {
        DAT_800b2868 = (uint)DAT_800b284a << 3;
      }
      else {
        DAT_800b2868 = (int)((uint)DAT_800b284a * 0x30) >> 2;
      }
      DAT_800b285e = param_2;
      DecDCTReset(1);
      if (DAT_80096e50 == 0) {
        DecDCTin((u_long *)(&DAT_800b27d4)[DAT_800b27ec],DAT_800b27e8);
        DecDCTout(DAT_800b27dc,DAT_800b2868);
      }
      DAT_800b27ec = (uint)(DAT_800b27ec == 0);
      DAT_800b2838 = *local_14;
      DAT_800b283c = local_14[1];
      DAT_800b2840 = local_14[2];
      DAT_800b2844 = local_14[3];
      DAT_800b284c = local_14[5];
      DAT_800b2850 = local_14[6];
      DAT_800b2854 = local_14[7];
      _DAT_800b2848 = CONCAT22((short)(local_14[4] >> 0x10) + 8,(short)local_14[4] + 8) & 0xfff0fff0
      ;
      DecDCTvlc(local_18,(u_long *)(&DAT_800b27d4)[DAT_800b27ec]);
      StFreeRing(local_18);
      return uVar3;
    }
    VSync(0);
    uVar2 = uVar2 + 1;
  } while (uVar2 < 0xb4);
  return 1;
}

// Fmv_StopPlayback @ 8005d43c
/* [game] FMV/STR movie player (Ps1FmvSubtitles / movie path). Stops movie playback: unmutes the CD
   channels (Fmv_UnmuteAll), clears DecDCToutCallback/CdDataCallback/CdReadyCallback and the MDEC
   callback (FUN_8007C91C), waits for CdSync, then drains a pending seek via Fmv_WaitSeekA. */

void Fmv_StopPlayback(void)

{
  int iVar1;
  
  Fmv_UnmuteAll();
  DecDCToutCallback((func *)0x0);
  CdDataCallback((func *)0x0);
  CdReadyCallback((CdlCB)0x0);
  FUN_8007c91c();
  do {
    iVar1 = CdSync(1,"");
  } while (iVar1 == 0);
  if (iVar1 == 5) {
    do {
      iVar1 = Fmv_WaitSeekA();
    } while (iVar1 == 0);
  }
  return;
}

// Fmv_WaitFrame @ 8005d4b0
/* [game] FMV/STR movie player (Ps1FmvSubtitles / movie path). Spins until the frame-ready word
   0x800B2874 becomes 0; called between decode steps. */

void Fmv_WaitFrame(void)

{
  do {
  } while (DAT_800b2874 != 0);
  return;
}

// Fmv_GetFrameIndex @ 8005d4ec
/* [game] FMV/STR movie player (Ps1FmvSubtitles / movie path). Returns the current movie frame index
   0x800B2878. */

undefined4 Fmv_GetFrameIndex(void)

{
  return DAT_800b2878;
}

// Fmv_SeekAndRead @ 8005d4fc
/* [game] FMV/STR movie player (Ps1FmvSubtitles / movie path). Seeks the CD to the movie's start
   sector (CdPosToInt, CdControlB 0x15) and restarts streaming (CdRead2), waiting on CdSync; used to
   (re)start playback. */

undefined4 Fmv_SeekAndRead(void)

{
  int iVar1;
  u_char local_10 [8];
  
  Fmv_UnmuteAll();
  local_10[0] = '\x01';
  local_10[1] = 1;
  DAT_800b2858 = CdPosToInt((CdlLOC *)&DAT_800b288c);
  do {
    while (iVar1 = CdSync(0,(u_char *)0x0), iVar1 == 5) {
      do {
        iVar1 = Fmv_WaitSeekB();
      } while (iVar1 == 0);
    }
    iVar1 = CdControlB('\r',local_10,(u_char *)0x0);
  } while (((iVar1 == 0) || (iVar1 = CdControlB('\x15',&DAT_800b288c,(u_char *)0x0), iVar1 == 0)) ||
          (iVar1 = CdRead2(0x1c8), iVar1 == 0));
  Fmv_MuteAll();
  return 0;
}

// Fmv_DecodeFrame @ 8005d5bc
/* [game] FMV/STR movie player (Ps1FmvSubtitles / movie path). MDEC output-frame callback: services
   the CD interrupt, LoadImage's the decoded frame to VRAM, advances the destination RECT and queues
   the next DecDCTout block until the frame count is exhausted. */

void Fmv_DecodeFrame(void)

{
  short sVar1;
  
  DAT_800b286c = DAT_800b286c + 1;
  if (DAT_800baebc != 0) {
    StCdInterrupt();
    DAT_800baebc = 0;
  }
  LoadImage((RECT *)&DAT_800b285c,DAT_800b27dc);
  if (DAT_800b286c < DAT_800b2870) {
    sVar1 = DAT_800b285c + 0x18;
    if (DAT_800b27e8 == 0) {
      sVar1 = DAT_800b285c + 0x10;
    }
    DAT_800b285c = sVar1;
    DecDCTout(DAT_800b27dc,DAT_800b2868);
    DAT_800b2874 = 1;
  }
  else {
    DAT_800b2874 = 0;
  }
  return;
}

// Fmv_ReadSector @ 8005d694
/* [game] FMV/STR movie player (Ps1FmvSubtitles / movie path). Reads one raw CD sector for the
   movie: CdIntToPos on the current position, CdControl(0x15) seek, CdRead2 of the sector and CdSync
   wait; the per-sector companion of Fmv_SeekAndRead. */

void Fmv_ReadSector(int param_1)

{
  int iVar1;
  CdlLOC aCStack_18 [2];
  
  StClearRing();
  CdIntToPos(param_1 * 10 + DAT_800b2858,aCStack_18);
  do {
    do {
      iVar1 = CdSync(1,(u_char *)0x0);
    } while (iVar1 != 2);
    iVar1 = CdControlB('\t',(u_char *)0x0,(u_char *)0x0);
  } while (((iVar1 == 0) ||
           (iVar1 = CdControl('\x15',&aCStack_18[0].minute,(u_char *)0x0), iVar1 == 0)) ||
          (iVar1 = CdRead2(0x1c8), iVar1 == 0));
  return;
}

// Fmv_MuteAll @ 8005d73c
/* [game] FMV/STR movie player (Ps1FmvSubtitles / movie path). Mutes every CD-XA channel: walks
   0x80096E48 channels and CdMix's an all-zero (or single-channel) matrix, used at movie start/stop.
    */

void Fmv_MuteAll(void)

{
  uint uVar1;
  
  if (DAT_80096e4c == 0) {
    uVar1 = 0;
    do {
      DAT_800b28a4 = (undefined1)((int)uVar1 / 2);
      DAT_800b28a5 = DAT_800b28a4;
      DAT_800b28a6 = DAT_800b28a4;
      DAT_800b28a7 = DAT_800b28a4;
      CdMix((CdlATV *)&DAT_800b28a4);
      uVar1 = uVar1 + 1;
    } while (uVar1 <= DAT_80096e48);
  }
  else {
    uVar1 = 0;
    do {
      DAT_800b28a4 = (undefined1)uVar1;
      DAT_800b28a5 = 0;
      DAT_800b28a7 = 0;
      DAT_800b28a6 = DAT_800b28a4;
      CdMix((CdlATV *)&DAT_800b28a4);
      uVar1 = uVar1 + 1;
    } while (uVar1 <= DAT_80096e48);
  }
  return;
}

// Fmv_UnmuteAll @ 8005d7fc
/* [game] FMV/STR movie player (Ps1FmvSubtitles / movie path). Restores full volume on every CD-XA
   channel: sweeps 0x80096E48 down by 2 and CdMix's the volume matrix back up; the inverse of
   Fmv_MuteAll. */

void Fmv_UnmuteAll(void)

{
  int iVar1;
  
  iVar1 = DAT_80096e48;
  if (DAT_80096e4c == 0) {
    for (; -1 < iVar1; iVar1 = iVar1 + -2) {
      DAT_800b28a4 = (undefined1)(iVar1 / 2);
      DAT_800b28a5 = DAT_800b28a4;
      DAT_800b28a6 = DAT_800b28a4;
      DAT_800b28a7 = DAT_800b28a4;
      CdMix((CdlATV *)&DAT_800b28a4);
    }
  }
  else {
    for (; -1 < iVar1; iVar1 = iVar1 + -2) {
      DAT_800b28a4 = (undefined1)iVar1;
      DAT_800b28a5 = 0;
      DAT_800b28a7 = 0;
      DAT_800b28a6 = DAT_800b28a4;
      CdMix((CdlATV *)&DAT_800b28a4);
    }
  }
  return;
}

// Fmv_SetVolume @ 8005d8c4
/* [game] FMV/STR movie player (Ps1FmvSubtitles / movie path). Sets the CD-XA volume for the current
   channel count 0x80096E48 (mono halves it) and applies the CdMix matrix. */

void Fmv_SetVolume(uint param_1)

{
  if (DAT_80096e4c == 0) {
    DAT_800b28a6 = (undefined1)(param_1 >> 1);
    DAT_800b28a7 = DAT_800b28a6;
  }
  else {
    DAT_800b28a6 = (undefined1)param_1;
    DAT_800b28a7 = 0;
  }
  DAT_80096e48 = param_1;
  DAT_800b28a4 = DAT_800b28a6;
  DAT_800b28a5 = DAT_800b28a7;
  CdMix((CdlATV *)&DAT_800b28a4);
  return;
}

// Fmv_SetMonoMode @ 8005d94c
/* [game] FMV/STR movie player (Ps1FmvSubtitles / movie path). Selects mono or stereo CD-XA output:
   writes 0x80096E4C, recomputes the L/R matrix halves from 0x80096E48 and applies CdMix. */

void Fmv_SetMonoMode(int param_1)

{
  if (param_1 == 0) {
    DAT_800b28a6 = (undefined1)(DAT_80096e48 >> 1);
    DAT_800b28a7 = DAT_800b28a6;
  }
  else {
    DAT_800b28a7 = 0;
    DAT_800b28a6 = (undefined1)DAT_80096e48;
  }
  DAT_80096e4c = param_1;
  DAT_800b28a4 = DAT_800b28a6;
  DAT_800b28a5 = DAT_800b28a7;
  CdMix((CdlATV *)&DAT_800b28a4);
  return;
}

// Fmv_WaitSeekA @ 8005d9e4
/* [game] FMV/STR movie player (Ps1FmvSubtitles / movie path). Polls the CD status (CdControlB
   0x0E/0x90) until the seek/play bits 0x15 clear, then VSync(3) and issues the next seek via
   Fmv_SeekFileStart; returns true when ready. */

bool Fmv_WaitSeekA(void)

{
  bool bVar1;
  byte local_18 [8];
  u_char local_10 [8];
  
  local_10[0] = 0x90;
  CdControlB('\x0e',local_10,local_18);
  bVar1 = (local_18[0] & 0x15) == 0;
  if (bVar1) {
    VSync(3);
    Fmv_SeekFileStart();
  }
  return bVar1;
}

// Fmv_WaitSeekB @ 8005da3c
/* [game] FMV/STR movie player (Ps1FmvSubtitles / movie path). Second CD status wait (command 0xA8,
   bits 0x15) used for the alternate disc type; on ready VSync(3) and Fmv_SeekFileStart. */

bool Fmv_WaitSeekB(void)

{
  bool bVar1;
  byte local_18 [8];
  u_char local_10 [8];
  
  local_10[0] = 0xa8;
  CdControlB('\x0e',local_10,local_18);
  bVar1 = (local_18[0] & 0x15) == 0;
  if (bVar1) {
    VSync(3);
    Fmv_SeekFileStart();
  }
  return bVar1;
}

// Fmv_SeekFileStart @ 8005da94
/* [game] FMV/STR movie player (Ps1FmvSubtitles / movie path). Resolves CD file 0 from the file
   table, converts it to a CD position (CdIntToPos) and drives the seek/play state machine (CdSync +
   CdControlB 0x15/0x09) until the drive starts. */

void Fmv_SeekFileStart(void)

{
  int iVar1;
  undefined1 auStack_10 [8];
  
  iVar1 = CdFile_GetEntry(0,auStack_10);
  CdIntToPos(iVar1,(CdlLOC *)&DAT_800b2888);
  do {
    do {
      iVar1 = CdSync(1,(u_char *)0x0);
    } while (iVar1 != 2);
    iVar1 = CdControlB('\x15',&DAT_800b2888,(u_char *)0x0);
  } while ((iVar1 == 0) || (iVar1 = CdControlB('\t',(u_char *)0x0,(u_char *)0x0), iVar1 == 0));
  return;
}

// Fmv_DecodeSetup @ 8005dbcc
/* [game] FMV/STR movie player (Ps1FmvSubtitles / movie path). Sets up MDEC decoding for one frame:
   DecDCTReset, VLC unpack (DecDCTvlc), DecDCTin with the given mode, builds the destination RECT
   from the frame header and starts DecDCTout. */

void Fmv_DecodeSetup(short *param_1,u_long *param_2,u_long *param_3,u_long *param_4,int param_5)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  RECT local_28 [2];
  
  DecDCTReset(0);
  DecDCToutCallback((func *)0x0);
  DecDCTvlc(param_2,param_3);
  iVar2 = 0x10;
  DecDCTin(param_3,param_5);
  uVar1 = 0;
  if (param_5 != 0) {
    iVar2 = 0x18;
  }
  local_28[0].x = *param_1;
  local_28[0].y = param_1[1];
  local_28[0].h = param_1[3];
  uVar3 = (uint)(param_1[2] * iVar2) >> 4;
  local_28[0].w = (short)iVar2;
  if (uVar3 != 0) {
    do {
      DecDCTout(param_4,(uint)(iVar2 * param_1[3] * 2) >> 2);
      DecDCToutSync(0);
      LoadImage(local_28,param_4);
      DrawSync(0);
      uVar1 = uVar1 + iVar2;
      local_28[0].x = local_28[0].x + (short)iVar2;
    } while (uVar1 < uVar3);
  }
  return;
}

// DecDCTReset @ 80062b70
void DecDCTReset(int mode)

{
  if (mode == 0) {
    ResetCallback();
  }
  MDEC_reset(mode);
  return;
}

// DecDCTGetEnv @ 80062ba8
DECDCTENV * DecDCTGetEnv(DECDCTENV *env)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  DECDCTENV *pDVar4;
  u_char *puVar5;
  short *psVar6;
  
  puVar3 = &DAT_80098d58;
  iVar2 = 0xf;
  pDVar4 = env;
  do {
    uVar1 = *puVar3;
    puVar3 = puVar3 + 1;
    iVar2 = iVar2 + -1;
    *(undefined4 *)pDVar4->iq_y = uVar1;
    pDVar4 = (DECDCTENV *)(pDVar4->iq_y + 4);
  } while (iVar2 != -1);
  puVar5 = env->iq_c;
  puVar3 = &DAT_80098d98;
  iVar2 = 0xf;
  do {
    uVar1 = *puVar3;
    puVar3 = puVar3 + 1;
    iVar2 = iVar2 + -1;
    *(undefined4 *)puVar5 = uVar1;
    puVar5 = puVar5 + 4;
  } while (iVar2 != -1);
  psVar6 = env->dct;
  puVar3 = &DAT_80098ddc;
  iVar2 = 0x1f;
  do {
    uVar1 = *puVar3;
    puVar3 = puVar3 + 1;
    iVar2 = iVar2 + -1;
    *(undefined4 *)psVar6 = uVar1;
    psVar6 = psVar6 + 2;
  } while (iVar2 != -1);
  return env;
}

// DecDCTPutEnv @ 80062c34
DECDCTENV * DecDCTPutEnv(DECDCTENV *env)

{
  undefined4 uVar1;
  int iVar2;
  DECDCTENV *pDVar3;
  u_char *puVar4;
  undefined4 *puVar5;
  
  puVar5 = &DAT_80098d58;
  iVar2 = 0xf;
  pDVar3 = env;
  do {
    puVar4 = pDVar3->iq_y;
    pDVar3 = (DECDCTENV *)(pDVar3->iq_y + 4);
    iVar2 = iVar2 + -1;
    *puVar5 = *(undefined4 *)puVar4;
    puVar5 = puVar5 + 1;
  } while (iVar2 != -1);
  puVar5 = &DAT_80098d98;
  puVar4 = env->iq_c;
  iVar2 = 0xf;
  do {
    uVar1 = *(undefined4 *)puVar4;
    puVar4 = puVar4 + 4;
    iVar2 = iVar2 + -1;
    *puVar5 = uVar1;
    puVar5 = puVar5 + 1;
  } while (iVar2 != -1);
  MDEC_in(&DAT_80098d54,0x20);
  MDEC_in(&DAT_80098dd8,0x20);
  return env;
}

// DecDCTBufSize @ 80062cd0
int DecDCTBufSize(u_long *bs)

{
  return (uint)(ushort)*bs;
}

// DecDCTin @ 80062cdc
void DecDCTin(u_long *buf,int mode)

{
  if ((mode & 1U) != 0) {
    LIBPRESS_OBJ_19C();
    return;
  }
  *buf = *buf | 0x8000000;
  if ((mode & 2U) != 0) {
    LIBPRESS_OBJ_1C8();
    return;
  }
  *buf = *buf & 0xfdffffff;
  MDEC_in(buf,(short)*buf);
  return;
}

// DecDCTout @ 80062d58
/* Possible GS_106.OBJ/GsSetProjection
   Possible _OP_VDEL.OBJ/__builtin_vec_delete
   Possible _OP_VNEW.OBJ/__builtin_vec_new
   Possible SSNOFF.OBJ/SsSetNoiseOff
   Possible SSQUIT.OBJ/SsQuit */

void DecDCTout(u_long *buf,int size)

{
  MDEC_out();
  return;
}

// DecDCTinSync @ 80062d78
int DecDCTinSync(int mode)

{
  int iVar1;
  uint uVar2;
  
  if (mode == 0) {
    MDEC_in_sync();
    iVar1 = LIBPRESS_OBJ_234();
    return iVar1;
  }
  uVar2 = MDEC_status();
  return uVar2 >> 0x1d & 1;
}

// DecDCToutSync @ 80062db4
int DecDCToutSync(int mode)

{
  int iVar1;
  uint uVar2;
  
  if (mode == 0) {
    MDEC_out_sync();
    iVar1 = LIBPRESS_OBJ_270();
    return iVar1;
  }
  uVar2 = MDEC_status();
  return uVar2 >> 0x18 & 1;
}

// DecDCTinCallback @ 80062df0
int DecDCTinCallback(func *func)

{
  int iVar1;
  
  iVar1 = DMACallback(0,func);
  return iVar1;
}

// DecDCToutCallback @ 80062e14
int DecDCToutCallback(func *func)

{
  int iVar1;
  
  iVar1 = DMACallback(1,func);
  return iVar1;
}

// MDEC_reset @ 80062e38
void MDEC_reset(int param_1)

{
  undefined4 uVar1;
  
  if (param_1 == 0) {
    *(undefined4 *)PTR_MDEC_REG1_80098e90 = 0x80000000;
    *(undefined4 *)PTR_DMA_MDEC_IN_CHCR_80098e64 = 0;
    *(undefined4 *)PTR_DMA_MDEC_OUT_CHCR_80098e70 = 0;
    *(undefined4 *)PTR_MDEC_REG1_80098e90 = 0x60000000;
    MDEC_in(&DAT_80098d54,0x20);
    MDEC_in(&DAT_80098dd8,0x20);
    LIBPRESS_OBJ_3B4();
    return;
  }
  if (param_1 != 1) {
    LIBPRESS_OBJ_3A4();
    return;
  }
  *(undefined4 *)PTR_MDEC_REG1_80098e90 = 0x80000000;
  *(undefined4 *)PTR_DMA_MDEC_IN_CHCR_80098e64 = 0;
  *(undefined4 *)PTR_DMA_MDEC_OUT_CHCR_80098e70 = 0;
  uVar1 = *(undefined4 *)PTR_DMA_MDEC_OUT_CHCR_80098e70;
  *(undefined4 *)PTR_MDEC_REG1_80098e90 = 0x60000000;
  LIBPRESS_OBJ_3B4();
  return;
}

// MDEC_in @ 80062f34
void MDEC_in(undefined4 *param_1,uint param_2)

{
  MDEC_in_sync();
  *(uint *)PTR_DMA_DPCR_80098e94 = *(uint *)PTR_DMA_DPCR_80098e94 | 0x88;
  *(undefined4 **)PTR_DMA_MDEC_IN_MADR_80098e5c = param_1 + 1;
  *(uint *)PTR_DMA_MDEC_IN_BCR_80098e60 = (param_2 >> 5) << 0x10 | 0x20;
  *(undefined4 *)PTR_MDEC_REG0_80098e8c = *param_1;
  *(undefined4 *)PTR_DMA_MDEC_IN_CHCR_80098e64 = 0x1000201;
  return;
}

// MDEC_out @ 80062fc8
void MDEC_out(undefined4 param_1,uint param_2)

{
  MDEC_out_sync();
  *(uint *)PTR_DMA_DPCR_80098e94 = *(uint *)PTR_DMA_DPCR_80098e94 | 0x88;
  *(undefined4 *)PTR_DMA_MDEC_OUT_CHCR_80098e70 = 0;
  *(undefined4 *)PTR_DMA_MDEC_OUT_MADR_80098e68 = param_1;
  *(uint *)PTR_DMA_MDEC_OUT_BCR_80098e6c = (param_2 >> 5) << 0x10 | 0x20;
  *(undefined4 *)PTR_DMA_MDEC_OUT_CHCR_80098e70 = 0x1000200;
  return;
}

// MDEC_in_sync @ 80063058
undefined4 MDEC_in_sync(void)

{
  uint uVar1;
  undefined4 uVar2;
  int local_10;
  
  local_10 = 0x100000;
  uVar1 = *(uint *)PTR_MDEC_REG1_80098e90;
  while( true ) {
    if ((uVar1 & 0x20000000) == 0) {
      return 0;
    }
    local_10 = local_10 + -1;
    if (local_10 == -1) break;
    uVar1 = *(uint *)PTR_MDEC_REG1_80098e90;
  }
  timeout("MDEC_in_sync");
  uVar2 = LIBPRESS_OBJ_570();
  return uVar2;
}

// MDEC_out_sync @ 800630f0
undefined4 MDEC_out_sync(void)

{
  uint uVar1;
  undefined4 uVar2;
  int local_10;
  
  local_10 = 0x100000;
  uVar1 = *(uint *)PTR_DMA_MDEC_OUT_CHCR_80098e70;
  while( true ) {
    if ((uVar1 & 0x1000000) == 0) {
      return 0;
    }
    local_10 = local_10 + -1;
    if (local_10 == -1) break;
    uVar1 = *(uint *)PTR_DMA_MDEC_OUT_CHCR_80098e70;
  }
  timeout("MDEC_out_sync");
  uVar2 = LIBPRESS_OBJ_608();
  return uVar2;
}

// MDEC_status @ 80063188
undefined4 MDEC_status(void)

{
  return *(undefined4 *)PTR_MDEC_REG1_80098e90;
}

// DecDCTvlcSize @ 800632d4
int DecDCTvlcSize(int size)

{
  int iVar1;
  
  iVar1 = VLC_OBJ_0;
  if (0 < size + -1) {
    VLC_OBJ_0 = size << 1;
    return iVar1;
  }
  VLC_OBJ_0 = 0xffffff;
  return iVar1;
}

// DecDCTvlc @ 80063304
int DecDCTvlc(u_long *bs,u_long *buf)

{
  bool bVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  u_long uVar4;
  undefined2 *puVar5;
  undefined *puVar6;
  uint uVar7;
  uint uVar8;
  u_long *puVar9;
  undefined2 *puVar10;
  undefined2 *puVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  int iVar17;
  uint uVar18;
  undefined2 *puVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  
  if (bs == (u_long *)0x0) {
    puVar19 = DAT_80063648 + VLC_OBJ_0;
    uVar7 = DAT_8006364c;
    uVar8 = DAT_80063650;
    puVar9 = VLC_OBJ_374;
    puVar5 = DAT_80063648;
    iVar17 = DAT_80063654;
    uVar18 = DAT_80063658;
    iVar20 = DAT_8006365c;
    iVar21 = DAT_80063660;
    iVar22 = DAT_80063664;
    goto VLC_OBJ_204;
  }
  iVar20 = 0;
  iVar21 = 0;
  iVar22 = 0;
  puVar19 = (undefined2 *)((int)buf + VLC_OBJ_0 * 2);
  uVar2 = *(undefined2 *)((int)bs + 2);
  uVar4 = bs[2];
  uVar3 = *(undefined2 *)((int)bs + 10);
  iVar17 = (uint)(ushort)bs[1] << 10;
  uVar18 = (uint)(-1 < (int)(*(ushort *)((int)bs + 6) - 3));
  puVar9 = bs + 3;
  uVar8 = 0;
  *(short *)buf = (short)*bs;
  *(undefined2 *)((int)buf + 2) = uVar2;
  uVar15 = CONCAT22((short)uVar4,uVar3);
  puVar11 = (undefined2 *)((int)buf + 2);
VLC_OBJ_E8:
  if (uVar18 == 0) {
    if (uVar15 >> 0x16 == 0x1ff) goto VLC_OBJ_30C;
    uVar7 = uVar15 << 10;
    uVar14 = uVar8 + 10;
    uVar8 = uVar14 & 0xf;
    if ((uVar14 & 0x10) != 0) {
      uVar4 = *puVar9;
      puVar9 = (u_long *)((int)puVar9 + 2);
      uVar7 = uVar7 | (uint)(ushort)uVar4 << uVar8;
    }
    puVar11[1] = (ushort)iVar17 | (ushort)(uVar15 >> 0x16);
  }
  else {
    if (uVar15 >> 0x16 == 0x3ff) {
VLC_OBJ_30C:
      iVar17 = 0x40;
      do {
        puVar11 = puVar11 + 1;
        *puVar11 = 0xfe00;
        bVar1 = iVar17 != 0;
        iVar17 = iVar17 + -1;
      } while (bVar1);
      setCopReg(0,Status,Status | 0x20000,0);
      return 0;
    }
    puVar6 = &DAT_80099298;
    if (-1 < (int)(uVar18 - 3)) {
      puVar6 = &DAT_80098e98;
    }
    uVar14 = (uint)*(ushort *)(puVar6 + (uVar15 >> 0x18) * 4);
    uVar16 = (uint)*(ushort *)((int)(puVar6 + (uVar15 >> 0x18) * 4) + 2);
    uVar12 = 0;
    uVar7 = uVar15 << (uVar14 & 0x1f);
    if (uVar16 != 0) {
      uVar12 = uVar7 >> (0x20 - uVar16 & 0x1f);
      bVar1 = -1 < (int)uVar7;
      uVar7 = uVar7 << (uVar16 & 0x1f);
      if (bVar1) {
        uVar12 = uVar12 - (0xffffffffU >> (0x20 - uVar16 & 0x1f));
      }
      uVar8 = uVar8 + uVar16;
    }
    uVar14 = uVar8 + uVar14;
    uVar8 = uVar14 & 0xf;
    if ((uVar14 & 0x10) != 0) {
      uVar4 = *puVar9;
      puVar9 = (u_long *)((int)puVar9 + 2);
      uVar7 = uVar7 | (uint)(ushort)uVar4 << uVar8;
    }
    uVar15 = iVar22 + uVar12;
    if ((int)(uVar18 - 2) < 1) {
      uVar15 = iVar21 + uVar12;
      if (uVar18 == 2) {
        iVar21 = iVar21 + uVar12;
      }
      else {
        uVar15 = iVar20 + uVar12;
        iVar20 = iVar20 + uVar12;
      }
    }
    else {
      iVar22 = iVar22 + uVar12;
    }
    bVar1 = uVar18 == 6;
    puVar11[1] = (ushort)iVar17 | (ushort)((uVar15 & 0xff) << 2);
    uVar18 = uVar18 + 1;
    if (bVar1) {
      uVar18 = 1;
    }
  }
  puVar5 = puVar11 + 2;
  if (-1 < (int)puVar11 + (2 - (int)puVar19)) {
    VLC_OBJ_374 = puVar9;
    DAT_80063648 = puVar11 + 2;
    DAT_8006364c = uVar7;
    DAT_80063650 = uVar8;
    DAT_80063654 = iVar17;
    DAT_80063658 = uVar18;
    DAT_8006365c = iVar20;
    DAT_80063660 = iVar21;
    DAT_80063664 = iVar22;
    return 1;
  }
VLC_OBJ_204:
  puVar10 = puVar5;
  iVar13 = (uVar7 >> 0x13) * 8;
  uVar14 = *(uint *)(&DAT_80099698 + iVar13);
  if (uVar14 == 0) {
    uVar7 = uVar7 << 8;
    uVar15 = uVar8 + 8;
    uVar8 = uVar15 & 0xf;
    if ((uVar15 & 0x10) != 0) {
      uVar4 = *puVar9;
      puVar9 = (u_long *)((int)puVar9 + 2);
      uVar7 = uVar7 | (uint)(ushort)uVar4 << uVar8;
    }
    uVar14 = *(uint *)(&DAT_800a9698 + (uVar7 >> 0x17) * 4);
    uVar12 = 0;
  }
  else {
    uVar12 = *(uint *)(&DAT_8009969c + iVar13);
  }
  uVar7 = uVar7 << (uVar14 & 0x1f);
  uVar15 = uVar8 + (uVar14 & 0xff);
  uVar8 = uVar15 & 0xf;
  if ((uVar15 & 0x10) != 0) {
    uVar4 = *puVar9;
    puVar9 = (u_long *)((int)puVar9 + 2);
    uVar7 = uVar7 | (uint)(ushort)uVar4 << uVar8;
  }
  puVar11 = puVar10;
  if (uVar14 >> 0x10 == 0x7c1f) goto VLC_OBJ_2E8;
  *puVar10 = (short)(uVar14 >> 0x10);
  uVar15 = uVar7;
  if (uVar14 >> 0x10 != 0xfe00) goto code_r0x80063570;
  goto VLC_OBJ_E8;
code_r0x80063570:
  puVar11 = puVar10 + 1;
  puVar5 = puVar11;
  if (uVar12 != 0) {
    if ((uVar12 & 0xffff) != 0x7c1f) {
      *puVar11 = (short)uVar12;
      if ((uVar12 & 0xffff) == 0xfe00) goto VLC_OBJ_E8;
      uVar14 = uVar12 >> 0x10;
      puVar11 = puVar10 + 2;
      puVar5 = puVar11;
      if (uVar14 == 0) goto VLC_OBJ_204;
      if (uVar14 != 0x7c1f) {
        *puVar11 = (short)(uVar12 >> 0x10);
        if (uVar14 != 0xfe00) {
          puVar5 = puVar10 + 3;
          goto VLC_OBJ_204;
        }
        goto VLC_OBJ_E8;
      }
    }
VLC_OBJ_2E8:
    *puVar11 = (short)(uVar7 >> 0x10);
    uVar4 = *puVar9;
    puVar9 = (u_long *)((int)puVar9 + 2);
    uVar7 = uVar7 << 0x10 | (uint)(ushort)uVar4 << uVar8;
    puVar5 = puVar11 + 1;
  }
  goto VLC_OBJ_204;
}
