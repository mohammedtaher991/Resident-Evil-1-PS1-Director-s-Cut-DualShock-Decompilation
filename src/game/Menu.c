// src/game/Menu.c - Game logic
// SLUS_007.47 (Resident Evil Director's Cut DualShock, PS1 NTSC-U) - Ghidra decompilation
// Author:  Mohammed Taher
// https://github.com/mohammedtaher991/Resident-Evil-1-PS1-Director-s-Cut-DualShock-Decompilation
// 22 functions
// Addresses are virtual addresses in the loaded program (base 0x80010000).

// Menu_ListMenuUpdate @ 80032fa4
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [game] Item action-list menu state machine (DAT_800BC548 state byte, DAT_800BC54B option 0..9):
   init -> input -> animate -> exit, handling cancel (0x800C8682 bit 0x8000) and confirm (bit
   0x4000) and selecting the option index stored in 0x800BC54B. */

undefined4 Menu_ListMenuUpdate(void)

{
  if (((DAT_800c8682 & 0x8000) != 0) && (6 < DAT_800bc54b)) {
    _DAT_800bc548 = _DAT_800bc548 & 0xffffff00;
  }
  if ((_DAT_800bc548 & 0xff) == 0) {
    if ((DAT_800c8682 & 0x8000) != 0) {
      _DAT_800bc548 = 0;
      PlaySoundEffect(3,5,0);
      return 0xffffffff;
    }
    Menu_ListMenuInput(&DAT_800bc548);
    if ((DAT_800c8682 & 0x4000) != 0) {
      _DAT_800bc548 = 1;
    }
  }
  else {
    if ((_DAT_800bc548 & 0xff) != 1) {
      return 0;
    }
    Menu_ListMenuDraw(&DAT_800bc548);
    if ((DAT_800c8682 & 0x4000) != 0) {
      if ((DAT_800bc54b == 0) || (6 < DAT_800bc54b)) {
        if (DAT_800bc54b == 8) {
          _DAT_800bc548 = CONCAT13(3,_DAT_800bc548);
        }
        if (DAT_800bc54b == '\t') {
          _DAT_800bc548 = CONCAT13(2,_DAT_800bc548);
        }
        PlaySoundEffect(3,9,0);
      }
    }
    if ((DAT_800c8682 & 0x8000) != 0) {
      _DAT_800bc548 = CONCAT13(7,_DAT_800bc548);
      PlaySoundEffect(3,5,0);
    }
  }
  return 0;
}

// Menu_ListMenuInput @ 80033114
/* [game] Cursor/selection input for the item action list: moves the option index 0x800BC54B and
   plays the cursor SFX, clamped to the list bounds. */

void Menu_ListMenuInput(int param_1)

{
  if (*(char *)(param_1 + 1) == '\0') {
    Menu_ListMenuLoadAssets(param_1);
    *(char *)(param_1 + 1) = *(char *)(param_1 + 1) + '\x01';
  }
  else if (*(char *)(param_1 + 1) == '\x01') {
    Menu_ListMenuNav(param_1);
  }
  return;
}

// Menu_ListMenuLoadAssets @ 8003317c
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [game] Loads the item action-list assets: reads the TIM from CD (ReadFileFromCDNoVSync) and
   uploads it with LoadTimToVram, then draws the list background. */

void Menu_ListMenuLoadAssets(int param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  
  uVar3 = 0;
  uVar2 = 0;
  uVar1 = (uint)*(byte *)(param_1 + 0xd);
  do {
    if ((uVar1 & 1) != 0) {
      uVar3 = uVar2;
    }
    uVar2 = uVar2 + 1;
    uVar1 = (int)(uint)*(byte *)(param_1 + 0xd) >> (uVar2 & 0x1f);
  } while (uVar2 < 4);
  if ((uint)DAT_800bc5b5 != uVar3 + 0x80) {
    DAT_800bc5b5 = (byte)(uVar3 + 0x80);
    ReadFileFromCDNoVSync(*(undefined2 *)(&UNK_800939cc + uVar3 * 2),&DAT_801e10ec);
    _DAT_800be900 = 0x1000140;
    _DAT_800be904 = 0x880080;
    LoadTimToVram(&DAT_801e10ec,&DAT_800be900,0x1c);
  }
  Menu_ListMenuDrawRows(param_1);
  return;
}

// Menu_ListMenuNav @ 80033244
/* [game] D-pad navigation for the item action list: maps the pad bits 0x1000/0x2000/0x4000/0x8000
   to up/down/left/right, moves the option index and plays the move SFX. */

void Menu_ListMenuNav(int param_1)

{
  char cVar1;
  char cVar2;
  int iVar3;
  
  if ((*(byte *)(param_1 + 0xf) & 1) != 0) goto LAB_80033480;
  if (((DAT_800cf850 & 0x1000) != 0) && ((*(byte *)(param_1 + 0xc) & 1) != 0)) {
    iVar3 = param_1 + *(char *)(param_1 + 4);
    *(char *)(iVar3 + 8) = *(char *)(iVar3 + 8) + '\x01';
    PlaySoundEffect(3,4,0);
  }
  if (((DAT_800cf850 & 0x4000) != 0) && ((*(byte *)(param_1 + 0xc) & 2) != 0)) {
    iVar3 = param_1 + *(char *)(param_1 + 4);
    *(char *)(iVar3 + 8) = *(char *)(iVar3 + 8) + -1;
    PlaySoundEffect(3,4,0);
  }
  if ((DAT_800cf850 & 0x8000) != 0) {
    if ((*(byte *)(param_1 + 0xd) & 8) == 0) {
      cVar1 = *(char *)(param_1 + 4);
      if ((cVar1 != 2) &&
         (cVar2 = cVar1 + '\x01',
         ((int)(uint)*(byte *)(param_1 + 0xd) >> ((int)cVar1 + 1U & 0x1f) & 1U) != 0))
      goto LAB_800333a8;
    }
    else {
      cVar1 = *(char *)(param_1 + 4);
      if (cVar1 == '\x01') {
        cVar2 = '\x02';
LAB_800333a8:
        *(char *)(param_1 + 4) = cVar2;
      }
      else {
        if ('\x01' < cVar1) {
          if (cVar1 == '\x02') {
            cVar2 = '\x02';
          }
          else {
            cVar2 = '\x01';
            if (cVar1 != '\x03') goto LAB_800333b0;
          }
          goto LAB_800333a8;
        }
        cVar2 = '\x03';
        if (cVar1 == '\0') goto LAB_800333a8;
      }
LAB_800333b0:
      PlaySoundEffect(3,4,0);
    }
  }
  if ((DAT_800cf850 & 0x2000) == 0) goto LAB_80033480;
  if ((*(byte *)(param_1 + 0xd) & 8) == 0) {
    cVar1 = *(char *)(param_1 + 4);
    if ((cVar1 == 0) ||
       (cVar2 = cVar1 + -1,
       ((int)(uint)*(byte *)(param_1 + 0xd) >> ((int)cVar1 - 1U & 0x1f) & 1U) == 0))
    goto LAB_80033480;
LAB_8003346c:
    *(char *)(param_1 + 4) = cVar2;
  }
  else {
    cVar1 = *(char *)(param_1 + 4);
    if (cVar1 == '\x01') {
      cVar2 = '\x03';
      goto LAB_8003346c;
    }
    if (cVar1 < '\x02') {
      if (cVar1 == '\0') {
LAB_8003343c:
        *(undefined1 *)(param_1 + 4) = 0;
      }
    }
    else {
      if (cVar1 == '\x02') {
        cVar2 = '\x01';
        goto LAB_8003346c;
      }
      if (cVar1 == '\x03') goto LAB_8003343c;
    }
  }
  PlaySoundEffect(3,4,0);
LAB_80033480:
  Menu_ListMenuDrawRows(param_1);
  return;
}

