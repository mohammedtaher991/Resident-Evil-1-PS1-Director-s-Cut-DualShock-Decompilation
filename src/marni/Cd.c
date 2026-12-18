// src/marni/Cd.c - Marni / PS1 engine layer
// SLUS_007.47 (Resident Evil Director's Cut DualShock, PS1 NTSC-U) - Ghidra decompilation
// Author:  Mohammed Taher
// https://github.com/mohammedtaher991/Resident-Evil-1-PS1-Director-s-Cut-DualShock-Decompilation
// 125 functions
// Addresses are virtual addresses in the loaded program (base 0x80010000).

// CdResetDrive @ 80014a68
/* [game] CdInit() retry loop plus state reset; the CD reset hook used by the graph reset path. */

void CdResetDrive(void)

{
  int iVar1;
  
  do {
    iVar1 = CdInit();
  } while (iVar1 == 0);
  DAT_800c8459 = 0;
  Cd_SetTrackCount(0x80);
  DAT_800bc5a4 = 0;
  return;
}

// CdAudio_Control @ 80014aa8
/* [game] Two-mode XA/CD-audio command wrapper: mode 1 = CdAudio_SelectTrack(value), mode 2 = fade
   every CD channel down (CdMix 0), issue CdlPause and clear the CD-audio active flags. Called with
   (1,track) to start an XA track and (2,0) to stop. */

void CdAudio_Control(ushort param_1,undefined2 param_2)

{
  uint uVar1;
  
  if (param_1 == 1) {
    CdAudio_SelectTrack(param_2);
  }
  else if ((1 < param_1) && (uVar1 = DAT_800bea2c, param_1 == 2)) {
    for (; uVar1 != 0; uVar1 = uVar1 - 1) {
      CdAudio_SetChannelVolume(uVar1 & 0xff);
    }
    CdAudio_SetChannelVolume(0);
    Cd_SyncControl(9,0,0);
    DAT_800bc5a4 = 0;
    DAT_800c3000 = DAT_800c3000 & 0xfffdffff;
  }
  return;
}

// CdFile_GetEntry @ 80014c70
/* [game] Reads one 8-byte entry of the 0x80096E54 CD file table (0x3D8 entries): optionally returns
   the size dword and returns the 24-bit sector position. Entry 0x3D8+ returns 0. */

uint CdFile_GetEntry(uint param_1,undefined4 *param_2)

{
  uint uVar1;
  
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = *(undefined4 *)(&DAT_80096e54 + param_1 * 8);
  }
  if (param_1 < 0x3d8) {
    uVar1 = (uint)*(uint3 *)(&DAT_80096e58 + param_1 * 8);
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}

// CdAudio_SelectTrack @ 80014df8
/* [game] Scans the XA track directory at 0x801FEC08 for the param_1-th entry (0x8000 marks a
   multi-channel entry), converts the track's relative position plus the per-room base 0x80091658
   into absolute CD positions (0x800BC59C/0x800BC514) and restarts the drive with CdInitDrive. */

void CdAudio_SelectTrack(uint param_1)

{
  int iVar1;
  ushort *puVar2;
  int iVar3;
  uint local_20 [4];
  
  iVar3 = 0;
  local_20[0] = 0;
  puVar2 = DAT_801fec08;
  if (param_1 != 0) {
    do {
      if ((*puVar2 & 0x8000) != 0) {
        iVar3 = iVar3 + 1;
        puVar2 = puVar2 + 1;
      }
      local_20[0] = local_20[0] + 1;
      puVar2 = puVar2 + 1;
    } while (local_20[0] < param_1);
  }
  DAT_800bb918 = 1;
  DAT_800bb919 = (undefined1)iVar3;
  iVar1 = CdFile_GetEntry(*(undefined2 *)(&DAT_80091658 + (uint)(byte)DAT_800c8660 * 2),local_20);
  DAT_800bc59c = (*puVar2 & 0x7fff) * 0x10 + iVar3 + iVar1;
  DAT_800bc514 = (puVar2[1] & 0x7fff) * 0x10 + iVar3 + iVar1;
  CdIntToPos(DAT_800bc59c,(CdlLOC *)&DAT_800bea30);
  DAT_800bae28 = 0;
  CdInitDrive();
  return;
}

// CdInitDrive @ 80014f0c
/* [game] Full drive init: display off, CD mode set, Setloc/Seek/Read commands via CdControlB, then
   leaves the driver in state 1. */

void CdInitDrive(void)

{
  int iVar1;
  u_char local_10 [8];
  
  FUN_8007ed1c(0,0,1);
  local_10[0] = 200;
  Cd_SyncControl(1,0,0);
  while( true ) {
    if (4 < DAT_800bae28) {
      DAT_800bc5a4 = 0;
      DAT_800bae28 = DAT_800bae28 + 1;
      return;
    }
    DAT_800bae28 = DAT_800bae28 + 1;
    iVar1 = CdControlB('\x0e',local_10,(u_char *)0x0);
    if ((((iVar1 != 0) && (iVar1 = CdControlB('\r',&DAT_800bb918,(u_char *)0x0), iVar1 != 0)) &&
        (iVar1 = CdControlB('\x15',&DAT_800bea30,(u_char *)0x0), iVar1 != 0)) &&
       (iVar1 = CdControl('\x1b',&DAT_800bea30,(u_char *)0x0), iVar1 != 0)) break;
    VSync(2);
  }
  DAT_800bc2d4 = 0;
  DAT_800bc5a4 = 1;
  return;
}

// CdAudio_SetChannelVolume @ 80015018
/* [game] Sets the CD-XA attenuation for one channel via CdMix: mono builds (0x800BE590==1) write
   the value to both matrix halves, stereo halves it; values cached at 0x800BEC04..07. */

void CdAudio_SetChannelVolume(byte param_1)

{
  if (DAT_800be590 == 1) {
    DAT_800bec07 = 0;
    DAT_800bec06 = param_1;
  }
  else {
    DAT_800bec06 = param_1 >> 1;
    DAT_800bec07 = DAT_800bec06;
  }
  DAT_800bec04 = DAT_800bec06;
  DAT_800bec05 = DAT_800bec07;
  CdMix((CdlATV *)&DAT_800bec04);
  return;
}

// CdState_Idle @ 8001515c
/* [game] CD state 0: clears the 0x20000 flag and returns; the quiet state between disc operations.
    */

void CdState_Idle(void)

{
  DAT_800c3000 = DAT_800c3000 & 0xfffdffff;
  return;
}

// CdState_ReadToc @ 8001517c
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [game (recovered)] CD state 1: CdSync/CdControlB status polling, walks the TOC, and switches to
   state 2 (or back to 0 on error) while setting 0x800C3000 bit 0x20000. */

void CdState_ReadToc(void)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  
  _DAT_800b2398 = CdSync(1,(u_char *)0x0);
  if (_DAT_800b2398 != 0) {
    uVar2 = DAT_800bea2c;
    if (_DAT_800b2398 == 5) {
      while (_DAT_800b2398 = uVar2, 0 < (int)_DAT_800b2398) {
        CdAudio_SetChannelVolume(_DAT_800b2398 & 0xff);
        uVar2 = _DAT_800b2398 - 1;
      }
      CdAudio_SetChannelVolume(0);
      Cd_SyncControl(9,0,0);
      DAT_800bc5a4 = 0;
      FUN_8007ed1c(0,0,0);
    }
    iVar3 = CdControlB('\x01',(u_char *)0x0,"");
    if (iVar3 != 0) {
      uVar2 = DAT_800bea2c;
      if ((DAT_800b239c & 6) == 2) {
        uVar4 = DAT_800bc2d4 + 1;
        bVar1 = DAT_800bc2d4 < 0xb5;
        DAT_800bc2d4 = uVar4;
        uVar2 = DAT_800bea2c;
        if (bVar1) {
          if ((DAT_800b239c & 0x40) != 0) {
            return;
          }
          if ((DAT_800b239c & 0x20) == 0) {
            return;
          }
          _DAT_800b2398 = 0;
          if ((DAT_800b239c & 0x40) < DAT_800bea2c) {
            do {
              CdAudio_SetChannelVolume(_DAT_800b2398 & 0xff);
              _DAT_800b2398 = _DAT_800b2398 + 1;
            } while (_DAT_800b2398 < DAT_800bea2c);
          }
          CdAudio_SetChannelVolume(DAT_800bea2c & 0xff);
          DAT_800bc2d4 = 0;
          DAT_800bc5a4 = 2;
          DAT_800c3000 = DAT_800c3000 | 0x20000;
          return;
        }
      }
      while (_DAT_800b2398 = uVar2, 0 < (int)_DAT_800b2398) {
        CdAudio_SetChannelVolume(_DAT_800b2398 & 0xff);
        uVar2 = _DAT_800b2398 - 1;
      }
      CdAudio_SetChannelVolume(0);
      Cd_SyncControl(9,0,0);
      DAT_800bc5a4 = 0;
      FUN_8007ed1c(0,0,0);
    }
  }
  return;
}

// CdState_CheckDiscPosition @ 800153b4
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [game (recovered)] CD state 2: reads the current track position (CdPosToInt) and compares it with
   the expected range 0x800BC514; used to detect a disc swap / wrong disc and restart the boot
   state. */

void CdState_CheckDiscPosition(void)

{
  uint uVar1;
  int iVar2;
  
  if ((DAT_800bc2d4 & 0x1ff) == 0x100) {
    iVar2 = CdControlB('\x01',(u_char *)0x0,"");
    if ((iVar2 == 0) || (uVar1 = DAT_800bea2c, (DAT_800b23a4 & 0x34) == 0x20)) goto LAB_80015584;
    while (_DAT_800b23b4 = uVar1, _DAT_800b23b4 != 0) {
      CdAudio_SetChannelVolume(_DAT_800b23b4 & 0xff);
      uVar1 = _DAT_800b23b4 - 1;
    }
  }
  else {
    iVar2 = CdControlB('\x11',(u_char *)0x0,"");
    if (iVar2 == 0) goto LAB_80015584;
    DAT_800b23ac = 0;
    DAT_800bc510 = CdPosToInt((CdlLOC *)&DAT_800b23a9);
    uVar1 = DAT_800bea2c;
    if (DAT_800bc514 + 0x1194 < DAT_800bc510) {
      while (_DAT_800b23b4 = uVar1, _DAT_800b23b4 != 0) {
        CdAudio_SetChannelVolume(_DAT_800b23b4 & 0xff);
        uVar1 = _DAT_800b23b4 - 1;
      }
      CdInitDrive();
      return;
    }
    uVar1 = DAT_800bea2c;
    if (DAT_800bc510 <= DAT_800bc514) goto LAB_80015584;
    while (_DAT_800b23b4 = uVar1, _DAT_800b23b4 != 0) {
      CdAudio_SetChannelVolume(_DAT_800b23b4 & 0xff);
      uVar1 = _DAT_800b23b4 - 1;
    }
  }
  CdAudio_SetChannelVolume(0);
  Cd_SyncControl(9,0,0);
  DAT_800bc5a4 = 0;
  FUN_8007ed1c(0,0,0);
LAB_80015584:
  DAT_800bc2d4 = DAT_800bc2d4 + 1;
  uVar1 = DAT_800bea2c;
  if (0x8ca < DAT_800bc2d4) {
    while (_DAT_800b23b4 = uVar1, _DAT_800b23b4 != 0) {
      CdAudio_SetChannelVolume(_DAT_800b23b4 & 0xff);
      uVar1 = _DAT_800b23b4 - 1;
    }
    CdAudio_SetChannelVolume(0);
    Cd_SyncControl(9,0,0);
    DAT_800bc5a4 = 0;
    FUN_8007ed1c(0,0,0);
  }
  return;
}

// CdAudio_SetOutputMode @ 80053488
/* [game] Switches CD-XA output between mono/stereo: programs the CdMix matrix to 0x3F3F3F3F
   (param_1=0, mono, FUN_80083B10) or 0x7F007F00 (stereo, FUN_80083B24). */

void CdAudio_SetOutputMode(char param_1)

{
  CdlATV local_10 [2];
  
  if (param_1 == '\0') {
    FUN_80083b10();
    local_10[0].val0 = '?';
    local_10[0].val1 = '?';
    local_10[0].val2 = '?';
    local_10[0].val3 = '?';
  }
  else {
    FUN_80083b24();
    local_10[0].val0 = '\x7f';
    local_10[0].val1 = '\0';
    local_10[0].val2 = '\x7f';
    local_10[0].val3 = '\0';
  }
  CdMix(local_10);
  return;
}

// StSetRing @ 80079888
void StSetRing(u_long *ring_addr,u_long ring_size)

{
  DAT_800be914 = ring_addr;
  DAT_800bebfc = ring_size;
  StClearRing();
  return;
}

// CdInit @ 800798b8
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int CdInit(void)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 4;
  do {
    iVar1 = CdReset(1);
    iVar2 = iVar2 + -1;
    if (iVar1 == 1) {
      CdSyncCallback(def_cbsync);
      CdReadyCallback(def_cbready);
      CdReadCallback(def_cbread);
      iVar2 = EVENT_OBJ_7C();
      return iVar2;
    }
  } while (iVar2 != -1);
  printf("CdInit: Init failed\n");
  return 0;
}

// def_cbsync @ 80079948
void def_cbsync(void)

{
  DeliverEvent(0xf0000003,0x20);
  return;
}

// def_cbready @ 80079970
void def_cbready(void)

{
  DeliverEvent(0xf0000003,0x40);
  return;
}

// def_cbread @ 80079998
void def_cbread(void)

{
  DeliverEvent(0xf0000003,0x40);
  return;
}

// CdStatus @ 800799d0
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int CdStatus(void)

{
  return (uint)DAT_800b03f8;
}

// CdMode @ 800799e0
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int CdMode(void)

{
  return (uint)DAT_800b0408;
}

// CdLastCom @ 800799f0
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int CdLastCom(void)

{
  return (uint)DAT_800b0409;
}

// CdLastPos @ 80079a00
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

CdlLOC * CdLastPos(void)

{
  return (CdlLOC *)&DAT_800b0404;
}

// CdReset @ 80079a10
int CdReset(int mode)

{
  int iVar1;
  int iVar2;
  
  if (mode == 2) {
    CD_initintr();
    iVar1 = SYS_OBJ_98();
    return iVar1;
  }
  iVar1 = CD_init();
  iVar2 = 0;
  if ((iVar1 == 0) && (iVar2 = 1, mode == 1)) {
    iVar1 = CD_initvol();
    iVar2 = 0;
    if (iVar1 == 0) {
      iVar2 = 1;
    }
  }
  return iVar2;
}

// SYS_OBJ_98 @ 80079a68
void SYS_OBJ_98(void)

{
  return;
}

// CdFlush @ 80079a7c
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Possible GS_106.OBJ/GsSetProjection
   Possible _OP_VDEL.OBJ/__builtin_vec_delete
   Possible _OP_VNEW.OBJ/__builtin_vec_new
   Possible SSNOFF.OBJ/SsSetNoiseOff
   Possible SSQUIT.OBJ/SsQuit */

void CdFlush(void)

{
  CD_flush();
  return;
}

// CdSetDebug @ 80079a9c
int CdSetDebug(int level)

{
  int iVar1;
  
  iVar1 = DAT_800b03f4;
  DAT_800b03f4 = level;
  return iVar1;
}

// CdComstr @ 80079ab4
char * CdComstr(u_char com)

{
  char *pcVar1;
  
  if (com < 0x1c) {
    pcVar1 = (char *)SYS_OBJ_110();
    return pcVar1;
  }
  return "none";
}

// SYS_OBJ_110 @ 80079ae0
void SYS_OBJ_110(void)

{
  return;
}

// CdIntstr @ 80079ae8
char * CdIntstr(u_char intr)

{
  char *pcVar1;
  
  if (intr < 7) {
    pcVar1 = (char *)SYS_OBJ_144();
    return pcVar1;
  }
  return "none";
}

// SYS_OBJ_144 @ 80079b14
void SYS_OBJ_144(void)

{
  return;
}

// CdSync @ 80079b1c
/* Possible GS_106.OBJ/GsSetProjection
   Possible _OP_VDEL.OBJ/__builtin_vec_delete
   Possible _OP_VNEW.OBJ/__builtin_vec_new
   Possible SSNOFF.OBJ/SsSetNoiseOff
   Possible SSQUIT.OBJ/SsQuit */

int CdSync(int mode,u_char *result)

{
  int iVar1;
  
  iVar1 = CD_sync();
  return iVar1;
}

// CdReady @ 80079b3c
/* Possible GS_106.OBJ/GsSetProjection
   Possible _OP_VDEL.OBJ/__builtin_vec_delete
   Possible _OP_VNEW.OBJ/__builtin_vec_new
   Possible SSNOFF.OBJ/SsSetNoiseOff
   Possible SSQUIT.OBJ/SsQuit */

int CdReady(int mode,u_char *result)

{
  int iVar1;
  
  iVar1 = CD_ready();
  return iVar1;
}

// CdSyncCallback @ 80079b5c
CdlCB CdSyncCallback(CdlCB func)

{
  CdlCB pCVar1;
  
  pCVar1 = DAT_800b03e8;
  DAT_800b03e8 = func;
  return pCVar1;
}

// CdReadyCallback @ 80079b74
CdlCB CdReadyCallback(CdlCB func)

{
  CdlCB pCVar1;
  
  pCVar1 = DAT_800b03ec;
  DAT_800b03ec = func;
  return pCVar1;
}

// CdControl @ 80079b8c
int CdControl(u_char com,u_char *param,u_char *result)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  uVar1 = DAT_800b03e8;
  iVar3 = 3;
  while( true ) {
    DAT_800b03e8 = 0;
    if ((com != 1) && ((DAT_800b03f8 & 0x10) != 0)) {
      CD_cw(1,0,0,0);
    }
    if ((((param == (u_char *)0x0) || (*(int *)(&DAT_800b0360 + (uint)com * 4) == 0)) ||
        (iVar2 = CD_cw(2,param,result,0), iVar2 == 0)) &&
       (DAT_800b03e8 = uVar1, iVar2 = CD_cw(com,param,result,0), iVar2 == 0)) break;
    iVar3 = iVar3 + -1;
    if (iVar3 == -1) {
      DAT_800b03e8 = uVar1;
      return 0;
    }
  }
  return 1;
}

// CdControlF @ 80079cc4
int CdControlF(u_char com,u_char *param)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  uVar1 = DAT_800b03e8;
  iVar3 = 3;
  while( true ) {
    DAT_800b03e8 = 0;
    if ((com != 1) && ((DAT_800b03f8 & 0x10) != 0)) {
      CD_cw(1,0,0,0);
    }
    if ((((param == (u_char *)0x0) || (*(int *)(&DAT_800b0360 + (uint)com * 4) == 0)) ||
        (iVar2 = CD_cw(2,param,0,0), iVar2 == 0)) &&
       (DAT_800b03e8 = uVar1, iVar2 = CD_cw(com,param,0,1), iVar2 == 0)) break;
    iVar3 = iVar3 + -1;
    if (iVar3 == -1) {
      DAT_800b03e8 = uVar1;
      return 0;
    }
  }
  return 1;
}

