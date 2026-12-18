// src/game/MainLoop.c - Game logic
// SLUS_007.47 (Resident Evil Director's Cut DualShock, PS1 NTSC-U) - Ghidra decompilation
// Author:  Mohammed Taher
// https://github.com/mohammedtaher991/Resident-Evil-1-PS1-Director-s-Cut-DualShock-Decompilation
// 28 functions
// Addresses are virtual addresses in the loaded program (base 0x80010000).

// UpdateScreenJitter @ 8001babc
/* [game] Small random screen offset: rand() twice, snaps to {-2,0,2} style values, applies sign
   from rand()%4, then GsSetOffset(0xA0+dx, 0x78+dy). Part of the screen-shake/jitter effect. */

void UpdateScreenJitter(void)

{
  int iVar1;
  int iVar2;
  
  iVar1 = rand();
  DAT_800bc3d0 = (char)iVar1 + (char)(iVar1 / 2) * -2;
  iVar1 = rand();
  DAT_800bc3d1 = (char)iVar1 + (char)(iVar1 / 2) * -2;
  iVar2 = rand();
  iVar1 = iVar2;
  if (iVar2 < 0) {
    iVar1 = iVar2 + 3;
  }
  iVar2 = iVar2 + (iVar1 >> 2) * -4;
  if (iVar2 == 1) {
    DAT_800bc3d1 = -DAT_800bc3d1;
  }
  else if (1 < iVar2) {
    if (iVar2 == 2) {
      DAT_800bc3d0 = -DAT_800bc3d0;
    }
    else if (iVar2 == 3) {
      DAT_800bc3d0 = -DAT_800bc3d0;
      DAT_800bc3d1 = -DAT_800bc3d1;
    }
  }
  GsSetOffset(DAT_800bc3d0 + 0xa0,DAT_800bc3d1 + 0x78);
  return;
}

// EmptyStub @ 80024388
/* [game (recovered)] Empty 8-byte function (returns immediately); placeholder slot in the entity
   function tables. */

void EmptyStub(void)

{
  return;
}

// BeginFade @ 80027d08
/* [game] Arms the fade counter (0x800C8674 = 0x7FFF) so main's fade block runs with the current
   step 0x800CAB0A. */

void BeginFade(void)

{
  if (((short)DAT_800c8674 < 1) && (DAT_800cab0a != 0)) {
    DAT_800c8674 = -(ushort)(DAT_800cab0a < 1) & 0x7fff;
  }
  return;
}

// SetFading @ 80027d48
/* [game] PS1 set_fading (PC name): arms a fade with type param_1 and length param_2 by setting
   0x800C3000 bit 0x20000000, unless 0x800C8674 is already busy. Sibling of BeginFade (0x80027D08).
    */

void SetFading(undefined1 param_1,undefined2 param_2)

{
  if (DAT_800c8674 < 1) {
    DAT_800c3000 = DAT_800c3000 | 0x20000000;
    DAT_800cab0a = param_2;
    DAT_800cf86f = param_1;
  }
  return;
}

// RunGameSession @ 80029f88
/* [game (recovered)] Top of the game layer: clears the backdrop colour, InitRoom(), runs the
   PlayRoom() loop, then tears the scene down and returns whether the player quit. Reached through
   the table at 0x8009467C, not by a direct call. */

void RunGameSession(void)

{
  int iVar1;
  
  ClearBackdropColor();
  DAT_800cab00 = DAT_800cab00 & 0xfdff;
  Sound_InitSystem();
  InitRoom();
  iVar1 = PlayRoom();
  ClearEffectSprites();
  DAT_800c3000 = 0;
  if ((DAT_800c3004 & 0x10000000) != 0) {
    DAT_800c3004 = DAT_800c3004 & 0x20080000;
    Overlay_LoadFileBlockAsync(0x15e);
  }
  if (iVar1 == 0) {
    iVar1 = VSync(-1);
    DAT_800c8684 = (iVar1 - DAT_800be9dc) + DAT_800c8684;
    Overlay_LoadFileBlockAsync(0x153);
  }
  DAT_800c3004 = DAT_800c3004 & 0x20080000;
  Overlay_LoadFileBlockAsync(0x154);
  return;
}

