// src/game/PasscodePanel.c - Game logic
// SLUS_007.47 (Resident Evil Director's Cut DualShock, PS1 NTSC-U) - Ghidra decompilation
// Author:  Mohammed Taher
// https://github.com/mohammedtaher991/Resident-Evil-1-PS1-Director-s-Cut-DualShock-Decompilation
// 13 functions
// Addresses are virtual addresses in the loaded program (base 0x80010000).

// PasscodePanel_Display @ 8004b240
/* [game] PS1 counterpart of display_passcode_panel: dispatches funcIndex 0/1/2 (init/update/finish)
   through table 0x80096174, then draws the 3x3 panel and refreshes the nine room sprites. */

void PasscodePanel_Display(void)

{
  (*(code *)(&PTR_PasscodePanel_Init_80096174)[*DAT_800be59c])();
  PasscodePanel_Draw();
  PasscodePanel_UpdateRoomSprites();
  return;
}

// PasscodePanel_Init @ 8004b294
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [game (recovered)] PS1 passcode_panel_init: increments funcIndex, saves the room camera
   (0x800C8662 -> 0x800BA390) and switches to camera 5, masks message flags with 0xFEB0, clears
   scroll X/Y and copies the room-variant 3x3 initial state table (0x80096130/13C/148/154) into
   0x800B24B8..C0. */

void PasscodePanel_Init(void)

{
  char *pcVar1;
  int iVar2;
  uint uVar3;
  byte bVar4;
  undefined1 *puVar5;
  
  *DAT_800be59c = *DAT_800be59c + '\x01';
  puVar5 = &DAT_80096130;
  DAT_800be59c[1] = '\0';
  bVar4 = DAT_800c8662;
  DAT_800c8662 = 5;
  _DAT_800ba390 = (ushort)bVar4;
  Room_FindCellEntry();
  DAT_800cab00 = DAT_800cab00 & 0xfeb0;
  pcVar1 = DAT_800be59c;
  pcVar1[4] = '\0';
  pcVar1[5] = '\0';
  pcVar1[6] = '\0';
  pcVar1[7] = '\0';
  pcVar1[8] = '\0';
  pcVar1[9] = '\0';
  pcVar1[10] = '\0';
  pcVar1[0xb] = '\0';
  iVar2 = CheckFlagBank(&DAT_800c8700,0x1e);
  if (iVar2 == 0) {
    iVar2 = CheckFlagBank(&DAT_800c8700,0x1f);
    if (iVar2 != 0) {
      puVar5 = &DAT_8009613c;
      bVar4 = 0;
      if (DAT_800c5125 != '\x01') goto LAB_8004b38c;
      puVar5 = &DAT_80096154;
    }
  }
  else {
    bVar4 = 0;
    if (DAT_800c5125 != '\x01') goto LAB_8004b38c;
    puVar5 = &DAT_80096148;
  }
  bVar4 = 0;
LAB_8004b38c:
  do {
    uVar3 = (uint)bVar4;
    bVar4 = bVar4 + 1;
    (&DAT_800b24b8)[uVar3] = *puVar5;
    puVar5 = puVar5 + 1;
  } while (bVar4 < 9);
  DAT_800b24b4 = 0;
  Text_StartPrint(0xe,0xff);
  return;
}

// PasscodePanel_Update @ 8004b3dc
/* [game (recovered)] PS1 passcode_panel_update: dispatches the animation sub-state byte (state+1)
   through table 0x80096180 to wait-message / input / toggle / success-animation handling. */

void PasscodePanel_Update(void)

{
  (*(code *)(&PTR_PasscodePanel_WaitMessage_80096180)[*(byte *)(DAT_800be59c + 1)])();
  return;
}

// PasscodePanel_WaitMessage @ 8004b420
/* [game (recovered)] PS1 passcode_panel_wait_message: waits for the intro message to close (gate
   byte 0x800C8665); when done sets animState=1 and active=1 (0x800B24B4), otherwise jumps funcIndex
   to 2 (finish). */

void PasscodePanel_WaitMessage(void)

{
  if ((DAT_800c8665 & 0x80) == 0) {
    if (DAT_800c8665 == 0) {
      DAT_800be59c[1] = 1;
      DAT_800b24b4 = 1;
    }
    else {
      *DAT_800be59c = 2;
      DAT_800be59c[1] = 0;
    }
  }
  return;
}

// PasscodePanel_Input @ 8004b48c
/* [game (recovered)] PS1 passcode_panel_input: d-pad moves the 3x3 cursor (scroll X at state+4,
   scroll Y at state+8, both clamped 0..2); cross/circle advance the animation state and restart the
   sequence. */

void PasscodePanel_Input(void)