// CdControlB @ 80079df0
int CdControlB(u_char com,u_char *param,u_char *result)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  uVar1 = DAT_800b03e8;
  iVar4 = 3;
  do {
    DAT_800b03e8 = 0;
    if ((com != 1) && ((DAT_800b03f8 & 0x10) != 0)) {
      CD_cw(1,0,0,0);
    }
    if (((param == (u_char *)0x0) || (*(int *)(&DAT_800b0360 + (uint)com * 4) == 0)) ||
       (iVar2 = CD_cw(2,param,result,0), iVar2 == 0)) {
      DAT_800b03e8 = uVar1;
      iVar2 = CD_cw(com,param,result,0);
      iVar3 = 0;
      if (iVar2 == 0) break;
    }
    iVar4 = iVar4 + -1;
    iVar3 = -1;
    DAT_800b03e8 = uVar1;
  } while (iVar4 != -1);
  if (iVar3 != 0) {
    return 0;
  }
  CD_sync(0,result);
  iVar4 = SYS_OBJ_538();
  return iVar4;
}

// SYS_OBJ_538 @ 80079f08
void SYS_OBJ_538(void)

{
  return;
}

// CdMix @ 80079f34
int CdMix(CdlATV *vol)

{
  CD_vol();
  return 1;
}

// CdGetSector @ 80079f54
int CdGetSector(void *madr,int size)

{
  int iVar1;
  
  iVar1 = CD_getsector();
  return (uint)(iVar1 == 0);
}

// CdDataCallback @ 80079f74
_func_49 * CdDataCallback(func *func)

{
  _func_49 *p_Var1;
  
  p_Var1 = (_func_49 *)DMACallback(3,func);
  return p_Var1;
}

// CdDataSync @ 80079f98
/* Possible GS_106.OBJ/GsSetProjection
   Possible _OP_VDEL.OBJ/__builtin_vec_delete
   Possible _OP_VNEW.OBJ/__builtin_vec_new
   Possible SSNOFF.OBJ/SsSetNoiseOff
   Possible SSQUIT.OBJ/SsQuit */

int CdDataSync(int mode)

{
  int iVar1;
  
  iVar1 = CD_datasync();
  return iVar1;
}

// CdIntToPos @ 80079fb8
CdlLOC * CdIntToPos(int i,CdlLOC *p)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = (i + 0x96) / 0x4b;
  iVar2 = (i + 0x96) % 0x4b;
  iVar1 = iVar3 / 0x3c;
  iVar3 = iVar3 % 0x3c;
  p->sector = (char)iVar2 + (char)(iVar2 / 10) * '\x06';
  p->second = (char)iVar3 + (char)(iVar3 / 10) * '\x06';
  p->minute = (char)iVar1 + (char)(iVar1 / 10) * '\x06';
  return p;
}

// CdPosToInt @ 8007a0bc
int CdPosToInt(CdlLOC *p)

{
  return (((uint)(p->minute >> 4) * 10 + (p->minute & 0xf)) * 0x3c +
         (uint)(p->second >> 4) * 10 + (p->second & 0xf)) * 0x4b +
         (uint)(p->sector >> 4) * 10 + (p->sector & 0xf) + -0x96;
}

// CD_sync @ 8007a6c4
undefined4 CD_sync(int param_1,undefined1 *param_2)

{
  byte bVar1;
  undefined1 uVar2;
  bool bVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined1 *puVar7;
  
  iVar4 = VSync(-1);
  DAT_800b6f08 = iVar4 + 0x3c0;
  DAT_800b6f0c = 0;
  DAT_800b6f10 = "CD_sync";
  while( true ) {
    iVar4 = VSync(-1);
    if ((DAT_800b6f08 < iVar4) ||
       (iVar4 = DAT_800b6f0c + 1, bVar3 = 0x3c0000 < DAT_800b6f0c, DAT_800b6f0c = iVar4, bVar3)) {
      FUN_8007b82c("CD timeout: ");
      printf("%s:(%s) Sync=%s, Ready=%s\n",DAT_800b6f10,(&PTR_s_CdlSync_800b040c)[DAT_800b0409],
             (&PTR_s_NoIntr_800b048c)[DAT_800b06c4],(&PTR_s_NoIntr_800b048c)[DAT_800b06c5]);
      CD_flush();
      uVar5 = BIOS_OBJ_6B4();
      return uVar5;
    }
    iVar4 = CheckCallback();
    if (iVar4 != 0) {
      bVar1 = *PTR_CDROM_REG0_800b06ac;
      while( true ) {
        uVar6 = getintr();
        if (uVar6 == 0) break;
        if (((uVar6 & 4) != 0) && (DAT_800b03ec != (code *)0x0)) {
          (*DAT_800b03ec)(DAT_800b06c5,&DAT_800b6ef8);
        }
        if (((uVar6 & 2) != 0) && (DAT_800b03e8 != (code *)0x0)) {
          (*DAT_800b03e8)(DAT_800b06c4,&DAT_800b6ef0);
        }
      }
      *PTR_CDROM_REG0_800b06ac = bVar1 & 3;
    }
    if ((DAT_800b06c4 == 2) || (DAT_800b06c4 == 5)) break;
    if (param_1 != 0) {
      return 0;
    }
  }
  DAT_800b06c4 = 2;
  puVar7 = &DAT_800b6ef0;
  iVar4 = 7;
  if (param_2 != (undefined1 *)0x0) {
    do {
      uVar2 = *puVar7;
      puVar7 = puVar7 + 1;
      iVar4 = iVar4 + -1;
      *param_2 = uVar2;
      param_2 = param_2 + 1;
    } while (iVar4 != -1);
  }
  uVar5 = BIOS_OBJ_7DC();
  return uVar5;
}

// CD_ready @ 8007a944
undefined4 CD_ready(int param_1,undefined1 *param_2)

{
  byte bVar1;
  undefined1 uVar2;
  bool bVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined1 *puVar7;
  
  iVar4 = VSync(-1);
  DAT_800b6f08 = iVar4 + 0x3c0;
  DAT_800b6f0c = 0;
  DAT_800b6f10 = "CD_ready";
  while( true ) {
    iVar4 = VSync(-1);
    if ((DAT_800b6f08 < iVar4) ||
       (iVar4 = DAT_800b6f0c + 1, bVar3 = 0x3c0000 < DAT_800b6f0c, DAT_800b6f0c = iVar4, bVar3)) {
      FUN_8007b82c("CD timeout: ");
      printf("%s:(%s) Sync=%s, Ready=%s\n",DAT_800b6f10,(&PTR_s_CdlSync_800b040c)[DAT_800b0409],
             (&PTR_s_NoIntr_800b048c)[DAT_800b06c4],(&PTR_s_NoIntr_800b048c)[DAT_800b06c5]);
      CD_flush();
      uVar5 = BIOS_OBJ_93C();
      return uVar5;
    }
    iVar4 = CheckCallback();
    if (iVar4 != 0) {
      bVar1 = *PTR_CDROM_REG0_800b06ac;
      while( true ) {
        uVar6 = getintr();
        if (uVar6 == 0) break;
        if (((uVar6 & 4) != 0) && (DAT_800b03ec != (code *)0x0)) {
          (*DAT_800b03ec)(DAT_800b06c5,&DAT_800b6ef8);
        }
        if (((uVar6 & 2) != 0) && (DAT_800b03e8 != (code *)0x0)) {
          (*DAT_800b03e8)(DAT_800b06c4,&DAT_800b6ef0);
        }
      }
      *PTR_CDROM_REG0_800b06ac = bVar1 & 3;
    }
    if (DAT_800b06c6 != '\0') break;
    if (DAT_800b06c5 != 0) {
      DAT_800b06c5 = 0;
      puVar7 = &DAT_800b6ef8;
      iVar4 = 7;
      if (param_2 != (undefined1 *)0x0) {
        do {
          uVar2 = *puVar7;
          puVar7 = puVar7 + 1;
          iVar4 = iVar4 + -1;
          *param_2 = uVar2;
          param_2 = param_2 + 1;
        } while (iVar4 != -1);
      }
      goto BIOS_OBJ_A94;
    }
    if (param_1 != 0) {
      return 0;
    }
  }
  DAT_800b06c6 = '\0';
  puVar7 = &DAT_800b6f00;
  if (param_2 != (undefined1 *)0x0) {
    iVar4 = 7;
    do {
      uVar2 = *puVar7;
      puVar7 = puVar7 + 1;
      iVar4 = iVar4 + -1;
      *param_2 = uVar2;
      param_2 = param_2 + 1;
    } while (iVar4 != -1);
    uVar5 = BIOS_OBJ_AA4();
    return uVar5;
  }
BIOS_OBJ_A94:
  uVar5 = BIOS_OBJ_AA4();
  return uVar5;
}

// CD_cw @ 8007ac10
int CD_cw(byte param_1,undefined1 *param_2,undefined1 *param_3,int param_4)

{
  undefined1 uVar1;
  byte bVar2;
  bool bVar3;
  int iVar4;
  uint uVar5;
  undefined1 *puVar6;
  int iVar7;
  
  if (1 < DAT_800b03f4) {
    printf("%s...\n",(&PTR_s_CdlSync_800b040c)[param_1]);
  }
  if ((*(int *)(&DAT_800b062c + (uint)param_1 * 4) == 0) || (param_2 != (undefined1 *)0x0)) {
    CD_sync(0,0);
    if (param_1 == 2) {
      iVar4 = 0;
      puVar6 = param_2;
      do {
        (&DAT_800b0404)[iVar4] = *puVar6;
        iVar4 = iVar4 + 1;
        puVar6 = puVar6 + 1;
      } while (iVar4 < 4);
    }
    if (param_1 == 0xe) {
      DAT_800b0408 = *param_2;
    }
    iVar4 = (uint)param_1 * 4;
    DAT_800b06c4 = 0;
    if (*(int *)(&DAT_800b052c + iVar4) != 0) {
      DAT_800b06c5 = 0;
    }
    *PTR_CDROM_REG0_800b06ac = 0;
    iVar7 = 0;
    if (0 < *(int *)(&DAT_800b062c + iVar4)) {
      do {
        uVar1 = *param_2;
        param_2 = param_2 + 1;
        *PTR_CDROM_REG2_800b06b4 = uVar1;
        iVar7 = iVar7 + 1;
      } while (iVar7 < *(int *)(&DAT_800b062c + iVar4));
    }
    DAT_800b0409 = param_1;
    *PTR_CDROM_REG1_800b06b0 = param_1;
    iVar4 = 0;
    if (param_4 == 0) {
      iVar4 = VSync(-1);
      DAT_800b6f08 = iVar4 + 0x3c0;
      DAT_800b6f0c = 0;
      DAT_800b6f10 = "CD_cw";
      while (DAT_800b06c4 == 0) {
        iVar4 = VSync(-1);
        if ((DAT_800b6f08 < iVar4) ||
           (iVar4 = DAT_800b6f0c + 1, bVar3 = 0x3c0000 < DAT_800b6f0c, DAT_800b6f0c = iVar4, bVar3))
        {
          FUN_8007b82c("CD timeout: ");
          printf("%s:(%s) Sync=%s, Ready=%s\n",DAT_800b6f10,(&PTR_s_CdlSync_800b040c)[DAT_800b0409],
                 (&PTR_s_NoIntr_800b048c)[DAT_800b06c4],(&PTR_s_NoIntr_800b048c)[DAT_800b06c5]);
          CD_flush();
          iVar4 = BIOS_OBJ_DAC();
          return iVar4;
        }
        iVar4 = CheckCallback();
        if (iVar4 != 0) {
          bVar2 = *PTR_CDROM_REG0_800b06ac;
          while( true ) {
            uVar5 = getintr();
            if (uVar5 == 0) break;
            if (((uVar5 & 4) != 0) && (DAT_800b03ec != (code *)0x0)) {
              (*DAT_800b03ec)(DAT_800b06c5,&DAT_800b6ef8);
            }
            if (((uVar5 & 2) != 0) && (DAT_800b03e8 != (code *)0x0)) {
              (*DAT_800b03e8)(DAT_800b06c4,&DAT_800b6ef0);
            }
          }
          *PTR_CDROM_REG0_800b06ac = bVar2 & 3;
        }
      }
      puVar6 = &DAT_800b6ef0;
      if (param_3 != (undefined1 *)0x0) {
        iVar4 = 7;
        do {
          uVar1 = *puVar6;
          puVar6 = puVar6 + 1;
          iVar4 = iVar4 + -1;
          *param_3 = uVar1;
          param_3 = param_3 + 1;
        } while (iVar4 != -1);
      }
      iVar4 = -(uint)(DAT_800b06c4 == 5);
    }
  }
  else {
    iVar4 = -2;
    if (0 < DAT_800b03f4) {
      printf("%s: no param\n",(&PTR_s_CdlSync_800b040c)[param_1]);
      iVar4 = BIOS_OBJ_EC8();
      return iVar4;
    }
  }
  return iVar4;
}

// CD_vol @ 8007b02c
undefined4 CD_vol(undefined1 *param_1)

{
  *PTR_CDROM_REG0_800b06ac = 2;
  *PTR_CDROM_REG2_800b06b4 = *param_1;
  *PTR_CDROM_REG3_800b06b8 = param_1[1];
  *PTR_CDROM_REG0_800b06ac = 3;
  *PTR_CDROM_REG1_800b06b0 = param_1[2];
  *PTR_CDROM_REG2_800b06b4 = param_1[3];
  *PTR_CDROM_REG3_800b06b8 = 0x20;
  return 0;
}

// CD_flush @ 8007b0b4
void CD_flush(void)

{
  byte bVar1;
  
  *PTR_CDROM_REG0_800b06ac = 1;
  bVar1 = *PTR_CDROM_REG3_800b06b8;
  while ((bVar1 & 7) != 0) {
    *PTR_CDROM_REG0_800b06ac = 1;
    *PTR_CDROM_REG3_800b06b8 = 7;
    *PTR_CDROM_REG2_800b06b4 = 7;
    bVar1 = *PTR_CDROM_REG3_800b06b8;
  }
  DAT_800b06c6 = 0;
  DAT_800b06c5 = 0;
  DAT_800b06c4 = 2;
  *PTR_CDROM_REG0_800b06ac = 0;
  *PTR_CDROM_REG3_800b06b8 = 0;
  *(undefined4 *)PTR_COMMON_DELAY_800b06bc = 0x1325;
  return;
}

// CD_initvol @ 8007b194
undefined4 CD_initvol(void)

{
  undefined *puVar1;
  
  puVar1 = PTR_VOICE_00_LEFT_RIGHT_800b06c0;
  if ((*(short *)(PTR_VOICE_00_LEFT_RIGHT_800b06c0 + 0x1b8) == 0) &&
     (*(short *)(PTR_VOICE_00_LEFT_RIGHT_800b06c0 + 0x1ba) == 0)) {
    *(undefined2 *)(PTR_VOICE_00_LEFT_RIGHT_800b06c0 + 0x180) = 0x3fff;
    *(undefined2 *)(puVar1 + 0x182) = 0x3fff;
  }
  puVar1 = PTR_VOICE_00_LEFT_RIGHT_800b06c0;
  *(undefined2 *)(PTR_VOICE_00_LEFT_RIGHT_800b06c0 + 0x1b0) = 0x3fff;
  *(undefined2 *)(puVar1 + 0x1b2) = 0x3fff;
  *(undefined2 *)(puVar1 + 0x1aa) = 0xc001;
  *PTR_CDROM_REG0_800b06ac = 2;
  *PTR_CDROM_REG2_800b06b4 = 0x80;
  *PTR_CDROM_REG3_800b06b8 = 0;
  *PTR_CDROM_REG0_800b06ac = 3;
  *PTR_CDROM_REG1_800b06b0 = 0x80;
  *PTR_CDROM_REG2_800b06b4 = 0;
  *PTR_CDROM_REG3_800b06b8 = 0x20;
  return 0;
}

// CD_initintr @ 8007b288
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void CD_initintr(void)

{
  DAT_800b03ec = 0;
  DAT_800b03e8 = 0;
  DAT_800b03fc = 0;
  _DAT_800b03f8 = 0;
  ResetCallback();
  InterruptCallback(2,callback);
  return;
}

// CD_init @ 8007b2d8
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int CD_init(void)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  
  FUN_8007b82c("CD_init:");
  printf("addr=%08x\n",&PTR_DAT_800b06c8);
  DAT_800b0409 = 0;
  DAT_800b0408 = 0;
  DAT_800b03ec = 0;
  DAT_800b03e8 = 0;
  DAT_800b03fc = 0;
  _DAT_800b03f8 = 0;
  ResetCallback();
  InterruptCallback(2,callback);
  *PTR_CDROM_REG0_800b06ac = 1;
  bVar1 = *PTR_CDROM_REG3_800b06b8;
  while ((bVar1 & 7) != 0) {
    *PTR_CDROM_REG0_800b06ac = 1;
    *PTR_CDROM_REG3_800b06b8 = 7;
    *PTR_CDROM_REG2_800b06b4 = 7;
    bVar1 = *PTR_CDROM_REG3_800b06b8;
  }
  DAT_800b06c6 = 0;
  DAT_800b06c5 = 0;
  DAT_800b06c4 = 2;
  *PTR_CDROM_REG0_800b06ac = 0;
  *PTR_CDROM_REG3_800b06b8 = 0;
  *(undefined4 *)PTR_COMMON_DELAY_800b06bc = 0x1325;
  CD_cw(1,0,0,0);
  if ((_DAT_800b03f8 & 0x10) != 0) {
    CD_cw(1,0,0,0);
  }
  iVar2 = CD_cw(10,0,0,0);
  iVar3 = -1;
  if (iVar2 == 0) {
    iVar2 = CD_cw(0xc,0,0,0);
    iVar3 = -1;
    if (iVar2 == 0) {
      iVar3 = CD_sync(0,0);
      iVar3 = -(uint)(iVar3 != 2);
    }
  }
  return iVar3;
}

// CD_datasync @ 8007b4c4
undefined4 CD_datasync(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar1 = VSync(-1);
  DAT_800b6f08 = iVar1 + 0x3c0;
  DAT_800b6f0c = 0;
  DAT_800b6f10 = "CD_datasync";
  while (iVar2 = VSync(-1), iVar1 = DAT_800b6f0c, iVar2 <= DAT_800b6f08) {
    DAT_800b6f0c = DAT_800b6f0c + 1;
    if (0x3c0000 < iVar1) break;
    uVar3 = 0;
    if (((*(uint *)PTR_DMA_CDROM_CHCR_800b06f0 & 0x1000000) == 0) || (uVar3 = 1, param_1 != 0)) {
      return uVar3;
    }
  }
  FUN_8007b82c("CD timeout: ");
  printf("%s:(%s) Sync=%s, Ready=%s\n",DAT_800b6f10,(&PTR_s_CdlSync_800b040c)[DAT_800b0409],
         (&PTR_s_NoIntr_800b048c)[DAT_800b06c4],(&PTR_s_NoIntr_800b048c)[DAT_800b06c5]);
  CD_flush();
  uVar3 = BIOS_OBJ_14A4();
  return uVar3;
}

// CD_getsector @ 8007b630
undefined4 CD_getsector(undefined4 param_1,uint param_2)

{
  uint uVar1;
  
  *PTR_CDROM_REG0_800b06ac = 0;
  *PTR_CDROM_REG3_800b06b8 = 0x80;
  *(undefined4 *)PTR_CDROM_DELAY_800b06e0 = 0x20943;
  *(undefined4 *)PTR_COMMON_DELAY_800b06bc = 0x1323;
  *(uint *)PTR_DMA_DPCR_800b06e4 = *(uint *)PTR_DMA_DPCR_800b06e4 | 0x8000;
  *(undefined4 *)PTR_DMA_CDROM_MADR_800b06e8 = param_1;
  *(uint *)PTR_DMA_CDROM_BCR_800b06ec = param_2 | 0x10000;
  do {
  } while ((*PTR_CDROM_REG0_800b06ac & 0x40) == 0);
  *(undefined4 *)PTR_DMA_CDROM_CHCR_800b06f0 = 0x11000000;
  uVar1 = *(uint *)PTR_DMA_CDROM_CHCR_800b06f0;
  while ((uVar1 & 0x1000000) != 0) {
    uVar1 = *(uint *)PTR_DMA_CDROM_CHCR_800b06f0;
  }
  *(undefined4 *)PTR_COMMON_DELAY_800b06bc = 0x1325;
  return 0;
}