// InstallSceneVBlank @ 8002b31c
/* [game] Chooses and registers VSync slot 1 for the active scene: DAT_800554F0 normally,
   FUN_8003A9AC when 0x800C3000 bit 0x400000 is set (special room/effect). */

void InstallSceneVBlank(void)

{
  code *pcVar1;
  
  WaitVSync(1);
  if ((DAT_800c3000 & 0x400000) == 0) {
    pcVar1 = MainMenu_Task;
  }
  else {
    pcVar1 = OptionsScreen_Task;
  }
  RegisterVSyncCallback(1,pcVar1);
  DAT_800c3000 = DAT_800c3000 | 0x8000;
  WaitVSync(1);
  DAT_800c3000 = DAT_800c3000 & 0xffbfffff;
  return;
}

// Game_InitNewGame @ 8002b750
/* [game (recovered)] New-game bootstrap: initialises the inventory flags, sets the starting room
   (0x800C8660 high byte 6), the start position (17000,5000), camera yaw 0xC00 and raises 0x800C3004
   bit 0x20000000. Called by InitRoom. */

void Game_InitNewGame(void)

{
  Inventory_InitFlags();
  DAT_800c8660._1_1_ = 6;
  DAT_800c5190 = 17000;
  DAT_800c5194 = 5000;
  DAT_800c8660._0_1_ = 0;
  DAT_800c5198 = 0xc00;
  DAT_800c3004 = DAT_800c3004 | 0x20000000;
  return;
}

// main @ 80031f0c
/* [library (PsyQ-named)] Application entry after C runtime: engine init, draw-environment setup,
   then an infinite per-frame loop (pad, render/OT, VSync, mode dispatch). */

void main(void)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  uint unaff_s5;
  DRAWENV aDStack_100 [2];
  DR_MODE aDStack_48 [2];
  ushort local_30;
  
  __main();
  InitGameSystem();
  SetDefDrawEnv(aDStack_100,0,0xf0,0x140,0xf0);
  SetDefDrawEnv(aDStack_100 + 1,0,0,0x140,0xf0);
  iVar2 = GetGraphType();
  iVar5 = 0x300;
  if (iVar2 != 1) {
    iVar2 = GetGraphType();
    iVar5 = 0xc0;
    if (iVar2 == 2) {
      iVar5 = 0x300;
    }
  }
  SetDrawMode(aDStack_48,0,0,iVar5,(RECT *)0x0);
  iVar2 = GetGraphType();
  iVar5 = 0x300;
  if (iVar2 != 1) {
    iVar2 = GetGraphType();
    iVar5 = 0xc0;
    if (iVar2 == 2) {
      iVar5 = 0x300;
    }
  }
  SetDrawMode(aDStack_48 + 1,0,0,iVar5,(RECT *)0x0);
LAB_80032030:
  UpdatePadState();
  UpdateFrameCounter();
  if ((DAT_800c3000 & 0xff00) == 0x8000) {
    if ((DAT_800cf84c & 0x900) == 0x900) {
      bVar1 = DAT_800c3015 + 2;
      if (DAT_800c301c == 0) {
        bVar1 = DAT_800c3015 + 1;
      }
      DAT_800c3015 = bVar1;
      if (0x78 < bVar1) {
        DAT_800c3015 = 0;
        UnregisterVSyncCallback(0);
        UnregisterVSyncCallback(1);
        UnregisterVSyncCallback(2);
        DAT_800c8665 = 0;
        DAT_800c8676 = 0xffff;
        DAT_800c8674 = 0xffff;
        InitDisplayGraph(0);
        DAT_800c3000 = DAT_800c3000 & 0x3fffffff | 0x40000000;
        ClearVRAMRect(0,0,0x1e0,0x1e0);
        RegisterVSyncCallback(0,VSyncCallback_ModeChange);
      }
    }
    else {
      DAT_800c3015 = 0;
    }
  }
  if ((DAT_800c3000 & 0x80000) != 0) {
    InitDisplayGraph(1);
  }
  if (DAT_800cf86d != '\0') {
    UpdateScreenShake();
  }
  if ((DAT_800c3000 & 0x20000000) != 0) goto code_r0x80032178;
  goto LAB_8003236c;
