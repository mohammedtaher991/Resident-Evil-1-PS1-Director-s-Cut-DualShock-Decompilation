// src/game/MenuItem.c - Game logic
// SLUS_007.47 (Resident Evil Director's Cut DualShock, PS1 NTSC-U) - Ghidra decompilation
// Author:  Mohammed Taher
// https://github.com/mohammedtaher991/Resident-Evil-1-PS1-Director-s-Cut-DualShock-Decompilation
// 15 functions
// Addresses are virtual addresses in the loaded program (base 0x80010000).

// MenuItem_AddOrFlagItem @ 8003516c
/* [game] Item pickup helper: if the used item id is 'M' (0x4D) sets event flag 0x7F in 0x800C8700,
   otherwise calls Inventory_AddItem to add the item from the current item pointer 0x800BC39C. */

void MenuItem_AddOrFlagItem(void)

{
  if (*(char *)(*(int *)(DAT_800bc39c + 8) + 8) == 'M') {
    FlagSet(&DAT_800c8700,0x7f);
  }
  else {
    Inventory_AddItem();
  }
  return;
}

// MenuItem_Action_Check @ 80058988
/* [game (recovered)] Item action handler (table 0x80096C54[0]): polls FUN_80032FA4 (the item
   action-menu confirmation) and, when it reports done, closes the menu by setting state 1 and
   masking 0x800BC5B6 with 0x80. */

void MenuItem_Action_Check(void)

{
  int iVar1;
  
  iVar1 = Menu_ListMenuUpdate();
  if (iVar1 != 0) {
    DAT_800bc5b8 = 1;
    DAT_800bc5b6 = DAT_800bc5b6 & 0x80;
  }
  return;
}

// MenuItem_Action_Message @ 800589cc
/* [game (recovered)] Item action handler (table 0x80096C54[1]): waits for the message window
   (MessageBox_Update) to close, then sets state 1 and masks 0x800BC5B6 with 0x80. Used by
   'use/examine item' actions that show a text box. */

void MenuItem_Action_Message(void)

{
  int iVar1;
  
  iVar1 = MessageBox_Update();
  if (iVar1 != 0) {
    DAT_800bc5b8 = 1;
    DAT_800bc5b6 = DAT_800bc5b6 & 0x80;
  }
  return;
}

// MenuItem_Action_ItemBox @ 80058a10
/* [game (recovered)] Item action handler (table 0x80096C54[2]): checks the item-box event flag
   0x3F; if clear, calls FUN_8002EE08(3) and closes the menu on success, otherwise jumps to the
   item-box screen via 0x800C8672=0x4D. */

void MenuItem_Action_ItemBox(void)

{
  int iVar1;
  
  iVar1 = CheckFlagBank(&DAT_800bc950,0x3f);
  if (iVar1 == 0) {
    iVar1 = InventoryScreen_ModelViewerTask(3);
    if (iVar1 != 0) {
      DAT_800bc5b8 = 1;
      DAT_800bc5b3 = 0;
    }
  }
  else {
    DAT_800bc5b8 = 1;
    DAT_800c8672 = 0x4d;
    DAT_800bc5ab = DAT_800bc5ab | 0x81;
    PlaySoundEffect(3,7,0);
  }
  return;
}

// MenuItem_Action_Close @ 80058aa0
/* [game (recovered)] Item action handler (table 0x80096C54[3]): sets state 1 and runs
   MainMenu_ExitFade, i.e. the 'exit the pause menu' action. */

void MenuItem_Action_Close(void)

{
  DAT_800bc5b8 = 1;
  MainMenu_ExitFade();
  return;
}

// MenuItem_Action_MoveItem @ 80058b08
/* [game (recovered)] Item action handler (table 0x80096C54[4]): 'move/use item' - indexes the
   per-action-row effect table 0x80096C70 with the option derived from 0x800BC5BB, decrements the
   target slot's quantity, compacts the inventory when a slot empties and, on a successful use, sets
   0x800BC5AB bit 2 to close the action menu. */

