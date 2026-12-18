// src/game/SaveLoadScreen.c - Game logic
// SLUS_007.47 (Resident Evil Director's Cut DualShock, PS1 NTSC-U) - Ghidra decompilation
// Author:  Mohammed Taher
// https://github.com/mohammedtaher991/Resident-Evil-1-PS1-Director-s-Cut-DualShock-Decompilation
// 27 functions
// Addresses are virtual addresses in the loaded program (base 0x80010000).

// SaveLoadScreen_Task @ 80017d3c
/* WARNING: Removing unreachable block (ram,0x80018b08) */
/* WARNING: Removing unreachable block (ram,0x80018adc) */
/* WARNING: Removing unreachable block (ram,0x80018ae4) */
/* WARNING: Removing unreachable block (ram,0x80018b98) */
/* WARNING: Removing unreachable block (ram,0x80018aec) */
/* WARNING: Removing unreachable block (ram,0x80017e04) */
/* WARNING: Removing unreachable block (ram,0x80017e1c) */
/* WARNING: Removing unreachable block (ram,0x80017e28) */
/* WARNING: Removing unreachable block (ram,0x80017e34) */
/* WARNING: Removing unreachable block (ram,0x80017e3c) */
/* WARNING: Removing unreachable block (ram,0x80017e44) */
/* WARNING: Removing unreachable block (ram,0x80017e50) */
/* WARNING: Removing unreachable block (ram,0x80017e5c) */
/* WARNING: Removing unreachable block (ram,0x80017e64) */
/* WARNING: Removing unreachable block (ram,0x80017e74) */
/* WARNING: Removing unreachable block (ram,0x80018a90) */
/* WARNING: Removing unreachable block (ram,0x80018aa8) */
/* WARNING: Removing unreachable block (ram,0x80018abc) */
/* WARNING: Removing unreachable block (ram,0x80018ac8) */
/* WARNING: Removing unreachable block (ram,0x80018acc) */
/* WARNING: Removing unreachable block (ram,0x80018ad4) */
/* WARNING: Removing unreachable block (ram,0x80018af4) */
/* WARNING: Removing unreachable block (ram,0x80018ba4) */
/* WARNING: Removing unreachable block (ram,0x80018b34) */
/* WARNING: Removing unreachable block (ram,0x80018bbc) */
/* WARNING: Removing unreachable block (ram,0x80018bc4) */
/* WARNING: Removing unreachable block (ram,0x80017db4) */
/* WARNING: Removing unreachable block (ram,0x80017dd4) */
/* WARNING: Removing unreachable block (ram,0x80017f54) */
/* WARNING: Removing unreachable block (ram,0x80017de4) */
/* WARNING: Removing unreachable block (ram,0x80017dcc) */
/* WARNING: Removing unreachable block (ram,0x80017de8) */
/* WARNING: Removing unreachable block (ram,0x80017e94) */
/* WARNING: Removing unreachable block (ram,0x80017eb0) */
/* WARNING: Removing unreachable block (ram,0x80017ec8) */
/* WARNING: Removing unreachable block (ram,0x80017efc) */
/* WARNING: Removing unreachable block (ram,0x80017f14) */
/* WARNING: Removing unreachable block (ram,0x80017ed0) */
/* WARNING: Removing unreachable block (ram,0x80017ef4) */
/* WARNING: Removing unreachable block (ram,0x80017ea4) */
/* WARNING: Removing unreachable block (ram,0x80017f1c) */
/* WARNING: Removing unreachable block (ram,0x80017f24) */
/* WARNING: Removing unreachable block (ram,0x80017f34) */
/* WARNING: Removing unreachable block (ram,0x80017f38) */
/* WARNING: Removing unreachable block (ram,0x80017f40) */
/* WARNING: Removing unreachable block (ram,0x80017f4c) */
/* [game] Top-level save/load screen loop: calls OpenSaveMenu to build the slot list, then runs the
   pad-driven slot selection (state 0x800B23C8, cursor 0x800B23C4, up/down bits 0x1000/0x4000,
   confirm 0x5100), draws the slots (DrawSaveSlot/DrawSaveHeader/AnimateSaveSlots) and returns when
   the menu closes. NOTE: Ghidra recovered only the first ~0xB0 bytes because the switch table was
   mis-modelled; the raw MIPS body is the full 3804 bytes. */