// Menu_ListMenuDrawRows @ 8003349c
/* [game] Draws the item action-list rows: for each option draws its label/icon via Menu_CheckFlag7C
   and Menu_ListMenuDrawCursor, handling the selected row highlight. */

void Menu_ListMenuDrawRows(int param_1)

{
  undefined1 uVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined *puVar4;
  uint uVar5;
  
  iVar2 = (int)*(char *)(param_1 + 4);
  uVar1 = (&DAT_800939fc)
          [(uint)*(byte *)(param_1 + *(char *)(param_1 + 4) + 8) + *(char *)(param_1 + 4) * 4];
  *(undefined1 *)(param_1 + 0xc) = 0;
  *(undefined1 *)(param_1 + 6) = uVar1;
  uVar5 = (uint)*(byte *)(param_1 + iVar2 + 8);
  if ((uVar5 + 1 != (uint)(byte)(&DAT_80093a24)[iVar2]) &&
     ((((int)(uint)*(ushort *)(param_1 + 0x16) >>
        ((int)(char)(&DAT_800939fd)[iVar2 * 4 + uVar5] & 0x1fU) & 1U) != 0 ||
      (iVar2 = Menu_CheckFlag7C(), iVar2 != 0)))) {
    *(byte *)(param_1 + 0xc) = *(byte *)(param_1 + 0xc) | 1;
  }
  if ((uVar5 != 0) &&
     ((((int)(uint)*(ushort *)(param_1 + 0x16) >>
        ((int)(char)(&UNK_800939fb)[*(char *)(param_1 + 4) * 4 + uVar5] & 0x1fU) & 1U) != 0 ||
      (iVar2 = Menu_CheckFlag7C(), iVar2 != 0)))) {
    *(byte *)(param_1 + 0xc) = *(byte *)(param_1 + 0xc) | 2;
  }
  uVar5 = 0;
  puVar3 = &DAT_80093a64;
  iVar2 = 0x24;
  do {
    if (uVar5 == (int)*(char *)(param_1 + 4)) {
      (&DAT_80093a42)[iVar2] = 0x80;
      (&DAT_80093a41)[iVar2] = 0x80;
      *puVar3 = 0x80;
    }
    else {
      (&DAT_80093a42)[iVar2] = 0x40;
      (&DAT_80093a41)[iVar2] = 0x40;
      *puVar3 = 0x40;
    }
    puVar3 = puVar3 + 0x24;
    uVar5 = uVar5 + 1;
    iVar2 = iVar2 + 0x24;
  } while (uVar5 < 4);
  uVar5 = 5;
  puVar4 = &DAT_80093ae0;
  iVar2 = 0xb4;
  DAT_80093a42 = 0x80;
  DAT_80093a41 = 0x80;
  DAT_80093a40 = 0x80;
  do {
    puVar4[0x16] = 0x80;
    puVar4[0x15] = 0x80;
    puVar4 = puVar4 + 0x24;
    (&DAT_80093a40)[iVar2] = 0x80;
    uVar5 = uVar5 + 1;
    iVar2 = iVar2 + 0x24;
  } while (uVar5 < 9);
  Menu_ListMenuDrawCursor(param_1);
  return;
}

// Menu_ListMenuDrawCursor @ 80033674
/* [game] Draws the item action-list cursor/highlight sprite at the current row with
   GsSortFastSprite. */

void Menu_ListMenuDrawCursor(int param_1)

{
  bool bVar1;
  uint uVar2;
  byte bVar3;
  GsSPRITE *_29;
  uint uVar4;
  
  _29 = (GsSPRITE *)&DAT_80093a2c;
  uVar4 = 0;
  GsSortFastSprite((GsSPRITE *)&DAT_80093a2c,(GsOT *)(&DAT_800c88c8 + (uint)DAT_800c3010 * 5),0x10);
  do {
    _29 = _29 + 1;
    uVar2 = uVar4 & 0x1f;
    uVar4 = uVar4 + 1;
    if (((int)(uint)*(byte *)(param_1 + 0xd) >> uVar2 & 1U) != 0) {
      GsSortFastSprite(_29,(GsOT *)(&DAT_800c88c8 + (uint)DAT_800c3010 * 5),0xf);
    }
  } while ((int)uVar4 < 4);
  DAT_80093aef = *(char *)(param_1 + 4) * '\x10' + 'H';
  GsSortFastSprite((GsSPRITE *)&DAT_80093ae0,(GsOT *)(&DAT_800c88c8 + (uint)DAT_800c3010 * 5),0xf);
  DAT_80093b13 = ((&DAT_80093a28)[*(char *)(param_1 + 4)] +
                 *(char *)(param_1 + *(char *)(param_1 + 4) + 8)) * -0x10 + '`';
  GsSortFastSprite((GsSPRITE *)&DAT_80093b04,(GsOT *)(&DAT_800c88c8 + (uint)DAT_800c3010 * 5),0xf);
  bVar3 = *(char *)(param_1 + 0x11) + 1;
  bVar1 = (bVar3 & 0x30) != 0;
  *(byte *)(param_1 + 0x11) = bVar3;
  if ((*(byte *)(param_1 + 0xc) & 1) != 0) {
    DAT_80093b36 = bVar1 * '\b' + -0x60;
    GsSortFastSprite((GsSPRITE *)&DAT_80093b28,(GsOT *)(&DAT_800c88c8 + (uint)DAT_800c3010 * 5),0xf)
    ;
  }
  if ((*(byte *)(param_1 + 0xc) & 2) != 0) {
    DAT_80093b5a = bVar1 * '\b' + -0x50;
    GsSortFastSprite((GsSPRITE *)&DAT_80093b4c,(GsOT *)(&DAT_800c88c8 + (uint)DAT_800c3010 * 5),0xf)
    ;
  }
  return;
}