// CD_set_test_parmnum @ 8007b730
/* Possible GS_101.OBJ/GsSetNearClip
   Possible GS_102.OBJ/GsSetFarClip
   Possible GS_124.OBJ/GsSetWorkBase */

void CD_set_test_parmnum(undefined4 param_1)

{
  DAT_800b0690 = param_1;
  return;
}

// callback @ 8007b740
void callback(void)

{
  byte bVar1;
  uint uVar2;
  
  bVar1 = *PTR_CDROM_REG0_800b06ac;
  while( true ) {
    uVar2 = getintr();
    if (uVar2 == 0) break;
    if (((uVar2 & 4) != 0) && (DAT_800b03ec != (code *)0x0)) {
      (*DAT_800b03ec)(DAT_800b06c5,&DAT_800b6ef8);
    }
    if (((uVar2 & 2) != 0) && (DAT_800b03e8 != (code *)0x0)) {
      (*DAT_800b03e8)(DAT_800b06c4,&DAT_800b6ef0);
    }
  }
  *PTR_CDROM_REG0_800b06ac = bVar1 & 3;
  return;
}

// CdSearchFile @ 8007b844
CdlFILE * CdSearchFile(CdlFILE *_30,char *name)

{
  char cVar1;
  u_char uVar2;
  u_char uVar3;
  u_char uVar4;
  u_char uVar5;
  int iVar6;
  CdlFILE *pCVar7;
  undefined2 *puVar8;
  int iVar9;
  CdlLOC CVar10;
  CdlLOC CVar11;
  char *pcVar12;
  CdlLOC *pCVar13;
  char *pcVar14;
  int iVar15;
  char local_38 [32];
  
  if (DAT_800b06f8 != DAT_800b0400) {
    iVar6 = CD_newmedia();
    if (iVar6 == 0) {
      return (CdlFILE *)0x0;
    }
    DAT_800b06f8 = DAT_800b0400;
  }
  iVar6 = 1;
  if (*name != '\\') {
    pCVar7 = (CdlFILE *)ISO9660_OBJ_2A8();
    return pCVar7;
  }
  local_38[0] = '\0';
  iVar15 = 0;
  pcVar12 = name;
  do {
    pcVar14 = local_38;
    cVar1 = *pcVar12;
    while (cVar1 != '\\') {
      if (cVar1 == '\0') goto ISO9660_OBJ_FC;
      pcVar12 = pcVar12 + 1;
      *pcVar14 = cVar1;
      pcVar14 = pcVar14 + 1;
      cVar1 = *pcVar12;
    }
    if (*pcVar12 == '\0') break;
    pcVar12 = pcVar12 + 1;
    *pcVar14 = '\0';
    iVar6 = CD_searchdir(iVar6,local_38);
    if (iVar6 == -1) {
      local_38[0] = '\0';
      pCVar7 = (CdlFILE *)ISO9660_OBJ_F8();
      return pCVar7;
    }
    iVar15 = iVar15 + 1;
  } while (iVar15 < 8);
ISO9660_OBJ_FC:
  if (iVar15 < 8) {
    if (local_38[0] == '\0') {
      if (0 < DAT_800b03f4) {
        pCVar7 = (CdlFILE *)ISO9660_OBJ_29C("%s: dir was not found\n",name);
        return pCVar7;
      }
    }
    else {
      *pcVar14 = '\0';
      iVar6 = CD_cachefile();
      if (iVar6 == 0) {
        if (0 < DAT_800b03f4) {
          printf("CdSearchFile: disc error\n");
          pCVar7 = (CdlFILE *)ISO9660_OBJ_2A8();
          return pCVar7;
        }
      }
      else {
        if (1 < DAT_800b03f4) {
          printf("CdSearchFile: searching %s...\n",local_38);
        }
        iVar15 = 0;
        puVar8 = &DAT_800b6f20;
        pCVar13 = (CdlLOC *)&DAT_800b6f18;
        iVar6 = 0;
        do {
          if (*(char *)((int)&DAT_800b6f20 + iVar6) == '\0') break;
          iVar9 = _cmp(puVar8,local_38);
          if (iVar9 != 0) {
            if (1 < DAT_800b03f4) {
              printf("%s:  found\n",local_38);
            }
            CVar10 = pCVar13[1];
            uVar2 = pCVar13[2].minute;
            uVar3 = pCVar13[2].second;
            uVar4 = pCVar13[2].sector;
            uVar5 = pCVar13[2].track;
            CVar11 = pCVar13[3];
            _30->pos = *pCVar13;
            _30->size = (u_long)CVar10;
            _30->name[0] = uVar2;
            _30->name[1] = uVar3;
            _30->name[2] = uVar4;
            _30->name[3] = uVar5;
            *(CdlLOC *)(_30->name + 4) = CVar11;
            CVar10 = pCVar13[5];
            *(CdlLOC *)(_30->name + 8) = pCVar13[4];
            *(CdlLOC *)(_30->name + 0xc) = CVar10;
            pCVar7 = (CdlFILE *)ISO9660_OBJ_2A8();
            return pCVar7;
          }
          pCVar13 = pCVar13 + 6;
          puVar8 = puVar8 + 0xc;
          iVar15 = iVar15 + 1;
          iVar6 = iVar6 + 0x18;
        } while (iVar15 < 0x40);
        if (0 < DAT_800b03f4) {
          printf("%s: not found\n",local_38);
        }
      }
    }
  }
  else if (0 < DAT_800b03f4) {
    printf("%s: path level (%d) error\n",name,iVar15);
    pCVar7 = (CdlFILE *)ISO9660_OBJ_2A8();
    return pCVar7;
  }
  return (CdlFILE *)0x0;
}

// ISO9660_OBJ_F8 @ 8007b93c
undefined4 ISO9660_OBJ_F8(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined2 *puVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  undefined1 *unaff_s1;
  int unaff_s2;
  int iVar8;
  undefined4 *unaff_s4;
  char in_stack_00000010;
  
  if (unaff_s2 < 8) {
    if (in_stack_00000010 == '\0') {
      if (0 < DAT_800b03f4) {
        uVar1 = ISO9660_OBJ_29C("%s: dir was not found\n");
        return uVar1;
      }
    }
    else {
      *unaff_s1 = 0;
      iVar2 = CD_cachefile();
      if (iVar2 == 0) {
        if (0 < DAT_800b03f4) {
          printf("CdSearchFile: disc error\n");
          uVar1 = ISO9660_OBJ_2A8();
          return uVar1;
        }
      }
      else {
        if (1 < DAT_800b03f4) {
          printf("CdSearchFile: searching %s...\n",&stack0x00000010);
        }
        iVar8 = 0;
        puVar3 = &DAT_800b6f20;
        puVar7 = &DAT_800b6f18;
        iVar2 = 0;
        do {
          if (*(char *)((int)&DAT_800b6f20 + iVar2) == '\0') break;
          iVar4 = _cmp(puVar3,&stack0x00000010);
          if (iVar4 != 0) {
            if (1 < DAT_800b03f4) {
              printf("%s:  found\n",&stack0x00000010);
            }
            uVar1 = puVar7[1];
            uVar5 = puVar7[2];
            uVar6 = puVar7[3];
            *unaff_s4 = *puVar7;
            unaff_s4[1] = uVar1;
            unaff_s4[2] = uVar5;
            unaff_s4[3] = uVar6;
            uVar1 = puVar7[5];
            unaff_s4[4] = puVar7[4];
            unaff_s4[5] = uVar1;
            uVar1 = ISO9660_OBJ_2A8();
            return uVar1;
          }
          puVar7 = puVar7 + 6;
          puVar3 = puVar3 + 0xc;
          iVar8 = iVar8 + 1;
          iVar2 = iVar2 + 0x18;
        } while (iVar8 < 0x40);
        if (0 < DAT_800b03f4) {
          printf("%s: not found\n",&stack0x00000010);
        }
      }
    }
  }
  else if (0 < DAT_800b03f4) {
    printf("%s: path level (%d) error\n");
    uVar1 = ISO9660_OBJ_2A8();
    return uVar1;
  }
  return 0;
}

// ISO9660_OBJ_29C @ 8007bae0
undefined4 ISO9660_OBJ_29C(char *param_1)

{
  printf(param_1);
  return 0;
}

// ISO9660_OBJ_2A8 @ 8007baec
void ISO9660_OBJ_2A8(void)

{
  return;
}

// _cmp @ 8007bb10
bool _cmp(char *param_1,char *param_2)

{
  int iVar1;
  
  iVar1 = strncmp(param_1,param_2,0xc);
  return iVar1 == 0;
}

// CD_newmedia @ 8007bb30
undefined4 CD_newmedia(void)

{
  undefined1 *puVar1;
  byte bVar2;
  uint uVar3;
  uint *puVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  byte *pbVar9;
  int iVar10;
  undefined8 uVar11;
  undefined1 local_28 [8];
  
  pbVar9 = (byte *)&DAT_800b8b18;
  iVar5 = cd_read(1,0x10,&DAT_800b8b18);
  if (iVar5 == 1) {
    iVar5 = strncmp((char *)((int)&DAT_800b8b18 + 1),"CD001",5);
    if (iVar5 == 0) {
      puVar1 = local_28 + 3;
      uVar8 = (uint)puVar1 & 3;
      *(uint *)(puVar1 + -uVar8) =
           *(uint *)(puVar1 + -uVar8) & -1 << (uVar8 + 1) * 8 | DAT_800b8ba4 >> (3 - uVar8) * 8;
      local_28._0_4_ = DAT_800b8ba4;
      uVar11 = cd_read(1,DAT_800b8ba4,&DAT_800b8b18);
      uVar8 = (uint)((ulonglong)uVar11 >> 0x20);
      if ((int)uVar11 == 1) {
        if (1 < DAT_800b03f4) {
          printf("CD_newmedia: sarching dir..\n");
        }
        iVar5 = 0;
        do {
          iVar10 = iVar5;
          if (*pbVar9 == 0) break;
          uVar3 = (uint)(pbVar9 + 5) & 3;
          uVar7 = (uint)(pbVar9 + 2) & 3;
          uVar7 = (*(int *)(pbVar9 + 5 + -uVar3) << (3 - uVar3) * 8 |
                  uVar8 & 0xffffffffU >> (uVar3 + 1) * 8) & -1 << (4 - uVar7) * 8 |
                  *(uint *)(pbVar9 + 2 + -uVar7) >> uVar7 * 8;
          uVar8 = iVar5 * 0x2c + 0x800b7523;
          uVar3 = uVar8 & 3;
          puVar4 = (uint *)(uVar8 - uVar3);
          *puVar4 = *puVar4 & -1 << (uVar3 + 1) * 8 | uVar7 >> (3 - uVar3) * 8;
          (&DAT_800b7520)[iVar5 * 0xb] = uVar7;
          bVar2 = pbVar9[6];
          iVar10 = iVar5 + 1;
          (&DAT_800b7518)[iVar5 * 0xb] = iVar10;
          (&DAT_800b751c)[iVar5 * 0xb] = (uint)bVar2;
          memcpy();
          (&DAT_800b7524 + iVar5 * 0x2c)[*pbVar9] = 0;
          uVar8 = (uint)*pbVar9 + (*pbVar9 & 1) + 8;
          pbVar9 = pbVar9 + uVar8;
          if (1 < DAT_800b03f4) {
            printf("\t%08x,%04x,%04x,%s\n",(&DAT_800b7520)[iVar5 * 0xb],(&DAT_800b7518)[iVar5 * 0xb]
                   ,(&DAT_800b751c)[iVar5 * 0xb],&DAT_800b7524 + iVar5 * 0x2c);
          }
          if (0x7f < iVar10) goto ISO9660_OBJ_574;
          iVar5 = iVar10;
        } while (pbVar9 < &DAT_800b9318);
        if (iVar10 < 0x80) {
          (&DAT_800b751c)[iVar10 * 0xb] = 0;
        }
ISO9660_OBJ_574:
        DAT_800b06f4 = 0;
        uVar6 = 1;
        if (1 < DAT_800b03f4) {
          printf("CD_newmedia: %d dir entries found\n",iVar10);
          uVar6 = 1;
        }
      }
      else {
        uVar6 = 0;
        if (0 < DAT_800b03f4) {
          printf("CD_newmedia: Read error (PT:%08x)\n",local_28._0_4_);
          uVar6 = ISO9660_OBJ_5A4();
          return uVar6;
        }
      }
    }
    else {
      uVar6 = 0;
      if (0 < DAT_800b03f4) {
        printf("CD_newmedia: Disc format error in cd_read(PVD)\n");
        uVar6 = ISO9660_OBJ_5A4();
        return uVar6;
      }
    }
  }
  else {
    uVar6 = 0;
    if (0 < DAT_800b03f4) {
      printf("CD_newmedia: Read error in cd_read(PVD)\n");
      uVar6 = ISO9660_OBJ_5A4();
      return uVar6;
    }
  }
  return uVar6;
}

// ISO9660_OBJ_5A4 @ 8007bde8
void ISO9660_OBJ_5A4(void)

{
  return;
}

// CD_searchdir @ 8007be10
undefined4 CD_searchdir(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = 0;
  iVar4 = 0;
  while( true ) {
    if (*(int *)((int)&DAT_800b751c + iVar4) == 0) {
      return 0xffffffff;
    }
    if ((*(int *)((int)&DAT_800b751c + iVar4) == param_1) && (iVar1 = strcmp(), iVar1 == 0)) break;
    iVar3 = iVar3 + 1;
    iVar4 = iVar4 + 0x2c;
    if (0x7f < iVar3) {
      return 0xffffffff;
    }
  }
  uVar2 = ISO9660_OBJ_650();
  return uVar2;
}

// ISO9660_OBJ_650 @ 8007be94
void ISO9660_OBJ_650(void)

{
  return;
}

// CD_cachefile @ 8007beb8
/* WARNING: Removing unreachable block (ram,0x8007bff8) */
/* WARNING: Removing unreachable block (ram,0x8007c000) */
/* WARNING: Removing unreachable block (ram,0x8007c018) */

undefined4 CD_cachefile(int param_1)

{
  undefined1 *puVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 local_28 [8];
  
  if (param_1 != DAT_800b06f4) {
    iVar3 = cd_read(1,*(undefined4 *)(&DAT_800b74f4 + param_1 * 0x2c),&DAT_800b8b18);
    if (iVar3 != 1) {
      if (DAT_800b03f4 < 1) {
        return 0xffffffff;
      }
      printf("CD_cachefile: dir not found\n");
      uVar4 = ISO9660_OBJ_8F4();
      return uVar4;
    }
    if (1 < DAT_800b03f4) {
      printf("CD_cachefile: searching...\n");
    }
    if ((char)DAT_800b8b18 != '\0') {
      local_28._0_4_ = DAT_800b8b1c << 0x10 | DAT_800b8b18 >> 0x10;
      puVar1 = local_28 + 3;
      uVar2 = (uint)puVar1 & 3;
      *(uint *)(puVar1 + -uVar2) =
           *(uint *)(puVar1 + -uVar2) & -1 << (uVar2 + 1) * 8 |
           (uint)local_28._0_4_ >> (3 - uVar2) * 8;
      CdIntToPos(local_28._0_4_,(CdlLOC *)&DAT_800b6f18);
      DAT_800b6f1c = DAT_800b8b24 << 0x10 | DAT_800b8b20 >> 0x10;
      DAT_800b6f20 = DAT_80011624;
      uVar4 = ISO9660_OBJ_810();
      return uVar4;
    }
    DAT_800b6f20 = DAT_800b6f20 & 0xff00;
    if (DAT_800b03f4 < 2) {
      DAT_800b06f4 = param_1;
      return 1;
    }
    DAT_800b06f4 = param_1;
    printf("CD_cachefile: %d files found\n",0);
  }
  return 1;
}

// ISO9660_OBJ_7F4 @ 8007c038
undefined4 ISO9660_OBJ_7F4(void)

{
  uint uVar1;
  uint *puVar2;
  undefined1 uVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  uint in_v1;
  byte *unaff_s0;
  byte *pbVar7;
  int unaff_s1;
  int unaff_s2;
  int iVar8;
  int unaff_s3;
  int unaff_s4;
  int unaff_s5;
  undefined4 unaff_s6;
  uint in_stack_00000018;
  
  memcpy();
  *(undefined1 *)(unaff_s3 + (uint)unaff_s0[0x20]) = 0;
  if (1 < DAT_800b03f4) {
    printf("\t(%02x:%02x:%02x) %8d %s\n",(uint)*(byte *)((int)&DAT_800b6f18 + unaff_s1),
           (uint)*(byte *)((int)&DAT_800b6f18 + unaff_s1 + 1),
           (uint)*(byte *)((int)&DAT_800b6f18 + unaff_s1 + 2));
  }
  iVar8 = unaff_s2 + 1;
  pbVar7 = unaff_s0 + *unaff_s0;
  if (((0x3f < iVar8) || (&UNK_800b9317 < pbVar7)) || (*pbVar7 == 0)) {
    DAT_800b06f4 = unaff_s6;
    if (iVar8 < 0x40) {
      *(undefined1 *)(&DAT_800b6f20 + iVar8 * 0xc) = 0;
    }
    if (1 < DAT_800b03f4) {
      printf("CD_cachefile: %d files found\n",iVar8);
    }
    return 1;
  }
  uVar1 = (uint)(pbVar7 + 5) & 3;
  uVar6 = (uint)(pbVar7 + 2) & 3;
  in_stack_00000018 =
       (*(int *)(pbVar7 + 5 + -uVar1) << (3 - uVar1) * 8 |
       (uint)*pbVar7 & 0xffffffffU >> (uVar1 + 1) * 8) & -1 << (4 - uVar6) * 8 |
       *(uint *)(pbVar7 + 2 + -uVar6) >> uVar6 * 8;
  uVar1 = (int)&stack0x00000018 + 3U & 3;
  puVar2 = (uint *)(((int)&stack0x00000018 + 3U) - uVar1);
  *puVar2 = *puVar2 & -1 << (uVar1 + 1) * 8 | in_stack_00000018 >> (3 - uVar1) * 8;
  CdIntToPos(in_stack_00000018,(CdlLOC *)(unaff_s4 + 0x18));
  uVar4 = unaff_s1 + unaff_s5 + 0x1c;
  uVar1 = (uint)(pbVar7 + 0xd) & 3;
  uVar6 = (uint)(pbVar7 + 10) & 3;
  uVar6 = (*(int *)(pbVar7 + 0xd + -uVar1) << (3 - uVar1) * 8 |
          in_v1 & 0xffffffffU >> (uVar1 + 1) * 8) & -1 << (4 - uVar6) * 8 |
          *(uint *)(pbVar7 + 10 + -uVar6) >> uVar6 * 8;
  uVar1 = uVar4 + 3 & 3;
  puVar2 = (uint *)((uVar4 + 3) - uVar1);
  *puVar2 = *puVar2 & -1 << (uVar1 + 1) * 8 | uVar6 >> (3 - uVar1) * 8;
  uVar1 = uVar4 & 3;
  *(uint *)(uVar4 - uVar1) =
       *(uint *)(uVar4 - uVar1) & 0xffffffffU >> (4 - uVar1) * 8 | uVar6 << uVar1 * 8;
  uVar3 = DAT_8001162a;
  if (iVar8 == 0) {
    *(undefined2 *)(unaff_s5 + 8) = DAT_80011624;
    uVar5 = ISO9660_OBJ_810();
    return uVar5;
  }
  if (iVar8 != 1) {
    uVar5 = ISO9660_OBJ_7F4();
    return uVar5;
  }
  *(undefined2 *)(unaff_s5 + 0x20) = DAT_80011628;
  *(undefined1 *)(unaff_s5 + 0x22) = uVar3;
  uVar5 = ISO9660_OBJ_810(unaff_s3 + 0x18);
  return uVar5;
}