void SaveLoadScreen_Task(void)

{
  undefined1 in_a3;
  
  OpenSaveMenu(in_a3);
  DAT_800b23c8 = 1;
  DAT_800b23c4 = 0;
                    /* WARNING: Could not recover jumptable at 0x80017fac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)switchD_80017fac::switchdataD_8001006c)();
  return;
}

// OpenSaveMenu @ 80018c18
/* [game] Opens the save/load menu: saves the current mode bits, reads CD file 0x1E (the menu
   graphics), sets the fade and waits for it. Param 2 = 'load' variant. */

void OpenSaveMenu(char param_1)

{
  DAT_800c301c = 2;
  DAT_800c3000 = DAT_800c3000 & 0x3fffffff | 0x40000000;
  DAT_800b23b8 = DAT_800c3004 & 6;
  DAT_800c3004 = DAT_800c3004 & 0xfffffff9;
  if (param_1 == '\x02') {
    DAT_800c3004 = DAT_800c3004 | 0x200000;
  }
  WaitVSync(2);
  ReadFileFromCD(0x1e,&DAT_801d10d8);
  DAT_800cf86f = 2;
  DAT_800cab0a = 0xfc00;
  DAT_800c3000 = DAT_800c3000 & 0x3fffffff | 0x80000000;
  BeginFade();
  do {
    WaitVSync(1);
  } while (-1 < DAT_800c8674);
  WaitVSync(1);
  return;
}

// CardInfo @ 80018d1c
/* [game] Queries BIOS _card_info for one port and returns whether a card is present and valid. */

bool CardInfo(int param_1)

{
  int iVar1;
  
  iVar1 = _card_info(param_1 << 4);
  if (iVar1 != 0) {
    DAT_800b23c4 = 1;
  }
  return iVar1 != 0 && DAT_800b23c0 != '\0';
}

// CloseSaveMenu @ 80018d60
/* [game] Closes the save/load menu, fades back in and restores the saved mode bits / VRAM. */

void CloseSaveMenu(char param_1)

{
  DAT_800cf86f = 2;
  DAT_800cab0a = 0x400;
  BeginFade();
  while (-1 < DAT_800c8674) {
    WaitVSync(1);
  }
  DAT_800c301c = 2;
  WaitVSync(1);
  if (param_1 == '\x02') {
    Room_UploadBackdrop();
    DAT_800c3000 = DAT_800c3000 & 0x3fffffff | 0x80000000;
  }
  else {
    ClearVRAMRect(0,0,0x140,0x1e0);
  }
  DAT_800c3004 = (DAT_800c3004 | DAT_800b23b8) & 0xffdfffff;
  return;
}

// BuildSlotIndex @ 80018e58
/* [game] Builds the 5-entry slot index by scanning the loaded save-file directory entries
   (0x800BCC8A count, 0x16-byte records at 0x800BCB4C). */

void BuildSlotIndex(undefined1 *param_1)

{
  undefined1 *puVar1;
  uint uVar2;
  int iVar3;
  
  puVar1 = param_1;
  do {
    *puVar1 = 5;
    puVar1 = puVar1 + 1;
  } while (puVar1 < param_1 + 5);
  uVar2 = 0;
  iVar3 = 0;
  do {
    if (DAT_800bcc8a <= uVar2) {
      return;
    }
    param_1[(byte)(&DAT_800bcb4c)[iVar3] - 0x30] = (char)uVar2;
    uVar2 = uVar2 + 1;
    iVar3 = iVar3 + 0x16;
  } while (uVar2 < 5);
  return;
}

// DrawSaveHeader @ 80018ed0
/* [game] Draws the save-menu header/labels: 5 slot titles, date strings and the 'Yes/No' prompts.
    */

void DrawSaveHeader(int param_1)

{
  undefined *puVar1;
  
  if (param_1 == 0) {
    Menu_DrawSprite(0x50,0x40,0,&DAT_80091898);
    puVar1 = &DAT_80091858;
  }
  else {
    Menu_DrawSprite(0x48,0x40,0,&DAT_800918b0);
    puVar1 = &DAT_80091864;
  }
  Menu_DrawSprite(0x6c,0x90,0,puVar1);
  Menu_DrawSprite(0x6c,0x60,0,")!)+.5");
  Menu_DrawSprite(0x6c,0x78,0,")!)+.5");
  Menu_DrawSprite(0x6c,0x90,0,&DAT_80091890);
  return;
}

// DrawSaveSlot @ 80018f98
/* [game] Draws one save slot row: icon, save date/time and room name from the 0x240-byte block;
   returns 1 when the slot cursor is on it. */

undefined4 DrawSaveSlot(int param_1,byte *param_2,int param_3,byte param_4,byte param_5)

{
  byte bVar1;
  uint uVar2;
  undefined *puVar3;
  char *pcVar4;
  undefined1 uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  undefined4 local_40;
  
  uVar8 = 0;
  iVar7 = 0x38;
  iVar9 = 0xa00;
  local_40 = 0;
  iVar6 = param_3;
  do {
    DAT_1f800040 = (char)uVar8 + '\r';
    DAT_1f800041 = 0x79;
    DAT_1f800042 = 1;
    Menu_DrawSprite(0x30,iVar7,0,&DAT_1f800040);
    DAT_1f800040 = 0;
    DAT_1f800041 = 0;
    uVar5 = 0;
    if (*param_2 < 5) {
      if ((*(byte *)(iVar6 + 0xa2b) & 3) == 0) {
        puVar3 = &DAT_80091c24;
      }
      else {
        puVar3 = &DAT_80091c30;
      }
      MemCopy(&DAT_1f800042,puVar3,9);
      uVar2 = SaveSlotIconIndex(param_3 + iVar9);
      MemCopy(&DAT_1f80004b,(&PTR_DAT_80091c08)[uVar2 & 0xff],0x22);
      DAT_1f800048 = DAT_1f800048 + *(byte *)(iVar6 + 0xa28) / 10;
      DAT_1f800049 = DAT_1f800049 + *(byte *)(iVar6 + 0xa28) % 10;
      uVar5 = *(undefined1 *)(iVar6 + 0xa33);
    }
    else {
      MemCopy(&DAT_1f800042,&DAT_80091960,0x12);
    }
    if (uVar8 == param_4) {
      if (8 < param_5) {
        param_5 = param_5 * '\x02' - 9;
      }
      if ((&DAT_1f800042)[param_5] != '\0') {
        local_40 = 1;
      }
      (&DAT_1f800042)[param_5] = 1;
    }
    bVar1 = *param_2;
    param_2 = param_2 + 1;
    if (((bVar1 < 5) && (*(char *)(iVar6 + 0xa33) == '\x03')) && (uVar5 = 1, DAT_1f800047 != '\x01')
       ) {
      uVar5 = 2;
      DAT_1f800047 = 1;
      Menu_DrawSprite(0x30,iVar7,0x11,&DAT_1f800040);
      DAT_1f800047 = '8';
    }
    Menu_DrawSprite(0x30,iVar7,uVar5,&DAT_1f800040);
    iVar7 = iVar7 + 0x14;
    iVar6 = iVar6 + 0x240;
    uVar8 = uVar8 + 1;
    iVar9 = iVar9 + 0x240;
  } while ((int)uVar8 < 5);
  Menu_DrawSprite(0x30,0x9c,0,&DAT_80091890);
  if (param_1 == 0) {
    puVar3 = &DAT_80091858;
  }
  else {
    puVar3 = &DAT_80091864;
  }
  Menu_DrawSprite(0x30,0x9c,0,puVar3);
  if (DAT_800b23bc == '\0') {
    pcVar4 = ")!)+.5";
  }
  else {
    pcVar4 = ")!)+.5";
  }
  Menu_DrawSprite(0x6c,0x18,0,pcVar4);
  return local_40;
}

// DrawSaveConfirm @ 8001930c
/* [game] Draws the overwrite/confirm prompts. */

void DrawSaveConfirm(void)

{
  char *pcVar1;
  
  if (DAT_800b23bc == '\0') {
    pcVar1 = ")!)+.5";
  }
  else {
    pcVar1 = ")!)+.5";
  }
  Menu_DrawSprite(0x6c,0x18,0,pcVar1);
  Menu_DrawSprite(0x48,0x40,1,&DAT_800918f4);
  Menu_DrawSprite(0x44,0x60,0,&DAT_8009190c);
  Menu_DrawSprite(0x44,0x78,0,&DAT_80091920);
  return;
}

// SaveGameContext @ 800193ac
/* [game] Snapshots the current game context (mode, clip extents, camera id, room) into
   0x800C868B..0x800C8692 before entering the save menu. */

void SaveGameContext(void)

{
  DAT_800c868b = DAT_800c5125;
  DAT_800c868c = (undefined2)DAT_800c5158;
  DAT_800c868e = (undefined2)DAT_800c5160;
  DAT_800c8690 = DAT_800c5198;
  DAT_800c8692 = DAT_800c5200;
  return;
}

// RestoreGameContext @ 80019404
/* [game] Restores the game context after the save menu and sets the pending transition bits in
   0x800C3004/0x800C3000. */

void RestoreGameContext(void)

{
  uint uVar1;
  
  if (DAT_800c8693 == '\x01') {
    DAT_800c3004 = DAT_800c3004 | 0x40000;
  }
  if (DAT_800c8693 == '\x02') {
    DAT_800c3004 = DAT_800c3004 | 0x20000;
  }
  if (DAT_800c8693 == '\x03') {
    DAT_800c3004 = DAT_800c3004 | 0x30000;
  }
  DAT_800c5125 = DAT_800c868b;
  uVar1 = DAT_800c3000 | 0x10000000;
  if ((DAT_800c868b & 3) != 0) {
    uVar1 = DAT_800c3000 | 0x10800000;
  }
  DAT_800c3000 = uVar1;
  return;
}

// AnimateSaveSlots @ 800194d0
/* [game] Animation driver for the save/load screen: steps the slot animation over 0x1B phases,
   playing the cursor sound. */

void AnimateSaveSlots(byte param_1,undefined4 param_2,int param_3,undefined4 param_4,
                     undefined1 param_5)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  
  MemCopy(param_3 + (uint)param_1 * 0x240 + 0xa00,&DAT_800c8660,0x34);
  iVar3 = 0;
  uVar2 = 0;
  do {
    if (iVar3 != 0) {
      PlaySoundEffect(param_5,0x1f,0);
    }
    uVar1 = (uint)((byte)(&DAT_80091c3c)[uVar2] >> 1);
    if (uVar1 != 0) {
      do {
        iVar3 = DrawSaveSlot(param_2,param_4,param_3,param_1,uVar2 & 0xff);
        WaitVSync(1);
        uVar1 = uVar1 - 1;
      } while (0 < (int)uVar1);
    }
    uVar2 = uVar2 + 1;
  } while ((int)uVar2 < 0x1b);
  return;
}