// Menu_ListMenuDraw @ 8003386c
/* [game] Draws the item action-list panel: resets the 8 row colours to 0x30, runs the animated
   highlight (Menu_ListMenuHighlightAnim) and calls Menu_ListMenuDrawCursor. */

void Menu_ListMenuDraw(int param_1)

{
  undefined *puVar1;
  int iVar2;
  int iVar3;
  
  if (*(char *)(param_1 + 1) == '\0') {
    Menu_ListMenuInit(param_1);
    *(char *)(param_1 + 1) = *(char *)(param_1 + 1) + '\x01';
  }
  else if (*(char *)(param_1 + 1) == '\x01') {
    Menu_ListMenuHighlightAnim(param_1);
  }
  iVar3 = 1;
  puVar1 = &DAT_80093a50;
  iVar2 = 0x24;
  DAT_80093a42 = 0x40;
  DAT_80093a41 = 0x40;
  DAT_80093a40 = 0x40;
  do {
    puVar1[0x16] = 0x30;
    puVar1[0x15] = 0x30;
    puVar1 = puVar1 + 0x24;
    (&DAT_80093a40)[iVar2] = 0x30;
    iVar3 = iVar3 + 1;
    iVar2 = iVar2 + 0x24;
  } while (iVar3 < 9);
  Menu_ListMenuDrawCursor(param_1);
  return;
}

// Menu_ListMenuInit @ 80033934
/* [game] Initialises the item action-list panel: sets up the row descriptors, colours and the
   effect state before the draw/animate loop. */

void Menu_ListMenuInit(int param_1)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  undefined2 *puVar4;
  undefined2 *puVar5;
  uint uVar6;
  
  bVar2 = false;
  if ((uint)DAT_800bc5b5 != (int)*(char *)(param_1 + 6) + 0x84U) {
    DAT_800bc5b5 = *(char *)(param_1 + 6) + 0x84;
    ReadFileFromCDNoVSync(*(undefined2 *)(&DAT_800939d4 + *(char *)(param_1 + 6) * 2),&DAT_801e10ec)
    ;
    puVar4 = &DAT_801e110e;
    iVar3 = Menu_CheckFlag7C((int)*(char *)(param_1 + 6));
    if (iVar3 == 0) {
      iVar3 = 6;
      do {
        *puVar4 = 0;
        iVar3 = iVar3 + -1;
        puVar4 = puVar4 + 1;
      } while (iVar3 != 0);
    }
    else {
      bVar2 = true;
      puVar4 = (undefined2 *)&UNK_801e111a;
    }
    cVar1 = *(char *)(param_1 + 6);
    uVar6 = 0;
    if ((&DAT_800939f4)[(byte)(&DAT_80093a18)[*(char *)(param_1 + 6)]] != '\0') {
      do {
        iVar3 = CheckFlagBank(&DAT_800c8710,
                              uVar6 + (byte)(&DAT_800939ec)[(byte)(&DAT_80093a18)[cVar1]]);
        if (iVar3 == 0) {
          iVar3 = 3;
          if (bVar2) {
            do {
              puVar5 = puVar4;
              puVar4 = puVar5 + 1;
              *puVar4 = 0;
              iVar3 = iVar3 + -1;
            } while (iVar3 != 0);
            puVar4 = puVar5 + 4;
          }
          else {
            iVar3 = 6;
            do {
              *puVar4 = 0;
              iVar3 = iVar3 + -1;
              puVar4 = puVar4 + 1;
            } while (iVar3 != 0);
          }
        }
        else {
          puVar4 = puVar4 + 6;
        }
        uVar6 = uVar6 + 1;
        cVar1 = *(char *)(param_1 + 6);
      } while (uVar6 < (byte)(&DAT_800939f4)[(byte)(&DAT_80093a18)[*(char *)(param_1 + 6)]]);
    }
    DAT_800be900 = 0x140;
    DAT_800be902 = 0x188;
    DAT_800be904 = 0x80;
    DAT_800be906 = 0x70;
    LoadTimToVram(&DAT_801e10ec,&DAT_800be900,0x1f);
  }
  if (((*(char *)(param_1 + 0xf) == '\x02') && (*(char *)(param_1 + 6) == '\0')) ||
     ((*(char *)(param_1 + 0xf) == '\x04' && (*(char *)(param_1 + 6) == '\x06')))) {
    *(undefined1 *)(param_1 + 0x10) = 1;
  }
  else {
    *(undefined1 *)(param_1 + 0x10) = 0;
  }
  Menu_ListMenuHighlightAnim(param_1);
  return;
}

// Menu_ListMenuHighlightAnim @ 80033b60
/* [game] Animates the item action-list highlight: a multi-state machine (states 0..4) that ramps
   GsLINE colours 200..0xFFF and LoadImage's a 1-pixel VRAM strip, producing the sweeping selection
   glow. Called by Menu_ListMenuDraw and the confirm path. */

void Menu_ListMenuHighlightAnim(undefined4 *param_1)