code_r0x80032178:
  if ((short)DAT_800c8674 < 0) {
    DAT_8009395c = (uint)DAT_800cf86f << 0x1c | 0x40000000;
    unaff_s5 = 0;
    if (DAT_800c3010 == 0) {
      uVar4 = 0;
      uVar6 = 0;
    }
    else {
      uVar4 = 0xf0;
      uVar6 = 0xf0;
    }
    SetDrawClip(0,uVar4,0,uVar6);
    local_30 = 0;
    DAT_800c8674 = -(ushort)((short)DAT_800cab0a < 1) & 0x7fff;
    if ((DAT_801fec24 & 0x40) == 0) {
      PauseVSyncCallback(0);
    }
    else {
      local_30 = DAT_801fec24;
    }
  }
  DAT_8009396a = (byte)(DAT_800cab0a >> 7);
  if ((unaff_s5 + DAT_800cab0a & 0xffff) >> 10 == 1) {
    DAT_8009396a = 8;
  }
  unaff_s5 = unaff_s5 + DAT_800cab0a & 0x2ff;
  DAT_80093968 = DAT_8009396a;
  DAT_80093969 = DAT_8009396a;
  SetDrawEnvPtr((&DAT_800be968)[DAT_800c3010]);
  GsClearOt(0,0,(GsOT *)(&DAT_800c88a0 + (uint)DAT_800c3010 * 5));
  GsSortBoxFill((GsBOXF *)&DAT_8009395c,(GsOT *)(&DAT_800c88a0 + (uint)DAT_800c3010 * 5),0);
  ServiceVSyncCallbacks();
  DrawSync(0);
  VSync(0);
  DrawOTag(*(u_long **)(&DAT_800c88b0 + (uint)DAT_800c3010 * 0x14));
  DAT_800c8674 = DAT_800c8674 + DAT_800cab0a;
  if ((int)((uint)DAT_800c8674 << 0x10) < 0) {
    DAT_800cab0a = 0;
    DAT_800c8674 = 0;
    DAT_800c3000 = DAT_800c3000 & 0xdfffffff;
    SetDrawClip(0,0,0,0xf0);
    if (local_30 == 0) {
      ResumeVSyncCallback(0);
    }
LAB_8003236c:
    uVar3 = GsGetActiveBuff();
    DAT_800c3010 = (byte)uVar3;
    DAT_800c845c = -(DAT_800c3010 == 0) & 0xf0;
    SetDrawEnvPtr((&DAT_800be968)[uVar3 & 0xff]);
    GsClearOt(0,0,(GsOT *)(&DAT_800c88c8 + (uint)DAT_800c3010 * 5));
    GsClearOt(0,0,(GsOT *)(&DAT_800c88f0 + (uint)DAT_800c3010 * 5));
    GsClearOt(0,0,(GsOT *)(&DAT_800c88a0 + (uint)DAT_800c3010 * 5));
    ServiceVSyncCallbacks();
    if ((DAT_800c8665 & 0x80) != 0) {
      UpdateDialogueWindow();
    }
    if (-1 < (int)((uint)DAT_800c8674 << 0x10)) {
      DAT_80093968 = (byte)(DAT_800c8674 >> 7);
      DAT_8009395c = (uint)DAT_800cf86f << 0x1c | 0x40000000;
      DAT_800c8674 = DAT_800c8674 + DAT_800cab0a;
      DAT_80093969 = DAT_80093968;
      DAT_8009396a = DAT_80093968;
      GsSortBoxFill((GsBOXF *)&DAT_8009395c,(GsOT *)(&DAT_800c88a0 + (uint)DAT_800c3010 * 5),0);
    }
    if ((DAT_800c3000 & 0x10000) == 0) {
      if (0xf < DAT_800c3014) {
        DAT_800c3014 = DAT_800c3014 - 0x10;
      }
    }
    else if (DAT_800c3014 < 0xf0) {
      DAT_800c3014 = DAT_800c3014 + 0x10;
    }
    bVar1 = DAT_800c3014;
    iVar2 = (uint)DAT_800c3010 * 0x18;
    (&DAT_80093970)[iVar2] = DAT_800c3014;
    (&DAT_80093971)[iVar2] = bVar1;
    (&DAT_80093972)[iVar2] = bVar1;
    bVar1 = DAT_800c3014;
    iVar2 = (uint)DAT_800c3010 * 0x18;
    (&DAT_800939a0)[iVar2] = DAT_800c3014;
    (&DAT_800939a1)[iVar2] = bVar1;
    (&DAT_800939a2)[iVar2] = bVar1;
    if ((DAT_800c3000 & 0x4008000) == 0) {
      if (DAT_800c3014 != 0) {
        AddPrim((void *)((&DAT_800c88a4)[(uint)DAT_800c3010 * 5] + 0x10),aDStack_48 + DAT_800c3010);
        AddPrim((void *)((&DAT_800c88a4)[(uint)DAT_800c3010 * 5] + 0xc),
                &DAT_8009396c + (uint)DAT_800c3010 * 0x18);
        AddPrim((void *)((&DAT_800c88a4)[(uint)DAT_800c3010 * 5] + 0xc),
                &DAT_8009399c + (uint)DAT_800c3010 * 0x18);
      }
      if (-1 < (int)((uint)DAT_800c8676 << 0x10)) {
        DAT_8009395c = (uint)DAT_800c8668 << 0x1c | 0x40000000;
        bVar1 = (byte)((int)((uint)DAT_800c8676 << 0x10) >> 0x17);
        DAT_80093968 = bVar1 & DAT_800c845d;
        DAT_80093969 = bVar1 & DAT_800c845e;
        DAT_8009396a = bVar1 & DAT_800c845f;
        DAT_800c8676 = DAT_800c8676 + DAT_800c8678;
        GsSortBoxFill((GsBOXF *)&DAT_8009395c,(GsOT *)(&DAT_800c88a0 + (uint)DAT_800c3010 * 5),5);
      }
    }
    UpdateClutAnimation();
    DrawSync(0);
    VSync((uint)DAT_800c301c);
    UpdateSoundVoices();
    ResetGraph(1);
    GsSwapDispBuff();
    if ((DAT_800c3000 & 0x40000000) == 0) {
      if ((int)DAT_800c3000 < 0) {
        if ((DAT_800c3004 & 4) == 0) {
          LoadBackdropImage(-(DAT_800c3010 == 0) & 0xf0);
        }
        else {
          ClearAndLoadBackdrop();
        }
      }
    }
    else {
      GsSortClear(DAT_800c3011,DAT_800c3012,DAT_800c3013,
                  (GsOT *)(&DAT_800c88f0 + (uint)DAT_800c3010 * 5));
    }
    if (((DAT_800c3004 & 2) != 0) && ((DAT_800c3000 & 0xff00) == 0)) {
      UpdateScreenJitter();
    }
    DrawSync(0);
    if ((DAT_800c3000 & 0x40000) != 0) {
      ShowLoadingScreen(DAT_800cf63b,DAT_800cf63c,1);
      DAT_800c8682 = 0;
      DAT_800c8680 = 0;
      DAT_800c3000 = DAT_800c3000 & 0xfffbffff;
    }
    DrawOTag(*(u_long **)(&DAT_800c8900 + (uint)DAT_800c3010 * 0x14));
    DrawOTag(*(u_long **)(&DAT_800c88d8 + (uint)DAT_800c3010 * 0x14));
    DrawOTag(*(u_long **)(&DAT_800c88b0 + (uint)DAT_800c3010 * 0x14));
    PutDrawEnv(aDStack_100 + DAT_800c3010);
    RunCdStateMachine();
  }
  goto LAB_80032030;
}