// ISO9660_OBJ_810 @ 8007c054
undefined4 ISO9660_OBJ_810(void)

{
  uint uVar1;
  uint *puVar2;
  undefined1 uVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  uint in_v1;
  byte *unaff_s0;
  byte *pbVar7;
  int unaff_s1;
  int unaff_s2;
  int iVar8;
  int unaff_s3;
  int unaff_s4;
  int unaff_s5;
  undefined4 unaff_s6;
  uint in_stack_00000018;
  
  if (1 < DAT_800b03f4) {
    printf("\t(%02x:%02x:%02x) %8d %s\n",(uint)*(byte *)((int)&DAT_800b6f18 + unaff_s1),
           (uint)*(byte *)((int)&DAT_800b6f18 + unaff_s1 + 1),
           (uint)*(byte *)((int)&DAT_800b6f18 + unaff_s1 + 2));
  }
  iVar8 = unaff_s2 + 1;
  pbVar7 = unaff_s0 + *unaff_s0;
  if (((0x3f < iVar8) || (&UNK_800b9317 < pbVar7)) || (*pbVar7 == 0)) {
    DAT_800b06f4 = unaff_s6;
    if (iVar8 < 0x40) {
      *(undefined1 *)(&DAT_800b6f20 + iVar8 * 0xc) = 0;
    }
    if (1 < DAT_800b03f4) {
      printf("CD_cachefile: %d files found\n",iVar8);
    }
    return 1;
  }
  uVar1 = (uint)(pbVar7 + 5) & 3;
  uVar6 = (uint)(pbVar7 + 2) & 3;
  in_stack_00000018 =
       (*(int *)(pbVar7 + 5 + -uVar1) << (3 - uVar1) * 8 |
       (uint)*pbVar7 & 0xffffffffU >> (uVar1 + 1) * 8) & -1 << (4 - uVar6) * 8 |
       *(uint *)(pbVar7 + 2 + -uVar6) >> uVar6 * 8;
  uVar1 = (int)&stack0x00000018 + 3U & 3;
  puVar2 = (uint *)(((int)&stack0x00000018 + 3U) - uVar1);
  *puVar2 = *puVar2 & -1 << (uVar1 + 1) * 8 | in_stack_00000018 >> (3 - uVar1) * 8;
  CdIntToPos(in_stack_00000018,(CdlLOC *)(unaff_s4 + 0x18));
  uVar4 = unaff_s1 + unaff_s5 + 0x1c;
  uVar1 = (uint)(pbVar7 + 0xd) & 3;
  uVar6 = (uint)(pbVar7 + 10) & 3;
  uVar6 = (*(int *)(pbVar7 + 0xd + -uVar1) << (3 - uVar1) * 8 |
          in_v1 & 0xffffffffU >> (uVar1 + 1) * 8) & -1 << (4 - uVar6) * 8 |
          *(uint *)(pbVar7 + 10 + -uVar6) >> uVar6 * 8;
  uVar1 = uVar4 + 3 & 3;
  puVar2 = (uint *)((uVar4 + 3) - uVar1);
  *puVar2 = *puVar2 & -1 << (uVar1 + 1) * 8 | uVar6 >> (3 - uVar1) * 8;
  uVar1 = uVar4 & 3;
  *(uint *)(uVar4 - uVar1) =
       *(uint *)(uVar4 - uVar1) & 0xffffffffU >> (4 - uVar1) * 8 | uVar6 << uVar1 * 8;
  uVar3 = DAT_8001162a;
  if (iVar8 == 0) {
    *(undefined2 *)(unaff_s5 + 8) = DAT_80011624;
    uVar5 = ISO9660_OBJ_810();
    return uVar5;
  }
  if (iVar8 != 1) {
    uVar5 = ISO9660_OBJ_7F4();
    return uVar5;
  }
  *(undefined2 *)(unaff_s5 + 0x20) = DAT_80011628;
  *(undefined1 *)(unaff_s5 + 0x22) = uVar3;
  uVar5 = ISO9660_OBJ_810(unaff_s3 + 0x18);
  return uVar5;
}

// ISO9660_OBJ_8F4 @ 8007c138
void ISO9660_OBJ_8F4(void)

{
  return;
}

// cd_read @ 8007c164
bool cd_read(int param_1,int param_2,u_long *param_3)

{
  int iVar1;
  CdlLOC aCStack_18 [2];
  
  CdIntToPos(param_2,aCStack_18);
  CdControl('\x02',&aCStack_18[0].minute,(u_char *)0x0);
  CdRead(param_1,param_3,0x80);
  iVar1 = CdReadSync(0,(u_char *)0x0);
  return iVar1 == 0;
}

// cb_read @ 8007c214
void cb_read(char param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  CdlLOC aCStack_20 [4];
  
  if (param_1 == '\x01') {
    if (0 < DAT_800b0714) {
      if (DAT_800b0710 == 0x200) {
        CdGetSector(aCStack_20,3);
        iVar1 = CdPosToInt(aCStack_20);
        if (iVar1 != DAT_800b0720) {
          FUN_8007b82c("CdRead: sector error\n");
          DAT_800b0714 = -1;
        }
      }
      CdGetSector(DAT_800b0708,DAT_800b0710);
      DAT_800b0708 = (void *)((int)DAT_800b0708 + DAT_800b0710 * 4);
      DAT_800b0714 = DAT_800b0714 + -1;
      DAT_800b0720 = DAT_800b0720 + 1;
      CDREAD_OBJ_108();
      return;
    }
  }
  else {
    DAT_800b0714 = -1;
  }
  DAT_800b0718 = VSync(-1);
  if (DAT_800b0714 < 0) {
    cd_read_retry(1);
  }
  iVar1 = VSync(-1);
  if (DAT_800b071c + 0x4b0 < iVar1) {
    DAT_800b0714 = -1;
  }
  if ((DAT_800b0714 == 0) || (iVar1 = VSync(-1), DAT_800b071c + 0x4b0 < iVar1)) {
    CdSyncCallback(DAT_800b0724);
    CdReadyCallback(DAT_800b0728);
    CdControl('\t',(u_char *)0x0,(u_char *)0x0);
    if (DAT_800b06fc != (code *)0x0) {
      uVar2 = 5;
      if (DAT_800b0714 == 0) {
        uVar2 = 2;
      }
      (*DAT_800b06fc)(uVar2,param_2);
    }
  }
  return;
}

// CDREAD_OBJ_108 @ 8007c31c
void CDREAD_OBJ_108(void)

{
  int iVar1;
  undefined4 uVar2;
  
  DAT_800b0718 = VSync(-1);
  if (DAT_800b0714 < 0) {
    cd_read_retry(1);
  }
  iVar1 = VSync(-1);
  if (DAT_800b071c + 0x4b0 < iVar1) {
    DAT_800b0714 = -1;
  }
  if ((DAT_800b0714 == 0) || (iVar1 = VSync(-1), DAT_800b071c + 0x4b0 < iVar1)) {
    CdSyncCallback(DAT_800b0724);
    CdReadyCallback(DAT_800b0728);
    CdControl('\t',(u_char *)0x0,(u_char *)0x0);
    if (DAT_800b06fc != (code *)0x0) {
      uVar2 = 5;
      if (DAT_800b0714 == 0) {
        uVar2 = 2;
      }
      (*DAT_800b06fc)(uVar2);
    }
  }
  return;
}

// cd_read_retry @ 8007c428
undefined4 cd_read_retry(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  CdlLOC *pCVar3;
  int iVar4;
  uint uVar5;
  u_char local_18 [8];
  
  CdSyncCallback((CdlCB)0x0);
  CdReadyCallback((CdlCB)0x0);
  uVar1 = CdStatus();
  if ((uVar1 & 0x10) != 0) {
    uVar1 = VSync(-1);
    if ((uVar1 & 0x3f) == 0) {
      FUN_8007b82c("CdRead: Shell open...\n");
    }
    CdControlF('\x01',(u_char *)0x0);
    DAT_800b071c = VSync(-1);
    DAT_800b0714 = 0xffffffff;
    uVar2 = CDREAD_OBJ_3C0();
    return uVar2;
  }
  if (param_1 != 0) {
    FUN_8007b82c("CdRead: retry...\n");
    CdControl('\t',(u_char *)0x0,(u_char *)0x0);
    pCVar3 = CdLastPos();
    iVar4 = CdControl('\x02',&pCVar3->minute,(u_char *)0x0);
    if (iVar4 == 0) {
      DAT_800b0714 = 0xffffffff;
      uVar2 = CDREAD_OBJ_3C0();
      return uVar2;
    }
  }
  CdFlush();
  local_18[0] = (u_char)DAT_800b070c;
  uVar5 = DAT_800b070c & 0xff;
  uVar1 = CdMode();
  if (((uVar5 != uVar1) || (param_1 != 0)) &&
     (iVar4 = CdControl('\x0e',local_18,(u_char *)0x0), iVar4 == 0)) {
    DAT_800b0714 = 0xffffffff;
    uVar2 = CDREAD_OBJ_3C0();
    return uVar2;
  }
  pCVar3 = CdLastPos();
  DAT_800b0720 = CdPosToInt(pCVar3);
  CdReadyCallback(cb_read);
  DAT_800b0708 = DAT_800b0704;
  CdControlF('\x06',(u_char *)0x0);
  DAT_800b0714 = DAT_800b0700;
  DAT_800b0718 = VSync(-1);
  return DAT_800b0714;
}

// CDREAD_OBJ_3C0 @ 8007c5d4
undefined4 CDREAD_OBJ_3C0(void)

{
  return DAT_800b0714;
}

// CdReadBreak @ 8007c5f4
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CdReadBreak(void)

{
  DAT_800b0714 = 0;
  CdSyncCallback(DAT_800b0724);
  CdReadyCallback(DAT_800b0728);
  CdControl('\t',(u_char *)0x0,(u_char *)0x0);
  return;
}

// CdRead @ 8007c644
int CdRead(int sectors,u_long *buf,int mode)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  
  if ((mode & 0x30U) == 0) {
    uVar1 = 0x200;
  }
  else {
    uVar1 = 0x249;
    if ((mode & 0x30U) != 0x20) {
      DAT_800b070c = mode;
      iVar2 = CDREAD_OBJ_46C();
      return iVar2;
    }
  }
  DAT_800b070c = mode | 0x20;
  DAT_800b0700 = sectors;
  DAT_800b0704 = buf;
  DAT_800b0710 = uVar1;
  DAT_800b0724 = CdSyncCallback((CdlCB)0x0);
  DAT_800b0728 = CdReadyCallback((CdlCB)0x0);
  DAT_800b071c = VSync(-1);
  uVar3 = CdStatus();
  if ((uVar3 & 0xe0) != 0) {
    CdControlB('\t',(u_char *)0x0,(u_char *)0x0);
  }
  iVar2 = cd_read_retry(0);
  return (uint)(0 < iVar2);
}

// CDREAD_OBJ_46C @ 8007c680
bool CDREAD_OBJ_46C(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 in_v0;
  uint uVar1;
  int iVar2;
  
  DAT_800b070c = DAT_800b070c | 0x20;
  DAT_800b0700 = param_4;
  DAT_800b0704 = param_2;
  DAT_800b0710 = in_v0;
  DAT_800b0724 = CdSyncCallback((CdlCB)0x0);
  DAT_800b0728 = CdReadyCallback((CdlCB)0x0);
  DAT_800b071c = VSync(-1);
  uVar1 = CdStatus();
  if ((uVar1 & 0xe0) != 0) {
    CdControlB('\t',(u_char *)0x0,(u_char *)0x0);
  }
  iVar2 = cd_read_retry(0);
  return 0 < iVar2;
}

// CdReadSync @ 8007c724
int CdReadSync(int mode,u_char *result)

{
  int iVar1;
  int iVar2;
  
  while( true ) {
    iVar1 = VSync(-1);
    iVar2 = -1;
    if ((iVar1 <= DAT_800b071c + 0x4b0) &&
       ((DAT_800b0714 < 0 || (iVar1 = VSync(-1), iVar2 = DAT_800b0714, DAT_800b0718 + 0x3c < iVar1))
       )) break;
    if ((mode != 0) || (iVar2 < 1)) {
      CdReady(1,result);
      return iVar2;
    }
  }
  cd_read_retry(1);
  iVar2 = CDREAD_OBJ_5A0();
  return iVar2;
}

// CDREAD_OBJ_5A0 @ 8007c7b4
int CDREAD_OBJ_5A0(void)

{
  int iVar1;
  int unaff_s0;
  int *unaff_s1;
  int unaff_s2;
  u_char *unaff_s3;
  
  while( true ) {
    do {
      if ((unaff_s2 != 0) || (unaff_s0 < 1)) {
        CdReady(1,unaff_s3);
        return unaff_s0;
      }
      iVar1 = VSync(-1);
      unaff_s0 = -1;
    } while (*unaff_s1 + 0x4b0 < iVar1);
    if ((unaff_s1[-2] < 0) || (iVar1 = VSync(-1), unaff_s1[-1] + 0x3c < iVar1)) break;
    unaff_s0 = unaff_s1[-2];
  }
  cd_read_retry(1);
  iVar1 = CDREAD_OBJ_5A0();
  return iVar1;
}

// CdReadCallback @ 8007c7f0
CdlCB CdReadCallback(CdlCB func)

{
  CdlCB pCVar1;
  
  pCVar1 = DAT_800b06fc;
  DAT_800b06fc = func;
  return pCVar1;
}

// CdRead2 @ 8007c808
int CdRead2(long mode)

{
  int iVar1;
  u_char local_10 [8];
  
  local_10[0] = (u_char)mode;
  CdControl('\x0e',local_10,(u_char *)0x0);
  if ((mode & 0x100U) != 0) {
    if ((mode & 0x20U) != 0) {
      DAT_800bac08 = 0;
      iVar1 = CDREAD2_OBJ_50();
      return iVar1;
    }
    DAT_800bac08 = 1;
    CdDataCallback(data_ready_callback);
    CdReadyCallback(StCdInterrupt2);
  }
  iVar1 = CdControl('\x1b',(u_char *)0x0,(u_char *)0x0);
  return iVar1;
}

// CDREAD2_OBJ_50 @ 8007c858
void CDREAD2_OBJ_50(void)

{
  CdDataCallback(data_ready_callback);
  CdReadyCallback(StCdInterrupt2);
  CdControl('\x1b',(u_char *)0x0,(u_char *)0x0);
  return;
}

// StCdInterrupt2 @ 8007c89c
/* Possible GS_106.OBJ/GsSetProjection
   Possible _OP_VDEL.OBJ/__builtin_vec_delete
   Possible _OP_VNEW.OBJ/__builtin_vec_new
   Possible SSNOFF.OBJ/SsSetNoiseOff
   Possible SSQUIT.OBJ/SsQuit */

void StCdInterrupt2(void)

{
  StCdInterrupt();
  return;
}

// StClearRing @ 8007c8bc
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StClearRing(void)

{
  DAT_800be504 = 0;
  DAT_800be4f8 = 0;
  DAT_800be4f4 = 0;
  DAT_800bc4e8 = 0;
  init_ring_status(0,DAT_800bebfc);
  DAT_800baebc = 0;
  DAT_800babd0 = 0;
  DAT_800ba350 = 0;
  return;
}

// FUN_8007c91c @ 8007c91c
/* Possible C_003.OBJ/StUnSetRing */

void FUN_8007c91c(void)

{
  FUN_800619c4();
  CdDataCallback((func *)0x0);
  CdReadyCallback((CdlCB)0x0);
  *PTR_CDROM_REG0_800b073c = 0;
  *PTR_CDROM_REG3_800b0748 = 0;
  FUN_800619d4();
  return;
}

// data_ready_callback @ 8007c974
void data_ready_callback(void)

{
  uint uVar1;
  uint uVar2;
  undefined2 *puVar3;
  
  puVar3 = (undefined2 *)(DAT_800be914 + DAT_800be4f8 * 0x20);
  *puVar3 = 2;
  uVar1 = (int)puVar3 + 0x1fU & 3;
  uVar2 = (uint)(puVar3 + 0xe) & 3;
  DAT_800b9318 = (*(int *)(((int)puVar3 + 0x1fU) - uVar1) << (3 - uVar1) * 8 |
                 0xffffffffU >> (uVar1 + 1) * 8 & 2) & -1 << (4 - uVar2) * 8 |
                 *(uint *)((int)(puVar3 + 0xe) - uVar2) >> uVar2 * 8;
  DAT_800b931c = *(undefined4 *)(puVar3 + 4);
  DAT_800be4f8 = DAT_800be4f4;
  if (DAT_800bae48 != (code *)0x0) {
    (*DAT_800bae48)();
  }
  DAT_800bc4e8 = 0;
  return;
}

// StGetBackloc @ 8007ca04
int StGetBackloc(CdlLOC *loc)

{
  int iVar1;
  
  if (DAT_800bac08 == 0) {
    iVar1 = CdPosToInt((CdlLOC *)&DAT_800b9318);
    CdIntToPos(iVar1 + 1,loc);
    iVar1 = C_004_OBJ_DC();
    return iVar1;
  }
  return -1;
}

// C_004_OBJ_DC @ 8007ca50
void C_004_OBJ_DC(void)

{
  return;
}

// StSetStream @ 8007ca64
void StSetStream(u_long mode,u_long start_frame,u_long end_frame,func1 *func1,func2 *func2)

{
  FUN_8007cca4(1);
  DAT_800be8e0 = 0;
  DAT_800bae48 = func1;
  DAT_800bac04 = mode & 1;
  DAT_800bc3ac = 0;
  DAT_800bc2c0 = 0;
  DAT_800babd0 = 0;
  DAT_800ba350 = 0;
  DAT_800bae50 = func2;
  return;
}

// StFreeRing @ 8007caec
u_long StFreeRing(u_long *base)

{
  int iVar1;
  u_long uVar2;
  int iVar3;
  int iVar4;
  short *psVar5;
  int iVar6;
  
  iVar1 = ((int)base - (DAT_800be914 + DAT_800bebfc * 0x20) >> 2) / 0x1f8;
  psVar5 = (short *)(DAT_800be914 + iVar1 * 0x20);
  if (*psVar5 == 4) {
    iVar3 = (int)psVar5[3];
    iVar6 = 0;
    if (0 < iVar3) {
      do {
        iVar4 = iVar6 + iVar1;
        iVar6 = iVar6 + 1;
        *(undefined2 *)(DAT_800be914 + iVar4 * 0x20) = 0;
      } while (iVar6 < iVar3);
    }
    DAT_800be504 = iVar6 + iVar1;
    return 0;
  }
  uVar2 = C_007_OBJ_AC();
  return uVar2;
}