{
  bool bVar1;
  byte bVar2;
  short sVar3;
  short sVar4;
  char cVar5;
  short sVar6;
  undefined4 uVar7;
  int iVar8;
  
  if ((uint)(byte)(&DAT_80093a18)[*(char *)((int)param_1 + 6)] == (int)*(char *)((int)param_1 + 5))
  {
    bVar2 = *(byte *)((int)param_1 + 2);
    if (bVar2 == 1) {
      DAT_800b2420 = DAT_800b2420 + 2;
      if (0xa0 < DAT_800b2420) {
        cVar5 = *(char *)((int)param_1 + 2) + '\x01';
LAB_80033c3c:
        *(char *)((int)param_1 + 2) = cVar5;
      }
    }
    else if (bVar2 < 2) {
      if (bVar2 == 0) {
        DAT_800b2420 = 0x50;
        cVar5 = *(char *)((int)param_1 + 2) + '\x01';
        goto LAB_80033c3c;
      }
    }
    else if (bVar2 == 2) {
      DAT_800b2420 = DAT_800b2420 - 2;
      cVar5 = '\x01';
      if (DAT_800b2420 < 0x50) goto LAB_80033c3c;
    }
    DAT_800b2418 = DAT_800b2420 >> 3 | 0x8000;
    DAT_800be902 = 0x1ff;
    DAT_800be904 = 1;
    DAT_800be906 = 1;
    DAT_800be900 = *(char *)((int)param_1 + 7) * 6 + 0x10;
    LoadImage((RECT *)&DAT_800be900,(u_long *)&DAT_800b2418);
  }
  switch(*(undefined1 *)((int)param_1 + 3)) {
  case 0:
    DAT_80093bd4 = 1;
    DAT_80093bb0 = 1;
    DAT_80093b8c = 1;
    DAT_80093bd6 = 200;
    DAT_80093bb2 = 200;
    DAT_80093b8e = 200;
    DAT_80093b70 = DAT_80093b70 & 0xefffffff;
    *(char *)((int)param_1 + 3) = *(char *)((int)param_1 + 3) + '\x01';
    PlaySoundEffect(3,9,0);
  case 1:
    DAT_80093b76 = 2;
    DAT_80093b78 = 0xa1;
    DAT_80093b9a = 0;
    DAT_80093bbe = 0;
    DAT_80093b74 = 0;
    DAT_80093b98 = 0;
    DAT_80093bbc = 0;
    DAT_80093bc0 = 0x51;
    DAT_80093b9c = 0x51;
    sVar6 = DAT_80093b8e;
    sVar3 = DAT_80093bb2;
    sVar4 = DAT_80093bd6;
    break;
  case 2:
    iVar8 = (int)(short)DAT_80093b8c;
    DAT_80093b8c = DAT_80093b8c * 3;
    DAT_80093bb0 = DAT_80093bb0 * 3;
    DAT_80093bd4 = DAT_80093bd4 * 3;
    if (iVar8 * 0x30000 >> 0x10 < 0xfff) goto switchD_80033cc8_default;
    DAT_80093bd4 = 0xfff;
    DAT_80093bb0 = 0xfff;
    DAT_80093b8c = 0xfff;
    sVar6 = DAT_80093b8e;
    sVar3 = DAT_80093bb2;
    sVar4 = DAT_80093bd6;
    break;
  case 3:
    DAT_80093b8e = DAT_80093b8e + 900;
    DAT_80093bb2 = DAT_80093bb2 + 900;
    DAT_80093bd6 = DAT_80093bd6 + 900;
    sVar6 = 0x15dc;
    sVar3 = sVar6;
    sVar4 = sVar6;
    if (DAT_80093b8e < 0x15dc) goto switchD_80033cc8_default;
    break;
  case 4:
    DAT_80093b8e = DAT_80093b8e + -300;
    DAT_80093bb2 = DAT_80093bb2 + -300;
    DAT_80093bd6 = DAT_80093bd6 + -300;
    if (0x1000 < DAT_80093b8e) goto switchD_80033cc8_default;
    DAT_80093b78 = 0xa0;
    DAT_80093bc0 = 0x50;
    DAT_80093b9c = 0x50;
    DAT_80093bd6 = 0x1000;
    DAT_80093bb2 = 0x1000;
    DAT_80093b8e = 0x1000;
    DAT_80093bd4 = 0x1000;
    DAT_80093bb0 = 0x1000;
    DAT_80093b8c = 0x1000;
    DAT_80093b74 = 0x70;
    DAT_80093b98 = 0x70;
    DAT_80093bbc = 0x70;
    DAT_80093b9a = 0x4c;
    DAT_80093bbe = 0x4c;
    DAT_80093b76 = 0x4e;
    DAT_800b241c = '\b';
    sVar6 = DAT_80093b8e;
    sVar3 = DAT_80093bb2;
    sVar4 = DAT_80093bd6;
    break;
  case 5:
    bVar1 = DAT_800b241c == '\x01';
    DAT_800b241c = DAT_800b241c + -1;
    if (bVar1) {
      DAT_80093b70 = DAT_80093b70 | 0x10000000;
      *(char *)((int)param_1 + 3) = *(char *)((int)param_1 + 3) + '\x01';
      DAT_800b241c = '\n';
    }
    goto switchD_80033cc8_default;
  case 6:
    if ((*(char *)(param_1 + 4) == '\x01') &&
       (cVar5 = DAT_800b241c + -1, bVar1 = DAT_800b241c == '\x01', DAT_800b241c = cVar5, bVar1)) {
      *(undefined1 *)(param_1 + 4) = 2;
    }
    goto switchD_80033cc8_default;
  case 7:
    DAT_80093b78 = 0xa1;
    DAT_80093bc0 = 0x51;
    DAT_80093b9c = 0x51;
    DAT_80093bd4 = 0xfff;
    DAT_80093bb0 = 0xfff;
    DAT_80093b8c = 0xfff;
    DAT_80093b9a = 0;
    DAT_80093bbe = 0;
    DAT_80093b74 = 0;
    DAT_80093b98 = 0;
    DAT_80093bbc = 0;
    DAT_80093b70 = DAT_80093b70 & 0xefffffff;
    *(undefined1 *)((int)param_1 + 0xe) = 0;
    DAT_80093b76 = 2;
    if (*(char *)(param_1 + 4) != '\0') {
      *(undefined1 *)(param_1 + 4) = 1;
    }
    *(char *)((int)param_1 + 3) = *(char *)((int)param_1 + 3) + '\x01';
  case 8:
    DAT_80093b8e = DAT_80093b8e + -0x28a;
    DAT_80093bb2 = DAT_80093bb2 + -0x28a;
    DAT_80093bd6 = DAT_80093bd6 + -0x28a;
    sVar6 = 200;
    sVar3 = sVar6;
    sVar4 = sVar6;
    if (1 < DAT_80093b8e) goto switchD_80033cc8_default;
    break;
  case 9:
    iVar8 = ((int)((uint)DAT_80093b8c << 0x10) >> 0x10) -
            ((int)((uint)DAT_80093b8c << 0x10) >> 0x1f) >> 1;
    DAT_80093b8c = (ushort)iVar8;
    DAT_80093bb0 = (ushort)(((int)((uint)DAT_80093bb0 << 0x10) >> 0x10) -
                            ((int)((uint)DAT_80093bb0 << 0x10) >> 0x1f) >> 1);
    DAT_80093bd4 = (ushort)(((int)((uint)DAT_80093bd4 << 0x10) >> 0x10) -
                            ((int)((uint)DAT_80093bd4 << 0x10) >> 0x1f) >> 1);
    if (iVar8 < 2) {
      DAT_80093bd4 = 1;
      DAT_80093bb0 = 1;
      DAT_80093b8c = 1;
      uVar7 = 0x106;
      if ((*(byte *)((int)param_1 + 0xf) & 1) == 0) {
        uVar7 = 0x100;
      }
      *param_1 = uVar7;
    }
  default:
    goto switchD_80033cc8_default;
  }
  DAT_80093bd6 = sVar4;
  DAT_80093bb2 = sVar3;
  DAT_80093b8e = sVar6;
  *(char *)((int)param_1 + 3) = *(char *)((int)param_1 + 3) + '\x01';
switchD_80033cc8_default:
  Menu_DrawItemPanel(param_1);
  return;
}