// DrawSaveSlotLabel @ 800195e8
/* [game] Draws a slot's date/time/room label from the save block, including the game-progress flags
   (0x40000/0x20000/0x10000). */

void DrawSaveSlotLabel(int param_1,undefined4 param_2,char param_3)

{
  uint uVar1;
  undefined *puVar2;
  int iVar3;
  
  if ((DAT_800c868b & 1) == 0) {
    puVar2 = &DAT_800100e0;
  }
  else {
    puVar2 = &DAT_800100b0;
  }
  MemCopy(param_1,puVar2,0x2c);
  iVar3 = param_1 + 0xe;
  MemCopy(iVar3,&DAT_80010110,4);
  if ((DAT_800c3004 & 0x40000) != 0) {
    MemCopy(iVar3,&DAT_80010118,4);
  }
  if ((DAT_800c3004 & 0x20000) != 0) {
    MemCopy(iVar3,&DAT_80010120,4);
  }
  if ((DAT_800c3004 & 0x10000) != 0) {
    MemCopy(iVar3,&DAT_80010128,4);
  }
  *(char *)(param_1 + 0x15) = *(char *)(param_1 + 0x15) + param_3;
  *(byte *)(param_1 + 0x27) = *(char *)(param_1 + 0x27) + DAT_800c8688 / 10;
  *(byte *)(param_1 + 0x29) = *(char *)(param_1 + 0x29) + DAT_800c8688 % 10;
  uVar1 = SaveSlotIconIndex(param_2);
  MemCopy(param_1 + 0x2c,&UNK_80091b48 + (uVar1 & 0xff) * 0x15,0x15);
  return;
}