// C_007_OBJ_AC @ 8007cb98
void C_007_OBJ_AC(void)

{
  return;
}

// init_ring_status @ 8007cba4
void init_ring_status(int param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = 0;
  if (param_2 != 0) {
    do {
      iVar1 = uVar2 + param_1;
      uVar2 = uVar2 + 1;
      *(undefined4 *)(DAT_800be914 + iVar1 * 0x20) = 0;
    } while (uVar2 < param_2);
  }
  return;
}

// StGetNext @ 8007cbe0
u_long StGetNext(u_long **addr,u_long **header)

{
  bool bVar1;
  u_long *puVar2;
  
  puVar2 = (u_long *)(DAT_800be914 + DAT_800be504 * 0x20);
  if ((short)*puVar2 == 1) {
    DAT_800be504 = 0;
    if (DAT_800be8ec != 0) {
      *(short *)puVar2 = 0;
    }
    puVar2 = (u_long *)(DAT_800be914 + DAT_800be504 * 0x20);
  }
  bVar1 = (short)*puVar2 != 2;
  if (!bVar1) {
    *(short *)puVar2 = 4;
    *addr = (u_long *)(DAT_800be914 + DAT_800bebfc * 0x20 + DAT_800be504 * 0x7e0);
    *header = puVar2;
  }
  return (uint)bVar1;
}

// FUN_8007cca4 @ 8007cca4
/* Possible C_010.OBJ/StSetMask */

void FUN_8007cca4(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  DAT_800be90c = param_1;
  DAT_800bc2c8 = param_2;
  DAT_800be8ec = param_3;
  return;
}

// StCdInterrupt @ 8007ccc4
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StCdInterrupt(void)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  uint *puVar4;
  uint uVar5;
  short *psVar6;
  uint local_18;
  uint uStack_14;
  byte local_10 [8];
  
  if (DAT_800bc4e8 != 1) {
    if ((DAT_800bac04 != 0) && ((*(uint *)PTR_DMA_MDEC_OUT_CHCR_800b07cc & 0x1000000) != 0)) {
      DAT_800baebc = 1;
      if (DAT_800be8e0 != 0) {
        DAT_800bc9a0 = DAT_800bc9a0 + 1;
      }
      DAT_800b07f4 = 1;
      C_011_OBJ_960();
      return;
    }
    iVar2 = CdReady(1,local_10);
    if (iVar2 != 5) {
      if ((local_10[0] & 4) != 0) {
        DAT_800b07f4 = 3;
        C_011_OBJ_960();
        return;
      }
      DAT_800b9320 = DAT_800be914 + DAT_800be4f4 * 0x10;
      if (*DAT_800b9320 != 0) {
        if (DAT_800be8e0 != 0) {
          DAT_800bc9a0 = DAT_800bc9a0 + 1;
        }
        DAT_800b07f4 = 4;
        C_011_OBJ_960();
        return;
      }
      *PTR_CDROM_REG0_800b07ac = 0;
      *PTR_CDROM_REG3_800b07b8 = 0;
      *PTR_CDROM_REG0_800b07ac = 0;
      *PTR_CDROM_REG3_800b07b8 = 0x80;
      *(undefined4 *)PTR_CDROM_DELAY_800b07bc = 0x20943;
      *(undefined4 *)PTR_COMMON_DELAY_800b07c0 = 0x1323;
      if (DAT_800bac08 == 0) {
        puVar4 = &local_18;
        do {
          *(undefined *)puVar4 = *PTR_CDROM_REG2_800b07b4;
          puVar4 = (uint *)((int)puVar4 + 1);
        } while (puVar4 < &uStack_14);
        uVar5 = 0;
        do {
          uVar1 = *PTR_CDROM_REG2_800b07b4;
          uVar5 = uVar5 + 1;
        } while (uVar5 < 8);
      }
      if (DAT_800be8e0 != 0) {
        mem2mem(DAT_800b9320,DAT_800be8e0 + DAT_800bc9a0 * 0x800,8,0);
        C_011_OBJ_270();
        return;
      }
      dma_execute(3,DAT_800b9320,0,8,0x11000000,0,0);
      psVar6 = DAT_800b9320;
      uVar5 = *(uint *)PTR_DMA_CDROM_CHCR_800b07dc;
      while ((uVar5 & 0x1000000) != 0) {
        uVar5 = *(uint *)PTR_DMA_CDROM_CHCR_800b07dc;
      }
      uVar5 = (int)DAT_800b9320 + 0x1fU & 3;
      puVar4 = (uint *)(((int)DAT_800b9320 + 0x1fU) - uVar5);
      *puVar4 = *puVar4 & -1 << (uVar5 + 1) * 8 | local_18 >> (3 - uVar5) * 8;
      uVar5 = (uint)(psVar6 + 0xe) & 3;
      puVar4 = (uint *)((int)(psVar6 + 0xe) - uVar5);
      *puVar4 = *puVar4 & 0xffffffffU >> (4 - uVar5) * 8 | local_18 << uVar5 * 8;
      *(undefined4 *)PTR_CDROM_DELAY_800b07bc = 0x20843;
      *(undefined4 *)PTR_COMMON_DELAY_800b07c0 = 0x1325;
      if ((DAT_800be90c == 1) && (DAT_800bc2c8 != 0)) {
        if (DAT_800bc2c8 != (ushort)DAT_800b9320[4]) {
          *DAT_800b9320 = 0;
          if (DAT_800be8e0 == 0) {
            return;
          }
          DAT_800bc9a0 = DAT_800bc9a0 + 1;
          C_011_OBJ_960();
          return;
        }
        DAT_800be90c = 0;
      }
      if ((*DAT_800b9320 != 0x160) || (((ushort)DAT_800b9320[1] >> 10 & 0x1f) != DAT_800bc3ac)) {
        if (DAT_800be8e0 == 0) {
          DAT_800b07f4 = 5;
          *DAT_800b9320 = 0;
          C_011_OBJ_960();
          return;
        }
        DAT_800bc9a0 = 0;
        C_011_OBJ_3D0();
        return;
      }
      if (((int)DAT_800babd0 != (uint)(ushort)DAT_800b9320[2]) ||
         ((DAT_800ba350 != 0 && (DAT_800ba350 != (ushort)DAT_800b9320[4])))) {
        DAT_800ba350 = 0;
        DAT_800babd0 = 0;
        init_ring_status(DAT_800be4f8,DAT_800be4f4 - DAT_800be4f8);
        DAT_800be4f4 = DAT_800be4f8;
        *DAT_800b9320 = 0;
        if (DAT_800be8e0 != 0) {
          DAT_800bc9a0 = DAT_800bc9a0 + 1;
        }
        DAT_800b07f4 = 6;
        C_011_OBJ_960();
        return;
      }
      if (DAT_800b9320[2] == 0) {
        DAT_800ba350 = (uint)(ushort)DAT_800b9320[4];
        DAT_800babd0 = 0;
        if ((DAT_800be8ec != 0) && (DAT_800be8ec <= DAT_800ba350)) {
          DAT_800ba350 = 0;
          DAT_800babd0 = 0;
          init_ring_status(DAT_800be4f8,DAT_800be4f4 - DAT_800be4f8);
          DAT_800be4f4 = DAT_800be4f8;
          *DAT_800b9320 = 0;
          DAT_800be90c = 1;
          if (DAT_800bae50 != (code *)0x0) {
            (*DAT_800bae50)();
          }
          if (DAT_800be8e0 != 0) {
            DAT_800bc9a0 = DAT_800bc9a0 + 1;
          }
          DAT_800b07f4 = 7;
          C_011_OBJ_960();
          return;
        }
        if ((DAT_800bebfc - DAT_800be4f4) - 1U < (uint)(ushort)DAT_800b9320[3]) {
          if (DAT_800be8ec == 0) {
            *DAT_800b9320 = 1;
            DAT_800be90c = 1;
            if (DAT_800bae50 != (code *)0x0) {
              (*DAT_800bae50)();
            }
            if (DAT_800be8e0 != 0) {
              DAT_800bc9a0 = DAT_800bc9a0 + 1;
            }
            DAT_800b07f4 = 8;
            C_011_OBJ_960();
            return;
          }
          if (*DAT_800be914 != 0) {
            *DAT_800b9320 = 0;
            if (DAT_800be8e0 != 0) {
              DAT_800bc9a0 = DAT_800bc9a0 + 1;
            }
            DAT_800b07f4 = 9;
            C_011_OBJ_960();
            return;
          }
          *DAT_800b9320 = 1;
          uVar5 = 0;
          DAT_800be4f4 = 0;
          psVar6 = DAT_800be914;
          do {
            uVar3 = *(undefined4 *)DAT_800b9320;
            DAT_800b9320 = DAT_800b9320 + 2;
            uVar5 = uVar5 + 1;
            *(undefined4 *)psVar6 = uVar3;
            psVar6 = psVar6 + 2;
          } while (uVar5 < 8);
          DAT_800b9320 = DAT_800be914;
        }
        DAT_800be4f8 = DAT_800be4f4;
      }
      DAT_800b07f4 = 10;
      DAT_800babd0 = DAT_800babd0 + 1;
      DAT_800be910 = DAT_800be914 + DAT_800bebfc * 0x10 + DAT_800be4f4 * 0x3f0;
      if (DAT_800bac04 != 0) {
        *(undefined4 *)PTR_CDROM_DELAY_800b07bc = 0x20943;
        *(undefined4 *)PTR_COMMON_DELAY_800b07c0 = 0x1323;
        C_011_OBJ_7BC();
        return;
      }
      *(undefined4 *)PTR_CDROM_DELAY_800b07bc = 0x21020843;
      if ((ushort)DAT_800b9320[3] - 1 == (uint)(ushort)DAT_800b9320[2]) {
        DAT_800bc4e8 = 1;
        if (DAT_800be8e0 == 0) {
          dma_execute(3,DAT_800be910,0,0x1f8,0x11400100,1,0);
          DAT_800babd0 = 0;
          DAT_800ba350 = 0;
          DAT_800bc3ac = DAT_800bc2c0;
          C_011_OBJ_900();
          return;
        }
        mem2mem(DAT_800be910,DAT_800be8e0 + DAT_800bc9a0 * 0x800 + 0x20,0x1f8,1);
        DAT_800bc9a0 = DAT_800bc9a0 + 1;
        C_011_OBJ_85C();
        return;
      }
      if (DAT_800be8e0 != 0) {
        mem2mem(DAT_800be910,DAT_800be8e0 + DAT_800bc9a0 * 0x800 + 0x20,0x1f8,0);
        DAT_800bc9a0 = DAT_800bc9a0 + 1;
        C_011_OBJ_900();
        return;
      }
      dma_execute(3,DAT_800be910,0,0x1f8,0x11400100,0,0);
      *(undefined4 *)PTR_COMMON_DELAY_800b07c0 = 0x1325;
      *DAT_800b9320 = 3;
      DAT_800be4f4 = DAT_800be4f4 + 1;
      if ((DAT_800be8e0 != 0) && (DAT_800bc4e8 != 0)) {
        data_ready_callback();
      }
    }
  }
  return;
}

// C_011_OBJ_270 @ 8007cf34
void C_011_OBJ_270(void)

{
  uint *puVar1;
  uint uVar2;
  undefined4 uVar3;
  short *psVar4;
  uint in_stack_00000028;
  
  psVar4 = DAT_800b9320;
  uVar2 = *(uint *)PTR_DMA_CDROM_CHCR_800b07dc;
  while ((uVar2 & 0x1000000) != 0) {
    uVar2 = *(uint *)PTR_DMA_CDROM_CHCR_800b07dc;
  }
  uVar2 = (int)DAT_800b9320 + 0x1fU & 3;
  puVar1 = (uint *)(((int)DAT_800b9320 + 0x1fU) - uVar2);
  *puVar1 = *puVar1 & -1 << (uVar2 + 1) * 8 | in_stack_00000028 >> (3 - uVar2) * 8;
  uVar2 = (uint)(psVar4 + 0xe) & 3;
  puVar1 = (uint *)((int)(psVar4 + 0xe) - uVar2);
  *puVar1 = *puVar1 & 0xffffffffU >> (4 - uVar2) * 8 | in_stack_00000028 << uVar2 * 8;
  *(undefined4 *)PTR_CDROM_DELAY_800b07bc = 0x20843;
  *(undefined4 *)PTR_COMMON_DELAY_800b07c0 = 0x1325;
  if ((DAT_800be90c == 1) && (DAT_800bc2c8 != 0)) {
    if (DAT_800bc2c8 != (ushort)DAT_800b9320[4]) {
      *DAT_800b9320 = 0;
      if (DAT_800be8e0 == 0) {
        return;
      }
      DAT_800bc9a0 = DAT_800bc9a0 + 1;
      C_011_OBJ_960();
      return;
    }
    DAT_800be90c = 0;
  }
  if ((*DAT_800b9320 != 0x160) || (((ushort)DAT_800b9320[1] >> 10 & 0x1f) != DAT_800bc3ac)) {
    if (DAT_800be8e0 == 0) {
      DAT_800b07f4 = 5;
      *DAT_800b9320 = 0;
      C_011_OBJ_960();
      return;
    }
    DAT_800bc9a0 = 0;
    C_011_OBJ_3D0();
    return;
  }
  if (((int)DAT_800babd0 != (uint)(ushort)DAT_800b9320[2]) ||
     ((DAT_800ba350 != 0 && (DAT_800ba350 != (ushort)DAT_800b9320[4])))) {
    DAT_800ba350 = 0;
    DAT_800babd0 = 0;
    init_ring_status(DAT_800be4f8,DAT_800be4f4 - DAT_800be4f8);
    DAT_800be4f4 = DAT_800be4f8;
    *DAT_800b9320 = 0;
    if (DAT_800be8e0 != 0) {
      DAT_800bc9a0 = DAT_800bc9a0 + 1;
    }
    DAT_800b07f4 = 6;
    C_011_OBJ_960();
    return;
  }
  if (DAT_800b9320[2] == 0) {
    DAT_800ba350 = (uint)(ushort)DAT_800b9320[4];
    DAT_800babd0 = 0;
    if ((DAT_800be8ec != 0) && (DAT_800be8ec <= DAT_800ba350)) {
      DAT_800ba350 = 0;
      DAT_800babd0 = 0;
      init_ring_status(DAT_800be4f8,DAT_800be4f4 - DAT_800be4f8);
      DAT_800be4f4 = DAT_800be4f8;
      *DAT_800b9320 = 0;
      DAT_800be90c = 1;
      if (DAT_800bae50 != (code *)0x0) {
        (*DAT_800bae50)();
      }
      if (DAT_800be8e0 != 0) {
        DAT_800bc9a0 = DAT_800bc9a0 + 1;
      }
      DAT_800b07f4 = 7;
      C_011_OBJ_960();
      return;
    }
    if ((DAT_800bebfc - DAT_800be4f4) - 1U < (uint)(ushort)DAT_800b9320[3]) {
      if (DAT_800be8ec == 0) {
        *DAT_800b9320 = 1;
        DAT_800be90c = 1;
        if (DAT_800bae50 != (code *)0x0) {
          (*DAT_800bae50)();
        }
        if (DAT_800be8e0 != 0) {
          DAT_800bc9a0 = DAT_800bc9a0 + 1;
        }
        DAT_800b07f4 = 8;
        C_011_OBJ_960();
        return;
      }
      if (*DAT_800be914 != 0) {
        *DAT_800b9320 = 0;
        if (DAT_800be8e0 != 0) {
          DAT_800bc9a0 = DAT_800bc9a0 + 1;
        }
        DAT_800b07f4 = 9;
        C_011_OBJ_960();
        return;
      }
      *DAT_800b9320 = 1;
      uVar2 = 0;
      DAT_800be4f4 = 0;
      psVar4 = DAT_800be914;
      do {
        uVar3 = *(undefined4 *)DAT_800b9320;
        DAT_800b9320 = DAT_800b9320 + 2;
        uVar2 = uVar2 + 1;
        *(undefined4 *)psVar4 = uVar3;
        psVar4 = psVar4 + 2;
      } while (uVar2 < 8);
      DAT_800b9320 = DAT_800be914;
    }
    DAT_800be4f8 = DAT_800be4f4;
  }
  DAT_800b07f4 = 10;
  DAT_800babd0 = DAT_800babd0 + 1;
  DAT_800be910 = DAT_800be914 + DAT_800bebfc * 0x10 + DAT_800be4f4 * 0x3f0;
  if (DAT_800bac04 != 0) {
    *(undefined4 *)PTR_CDROM_DELAY_800b07bc = 0x20943;
    *(undefined4 *)PTR_COMMON_DELAY_800b07c0 = 0x1323;
    C_011_OBJ_7BC();
    return;
  }
  *(undefined4 *)PTR_CDROM_DELAY_800b07bc = 0x21020843;
  if ((ushort)DAT_800b9320[3] - 1 != (uint)(ushort)DAT_800b9320[2]) {
    if (DAT_800be8e0 == 0) {
      dma_execute(3,DAT_800be910,0,0x1f8);
      *(undefined4 *)PTR_COMMON_DELAY_800b07c0 = 0x1325;
      *DAT_800b9320 = 3;
      DAT_800be4f4 = DAT_800be4f4 + 1;
      if ((DAT_800be8e0 != 0) && (DAT_800bc4e8 != 0)) {
        data_ready_callback();
      }
      return;
    }
    mem2mem(DAT_800be910,DAT_800be8e0 + DAT_800bc9a0 * 0x800 + 0x20,0x1f8,0);
    DAT_800bc9a0 = DAT_800bc9a0 + 1;
    C_011_OBJ_900();
    return;
  }
  DAT_800bc4e8 = 1;
  if (DAT_800be8e0 == 0) {
    dma_execute(3,DAT_800be910,0,0x1f8);
    DAT_800babd0 = 0;
    DAT_800ba350 = 0;
    DAT_800bc3ac = DAT_800bc2c0;
    C_011_OBJ_900();
    return;
  }
  mem2mem(DAT_800be910,DAT_800be8e0 + DAT_800bc9a0 * 0x800 + 0x20,0x1f8,1);
  DAT_800bc9a0 = DAT_800bc9a0 + 1;
  C_011_OBJ_85C();
  return;
}

// C_011_OBJ_3D0 @ 8007d094
void C_011_OBJ_3D0(void)

{
  DAT_800b07f4 = 5;
  *DAT_800b9320 = 0;
  C_011_OBJ_960();
  return;
}

// C_011_OBJ_7BC @ 8007d480
void C_011_OBJ_7BC(void)

{
  if ((ushort)DAT_800b9320[3] - 1 != (uint)(ushort)DAT_800b9320[2]) {
    if (DAT_800be8e0 != 0) {
      mem2mem(DAT_800be910,DAT_800be8e0 + DAT_800bc9a0 * 0x800 + 0x20,0x1f8,0);
      DAT_800bc9a0 = DAT_800bc9a0 + 1;
      C_011_OBJ_900();
      return;
    }
    dma_execute(3,DAT_800be910,0,0x1f8);
    *(undefined4 *)PTR_COMMON_DELAY_800b07c0 = 0x1325;
    *DAT_800b9320 = 3;
    DAT_800be4f4 = DAT_800be4f4 + 1;
    if ((DAT_800be8e0 != 0) && (DAT_800bc4e8 != 0)) {
      data_ready_callback();
    }
    return;
  }
  DAT_800bc4e8 = 1;
  if (DAT_800be8e0 != 0) {
    mem2mem(DAT_800be910,DAT_800be8e0 + DAT_800bc9a0 * 0x800 + 0x20,0x1f8,1);
    DAT_800bc9a0 = DAT_800bc9a0 + 1;
    C_011_OBJ_85C();
    return;
  }
  dma_execute(3,DAT_800be910,0,0x1f8);
  DAT_800babd0 = 0;
  DAT_800ba350 = 0;
  DAT_800bc3ac = DAT_800bc2c0;
  C_011_OBJ_900();
  return;
}