void MenuItem_Action_MoveItem(void)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined1 *puVar4;
  uint uVar5;
  uint uVar6;
  
  uVar5 = 9;
  if (DAT_800bc5ba == '\0') {
    if (DAT_800bc5b3 < DAT_80093109) {
      uVar6 = 8;
      do {
        uVar5 = uVar6;
        uVar6 = uVar5 - 1;
      } while (DAT_800bc5b3 < (byte)(&UNK_80093100)[uVar5 & 0xff]);
    }
    uVar6 = (DAT_800bc5bb >> 1) - 4 & 0xff;
    cVar1 = (*(code *)(&PTR_MenuItem_Action_Noop0_80096c70)[uVar5 & 0xff])(uVar6);
    if (cVar1 == '\0') {
      DAT_800bc5ba = '\x01';
      Text_StartPrint((uVar5 & 0xff) + 0xf6,0);
      DAT_800bc5ab = DAT_800bc5ab & 0xfb;
    }
    else {
      PlaySoundEffect(3,6,0);
      iVar3 = uVar6 * 2;
      iVar2 = iVar3 + DAT_800be8f0;
      if (*(char *)(iVar2 + 1) != '\0') {
        *(char *)(iVar2 + 1) = *(char *)(iVar2 + 1) + -1;
        puVar4 = (undefined1 *)(iVar3 + DAT_800be8f0);
        if (puVar4[1] == '\0') {
          *puVar4 = 0;
          Inventory_Compact(puVar4,0);
          Inventory_SyncCursorItem();
        }
      }
      DAT_800bc5ab = DAT_800bc5ab | 2;
      Menu_DrawTextIcon(DAT_800bc5b3,0,0x30 - DAT_800bae3c,0xba - DAT_800bae3e);
    }
  }
  else if ((DAT_800c8665 & 0x80) == 0) {
    DAT_800bc5ab = DAT_800bc5ab | 4;
  }
  return;
}

// MenuItem_Action_Noop0 @ 80058ce8
/* [game (recovered)] Empty item action handler (table 0x80096C54[7]); returns 0 without changing
   menu state. */

undefined4 MenuItem_Action_Noop0(void)

{
  return 0;
}

// MenuItem_Action_Noop1 @ 80058cf0
/* [game (recovered)] Empty item action handler (table 0x80096C54[8] and [9]); returns 0 without
   changing menu state. */

undefined4 MenuItem_Action_Noop1(void)

{
  return 0;
}

// MenuItem_Action_CheckFlag2 @ 80058cf8
/* [game (recovered)] Item action handler (table 0x80096C54[10]): tests event flag (0x800BC5B3 -
   0x1B) in bank 0x800BC950 and, when set, records the exit code 0x800C8672 and sets 0x800BC5AB bit
   0x80. */

bool MenuItem_Action_CheckFlag2(void)

{
  int iVar1;
  
  iVar1 = CheckFlagBank(&DAT_800bc950,DAT_800bc5b3 - 0x1b);
  if (iVar1 != 0) {
    DAT_800bc5ab = DAT_800bc5ab | 0x80;
    DAT_800c8672 = DAT_800bc5b3;
  }
  return iVar1 != 0;
}

// MenuItem_Action_CheckFlag3 @ 80058d64
/* [game (recovered)] Item action handler (table 0x80096C54[11]/[12]): same event-flag test and
   exit-code record as MenuItem_Action_CheckFlag2 (used by the neighbouring action rows). */

bool MenuItem_Action_CheckFlag3(void)

{
  int iVar1;
  
  iVar1 = CheckFlagBank(&DAT_800bc950,DAT_800bc5b3 - 0x1b);
  if (iVar1 != 0) {
    DAT_800bc5ab = DAT_800bc5ab | 0x80;
    DAT_800c8672 = DAT_800bc5b3;
  }
  return iVar1 != 0;
}

// MenuItem_Action_CheckFlag23 @ 80058dd0
/* [game (recovered)] Item action handler (table 0x80096C54[13]): for action id 0x3E, tests event
   flag 0x23 in bank 0x800BC950 and records the exit code when set. */

undefined4 MenuItem_Action_CheckFlag23(void)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = 0;
  if (DAT_800bc5b3 == '>') {
    iVar2 = CheckFlagBank(&DAT_800bc950,0x23);
    uVar1 = 1;
    if (iVar2 == 0) {
      uVar1 = 0;
    }
    else {
      DAT_800bc5ab = DAT_800bc5ab | 0x80;
      DAT_800c8672 = DAT_800bc5b3;
    }
  }
  return uVar1;
}

// MenuItem_Action_ApplyItemEffect @ 80058e4c
/* [game] Item action handler (table 0x80096C54[14]): applies the item's use effect from the
   0x800930CB table - advances the health bar 0x800C51AC toward the target 0x800C5299 by 1/3, 2/3 or
   full, or consumes the flag offset 0x800C5200 bit 0x20/0x02 - and marks the menu for close (bit
   0x10/0x20). */