// InitGameSystem @ 80032944
/* [game] One-time engine init: ResetCallback, GTE setup, memory-card init, pad init,
   Gs/ordering-table setup and VSync callback registration. */

void InitGameSystem(void)

{
  POLY_F4 *p;
  POLY_F4 *p_00;
  int iVar1;
  
  ResetCallback();
  SetGraphDebug(0);
  iVar1 = 0;
  FUN_8006d584();
  FUN_80062844(0);
  FUN_80062898();
  _bu_init();
  FUN_8008ecec(&DAT_800bc958,&DAT_800bc97c);
  FUN_8008cd3c();
  InitDisplayGraph(0);
  GsClearDispArea('\0','\0','\0');
  OpenCardEvents();
  FUN_80061a64(0xf4000001,1,0x2000);
  FUN_80061b38(0xf4000001);
  DAT_800c301c = 2;
  DAT_800c88c8 = 10;
  DAT_800c88dc = 10;
  DAT_800c88cc = &DAT_800c8918;
  DAT_800c88e0 = &DAT_800c9918;
  DAT_800c88f0 = 4;
  DAT_800c88f4 = &DAT_800ca918;
  DAT_800c8904 = 4;
  DAT_800c8908 = &DAT_800ca958;
  DAT_800c88a0 = 4;
  DAT_800c88a4 = &DAT_800ca998;
  DAT_800c88b4 = 4;
  DAT_800c88b8 = &DAT_800ca9d8;
  ClearEffectSprites();
  SysFlags_Reset();
  Fade_Reset();
  DAT_800be968 = &DAT_800cab28;
  DAT_800be96c = &DAT_800cd0a8;
  DAT_800c3000 = DAT_800c3000 & 0x3fffffff | 0x40000000;
  Gs_InitRenderThreads();
  ControlConfig_SetLayoutA();
  p = (POLY_F4 *)&DAT_8009396c;
  p_00 = (POLY_F4 *)&DAT_8009399c;
  DAT_800c889c = 0;
  do {
    SetPolyF4(p);
    SetPolyF4(p_00);
    SetSemiTrans(p,1);
    SetSemiTrans(p_00,1);
    p_00 = p_00 + 1;
    iVar1 = iVar1 + 1;
    p = p + 1;
  } while (iVar1 < 2);
  RegisterVSyncCallback(0,BootSequenceVSync);
  RegisterVSyncCallback(1,BootVSyncCallback);
  return;
}