// C_011_OBJ_85C @ 8007d520
void C_011_OBJ_85C(void)

{
  DAT_800babd0 = 0;
  DAT_800ba350 = 0;
  DAT_800bc3ac = DAT_800bc2c0;
  C_011_OBJ_900();
  return;
}

// C_011_OBJ_900 @ 8007d5c4
void C_011_OBJ_900(void)

{
  *(undefined4 *)PTR_COMMON_DELAY_800b07c0 = 0x1325;
  *DAT_800b9320 = 3;
  DAT_800be4f4 = DAT_800be4f4 + 1;
  if ((DAT_800be8e0 != 0) && (DAT_800bc4e8 != 0)) {
    data_ready_callback();
  }
  return;
}

// C_011_OBJ_960 @ 8007d624
void C_011_OBJ_960(void)

{
  return;
}

// C_011_OBJ_A30 @ 8007d6f4
void C_011_OBJ_A30(void)

{
  byte bVar1;
  int in_v0;
  uint uVar2;
  uint unaff_s0;
  dword unaff_s2;
  int unaff_s3;
  uint unaff_s4;
  dword unaff_s5;
  
  uVar2 = 1 << (unaff_s0 & 0x1f);
  if (in_v0 != 1) {
    PTR_DMA_DICR_800b07c8[2] = PTR_DMA_DICR_800b07c8[2] & ~(byte)uVar2;
    *(uint *)PTR_DMA_DPCR_800b07c4 = *(uint *)PTR_DMA_DPCR_800b07c4 | 1 << (unaff_s0 * 4 + 3 & 0x1f)
    ;
    (&DMA_MDEC_IN_MADR)[unaff_s0 * 4] = unaff_s2;
    (&DMA_MDEC_IN_BCR)[unaff_s0 * 4] = unaff_s3 << 0x10 | unaff_s4;
    bVar1 = *PTR_CDROM_REG0_800b07ac;
    while ((bVar1 & 0x40) == 0) {
      bVar1 = *PTR_CDROM_REG0_800b07ac;
    }
    (&DMA_MDEC_IN_CHCR)[unaff_s0 * 4] = unaff_s5;
    return;
  }
  C_011_OBJ_A90((byte)PTR_DMA_DICR_800b07c8[2] | uVar2);
  return;
}

// C_011_OBJ_A90 @ 8007d754
void C_011_OBJ_A90(undefined1 param_1)

{
  byte bVar1;
  int in_v1;
  int unaff_s0;
  dword unaff_s2;
  int unaff_s3;
  uint unaff_s4;
  dword unaff_s5;
  
  *(undefined1 *)(in_v1 + 2) = param_1;
  *(uint *)PTR_DMA_DPCR_800b07c4 = *(uint *)PTR_DMA_DPCR_800b07c4 | 1 << (unaff_s0 * 4 + 3U & 0x1f);
  (&DMA_MDEC_IN_MADR)[unaff_s0 * 4] = unaff_s2;
  (&DMA_MDEC_IN_BCR)[unaff_s0 * 4] = unaff_s3 << 0x10 | unaff_s4;
  bVar1 = *PTR_CDROM_REG0_800b07ac;
  while ((bVar1 & 0x40) == 0) {
    bVar1 = *PTR_CDROM_REG0_800b07ac;
  }
  (&DMA_MDEC_IN_CHCR)[unaff_s0 * 4] = unaff_s5;
  return;
}

// READ_OBJ_94 @ 8007eb80
/* Possible WRITE.OBJ/WRITE_OBJ_94 */

void READ_OBJ_94(void)

{
  return;
}

// _SN_read @ 8007ebac
void _SN_read(void)

{
  trap(0x105);
  return;
}

// FUN_8007ebc4 @ 8007ebc4
void FUN_8007ebc4(short *param_1)

{
  undefined1 auStack_30 [4];
  short local_2c;
  short local_2a;
  
  FUN_8008c8c4(auStack_30);
  *param_1 = local_2c / 0x81;
  param_1[1] = local_2a / 0x81;
  return;
}

// FUN_8007ec44 @ 8007ec44
void FUN_8007ec44(short param_1,short param_2)

{
  undefined4 local_30;
  short local_2c;
  short local_2a;
  
  local_30 = 3;
  local_2c = param_1 * 0x81;
  local_2a = param_2 * 0x81;
  FUN_8008c530(&local_30);
  return;
}

// FUN_8007ec94 @ 8007ec94
void FUN_8007ec94(short param_1,short param_2)

{
  undefined4 local_20 [2];
  undefined2 local_18;
  undefined2 local_16;
  
  local_18 = (undefined2)((param_1 * 0x7fff) / 0x7f);
  local_20[0] = 6;
  local_16 = (undefined2)((param_2 * 0x7fff) / 0x7f);
  FUN_8008c0d4(local_20);
  return;
}

// FUN_8007ed1c @ 8007ed1c
void FUN_8007ed1c(char param_1,char param_2,uint param_3)

{
  undefined4 local_30 [5];
  uint local_1c;
  uint local_18;
  uint local_10;
  uint local_c;
  
  if (param_1 == '\0') {
    if (param_2 == '\0') {
      local_30[0] = 0x200;
      local_18 = param_3 & 0xff;
    }
    if (param_2 == '\x01') {
      local_30[0] = 0x100;
      local_1c = param_3 & 0xff;
    }
  }
  if (param_1 == '\x01') {
    if (param_2 == '\0') {
      local_30[0] = 0x2000;
      local_c = param_3 & 0xff;
    }
    if (param_2 == '\x01') {
      local_30[0] = 0x1000;
      local_10 = param_3 & 0xff;
    }
  }
  FUN_8008c530(local_30);
  return;
}

// FUN_8007edb0 @ 8007edb0
void FUN_8007edb0(char param_1,short param_2,short param_3)

{
  undefined4 local_30 [4];
  undefined2 local_20;
  undefined2 local_1e;
  undefined2 local_14;
  undefined2 local_12;
  
  if (param_1 == '\0') {
    local_30[0] = 0xc0;
    if (0x7f < param_2) {
      param_2 = 0x7f;
    }
    if (0x7f < param_3) {
      param_3 = 0x7f;
    }
    local_20 = (undefined2)((param_2 * 0x7fff) / 0x7f);
    local_1e = (undefined2)((param_3 * 0x7fff) / 0x7f);
  }
  if (param_1 == '\x01') {
    local_30[0] = 0xc00;
    if (0x7f < param_2) {
      param_2 = 0x7f;
    }
    if (0x7f < param_3) {
      param_3 = 0x7f;
    }
    local_14 = (undefined2)((param_2 * 0x7fff) / 0x7f);
    local_12 = (undefined2)((param_3 * 0x7fff) / 0x7f);
  }
  FUN_8008c530(local_30);
  return;
}

// FUN_8007ef10 @ 8007ef10
/* WARNING: Removing unreachable block (ram,0x8007f0f8) */

int FUN_8007ef10(ushort param_1,short param_2,undefined2 param_3,char *param_4)

{
  undefined1 uVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined2 uVar8;
  int iVar9;
  undefined1 *puVar10;
  byte *pbVar11;
  short sVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  
  iVar16 = 0;
  iVar14 = 0;
  iVar15 = param_2 * 0xac + *(int *)((int)&DAT_800be5a8 + ((int)((uint)param_1 << 0x10) >> 0xe));
  *(undefined2 *)(iVar15 + 0x6e) = 1;
  *(undefined1 *)(iVar15 + 0x10) = 0;
  *(undefined1 *)(iVar15 + 0x11) = 0;
  *(undefined1 *)(iVar15 + 0x12) = 0;
  *(undefined1 *)(iVar15 + 0x13) = 0;
  *(undefined1 *)(iVar15 + 0x14) = 0;
  *(undefined1 *)(iVar15 + 0x15) = 0;
  *(undefined1 *)(iVar15 + 0x16) = 0;
  *(undefined1 *)(iVar15 + 0x27) = 0;
  *(undefined1 *)(iVar15 + 0x28) = 0;
  *(undefined1 *)(iVar15 + 0x29) = 0;
  *(undefined1 *)(iVar15 + 0x2a) = 0;
  *(undefined1 *)(iVar15 + 0x2b) = 0;
  *(undefined2 *)(iVar15 + 0x48) = 0;
  *(undefined2 *)(iVar15 + 0x4a) = 0;
  *(undefined2 *)(iVar15 + 0x4c) = param_3;
  *(undefined2 *)(iVar15 + 0x72) = 0;
  *(undefined4 *)(iVar15 + 0x7c) = 0;
  *(undefined4 *)(iVar15 + 0x80) = 0;
  *(undefined4 *)(iVar15 + 0x84) = 0;
  *(undefined4 *)(iVar15 + 0x88) = 0;
  *(undefined2 *)(iVar15 + 0xa8) = 0x7f;
  iVar9 = iVar15;
  do {
                    /* Possible PsyQ macro: setLineF2() */
    *(undefined1 *)(iVar15 + iVar14 + 0x17) = 0x40;
    *(char *)(iVar15 + iVar14 + 0x2c) = (char)iVar14;
    *(undefined2 *)(iVar9 + 0x4e) = 0x7f;
    iVar14 = iVar14 + 1;
    iVar9 = iVar9 + 2;
  } while (iVar14 < 0x10);
  *(char **)(iVar15 + 4) = param_4;
  if (param_2 == 0) {
    if ((*param_4 == 'S') || (*param_4 == 'p')) {
      *(char **)(iVar15 + 4) = param_4 + 6;
      if (param_4[5] != '\0') {
        printf("This is not SEP Data.\n");
        return -1;
      }
      *(char **)(iVar15 + 4) = param_4 + 8;
      iVar16 = 8;
    }
  }
  else {
    *(char **)(iVar15 + 4) = param_4 + 2;
    iVar16 = 2;
  }
  puVar10 = *(undefined1 **)(iVar15 + 4);
  *(undefined1 **)(iVar15 + 4) = puVar10 + 1;
  uVar1 = *puVar10;
  *(undefined1 **)(iVar15 + 4) = puVar10 + 2;
  pbVar11 = *(byte **)(iVar15 + 4);
  *(ushort *)(iVar15 + 0x4a) = CONCAT11(uVar1,puVar10[1]);
  *(byte **)(iVar15 + 4) = pbVar11 + 1;
  bVar2 = *pbVar11;
  *(byte **)(iVar15 + 4) = pbVar11 + 2;
  bVar3 = pbVar11[1];
  *(byte **)(iVar15 + 4) = pbVar11 + 3;
  uVar6 = (uint)bVar2 << 0x10 | (uint)bVar3 << 8 | (uint)pbVar11[2];
  if (uVar6 == 0) {
    trap(0x1c00);
  }
  *(uint *)(iVar15 + 0x84) = uVar6;
  if (uVar6 >> 1 < 60000000U % uVar6) {
    *(uint *)(iVar15 + 0x84) = 60000000 / uVar6 + 1;
  }
  else {
    *(uint *)(iVar15 + 0x84) = 60000000 / uVar6;
  }
  iVar9 = *(int *)(iVar15 + 4);
  *(undefined4 *)(iVar15 + 0x8c) = *(undefined4 *)(iVar15 + 0x84);
  *(int *)(iVar15 + 4) = iVar9 + 3;
  bVar2 = *(byte *)(iVar9 + 2);
  *(int *)(iVar15 + 4) = iVar9 + 4;
  bVar3 = *(byte *)(iVar9 + 3);
  *(int *)(iVar15 + 4) = iVar9 + 5;
  bVar4 = *(byte *)(iVar9 + 4);
  *(int *)(iVar15 + 4) = iVar9 + 6;
  bVar5 = *(byte *)(iVar9 + 5);
  uVar7 = FUN_800811c4((int)(short)param_1,(int)param_2);
  uVar6 = (int)*(short *)(iVar15 + 0x4a) * *(int *)(iVar15 + 0x84);
  *(undefined4 *)(iVar15 + 0xc) = *(undefined4 *)(iVar15 + 4);
  iVar9 = DAT_800be4f0;
  *(undefined4 *)(iVar15 + 0x7c) = uVar7;
  *(undefined4 *)(iVar15 + 0x88) = uVar7;
  *(undefined4 *)(iVar15 + 8) = *(undefined4 *)(iVar15 + 4);
  uVar13 = iVar9 * 0x3c;
  if (uVar6 * 10 < uVar13) {
    if (uVar6 == 0) {
      trap(0x1c00);
    }
    uVar8 = (undefined2)((uint)(iVar9 * 600) / uVar6);
    *(undefined2 *)(iVar15 + 0x6e) = uVar8;
    *(undefined2 *)(iVar15 + 0x70) = uVar8;
  }
  else {
    if (uVar13 == 0) {
      trap(0x1c00);
    }
    if (uVar13 == 0) {
      trap(0x1c00);
    }
    *(undefined2 *)(iVar15 + 0x6e) = 0xffff;
    sVar12 = (short)((uint)((int)*(short *)(iVar15 + 0x4a) * *(int *)(iVar15 + 0x84) * 10) / uVar13)
    ;
    *(short *)(iVar15 + 0x70) = sVar12;
    if ((uint)(iVar9 * 0x1e) <
        (uint)((int)*(short *)(iVar15 + 0x4a) * *(int *)(iVar15 + 0x84) * 10) % uVar13) {
      *(short *)(iVar15 + 0x70) = sVar12 + 1;
    }
  }
  *(undefined2 *)(iVar15 + 0x72) = *(undefined2 *)(iVar15 + 0x70);
  return iVar16 + 0xb +
         (uint)bVar2 * 0x1000000 + (uint)bVar3 * 0x10000 + (uint)bVar4 * 0x100 + (uint)bVar5;
}

// FUN_8007f2d0 @ 8007f2d0
int FUN_8007f2d0(int param_1,short param_2,short param_3)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint unaff_s2;
  
  if (DAT_800bc86c == 0xffffffff) {
    printf("Can\'t Open Sequence data any more\n\n");
LAB_8007f318:
    iVar2 = -1;
  }
  else {
    uVar4 = 0;
    bVar1 = false;
    do {
      if ((1 << (uVar4 & 0x1f) & DAT_800bc86c) == 0) {
        bVar1 = true;
        unaff_s2 = uVar4;
      }
      uVar4 = uVar4 + 1;
    } while (!bVar1);
    iVar2 = 0;
    DAT_800bc86c = 1 << (unaff_s2 & 0x1f) | DAT_800bc86c;
    if (0 < param_3) {
      do {
        iVar3 = FUN_8007ef10((int)(short)unaff_s2,(int)(short)iVar2,(int)param_2,param_1);
        iVar2 = iVar2 + 1;
        if (iVar3 == -1) goto LAB_8007f318;
        param_1 = param_1 + iVar3;
      } while (iVar2 * 0x10000 >> 0x10 < (int)param_3);
    }
    iVar2 = (int)(short)unaff_s2;
  }
  return iVar2;
}

// FUN_8007f400 @ 8007f400
void FUN_8007f400(int param_1,short param_2)

{
  short sVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar5 = param_2 * 0xac + *(int *)((int)&DAT_800be5a8 + ((param_1 << 0x10) >> 0xe));
  sVar1 = *(short *)(iVar5 + 0x70);
  iVar3 = *(int *)(iVar5 + 0x88);
  iVar4 = iVar3 - sVar1;
  if (iVar4 < 1) {
    if (sVar1 < iVar3) {
      return;
    }
    do {
      do {
        FUN_8007f514((param_1 << 0x10) >> 0x10,(int)param_2);
      } while (*(int *)(iVar5 + 0x88) == 0);
      iVar3 = iVar3 + *(int *)(iVar5 + 0x88);
      iVar4 = iVar3 - *(short *)(iVar5 + 0x70);
    } while (iVar3 < *(short *)(iVar5 + 0x70));
  }
  else {
    sVar2 = *(short *)(iVar5 + 0x6e);
    if (0 < sVar2) {
      *(short *)(iVar5 + 0x6e) = sVar2 + -1;
      return;
    }
    if (sVar2 != 0) {
      *(int *)(iVar5 + 0x88) = iVar4;
      return;
    }
    *(short *)(iVar5 + 0x6e) = sVar1;
    iVar4 = *(int *)(iVar5 + 0x88) + -1;
  }
  *(int *)(iVar5 + 0x88) = iVar4;
  return;
}

// FUN_8007f514 @ 8007f514
void FUN_8007f514(short param_1,short param_2)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  byte bVar3;
  byte bVar4;
  byte *pbVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  
  iVar8 = (int)param_1;
  iVar7 = (int)param_2;
  iVar6 = iVar7 * 0xac + (&DAT_800be5a8)[iVar8];
  pbVar5 = *(byte **)(iVar6 + 4);
  *(byte **)(iVar6 + 4) = pbVar5 + 1;
  bVar4 = *pbVar5;
  if ((bVar4 & 0x80) == 0) {
    bVar3 = *(byte *)(iVar6 + 0x11);
    if (bVar3 == 0xc0) {
      FUN_8007f8dc(iVar8,iVar7,bVar4);
      return;
    }
    if (0xc0 < bVar3) {
      if (bVar3 == 0xe0) {
        FUN_80080dc0(iVar8,iVar7);
        return;
      }
      if (bVar3 != 0xff) {
        return;
      }
      goto LAB_8007f798;
    }
    if (bVar3 != 0x90) {
      if (bVar3 != 0xb0) {
        return;
      }
      FUN_8007f958(iVar8,iVar7,bVar4);
      return;
    }
    *(byte **)(iVar6 + 4) = pbVar5 + 2;
    bVar3 = pbVar5[1];
    uVar1 = FUN_800811c4(iVar8,iVar7);
    *(undefined4 *)(iVar6 + 0x88) = uVar1;
  }
  else {
    bVar3 = bVar4 & 0xf0;
    *(byte *)(iVar6 + 0x12) = bVar4 & 0xf;
    if (bVar3 == 0xc0) {
      puVar2 = *(undefined1 **)(iVar6 + 4);
      *(undefined1 *)(iVar6 + 0x11) = 0xc0;
      *(undefined1 **)(iVar6 + 4) = puVar2 + 1;
      FUN_8007f8dc(iVar8,iVar7,*puVar2);
      return;
    }
    if (0xc0 < bVar3) {
      if (bVar3 == 0xe0) {
        *(undefined1 *)(iVar6 + 0x11) = 0xe0;
        *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
        FUN_80080dc0(iVar8,iVar7);
        return;
      }
      if (bVar3 != 0xf0) {
        return;
      }
      pbVar5 = *(byte **)(iVar6 + 4);
      *(undefined1 *)(iVar6 + 0x11) = 0xff;
      *(byte *)(iVar6 + 0x12) = bVar4 & 0xf;
      *(byte **)(iVar6 + 4) = pbVar5 + 1;
      bVar4 = *pbVar5;
LAB_8007f798:
      FUN_80080e70(iVar8,iVar7,bVar4);
      return;
    }
    if (bVar3 != 0x90) {
      if (bVar3 != 0xb0) {
        return;
      }
      puVar2 = *(undefined1 **)(iVar6 + 4);
      *(undefined1 *)(iVar6 + 0x11) = 0xb0;
      *(undefined1 **)(iVar6 + 4) = puVar2 + 1;
      FUN_8007f958(iVar8,iVar7,*puVar2);
      return;
    }
    pbVar5 = *(byte **)(iVar6 + 4);
    *(undefined1 *)(iVar6 + 0x11) = 0x90;
    *(byte **)(iVar6 + 4) = pbVar5 + 1;
    bVar4 = *pbVar5;
    *(byte **)(iVar6 + 4) = pbVar5 + 2;
    bVar3 = pbVar5[1];
    uVar1 = FUN_800811c4(iVar8,iVar7);
    *(undefined4 *)(iVar6 + 0x88) = uVar1;
  }
  FUN_8007f7c4(iVar8,iVar7,bVar4,bVar3);
  return;
}