{
  if (((DAT_800cf850 & 0x1000) != 0) && (0 < *(int *)(DAT_800be59c + 8))) {
    *(int *)(DAT_800be59c + 8) = *(int *)(DAT_800be59c + 8) + -1;
  }
  if (((DAT_800cf850 & 0x4000) != 0) && (*(int *)(DAT_800be59c + 8) < 2)) {
    *(int *)(DAT_800be59c + 8) = *(int *)(DAT_800be59c + 8) + 1;
  }
  if (((DAT_800cf850 & 0x8000) != 0) && (0 < *(int *)(DAT_800be59c + 4))) {
    *(int *)(DAT_800be59c + 4) = *(int *)(DAT_800be59c + 4) + -1;
  }
  if (((DAT_800cf850 & 0x2000) != 0) && (*(int *)(DAT_800be59c + 4) < 2)) {
    *(int *)(DAT_800be59c + 4) = *(int *)(DAT_800be59c + 4) + 1;
  }
  if ((DAT_800c8682 & 0x4000) != 0) {
    DAT_800be59c[1] = DAT_800be59c[1] + '\x01';
  }
  if ((DAT_800c8682 & 0x8000) != 0) {
    *DAT_800be59c = *DAT_800be59c + '\x01';
    DAT_800be59c[1] = '\0';
  }
  return;
}

// PasscodePanel_Toggle @ 8004b5f4
/* [game (recovered)] PS1 passcode_panel_toggle: plays SFX (2,0x17) and XORs the selected cell plus
   its four orthogonal neighbours in the 9-byte tile array 0x800B24B8; nine lit tiles start the
   success animation, otherwise animState=1. */

void PasscodePanel_Toggle(void)

{
  int iVar1;
  ushort uVar2;
  uint uVar3;
  uint uVar4;
  short sVar5;
  
  PlaySoundEffect(2,0x17,0);
  uVar4 = (uint)*(ushort *)(DAT_800be59c + 8);
  uVar3 = (uint)*(ushort *)(DAT_800be59c + 4);
  iVar1 = uVar4 * 3;
  sVar5 = 0;
  (&DAT_800b24b8)[iVar1 + uVar3] = (&DAT_800b24b8)[iVar1 + uVar3] ^ 1;
  if (uVar4 != 0) {
    (&UNK_800b24b5)[uVar3 + iVar1] = (&UNK_800b24b5)[uVar3 + iVar1] ^ 1;
  }
  if (uVar4 < 2) {
    (&UNK_800b24bb)[uVar3 + iVar1] = (&UNK_800b24bb)[uVar3 + iVar1] ^ 1;
  }
  if (uVar3 != 0) {
    (&UNK_800b24b7)[uVar3 + iVar1] = (&UNK_800b24b7)[uVar3 + iVar1] ^ 1;
  }
  if (uVar3 < 2) {
    (&DAT_800b24b9)[uVar3 + iVar1] = (&DAT_800b24b9)[uVar3 + iVar1] ^ 1;
  }
  uVar2 = 0;
  uVar3 = 0;
  do {
    uVar2 = uVar2 + 1;
    sVar5 = (ushort)(byte)(&DAT_800b24b8)[uVar3] + sVar5;
    uVar3 = (uint)uVar2;
  } while (uVar2 < 9);
  if (sVar5 == 9) {
    *(undefined1 *)(DAT_800be59c + 1) = 3;
    *(undefined1 *)(DAT_800be59c + 2) = 0;
    DAT_800b24b4 = 0;
    *(undefined2 *)(DAT_800be59c + 0x10) = 0x1e;
  }
  else {
    *(undefined1 *)(DAT_800be59c + 1) = 1;
  }
  return;
}

// PasscodePanel_AnimDispatch @ 8004b76c
/* [game (recovered)] Dispatches the success animation sub-state (state+2) through table 0x80096190
   to start / remove-sprites / finish. */

void PasscodePanel_AnimDispatch(void)

{
  (*(code *)(&PTR_PasscodePanel_AnimStart_80096190)[*(byte *)(DAT_800be59c + 2)])();
  return;
}

// PasscodePanel_AnimStart @ 8004b7b0
/* [game (recovered)] PS1 passcode_panel_animation_start: decrements the success timer and, on zero,
   enters animation state 1 with a 1-frame timer and pattern index 0. */

void PasscodePanel_AnimStart(void)

{
  short sVar1;
  int iVar2;
  
  iVar2 = DAT_800be59c;
  sVar1 = *(short *)(DAT_800be59c + 0x10);
  *(short *)(DAT_800be59c + 0x10) = sVar1 + -1;
  if (sVar1 == 1) {
    *(char *)(iVar2 + 2) = *(char *)(iVar2 + 2) + '\x01';
    iVar2 = DAT_800be59c;
    *(undefined2 *)(DAT_800be59c + 0x10) = 1;
    *(undefined2 *)(iVar2 + 0x12) = 0;
  }
  return;
}

// PasscodePanel_AnimRemoveSprites @ 8004b804
/* [game (recovered)] PS1 passcode_panel_animation_step: walks the interleaved sprite/delay table
   0x80096160, clearing one of the nine panel sprites every N frames in the scripted success order,
   then advances to the finish state. */

void PasscodePanel_AnimRemoveSprites(void)