// InitDisplayGraph @ 80032b78
/* [game] Re-initialises the display: GsInitGraph/GsInitGraph2 320x240, clip reset, GsInit3D,
   ResetGraph(0)+DecDCTReset and screen offsets. Called on mode change and by the frame loop when
   the mode requests a graph reset. */

void InitDisplayGraph(int param_1)

{
  if (param_1 == 0) {
    GsInitGraph(0x140,0xf0,0,0,0);
  }
  else {
    GsInitGraph2(0x140,0xf0,0,0,0);
  }
  SetDrawClip(0,0,0,0xf0);
  GsInit3D();
  ResetGraphAndDCT();
  DAT_800c3000 = DAT_800c3000 & 0xfff7ffff;
  UpdateScreenClipOffsets();
  return;
}

// ResetGraphAndDCT @ 80032c10
/* [game] Small helper: ResetGraph(0), DecDCTReset(0), then engine reset hook FUN_80014a68. Used by
   InitDisplayGraph. */

void ResetGraphAndDCT(void)

{
  ResetGraph(0);
  DecDCTReset(0);
  CdResetDrive();
  return;
}

// BootSequenceVSync @ 80032c40
/* [game] Boot/legal-screen VSync callback: loads the logo image, fades in/out via DAT_800CAB0A,
   installs LAB_80032F04 as slot 1, then waits for input before continuing. */

void BootSequenceVSync(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  uint uVar4;
  
  ReadFileFromCD(0xc,&DAT_801d10ec);
  RegisterVSyncCallback(1,UI_LoadMenuTextureFiles);
  WaitVSync(1);
  uVar4 = 0;
  DAT_800cf834 = 1;
  DAT_800cf86f = 2;
  DAT_800cab0a = 0xe000;
  DAT_800c3000 = DAT_800c3000 & 0x3fffffff | 0x80000000;
  BeginFade();
  do {
    WaitVSync(1);
    uVar4 = uVar4 + 1;
  } while (uVar4 < 4);
  uVar4 = 0;
  do {
    WaitVSync(1);
    uVar4 = uVar4 + 1;
  } while (uVar4 < 0x78);
  DAT_800cf86f = 2;
  DAT_800cab0a = 0x2000;
  uVar4 = 0;
  BeginFade();
  do {
    WaitVSync(1);
    uVar4 = uVar4 + 1;
  } while (uVar4 < 4);
  puVar3 = &DAT_800c3000;
  uVar2 = 2;
  DAT_800cf834 = 0;
  DAT_800c3000 = DAT_800c3000 & 0x3fffffff | 0x40000000;
  while( true ) {
    WaitVSync(uVar2,puVar3);
    iVar1 = Overlay_GetThreadStatus(1);
    puVar3 = (undefined4 *)0x1;
    if (iVar1 == 0) break;
    uVar2 = 1;
  }
  FUN_8008d134(0,1,2);
  DrawSync(0);
  Overlay_LoadFileBlockAsync(0x154);
  return;
}