// Menu_DrawItemPanel @ 800341ec
/* [game] Draws the item panel: submits the three background sprites (0x80093B70) and, while the
   panel is in state 6, draws the animated item sprites with GsSortFastSprite. */

void Menu_DrawItemPanel(int param_1)

{
  byte bVar1;
  char cVar2;
  GsSPRITE *pGVar3;
  int iVar4;
  uint uVar5;
  
  iVar4 = 0;
  pGVar3 = (GsSPRITE *)&DAT_80093b70;
  do {
    iVar4 = iVar4 + 1;
    GsSortSprite(pGVar3,(GsOT *)(&DAT_800c88c8 + (uint)DAT_800c3010 * 5),0xe);
    pGVar3 = pGVar3 + 1;
  } while (iVar4 < 3);
  if (*(char *)(param_1 + 3) == '\x06') {
    if (*(byte *)(param_1 + 0xe) < 0xd0) {
      DAT_80093be2 = (*(byte *)(param_1 + 0xe) >> 1) + 0x18;
      DAT_80093beb = (*(byte *)(param_1 + 0xe) >> 1) + 0x84;
      iVar4 = 0;
      DAT_80093c06 = (*(byte *)(param_1 + 0xe) >> 1) + 0x18;
      DAT_80093c0f = (*(byte *)(param_1 + 0xe) >> 1) + 0x88;
      DAT_80093c2a = (*(byte *)(param_1 + 0xe) >> 1) + 0x18;
      DAT_80093c33 = (*(byte *)(param_1 + 0xe) >> 1) + 0x88;
      pGVar3 = (GsSPRITE *)&DAT_80093bdc;
      do {
        iVar4 = iVar4 + 1;
        GsSortFastSprite(pGVar3,(GsOT *)(&DAT_800c88c8 + (uint)DAT_800c3010 * 5),0xd);
        pGVar3 = pGVar3 + 1;
      } while (iVar4 < 3);
    }
    *(char *)(param_1 + 0xe) = *(char *)(param_1 + 0xe) + '\x01';
  }
  bVar1 = *(byte *)(param_1 + 0x10);
  if (bVar1 < 2) {
    return;
  }
  if (*(char *)(param_1 + 0xf) == '\0') {
    return;
  }
  uVar5 = *(byte *)(param_1 + 0x15) / 3 & 7;
  if (bVar1 != 3) {
    if (3 < bVar1) {
      if (bVar1 == 4) {
        cVar2 = *(char *)(param_1 + 0x15) + -1;
        *(char *)(param_1 + 0x15) = cVar2;
        if (cVar2 == '\0') {
          *(undefined1 *)(param_1 + 0x10) = 5;
          *(undefined1 *)(param_1 + 0x15) = 0x14;
        }
      }
      else if (bVar1 == 5) {
        cVar2 = *(char *)(param_1 + 0x15) + -1;
        *(char *)(param_1 + 0x15) = cVar2;
        uVar5 = 0;
        if (cVar2 == '\0') {
          *(undefined1 *)(param_1 + 0x15) = 0;
          *(undefined1 *)(param_1 + 0x10) = 2;
        }
      }
      goto LAB_8003446c;
    }
    if (bVar1 != 2) goto LAB_8003446c;
    PlaySoundEffect(3,10,0);
    *(undefined1 *)(param_1 + 0x10) = 3;
  }
  *(char *)(param_1 + 0x15) = *(char *)(param_1 + 0x15) + '\x02';
  if (0x16 < *(byte *)(param_1 + 0x15)) {
    *(undefined1 *)(param_1 + 0x10) = 4;
    *(undefined1 *)(param_1 + 0x15) = 0x17;
  }
LAB_8003446c:
  if (*(byte *)(param_1 + 0xf) / 3 == 0) {
    DAT_80093c4c = 0x2a;
    DAT_80093c4e = 0x3a;
  }
  else {
    DAT_80093c4c = 0x86;
    DAT_80093c4e = 0x40;
  }
  DAT_80093c56 = (undefined1)(uVar5 << 3);
  GsSortFastSprite((GsSPRITE *)&DAT_80093c48,(GsOT *)(&DAT_800c88c8 + (uint)DAT_800c3010 * 5),0xc);
  return;
}

// Menu_DrawItemPanel2 @ 80034510
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [game] Second item-panel drawer: draws the panel frame and the flag-condition icons
   (Menu_DrawFlagIcons/Menu_PickHighlight). */

void Menu_DrawItemPanel2(void)