int MenuItem_Action_ApplyItemEffect(void)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  
  bVar1 = (&DAT_800930cb)[DAT_800bc5b3];
  iVar3 = 0;
  if (bVar1 != 0) {
    bVar2 = bVar1 & 0xf;
    if (((bVar1 & 0xf) != 0) && ((int)(short)DAT_800c51ac < (int)(uint)DAT_800c5299)) {
      DAT_800bc5ab = DAT_800bc5ab | 0x20;
      iVar3 = 1;
      if (bVar2 == 2) {
        DAT_800c51ac = DAT_800c51ac + (short)(((uint)DAT_800c5299 << 1) / 3);
      }
      else if (bVar2 < 3) {
        if (bVar2 == 1) {
          DAT_800c51ac = DAT_800c5299 / 3 + DAT_800c51ac;
        }
      }
      else if (bVar2 == 3) {
        DAT_800c51ac = (ushort)DAT_800c5299;
      }
      if ((short)(ushort)DAT_800c5299 < (short)DAT_800c51ac) {
        DAT_800c51ac = (ushort)DAT_800c5299;
      }
    }
    if (((bVar1 & 0xf0) != 0) && ((DAT_800c5200 & 0x22) != 0)) {
      if ((bVar1 & 0xf0) == 0x10) {
        if ((DAT_800c5200 & 0x20) != 0) {
          FlagClear(&DAT_800c8694,0x43);
          iVar3 = 1;
          DAT_800c5200 = DAT_800c5200 & 0xdf;
          DAT_800bc5ab = DAT_800bc5ab | 0x10;
        }
      }
      else if (((bVar1 & 0xf0) == 0x20) && ((DAT_800c5200 & 2) != 0)) {
        iVar3 = 1;
        DAT_800bc5ab = DAT_800bc5ab | 0x10;
        DAT_800c5200 = DAT_800c5200 & 0xfd;
      }
    }
  }
  if (iVar3 != 0) {
    DAT_800bc5c6 = 2;
    DAT_800bc5aa = 0xff;
  }
  return iVar3;
}

// MenuItem_Action_Return1 @ 8005904c
/* [game] Item action handler (table 0x80096C54[15]); always returns 1, i.e. an always-usable
   action. */

undefined4 MenuItem_Action_Return1(void)

{
  return 1;
}

// MenuItem_Action_Noop2 @ 80059054
/* [game] Empty item action handler; returns 0 without changing menu state. */

undefined4 MenuItem_Action_Noop2(void)

{
  return 0;
}

// MenuItem_Action_ViewModel @ 8005905c
/* [game (recovered)] Item action handler (table 0x80096C54[5]): the item model viewer state machine
   - 0=load the selected item model, 1=spin the preview for 8 frames, 2=wait for the model task
   FUN_8002EE08, 3=close. Drives the rotating 3D item preview. */

void MenuItem_Action_ViewModel(void)

{
  char cVar1;
  
  if (DAT_800bc5ba == 1) {
LAB_800590b8:
    DAT_800bc5c0 = DAT_800bc5c0 + 1;
    if ((DAT_800bc5c0 & 8) == 0) goto LAB_8005914c;
    DAT_800bc5ba = 2;
    DAT_800bc5e1 = 0;
LAB_800590ec:
    cVar1 = InventoryScreen_ModelViewerTask();
    if (cVar1 == '\0') {
      return;
    }
    DAT_800bc5ba = 3;
  }
  else {
    if (DAT_800bc5ba < 2) {
      if (DAT_800bc5ba != 0) {
        return;
      }
      DAT_800bc5ba = 1;
      Inventory_LoadSelectedItemModel();
      goto LAB_800590b8;
    }
    if (DAT_800bc5ba == 2) goto LAB_800590ec;
    if (DAT_800bc5ba != 3) {
      return;
    }
  }
  DAT_800bc5c0 = DAT_800bc5c0 - 1;
  if (DAT_800bc5c0 == 0) {
    DAT_800bc5ab = DAT_800bc5ab | 4;
  }
LAB_8005914c:
  Menu_DrawTextIcon(DAT_800bc5b3,0,0x30 - DAT_800bae3c,0xba - DAT_800bae3e);
  return;
}