// UpdateScreenClipOffsets @ 80032da8
/* [game] Sets the two screen-space clamp values at 0x80093960/0x80093962 based on the loaded
   letterbox height (0xA0 => letterboxed). */

void UpdateScreenClipOffsets(void)

{
  if (DAT_800bae3c == 0xa0) {
    DAT_80093960 = 0xff60;
    DAT_80093962 = 0xff88;
  }
  else {
    DAT_80093962 = 0;
    DAT_80093960 = 0;
  }
  return;
}

// UpdateFrameCounter @ 80032df0
/* [game] Per-frame counter on 0x800B.AF56..AF58, gated by DAT_800CAB00 bit 0x200; wraps at the
   limit and is used for timed/demo playback. Purpose beyond timing not confirmed. */

void UpdateFrameCounter(void)

{
  if (((((DAT_800c3004 & 0x10000000) != 0) && ((DAT_800cab00 & 0x200) != 0)) && (DAT_800baf56 != 0))
     && (DAT_800baf56 = DAT_800baf56 + 1, (int)(DAT_800baf58 - 1) <= (int)(uint)DAT_800baf56)) {
    DAT_800baf56 = 0;
  }
  return;
}

// VSyncCallback_ModeChange @ 80032e70
/* [game] VSync callback registered by the frame loop when the reset/mode-change sequence finishes:
   flushes the sound buffers, re-reads display state, restores the draw-env pointers and re-arms the
   VSync timer (0x15E). */

void VSyncCallback_ModeChange(void)

{
  uint uVar1;
  
  Sound_StopAllVoices();
  Sound_Shutdown();
  uVar1 = DAT_800c3004 & 0x20000000;
  memclr32(&DAT_800c3000,&DAT_800c887c);
  Fade_Reset();
  DAT_800be968 = &DAT_800cab28;
  DAT_800be96c = &DAT_800cd0a8;
  DAT_800c3004 = uVar1 | DAT_800c3004;
  Overlay_LoadFileBlockAsync(0x15e);
  return;
}

// BootVSyncCallback @ 80032f7c
/* [game] Minimal boot VBlank: re-runs the GTE/display patch and the Gs housekeeping hook. */

void BootVSyncCallback(void)

{
  FUN_8006d584(0);
  Overlay_CloseThread();
  return;
}

// Gs_InitRenderThreads @ 80037014
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [game (recovered)] Initialises the three Gs render contexts (0x801FEC24/0x801FEC68 arrays): links
   the draw buffers and OT bases, calls FUN_80061A54 and installs the VSync callback table
   0x800945BC. Called from InitGameSystem. */

void Gs_InitRenderThreads(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined *puVar3;
  undefined **ppuVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined2 *puVar7;
  int iVar8;
  
  iVar6 = 0;
  puVar5 = &DAT_801fec68;
  iVar8 = 0xc0;
  puVar7 = &DAT_801fec24;
  do {
    *puVar7 = 0;
    puVar7 = puVar7 + 0x40;
    iVar6 = iVar6 + 1;
    iVar1 = iVar8 + _DAT_00000110;
    puVar5[-0xe] = iVar1;
    *(undefined4 *)(iVar1 + 0x94) = 0x404;
    uVar2 = FUN_80061a54();
    *puVar5 = uVar2;
    puVar5 = puVar5 + 0x20;
    iVar8 = iVar8 + 0xc0;
  } while (iVar6 < 3);
  puVar5 = &DAT_801fe900;
  iVar6 = 0;
  ppuVar4 = &PTR_RegisterVSyncCallback_800945bc;
  DAT_801fec34 = &DAT_801ffa80;
  DAT_801fecb4 = &DAT_801ff380;
  DAT_800bc598 = &DAT_801fed24;
  DAT_801fed34 = &DAT_801ff080;
  do {
    puVar3 = *ppuVar4;
    ppuVar4 = ppuVar4 + 1;
    iVar6 = iVar6 + 1;
    *puVar5 = puVar3;
    puVar5 = puVar5 + 1;
  } while (iVar6 < 0xb7);
  DAT_800cf830 = FUN_80061a54();
  return;
}