// SaveSlotIconIndex @ 80019790
/* [game] Maps a save block's first bytes to a character/room icon index (0..6). */

uint SaveSlotIconIndex(byte *param_1)

{
  uint uVar1;
  
  uVar1 = (uint)*param_1 % 5;
  if (uVar1 == 0) {
    if (param_1[1] == 6) {
      uVar1 = 1;
    }
    if ((uVar1 == 0) && (param_1[1] == 0x18)) {
      uVar1 = 5;
    }
  }
  if ((uVar1 == 2) && (param_1[1] == 7)) {
    uVar1 = 6;
  }
  return uVar1;
}

// CheckBothCards @ 80019814
/* [game] Formats/checks card ports 0 and 1 and returns a 2-bit 'card present' mask. */

uint CheckBothCards(void)

{
  uint uVar1;
  uint uVar2;
  
  Menu_DrawSprite(0x20,0xb2,0,&DAT_800918c8);
  Menu_DrawSprite(0x20,0xc0,0,&DAT_80091968);
  WaitVSync(2);
  uVar1 = CardFormat(0);
  uVar2 = CardFormat(1);
  return uVar1 & 1 | (uVar2 & 1) << 1;
}

// LoadSaveBlocks @ 8001988c
/* [game] Loads the selected save-file blocks from the memory card into 0x800BCCxx (5 blocks of
   0x240 bytes). Returns 0 on success, 3 on empty/absent card. */