// FUN_8007f7c4 @ 8007f7c4
void FUN_8007f7c4(ushort param_1,short param_2,undefined1 param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  
  iVar2 = param_2 * 0xac + *(int *)((int)&DAT_800be5a8 + ((int)((uint)param_1 << 0x10) >> 0xe));
  iVar1 = iVar2 + (uint)*(byte *)(iVar2 + 0x12);
  if (*(short *)(iVar2 + 0x74) != 0) {
    if ((param_4 & 0xff) == 0) {
      FUN_80087970((int)(short)(param_1 | param_2 << 8),(int)*(short *)(iVar2 + 0x4c),
                   *(undefined1 *)(iVar1 + 0x2c),param_3);
    }
    else {
      FUN_800874b0((int)(short)(param_1 | param_2 << 8),(int)*(short *)(iVar2 + 0x4c),
                   *(undefined1 *)(iVar1 + 0x2c),param_3,
                   (int)((param_4 & 0xff) *
                        (int)*(short *)((uint)*(byte *)(iVar2 + 0x12) * 2 + iVar2 + 0x4e)) / 0x7f &
                   0xffff,*(undefined1 *)(iVar1 + 0x17));
      *(ushort *)(iVar2 + 0xa8) = (ushort)param_4 & 0xff;
    }
  }
  return;
}

// FUN_8007f8dc @ 8007f8dc
void FUN_8007f8dc(short param_1,short param_2,undefined1 param_3)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = param_2 * 0xac + (&DAT_800be5a8)[param_1];
  *(undefined1 *)(iVar2 + (uint)*(byte *)(iVar2 + 0x12) + 0x2c) = param_3;
  uVar1 = FUN_800811c4();
  *(undefined4 *)(iVar2 + 0x88) = uVar1;
  return;
}

// FUN_8007f958 @ 8007f958
void FUN_8007f958(ushort param_1,short param_2,byte param_3)

{
  byte bVar1;
  int iVar2;
  short sVar3;
  undefined4 uVar4;
  byte *pbVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  
  iVar9 = param_2 * 0xac + *(int *)((int)&DAT_800be5a8 + ((int)((uint)param_1 << 0x10) >> 0xe));
  pbVar5 = *(byte **)(iVar9 + 4);
  uVar6 = (uint)*(byte *)(iVar9 + 0x12);
  *(byte **)(iVar9 + 4) = pbVar5 + 1;
  bVar1 = *pbVar5;
  uVar7 = (uint)bVar1;
  if (0x79 < param_3) {
switchD_8007f9f8_caseD_1:
    goto LAB_8007fcc0;
  }
  switch(param_3) {
  case 0:
    *(ushort *)(iVar9 + 0x4c) = (ushort)bVar1;
    goto LAB_8007fcc0;
  default:
    goto switchD_8007f9f8_caseD_1;
  case 6:
    FUN_80080514((int)(short)param_1,(int)param_2,uVar7);
    break;
  case 7:
    *(ushort *)(uVar6 * 2 + iVar9 + 0x4e) = (ushort)bVar1;
    FUN_800881f0((int)param_2 << 8 | (int)(short)param_1,(int)*(short *)(iVar9 + 0x4c),
                 *(undefined1 *)(iVar9 + uVar6 + 0x2c),
                 (int)(uVar7 * (int)*(short *)(iVar9 + 0xa8)) / 0x7f,
                 *(undefined1 *)(iVar9 + uVar6 + 0x17));
    goto LAB_8007fcc0;
  case 10:
    *(byte *)(iVar9 + uVar6 + 0x17) = bVar1;
    FUN_800881f0((int)param_2 << 8 | (int)(short)param_1,(int)*(short *)(iVar9 + 0x4c),
                 *(undefined1 *)(iVar9 + uVar6 + 0x2c),
                 ((int)*(short *)(iVar9 + 0xa8) * (int)*(short *)(uVar6 * 2 + iVar9 + 0x4e)) / 0x7f,
                 uVar7);
    goto LAB_8007fcc0;
  case 0xb:
    iVar8 = iVar9 + uVar6;
    sVar3 = _SsVmGetProgVol((int)*(short *)(iVar9 + 0x4c),*(undefined1 *)(iVar8 + 0x2c));
    iVar2 = (int)(uVar7 * (int)sVar3) / 0x7f;
    *(short *)(uVar6 * 2 + iVar9 + 0x4e) = (short)iVar2;
    FUN_800881f0((int)param_2 << 8 | (int)(short)param_1,(int)*(short *)(iVar9 + 0x4c),
                 *(undefined1 *)(iVar8 + 0x2c),iVar2,*(undefined1 *)(iVar8 + 0x17));
    goto LAB_8007fcc0;
  case 0x40:
    if (uVar7 < 0x40) {
      FUN_80084200();
    }
    else {
      FUN_80084210();
    }
    goto LAB_8007fcc0;
  case 0x41:
    FUN_8007ff6c((int)(short)param_1,(int)param_2,uVar7);
    break;
  case 0x5b:
    FUN_80084738(uVar7,uVar7);
LAB_8007fcc0:
    uVar4 = FUN_800811c4((int)(short)param_1,(int)param_2);
    *(undefined4 *)(iVar9 + 0x88) = uVar4;
    break;
  case 0x62:
    FUN_800801a0((int)(short)param_1,(int)param_2,uVar7);
    break;
  case 99:
    FUN_800802d4((int)(short)param_1,(int)param_2,uVar7);
    break;
  case 100:
    FUN_8008041c((int)(short)param_1,(int)param_2,uVar7);
    break;
  case 0x65:
    FUN_80080498((int)(short)param_1,(int)param_2,uVar7);
    break;
  case 0x79:
    FUN_800800d4((int)(short)param_1,(int)param_2);
  }
  return;
}

// FUN_8007ff6c @ 8007ff6c
void FUN_8007ff6c(ushort param_1,short param_2,byte param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  byte local_60 [16];
  undefined1 uStack_50;
  undefined1 local_4f;
  
  iVar5 = param_2 * 0xac + *(int *)((int)&DAT_800be5a8 + ((int)((uint)param_1 << 0x10) >> 0xe));
  iVar2 = iVar5 + (uint)*(byte *)(iVar5 + 0x12);
  FUN_80084224((int)*(short *)(iVar5 + 0x4c),*(undefined1 *)(iVar2 + 0x2c),local_60);
  iVar4 = 0;
  if (local_60[0] != 0) {
    iVar3 = 0;
    do {
      FUN_80084404((int)*(short *)(iVar5 + 0x4c),*(undefined1 *)(iVar2 + 0x2c),iVar3 >> 0x10,
                   &uStack_50);
      if (param_3 < 0x40) {
        local_4f = 2;
      }
      else if ((byte)(param_3 - 0x40) < 0x40) {
        local_4f = 0;
      }
      iVar4 = iVar4 + 1;
      FUN_80084850((int)*(short *)(iVar5 + 0x4c),*(undefined1 *)(iVar2 + 0x2c),iVar3 >> 0x10,
                   &uStack_50);
      iVar3 = iVar3 + 0x10000;
    } while (iVar4 < (int)(uint)local_60[0]);
  }
  uVar1 = FUN_800811c4((int)(short)param_1,(int)param_2);
  *(undefined4 *)(iVar5 + 0x88) = uVar1;
  return;
}

// FUN_800800d4 @ 800800d4
void FUN_800800d4(short param_1,short param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = param_2 * 0xac + (&DAT_800be5a8)[param_1];
  FUN_80084664();
  FUN_80084200();
  *(undefined1 *)(iVar2 + (uint)*(byte *)(iVar2 + 0x12) + 0x2c) = *(undefined1 *)(iVar2 + 0x12);
  *(undefined1 *)(iVar2 + 0x13) = 0;
  *(undefined1 *)(iVar2 + 0x14) = 0;
  *(undefined2 *)((uint)*(byte *)(iVar2 + 0x12) * 2 + iVar2 + 0x4e) = 0x7f;
                    /* Possible PsyQ macro: setLineF2() */
  *(undefined1 *)(iVar2 + (uint)*(byte *)(iVar2 + 0x12) + 0x17) = 0x40;
  uVar1 = FUN_800811c4((int)param_1,(int)param_2);
  *(undefined4 *)(iVar2 + 0x88) = uVar1;
  return;
}

// FUN_800801a0 @ 800801a0
void FUN_800801a0(ushort param_1,short param_2,undefined1 param_3)

{
  undefined4 uVar1;
  char cVar2;
  int iVar3;
  
  iVar3 = param_2 * 0xac + *(int *)((int)&DAT_800be5a8 + ((int)((uint)param_1 << 0x10) >> 0xe));
  if ((*(char *)(iVar3 + 0x27) == '\x01') && (*(char *)(iVar3 + 0x10) == '\0')) {
    *(undefined1 *)(iVar3 + 0x28) = param_3;
    *(undefined1 *)(iVar3 + 0x10) = 1;
  }
  else {
    cVar2 = *(char *)(iVar3 + 0x16);
    if ((cVar2 == '\x1e') || (cVar2 == '\x14')) goto LAB_80080258;
    *(undefined1 *)(iVar3 + 0x15) = param_3;
    *(char *)(iVar3 + 0x2a) = *(char *)(iVar3 + 0x2a) + '\x01';
  }
  cVar2 = *(char *)(iVar3 + 0x16);
LAB_80080258:
  if (cVar2 == '(') {
    if (*(code **)(&UNK_800ba3d0 + param_2 * 4 + (short)param_1 * 0x40) != (code *)0x0) {
      (**(code **)(&UNK_800ba3d0 + param_2 * 4 + (short)param_1 * 0x40))
                ((int)(short)param_1,(int)param_2,param_3);
    }
  }
  uVar1 = FUN_800811c4((int)(short)param_1,(int)param_2);
  *(undefined4 *)(iVar3 + 0x88) = uVar1;
  return;
}

// FUN_800802d4 @ 800802d4
void FUN_800802d4(short param_1,short param_2,char param_3)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = param_2 * 0xac + (&DAT_800be5a8)[param_1];
  if (param_3 == '\x14') {
    *(undefined1 *)(iVar2 + 0x16) = 0x14;
    *(undefined1 *)(iVar2 + 0x27) = 1;
    uVar1 = FUN_800811c4();
    *(undefined4 *)(iVar2 + 0x88) = uVar1;
    *(undefined4 *)(iVar2 + 0xc) = *(undefined4 *)(iVar2 + 4);
  }
  else {
    if (param_3 == '\x1e') {
      *(undefined1 *)(iVar2 + 0x16) = 0x1e;
      if (*(byte *)(iVar2 + 0x28) != 0) {
        if (0x7e < *(byte *)(iVar2 + 0x28)) {
          FUN_800811c4();
          *(undefined4 *)(iVar2 + 0x88) = 0;
          *(undefined4 *)(iVar2 + 4) = *(undefined4 *)(iVar2 + 0xc);
          return;
        }
        *(char *)(iVar2 + 0x28) = *(char *)(iVar2 + 0x28) + -1;
        uVar1 = FUN_800811c4();
        *(undefined4 *)(iVar2 + 0x88) = uVar1;
        if (*(char *)(iVar2 + 0x28) != '\0') {
          *(undefined4 *)(iVar2 + 4) = *(undefined4 *)(iVar2 + 0xc);
          return;
        }
        *(undefined1 *)(iVar2 + 0x10) = 0;
        return;
      }
      *(undefined1 *)(iVar2 + 0x10) = 0;
    }
    else {
      *(char *)(iVar2 + 0x16) = param_3;
      *(char *)(iVar2 + 0x2a) = *(char *)(iVar2 + 0x2a) + '\x01';
    }
    uVar1 = FUN_800811c4((int)param_1,(int)param_2);
    *(undefined4 *)(iVar2 + 0x88) = uVar1;
  }
  return;
}

// FUN_8008041c @ 8008041c
void FUN_8008041c(short param_1,short param_2,undefined1 param_3)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = param_2 * 0xac + (&DAT_800be5a8)[param_1];
  *(undefined1 *)(iVar2 + 0x13) = param_3;
  *(char *)(iVar2 + 0x29) = *(char *)(iVar2 + 0x29) + '\x01';
  uVar1 = FUN_800811c4();
  *(undefined4 *)(iVar2 + 0x88) = uVar1;
  return;
}

// FUN_80080498 @ 80080498
void FUN_80080498(short param_1,short param_2,undefined1 param_3)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = param_2 * 0xac + (&DAT_800be5a8)[param_1];
  *(undefined1 *)(iVar2 + 0x14) = param_3;
  *(char *)(iVar2 + 0x29) = *(char *)(iVar2 + 0x29) + '\x01';
  uVar1 = FUN_800811c4();
  *(undefined4 *)(iVar2 + 0x88) = uVar1;
  return;
}

// FUN_80080514 @ 80080514
/* WARNING: Removing unreachable block (ram,0x8008070c) */

void FUN_80080514(short param_1,short param_2,byte param_3)