// ServiceVSyncCallbacks @ 80037150
/* [game] Per-frame VSync-slot manager for the 0x801FEC24 table: opens the kernel thread for a newly
   registered slot (state 2), counts down one-shot slots, and hands state 4/expired slots to
   ChangeTh. */

void ServiceVSyncCallbacks(void)

{
  ushort *puVar1;
  ushort uVar2;
  undefined4 uVar3;
  
  DAT_800cf82c = &DAT_801fec24;
  DAT_800bc598 = &DAT_801fec24;
  do {
    uVar2 = *DAT_800cf82c;
    if (uVar2 == 2) {
      FUN_800619c4();
      uVar3 = OpenTh(*(undefined4 *)(DAT_800cf82c + 2),*(undefined4 *)(DAT_800cf82c + 8),
                     *(undefined4 *)(DAT_800cf82c + 0x22));
      *(undefined4 *)(DAT_800cf82c + 4) = uVar3;
      FUN_800619d4();
code_r0x8003722c:
      puVar1 = DAT_800cf82c + 4;
      *DAT_800cf82c = 0x7f;
      ChangeTh(*(undefined4 *)puVar1);
    }
    else if (uVar2 < 3) {
      if ((uVar2 == 1) && (uVar2 = DAT_800cf82c[1], DAT_800cf82c[1] = uVar2 - 1, uVar2 == 1))
      goto code_r0x8003722c;
    }
    else if (uVar2 == 4) goto code_r0x8003722c;
    DAT_800cf82c = DAT_800cf82c + 0x40;
    if (&UNK_801feda3 < DAT_800cf82c) {
      return;
    }
  } while( true );
}

// RegisterVSyncCallback @ 800374e0
/* [game] Installs callback param_2 into VSync slot param_1 (kernel table at 0x801FEC24, 0x40-byte
   stride) and marks the slot pending for ServiceVSyncCallbacks. */

void RegisterVSyncCallback(int param_1,undefined4 param_2)

{
  *(undefined4 *)(&DAT_801fec28 + param_1 * 0x80) = param_2;
  (&DAT_801fec24)[param_1 * 0x40] = 2;
  return;
}

// WaitVSync @ 80037508
/* [game] Yields the current thread until a VSync slot is serviced: sets the pending count, stores
   the return address and ChangeTh(0xFF000000). The ubiquitous 'wait one frame' call. */

void WaitVSync(undefined2 param_1)

{
  undefined2 *puVar1;
  undefined4 unaff_retaddr;
  
  puVar1 = DAT_800cf82c;
  DAT_800cf82c[1] = param_1;
  *puVar1 = 1;
  DAT_800b2428 = unaff_retaddr;
  *(undefined4 *)(DAT_800cf82c + 2) = unaff_retaddr;
  ChangeTh(0xff000000);
  return;
}

// UnregisterVSyncCallback @ 800375b8
/* [game] Cancels VSync slot param_1: clears the state byte and closes the kernel thread opened for
   it. */

void UnregisterVSyncCallback(int param_1)

{
  if ((&DAT_801fec24)[param_1 * 0x40] != 0) {
    (&DAT_801fec24)[param_1 * 0x40] = 0;
    FUN_800619c4();
    CloseTh(*(undefined4 *)(&DAT_801fec2c + param_1 * 0x80));
    FUN_800619d4();
  }
  return;
}

// PauseVSyncCallback @ 8003767c
/* [game] Sets bit 0x40 on VSync slot param_1 so ServiceVSyncCallbacks stops dispatching it. */

void PauseVSyncCallback(int param_1)

