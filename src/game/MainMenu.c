// src/game/MainMenu.c - Game logic
// SLUS_007.47 (Resident Evil Director's Cut DualShock, PS1 NTSC-U) - Ghidra decompilation
// Author:  Mohammed Taher
// https://github.com/mohammedtaher991/Resident-Evil-1-PS1-Director-s-Cut-DualShock-Decompilation
// 9 functions
// Addresses are virtual addresses in the loaded program (base 0x80010000).

// MainMenu_Task @ 800554f0
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [game (recovered)] Main in-game pause-menu task (PC main_menu in MainMenu.cpp): resets the graph,
   selects the menu mode from 0x800C3000 bits (0=status, 1=use item, 2=itembox, 3=desk locked,
   4=desk take, 5=map, 6=item viewer), preloads the selected item model, sets up the GsRVIEW2/light,
   then loops on menu state 0x800BC5A9: 0=mode dispatch table 0x80010898, 1=nav
   (Inventory_CombineDialog / MainMenu_HandleInput), 2=item box, 3=item-in-hand, 4=map, 7=exit fade,
   8=item-check message window. Draws with MainMenu_DrawInventory each frame and exits back to the
   game when 0x800BC5AB bit 0x41 is set. */

void MainMenu_Task(void)

{
  byte bVar1;
  undefined1 uVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  
  DAT_800c301c = 0;
  PauseVSyncCallback(0);
  ResetGraph(1);
  GsInitGraph2(0x140,0xf0,4,0,0);
  FUN_8006e6ac(0x70,0x4c);
  UpdateScreenClipOffsets();
  DAT_1f800368 = 0x180;
  DAT_1f80036a = 0x100;
  DAT_1f80036c = 0x40;
  DAT_1f80036e = 0x100;
  StoreImage((RECT *)&DAT_1f800368,(u_long *)&DAT_801f6900);
  DAT_800cf86f = 2;
  DAT_800c3011 = 0;
  DAT_800c3012 = 0;
  DAT_800c3013 = 0;
  DAT_800cab0a = 0xe800;
  BeginFade();
  WaitVSync(1);
  if ((DAT_800c3000 & 0x100) != 0) {
    DAT_800bc5a9 = '\b';
    goto LAB_800558bc;
  }
  DAT_800bc5a8 = 5;
  if ((DAT_800c3000 & 0x200) == 0) {
    DAT_800bc5a8 = 4;
    uVar4 = DAT_800c3000 & 0x400;
    while (uVar4 == 0) {
      DAT_800bc5a8 = DAT_800bc5a8 - 1;
      if (DAT_800bc5a8 == 0) break;
      uVar4 = 0x4000U >> (DAT_800bc5a8 & 0x1f) & DAT_800c3000;
    }
  }
  DAT_800bc5a9 = '\0';
  DAT_800bc5e1 = 0;
  DAT_800bc5e2 = '\0';
  DAT_800bc5bb = 8;
  DAT_800bc5b5 = 0;
  DAT_800bc5b6 = '\0';
  if (DAT_800bc5a8 == 2) {
    func_0x8002e4e0();
  }
  else if (DAT_800bc5a8 < 3) {
    if ((DAT_800bc5a8 == 1) && (0x32 < DAT_800c8666)) {
      DAT_800bc5a8 = 6;
      DAT_800bc5b3 = DAT_800c8666;
LAB_80055724:
      Inventory_LoadSelectedItemModel();
    }
  }
  else if (DAT_800bc5a8 < 5) {
    DAT_800bc5b3 = *(byte *)(*(int *)(DAT_800bc39c + 8) + 8);
    goto LAB_80055724;
  }
  bVar1 = (DAT_800c5125 & 3) + 1 & 2;
  DAT_800bc5b2 = bVar1 + 6;
  DAT_800bc5b1 = bVar1 | DAT_800c5125 & 1;
  if ((DAT_800c5125 & 3) == 3) {
    DAT_800bc5b7 = 0;
    iVar5 = CheckFlagBank(&DAT_800c8700,0x7f);
    if ((iVar5 == 0) && (iVar5 = CheckFlagBank(&DAT_800c8694,0x38), iVar5 != 0)) {
      iVar5 = CheckFlagBank(&DAT_800c8694,0x22);
      uVar2 = 1;
      if (iVar5 == 0) goto LAB_800557d0;
    }
  }
  else {
    uVar2 = CheckFlagBank(&DAT_800c8700,0x7f);
LAB_800557d0:
    DAT_800bc5b7 = uVar2;
  }
  DAT_800bc5aa = '\0';
  DAT_800bc5ab = 0;
  FUN_800698e0(0xc0);
  DAT_800ba398 = 15000;
  DAT_800ba39c = 0;
  DAT_800ba3a0 = 0;
  DAT_800ba3a4 = 0;
  DAT_800ba3a8 = 0;
  DAT_800ba3ac = 0;
  _UNK_800ba3b0 = 0;
  _UNK_800ba3b4 = 0;
  GsSetRefView2((GsRVIEW2 *)&DAT_800ba398);
  _DAT_800bb8e0 = 100;
  _UNK_800bb8e4 = 0x50;
  _UNK_800bb8e8 = 0x50;
  _DAT_800bb8f0 = 0xffffff9c;
  _UNK_800bb8f4 = 0x50;
  _UNK_800bb8f8 = 0x50;
  _DAT_800bb900 = 0;
  _UNK_800bb904 = 0xffffff9c;
  _UNK_800bb908 = 0x50;
  GsSetAmbient(0x199,0x199,0x199);
  GsSetLightMode(0);
LAB_800558bc:
  do {
    DAT_1f800394 = 0x80;
    DAT_1f800395 = 0x80;
    DAT_1f800396 = 0x80;
    DAT_1f800398 = 0;
    DAT_1f80039a = 0;
    DAT_1f8003a0 = 0;
    switch(DAT_800bc5a9) {
    case '\0':
      if (DAT_800c8674 < 0) {
        if (DAT_800bc5a8 < 7) {
                    /* WARNING: Could not recover jumptable at 0x80055958. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*(code *)(&switchD_80055958::switchdataD_80010898)[DAT_800bc5a8])();
          return;
        }
        DAT_800bc5c6 = 0;
        DAT_800bc5e0 = 0xff;
      }
      break;
    case '\x01':
      if (((((DAT_800c8682 & 0x8000) == 0) || (DAT_800bc5b8 != '\x01')) &&
          (((DAT_800cf84c & 0x100) != 0 ||
           ((((DAT_800cf850 & 0x800) == 0 || (DAT_800bc5e2 != '\0')) || (DAT_800bc5aa != '\0'))))))
         && (MainMenu_HandleInput(), (DAT_800bc5ab & 0x41) == 0)) {
        if (DAT_800bc5a9 != '\a') {
          Inventory_CombineDialog();
        }
        if ((DAT_800bc5ab & 0x41) == 0) break;
      }
      MainMenu_ExitFade();
      PlaySoundEffect(3,5,0);
      DAT_800c8665 = 0;
      break;
    case '\x02':
      if ((DAT_800c8665 & 0x80) != 0) goto LAB_80055b20;
      goto LAB_80055b78;
    case '\x03':
      cVar3 = InventoryScreen_Update();
      goto joined_r0x80055b3c;
    case '\x04':
      cVar3 = InventoryScreen_ModelViewerTask();
joined_r0x80055b3c:
      if (cVar3 == '\0') goto LAB_80055b20;
LAB_80055b78:
      MainMenu_ExitFade();
      break;
    case '\x05':
      iVar5 = Menu_ListMenuFlow();
      if (iVar5 != 0) goto LAB_80055b78;
      goto LAB_80055b20;
    case '\x06':
      cVar3 = InventoryScreen_ModelViewerTask();
      if (cVar3 != '\0') {
        DAT_800bc5a9 = '\x01';
        DAT_800bc5a8 = 0;
        DAT_800bc5b8 = '\0';
      }
LAB_80055b20:
      Inventory_CombineDialog();
      break;
    case '\a':
      if (((int)DAT_800bc5b6 & 0x80U) != 0) {
        DAT_800cab14 = &DAT_800c5124;
        Entity_CreateJointObjects(&DAT_800dcc00);
      }
      DAT_800c51b0 = 0;
      DAT_800c51e0._2_1_ = 0;
      DAT_800c51e0._3_1_ = 0;
      DAT_800c51ae = 0;
      if ((((DAT_800bc5ab & 0x80) == 0) || (0x1e < DAT_800c8672)) || (DAT_800c8672 < 0x1d)) {
        DAT_800c51a8 = 1;
        DAT_800c51e0._1_1_ = 0;
        uVar6 = DAT_800c51b4;
        uVar7 = DAT_800c51b8;
      }
      else {
        DAT_800c51a8 = 0x10008;
        DAT_800c51e0._1_1_ = 0x37;
        DAT_800c5204 = 0x20;
        DAT_800c51ff = 0x20;
        uVar6 = DAT_800c5288;
        uVar7 = DAT_800c528c;
      }
      Entity_ApplyAnimationFrame(0,uVar6,uVar7,0x400);
      if (DAT_800bc5a8 == 0) {
        if (((DAT_800bc5ab & 0x80) == 0) || (DAT_800c8672 < 0x1d)) goto LAB_80055d38;
        if (DAT_800c8672 < 0x1f) {
          DAT_800c5126 = 0;
          DAT_800bc5b6 = -1;
        }
        else {
          if (DAT_800c8672 != 0x4d) goto LAB_80055d38;
          DAT_800c5126 = 0xb;
          DAT_800bc5b6 = -1;
        }
      }
      else {
        if (2 < DAT_800bc5a8) goto LAB_80055d40;
LAB_80055d38:
        MainMenu_LoadWeaponVab();
      }
LAB_80055d40:
      if (DAT_800bc5b6 != '\0') {
        Player_LoadSubModelFile(DAT_800c5126,0xe,&DAT_800ea800,&DAT_800f2200);
      }
      if ((DAT_800c3000 & 1) != 0) {
        Model_CloneJointMesh(0xe);
      }
      while (((DAT_800c3000 & 0x20000000) != 0 || (DAT_800c3010 != '\0'))) {
        WaitVSync(1);
      }
      MainMenu_InitRender();
      Overlay_CloseThread();
    case '\b':
      MessageBox_Reset();
      while (iVar5 = MessageBox_RunItemCheck(), iVar5 == 0) {
        WaitVSync(1);
      }
      if (DAT_800c3010 != '\0') {
        WaitVSync(1);
      }
      MainMenu_InitRender();
      Overlay_CloseThread();
    }
    if ((DAT_800bc5a9 != '\a') && (MainMenu_DrawInventory(), DAT_800bc5a8 == 2)) {
      InventoryScreen_DrawSlots();
    }
    WaitVSync(1);
  } while( true );
}

// MainMenu_ExitFade @ 80055e9c
/* [game] Pause-menu exit path: sets menu state 7, arms SetFading(2,0xC00) and restores the saved
   backdrop (LoadImage of the 0x180/0x100 0x40x0x100 block at 0x801F6900); clears the three
   0x800C3011..13 flags. Called at the end of the menu loop. */

void MainMenu_ExitFade(void)

{
  DAT_800bc5a9 = 7;
  SetFading(2,0xc00);
  DAT_1f800368 = 0x180;
  DAT_1f80036a = 0x100;
  DAT_1f80036c = 0x40;
  DAT_1f80036e = 0x100;
  LoadImage((RECT *)&DAT_1f800368,(u_long *)&DAT_801f6900);
  DAT_800c3011 = 0;
  DAT_800c3012 = 0;
  DAT_800c3013 = 0;
  return;
}

// MainMenu_InitRender @ 80055f24
/* [game] Pause-menu render init: ResetGraph(1), GsInitGraph2(0x140,0xF0), GsInit3D, SetDrawClip,
   UpdateScreenClipOffsets, then re-applies the room's flat lights from 0x800CAB10 and resumes the
   VSync callback. Used when returning from a sub-screen. */

void MainMenu_InitRender(void)

{
  uint id;
  uint uVar1;
  
  ResetGraph(1);
  GsInitGraph2(0x140,0xf0,0,0,0);
  SetDrawClip(0,0,0,0xf0);
  GsInit3D();
  uVar1 = 2;
  UpdateScreenClipOffsets();
  Room_ApplyCellChange();
  do {
    id = uVar1 & 0xff;
    GsSetFlatLight(id,(GsF_LIGHT *)(id * 0x14 + 0xc + DAT_800cab10));
    uVar1 = uVar1 - 1;
  } while (id != 0);
  GsSetAmbient((uint)*(ushort *)(DAT_800cab10 + 6),(uint)*(ushort *)(DAT_800cab10 + 8),
               (uint)*(ushort *)(DAT_800cab10 + 10));
  GsSetLightMode(0);
  DAT_800c301c = 2;
  DAT_800c3000 = DAT_800c3000 & 0xffff00ff;
  ResumeVSyncCallback(0);
  return;
}

// MainMenu_LoadWeaponVab @ 80056020
/* [game] Syncs the equipped-weapon VAB with the currently selected inventory item 0x800C5126: maps
   the item id through the 0x800BE8F0 slot array, applies the 0x800C3004 bit 0x20000 (knife/alt
   weapon) remap and calls Sound_LoadWeaponVab, then flags the model reload (0x800BC5B6=0xFF). */

void MainMenu_LoadWeaponVab(void)

{
  int iVar1;
  
  if (DAT_800c8689 == 0) {
    if (DAT_800c5126 == '\0') {
      return;
    }
    DAT_800c5126 = '\0';
  }
  else {
    iVar1 = (uint)DAT_800c8689 * 2 + DAT_800be8f0;
    if (DAT_800c5126 == *(char *)(iVar1 + -2)) {
      return;
    }
    DAT_800c5126 = *(char *)(iVar1 + -2);
    if (((DAT_800c3004 & 0x20000) != 0) && (DAT_800c5126 == '\x04')) {
      DAT_800c5126 = '\x02';
    }
    Sound_LoadVabBank1(DAT_800c5126,&DAT_801d10ec);
  }
  DAT_800bc5b6 = 0xff;
  return;
}

// MainMenu_DrawInventory @ 800560e8
/* [game] Draws the whole pause-menu inventory panel: the slot-grid frame, the item/quantity icons
   for every used slot via MainMenu_DrawItemIcon, the selected-item highlight and the surrounding
   tab/background sprites (GsSortFlipSprite). Called once per frame from MainMenu_Task. */

void MainMenu_DrawInventory(void)

{
  byte bVar1;
  int iVar2;
  undefined1 *puVar3;
  uint uVar4;
  undefined *puVar5;
  byte bVar6;
  char cVar7;
  short sVar8;
  uint uVar9;
  short sVar10;
  byte bVar11;
  
  DAT_1f800380 = 0x1000040;
  DAT_1f800390 = 0;
  DAT_1f80038c = 0x1c;
  if (DAT_800c8689 == 0) {
    DAT_1f80038e = 0x90;
    DAT_1f80038f = -0x42;
  }
  else {
    DAT_1f80038e = 0x58;
    DAT_1f80038c = 0x1d;
    DAT_1f80038f = (&DAT_800be9cf)[DAT_800c8689] << 5;
  }
  DAT_1f800384 = 0xa0;
  DAT_1f800386 = 0x92;
  DAT_1f800388 = 0x28;
  DAT_1f80038a = 0x1e;
  DAT_1f800392 = 0x1e6;
  GsSortFlipSprite((GsSPRITE *)&DAT_1f800380,(GsOT *)(&DAT_800c88a0 + (uint)DAT_800c3010 * 5),4);
  if (DAT_800c8689 != 0) {
    DAT_1f80038c = 0x1c;
    iVar2 = (uint)DAT_800c8689 * 2 + DAT_800be8f0;
    MainMenu_DrawItemIcon(*(undefined1 *)(iVar2 + -2),*(undefined1 *)(iVar2 + -1),3);
  }
  bVar6 = (DAT_800c8667 + 4) * '\x02';
  if ((DAT_800bc5b1 & 2) == 0) {
    bVar6 = bVar6 + 4;
  }
  bVar11 = DAT_800c8667;
  if (DAT_800c8667 != 0) {
    do {
      bVar1 = bVar6 - 1;
      bVar6 = bVar6 - 2;
      uVar9 = (uint)(byte)(bVar11 - 1);
      DAT_1f800386 = *(short *)(&DAT_80096c1c + (uint)bVar1 * 2);
      DAT_1f800384 = *(short *)(&DAT_80096c1c + (uint)bVar6 * 2);
      DAT_1f80038c = 0x1d;
      DAT_1f800388 = 0x28;
      DAT_1f80038a = 0x1e;
      DAT_1f80038e = 0x58;
      DAT_1f800392 = 0x1e6;
      DAT_1f80038f = (&DAT_800be9d0)[uVar9] << 5;
      GsSortFlipSprite((GsSPRITE *)&DAT_1f800380,(GsOT *)(&DAT_800c88a0 + (uint)DAT_800c3010 * 5),4)
      ;
      DAT_1f80038c = 0x1c;
      puVar3 = (undefined1 *)(uVar9 * 2 + DAT_800be8f0);
      MainMenu_DrawItemIcon(*puVar3,puVar3[1],3);
      bVar11 = bVar11 - 1;
    } while (uVar9 != 0);
  }
  DAT_1f800388 = 0x28;
  DAT_1f80038a = 0x1e;
  DAT_1f80038e = 0x90;
  DAT_1f80038f = 0xbe;
  DAT_1f800392 = 0x1e6;
  uVar9 = 0x18;
  for (cVar7 = DAT_800bc5b2 - DAT_800c8667; cVar7 != '\0'; cVar7 = cVar7 + -1) {
    uVar4 = uVar9 + 0xff;
    uVar9 = uVar9 + 0xfe;
    DAT_1f800386 = *(short *)(&DAT_80096c1c + (uVar4 & 0xff) * 2);
    DAT_1f800384 = *(short *)(&DAT_80096c1c + (uVar9 & 0xff) * 2);
    GsSortFlipSprite((GsSPRITE *)&DAT_1f800380,(GsOT *)(&DAT_800c88a0 + (uint)DAT_800c3010 * 5),4);
  }
  bVar6 = 8;
  DAT_1f800384 = 0x16;
  DAT_1f800386 = 0x92;
  DAT_1f800388 = 0x1e;
  DAT_1f80038a = 0x1e;
  DAT_1f80038f = 0xe0;
  DAT_1f800392 = 0x1e5;
  DAT_1f80038e = (DAT_800c5125 & 3) << 5;
  GsSortFlipSprite((GsSPRITE *)&DAT_1f800380,(GsOT *)(&DAT_800c88a0 + (uint)DAT_800c3010 * 5),4);
  DAT_1f800392 = 0x1e4;
  DAT_1f800394 = 0x50;
  DAT_1f800395 = 0x50;
  DAT_1f800396 = 0x50;
  DAT_800bc5ac = (ushort *)&DAT_80096ac4;
  do {
    bVar6 = bVar6 - 2;
    MainMenu_PopSpriteDesc();
    DAT_1f800380 = 0x1000000;
    if (DAT_800bc5a8 == '\x02') {
      if ((DAT_800bc5bb | 2) == bVar6) {
LAB_800565c8:
        DAT_1f800380 = 0x1000040;
        goto LAB_800565d0;
      }
      if (bVar6 == 4) {
        DAT_1f800394 = 0x20;
        DAT_1f800395 = 0x20;
        DAT_1f800396 = 0x20;
        goto LAB_800565d0;
      }
    }
    else {
      if (((DAT_800bc5a9 == '\x01') && (DAT_800bc5bb == bVar6)) && (DAT_800bc5b8 < 2))
      goto LAB_800565c8;
LAB_800565d0:
      if ((bVar6 == 4) && (DAT_800bc5b7 == '\0')) {
        DAT_1f80038f = 0x40;
      }
    }
    GsSortFlipSprite((GsSPRITE *)&DAT_1f800380,(GsOT *)(&DAT_800c88a0 + (uint)DAT_800c3010 * 5),3);
    if (bVar6 == 0) {
      DAT_1f800380 = 0x1000040;
      DAT_800bc5ac = (ushort *)&DAT_80096a94;
      do {
        MainMenu_PopSpriteDesc();
        GsSortFlipSprite((GsSPRITE *)&DAT_1f800380,(GsOT *)(&DAT_800c88a0 + (uint)DAT_800c3010 * 5),
                         4);
      } while (&UNK_8009698c < DAT_800bc5ac);
      DAT_800bc5ac = (ushort *)&DAT_80096afc;
      do {
        DAT_800bc5ac = DAT_800bc5ac + -1;
        DAT_1f800380 = ((int)(short)*DAT_800bc5ac & 0xc0U) << 0x10 | 0x1000040;
        uVar9 = (int)((uint)*DAT_800bc5ac << 0x10) >> 0x18;
        MainMenu_PopSpriteDesc();
        sVar10 = 0;
        sVar8 = DAT_1f80038a;
        if ((uVar9 & 0x80) == 0) {
          sVar8 = 0;
          sVar10 = DAT_1f800388;
        }
        uVar9 = uVar9 & 0x7f;
        do {
          uVar9 = uVar9 - 1;
          GsSortFlipSprite((GsSPRITE *)&DAT_1f800380,
                           (GsOT *)(&DAT_800c88a0 + (uint)DAT_800c3010 * 5),4);
          DAT_1f800384 = sVar10 + DAT_1f800384;
          DAT_1f800386 = sVar8 + DAT_1f800386;
        } while ((uVar9 & 0xff) != 0);
      } while (&DAT_80096ac4 < DAT_800bc5ac);
      if ((DAT_800bc5b1 & 2) == 0) {
        puVar5 = &DAT_80096afc;
      }
      else {
        puVar5 = &DAT_80096b7c;
      }
      cVar7 = '\t';
      DAT_800bc5ac = (ushort *)(puVar5 + 0x7e);
      do {
        DAT_800bc5ac = DAT_800bc5ac + -1;
        DAT_1f800380 = ((int)(short)*DAT_800bc5ac & 0xc0U) << 0x10 | 0x1000040;
        cVar7 = cVar7 + -1;
        uVar9 = (int)((uint)*DAT_800bc5ac << 0x10) >> 0x18;
        MainMenu_PopSpriteDesc();
        sVar10 = 0;
        sVar8 = DAT_1f80038a;
        if ((uVar9 & 0x80) == 0) {
          sVar8 = 0;
          sVar10 = DAT_1f800388;
        }
        uVar9 = uVar9 & 0x7f;
        do {
          uVar9 = uVar9 - 1;
          GsSortFlipSprite((GsSPRITE *)&DAT_1f800380,
                           (GsOT *)(&DAT_800c88a0 + (uint)DAT_800c3010 * 5),4);
          DAT_1f800384 = sVar10 + DAT_1f800384;
          DAT_1f800386 = sVar8 + DAT_1f800386;
        } while ((uVar9 & 0xff) != 0);
      } while (cVar7 != '\0');
      DAT_1f800370 = 0;
      DAT_1f80037c = 0;
      DAT_1f80037d = 0;
      DAT_1f80037e = 0;
      DAT_800bc5ac = (ushort *)&DAT_80096c1c;
      do {
        DAT_1f80037a = *(undefined2 *)((int)DAT_800bc5ac + -2);
        DAT_1f800378 = *(undefined2 *)((int)DAT_800bc5ac + -4);
        DAT_1f800376 = *(undefined2 *)((int)DAT_800bc5ac + -6);
        DAT_1f800374 = *(undefined2 *)((int)DAT_800bc5ac + -8);
        GsSortBoxFill((GsBOXF *)&DAT_1f800370,(GsOT *)(&DAT_800c88a0 + (uint)DAT_800c3010 * 5),4);
        DAT_800bc5ac = (ushort *)((int)DAT_800bc5ac + -8);
      } while (&UNK_80096bfc < DAT_800bc5ac);
      return;
    }
  } while( true );
}

// MainMenu_PopSpriteDesc @ 800569e4
/* [game] Pops one 0x0C-byte sprite descriptor off the menu sprite scratch stack 0x800BC5AC,
   restoring the 0x1F800384..8F GsSPRITE fields; the inverse of the push done by the item drawing
   helpers. */

void MainMenu_PopSpriteDesc(void)

{
  undefined2 *puVar1;
  
  DAT_1f80038f = *(undefined1 *)(DAT_800bc5ac + -2);
  DAT_1f80038e = *(undefined1 *)(DAT_800bc5ac + -4);
  DAT_1f80038a = *(undefined2 *)(DAT_800bc5ac + -6);
  DAT_1f800388 = *(undefined2 *)(DAT_800bc5ac + -8);
  DAT_1f800386 = *(undefined2 *)(DAT_800bc5ac + -10);
  puVar1 = (undefined2 *)(DAT_800bc5ac + -0xc);
  DAT_800bc5ac = DAT_800bc5ac + -0xc;
  DAT_1f800384 = *puVar1;
  return;
}

// MainMenu_DrawItemIcon @ 80056a54
/* [game] Draws one inventory item icon: selects the item's TIM page/CLUT from 0x800C8700 flags,
   sets up the GsSPRITE at the caller position/size and submits it with GsSortFlipSprite. Used for
   both the slot grid and the selected-item preview. */

void MainMenu_DrawItemIcon(byte param_1,uint param_2,ushort param_3)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  char cVar4;
  byte *pbVar5;
  
  if (((param_1 < 0x13) && (param_1 != 1)) || (param_1 == 0x2f)) {
    DAT_1f800392 = 0x1e4;
    DAT_1f80038a = 8;
    DAT_1f800386 = DAT_1f800386 + 0x14;
    iVar3 = CheckFlagBank(&DAT_800c8700,0x7e);
    if (((iVar3 == 0) || (param_1 != 10)) &&
       ((iVar3 = CheckFlagBank(&DAT_800c8700,0x7a), iVar3 == 0 || (param_1 != 5)))) {
      if ((param_1 != 6) && (param_1 < 0xb)) {
        param_2 = param_2 & 0x7f;
      }
      sprintf(&DAT_1f800040,"%03d",param_2 & 0xff);
      if (param_1 < 0xb) {
        DAT_1f800384 = DAT_1f800384 + 4;
      }
      else {
        DAT_1f800384 = DAT_1f800384 + 0xe;
      }
      DAT_1f800388 = 8;
      switch(param_1) {
      case 8:
      case 0xd:
      case 0x11:
        DAT_1f80038e = 0x88;
        break;
      case 9:
      case 0x12:
        DAT_1f80038e = 0xc0;
        break;
      default:
        DAT_1f80038e = 0x80;
      }
      pbVar5 = &DAT_1f800040;
      bVar1 = false;
      cVar4 = '\x03';
      do {
        cVar4 = cVar4 + -1;
        if ((((*pbVar5 & 0xf) != 0) || (bVar1)) || (bVar2 = false, cVar4 == '\0')) {
          DAT_1f80038f = (*pbVar5 & 0xf) << 3;
          GsSortFlipSprite((GsSPRITE *)&DAT_1f800380,
                           (GsOT *)(&DAT_800c88a0 + (uint)DAT_800c3010 * 5),param_3 & 0xff);
          bVar1 = true;
          bVar2 = true;
        }
        if ((bVar2) || (10 < param_1)) {
          DAT_1f800384 = DAT_1f800384 + 8;
        }
        pbVar5 = pbVar5 + 1;
      } while (cVar4 != '\0');
    }
    else {
      DAT_1f800388 = 10;
      DAT_1f80038e = 0x98;
      DAT_1f80038f = 'p';
      DAT_1f800384 = DAT_1f800384 + 6;
      GsSortFlipSprite((GsSPRITE *)&DAT_1f800380,(GsOT *)(&DAT_800c88a0 + (uint)DAT_800c3010 * 5),
                       param_3 & 0xff);
    }
  }
  return;
}

// MainMenu_HandleInput @ 80057d08
/* [game] Pause-menu navigation and action dispatch: lazily sets state 1 and syncs the cursor item,
   handles cancel (0x800C8682 bit 0x4000) and the d-pad (2-column grid movement, actions from option
   rows), and when state 2 runs either the item action handler table 0x80096C54 (row < 8) or
   InventoryScreen_ActionMenu (item grid), then draws the cursor and the selected-item name. */

void MainMenu_HandleInput(void)

{
  undefined1 uVar1;
  byte bVar2;
  int iVar3;
  
  if (DAT_800bc5b8 != 1) {
    if (1 < DAT_800bc5b8) {
      if (DAT_800bc5b8 != 2) {
        return;
      }
      if ((DAT_800bc5bb & 0xf8) == 0) {
        (*(code *)(&PTR_MenuItem_Action_Check_80096c54)[DAT_800bc5bb >> 1])();
      }
      else {
        InventoryScreen_ActionMenu();
      }
      if ((DAT_800bc5ab & 0x41) != 0) {
        return;
      }
      if (DAT_800bc5a9 == '\a') {
        return;
      }
      MainMenu_DrawCursor();
      return;
    }
    if (DAT_800bc5b8 != 0) {
      return;
    }
    DAT_800bc5b8 = 1;
    DAT_800bc5b0 = '\0';
    Inventory_SyncCursorItem();
  }
  if ((DAT_800c8682 & 0x4000) != 0) {
    if ((DAT_800bc5bb & 0xf8) == 0) {
      uVar1 = DAT_800bc5b4;
      if (DAT_800bc5bb == 4) {
        if (DAT_800bc5b7 == '\0') goto LAB_80057de4;
        iVar3 = CheckFlagBank(&DAT_800bc950,0x3f);
        uVar1 = DAT_800bc5b4;
        if (iVar3 == 0) {
          DAT_800bc5e1 = 0;
          DAT_800bc5b3 = 0x4d;
          Inventory_LoadSelectedItemModel(3);
          uVar1 = DAT_800bc5b4;
        }
      }
    }
    else {
      uVar1 = DAT_800bc5b3 < 0xb;
      if (DAT_800bc5b3 == 0) {
LAB_80057de4:
        DAT_800bc5b0 = DAT_800bc5b0 + -1;
        goto LAB_80057f80;
      }
    }
    DAT_800bc5b4 = uVar1;
    DAT_800bc5b8 = 2;
    DAT_800bc5b9 = 0;
    DAT_800bc5bc = 0;
    DAT_800bc5b0 = '\0';
    PlaySoundEffect(3,6,0);
    goto LAB_80057f80;
  }
  if ((DAT_800cf850 & 0xf000) == 0) {
    DAT_800bc5b0 = DAT_800bc5b0 + -1;
    goto LAB_80057f80;
  }
  if ((DAT_800cf850 & 0xa000) != 0) {
    DAT_800bc5bb = DAT_800bc5bb ^ 2;
  }
  if ((DAT_800cf850 & 0x1000) == 0) {
    if ((DAT_800cf850 & 0x4000) != 0) {
      DAT_800bc5bb = DAT_800bc5bb + 4;
      bVar2 = DAT_800bc5bb & 2;
      if ((DAT_800bc5b2 + 3) * 2 < (uint)DAT_800bc5bb) goto LAB_80057f3c;
    }
  }
  else {
    if ((DAT_800bc5bb & 0xfc) == 0) {
      bVar2 = DAT_800bc5bb + (DAT_800bc5b2 + 2) * '\x02';
    }
    else {
      bVar2 = DAT_800bc5bb - 4;
    }
LAB_80057f3c:
    DAT_800bc5bb = bVar2;
  }
  Inventory_SyncCursorItem();
  DAT_800bc5b0 = '\0';
  PlaySoundEffect(3,4,0);
LAB_80057f80:
  MainMenu_DrawCursor();
  Menu_DrawTextIcon(DAT_800bc5b3,0,0x30 - DAT_800bae3c,0xba - DAT_800bae3e);
  return;
}

// MainMenu_DrawCursor @ 80058060
/* [game] Draws the current inventory cursor/selection box: looks the sprite tpage up in the
   0x80096C1C table by cursor position 0x800BC5BB, sizes it for the action-menu rows vs the item
   grid and submits with GsSortFlipSprite. */

void MainMenu_DrawCursor(void)

{
  DAT_1f800380 = 0x1000040;
  DAT_1f80038c = 0x1c;
  DAT_1f800384 = *(undefined2 *)(&DAT_80096c1c + (uint)DAT_800bc5bb * 2);
  DAT_1f800386 = *(short *)(&DAT_80096c1e + (uint)DAT_800bc5bb * 2);
  DAT_1f800390 = 0;
  DAT_1f800392 = 0x1e4;
  if ((DAT_800bc5bb & 0xf8) == 0) {
    DAT_1f800388 = 0x30;
    DAT_1f80038a = 0x10;
    DAT_1f80038f = 0x50;
    DAT_1f80038e = 0;
    if (DAT_800bc5a9 == '\x03') {
      DAT_1f800384 = *(undefined2 *)(&DAT_80096c1c + (DAT_800bc5bb | 2) * 2);
    }
    GsSortFlipSprite((GsSPRITE *)&DAT_1f800380,(GsOT *)(&DAT_800c88a0 + (uint)DAT_800c3010 * 5),4);
    DAT_1f80038f = 0x98;
  }
  else {
    DAT_1f800388 = 0x28;
    DAT_1f80038a = 0x1e;
    DAT_1f80038e = 0x80;
    DAT_1f80038f = 0xe0;
    if ((DAT_800bc5b0 & 0x20) == 0) {
      DAT_1f80038e = 0xa8;
    }
    DAT_1f800374 = 0xce;
    if ((DAT_800bc5b1 & 2) == 0) {
      DAT_1f800386 = DAT_1f800386 + 0x1e;
    }
    GsSortFlipSprite((GsSPRITE *)&DAT_1f800380,(GsOT *)(&DAT_800c88a0 + (uint)DAT_800c3010 * 5),3);
    DAT_1f80038f = 0x90;
  }
  return;
}