undefined4 LoadSaveBlocks(byte *param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  
  MakeSaveHeader(DAT_800b23bc,&DAT_800bcb40,"BASLUS-00551*");
  BuildSlotIndex(param_1);
  uVar5 = 0;
  if (DAT_800bcc8a == '\0') {
LAB_80019958:
    iVar4 = CardFormat(DAT_800b23bc);
    uVar3 = 3;
    if (iVar4 == 0) {
      uVar3 = 0;
    }
    else if (iVar4 != 3) {
      uVar3 = LoadSaveFile(DAT_800b23bc);
    }
  }
  else {
    iVar4 = 0xa00;
    do {
      bVar1 = *param_1;
      param_1 = param_1 + 1;
      if (bVar1 != 5) {
        iVar2 = ReadSaveBlock(param_2,DAT_800b23bc,&DAT_800bcb40 + (uint)bVar1 * 0x16,0xa00);
        if (iVar2 != 0) goto LAB_80019958;
        MemCopy(param_2 + iVar4,param_2 + 0x200,0x240);
      }
      uVar5 = uVar5 + 1;
      iVar4 = iVar4 + 0x240;
    } while (uVar5 < 5);
    uVar3 = 0;
  }
  return uVar3;
}

// OpenCardEvents @ 800199b8
/* [game] Opens and enables the seven BIOS card events (0xF4000001 / 0xF0000011) used to poll card
   completion. */

void OpenCardEvents(void)