{
  (&DAT_801fec24)[param_1 * 0x40] = (&DAT_801fec24)[param_1 * 0x40] | 0x40;
  return;
}

// ResumeVSyncCallback @ 800376a0
/* [game] Clears bit 0x40 on VSync slot param_1 so the callback dispatches again. */

void ResumeVSyncCallback(int param_1)

{
  (&DAT_801fec24)[param_1 * 0x40] = (&DAT_801fec24)[param_1 * 0x40] & 0xffbf;
  return;
}

// GameState_SetSubMode5 @ 800425ec
/* [game (recovered)] Sets sub-state byte 3 of the game state 0x800C51A8 to 5 (the frame-state step
   used when a menu or transition hands back to the game). */

void GameState_SetSubMode5(void)

{
  DAT_800c51a8._3_1_ = 5;
  return;
}

// UpdateScreenShake @ 80054ddc
/* [game] Drives the screen-shake state (0x800CF86D / 0x800CF62D): ramps the X/Y display offset at
   0x800BAE34/0x800BAE36 and calls SetDispOffset each frame until the shake decays. */

void UpdateScreenShake(void)

{
  short sVar1;
  int iVar2;
  int iVar3;
  
  if (DAT_800cf86d < 0) {
    iVar2 = DAT_800cf86d + 1;
    DAT_800cf86d = (char)iVar2;
    iVar2 = iVar2 * 0x1000000 >> 0x18;
    if (iVar2 != -1) {
      if (iVar2 == -2) {
        if (-1 < DAT_800cf62f) {
          FUN_80081818();
          DAT_800cf62f = -1;
        }
        if (DAT_800cf62c < '\0') {
          return;
        }
        FUN_80083b34();
        DAT_800cf62c = 0xff;
        return;
      }
      if (iVar2 == -4) {
        FUN_80089618(0);
        return;
      }
      if (iVar2 != -0x1d) {
        return;
      }
      if (DAT_800cf62f < 0) {
        return;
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
      if (sVar1 == 0) {
        return;
      }
      FUN_800834d8((int)DAT_800cf62f,2);
      return;
    }
    DAT_800cf86d = '\0';
    iVar2 = 0x7f;
    iVar3 = 0x7f;
  }
  else {
    DAT_800bae34 = DAT_800cf62d + DAT_800bae34;
    DAT_800bae36 = DAT_800cf62d + DAT_800bae36;
    if ((char)DAT_800bae34 < '\x01' && (char)DAT_800bae36 < '\x01') {
      DAT_800bae36 = 0;
      DAT_800bae34 = 0;
      DAT_800cf86d = -0x1e;
      DAT_800b27c4 = 0x1e;
    }
    iVar2 = (int)DAT_800bae34;
    iVar3 = (int)DAT_800bae36;
  }
  FUN_8007ec44(iVar2,iVar3);
  return;
}

// Fade_Reset @ 8005e2e0
/* [game] Resets the fade state: sets the fade word 0x800C301C=2, clears 0x800CF86D and initialises
   the two fade timers 0x800C8674/0x800C8676 to -1. */

void Fade_Reset(void)

{
  DAT_800c301c = 2;
  DAT_800cf86d = 0;
  DAT_800c8674 = 0xffff;
  DAT_800c8676 = 0xffff;
  return;
}

// Game_NextRandomBit @ 8006094c
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [game (recovered)] Advances the engine's 16-bit pseudo-random bit register 0x800C867A (shift +
   feedback with the 0x202/0x8000 taps) and returns the new byte; a cheap deterministic RNG used by
   effects. */

undefined1 Game_NextRandomBit(void)

{
  undefined1 uVar1;
  uint uVar2;
  
  uVar2 = (uint)_DAT_800c867a;
  _DAT_800c867a = _DAT_800c867a >> 1;
  if ((uVar2 & 0x202) >> 8 == (uVar2 & 2)) {
    _DAT_800c867a = _DAT_800c867a | 0x8000;
  }
  uVar1 = DAT_800c867a;
  return uVar1;
}

// VSyncCallback @ 8007dfc0
int VSyncCallback(f *f)

{
  int iVar1;
  
  iVar1 = (**(code **)(PTR_PTR_800b18ac + 0x14))(4,f);
  return iVar1;
}