{
  undefined1 *puVar1;
  undefined1 uVar2;
  short sVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  undefined4 uVar9;
  char cVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  undefined1 auStack_f8 [4];
  undefined1 auStack_f4 [4];
  undefined1 auStack_f0 [4];
  undefined1 auStack_ec [4];
  undefined1 auStack_e8 [4];
  undefined1 auStack_e4 [4];
  undefined1 auStack_e0 [4];
  undefined1 auStack_dc [4];
  undefined1 auStack_d8 [4];
  undefined1 auStack_d4 [4];
  undefined1 auStack_d0 [4];
  undefined2 local_cc;
  uint local_c8;
  uint local_c4;
  byte local_c0;
  undefined4 local_b0;
  uint local_ac;
  uint uStack_a8;
  undefined4 local_a4;
  uint uStack_a0;
  uint uStack_9c;
  uint uStack_98;
  uint uStack_94;
  uint uStack_90;
  uint uStack_8c;
  uint uStack_88;
  uint uStack_84;
  undefined2 local_80;
  short local_78;
  
  iVar11 = (int)param_2;
  iVar13 = iVar11 * 0xac + (&DAT_800be5a8)[param_1];
  uVar14 = (uint)*(byte *)(iVar13 + 0x12);
  local_78 = param_2;
  FUN_80084224((int)*(short *)(iVar13 + 0x4c),*(undefined1 *)(uVar14 + iVar13 + 0x2c));
  if ((*(char *)(iVar13 + 0x27) == '\x01') && (*(char *)(iVar13 + 0x10) == '\0')) {
    *(byte *)(iVar13 + 0x28) = param_3;
    *(undefined1 *)(iVar13 + 0x10) = 1;
  }
  else if ((*(char *)(iVar13 + 0x16) == '\x1e') || (*(char *)(iVar13 + 0x16) == '\x14')) {
    if (*(char *)(iVar13 + 0x29) == '\x02') {
      if (((*(char *)(iVar13 + 0x13) == '\0') && (*(char *)(iVar13 + 0x14) == '\0')) &&
         (iVar11 = 0, local_c0 != 0)) {
        iVar12 = 0;
        do {
          FUN_80084404((int)*(short *)(iVar13 + 0x4c),*(undefined1 *)(uVar14 + iVar13 + 0x2c),
                       iVar12 >> 0x10,&local_b0);
          local_a4 = CONCAT31(CONCAT21(local_a4._2_2_,param_3),param_3) & 0xffff7f7f;
          FUN_80084850((int)*(short *)(iVar13 + 0x4c),*(undefined1 *)(uVar14 + iVar13 + 0x2c),
                       iVar12 >> 0x10,&local_b0);
          iVar11 = iVar11 + 1;
          iVar12 = iVar11 * 0x10000;
        } while (iVar11 < (int)(uint)local_c0);
      }
      cVar10 = *(char *)(iVar13 + 0x13);
      if ((cVar10 == '\x01') && (*(char *)(iVar13 + 0x14) == '\0')) {
        iVar11 = 0;
        if (local_c0 != 0) {
          iVar12 = 0;
          do {
            FUN_80084404((int)*(short *)(iVar13 + 0x4c),*(undefined1 *)(uVar14 + iVar13 + 0x2c),
                         iVar12 >> 0x10,&local_b0);
            FUN_80084850((int)*(short *)(iVar13 + 0x4c),*(undefined1 *)(uVar14 + iVar13 + 0x2c),
                         iVar12 >> 0x10,&local_b0);
            iVar11 = iVar11 + 1;
            iVar12 = iVar11 * 0x10000;
          } while (iVar11 < (int)(uint)local_c0);
        }
        cVar10 = *(char *)(iVar13 + 0x13);
      }
      if (((cVar10 == '\x02') && (*(char *)(iVar13 + 0x14) == '\0')) && (iVar11 = 0, local_c0 != 0))
      {
        iVar12 = 0;
        do {
          FUN_80084404((int)*(short *)(iVar13 + 0x4c),*(undefined1 *)(uVar14 + iVar13 + 0x2c),
                       iVar12 >> 0x10,&local_b0);
          FUN_80084850((int)*(short *)(iVar13 + 0x4c),*(undefined1 *)(uVar14 + iVar13 + 0x2c),
                       iVar12 >> 0x10,&local_b0);
          iVar11 = iVar11 + 1;
          iVar12 = iVar11 * 0x10000;
        } while (iVar11 < (int)(uint)local_c0);
      }
      uVar9 = FUN_800811c4((int)param_1,(int)local_78);
      *(undefined4 *)(iVar13 + 0x88) = uVar9;
      *(undefined1 *)(iVar13 + 0x29) = 0;
      return;
    }
    if (*(char *)(iVar13 + 0x2a) == '\x02') {
      cVar10 = *(char *)(iVar13 + 0x16);
      if (cVar10 == '\x10') {
        iVar11 = 0;
        if (local_c0 != 0) {
          do {
            uVar8 = uStack_84;
            uVar6 = uStack_88;
            uVar5 = uStack_8c;
            auStack_dc = (undefined1  [4])uStack_90;
            sVar3 = *(short *)(iVar13 + 0x4c);
            uVar2 = *(undefined1 *)(uVar14 + iVar13 + 0x2c);
            puVar1 = auStack_dc + 3;
            uVar4 = (uint)puVar1 & 3;
            *(uint *)(puVar1 + -uVar4) =
                 *(uint *)(puVar1 + -uVar4) & -1 << (uVar4 + 1) * 8 | uStack_90 >> (3 - uVar4) * 8;
            puVar1 = auStack_d8 + 3;
            uVar4 = (uint)puVar1 & 3;
            *(uint *)(puVar1 + -uVar4) =
                 *(uint *)(puVar1 + -uVar4) & -1 << (uVar4 + 1) * 8 | uVar5 >> (3 - uVar4) * 8;
            auStack_d8 = (undefined1  [4])uVar5;
            puVar1 = auStack_d4 + 3;
            uVar4 = (uint)puVar1 & 3;
            *(uint *)(puVar1 + -uVar4) =
                 *(uint *)(puVar1 + -uVar4) & -1 << (uVar4 + 1) * 8 | uVar6 >> (3 - uVar4) * 8;
            auStack_d4 = (undefined1  [4])uVar6;
            puVar1 = auStack_d0 + 3;
            uVar4 = (uint)puVar1 & 3;
            *(uint *)(puVar1 + -uVar4) =
                 *(uint *)(puVar1 + -uVar4) & -1 << (uVar4 + 1) * 8 | uVar8 >> (3 - uVar4) * 8;
            uVar7 = uStack_a0;
            uVar6 = local_a4;
            uVar5 = uStack_a8;
            auStack_f8 = (undefined1  [4])local_ac;
            auStack_d0 = (undefined1  [4])uVar8;
            local_cc = local_80;
            local_c4 = (uint)param_3;
            local_c8 = (uint)*(byte *)(iVar13 + 0x15);
            puVar1 = auStack_f8 + 3;
            uVar4 = (uint)puVar1 & 3;
            *(uint *)(puVar1 + -uVar4) =
                 *(uint *)(puVar1 + -uVar4) & -1 << (uVar4 + 1) * 8 | local_ac >> (3 - uVar4) * 8;
            puVar1 = auStack_f4 + 3;
            uVar4 = (uint)puVar1 & 3;
            *(uint *)(puVar1 + -uVar4) =
                 *(uint *)(puVar1 + -uVar4) & -1 << (uVar4 + 1) * 8 | uVar5 >> (3 - uVar4) * 8;
            auStack_f4 = (undefined1  [4])uVar5;
            puVar1 = auStack_f0 + 3;
            uVar4 = (uint)puVar1 & 3;
            *(uint *)(puVar1 + -uVar4) =
                 *(uint *)(puVar1 + -uVar4) & -1 << (uVar4 + 1) * 8 | uVar6 >> (3 - uVar4) * 8;
            auStack_f0 = (undefined1  [4])uVar6;
            puVar1 = auStack_ec + 3;
            uVar4 = (uint)puVar1 & 3;
            *(uint *)(puVar1 + -uVar4) =
                 *(uint *)(puVar1 + -uVar4) & -1 << (uVar4 + 1) * 8 | uVar7 >> (3 - uVar4) * 8;
            uVar6 = uStack_94;
            uVar5 = uStack_98;
            auStack_e8 = (undefined1  [4])uStack_9c;
            auStack_ec = (undefined1  [4])uVar7;
            puVar1 = auStack_e8 + 3;
            uVar4 = (uint)puVar1 & 3;
            *(uint *)(puVar1 + -uVar4) =
                 *(uint *)(puVar1 + -uVar4) & -1 << (uVar4 + 1) * 8 | uStack_9c >> (3 - uVar4) * 8;
            puVar1 = auStack_e4 + 3;
            uVar4 = (uint)puVar1 & 3;
            *(uint *)(puVar1 + -uVar4) =
                 *(uint *)(puVar1 + -uVar4) & -1 << (uVar4 + 1) * 8 | uVar5 >> (3 - uVar4) * 8;
            auStack_e4 = (undefined1  [4])uVar5;
            puVar1 = auStack_e0 + 3;
            uVar4 = (uint)puVar1 & 3;
            *(uint *)(puVar1 + -uVar4) =
                 *(uint *)(puVar1 + -uVar4) & -1 << (uVar4 + 1) * 8 | uVar6 >> (3 - uVar4) * 8;
            auStack_e0 = (undefined1  [4])uVar6;
            FUN_80080af4((int)sVar3,uVar2);
            iVar11 = iVar11 + 1;
          } while (iVar11 < (int)(uint)local_c0);
        }
      }
      else {
        sVar3 = *(short *)(iVar13 + 0x4c);
        uVar2 = *(undefined1 *)(uVar14 + iVar13 + 0x2c);
        puVar1 = auStack_dc + 3;
        uVar14 = (uint)puVar1 & 3;
        *(uint *)(puVar1 + -uVar14) =
             *(uint *)(puVar1 + -uVar14) & -1 << (uVar14 + 1) * 8 | uStack_90 >> (3 - uVar14) * 8;
        auStack_dc = (undefined1  [4])uStack_90;
        puVar1 = auStack_d8 + 3;
        uVar14 = (uint)puVar1 & 3;
        *(uint *)(puVar1 + -uVar14) =
             *(uint *)(puVar1 + -uVar14) & -1 << (uVar14 + 1) * 8 | uStack_8c >> (3 - uVar14) * 8;
        auStack_d8 = (undefined1  [4])uStack_8c;
        puVar1 = auStack_d4 + 3;
        uVar14 = (uint)puVar1 & 3;
        *(uint *)(puVar1 + -uVar14) =
             *(uint *)(puVar1 + -uVar14) & -1 << (uVar14 + 1) * 8 | uStack_88 >> (3 - uVar14) * 8;
        auStack_d4 = (undefined1  [4])uStack_88;
        puVar1 = auStack_d0 + 3;
        uVar14 = (uint)puVar1 & 3;
        *(uint *)(puVar1 + -uVar14) =
             *(uint *)(puVar1 + -uVar14) & -1 << (uVar14 + 1) * 8 | uStack_84 >> (3 - uVar14) * 8;
        auStack_d0 = (undefined1  [4])uStack_84;
        local_cc = local_80;
        local_c4 = (uint)param_3;
        local_c8 = (uint)*(byte *)(iVar13 + 0x15);
        puVar1 = auStack_f8 + 3;
        uVar14 = (uint)puVar1 & 3;
        *(uint *)(puVar1 + -uVar14) =
             *(uint *)(puVar1 + -uVar14) & -1 << (uVar14 + 1) * 8 | local_ac >> (3 - uVar14) * 8;
        auStack_f8 = (undefined1  [4])local_ac;
        puVar1 = auStack_f4 + 3;
        uVar14 = (uint)puVar1 & 3;
        *(uint *)(puVar1 + -uVar14) =
             *(uint *)(puVar1 + -uVar14) & -1 << (uVar14 + 1) * 8 | uStack_a8 >> (3 - uVar14) * 8;
        auStack_f4 = (undefined1  [4])uStack_a8;
        puVar1 = auStack_f0 + 3;
        uVar14 = (uint)puVar1 & 3;
        *(uint *)(puVar1 + -uVar14) =
             *(uint *)(puVar1 + -uVar14) & -1 << (uVar14 + 1) * 8 | local_a4 >> (3 - uVar14) * 8;
        auStack_f0 = (undefined1  [4])local_a4;
        puVar1 = auStack_ec + 3;
        uVar14 = (uint)puVar1 & 3;
        *(uint *)(puVar1 + -uVar14) =
             *(uint *)(puVar1 + -uVar14) & -1 << (uVar14 + 1) * 8 | uStack_a0 >> (3 - uVar14) * 8;
        auStack_ec = (undefined1  [4])uStack_a0;
        puVar1 = auStack_e8 + 3;
        uVar14 = (uint)puVar1 & 3;
        *(uint *)(puVar1 + -uVar14) =
             *(uint *)(puVar1 + -uVar14) & -1 << (uVar14 + 1) * 8 | uStack_9c >> (3 - uVar14) * 8;
        auStack_e8 = (undefined1  [4])uStack_9c;
        puVar1 = auStack_e4 + 3;
        uVar14 = (uint)puVar1 & 3;
        *(uint *)(puVar1 + -uVar14) =
             *(uint *)(puVar1 + -uVar14) & -1 << (uVar14 + 1) * 8 | uStack_98 >> (3 - uVar14) * 8;
        auStack_e4 = (undefined1  [4])uStack_98;
        puVar1 = auStack_e0 + 3;
        uVar14 = (uint)puVar1 & 3;
        *(uint *)(puVar1 + -uVar14) =
             *(uint *)(puVar1 + -uVar14) & -1 << (uVar14 + 1) * 8 | uStack_94 >> (3 - uVar14) * 8;
        auStack_e0 = (undefined1  [4])uStack_94;
        FUN_80080af4((int)sVar3,uVar2,cVar10,local_b0);
      }
      uVar9 = FUN_800811c4((int)param_1,(int)local_78);
      *(undefined4 *)(iVar13 + 0x88) = uVar9;
      *(undefined1 *)(iVar13 + 0x2a) = 0;
      return;
    }
    iVar11 = (int)local_78;
  }
  else {
    iVar11 = (int)local_78;
    *(byte *)(iVar13 + 0x15) = param_3;
    *(char *)(iVar13 + 0x2a) = *(char *)(iVar13 + 0x2a) + '\x01';
  }
  uVar9 = FUN_800811c4((int)param_1,iVar11);
  *(undefined4 *)(iVar13 + 0x88) = uVar9;
  return;
}

// FUN_80080af4 @ 80080af4
void FUN_80080af4(short param_1,short param_2,short param_3,undefined4 param_4)

{
  int iVar1;
  byte bVar2;
  uint uVar3;
  ushort uVar4;
  uint uVar5;
  undefined4 local_resc;
  undefined2 uStack0000001c;
  undefined2 uStack0000001e;
  ushort uStack0000002c;
  ushort uStack0000002e;
  ushort uStack00000030;
  ushort uStack00000032;
  ushort uStack00000034;
  undefined2 uStack00000036;
  undefined2 uStack00000038;
  undefined2 uStack0000003a;
  undefined2 in_stack_0000003c;
  int in_stack_00000040;
  byte in_stack_00000044;
  
  bVar2 = in_stack_00000044;
  iVar1 = in_stack_00000040;
  uVar5 = (uint)in_stack_00000044;
  local_resc = param_4;
  FUN_80084404((int)param_1,(int)param_2,(int)param_3,&local_resc);
  switch((short)iVar1) {
  case 0:
    local_resc = CONCAT31(local_resc._1_3_,bVar2);
    goto LAB_80080c10;
  case 1:
    local_resc._0_2_ = CONCAT11(bVar2,(undefined1)local_resc);
    FUN_80084850((int)param_1,(int)param_2,(int)param_3,&local_resc);
    if (uVar5 == 0) {
      FUN_80084664();
    }
    else if ((((uVar5 != 1) && (uVar5 != 2)) && (uVar5 != 3)) && (uVar5 == 4)) {
      FUN_80084644();
    }
    break;
  case 2:
    goto LAB_80080c10;
  case 3:
LAB_80080c10:
    FUN_80084850((int)param_1,(int)param_2,(int)param_3,&local_resc);
    break;
  case 4:
  case 5:
  case 6:
  case 7:
  case 8:
  case 9:
  case 10:
  case 0xb:
  case 0xc:
  case 0xd:
  case 0xe:
    _SsUtResolveADSR(uStack0000001c,uStack0000001e,&stack0x0000002c);
    uVar3 = (iVar1 + -4) * 0x10000 >> 0x10;
    if (uVar3 < 0xb) {
      uVar4 = (ushort)bVar2;
      switch(uVar3) {
      case 0:
        uStack00000036 = 0;
        uStack0000002c = uVar4;
        break;
      case 1:
        uStack00000036 = 1;
        uStack0000002c = uVar4;
        break;
      case 2:
        uStack0000002e = uVar4;
        break;
      case 3:
        uStack00000030 = uVar4;
        break;
      case 4:
        uStack00000038 = 0;
        uStack00000032 = uVar4;
        break;
      case 5:
        uStack00000038 = 1;
        uStack00000032 = uVar4;
        break;
      case 6:
        uStack0000003a = 0;
        uStack00000034 = uVar4;
        break;
      case 7:
        uStack0000003a = 1;
        uStack00000034 = uVar4;
        break;
      case 8:
        if ((uVar5 == 0) || (0x3f < uVar5)) {
          if (uVar5 - 0x40 < 0x40) {
            in_stack_0000003c = 1;
          }
        }
        else {
          in_stack_0000003c = 0;
        }
        break;
      case 9:
        break;
      case 10:
      }
    }
    _SsUtBuildADSR(&stack0x0000002c,&stack0x0000001c,(int)&stack0x0000001c + 2);
    FUN_80084850((int)param_1,(int)param_2,(int)param_3,&local_resc);
    break;
  case 0xf:
    FUN_80084684(uVar5);
    break;
  case 0x10:
    FUN_80084738(uVar5,uVar5);
    break;
  case 0x11:
    FUN_800847d0(uVar5);
    break;
  case 0x12:
  case 0x13:
    FUN_80084810(uVar5);
  }
  return;
}

// FUN_80080dc0 @ 80080dc0
void FUN_80080dc0(short param_1,short param_2)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  
  uVar5 = (uint)param_1;
  iVar4 = (int)param_2;
  iVar3 = iVar4 * 0xac + (&DAT_800be5a8)[uVar5];
  puVar2 = *(undefined1 **)(iVar3 + 4);
  *(undefined1 **)(iVar3 + 4) = puVar2 + 1;
  FUN_80086ffc(iVar4 << 8 | uVar5,(int)*(short *)(iVar3 + 0x4c),
               *(undefined1 *)((uint)*(byte *)(iVar3 + 0x12) + iVar3 + 0x2c),*puVar2);
  uVar1 = FUN_800811c4(uVar5,iVar4);
  *(undefined4 *)(iVar3 + 0x88) = uVar1;
  return;
}

// FUN_80080e70 @ 80080e70
/* WARNING: Removing unreachable block (ram,0x80080f48) */

void FUN_80080e70(short param_1,short param_2,char param_3)

{
  byte bVar1;
  byte bVar2;
  undefined4 uVar3;
  undefined2 uVar4;
  short sVar5;
  int iVar6;
  byte *pbVar7;
  uint uVar8;
  int *piVar9;
  undefined1 *puVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  
  uVar12 = (uint)param_1;
  piVar9 = &DAT_800be5a8 + uVar12;
  iVar11 = (int)param_2;
  iVar6 = iVar11 * 0xac;
  puVar10 = (undefined1 *)(iVar6 + *piVar9);
  if (param_3 == '/') {
    sVar5 = *(short *)(puVar10 + 0x48);
    *(short *)(puVar10 + 0x48) = sVar5 + 1;
    if (*(short *)(puVar10 + 0x46) == 0) {
      *(undefined4 *)(puVar10 + 0x80) = 0;
      puVar10[0x27] = 0;
      *(undefined4 *)(puVar10 + 0x88) = 0;
      *(undefined4 *)(puVar10 + 4) = *(undefined4 *)(puVar10 + 8);
    }
    else if ((short)(sVar5 + 1) < *(short *)(puVar10 + 0x46)) {
      *(undefined4 *)(puVar10 + 0x80) = 0;
      puVar10[0x27] = 0;
      *(undefined4 *)(puVar10 + 0x88) = 0;
      *(undefined4 *)(puVar10 + 4) = *(undefined4 *)(puVar10 + 8);
      *(undefined4 *)(puVar10 + 0xc) = *(undefined4 *)(puVar10 + 8);
    }
    else {
      *(uint *)(iVar6 + *piVar9 + 0x90) = *(uint *)(iVar6 + *piVar9 + 0x90) & 0xfffffffe;
      *(uint *)(iVar6 + *piVar9 + 0x90) = *(uint *)(iVar6 + *piVar9 + 0x90) & 0xfffffff7;
      *(uint *)(iVar6 + *piVar9 + 0x90) = *(uint *)(iVar6 + *piVar9 + 0x90) & 0xfffffffd;
      *(uint *)(iVar6 + *piVar9 + 0x90) = *(uint *)(iVar6 + *piVar9 + 0x90) | 0x200;
      *(uint *)(iVar6 + *piVar9 + 0x90) = *(uint *)(iVar6 + *piVar9 + 0x90) | 4;
      puVar10[0x2b] = 0;
      *(undefined4 *)(puVar10 + 0xc) = *(undefined4 *)(puVar10 + 8);
      if (puVar10[0x3c] != -1) {
        puVar10[0x2b] = 0;
        FUN_80081368(puVar10[0x3c],*puVar10);
        FUN_80087f20(iVar11 << 8 | uVar12);
      }
      FUN_80087f20(iVar11 << 8 | uVar12);
      *(int *)(puVar10 + 0x88) = (int)*(short *)(puVar10 + 0x70);
    }
  }
  else if (param_3 == 'Q') {
    pbVar7 = *(byte **)(puVar10 + 4);
    *(byte **)(puVar10 + 4) = pbVar7 + 1;
    bVar1 = *pbVar7;
    *(byte **)(puVar10 + 4) = pbVar7 + 2;
    bVar2 = pbVar7[1];
    *(byte **)(puVar10 + 4) = pbVar7 + 3;
    iVar6 = DAT_800be4f0;
    uVar12 = (uint)bVar1 << 0x10 | (uint)bVar2 << 8 | (uint)pbVar7[2];
    uVar13 = 60000000 / uVar12;
    if (uVar12 == 0) {
      trap(0x1c00);
    }
    uVar12 = (int)*(short *)(puVar10 + 0x4a) * uVar13;
    uVar8 = DAT_800be4f0 * 0x3c;
    *(uint *)(puVar10 + 0x8c) = uVar13;
    if (uVar12 * 10 < uVar8) {
      if (uVar12 == 0) {
        trap(0x1c00);
      }
      uVar4 = (undefined2)((uint)(iVar6 * 600) / uVar12);
      *(undefined2 *)(puVar10 + 0x6e) = uVar4;
      *(undefined2 *)(puVar10 + 0x70) = uVar4;
    }
    else {
      if (uVar8 == 0) {
        trap(0x1c00);
      }
      if (uVar8 == 0) {
        trap(0x1c00);
      }
      *(undefined2 *)(puVar10 + 0x6e) = 0xffff;
      sVar5 = (short)((uint)((int)*(short *)(puVar10 + 0x4a) * *(int *)(puVar10 + 0x8c) * 10) /
                     uVar8);
      *(short *)(puVar10 + 0x70) = sVar5;
      if ((uint)(iVar6 * 0x1e) <
          (uint)((int)*(short *)(puVar10 + 0x4a) * *(int *)(puVar10 + 0x8c) * 10) % uVar8) {
        *(short *)(puVar10 + 0x70) = sVar5 + 1;
      }
    }
    uVar3 = FUN_800811c4((int)param_1,(int)param_2);
    *(undefined4 *)(puVar10 + 0x88) = uVar3;
  }
  return;
}

// FUN_800811c4 @ 800811c4
int FUN_800811c4(int param_1,short param_2)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  uint uVar4;
  int iVar5;
  
  iVar5 = param_2 * 0xac + *(int *)((int)&DAT_800be5a8 + ((param_1 << 0x10) >> 0xe));
  pbVar3 = *(byte **)(iVar5 + 4);
  *(byte **)(iVar5 + 4) = pbVar3 + 1;
  bVar1 = *pbVar3;
  uVar4 = (uint)bVar1;
  if (uVar4 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = uVar4 << 2;
    if ((bVar1 & 0x80) != 0) {
      uVar4 = uVar4 & 0x7f;
      do {
        pbVar3 = *(byte **)(iVar5 + 4);
        *(byte **)(iVar5 + 4) = pbVar3 + 1;
        bVar1 = *pbVar3;
        uVar4 = uVar4 * 0x80 + (bVar1 & 0x7f);
      } while ((bVar1 & 0x80) != 0);
      iVar2 = uVar4 * 4;
    }
    iVar2 = (iVar2 + uVar4) * 2;
    *(int *)(iVar5 + 0x80) = iVar2 + *(int *)(iVar5 + 0x80);
  }
  return iVar2;
}