{
  char cVar1;
  byte bVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  char *pcVar6;
  
  DAT_800bc550 = 1;
  DAT_800bc551 = 1;
  DAT_800bc552 = 1;
  DAT_800bc553 = 3;
  _DAT_800bc548 = 0;
  DAT_800bc54f = DAT_800c8660._1_1_;
  DAT_800bc54d = (undefined1)((uint)(byte)DAT_800c8660 % 5);
  switch((int)(((uint)(byte)DAT_800c8660 % 5) * 0x1000000) >> 0x18) {
  case 0:
    if (((DAT_800c8660._1_1_ == 7) && (bVar2 = 0x1d, DAT_800c8662 - 3 < 4)) ||
       ((DAT_800c8660._1_1_ == 0xf && (bVar2 = 0x1e, DAT_800c8662 - 3 < 2)))) {
      DAT_800bc54e = '\0';
      DAT_800bc54f = bVar2;
    }
    else if ((DAT_800c8660._1_1_ == 0x10) && (DAT_800c8662 == 0)) {
      DAT_800bc54e = '\x02';
      DAT_800bc54f = 0x1e;
      DAT_800bc54d = 1;
    }
    else {
      DAT_800bc54e = '\0';
    }
    break;
  case 1:
    if ((DAT_800c8660._1_1_ == 0xf) && ((DAT_800c8662 == 2 || (DAT_800c8662 == 5)))) {
      DAT_800bc54e = '\x01';
      DAT_800bc54f = 0x1d;
    }
    else if ((DAT_800c8660._1_1_ == 0xc) && (DAT_800c8662 - 4 < 4)) {
      DAT_800bc54e = '\0';
      DAT_800bc54f = 0x1f;
      DAT_800bc54d = 0;
    }
    else {
      DAT_800bc54e = '\x01';
      if (0x19 < DAT_800c8660._1_1_) {
        DAT_800bc54e = '\x02';
      }
    }
    break;
  case 2:
    if ((DAT_800c8660._1_1_ == 0xb) && (DAT_800c8662 - 5 < 2)) {
      DAT_800bc54e = '\x04';
      DAT_800bc54f = 0x11;
    }
    else if ((DAT_800c8660._1_1_ == 0xf) && (DAT_800c8662 == 6)) {
      DAT_800bc54e = '\x04';
      DAT_800bc54f = 0x12;
    }
    else {
      DAT_800bc54e = '\x03';
      if (5 < DAT_800c8660._1_1_) {
        DAT_800bc54e = '\x04';
      }
    }
    break;
  case 3:
    DAT_800bc54e = '\x05';
    if (0xc < DAT_800c8660._1_1_) {
      DAT_800bc54e = '\x06';
    }
    break;
  case 4:
    if ((DAT_800c8660._1_1_ == 7) && (DAT_800c8662 < 4)) {
      DAT_800bc54e = '\t';
      DAT_800bc54f = 0x16;
    }
    else {
      DAT_800bc54e = '\a';
      if (((1 < DAT_800c8660._1_1_) && (DAT_800bc54e = '\b', 4 < DAT_800c8660._1_1_)) &&
         (DAT_800bc54e = '\t', 0x12 < DAT_800c8660._1_1_)) {
        DAT_800bc54e = '\n';
      }
    }
  }
  Menu_DrawFlagIcons(&DAT_800bc548);
  iVar5 = 0;
  pcVar6 = "\x02";
  do {
    iVar3 = 0;
    pcVar4 = pcVar6;
    do {
      cVar1 = *pcVar4;
      pcVar4 = pcVar4 + 1;
      if (cVar1 == DAT_800bc54e) {
        (&DAT_800bc550)[iVar5] = (char)iVar3;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < 4);
    iVar5 = iVar5 + 1;
    pcVar6 = pcVar6 + 4;
  } while (iVar5 < 4);
  Menu_PickHighlight();
  if (DAT_800bc557 != '\0') {
    DAT_800bc557 = DAT_800bc557 + '\x01';
  }
  DAT_800bc558 = 0;
  DAT_800bc54c = (&DAT_80093a0c)[DAT_800bc54e];
  return;
}

// Menu_DrawFlagIcons @ 800348d0
/* [game] Draws the flag-gated item icons: iterates the 0x800939EC/0x800939F4 flag groups, calls the
   matching icon drawer when a flag is set and composes the 0x16 bitmask of collected flags. */

void Menu_DrawFlagIcons(int param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  byte *pbVar4;
  undefined **ppuVar5;
  
  uVar3 = 0;
  pbVar4 = &DAT_800939f4;
  ppuVar5 = &PTR_LAB_80010368;
  *(undefined2 *)(param_1 + 0x16) = 0;
  do {
    uVar2 = 0;
    if (*pbVar4 != 0) {
      do {
        iVar1 = CheckFlagBank(&DAT_800c8710,uVar2 + (byte)(&DAT_800939ec)[uVar3]);
        if ((iVar1 != 0) && (uVar3 < 5)) {
                    /* WARNING: Could not recover jumptable at 0x80034954. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*(code *)*ppuVar5)();
          return;
        }
        uVar2 = uVar2 + 1;
      } while (uVar2 < *pbVar4);
    }
    pbVar4 = pbVar4 + 1;
    uVar3 = uVar3 + 1;
    ppuVar5 = ppuVar5 + 1;
    if (4 < uVar3) {
      uVar3 = 0;
      do {
        iVar1 = Menu_CheckFlag7C(uVar3);
        if (iVar1 != 0) {
          *(ushort *)(param_1 + 0x16) = *(ushort *)(param_1 + 0x16) | (ushort)(1 << (uVar3 & 0x1f));
        }
        uVar3 = uVar3 + 1;
      } while (uVar3 < 0xb);
      uVar2 = 0;
      *(undefined1 *)(param_1 + 0xd) = 0;
      uVar3 = (uint)*(ushort *)(param_1 + 0x16);
      do {
        if ((uVar3 & 1) != 0) {
          *(byte *)(param_1 + 0xd) =
               *(byte *)(param_1 + 0xd) | (byte)(1 << ((byte)(&DAT_80093a0c)[uVar2] & 0x1f));
        }
        uVar2 = uVar2 + 1;
        uVar3 = (int)(uint)*(ushort *)(param_1 + 0x16) >> (uVar2 & 0x1f);
      } while (uVar2 < 0xb);
      return;
    }
  } while( true );
}

// Menu_CheckFlag7C @ 80034ba0
/* [game] Tests event flag (param_2 + 0x7C) in bank 0x800C8710; the single-flag companion of
   FlagSet_EventBit7C/FlagSet_EventBit82. */

undefined4 Menu_CheckFlag7C(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  
  switch(param_1) {
  case 0:
    param_2 = 0;
    break;
  case 1:
    param_2 = 1;
    break;
  case 2:
  case 7:
  case 10:
    return 0;
  case 3:
    param_2 = 2;
    break;
  case 4:
    param_2 = 3;
    break;
  case 5:
  case 6:
    param_2 = 4;
    break;
  case 8:
  case 9:
    param_2 = 5;
  }
  uVar1 = CheckFlagBank(&DAT_800c8710,param_2 + 0x7c);
  return uVar1;
}

// Menu_ListMenuFlow @ 80034d28
/* [game] Higher-level flow around the item action list (DAT_800BC548 states 0..6): waits, opens the
   list, runs its update/draw, handles the confirm/exit result (0x800BC54B/0x800BC558) and closes.
   Called from MainMenu_Task. */

int Menu_ListMenuFlow(void)

{
  bool bVar1;
  char cVar2;
  undefined4 uVar3;
  
  switch(DAT_800bc548) {
  case '\0':
    DAT_800bc55a = '\n';
    DAT_800bc548 = DAT_800bc548 + '\x01';
  case '\x01':
    bVar1 = DAT_800bc55a != '\0';
    DAT_800bc55a = DAT_800bc55a + -1;
    if (bVar1) break;
    uVar3 = 6;
    DAT_800bc55a = '\x05';
    goto LAB_80034f0c;
  case '\x02':
    Menu_ListMenuInput(&DAT_800bc548);
    bVar1 = DAT_800bc55a == '\0';
    DAT_800bc55a = DAT_800bc55a + -1;
    if (bVar1) {
      DAT_800bc55a = '\x14';
      DAT_800bc54b = '\0';
      DAT_800bc54a = 0;
      DAT_800bc549 = 0;
      DAT_800bc548 = DAT_800bc548 + '\x01';
    }
    break;
  case '\x03':
    Menu_ListMenuDraw(&DAT_800bc548);
    if ((DAT_800bc54b != '\x06') ||
       (cVar2 = DAT_800bc55a + -1, bVar1 = DAT_800bc55a != '\0', DAT_800bc55a = cVar2, bVar1))
    break;
    DAT_800bc558 = 2;
    goto LAB_80034ed4;
  case '\x04':
    Menu_ListMenuDraw(&DAT_800bc548);
    if (((DAT_800c8682 & 0x8000) == 0) && ((DAT_800cf850 & 0x800) == 0)) break;
    uVar3 = 5;
    DAT_800bc54b = '\a';
    goto LAB_80034f0c;
  case '\x05':
    Menu_ListMenuDraw(&DAT_800bc548);
    break;
  case '\x06':
    DAT_800bc55a = '\x05';
    DAT_800bc548 = DAT_800bc548 + '\x01';
    PlaySoundEffect(3,5,0);
  case '\a':
    Menu_ListMenuInput(&DAT_800bc548);
    bVar1 = DAT_800bc55a == '\0';
    DAT_800bc55a = DAT_800bc55a + -1;
    if (bVar1) {
      DAT_800bc55a = '\x05';
LAB_80034ed4:
      DAT_800bc548 = DAT_800bc548 + '\x01';
    }
    break;
  case '\b':
    cVar2 = DAT_800bc55a + -1;
    bVar1 = DAT_800bc55a != '\0';
    DAT_800bc55a = cVar2;
    if (bVar1) break;
    uVar3 = 5;
    DAT_800bc55c = '\x01';
LAB_80034f0c:
    DAT_800bc548 = DAT_800bc548 + '\x01';
    PlaySoundEffect(3,uVar3,0);
  }
  return -(uint)(DAT_800bc55c != '\0');
}

// Menu_DrawConditionIcons @ 80034f3c
/* [game] Draws the condition/requirement icons: calls Menu_DrawFlagIcons and Menu_PickHighlight to
   decide which status icons are shown. */

void Menu_DrawConditionIcons(void)

{
  Menu_PickHighlight();
  DAT_800bc548 = 0;
  if (DAT_800bc557 != '\x01') {
    DAT_800bc54d = 5;
    DAT_800bc54e = 6;
    DAT_800bc54c = DAT_80093a12;
  }
  else {
    DAT_800bc54d = 1;
    DAT_800bc54e = 0;
    DAT_800bc54c = DAT_80093a0c;
  }
  DAT_800bc552 = DAT_800bc557 == '\x01';
  DAT_800bc551 = 1;
  DAT_800bc550 = 1;
  DAT_800bc54f = 0;
  DAT_800bc553 = 3;
  DAT_800bc554 = 0;
  DAT_800bc555 = 0;
  DAT_800bc556 = 0;
  DAT_800bc558 = 0;
  DAT_800bc559 = 0;
  DAT_800bc55a = 0;
  DAT_800bc55b = 0;
  DAT_800bc55c = 0;
  DAT_800bc55d = 0;
  DAT_800bc55e = 0;
  Menu_DrawFlagIcons(&DAT_800bc548);
  return;
}

// Menu_PickHighlight @ 80035048
/* [game] Chooses the menu highlight/option index (0x800BC557) from the current event flags
   (0x800C8694 / 0x800C8700 pairs); the global-mode variant selects by 0x800C3000 bit 0x800000. */

void Menu_PickHighlight(void)

{
  int iVar1;
  
  if ((DAT_800c3000 & 0x800000) == 0) {
    iVar1 = CheckFlagBank(&DAT_800c8694,0x2d);
    if ((iVar1 != 0) && (iVar1 = CheckFlagBank(&DAT_800c8700,0x49), iVar1 == 0)) {
      DAT_800bc557 = 1;
      return;
    }
    iVar1 = CheckFlagBank(&DAT_800c8694,0x2e);
    if ((iVar1 != 0) && (iVar1 = CheckFlagBank(&DAT_800c8700,0x4a), iVar1 == 0)) {
      DAT_800bc557 = 1;
      return;
    }
    iVar1 = CheckFlagBank(&DAT_800c8694,0x38);
    if ((iVar1 != 0) && (iVar1 = CheckFlagBank(&DAT_800c8700,0x48), iVar1 == 0)) {
      DAT_800bc557 = 3;
      return;
    }
  }
  else {
    iVar1 = CheckFlagBank(&DAT_800c8694,0x23);
    if ((iVar1 != 0) && (iVar1 = CheckFlagBank(&DAT_800c8700,0x49), iVar1 == 0)) {
      DAT_800bc557 = 1;
      return;
    }
  }
  DAT_800bc557 = 0;
  return;
}

// Menu_Noop @ 80035398
/* [game (recovered)] Empty placeholder function in the menu draw/handler tables. */

void Menu_Noop(void)

{
  return;
}

// Menu_DrawTextIcon @ 800356b4
/* [game] Draws one menu text/icon cell: resolves the item icon via Item_GetIconPtr, sets the
   GsSPRITE tpage/clut and position, and submits it with GsSortFlipSprite. */

void Menu_DrawTextIcon(char param_1,uint param_2,short param_3,undefined2 param_4)

{
  byte *pbVar1;
  byte bVar2;
  ushort pri;
  uint uVar3;
  
  if (param_1 != '\0') {
    uVar3 = (param_2 & 0xff) >> 4;
    pri = (ushort)uVar3;
    if (uVar3 == 0) {
      pri = 2;
    }
    DAT_1f800380 = 0x40;
    DAT_1f800388 = 8;
    DAT_1f800390 = ((ushort)param_2 & 3) * 0x10 + 0x100;
    DAT_1f800392 = (short)((param_2 & 0xf) >> 2) + 0x1e0;
    DAT_1f80038a = 0xe;
    DAT_1f800394 = 0x80;
    DAT_1f800395 = 0x80;
    DAT_1f800396 = 0x80;
    DAT_1f800398 = 0;
    DAT_1f80039a = 0;
    DAT_1f8003a0 = 0;
    DAT_1f800384 = param_3;
    DAT_1f800386 = param_4;
    pbVar1 = (byte *)Item_GetIconPtr();
    if (*pbVar1 != 7) {
      bVar2 = *pbVar1;
      do {
        if (bVar2 == 0xf9) {
          pbVar1 = pbVar1 + 1;
          DAT_1f80038c = 0x1f;
          DAT_1f80038f = (*pbVar1 / 0x12) * '\x0e';
        }
        else if (bVar2 < 0xfa) {
          if (bVar2 == 0xf8) {
            pbVar1 = pbVar1 + 1;
            DAT_1f80038c = 0x1e;
            DAT_1f80038f = (*pbVar1 / 0x12) * '\x0e' + -0x2e;
          }
          else {
LAB_80035880:
            DAT_1f80038c = 0x1e;
            DAT_1f80038f = (*pbVar1 / 0x12) * '\x0e' + '\x1c';
          }
        }
        else {
          if (bVar2 != 0xfa) goto LAB_80035880;
          pbVar1 = pbVar1 + 1;
          DAT_1f80038c = 0x1f;
          DAT_1f80038f = (*pbVar1 / 0x12) * '\x0e' + -0x3c;
        }
        DAT_1f80038e = (undefined1)((uint)*pbVar1 % 0x12 << 3);
        GsSortFlipSprite((GsSPRITE *)&DAT_1f800380,(GsOT *)(&DAT_800c88a0 + (uint)DAT_800c3010 * 5),
                         pri);
        pbVar1 = pbVar1 + 1;
        DAT_1f800384 = DAT_1f800384 + 8;
        bVar2 = *pbVar1;
      } while (bVar2 != 7);
    }
  }
  return;
}

// Menu_DrawSprite @ 80035a00
/* [game] Draws a menu sprite (font glyph or icon) at (param_1,param_2) with the tpage/CLUT from the
   byte descriptor param_4, submitting via GsSortFlipSprite. */

void Menu_DrawSprite(short param_1,short param_2,uint param_3,byte *param_4)

{
  byte bVar1;
  ushort pri;
  uint uVar2;
  
  uVar2 = (param_3 & 0xff) >> 4;
  pri = (ushort)uVar2;
  if (uVar2 == 0) {
    pri = 2;
  }
  DAT_1f800380 = 0x40;
  DAT_1f800388 = 8;
  DAT_1f80038a = 0xe;
  DAT_1f800394 = 0x80;
  DAT_1f800395 = 0x80;
  DAT_1f800396 = 0x80;
  DAT_1f800390 = ((ushort)param_3 & 3) * 0x10 + 0x100;
  DAT_1f800392 = (short)((param_3 & 0xf) >> 2) + 0x1e0;
  DAT_1f800398 = 0;
  DAT_1f80039a = 0;
  DAT_1f8003a0 = 0;
  DAT_1f800384 = param_1 - DAT_800bae3c;
  DAT_1f800386 = param_2 - DAT_800bae3e;
  bVar1 = *param_4;
  do {
    if (bVar1 == 1) {
      return;
    }
    bVar1 = *param_4;
    if (bVar1 == 0) {
LAB_80035cc4:
      DAT_1f800384 = DAT_1f800384 + 8;
    }
    else {
      if (bVar1 == 0xf9) {
        param_4 = param_4 + 1;
        DAT_1f80038c = 0x1f;
        DAT_1f80038f = (*param_4 / 0x12) * '\x0e';
LAB_80035c60:
        DAT_1f80038e = (undefined1)((uint)*param_4 % 0x12 << 3);
        GsSortFlipSprite((GsSPRITE *)&DAT_1f800380,(GsOT *)(&DAT_800c88a0 + (uint)DAT_800c3010 * 5),
                         pri);
        goto LAB_80035cc4;
      }
      if (bVar1 < 0xfa) {
        if (bVar1 == 7) {
          return;
        }
        if (bVar1 < 8) {
          if (bVar1 == 1) {
            return;
          }
LAB_80035c24:
          DAT_1f80038f = (*param_4 / 0x12) * '\x0e' + '\x1c';
        }
        else {
          if (bVar1 != 0xf8) goto LAB_80035c24;
          param_4 = param_4 + 1;
          DAT_1f80038f = (*param_4 / 0x12) * '\x0e' + -0x2e;
        }
        DAT_1f80038c = 0x1e;
        goto LAB_80035c60;
      }
      if (bVar1 != 0xfb) {
        if (bVar1 < 0xfb) {
          param_4 = param_4 + 1;
          DAT_1f80038c = 0x1f;
          DAT_1f80038f = (*param_4 / 0x12) * '\x0e' + -0x3c;
          goto LAB_80035c60;
        }
        if (bVar1 != 0xff) goto LAB_80035c24;
        DAT_1f800384 = DAT_1f800384 + 4;
      }
    }
    param_4 = param_4 + 1;
    bVar1 = *param_4;
  } while( true );
}

// Menu_TextLength @ 80057bdc
/* [game] Counts how many leading bytes of a text string stay at or below the menu text-width
   register 0x800BC5D0 (minus 0x35), i.e. the characters that fit on one menu line. Used by the item
   action menu text layout. */

char Menu_TextLength(byte *param_1)

{
  byte bVar1;
  char cVar2;
  
  cVar2 = '\0';
  bVar1 = *param_1;
  while (bVar1 <= (byte)((char)DAT_800bc5d0 - 0x35U)) {
    param_1 = param_1 + 1;
    cVar2 = cVar2 + '\x01';
    bVar1 = *param_1;
  }
  return cVar2;
}

// Menu_DrawGLine @ 80057c1c
/* [game] Advances and draws one GsGLine segment: subtracts a per-axis delta (fraction of the pixel
   span) from the current position, submits it with GsSortGLine and stores the new endpoint. Used
   for the item viewer decor lines. */

void Menu_DrawGLine(char param_1,char param_2,char param_3)

{
  char cVar1;
  
  cVar1 = (char)DAT_1f8003a8 - (char)DAT_1f8003ac;
  DAT_1f8003b3 = DAT_1f8003b0 - param_1 * cVar1;
  DAT_1f8003b4 = DAT_1f8003b1 - param_2 * cVar1;
  DAT_1f8003b5 = DAT_1f8003b2 - param_3 * cVar1;
  GsSortGLine((GsGLINE *)&DAT_1f8003a4,(GsOT *)(&DAT_800c88a0 + (uint)DAT_800c3010 * 5),4);
  DAT_1f8003b0 = DAT_1f8003b3;
  DAT_1f8003b1 = DAT_1f8003b4;
  DAT_1f8003b2 = DAT_1f8003b5;
  return;
}

// Menu_SyncSelectionToScriptParam @ 80058acc
/* [game (recovered)] Syncs the menu selection index 0x800C8689 to (0x800BC5BB>>1)-3, clearing it
   when unchanged; called from the inventory action menu to publish the chosen entry to the
   script/room layer. */

void Menu_SyncSelectionToScriptParam(void)

{
  bool bVar1;
  
  bVar1 = DAT_800c8689 == (byte)((DAT_800bc5bb >> 1) - 3);
  DAT_800c8689 = (DAT_800bc5bb >> 1) - 3;
  if (bVar1) {
    DAT_800c8689 = '\0';
  }
  return;
}