{
  FUN_800619c4();
  DAT_800b23cc = OpenEvent(0xf4000001,4,0x2000,0);
  DAT_800b23d0 = OpenEvent(0xf4000001,0x100,0x2000,0);
  DAT_800b23d4 = OpenEvent(0xf4000001,0x2000,0x2000,0);
  DAT_800b23d8 = OpenEvent(0xf4000001,0x8000,0x2000,0);
  DAT_800b23dc = OpenEvent(0xf0000011,4,0x2000,0);
  DAT_800b23e0 = OpenEvent(0xf0000011,0x100,0x2000,0);
  DAT_800b23e4 = OpenEvent(0xf0000011,0x8000,0x2000,0);
  FUN_800619d4();
  EnableEvent(DAT_800b23cc);
  EnableEvent(DAT_800b23d0);
  EnableEvent(DAT_800b23d4);
  EnableEvent(DAT_800b23d8);
  EnableEvent(DAT_800b23dc);
  EnableEvent(DAT_800b23e0);
  EnableEvent(DAT_800b23e4);
  return;
}

// ClearCardEvents @ 80019b30
/* [game] Tests/clears the four write-path card events. */

void ClearCardEvents(void)

{
  TestEvent(DAT_800b23cc);
  TestEvent(DAT_800b23d0);
  TestEvent(DAT_800b23d4);
  TestEvent(DAT_800b23d8);
  return;
}

// ClearCardEvents2 @ 80019b88
/* [game] Tests/clears the three format-path card events. */

void ClearCardEvents2(void)

{
  TestEvent(DAT_800b23dc);
  TestEvent(DAT_800b23e0);
  TestEvent(DAT_800b23e4);
  return;
}

// WriteSaveBlock @ 80019bd0
/* [game] Writes one save block to the memory card: builds the 'BASLUS-00551*' filename,
   opens/writes/verifies via BIOS open/write/read/close with VSync retries. Returns 0 ok, 1 open
   fail, 2 write fail. */

undefined4
WriteSaveBlock(int param_1,char param_2,undefined4 param_3,undefined4 param_4,uint param_5)

{
  undefined1 *puVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  undefined1 auStack_238 [512];
  undefined1 auStack_38 [4];
  undefined1 local_34;
  undefined1 local_33;
  uchar auStack_32 [18];
  
  puVar1 = auStack_38 + 3;
  uVar6 = (uint)puVar1 & 3;
  *(uint *)(puVar1 + -uVar6) =
       *(uint *)(puVar1 + -uVar6) & -1 << (uVar6 + 1) * 8 | DAT_80010130 >> (3 - uVar6) * 8;
  auStack_38 = (undefined1  [4])DAT_80010130;
  local_34 = DAT_80010134;
  local_33 = DAT_80010135;
  memset(auStack_32,'\0',0xe);
  uVar6 = 0;
  *(char *)(param_1 + 3) = (char)(param_5 >> 0xd) + ((param_5 & 0x1fff) != 0);
  auStack_38[2] = param_2 + auStack_38[2];
  strcpy();
  strcpy();
  uVar2 = open(auStack_38,(uint)*(byte *)(param_1 + 3) << 0x10 | 0x200);
  close(uVar2);
  do {
    iVar5 = 0x1e;
    while (iVar3 = open(auStack_38,2), iVar3 == -1) {
      VSync(2);
      iVar5 = iVar5 + -1;
      if (iVar5 == 0) {
        return 1;
      }
    }
    iVar5 = 0x1e;
    while (uVar4 = write(iVar3,param_1,param_5), uVar4 != param_5) {
      VSync(2);
      iVar5 = iVar5 + -1;
      if (iVar5 == 0) {
        return 2;
      }
    }
    close(iVar3);
    iVar5 = open(auStack_38,1);
    if (iVar5 == -1) {
      return 2;
    }
    iVar3 = read(iVar5,auStack_238,0x200);
    close(iVar5);
    uVar6 = uVar6 + 1;
    if (iVar3 == 0x200) {
      return 0;
    }
  } while (uVar6 < 3);
  return 2;
}