{
  byte bVar1;
  short sVar2;
  int iVar3;
  
  iVar3 = DAT_800be59c;
  sVar2 = *(short *)(DAT_800be59c + 0x10);
  *(short *)(DAT_800be59c + 0x10) = sVar2 + -1;
  if (sVar2 == 1) {
    sVar2 = *(short *)(iVar3 + 0x12);
    *(short *)(iVar3 + 0x12) = sVar2 + 1;
    (&DAT_800b24b8)[(byte)(&DAT_80096160)[sVar2]] = 0;
    iVar3 = DAT_800be59c;
    sVar2 = *(short *)(DAT_800be59c + 0x12);
    *(short *)(DAT_800be59c + 0x12) = sVar2 + 1;
    bVar1 = (&DAT_80096160)[sVar2];
    *(ushort *)(iVar3 + 0x10) = (ushort)bVar1;
    if (bVar1 == 0) {
      *(char *)(iVar3 + 2) = *(char *)(iVar3 + 2) + '\x01';
      *(undefined2 *)(DAT_800be59c + 0x10) = 0x1e;
    }
  }
  return;
}

// PasscodePanel_AnimFinish @ 8004b8c0
/* [game (recovered)] PS1 passcode_panel_animation_finish: after the removal animation ends,
   increments funcIndex, plays SFX (2,0x18) and sets scenario flag 0x21 of 0x800C8700, which the
   room script waits on to open the door. */

void PasscodePanel_AnimFinish(void)

{
  short sVar1;
  char *pcVar2;
  
  pcVar2 = DAT_800be59c;
  sVar1 = *(short *)(DAT_800be59c + 0x10);
  *(short *)(DAT_800be59c + 0x10) = sVar1 + -1;
  if (sVar1 == 1) {
    *pcVar2 = *pcVar2 + '\x01';
    PlaySoundEffect(2,0x18,0);
    FlagSet(&DAT_800c8700,0x21);
  }
  return;
}

// PasscodePanel_Finish @ 8004b924
/* [game (recovered)] PS1 passcode_panel_finish: restores message flags (0x800CAB00 |= 0x14F),
   restores the saved camera and rebuilds the room background, clears the active flag and clears the
   interactive-screen gate (0x800C8700 bit 0x20). */

void PasscodePanel_Finish(void)

{
  DAT_800cab00 = DAT_800cab00 | 0x14f;
  DAT_800c8662 = DAT_800ba390;
  Room_FindCellEntry();
  DAT_800b24b4 = 0;
  FlagClear(&DAT_800c8700,0x20);
  return;
}

// PasscodePanel_Draw @ 8004b980
/* [game] PS1 passcode_panel_draw: prints the '$' frame rows and the nine numbered tile glyphs with
   the cursor tile highlighted (8x14 font). */

void PasscodePanel_Draw(void)

{
  int iVar1;
  ushort uVar2;
  uint unaff_s1;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  ushort uVar6;
  
  if (DAT_800b24b4 != '\0') {
    sprintf(&DAT_1f800040,"$$$$$$$$$");
    iVar1 = (unaff_s1 & 0xffff) * 8 + 0x7b;
    DrawString(iVar1,0x8c,0,1);
    DrawString(iVar1,0xc4,0,1);
    uVar6 = 0;
    do {
      sprintf(&DAT_1f800040,"$$");
      uVar4 = (uint)uVar6;
      iVar1 = (uVar4 + 1) * 0xe;
      iVar3 = iVar1 + 0x8c;
      DrawString(0x7b,iVar3,0,1);
      sprintf(&DAT_1f800040,"$");
      DrawString(0xbb,iVar3,0,1);
      uVar2 = 0;
      do {
        uVar5 = 3;
        if ((*(uint *)(DAT_800be59c + 4) == (uint)uVar2) && (*(uint *)(DAT_800be59c + 8) == uVar4))
        {
          uVar5 = 1;
        }
        sprintf(&DAT_1f800040,"%c$",uVar4 * 3 + (uint)uVar2 + 0x31);
        DrawString((uint)uVar2 * 0x10 + 0x8b,iVar1 + 0x8c,uVar5,1);
        uVar2 = uVar2 + 1;
      } while (uVar2 < 3);
      uVar6 = uVar6 + 1;
    } while (uVar6 < 3);
  }
  return;
}

// PasscodePanel_UpdateRoomSprites @ 8004bb34
/* [game] PS1 passcode_panel_update_room_sprites: activates or deactivates room sprites 1..9
   (0x800380C8 / 0x80038140) to mirror the nine panel tile states. */

void PasscodePanel_UpdateRoomSprites(void)

{
  char cVar1;
  byte bVar2;
  char *pcVar3;
  
  pcVar3 = &DAT_800b24b8;
  bVar2 = 1;
  do {
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
    if (cVar1 == '\0') {
      RoomSprite_HideById(bVar2);
    }
    else {
      RoomSprite_ShowById(bVar2);
    }
    bVar2 = bVar2 + 1;
  } while (bVar2 < 10);
  return;
}