// ReadSaveBlock @ 80019d90
/* [game] Reads one 0x800-byte save block from the memory card (BIOS open/read with retries). */

undefined4 ReadSaveBlock(undefined4 param_1,char param_2)

{
  undefined1 *puVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined1 auStack_30 [4];
  undefined1 local_2c;
  undefined1 local_2b;
  uchar auStack_2a [18];
  
  puVar1 = auStack_30 + 3;
  uVar2 = (uint)puVar1 & 3;
  *(uint *)(puVar1 + -uVar2) =
       *(uint *)(puVar1 + -uVar2) & -1 << (uVar2 + 1) * 8 | DAT_80010130 >> (3 - uVar2) * 8;
  auStack_30 = (undefined1  [4])DAT_80010130;
  local_2c = DAT_80010134;
  local_2b = DAT_80010135;
  memset(auStack_2a,'\0',0xe);
  auStack_30[2] = auStack_30[2] + param_2;
  strcpy();
  iVar5 = 0x1e;
  do {
    iVar3 = open(auStack_30,1);
    if (iVar3 != -1) {
      iVar5 = 0x1e;
      do {
        iVar4 = read(iVar3,param_1,0x800);
        if (iVar4 == 0x800) {
          close(iVar3);
          return 0;
        }
        VSync(1);
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
      return 2;
    }
    VSync(1);
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  return 1;
}

// MakeSaveHeader @ 80019ea4
/* [game] Builds the memory-card directory header for the save file by walking the file list
   (firstfile/nextfile) and summing block sizes. */

undefined4 MakeSaveHeader(char param_1,int param_2)

{
  uint uVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  undefined1 auStack_58 [24];
  int local_40;
  undefined1 auStack_30 [4];
  undefined1 local_2c;
  undefined1 local_2b;
  uchar auStack_2a [26];
  
  puVar2 = auStack_30 + 3;
  uVar1 = (uint)puVar2 & 3;
  *(uint *)(puVar2 + -uVar1) =
       *(uint *)(puVar2 + -uVar1) & -1 << (uVar1 + 1) * 8 | DAT_80010130 >> (3 - uVar1) * 8;
  auStack_30 = (undefined1  [4])DAT_80010130;
  local_2c = DAT_80010134;
  local_2b = DAT_80010135;
  memset(auStack_2a,'\0',0x1a);
  strcpy();
  auStack_30[2] = auStack_30[2] + param_1;
  *(undefined1 *)(param_2 + 0x14a) = 0;
  *(undefined4 *)(param_2 + 0x14c) = 0;
  puVar2 = (undefined1 *)FUN_80061bd4(auStack_30,auStack_58);
  uVar3 = 1;
  if (puVar2 == auStack_58) {
    do {
      strcpy();
      *(int *)((uint)*(byte *)(param_2 + 0x14a) * 4 + param_2 + 0x150) = local_40;
      *(int *)(param_2 + 0x14c) = *(int *)(param_2 + 0x14c) + local_40;
      *(char *)(param_2 + 0x14a) = *(char *)(param_2 + 0x14a) + '\x01';
      puVar2 = (undefined1 *)nextfile(auStack_58);
      uVar3 = 0;
    } while (puVar2 == auStack_58);
  }
  return uVar3;
}

// LoadSaveFile @ 80019fb8
/* [game] Loads the whole save file: repeatedly calls _card_load and polls the card result events
   until success or 3 attempts. */

int LoadSaveFile(int param_1)

{
  int iVar1;
  int iVar2;
  int unaff_s1;
  
  iVar2 = 3;
  ClearCardEvents();
  while ((iVar1 = _card_load(param_1 << 4), iVar1 == 0 ||
         (unaff_s1 = WaitCardResult(), unaff_s1 != 0))) {
    iVar2 = iVar2 + -1;
    if (iVar2 == 0) {
      return unaff_s1;
    }
  }
  return 0;
}

// CardFormat @ 8001a02c
/* [game] Formats the card in the given port: polls _card_info up to 16 times, then calls CardClear
   on success. */

uint CardFormat(int param_1)

{
  int iVar1;
  uint unaff_s0;
  int iVar2;
  uint uVar3;
  uint uVar4;
  
  iVar2 = 0x10;
  ClearCardEvents();
  uVar3 = 0xff;
  do {
    iVar1 = _card_info(param_1 << 4);
    uVar4 = uVar3;
    if (((iVar1 != 0) && (unaff_s0 = WaitCardResult(), uVar4 = unaff_s0, (unaff_s0 & 1) == 0)) &&
       (unaff_s0 == uVar3)) break;
    iVar2 = iVar2 + -1;
    uVar3 = uVar4;
  } while (iVar2 != 0);
  if (unaff_s0 == 2) {
    unaff_s0 = 0;
  }
  if (unaff_s0 == 0) {
    CardClear(param_1);
  }
  return unaff_s0;
}

// FormatSaveFilename @ 8001a0d4
/* WARNING: Type propagation algorithm not settling */
/* [game] Formats the save filename from the template at 0x80010130 with the port number (BIOS
   format()). */

uint FormatSaveFilename(char param_1)

{
  uint *puVar1;
  uint uVar2;
  undefined2 uStack_10;
  char local_e;
  undefined4 uStack_d;
  
  uVar2 = (uint)&uStack_d & 3;
  puVar1 = (uint *)((int)&uStack_d + -uVar2);
  *puVar1 = *puVar1 & -1 << (uVar2 + 1) * 8 | DAT_80010130 >> (3 - uVar2) * 8;
  uStack_d._1_1_ = DAT_80010134;
  uStack_d._2_1_ = DAT_80010135;
  local_e = (char)(DAT_80010130 >> 0x10);
  local_e = local_e + param_1;
  uStack_d._0_1_ = (undefined1)(DAT_80010130 >> 0x18);
  uStack_10 = (undefined2)DAT_80010130;
  uVar2 = format(&uStack_10);
  return uVar2 ^ 1;
}

// WaitCardResult @ 8001a130
/* [game] Polls the four card result events (0x800B23CC..D8) with a timeout, returning the event
   index (0..3). */

undefined4 WaitCardResult(void)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 249999;
  do {
    iVar1 = TestEvent(DAT_800b23cc);
    if (iVar1 != 0) {
      return 0;
    }
    iVar1 = TestEvent(DAT_800b23d0);
    if (iVar1 != 0) {
      return 1;
    }
    iVar1 = TestEvent(DAT_800b23d4);
    if (iVar1 != 0) {
      return 2;
    }
    iVar1 = TestEvent(DAT_800b23d8);
  } while ((iVar1 == 0) && (iVar2 = iVar2 + -1, iVar2 != 0));
  return 3;
}

// WaitCardResult2 @ 8001a1c8
/* [game] Polls the three format-path card events with a timeout. */

undefined4 WaitCardResult2(void)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 249999;
  do {
    iVar1 = TestEvent(DAT_800b23dc);
    if (iVar1 != 0) {
      return 0;
    }
    iVar1 = TestEvent(DAT_800b23e0);
    if (iVar1 != 0) {
      return 1;
    }
    iVar1 = TestEvent(DAT_800b23e4);
    iVar2 = iVar2 + -1;
    if (iVar1 != 0) {
      return 2;
    }
  } while (iVar2 != 0);
  return 3;
}

// CardClear @ 8001a248
/* [game] Clears/deletes the save file on the card: calls _card_clear and polls the result events up
   to 10 times. */

int CardClear(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = 10;
  iVar3 = 2;
  ClearCardEvents2();
  while( true ) {
    iVar1 = _card_clear(param_1 << 4);
    iVar2 = iVar2 + -1;
    if ((iVar1 != 0) && (iVar3 = WaitCardResult2(), iVar3 == 0)) break;
    if (iVar2 == 0) {
      return iVar3;
    }
  }
  return 0;
}
