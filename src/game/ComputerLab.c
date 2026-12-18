// src/game/ComputerLab.c - Game logic
// SLUS_007.47 (Resident Evil Director's Cut DualShock, PS1 NTSC-U) - Ghidra decompilation
// Author:  Mohammed Taher
// https://github.com/mohammedtaher991/Resident-Evil-1-PS1-Director-s-Cut-DualShock-Decompilation
// 103 functions
// Addresses are virtual addresses in the loaded program (base 0x80010000).

// ComputerLab_Display @ 8004bba4
/* [game] PS1 counterpart of display_computer_lab: dispatches funcIndex 0/1/2 (init/update/finish)
   through table 0x80096700, then draws caret, text, windows, keyboard, door picture, status and
   LEDs and steps the deferred camera switch. */

void ComputerLab_Display(void)

{
  (*(code *)(&PTR_ComputerLab_Init_80096700)[*DAT_800be59c])();
  ComputerLab_DrawCaret();
  ComputerLab_DrawText();
  ComputerLab_DrawWindows();
  ComputerLab_DrawKeyboard();
  ComputerLab_DrawDoorPicture();
  ComputerLab_DrawStatus();
  ComputerLab_DrawLeds();
  ComputerLab_CameraStep();
  return;
}

// ComputerLab_Init @ 8004bc28
/* [game (recovered)] PS1 computer_lab_init: saves and replaces the room lights/ambient (0x708
   grey), resets the four windows, three text fields, door selection and colours, sets enemy
   behavior 0x40, loads the umb*.tim texture pages and clears simple mode. */

void ComputerLab_Init(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  byte bVar5;
  
  *DAT_800be59c = 1;
  DAT_800ba390 = DAT_800c8662;
  DAT_800c8662 = 4;
  Room_TestCellTransition(1);
  DAT_800cab00 = DAT_800cab00 & 0xfef8;
  DAT_800be59c[3] = DAT_800c515c;
  iVar3 = DAT_800cab10;
  uVar2 = DAT_800961a4;
  uVar1 = DAT_800961a0;
  DAT_800c515c = 0xffffdcd8;
  DAT_800b25b0 = *(undefined4 *)(DAT_800cab10 + 0xc);
  DAT_800b25b4 = *(undefined4 *)(DAT_800cab10 + 0x10);
  DAT_800b25b8 = *(undefined4 *)(DAT_800cab10 + 0x14);
  DAT_800b25bc = *(undefined4 *)(DAT_800cab10 + 0x18);
  DAT_800b25c0 = *(undefined4 *)(DAT_800cab10 + 0x1c);
  DAT_800b25c4 = *(undefined4 *)(DAT_800cab10 + 0x20);
  DAT_800b25c8 = *(undefined4 *)(DAT_800cab10 + 0x24);
  DAT_800b25cc = *(undefined4 *)(DAT_800cab10 + 0x28);
  DAT_800b25d0 = *(undefined4 *)(DAT_800cab10 + 0x2c);
  DAT_800b25d4 = *(undefined4 *)(DAT_800cab10 + 0x30);
  DAT_800b25d8 = *(undefined4 *)(DAT_800cab10 + 0x34);
  DAT_800b25dc = *(undefined4 *)(DAT_800cab10 + 0x38);
  DAT_800b25e0 = *(undefined4 *)(DAT_800cab10 + 0x3c);
  DAT_800b25e4 = *(undefined4 *)(DAT_800cab10 + 0x40);
  DAT_800b25e8 = *(undefined4 *)(DAT_800cab10 + 0x44);
  DAT_800b25ec = (uint)*(ushort *)(DAT_800cab10 + 6);
  DAT_800b25f0 = (uint)*(ushort *)(DAT_800cab10 + 8);
  DAT_800b25f4 = (uint)*(ushort *)(DAT_800cab10 + 10);
  *(undefined4 *)(DAT_800cab10 + 0xc) = DAT_8009619c;
  *(undefined4 *)(iVar3 + 0x10) = uVar1;
  *(undefined4 *)(iVar3 + 0x14) = uVar2;
  uVar1 = DAT_800961ac;
  *(undefined4 *)(iVar3 + 0x18) = DAT_800961a8;
  *(undefined4 *)(iVar3 + 0x1c) = uVar1;
  iVar3 = DAT_800cab10;
  uVar2 = DAT_800961b8;
  uVar1 = DAT_800961b4;
  *(undefined4 *)(DAT_800cab10 + 0x20) = DAT_800961b0;
  *(undefined4 *)(iVar3 + 0x24) = uVar1;
  *(undefined4 *)(iVar3 + 0x28) = uVar2;
  uVar1 = DAT_800961c0;
  *(undefined4 *)(iVar3 + 0x2c) = DAT_800961bc;
  *(undefined4 *)(iVar3 + 0x30) = uVar1;
  iVar3 = DAT_800cab10;
  uVar2 = DAT_800961cc;
  uVar1 = DAT_800961c8;
  *(undefined4 *)(DAT_800cab10 + 0x34) = DAT_800961c4;
  *(undefined4 *)(iVar3 + 0x38) = uVar1;
  *(undefined4 *)(iVar3 + 0x3c) = uVar2;
  uVar1 = DAT_800961d4;
  *(undefined4 *)(iVar3 + 0x40) = DAT_800961d0;
  *(undefined4 *)(iVar3 + 0x44) = uVar1;
  iVar3 = DAT_800cab10;
  *(undefined2 *)(DAT_800cab10 + 6) = 0x708;
  *(undefined2 *)(iVar3 + 8) = 0x708;
  *(undefined2 *)(iVar3 + 10) = 0x708;
  GsSetAmbient((uint)*(ushort *)(iVar3 + 6),(uint)*(ushort *)(iVar3 + 8),0x708);
  bVar5 = 0;
  DAT_800b24d0 = 0;
  DAT_800b257c = 0;
  uVar4 = 0;
  do {
    bVar5 = bVar5 + 1;
    (&DAT_800b24e4)[uVar4 * 0x1c] = 0;
    (&DAT_800b24f4)[uVar4 * 0x1c] = 0;
    (&DAT_800b24f6)[uVar4 * 0xe] = 0;
    (&DAT_800b24fa)[uVar4 * 0xe] = 0;
    uVar4 = (uint)bVar5;
  } while (bVar5 < 4);
  DAT_800b254e = 1;
  bVar5 = 0;
  uVar4 = 0;
  do {
    (&DAT_800b2558)[uVar4 * 0x12] = 0;
    bVar5 = bVar5 + 1;
    uVar4 = (uint)bVar5;
  } while (bVar5 < 2);
  DAT_800b24e0 = 0x80;
  DAT_800b24dc = 0x80;
  DAT_800b24d8 = 0x80;
  DAT_800c52a6 = 0x40;
  DAT_800c5432 = 0x40;
  return;
}

// ComputerLab_Update @ 8004bf08
/* [game (recovered)] PS1 computer_lab_update: dispatches the terminal stage (state+1) through table
   0x8009670C, then updates the windows and the hand-typing animation. */

void ComputerLab_Update(void)

{
  (*(code *)(&PTR_ComputerLab_StageBoot_8009670c)[*(byte *)(DAT_800be59c + 1)])();
  ComputerLab_WindowsUpdate();
  ComputerLab_TypingUpdate();
  return;
}

// ComputerLab_StageBoot @ 8004bf5c
/* [game (recovered)] PS1 cl_stage_boot: while sub-state 0 runs the four boot steps and draws the
   monitor; afterwards runs the Umbrella logo sequence (cl_boot_logo). */

void ComputerLab_StageBoot(void)

{
  if (*(char *)(DAT_800be59c + 2) == '\0') {
    ComputerLab_StageBoot_Steps();
  }
  else {
    ComputerLab_BootLogo();
  }
  return;
}

// ComputerLab_StageBoot_Steps @ 8004bfa4
/* [game] Boot step dispatcher (table 0x80096720: zoom start / wide / tall / flash) plus the inlined
   monitor sprite (tpage 7, clut 0x1EB, 0x78x0x68 at -0x2B,0x3C). */

void ComputerLab_StageBoot_Steps(void)

{
  (*(code *)(&PTR_ComputerLab_BootZoomStart_80096720)[*(byte *)(DAT_800be59c + 3)])();
  DAT_1f80038c = 7;
  DAT_1f800392 = 0x1eb;
  DAT_1f800398 = 0x3c;
  DAT_1f80039a = 0x34;
  DAT_1f800386 = 0xffd5;
  DAT_1f80038f = 0x68;
  DAT_1f800388 = 0x78;
  DAT_1f800390 = 0;
  DAT_1f8003a0 = 0;
  DAT_1f800384 = 0;
  DAT_1f80038e = 0;
  DAT_1f80038a = 0x68;
  GsSortSprite((GsSPRITE *)&DAT_1f800380,(GsOT *)(&DAT_800c88a0 + (uint)DAT_800c3010 * 5),3);
  return;
}

// ComputerLab_BootZoomStart @ 8004c098
/* [game (recovered)] PS1 cl_boot_zoom_start: boot step 0, sets the monitor texture scale/position
   for the first zoom frame. */

void ComputerLab_BootZoomStart(void)

{
  *(char *)(DAT_800be59c + 3) = *(char *)(DAT_800be59c + 3) + '\x01';
  DAT_800b24d4 = 1;
  DAT_1f80039e = 100;
  DAT_1f80039c = 0;
  DAT_800b24c8 = 0x83;
  *(undefined2 *)(DAT_800be59c + 0x10) = 0;
  return;
}

// ComputerLab_BootZoomWide @ 8004c0f0
/* [game (recovered)] PS1 cl_boot_zoom_wide: boot step 1, widens the monitor image while the logo
   fades in. */

void ComputerLab_BootZoomWide(void)

{
  int iVar1;
  
  iVar1 = DAT_800be59c;
  *(short *)(DAT_800be59c + 0x10) = *(short *)(DAT_800be59c + 0x10) + 0x800;
  DAT_1f800380 = 0x1000000;
  DAT_1f800394 = 0x80;
  DAT_1f800395 = 0x80;
  DAT_1f800396 = 0x80;
  DAT_1f80039c = *(undefined2 *)(iVar1 + 0x10);
  DAT_1f80039e = 100;
  if (0xfff < *(short *)(iVar1 + 0x10)) {
    *(char *)(iVar1 + 3) = *(char *)(iVar1 + 3) + '\x01';
    *(undefined2 *)(DAT_800be59c + 0x10) = 100;
  }
  return;
}

// ComputerLab_BootZoomTall @ 8004c188
/* [game (recovered)] PS1 cl_boot_zoom_tall: boot step 2, grows the monitor image vertically toward
   full screen. */

void ComputerLab_BootZoomTall(void)

{
  int iVar1;
  short sVar2;
  
  iVar1 = DAT_800be59c;
  sVar2 = *(short *)(DAT_800be59c + 0x10) + 0x800;
  *(short *)(DAT_800be59c + 0x10) = sVar2;
  if (0x1000 < sVar2) {
    *(undefined2 *)(iVar1 + 0x10) = 0x1000;
    *(undefined2 *)(iVar1 + 0x12) = 0x5a;
    *(char *)(iVar1 + 3) = *(char *)(iVar1 + 3) + '\x01';
    DAT_800b24c8 = 0;
  }
  DAT_1f800380 = 0x1000000;
  DAT_1f80039c = 0x1000;
  DAT_1f80039e = *(undefined2 *)(DAT_800be59c + 0x10);
  return;
}

// ComputerLab_BootFlash @ 8004c20c
/* [game (recovered)] PS1 cl_boot_flash: boot step 3, white flash / final monitor scale before the
   Umbrella logo stage. */

void ComputerLab_BootFlash(void)

{
  int iVar1;
  ushort uVar2;
  int iVar3;
  
  iVar1 = DAT_800be59c;
  uVar2 = *(short *)(DAT_800be59c + 0x12) - 1;
  *(ushort *)(DAT_800be59c + 0x12) = uVar2;
  DAT_1f800380 = 0x41000000;
  if ((uVar2 & 1) != 0) {
    DAT_1f800380 = 0x1000000;
  }
  iVar3 = (uint)*(ushort *)(iVar1 + 0x12) << 0x10;
  DAT_1f800394 = (undefined1)((uint)((iVar3 >> 0x10) - (iVar3 >> 0x1f)) >> 1);
  iVar3 = (uint)*(ushort *)(iVar1 + 0x12) << 0x10;
  DAT_1f800395 = (undefined1)((uint)((iVar3 >> 0x10) - (iVar3 >> 0x1f)) >> 1);
  DAT_1f80039c = 0x1000;
  DAT_1f80039e = 0x1000;
  iVar3 = (uint)*(ushort *)(iVar1 + 0x12) << 0x10;
  DAT_1f800396 = (undefined1)((uint)((iVar3 >> 0x10) - (iVar3 >> 0x1f)) >> 1);
  if (*(short *)(iVar1 + 0x12) == 0x3c) {
    PlaySoundEffect(2,0x17,0);
  }
  if (*(short *)(DAT_800be59c + 0x12) < 0x1e) {
    DAT_800b24d4 = 3;
  }
  if (*(short *)(DAT_800be59c + 0x12) == 0) {
    DAT_800b24d4 = 1;
    DAT_800bc518 = 0;
    *(char *)(DAT_800be59c + 2) = *(char *)(DAT_800be59c + 2) + '\x01';
    *(undefined1 *)(DAT_800be59c + 3) = 0;
    if (((DAT_800c8680 & 0x4000) != 0) || ((DAT_800c8680 & 0x8000) != 0)) {
      DAT_800b24c8 = 1;
      *(undefined1 *)(DAT_800be59c + 3) = 1;
      *(undefined2 *)(DAT_800be59c + 0x10) = 0x1e;
    }
  }
  return;
}

// ComputerLab_BootLogo @ 8004c39c
/* [game] PS1 cl_boot_logo: runs cl_intro_logo_update until the Umbrella mark finishes
   (0x800BC518==2), holds a 30-frame beat, then fades out (cl_fade_step(8,2)) before advancing the
   boot stage. */

void ComputerLab_BootLogo(void)

{
  byte bVar1;
  short sVar2;
  int iVar3;
  char cVar4;
  
  iVar3 = DAT_800be59c;
  bVar1 = *(byte *)(DAT_800be59c + 3);
  if (bVar1 == 1) {
    sVar2 = *(short *)(DAT_800be59c + 0x10);
    *(short *)(DAT_800be59c + 0x10) = sVar2 + -1;
    if (sVar2 == 1) {
      *(char *)(iVar3 + 3) = *(char *)(iVar3 + 3) + '\x01';
      iVar3 = DAT_800be59c;
      *(undefined2 *)(DAT_800be59c + 0x10) = 0x1e;
      *(undefined2 *)(iVar3 + 0x12) = 0;
    }
  }
  else if (bVar1 < 2) {
    if ((bVar1 == 0) && (ComputerLab_IntroLogoUpdate(), DAT_800bc518 == '\x02')) {
      DAT_800b24c8 = 1;
      *(char *)(DAT_800be59c + 3) = *(char *)(DAT_800be59c + 3) + '\x01';
      *(undefined2 *)(DAT_800be59c + 0x10) = 0x1e;
    }
  }
  else if (((bVar1 == 2) && (cVar4 = ComputerLab_FadeStep(8,2), iVar3 = DAT_800be59c, cVar4 != '\0')
           ) && (sVar2 = *(short *)(DAT_800be59c + 0x10),
                *(short *)(DAT_800be59c + 0x10) = sVar2 + -1, sVar2 == 1)) {
    *(char *)(iVar3 + 1) = *(char *)(iVar3 + 1) + '\x01';
    *(undefined1 *)(DAT_800be59c + 2) = 0;
  }
  return;
}

// ComputerLab_StageLogin @ 8004c4e8
/* [game (recovered)] PS1 cl_stage_login: sub-state 0 runs cl_login_init, otherwise the login step
   table is walked (shared table split at +6 entries for the two dispatchers). */

void ComputerLab_StageLogin(void)

{
  (*(code *)(&PTR_ComputerLab_LoginInit_80096730)[*(byte *)(DAT_800be59c + 2)])();
  return;
}

// ComputerLab_LoginInit @ 8004c52c
/* [game (recovered)] PS1 cl_login_init: loads the umbrella intro texture, opens window 0 at
   (-0x90,-0x68) and window 3, hides the password row, sets cursor to 'A' (row 0/col 1), enemy
   behavior 0x47 and target camera 0x85. */

void ComputerLab_LoginInit(void)

{
  int iVar1;
  
  *(char *)(DAT_800be59c + 2) = *(char *)(DAT_800be59c + 2) + '\x01';
  *(undefined1 *)(DAT_800be59c + 3) = 0;
  ComputerLab_WindowSetup(0,0xffffff70,0xffffff98,0x10,4,3,&DAT_800961d8);
  DAT_800b24e4 = 1;
  DAT_800b24f4 = 1;
  DAT_800b2548 = 1;
  DAT_800b2538 = 1;
  DAT_800b255a = 7;
  DAT_800b2552 = 0;
  DAT_80096200 = 0;
  DAT_800b2558 = 0;
  DAT_800b2559 = 0;
  DAT_800b255c = 2;
  DAT_800b2567 = 0;
  DAT_800b256a = 0;
  ComputerLab_TextBegin(0);
  iVar1 = DAT_800be59c;
  DAT_800b25a8 = 0x85;
  DAT_800b24cc = 0;
  DAT_800b25ac = 0;
  *(undefined4 *)(DAT_800be59c + 4) = 1;
  *(undefined4 *)(iVar1 + 8) = 0;
  DAT_800c52a6 = 0x47;
  DAT_800c5432 = 0x47;
  return;
}

// ComputerLab_LoginStepsA @ 8004c64c
/* [game (recovered)] Login step dispatcher for sub-state 1: indexes table 0x8009673C (wait-open,
   typing, to-password, typing, submit, wait-close). */

void ComputerLab_LoginStepsA(void)

{
  (*(code *)(&PTR_ComputerLab_LoginWaitOpen_8009673c)[*(byte *)(DAT_800be59c + 3)])();
  return;
}

// ComputerLab_LoginWaitOpen @ 8004c690
/* [game (recovered)] PS1 cl_login_wait_open: waits until windows 0/3 finish opening, then enables
   input and shows the text field. */

void ComputerLab_LoginWaitOpen(void)

{
  if ((DAT_800b24f4 == '\0') && (DAT_800b2548 == '\0')) {
    *(char *)(DAT_800be59c + 3) = *(char *)(DAT_800be59c + 3) + '\x01';
    *(undefined2 *)(DAT_800be59c + 0x10) = 0;
    DAT_800b2558 = 1;
    DAT_800b257c = 1;
    DAT_800b2582 = 0;
  }
  return;
}

// ComputerLab_LoginTyping @ 8004c708
/* [game] PS1 cl_login_typing (shared by login steps 1 and 3 and by the command stage): reads the
   virtual keyboard, handles ENTER (-1), EXIT (-2) and BACKSPACE (-3), and appends characters to the
   active text field. */

void ComputerLab_LoginTyping(void)

{
  short sVar1;
  int iVar2;
  
  DAT_800b2539 = 0;
  sVar1 = ComputerLab_KeyboardInput();
  iVar2 = (int)sVar1;
  if (iVar2 == -1) {
    *(char *)(DAT_800be59c + 3) = *(char *)(DAT_800be59c + 3) + '\x01';
  }
  else if ((iVar2 == -2) || ((DAT_800c8682 & 0x8000) != 0)) {
    *(char *)(DAT_800be59c + 3) = *(char *)(DAT_800be59c + 3) + '\x01';
    DAT_800b2539 = 1;
  }
  else if ((iVar2 != 0) &&
          (ComputerLab_TextAppend(iVar2,&DAT_800b255e + *(short *)(DAT_800be59c + 0x10) * 0x12),
          DAT_800b2583 != '\a')) {
    DAT_800b2586 = 0;
  }
  return;
}

// ComputerLab_LoginToPassword @ 8004c808
/* [game (recovered)] PS1 cl_login_to_password: cancels to funcIndex 2, otherwise reveals the masked
   password row (x=0xC) and starts text record 1. */

void ComputerLab_LoginToPassword(void)

{
  if (DAT_800b2539 == '\0') {
    *(char *)((int)DAT_800be59c + 3) = *(char *)((int)DAT_800be59c + 3) + '\x01';
    DAT_800b256a = 1;
    DAT_800b2579 = 1;
    DAT_80096200 = 0xc;
    DAT_800b256c = 0xc;
    DAT_800b256e = 3;
    DAT_800b256b = 0;
    *(undefined2 *)(DAT_800be59c + 4) = 1;
    ComputerLab_TextBegin(1);
  }
  else {
    *DAT_800be59c = 2;
  }
  return;
}

// ComputerLab_LoginSubmit @ 8004c8ac
/* [game (recovered)] PS1 cl_login_submit: closes both windows (animCmd 0x81), disables input, sets
   message flag 2, pending camera 0x84 and enemy behavior 0x40. */

void ComputerLab_LoginSubmit(void)

{
  if (DAT_800b2539 == '\0') {
    *(char *)((int)DAT_800be59c + 3) = *(char *)((int)DAT_800be59c + 3) + '\x01';
    DAT_800b24f4 = 0x81;
    DAT_800b2548 = 0x81;
    DAT_800c52a6 = 0x40;
    DAT_800c5432 = 0x40;
    DAT_800b24c8 = 2;
    DAT_800b257c = 0;
    DAT_800b25ac = 0;
    DAT_800b25a8 = 0x84;
  }
  else {
    *DAT_800be59c = 2;
  }
  return;
}

// ComputerLab_LoginWaitClose @ 8004c944
/* [game (recovered)] PS1 cl_login_wait_close: once both windows have closed, advances the login
   sub-state and hides the text fields and windows. */

void ComputerLab_LoginWaitClose(void)

{
  if ((DAT_800b24f4 == '\0') && (DAT_800b2548 == '\0')) {
    *(char *)(DAT_800be59c + 2) = *(char *)(DAT_800be59c + 2) + '\x01';
    *(undefined1 *)(DAT_800be59c + 3) = 0;
    DAT_800b2558 = 0;
    DAT_800b256a = 0;
    DAT_800b24e4 = 0;
    DAT_800b2538 = 0;
  }
  return;
}

// ComputerLab_LoginStepsB @ 8004c9c0
/* [game (recovered)] Login step dispatcher for sub-state >= 2: indexes table 0x80096754 (type-line,
   next-line, validate, rejected, accepted). */

void ComputerLab_LoginStepsB(void)

{
  (*(code *)(&PTR_ComputerLab_LoginTypeLine_80096754)[*(byte *)(DAT_800be59c + 3)])();
  return;
}

// ComputerLab_LoginTypeLine @ 8004ca04
/* [game (recovered)] PS1 cl_login_type_line: starts replaying text line 0 with the animated hands.
    */

void ComputerLab_LoginTypeLine(void)

{
  *(char *)(DAT_800be59c + 3) = *(char *)(DAT_800be59c + 3) + '\x01';
  DAT_800b2590 = 1;
  DAT_800b25a2 = 0;
  return;
}

// ComputerLab_LoginNextLine @ 8004ca3c
/* [game (recovered)] PS1 cl_login_next_line: starts the next line of the typed sequence, advancing
   after line 2. */

void ComputerLab_LoginNextLine(void)

{
  if (DAT_800b2590 == '\0') {
    DAT_800b25a2 = DAT_800b25a2 + 1;
    if (DAT_800b25a2 == 2) {
      *(char *)(DAT_800be59c + 3) = *(char *)(DAT_800be59c + 3) + '\x01';
    }
    else {
      DAT_800b2590 = '\x01';
    }
  }
  return;
}

// ComputerLab_LoginValidate @ 8004caa8
/* [game (recovered)] PS1 cl_login_validate: strcmp's the user and password fields against the
   expected strings; success sets step 4, failure sets step 3 with status 4 and SFX (2,0x19), both
   with a 90-frame hold. */

void ComputerLab_LoginValidate(void)

{
  int iVar1;
  
  iVar1 = strcmp();
  if ((iVar1 == 0) && (iVar1 = strcmp(), iVar1 == 0)) {
    *(undefined1 *)(DAT_800be59c + 3) = 4;
    *(undefined2 *)(DAT_800be59c + 0x10) = 0x5a;
  }
  else {
    *(undefined1 *)(DAT_800be59c + 3) = 3;
    DAT_800b24cc = 4;
    *(undefined2 *)(DAT_800be59c + 0x10) = 0x5a;
    PlaySoundEffect(2,0x19,0);
  }
  return;
}

// ComputerLab_LoginRejected @ 8004cb60
/* [game (recovered)] PS1 cl_login_rejected: holds the error for 90 frames, flashes behavior 0x44 at
   frame 0x4B, then restarts the login sub-state once both hands are idle. */

void ComputerLab_LoginRejected(void)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = DAT_800be59c;
  uVar2 = (int)*(short *)(DAT_800be59c + 0x10) - (uint)(0 < *(short *)(DAT_800be59c + 0x10));
  *(short *)(DAT_800be59c + 0x10) = (short)uVar2;
  if ((((uVar2 & 0xffff) == 0) && ((DAT_800c52a6 & 0x20) != 0)) && ((DAT_800c5432 & 0x20) != 0)) {
    *(undefined1 *)(iVar1 + 2) = 0;
    *(undefined1 *)(DAT_800be59c + 3) = 0;
  }
  if (*(short *)(DAT_800be59c + 0x10) == 0x4b) {
    DAT_800c52a6 = 0x44;
    DAT_800c5432 = 0x44;
  }
  return;
}

// ComputerLab_LoginAccepted @ 8004cc04
/* [game (recovered)] PS1 cl_login_accepted: holds the 'access granted' state for 90 frames, then
   advances to the menu stage; draws the confirmation strip (0x80096488) while the timer is above
   0x32. */

void ComputerLab_LoginAccepted(void)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = DAT_800be59c;
  uVar2 = (int)*(short *)(DAT_800be59c + 0x10) - (uint)(0 < *(short *)(DAT_800be59c + 0x10));
  *(short *)(DAT_800be59c + 0x10) = (short)uVar2;
  if ((uVar2 & 0xffff) == 0) {
    *(char *)(iVar1 + 1) = *(char *)(iVar1 + 1) + '\x01';
    *(undefined1 *)(DAT_800be59c + 2) = 0;
  }
  if (*(short *)(DAT_800be59c + 0x10) < 0x33) {
    DAT_800b24c8 = DAT_800b24c8 | 0x10;
  }
  else {
    ComputerLab_DrawQuads(0xffffffc4,0xffffffa1,3,1,&DAT_80096488,7);
  }
  return;
}

// ComputerLab_StageMenu @ 8004ccc8
/* [game (recovered)] PS1 cl_stage_menu: sub-state 0 runs the menu init, otherwise it handles menu
   navigation and walks the menu step table. */

void ComputerLab_StageMenu(void)

{
  if (*(char *)(DAT_800be59c + 2) == '\0') {
    ComputerLab_MenuInit();
  }
  else {
    ComputerLab_StageMenu_Steps();
  }
  return;
}

// ComputerLab_MenuInit @ 8004cd10
/* [game] PS1 cl_stage_menu init branch: enables simple mode, sets up the side window (1) and panel
   window (2), resets caret/status/input, sets cameras 0x85 and timers 0xC/2. */

void ComputerLab_MenuInit(void)

{
  int iVar1;
  
  *(char *)(DAT_800be59c + 2) = *(char *)(DAT_800be59c + 2) + '\x01';
  *(undefined1 *)(DAT_800be59c + 3) = 0;
  ComputerLab_WindowSetup(1,0xfffffff0,0xffffffc8,4,3,3,&DAT_80096244);
  DAT_800b2500 = 0;
  DAT_800b2510 = 0;
  ComputerLab_WindowSetup(2,0xffffff70,0xffffff98,0x10,3,3,&DAT_80096214);
  iVar1 = DAT_800be59c;
  DAT_800b251c = 1;
  DAT_800b252c = 1;
  DAT_800b257d = 1;
  DAT_800b2582 = 1;
  DAT_800b2584 = 5;
  DAT_800b25a8 = 0x85;
  DAT_800b257e = 0;
  DAT_800b2580 = 0;
  DAT_800b2583 = 0;
  DAT_800b2586 = 0;
  DAT_800b257c = 0;
  DAT_800b2558 = 0;
  DAT_800b256a = 0;
  DAT_800b24cc = 0;
  DAT_800b25ac = 0;
  *(undefined2 *)(DAT_800be59c + 0x10) = 0xc;
  *(undefined2 *)(iVar1 + 0x12) = 2;
  return;
}

// ComputerLab_StageMenu_Steps @ 8004ce50
/* [game] PS1 cl_stage_menu step driver: moves the cursor up/down over the door list, then
   dispatches table 0x80096768. */

void ComputerLab_StageMenu_Steps(void)

{
  if (DAT_800b257c != '\0') {
    if (((DAT_800cf850 & 0x1000) != 0) && (DAT_800b2583 != 0)) {
      DAT_800b2586 = 0;
      DAT_800b2583 = DAT_800b2583 - 1;
    }
    if (((DAT_800cf850 & 0x4000) != 0) &&
       ((short)(ushort)DAT_800b2583 < *(short *)(DAT_800be59c + 0x12))) {
      DAT_800b2586 = 0;
      DAT_800b2583 = DAT_800b2583 + 1;
    }
  }
  (*(code *)(&PTR_ComputerLab_MenuOpen_80096768)[*(byte *)(DAT_800be59c + 3)])();
  return;
}

// ComputerLab_MenuOpen @ 8004cf34
/* [game (recovered)] PS1 cl_menu_open: waits for the panel window to open, then enables input and
   sets behavior 0x47. */

void ComputerLab_MenuOpen(void)

{
  uint uVar1;
  
  if (*(short *)(DAT_800be59c + 0x10) == 0) {
    if ((DAT_800b24f4 == '\0') && (DAT_800b2510 == '\0')) {
      *(char *)(DAT_800be59c + 3) = *(char *)(DAT_800be59c + 3) + '\x01';
      DAT_800b257c = 1;
      DAT_800c52a6 = 0x47;
      DAT_800c5432 = 0x47;
    }
  }
  else {
    uVar1 = (int)*(short *)(DAT_800be59c + 0x10) - 1;
    *(short *)(DAT_800be59c + 0x10) = (short)uVar1;
    if ((uVar1 & 0xffff) == 0) {
      DAT_800b2500 = 1;
      DAT_800b2510 = '\x01';
    }
  }
  return;
}

// ComputerLab_MenuSelect @ 8004cfe0
/* [game (recovered)] PS1 cl_menu_select: confirm selects door 0/1 (state 4) or exit (state 2);
   cancel returns to state 2. */

void ComputerLab_MenuSelect(void)

{
  if ((DAT_800c8682 & 0x4000) != 0) {
    if (DAT_800b2583 == 1) {
      DAT_800b24d0 = 1;
      *(undefined1 *)(DAT_800be59c + 3) = 4;
    }
    else if (DAT_800b2583 < 2) {
      if (DAT_800b2583 == 0) {
        DAT_800b24d0 = 0;
        *(undefined1 *)(DAT_800be59c + 3) = 4;
      }
    }
    else if (DAT_800b2583 == 2) {
      *(undefined1 *)(DAT_800be59c + 3) = 2;
      DAT_800b257c = 0;
    }
  }
  if ((DAT_800c8682 & 0x8000) != 0) {
    *(undefined1 *)(DAT_800be59c + 3) = 2;
    DAT_800b257c = 0;
  }
  return;
}

// ComputerLab_MenuToCommand @ 8004d0c0
/* [game (recovered)] PS1 cl_menu_to_command: opens the command window at (0x10,-0x28) with the menu
   row table, moves the caret to window 1, sets text record 4, alpha 0x80 and behavior 0x40. */

void ComputerLab_MenuToCommand(void)

{
  *(char *)(DAT_800be59c + 3) = *(char *)(DAT_800be59c + 3) + '\x01';
  ComputerLab_WindowSetup(0,0x10,0xffffffd8,3,4,4,&LAB_80096274);
  DAT_800b24e4 = 1;
  DAT_800b257c = 1;
  DAT_800b2582 = 1;
  DAT_800b24f6 = 0x80;
  DAT_800b2580 = 2;
  DAT_800b2584 = 4;
  DAT_800b24f8 = 0;
  DAT_800b257d = 0;
  DAT_800b257e = 0;
  DAT_800b2583 = 0;
  DAT_800b2586 = 0;
  *(undefined2 *)(DAT_800be59c + 0x12) = 1;
  DAT_800c52a6 = 0x40;
  return;
}

// ComputerLab_MenuConfirmExit @ 8004d19c
/* [game (recovered)] PS1 cl_menu_confirm_exit: handles the quit confirmation, either leaving the
   terminal (funcIndex 2) or returning to the door list. */

void ComputerLab_MenuConfirmExit(void)

{
  ushort uVar1;
  
  uVar1 = DAT_800c8682 >> 0xf;
  if ((DAT_800c8682 & 0x4000) != 0) {
    if (DAT_800b2583 == '\0') {
      *DAT_800be59c = 2;
      return;
    }
    uVar1 = 1;
  }
  if (uVar1 != 0) {
    *(undefined1 *)((int)DAT_800be59c + 3) = 1;
    DAT_800b257d = 1;
    DAT_800b2582 = 1;
    DAT_800b257c = 1;
    DAT_800b2584 = 5;
    DAT_800c52a6 = 0x47;
    DAT_800c5432 = 0x47;
    DAT_800b257e = 0;
    DAT_800b2580 = 0;
    DAT_800b2583 = '\0';
    DAT_800b2586 = 0;
    DAT_800b24e4 = 0;
    *(undefined2 *)((int)DAT_800be59c + 0x12) = 2;
  }
  return;
}

// ComputerLab_MenuClose @ 8004d274
/* [game (recovered)] PS1 cl_menu_close: sets message flags 0x12, closes window 1, schedules camera
   0x84 and disables input. */

void ComputerLab_MenuClose(void)

{
  *(char *)(DAT_800be59c + 3) = *(char *)(DAT_800be59c + 3) + '\x01';
  DAT_800b24c8 = 0x12;
  DAT_800b2510 = 0x81;
  DAT_800b25a8 = 0x84;
  DAT_800b257c = 0;
  *(undefined2 *)(DAT_800be59c + 0x10) = 0xc;
  return;
}

// ComputerLab_MenuWaitClose @ 8004d2d0
/* [game (recovered)] PS1 cl_menu_wait_close: closes window 2 after 0xC frames, then sets behavior
   0x46 or 0x48 depending on the selected door and holds 90 frames. */

void ComputerLab_MenuWaitClose(void)

{
  bool bVar1;
  int iVar2;
  undefined2 uVar3;
  uint uVar4;
  
  if (*(short *)(DAT_800be59c + 0x10) == 0) {
    if ((DAT_800b2510 == '\0') && (DAT_800b252c == '\0')) {
      *(char *)(DAT_800be59c + 3) = *(char *)(DAT_800be59c + 3) + '\x01';
      iVar2 = DAT_800be59c;
      DAT_800b2500 = 0;
      DAT_800b251c = 0;
      bVar1 = DAT_800b24d0 == '\0';
      *(undefined2 *)(DAT_800be59c + 0x10) = 0x5a;
      if (bVar1) {
        DAT_800c52a6 = 0x46;
        uVar3 = 1;
      }
      else {
        DAT_800c52a6 = 0x48;
        uVar3 = 2;
      }
      *(undefined2 *)(iVar2 + 0x12) = uVar3;
    }
  }
  else {
    uVar4 = (int)*(short *)(DAT_800be59c + 0x10) - 1;
    *(short *)(DAT_800be59c + 0x10) = (short)uVar4;
    if ((uVar4 & 0xffff) == 0) {
      DAT_800b252c = -0x7f;
    }
  }
  return;
}

// ComputerLab_MenuArmSettle @ 8004d3a8
/* [game (recovered)] PS1 cl_menu_arm_settle: waits for the hand to settle, then sets LED flag 2 and
   advances the menu step. */

void ComputerLab_MenuArmSettle(void)

{
  short sVar1;
  int iVar2;
  
  iVar2 = DAT_800be59c;
  if ((DAT_800c52a6 & 0x20) != 0) {
    sVar1 = *(short *)(DAT_800be59c + 0x12);
    *(short *)(DAT_800be59c + 0x12) = sVar1 + -1;
    if (sVar1 == 1) {
      *(char *)(iVar2 + 3) = *(char *)(iVar2 + 3) + '\x01';
      DAT_800c5432 = 0x47;
      DAT_800b24d4 = DAT_800b24d4 | 2;
    }
    else {
      DAT_800c52a6 = 0x46;
    }
  }
  return;
}

// ComputerLab_MenuBlink @ 8004d430
/* [game (recovered)] PS1 cl_menu_blink: blinks the status line, jumps to the unlocked stage for
   door 1 or continues to the countdown. */

void ComputerLab_MenuBlink(void)

{
  short sVar1;
  int iVar2;
  
  iVar2 = DAT_800be59c;
  sVar1 = *(short *)(DAT_800be59c + 0x10);
  *(short *)(DAT_800be59c + 0x10) = sVar1 + -1;
  if (sVar1 == 1) {
    if (DAT_800b24d0 == '\x01') {
      *(undefined1 *)(iVar2 + 1) = 4;
      *(undefined1 *)(DAT_800be59c + 2) = 0;
    }
    else {
      *(char *)(iVar2 + 3) = *(char *)(iVar2 + 3) + '\x01';
      iVar2 = DAT_800be59c;
      DAT_800b24cc = 0;
      *(undefined2 *)(DAT_800be59c + 0x10) = 0x1e;
      *(undefined2 *)(iVar2 + 0x12) = 0;
    }
  }
  else {
    DAT_800b24cc = ((byte)(*(ushort *)(iVar2 + 0x10) >> 4) ^ 1) & 1;
  }
  return;
}

// ComputerLab_MenuCountdown @ 8004d4d4
/* [game (recovered)] PS1 cl_menu_countdown: counts down three 30-frame beats, then switches to the
   command stage (sub-state 3) and draws the countdown strip (0x800964A0). */

void ComputerLab_MenuCountdown(void)

{
  int iVar1;
  short sVar2;
  
  iVar1 = DAT_800be59c;
  sVar2 = *(short *)(DAT_800be59c + 0x10);
  *(short *)(DAT_800be59c + 0x10) = sVar2 + -1;
  if (sVar2 == 1) {
    *(undefined2 *)(iVar1 + 0x10) = 0x1e;
    sVar2 = *(short *)(iVar1 + 0x12) + 1;
    *(short *)(iVar1 + 0x12) = sVar2;
    if (sVar2 == 3) {
      *(undefined1 *)(iVar1 + 1) = 3;
      *(undefined1 *)(DAT_800be59c + 2) = 0;
      iVar1 = DAT_800be59c;
      DAT_800b24c8 = 0x32;
      *(undefined2 *)(DAT_800be59c + 0x10) = 0x1e;
      *(undefined2 *)(iVar1 + 0x12) = 0;
    }
  }
  if (*(short *)(DAT_800be59c + 0x12) != 0) {
    ComputerLab_DrawQuads
              (0xffffffc4,0xffffffa1,0x40,*(undefined1 *)(DAT_800be59c + 0x12),&DAT_800964a0,7);
  }
  return;
}

// ComputerLab_StageCommand @ 8004d5a4
/* [game (recovered)] PS1 cl_stage_command: dispatches sub-state 0 (open prompt), 1 (wait for
   windows + shared typing) or the command step table 0x8009678C. */

void ComputerLab_StageCommand(void)

{
  (*(code *)(&PTR_ComputerLab_CommandInit_8009678c)[*(byte *)(DAT_800be59c + 2)])();
  return;
}

// ComputerLab_CommandInit @ 8004d5e8
/* [game (recovered)] PS1 cl_stage_command init branch: after the delay opens window 2 at
   (-0x90,-0x68) and window 3, enables the masked command field, sets camera 0x85, plays SFX
   (2,0x19) and behavior 0x47. */

void ComputerLab_CommandInit(void)

{
  short sVar1;
  int iVar2;
  
  iVar2 = DAT_800be59c;
  sVar1 = *(short *)(DAT_800be59c + 0x10);
  *(short *)(DAT_800be59c + 0x10) = sVar1 + -1;
  if (sVar1 == 1) {
    *(char *)(iVar2 + 2) = *(char *)(iVar2 + 2) + '\x01';
    *(undefined1 *)(DAT_800be59c + 3) = 0;
    DAT_800b24d4 = 1;
    ComputerLab_WindowSetup(2,0xffffff70,0xffffff98,0x10,4,4,&DAT_800962b4);
    DAT_800b2559 = 2;
    DAT_800b255a = 0xc;
    DAT_800b251c = 1;
    DAT_800b252c = 1;
    DAT_800b2548 = 1;
    DAT_800b2558 = 1;
    DAT_800b255c = 3;
    DAT_800b2567 = 1;
    ComputerLab_TextBegin(0);
    iVar2 = DAT_800be59c;
    DAT_800b25a8 = 0x85;
    DAT_800b2582 = 0;
    DAT_800b257c = 0;
    DAT_800b2538 = 1;
    DAT_800b2552 = 0;
    *(undefined4 *)(DAT_800be59c + 4) = 1;
    *(undefined4 *)(iVar2 + 8) = 0;
    *(undefined2 *)(iVar2 + 0x10) = 0;
    PlaySoundEffect(2,0x19,0);
    DAT_800c52a6 = 0x47;
    DAT_800c5432 = 0x47;
  }
  return;
}

// ComputerLab_CommandWait @ 8004d734
/* [game (recovered)] PS1 cl_stage_command sub-state 1: waits for the command windows to finish
   opening and then runs the shared cl_login_typing keyboard handler. */

void ComputerLab_CommandWait(void)

{
  if ((DAT_800b252c == '\0') && (DAT_800b2548 == '\0')) {
    DAT_800b257c = 1;
    if (*(char *)(DAT_800be59c + 3) == '\0') {
      ComputerLab_LoginTyping();
    }
    else {
      *(char *)(DAT_800be59c + 2) = *(char *)(DAT_800be59c + 2) + '\x01';
      *(undefined1 *)(DAT_800be59c + 3) = 0;
    }
  }
  return;
}

// ComputerLab_CommandSteps @ 8004d7b4
/* [game (recovered)] Command step dispatcher indexing table 0x80096798 (0x8004D7F8..0x8004DD6C). */

void ComputerLab_CommandSteps(void)

{
  (*(code *)(&PTR_ComputerLab_CmdCloseWindows_80096798)[*(byte *)(DAT_800be59c + 3)])();
  return;
}

// ComputerLab_CmdCloseWindows @ 8004d7f8
/* [game (recovered)] PS1 cl_cmd_close_windows (step 0): closes windows 2/3, disables input, sets
   message flags 0x32 and behavior 0x40. */

void ComputerLab_CmdCloseWindows(void)

{
  *(char *)(DAT_800be59c + 3) = *(char *)(DAT_800be59c + 3) + '\x01';
  DAT_800b252c = 0x81;
  DAT_800b2548 = 0x81;
  DAT_800b24c8 = 0x32;
  DAT_800b257c = 0;
  DAT_800c52a6 = 0x40;
  DAT_800c5432 = 0x40;
  return;
}

// ComputerLab_CmdAfterClose @ 8004d858
/* [game (recovered)] PS1 cl_cmd_after_close (step 1): after the windows close, starts the hand
   typing or flags the cancel behavior, schedules camera 0x84. */

void ComputerLab_CmdAfterClose(void)

{
  if ((DAT_800b252c == '\0') && (DAT_800b2548 == '\0')) {
    *(char *)(DAT_800be59c + 3) = *(char *)(DAT_800be59c + 3) + '\x01';
    DAT_800b251c = 0;
    DAT_800b252c = '\0';
    DAT_800b2538 = 0;
    if (DAT_800b2539 == '\0') {
      DAT_800b2590 = 1;
      DAT_800b25a2 = 0;
    }
    else {
      DAT_800c5432 = 0x46;
    }
    DAT_800b25ac = 2;
    DAT_800b25a8 = 0x84;
  }
  return;
}

// ComputerLab_CmdWaitTyping @ 8004d908
/* [game (recovered)] PS1 cl_cmd_wait_typing (step 2): waits for the typing to finish, or on cancel
   waits for the hand-idle bit and jumps to funcIndex 0x201. */

void ComputerLab_CmdWaitTyping(void)

{
  if (DAT_800b2539 == '\0') {
    if (DAT_800b2590 == '\0') {
      *(char *)((int)DAT_800be59c + 3) = *(char *)((int)DAT_800be59c + 3) + '\x01';
    }
  }
  else if ((DAT_800c5432 & 0x20) != 0) {
    *DAT_800be59c = 0x201;
  }
  return;
}

// ComputerLab_CmdValidate @ 8004d97c
/* [game (recovered)] PS1 cl_cmd_validate (step 3): strcmp's the typed command; success sets step 5
   with status 3, failure step 4 with status 2 and SFX (2,0x19). */

void ComputerLab_CmdValidate(void)

{
  int iVar1;
  
  iVar1 = strcmp();
  if (iVar1 == 0) {
    *(undefined1 *)(DAT_800be59c + 3) = 5;
    DAT_800b24cc = 3;
    DAT_800b24d4 = DAT_800b24d4 | 2;
    *(undefined2 *)(DAT_800be59c + 0x10) = 0x5a;
  }
  else {
    *(undefined1 *)(DAT_800be59c + 3) = 4;
    DAT_800b24cc = 2;
    *(undefined2 *)(DAT_800be59c + 0x10) = 0x5a;
    PlaySoundEffect(2,0x19,0);
  }
  return;
}

// ComputerLab_CmdRejected @ 8004da34
/* [game (recovered)] PS1 cl_cmd_rejected (step 4): holds the error, then restarts the menu stage;
   behavior 0x44 at frame 0x4B. */

void ComputerLab_CmdRejected(void)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = DAT_800be59c;
  uVar2 = (int)*(short *)(DAT_800be59c + 0x10) - (uint)(0 < *(short *)(DAT_800be59c + 0x10));
  *(short *)(DAT_800be59c + 0x10) = (short)uVar2;
  if ((((uVar2 & 0xffff) == 0) && ((DAT_800c52a6 & 0x20) != 0)) && ((DAT_800c5432 & 0x20) != 0)) {
    *(undefined1 *)(iVar1 + 1) = 2;
    *(undefined1 *)(DAT_800be59c + 2) = 0;
  }
  if (*(short *)(DAT_800be59c + 0x10) == 0x4b) {
    DAT_800c52a6 = 0x44;
    DAT_800c5432 = 0x44;
  }
  return;
}

// ComputerLab_CmdAccepted @ 8004dad8
/* [game (recovered)] PS1 cl_cmd_accepted (step 5): after the hold, advances to the unlock steps and
   sets LED flag 1. */

void ComputerLab_CmdAccepted(void)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = DAT_800be59c;
  uVar2 = (int)*(short *)(DAT_800be59c + 0x10) - (uint)(0 < *(short *)(DAT_800be59c + 0x10));
  *(short *)(DAT_800be59c + 0x10) = (short)uVar2;
  if ((uVar2 & 0xffff) == 0) {
    *(char *)(iVar1 + 1) = *(char *)(iVar1 + 1) + '\x01';
    *(undefined1 *)(DAT_800be59c + 2) = 0;
    DAT_800b2558 = 0;
    DAT_800b24d4 = 1;
  }
  return;
}

// ComputerLab_StageUnlocked @ 8004db40
/* [game (recovered)] PS1 cl_stage_unlocked: reuses command steps 6..8 and, while timerA bit 0x10 is
   set, draws the blinking door marker (0x800964C4/0x80096540). */

void ComputerLab_StageUnlocked(void)

{
  byte *pbVar1;
  undefined *puVar2;
  
  (*(code *)(&PTR_ComputerLab_CmdUnlock_800967b0)[*(byte *)(DAT_800be59c + 2)])();
  if ((DAT_800b24d0 & 0x7f) == 0) {
    pbVar1 = &DAT_800964c4;
    puVar2 = &DAT_800964c8;
  }
  else {
    pbVar1 = &DAT_80096540;
    puVar2 = &DAT_80096544;
  }
  if ((*(ushort *)(DAT_800be59c + 0x10) & 0x10) != 0) {
    ComputerLab_DrawQuads
              ((int)((*pbVar1 + 0xffc4) * 0x10000) >> 0x10,
               (int)((pbVar1[1] + 0xffa1) * 0x10000) >> 0x10,5,1,puVar2,10);
  }
  return;
}

// ComputerLab_CmdUnlock @ 8004dc20
/* [game (recovered)] PS1 cl_cmd_unlock (step 6): raises the laboratory map room flag
   (0x80034B78(5)), sets locks flag 0x25/0x26 in 0x800C86B4 for the selected door, and sets behavior
   0x45 (or shortens the hold if already unlocked). */

void ComputerLab_CmdUnlock(void)

{
  int iVar1;
  undefined4 uVar2;
  
  *(char *)(DAT_800be59c + 2) = *(char *)(DAT_800be59c + 2) + '\x01';
  *(undefined1 *)(DAT_800be59c + 3) = 0;
  DAT_800b24d4 = 1;
  DAT_800b25a8 = 0x84;
  DAT_800b24cc = 0;
  DAT_800b24d0 = DAT_800b24d0 | 0x80;
  *(undefined2 *)(DAT_800be59c + 0x10) = 0x5a;
  FlagSet_EventBit7C(5);
  uVar2 = 0x26;
  if ((DAT_800b24d0 & 0x7f) == 0) {
    uVar2 = 0x25;
  }
  iVar1 = CheckFlagBank(&DAT_800c86b4,uVar2);
  if (iVar1 == 0) {
    FlagSet(&DAT_800c86b4,uVar2);
    DAT_800c52a6 = 0x45;
    DAT_800c5432 = 0x45;
  }
  else {
    *(undefined2 *)(DAT_800be59c + 0x10) = 0x20;
  }
  return;
}

// ComputerLab_CmdUnlockHold @ 8004dd1c
/* [game (recovered)] PS1 cl_cmd_unlock_hold (step 7): holds 0x5A frames, then advances with a
   0x10-frame timer. */

void ComputerLab_CmdUnlockHold(void)

{
  short sVar1;
  int iVar2;
  
  iVar2 = DAT_800be59c;
  sVar1 = *(short *)(DAT_800be59c + 0x10);
  *(short *)(DAT_800be59c + 0x10) = sVar1 + -1;
  if (sVar1 == 1) {
    *(char *)(iVar2 + 2) = *(char *)(iVar2 + 2) + '\x01';
    *(undefined2 *)(DAT_800be59c + 0x10) = 0x10;
  }
  return;
}

// ComputerLab_CmdUnlockPrompt @ 8004dd6c
/* [game (recovered)] PS1 cl_cmd_unlock_prompt (step 8): shows the unlock prompt for 0x96 frames
   (0x800962FC), then leaves the terminal to funcIndex 0x201 unless the player presses cross/circle.
    */

void ComputerLab_CmdUnlockPrompt(void)

{
  short sVar1;
  
  if (*(char *)((int)DAT_800be59c + 3) == '\0') {
    *(char *)((int)DAT_800be59c + 3) = *(char *)((int)DAT_800be59c + 3) + '\x01';
    ComputerLab_WindowSetup(0,0xffffffc8,0xffffffc0,5,1,1,&DAT_800962fc);
    DAT_800b24e4 = 1;
    *(undefined2 *)((int)DAT_800be59c + 0x12) = 0x96;
  }
  sVar1 = *(short *)((int)DAT_800be59c + 0x12);
  *(short *)((int)DAT_800be59c + 0x12) = sVar1 + -1;
  if (((sVar1 == 1) || ((DAT_800c8682 & 0x4000) != 0)) || ((DAT_800c8682 & 0x8000) != 0)) {
    *DAT_800be59c = 0x201;
    DAT_800b24e4 = 0;
    DAT_800b24d0 = 0;
  }
  else {
    ComputerLab_DrawQuads(0xffffffc8,0xffffffc0,3,1,&DAT_8009630c,10);
  }
  return;
}

// ComputerLab_Finish @ 8004de80
/* [game (recovered)] PS1 computer_lab_finish: phase 0 runs the finish steps and drawing, phase 1
   restores the room once the timer expires. */

void ComputerLab_Finish(void)

{
  if (*(char *)(DAT_800be59c + 1) == '\0') {
    ComputerLab_FinishDraw();
  }
  else {
    ComputerLab_FinishRestore();
  }
  return;
}

// ComputerLab_FinishDraw @ 8004dec8
/* [game] PS1 computer_lab_finish phase 0: dispatches the three finish steps (table 0x800967BC),
   updates typing/windows and draws the closing monitor sprite. */

void ComputerLab_FinishDraw(void)

{
  (*(code *)(&PTR_ComputerLab_FinishStart_800967bc)[*(byte *)(DAT_800be59c + 2)])();
  ComputerLab_TypingUpdate();
  ComputerLab_WindowsUpdate();
  if (*(char *)(DAT_800be59c + 2) != '\0') {
    DAT_1f800380 = 0x5000000;
    DAT_1f800394 = 0x80;
    DAT_1f800395 = 0x80;
    DAT_1f800396 = 0x80;
    DAT_1f80038c = 7;
    DAT_1f800392 = 0x1eb;
    DAT_1f800398 = 0x3c;
    DAT_1f80039a = 0x34;
    DAT_1f800386 = 0xffd5;
    DAT_1f80038f = 0x68;
    DAT_1f800388 = 0x78;
    DAT_1f800390 = 0;
    DAT_1f8003a0 = 0;
    DAT_1f800384 = 0;
    DAT_1f80038e = 0;
    DAT_1f80038a = 0x68;
    GsSortSprite((GsSPRITE *)&DAT_1f800380,(GsOT *)(&DAT_800c88a0 + (uint)DAT_800c3010 * 5),3);
  }
  return;
}

// ComputerLab_FinishStart @ 8004e00c
/* [game (recovered)] PS1 cl_finish_start: types LOGOUT (0x13,0x08,0x15,0x14), schedules camera
   0x84, closes all windows and starts the shutdown sequence. */

void ComputerLab_FinishStart(void)

{
  char *pcVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  byte bVar5;
  
  iVar4 = DAT_800be59c;
  bVar2 = *(byte *)(DAT_800be59c + 3);
  if (bVar2 == 1) {
    if (DAT_800b2590 == '\0') {
      pcVar1 = (char *)(DAT_800be59c + 3);
      *(undefined2 *)(DAT_800be59c + 0x12) = 0;
      *(char *)(iVar4 + 3) = *pcVar1 + '\x01';
      DAT_800b24d4 = 3;
    }
  }
  else if (bVar2 < 2) {
    bVar5 = 0;
    if (bVar2 == 0) {
      *(char *)(DAT_800be59c + 3) = *(char *)(DAT_800be59c + 3) + '\x01';
      uVar3 = 0;
      do {
        iVar4 = uVar3 * 0x1c;
        if ((&DAT_800b24e4)[iVar4] == '\0') {
          (&DAT_800b24f4)[iVar4] = 0;
        }
        else {
          (&DAT_800b24f4)[iVar4] = 0x81;
        }
        bVar5 = bVar5 + 1;
        uVar3 = (uint)bVar5;
      } while (bVar5 < 4);
      DAT_800b255e = 0x13;
      DAT_800b255f = 8;
      DAT_800b2560 = 0x15;
      DAT_800b2561 = 0x14;
      DAT_800b2590 = '\x01';
      DAT_800b257c = 0;
      DAT_800b2562 = 0;
      DAT_800b25a2 = 0;
      DAT_800b25ac = 0;
      DAT_800b25a8 = 0x84;
    }
  }
  else if ((((bVar2 == 2) && (ComputerLab_FadeStep(8,0), *(short *)(DAT_800be59c + 0x12) != 0)) &&
           (DAT_800b24f4 == '\0')) &&
          (((DAT_800b2510 == '\0' && (DAT_800b252c == '\0')) && (DAT_800b2548 == '\0')))) {
    DAT_800b24e4 = 0;
    DAT_800b2500 = 0;
    DAT_800b251c = 0;
    DAT_800b2538 = 0;
    *(char *)(DAT_800be59c + 2) = *(char *)(DAT_800be59c + 2) + '\x01';
    DAT_800b24c8 = 0;
    DAT_1f80039c = 0x1000;
    DAT_1f80039e = 0x1000;
    DAT_800b24d4 = 0;
    *(undefined2 *)(DAT_800be59c + 0x10) = 0x1000;
  }
  return;
}

// ComputerLab_FinishShrinkV @ 8004e250
/* [game (recovered)] PS1 cl_finish_shrink_v: shrinks the monitor vertically by 2000 units per frame
   until the height falls below 0x65. */

void ComputerLab_FinishShrinkV(void)

{
  int iVar1;
  
  iVar1 = DAT_800be59c;
  *(short *)(DAT_800be59c + 0x10) = *(short *)(DAT_800be59c + 0x10) + -2000;
  DAT_1f80039c = 0x1000;
  DAT_1f80039e = *(undefined2 *)(iVar1 + 0x10);
  if (*(short *)(iVar1 + 0x10) < 0x65) {
    *(char *)(iVar1 + 2) = *(char *)(iVar1 + 2) + '\x01';
    *(undefined2 *)(DAT_800be59c + 0x10) = 0x1000;
  }
  return;
}

// ComputerLab_FinishShrinkH @ 8004e2bc
/* [game (recovered)] PS1 cl_finish_shrink_h: shrinks the monitor horizontally by 0x800 per frame,
   then finishes with a 30-frame timer. */

void ComputerLab_FinishShrinkH(void)

{
  int iVar1;
  
  iVar1 = DAT_800be59c;
  *(short *)(DAT_800be59c + 0x10) = *(short *)(DAT_800be59c + 0x10) + -0x800;
  DAT_1f800380 = 0x1000000;
  DAT_1f800394 = 0x80;
  DAT_1f800395 = 0x80;
  DAT_1f800396 = 0x80;
  DAT_1f80039c = *(undefined2 *)(iVar1 + 0x10);
  DAT_1f80039e = 0x60;
  if (*(short *)(iVar1 + 0x10) < 1) {
    DAT_1f80039c = 0;
    *(char *)(iVar1 + 1) = *(char *)(iVar1 + 1) + '\x01';
    *(undefined2 *)(DAT_800be59c + 0x10) = 0x1e;
  }
  return;
}

// ComputerLab_FinishRestore @ 8004e358
/* [game] PS1 computer_lab_finish phase 1: restores the saved room lights and ambient, sets enemy
   behavior 0x80, ORs message flags 0x107, frees textures, restores the camera and clears the
   interactive-screen gate. */

void ComputerLab_FinishRestore(void)

{
  short sVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  
  sVar1 = *(short *)(DAT_800be59c + 0x10);
  *(short *)(DAT_800be59c + 0x10) = sVar1 + -1;
  iVar4 = DAT_800cab10;
  uVar3 = DAT_800b25b8;
  uVar2 = DAT_800b25b4;
  if (sVar1 == 1) {
    *(undefined4 *)(DAT_800cab10 + 0xc) = DAT_800b25b0;
    *(undefined4 *)(iVar4 + 0x10) = uVar2;
    *(undefined4 *)(iVar4 + 0x14) = uVar3;
    uVar2 = DAT_800b25c0;
    *(undefined4 *)(iVar4 + 0x18) = DAT_800b25bc;
    *(undefined4 *)(iVar4 + 0x1c) = uVar2;
    iVar4 = DAT_800cab10;
    uVar3 = DAT_800b25cc;
    uVar2 = DAT_800b25c8;
    *(undefined4 *)(DAT_800cab10 + 0x20) = DAT_800b25c4;
    *(undefined4 *)(iVar4 + 0x24) = uVar2;
    *(undefined4 *)(iVar4 + 0x28) = uVar3;
    uVar2 = DAT_800b25d4;
    *(undefined4 *)(iVar4 + 0x2c) = DAT_800b25d0;
    *(undefined4 *)(iVar4 + 0x30) = uVar2;
    iVar4 = DAT_800cab10;
    uVar3 = DAT_800b25e0;
    uVar2 = DAT_800b25dc;
    *(undefined4 *)(DAT_800cab10 + 0x34) = DAT_800b25d8;
    *(undefined4 *)(iVar4 + 0x38) = uVar2;
    *(undefined4 *)(iVar4 + 0x3c) = uVar3;
    uVar2 = DAT_800b25e8;
    *(undefined4 *)(iVar4 + 0x40) = DAT_800b25e4;
    *(undefined4 *)(iVar4 + 0x44) = uVar2;
    iVar4 = DAT_800cab10;
    *(undefined2 *)(DAT_800cab10 + 6) = (undefined2)DAT_800b25ec;
    *(undefined2 *)(iVar4 + 8) = (undefined2)DAT_800b25f0;
    *(undefined2 *)(iVar4 + 10) = (undefined2)DAT_800b25f4;
    GsSetAmbient((uint)*(ushort *)(iVar4 + 6),(uint)*(ushort *)(iVar4 + 8),
                 (uint)*(ushort *)(iVar4 + 10));
    DAT_800c52a6 = 0x80;
    DAT_800c5432 = 0x80;
    *DAT_800be59c = 0;
    DAT_800cab00 = DAT_800cab00 | 0x107;
    DAT_800c8662 = DAT_800ba390;
    Room_TestCellTransition(1);
    FlagClear(&DAT_800c8700,0x20);
    DAT_800c515c = *(undefined4 *)(DAT_800be59c + 0xc);
  }
  return;
}

// ComputerLab_WindowsUpdate @ 8004e4e8
/* [game] PS1 cl_windows_update: walks the four terminal windows and runs their open/close animation
   steps. */

void ComputerLab_WindowsUpdate(void)

{
  byte bVar1;
  
  bVar1 = 0;
  DAT_800b2554 = &DAT_800b24e4;
  do {
    if ((*DAT_800b2554 != '\0') && ((DAT_800b2554[0x10] & 1U) != 0)) {
      if (DAT_800b2554[0x11] == '\0') {
        ComputerLab_WindowAnimBegin();
      }
      else {
        ComputerLab_WindowAnimStep();
      }
    }
    bVar1 = bVar1 + 1;
    DAT_800b2554 = DAT_800b2554 + 0x1c;
  } while (bVar1 < 4);
  return;
}

// ComputerLab_WindowAnimBegin @ 8004e59c
/* [game] PS1 cl_window_anim_begin: advances a window's animation command and clamps alpha/size for
   the opening phase. */

void ComputerLab_WindowAnimBegin(void)

{
  int iVar1;
  undefined2 uVar2;
  
  *(char *)(DAT_800b2554 + 0x11) = *(char *)(DAT_800b2554 + 0x11) + '\x01';
  iVar1 = DAT_800b2554;
  if ((*(byte *)(DAT_800b2554 + 0x10) & 0x80) == 0) {
    *(undefined2 *)(DAT_800b2554 + 0x12) = 0;
  }
  else {
    uVar2 = 0xff;
    if (*(short *)(DAT_800b2554 + 0x16) != 0) {
      uVar2 = 0x80;
    }
    *(undefined2 *)(DAT_800b2554 + 0x12) = uVar2;
  }
  *(undefined2 *)(iVar1 + 0x14) = 1;
  return;
}

// ComputerLab_WindowAnimStep @ 8004e604
/* [game] PS1 cl_window_anim_step: per-frame window open/close motion and alpha ramp. */

void ComputerLab_WindowAnimStep(void)

{
  int iVar1;
  int iVar2;
  short sVar3;
  
  iVar1 = DAT_800b2554;
  if ((*(byte *)(DAT_800b2554 + 0x10) & 0x80) == 0) {
    sVar3 = *(short *)(DAT_800b2554 + 0x12) + 8;
    if (*(char *)(DAT_800b2554 + 0x16) == '\0') {
      sVar3 = *(short *)(DAT_800b2554 + 0x12) + 0x10;
    }
    *(short *)(DAT_800b2554 + 0x12) = sVar3;
    if (*(short *)(iVar1 + 0x16) == 0) {
      if (*(short *)(iVar1 + 0x12) < 0xff) {
        return;
      }
    }
    else if (*(short *)(iVar1 + 0x12) < 0x80) {
      return;
    }
    *(char *)(DAT_800b2554 + 0x11) = *(char *)(DAT_800b2554 + 0x11) + '\x01';
    iVar1 = DAT_800b2554;
    *(undefined1 *)(DAT_800b2554 + 0x10) = 0;
    iVar2 = DAT_800b2554;
    *(undefined2 *)(iVar1 + 0x12) = 0x80;
    *(undefined2 *)(iVar1 + 0x14) = 0;
    *(undefined1 *)(iVar2 + 0x11) = 0;
  }
  else {
    if (*(char *)(DAT_800b2554 + 0x16) == '\0') {
      sVar3 = -0x10;
    }
    else {
      sVar3 = -8;
    }
    *(short *)(DAT_800b2554 + 0x12) = *(short *)(DAT_800b2554 + 0x12) + sVar3;
    if (*(short *)(iVar1 + 0x12) < 1) {
      *(char *)(iVar1 + 0x11) = *(char *)(iVar1 + 0x11) + '\x01';
      iVar1 = DAT_800b2554;
      *(undefined1 *)(DAT_800b2554 + 0x10) = 0;
      iVar2 = DAT_800b2554;
      *(undefined2 *)(iVar1 + 0x12) = 0;
      *(undefined1 *)(iVar2 + 0x11) = 0;
    }
  }
  return;
}

// ComputerLab_TypingUpdate @ 8004e71c
/* [game] PS1 cl_typing_update: if the hand-typing sequence is active, dispatches its state through
   table 0x800967C8 (begin/press/wait/finish). */

void ComputerLab_TypingUpdate(void)

{
  DAT_800b25a4 = &DAT_800b2590;
  if (DAT_800b2590 != '\0') {
    (*(code *)(&PTR_ComputerLab_TyperBegin_800967c8)[DAT_800b2591])();
  }
  return;
}

// ComputerLab_TyperBegin @ 8004e778
/* [game] PS1 cl_typer_begin: advances the typer state and resets the character index. */

void ComputerLab_TyperBegin(void)

{
  *(char *)(DAT_800b25a4 + 1) = *(char *)(DAT_800b25a4 + 1) + '\x01';
  *(undefined4 *)(DAT_800b25a4 + 4) = 0;
  return;
}

// ComputerLab_TyperPress @ 8004e7a4
/* [game (recovered)] PS1 cl_typer_press: selects the arm for the next character (behavior
   0x40|arm), sets the frame gap (fixed 13/6 for Jill, rand 10..25 for Chris) and advances the typer
   state. */

void ComputerLab_TyperPress(void)

{
  byte bVar1;
  int iVar2;
  
  *(char *)(DAT_800b25a4 + 1) = *(char *)(DAT_800b25a4 + 1) + '\x01';
  if ((byte)(&DAT_800b255e)[*(int *)(DAT_800b25a4 + 4) + *(short *)(DAT_800b25a4 + 0x12) * 0x12] ==
      0) {
    *(undefined1 *)(DAT_800b25a4 + 1) = 3;
    DAT_800c52a6 = 0x46;
  }
  else {
    bVar1 = (&DAT_80096318)
            [(byte)(&DAT_800b255e)
                   [*(int *)(DAT_800b25a4 + 4) + *(short *)(DAT_800b25a4 + 0x12) * 0x12]];
    if ((bVar1 & 0x80) == 0) {
      DAT_800c52a6 = bVar1 & 0x7f | 0x40;
    }
    else {
      DAT_800c5432 = bVar1 & 0x7f | 0x40;
    }
    if ((DAT_800c5125 & 1) == 0) {
      iVar2 = rand();
      *(ushort *)(DAT_800b25a4 + 0x10) = ((ushort)iVar2 & 0xf) + 10;
    }
    else if ((bVar1 & 0x80) ==
             ((&DAT_80096318)
              [(byte)(&DAT_800b2560)
                     [*(short *)(DAT_800b25a4 + 0x12) * 0x12 + *(int *)(DAT_800b25a4 + 4)]] & 0x80))
    {
      *(undefined2 *)(DAT_800b25a4 + 0x10) = 0xd;
    }
    else {
      *(undefined2 *)(DAT_800b25a4 + 0x10) = 6;
    }
  }
  return;
}

// ComputerLab_TyperWait @ 8004e8fc
/* [game (recovered)] PS1 cl_typer_wait: waits the arm gap, advances the character index and returns
   to the press state. */

void ComputerLab_TyperWait(void)

{
  short sVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = DAT_800b25a4;
  sVar1 = *(short *)(DAT_800b25a4 + 0x10);
  *(short *)(DAT_800b25a4 + 0x10) = sVar1 + -1;
  if (sVar1 == 1) {
    iVar3 = *(int *)(iVar2 + 4) + 1 + (DAT_800c5125 & 1);
    *(int *)(iVar2 + 4) = iVar3;
    if ((&DAT_800b255e)[iVar3 + *(short *)(iVar2 + 0x12) * 0x12] == '\0') {
      *(undefined1 *)(iVar2 + 1) = 3;
      DAT_800c52a6 = 0x46;
    }
    else {
      *(undefined1 *)(iVar2 + 1) = 1;
    }
  }
  return;
}

// ComputerLab_TyperFinish @ 8004e998
/* [game (recovered)] PS1 cl_typer_finish: once the arm is idle clears the typer active flag and
   state. */

void ComputerLab_TyperFinish(void)

{
  if ((DAT_800c52a6 & 0x20) != 0) {
    *DAT_800b25a4 = 0;
    DAT_800b25a4[1] = 0;
  }
  return;
}

// ComputerLab_KeyboardInput @ 8004e9d8
/* [game] PS1 cl_keyboard_input: 8x4 virtual keyboard navigation with initial 8-frame / 0xF-frame
   auto-repeat, mapping cell 0->EXIT (-2), 0x17->ENTER (-1), 0x1D->BACKSPACE (-3) and otherwise
   letter codes A=1..Z=26. */

int ComputerLab_KeyboardInput(void)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  short sVar6;
  
  DAT_800b2538 = DAT_800b2538 & 0x7f;
  iVar3 = *(int *)(DAT_800be59c + 8) * 8 + (uint)*(ushort *)(DAT_800be59c + 4);
  sVar6 = (short)iVar3;
  if ((DAT_800c8682 & 0x4000) == 0) {
    if (DAT_800b253e == (DAT_800cf84c & 0xf000)) {
      uVar1 = 8;
      if (DAT_800b253e != 0) {
        if (DAT_800b2552 != 0) {
          DAT_800b2552 = DAT_800b2552 + -1;
          return 0;
        }
        uVar1 = 0xf;
      }
    }
    else {
      uVar1 = 8;
    }
    DAT_800b253e = DAT_800cf850 & 0xf000;
    iVar4 = *(int *)(DAT_800be59c + 4);
    iVar3 = *(int *)(DAT_800be59c + 8);
    DAT_800b2552 = uVar1;
    if (((DAT_800cf84c & 0x1000) != 0) && (0 < iVar3)) {
      *(int *)(DAT_800be59c + 8) = iVar3 + -1;
    }
    if (((DAT_800cf84c & 0x4000) != 0) && (*(int *)(DAT_800be59c + 8) < 3)) {
      *(int *)(DAT_800be59c + 8) = *(int *)(DAT_800be59c + 8) + 1;
    }
    iVar5 = DAT_800be59c;
    if (((DAT_800cf84c & 0x8000) != 0) &&
       (iVar2 = *(int *)(DAT_800be59c + 4) + -1, *(int *)(DAT_800be59c + 4) = iVar2, iVar2 < 0)) {
      *(undefined4 *)(iVar5 + 4) = 7;
    }
    iVar5 = DAT_800be59c;
    if ((DAT_800cf84c & 0x2000) != 0) {
      iVar2 = *(int *)(DAT_800be59c + 4);
      *(int *)(DAT_800be59c + 4) = iVar2 + 1;
      if (sVar6 == 0x1d) {
        *(int *)(iVar5 + 4) = iVar2 + 2;
      }
      if (7 < *(int *)(DAT_800be59c + 4)) {
        *(undefined4 *)(DAT_800be59c + 4) = 0;
      }
    }
    iVar5 = (int)((*(int *)(DAT_800be59c + 8) * 8 + (uint)*(ushort *)(DAT_800be59c + 4)) * 0x10000)
            >> 0x10;
    if (iVar5 == 0x1f) {
      *(int *)(DAT_800be59c + 8) = *(int *)(DAT_800be59c + 8) + -1;
    }
    if (iVar5 == 0x1e) {
      *(int *)(DAT_800be59c + 4) = *(int *)(DAT_800be59c + 4) + -1;
    }
    if ((iVar4 == *(int *)(DAT_800be59c + 4)) && (iVar3 == *(int *)(DAT_800be59c + 8))) {
      return 0;
    }
    DAT_800b2538 = DAT_800b2538 | 0x80;
    return 0;
  }
  iVar4 = iVar3 * 0x10000 >> 0x10;
  if (iVar4 == 0x17) {
    sVar6 = -1;
  }
  else {
    if (iVar4 < 0x18) {
      if (iVar4 == 0) {
        sVar6 = -2;
        goto LAB_8004ea90;
      }
    }
    else if (iVar4 == 0x1d) {
      sVar6 = -3;
      goto LAB_8004ea90;
    }
    if (0x16 < iVar3 * 0x10000 >> 0x10) {
      sVar6 = sVar6 + -1;
    }
  }
LAB_8004ea90:
  DAT_800b2538 = DAT_800b2538 | 0x80;
  return (int)sVar6;
}

// ComputerLab_TextAppend @ 8004ecf0
/* [game] PS1 cl_text_append: commits one keyboard result to the active text field, handling
   backspace (-3) and the 8-character caret limit. */

void ComputerLab_TextAppend(short param_1,int param_2)

{
  uint uVar1;
  
  if (1 < (ushort)(param_1 + 2U)) {
    uVar1 = (uint)DAT_800b2583;
    if (param_1 == -3) {
      if ((uVar1 != 0) && ((uVar1 < 7 || (*(char *)(param_2 + uVar1) == '\0')))) {
        DAT_800b2583 = DAT_800b2583 - 1;
      }
      *(undefined1 *)(param_2 + (uint)DAT_800b2583) = 0;
    }
    else {
      uVar1 = (uint)DAT_800b2583;
      *(char *)(param_2 + uVar1) = (char)param_1;
      if (uVar1 < 7) {
        DAT_800b2583 = DAT_800b2583 + 1;
      }
    }
  }
  return;
}

// ComputerLab_TextBegin @ 8004ed90
/* [game] PS1 cl_text_begin: clears the selected text record and makes it the caret/keyboard target.
    */

void ComputerLab_TextBegin(byte param_1)

{
  uint uVar1;
  byte bVar2;
  
  bVar2 = 0;
  uVar1 = 0;
  do {
    (&DAT_800b255e)[uVar1 + (uint)param_1 * 0x12] = 0;
    bVar2 = bVar2 + 1;
    uVar1 = (uint)bVar2;
  } while (bVar2 < 9);
  uVar1 = (uint)param_1;
  DAT_800b257d = (&DAT_800b2559)[uVar1 * 0x12];
  DAT_800b257e = (&DAT_800b255a)[uVar1 * 9];
  DAT_800b2583 = 0;
  DAT_800b2586 = 0;
  DAT_800b2585 = param_1;
  DAT_800b2580 = (&DAT_800b255c)[uVar1 * 9];
  return;
}

// ComputerLab_WindowSetup @ 8004ee3c
/* [game] PS1 cl_window_setup: initialises a terminal window record (index, x, y, cols, rows, row
   count, row table, alpha 0x80, hidden). */

void ComputerLab_WindowSetup
               (uint param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
               undefined2 param_5,undefined1 param_6,undefined4 param_7)

{
  int iVar1;
  
  param_1 = param_1 & 0xff;
  iVar1 = param_1 * 0x1c;
  (&DAT_800b24e6)[param_1 * 0xe] = param_2;
  (&DAT_800b24e8)[param_1 * 0xe] = param_3;
  (&DAT_800b24ea)[param_1 * 0xe] = param_4;
  (&DAT_800b24f6)[param_1 * 0xe] = 0x80;
  (&DAT_800b24f8)[param_1 * 0xe] = 0;
  (&DAT_800b24f5)[iVar1] = 0;
  *(undefined2 *)(&DAT_800b24ec + iVar1) = param_5;
  (&DAT_800b24e5)[iVar1] = param_6;
  (&DAT_800b24f0)[param_1 * 7] = param_7;
  return;
}

// ComputerLab_DrawKeyboard @ 8004eed0
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [game] PS1 cl_draw_keyboard: renders the 8x4 virtual keyboard grid, highlighting the selected
   cell (tpage 7, clut 0x1EC/0x1EB). */

void ComputerLab_DrawKeyboard(void)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  int iVar4;
  
  uVar3 = DAT_800b24e0;
  uVar2 = DAT_800b24dc;
  uVar1 = DAT_800b24d8;
  if (((DAT_800b2538 & 0x7f) != 0) && (_DAT_800b254a != 0)) {
    DAT_1f800380 = 0x1000000;
    DAT_1f80038c = 9;
    DAT_1f800392 = 0x1ec;
    DAT_1f800390 = 0;
    DAT_1f800388 = 0x18;
    DAT_1f80038a = 0x18;
    DAT_1f800398 = 0;
    DAT_1f80039a = 0;
    DAT_1f800384 = (short)*(undefined4 *)(DAT_800be59c + 4) * 0x18 + -0x58;
    DAT_1f800386 = (short)*(undefined4 *)(DAT_800be59c + 8) * 0x18 + 2;
    DAT_1f80038e = (char)*(undefined4 *)(DAT_800be59c + 4) * '\x18' + '\x10';
    DAT_800b24d8 = DAT_800b254a;
    DAT_800b24dc = DAT_800b254a;
    DAT_800b24e0 = DAT_800b254a;
    DAT_1f800394 = DAT_800b254a;
    DAT_1f800395 = DAT_800b254a;
    DAT_1f800396 = DAT_800b254a;
    DAT_1f80038f = (char)*(undefined4 *)(DAT_800be59c + 8) * '\x18' + ' ';
    iVar4 = (int)((*(int *)(DAT_800be59c + 8) * 8 + (uint)*(ushort *)(DAT_800be59c + 4)) * 0x10000)
            >> 0x10;
    if (iVar4 == 0x17) {
      DAT_1f80038a = 0x30;
    }
    if (iVar4 == 0x1d) {
      DAT_1f800388 = 0x30;
    }
    if ((_DAT_800b2586 & 0xff10) != 0x10) {
      GsSortFastSprite((GsSPRITE *)&DAT_1f800380,(GsOT *)(&DAT_800c88a0 + (uint)DAT_800c3010 * 5),3)
      ;
    }
    if ((DAT_800b2538 & 0x80) != 0) {
      _DAT_800b2586 = CONCAT11(0x14,DAT_800b2586);
    }
    _DAT_800b2586 = CONCAT11(DAT_800b2587 - (DAT_800b2587 != '\0'),DAT_800b2586);
    ComputerLab_DrawQuads(0xffffff98,0xfffffff2,0x83,10,&DAT_80096398,9);
  }
  DAT_800b24d8 = uVar1;
  DAT_800b24dc = uVar2;
  DAT_800b24e0 = uVar3;
  return;
}

// ComputerLab_DrawWindows @ 8004f148
/* [game] PS1 cl_draw_windows: draws the four framed terminal windows, their row data and blank-cell
   padding. */

void ComputerLab_DrawWindows(void)

{
  short sVar1;
  short sVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined4 uVar6;
  byte *pbVar7;
  short *psVar8;
  int iVar9;
  undefined1 *puVar10;
  int iVar11;
  char *pcVar12;
  short local_48;
  
  uVar5 = DAT_800b24e0;
  uVar4 = DAT_800b24dc;
  uVar3 = DAT_800b24d8;
  pcVar12 = &DAT_800b24e4;
  pbVar7 = &DAT_800b24e5;
  local_48 = 0;
  do {
    if ((*pcVar12 != '\0') && (uVar6 = 4, *(short *)(pbVar7 + 0x11) != 0)) {
      DAT_80096344 = (*(short *)(pbVar7 + 5) + 1) * 0x10;
      DAT_8009638c = (*(short *)(pbVar7 + 5) + 1) * 0x10;
      DAT_80096352 = (*(short *)(pbVar7 + 7) + 1) * 0x10;
      DAT_80096376 = (*(short *)(pbVar7 + 7) + 1) * 0x10;
      DAT_8009635c = (*(short *)(pbVar7 + 5) + 1) * 0x10;
      DAT_8009635e = (*(short *)(pbVar7 + 7) + 1) * 0x10;
      DAT_80096373 = pbVar7[5];
      DAT_8009637f = pbVar7[5];
      DAT_8009638b = pbVar7[7];
      DAT_80096397 = pbVar7[7];
      DAT_800b24d8 = pbVar7[0x11];
      sVar1 = *(short *)(pbVar7 + 1);
      sVar2 = *(short *)(pbVar7 + 3);
      DAT_800b24dc = pbVar7[0x11];
      DAT_800b24e0 = pbVar7[0x11];
      if (*(short *)(pbVar7 + 0x13) != 0) {
        uVar6 = 0x84;
      }
      ComputerLab_DrawQuads((int)sVar1,(int)sVar2,uVar6,8,&DAT_80096338,10);
      DAT_1f800380 = 0x1000000;
      if (*(short *)(pbVar7 + 0x13) != 0) {
        DAT_1f800380 = 0x41000000;
      }
      DAT_1f80038c = 9;
      DAT_1f800392 = 0x1ec;
      DAT_1f800390 = 0;
      DAT_1f800388 = 0x10;
      DAT_1f80038a = 0x10;
      DAT_1f800398 = 0;
      DAT_1f80039a = 0;
      DAT_1f800394 = pbVar7[0x11];
      DAT_1f800395 = pbVar7[0x11];
      DAT_1f800396 = pbVar7[0x11];
      puVar10 = *(undefined1 **)(pbVar7 + 0xb);
      DAT_1f800386 = sVar2 + 0x10;
      iVar11 = 0;
      if (*pbVar7 != 0) {
        psVar8 = (short *)(puVar10 + 8);
        do {
          DAT_1f800384 = sVar1 + 0x10;
          if (*psVar8 != 0) {
            DAT_1f80038e = *puVar10;
            DAT_1f80038f = (undefined1)psVar8[-2];
            DAT_1f800388 = *psVar8 << 3;
            DAT_1f80038a = psVar8[1] << 4;
            DAT_1f80038c = psVar8[2];
            DAT_1f800392 = (short)((int)((ushort)psVar8[2] - 7) >> 1) + 0x1eb;
            GsSortFastSprite((GsSPRITE *)&DAT_1f800380,
                             (GsOT *)(&DAT_800c88a0 + (uint)DAT_800c3010 * 5),4);
          }
          if ((int)*psVar8 < (int)((uint)*(ushort *)(pbVar7 + 5) << 1)) {
            DAT_1f800384 = sVar1 + (*psVar8 + 2) * 8;
            DAT_1f80038e = 0xe0;
            DAT_1f80038f = 0x30;
            DAT_1f800388 = 8;
            DAT_1f80038a = 0x10;
            DAT_1f80038c = 9;
            DAT_1f800392 = 0x1ec;
            iVar9 = 0;
            if (0 < (int)((uint)*(ushort *)(pbVar7 + 5) * 2 - (int)*psVar8)) {
              do {
                GsSortFastSprite((GsSPRITE *)&DAT_1f800380,
                                 (GsOT *)(&DAT_800c88a0 + (uint)DAT_800c3010 * 5),4);
                iVar9 = iVar9 + 1;
                DAT_1f800384 = DAT_1f800384 + 8;
              } while (iVar9 * 0x10000 >> 0x10 <
                       (int)((uint)*(ushort *)(pbVar7 + 5) * 2 - (int)*psVar8));
            }
          }
          psVar8 = psVar8 + 8;
          iVar11 = iVar11 + 1;
          DAT_1f800386 = DAT_1f800386 + DAT_1f80038a;
          puVar10 = puVar10 + 0x10;
        } while (iVar11 * 0x10000 >> 0x10 < (int)(uint)*pbVar7);
      }
    }
    pbVar7 = pbVar7 + 0x1c;
    local_48 = local_48 + 1;
    pcVar12 = pcVar12 + 0x1c;
  } while (local_48 < 3);
  DAT_800b24d8 = uVar3;
  DAT_800b24dc = uVar4;
  DAT_800b24e0 = uVar5;
  return;
}

// ComputerLab_DrawQuads @ 8004f5e4
/* [game] PS1 cl_draw_quads: walks a quad list back to front and submits each textured quad (flags
   bit 0 tiles down, bit 6 pushes back 0x3FF). */

void ComputerLab_DrawQuads
               (short param_1,short param_2,uint param_3,byte param_4,short *param_5,ushort param_6)

{
  byte bVar1;
  undefined4 *puVar2;
  ushort uVar3;
  byte bVar4;
  short *psVar5;
  byte bVar6;
  byte bVar7;
  
  bVar7 = 0;
  DAT_1f800390 = 0;
  DAT_1f800398 = 0;
  DAT_1f80039a = 0;
  DAT_1f80038c = param_6;
  DAT_1f800392 = (short)((int)(param_6 - 7) / 2) + 0x1eb;
  if (param_4 != 0) {
    psVar5 = param_5 + 4;
    do {
      DAT_1f800380 = (param_3 & 0x80) << 0x17 | (*(byte *)(psVar5 + 1) & 0xc0) << 0x10 | 0x1000000;
      DAT_1f800384 = param_1 + *param_5;
      DAT_1f800386 = param_2 + psVar5[-3];
      DAT_1f80038e = (undefined1)psVar5[-2];
      DAT_1f80038f = *(undefined1 *)((int)psVar5 + -3);
      DAT_1f800388 = psVar5[-1];
      DAT_1f80038a = *psVar5;
      DAT_1f800394 = DAT_800b24d8;
      DAT_1f800396 = DAT_800b24e0;
      DAT_1f800395 = DAT_800b24dc;
      bVar6 = *(char *)((int)psVar5 + 3) + (*(char *)((int)psVar5 + 3) == '\0');
      if ((*(byte *)(psVar5 + 1) & 1) == 0) {
        bVar4 = 0;
        bVar1 = *(byte *)(psVar5 + 1) & 1;
        while (bVar1 < bVar6) {
          if ((param_3 & 0x40) == 0) {
            puVar2 = &DAT_800c88a0;
            uVar3 = (ushort)param_3 & 0x3f;
          }
          else {
            puVar2 = &DAT_800c88c8;
            uVar3 = 0x3ff;
          }
          GsSortFlipSprite((GsSPRITE *)&DAT_1f800380,(GsOT *)(puVar2 + (uint)DAT_800c3010 * 5),uVar3
                          );
          DAT_1f800384 = DAT_1f800384 + psVar5[-1];
          bVar4 = bVar4 + 1;
          bVar1 = bVar4;
        }
      }
      else {
        bVar4 = 0;
        if (bVar6 != 0) {
          do {
            if ((param_3 & 0x40) == 0) {
              puVar2 = &DAT_800c88a0;
              uVar3 = (ushort)param_3 & 0x3f;
            }
            else {
              puVar2 = &DAT_800c88c8;
              uVar3 = 0x3ff;
            }
            GsSortFlipSprite((GsSPRITE *)&DAT_1f800380,(GsOT *)(puVar2 + (uint)DAT_800c3010 * 5),
                             uVar3);
            bVar4 = bVar4 + 1;
            DAT_1f800386 = DAT_1f800386 + *psVar5;
          } while (bVar4 < bVar6);
        }
      }
      psVar5 = psVar5 + 6;
      bVar7 = bVar7 + 1;
      param_5 = param_5 + 6;
    } while (bVar7 < param_4);
  }
  return;
}

// ComputerLab_DrawText @ 8004f8b0
/* [game] PS1 cl_draw_text: draws the typed characters and the masked password glyphs. */

void ComputerLab_DrawText(void)

{
  short sVar1;
  short sVar2;
  byte bVar3;
  uint uVar4;
  uint uVar5;
  byte bVar6;
  char *pcVar7;
  char *pcVar8;
  byte bVar9;
  
  pcVar8 = &DAT_800b2558;
  DAT_1f80038c = 9;
  DAT_1f800392 = 0x1ec;
  DAT_1f800390 = 0;
  DAT_1f800388 = 0x10;
  DAT_1f80038a = 0x10;
  DAT_1f800398 = 0;
  DAT_1f80039a = 0;
  sprintf(&DAT_1f800040,"*");
  bVar9 = 0;
  pcVar7 = &DAT_800b2567;
  do {
    uVar4 = (uint)(byte)pcVar7[-0xe];
    DAT_1f800380 = 0x1000000;
    if ((&DAT_800b24f8)[uVar4 * 0xe] != 0) {
      DAT_1f800380 = 0x41000000;
    }
    if ((((*pcVar8 != '\0') && ((&DAT_800b24e4)[uVar4 * 0x1c] != '\0')) &&
        ((&DAT_800b24f4)[uVar4 * 0x1c] == '\0')) && ((&DAT_800b24f6)[uVar4 * 0xe] != 0)) {
      bVar6 = 0;
      DAT_1f800384 = (&DAT_800b24e6)[uVar4 * 0xe] + *(short *)(pcVar7 + -0xd) * 8 + 0x10;
      DAT_1f800386 = (&DAT_800b24e8)[uVar4 * 0xe] + *(short *)(pcVar7 + -0xb) * 0x10 + 0x10;
      uVar5 = 0;
      do {
        sVar2 = DAT_1f800386;
        sVar1 = DAT_1f800384;
        bVar3 = pcVar8[uVar5 + 6] - 1;
        if (pcVar8[uVar5 + 6] != '\0') {
          DAT_1f80038e = bVar3 * '\x10';
          DAT_1f80038f = bVar3 & 0x10;
          if (*pcVar7 != '\0') {
            sprintf(&DAT_1f800040,"*");
            Font_DrawGlyph(sVar1 + 0xa4,sVar2 + 0x7c,0,0);
            DAT_1f800380 = 0x1000000;
            if ((&DAT_800b24f8)[uVar4 * 0xe] != 0) {
              DAT_1f800380 = 0x41000000;
            }
            DAT_1f80038c = 9;
            DAT_1f800392 = 0x1ec;
            DAT_1f800388 = 0x10;
            DAT_1f80038a = 0x10;
            DAT_1f80038e = -0x50;
            DAT_1f800390 = 0;
            DAT_1f80038f = 0xf;
          }
          DAT_1f800384 = sVar1;
          DAT_1f800386 = sVar2;
          GsSortFastSprite((GsSPRITE *)&DAT_1f800380,
                           (GsOT *)(&DAT_800c88a0 + (uint)DAT_800c3010 * 5),3);
        }
        bVar6 = bVar6 + 1;
        DAT_1f800384 = DAT_1f800384 + 0x10;
        uVar5 = (uint)bVar6;
      } while (bVar6 < 8);
    }
    pcVar7 = pcVar7 + 0x12;
    bVar9 = bVar9 + 1;
    pcVar8 = pcVar8 + 0x12;
  } while (bVar9 < 2);
  return;
}

// ComputerLab_DrawCaret @ 8004fbc8
/* [game] PS1 cl_draw_caret: draws the blinking text cursor at the caret position. */

void ComputerLab_DrawCaret(void)

{
  uint uVar1;
  byte bVar2;
  
  uVar1 = (uint)DAT_800b257d;
  if ((DAT_800b257c != '\0') && ((&DAT_800b24e4)[uVar1 * 0x1c] != '\0')) {
    DAT_1f800380 = 0x1000040;
    DAT_1f80038c = 9;
    DAT_1f800392 = 0x1ec;
    DAT_1f800388 = 0x10;
    DAT_1f80038a = 0x10;
    DAT_1f800390 = 0;
    DAT_1f800398 = 0;
    DAT_1f80039a = 0;
    DAT_800b2586 = DAT_800b2586 + 1;
    if (DAT_800b2582 == '\0') {
      DAT_1f80038e = 0xb0;
      DAT_1f80038f = 0x10;
      DAT_1f800384 = (&DAT_800b24e6)[uVar1 * 0xe] +
                     (DAT_800b257e + (ushort)DAT_800b2583 * 2) * 8 + 0x10;
      DAT_1f800386 = (&DAT_800b24e8)[uVar1 * 0xe] + DAT_800b2580 * 0x10 + 0x10;
      if ((DAT_800b2586 & 0x10) != 0) {
        if ((&DAT_800b255e)[(uint)DAT_800b2583 + (uint)DAT_800b2585 * 0x12] != '\0') {
          DAT_1f800380 = 0x1000040;
          DAT_1f800388 = 0x10;
          DAT_1f80038a = 0x10;
          DAT_1f80038c = 9;
          DAT_1f80038e = 0xb0;
          DAT_1f80038f = 0x10;
          DAT_1f800390 = 0;
          DAT_1f800392 = 0x1ec;
          DAT_1f800398 = 0;
          DAT_1f80039a = 0;
          return;
        }
        DAT_1f80038f = 0xf;
      }
      if ((DAT_800b2583 == 7) &&
         ((&DAT_800b255e)[(uint)DAT_800b2583 + (uint)DAT_800b2585 * 0x12] != '\0')) {
        DAT_1f80038f = 0x1f;
        DAT_1f80038a = 1;
        DAT_1f800386 = DAT_1f800386 + 0xf;
      }
      GsSortFastSprite((GsSPRITE *)&DAT_1f800380,(GsOT *)(&DAT_800c88a0 + (uint)DAT_800c3010 * 5),3)
      ;
    }
    else if ((DAT_800b2586 & 0x10) == 0) {
      DAT_1f800380 = 0x41000040;
      DAT_1f80038e = 0xc0;
      DAT_1f80038f = 0x10;
      DAT_1f800384 = (&DAT_800b24e6)[uVar1 * 0xe] + DAT_800b257e * 8 + 8;
      DAT_1f800386 = (&DAT_800b24e8)[uVar1 * 0xe] +
                     ((ushort)DAT_800b2583 + DAT_800b2580) * 0x10 + 0xe;
      bVar2 = 0;
      if (DAT_800b2584 != 0) {
        do {
          GsSortFastSprite((GsSPRITE *)&DAT_1f800380,
                           (GsOT *)(&DAT_800c88a0 + (uint)DAT_800c3010 * 5),3);
          bVar2 = bVar2 + 1;
          DAT_1f800384 = DAT_1f800384 + 0x10;
        } while (bVar2 < DAT_800b2584);
      }
    }
  }
  return;
}

// ComputerLab_DrawStatus @ 8004febc
/* [game] PS1 cl_draw_status: draws the status/error line selected by 0x800B24CC. */

void ComputerLab_DrawStatus(void)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar1 = (uint)DAT_800b24cc;
  if (uVar1 != 0) {
    uVar2 = 1;
    if (uVar1 == 4) {
      uVar2 = 2;
    }
    ComputerLab_DrawQuads(0xffffffd0,0xffffffc3,0x40,uVar2,&UNK_80096428 + uVar1 * 0xc,7);
  }
  if ((DAT_800b24c8 & 3) != 0) {
    if ((DAT_800b24c8 & 3) == 2) {
      if ((DAT_800b24c8 & 0x10) != 0) {
        ComputerLab_DrawQuads(0xffffffc4,0xffffffa1,0x40,2,&DAT_80096488,7);
      }
      if ((DAT_800b24c8 & 0x20) != 0) {
        ComputerLab_DrawQuads(0xffffffc4,0xffffffa1,0x40,3,&DAT_800964a0,7);
      }
    }
    ComputerLab_DrawQuads
              (0xffffffc4,0xffffffa1,DAT_800b24c8 & 0x80 | 0x40,1,
               &UNK_80096404 + (DAT_800b24c8 & 3) * 0xc,7);
  }
  return;
}

// ComputerLab_DrawDoorPicture @ 8004fff4
/* [game] PS1 cl_draw_door_picture: draws the door preview image for the selected door (tables
   0x800964C4/0x80096540). */

void ComputerLab_DrawDoorPicture(void)

{
  byte *pbVar1;
  uint uVar2;
  undefined *puVar3;
  byte bVar4;
  
  uVar2 = (uint)DAT_800b24d0;
  if ((DAT_800b24d0 & 0x80) != 0) {
    if ((DAT_800b24d0 & 0x7f) == 0) {
      pbVar1 = &DAT_800964c4;
      puVar3 = &DAT_800964d4;
    }
    else {
      pbVar1 = &DAT_80096540;
      puVar3 = &DAT_80096550;
    }
    bVar4 = 0;
    ComputerLab_DrawQuads
              ((int)((*pbVar1 + 0xffc4) * 0x10000) >> 0x10,
               (int)((pbVar1[1] + 0xffa1) * 0x10000) >> 0x10,0x40,pbVar1[2],puVar3,10);
    ComputerLab_DrawQuads
              (0xffffffe8,0xffffffe1,0x40,(uVar2 & 0x7f) + 1,&UNK_800966dc + (uVar2 & 0x7f) * 0xc,10
              );
    ComputerLab_DrawQuads(0xffffffe0,0xffffffa9,0x40,4,&DAT_800966ac,8);
    do {
      ComputerLab_DrawQuads(0xffffffe0,(uint)bVar4 * 0x10 + -0x57,0x40,1,&DAT_800966a0,10);
      bVar4 = bVar4 + 1;
    } while (bVar4 < 6);
  }
  return;
}

// ComputerLab_DrawLeds @ 80050168
/* [game] PS1 cl_draw_leds: draws the blinking console LEDs from the 0x800B24D4 bitmask. */

void ComputerLab_DrawLeds(void)

{
  uint uVar1;
  
  DAT_1f800380 = 0x41000040;
  DAT_1f80038c = 7;
  DAT_1f800392 = 0x1eb;
  DAT_1f800388 = 6;
  DAT_1f800390 = 0;
  DAT_1f800398 = 0;
  DAT_1f80039a = 0;
  DAT_1f80038a = 4;
  if ((DAT_800b24d4 & 1) != 0) {
    DAT_1f800384 = 0x6f;
    DAT_1f800386 = 0xffd8;
    DAT_1f80038e = 0xe8;
    DAT_1f80038f = 0x88;
    GsSortFastSprite((GsSPRITE *)&DAT_1f800380,(GsOT *)(&DAT_800c88a0 + (uint)DAT_800c3010 * 5),4);
  }
  if (((DAT_800b24d4 & 2) != 0) && (uVar1 = rand(), (uVar1 & 1) != 0)) {
    DAT_1f800384 = 0x6f;
    DAT_1f800386 = 0xffdd;
    DAT_1f80038e = 0xe8;
    DAT_1f80038f = 0x98;
    GsSortFastSprite((GsSPRITE *)&DAT_1f800380,(GsOT *)(&DAT_800c88a0 + (uint)DAT_800c3010 * 5),4);
  }
  return;
}

// ComputerLab_FadeStep @ 800502d0
/* [game] PS1 cl_fade_step: ramps the global colour multiplier down/up; installs the message flag at
   the darkest point and returns done when timerA==2. */

undefined4 ComputerLab_FadeStep(char param_1,undefined1 param_2)

{
  undefined4 uVar1;
  
  uVar1 = 1;
  if (*(short *)(DAT_800be59c + 0x10) != 2) {
    if (*(short *)(DAT_800be59c + 0x12) == 0) {
      DAT_800b24d8 = DAT_800b24d8 - param_1;
      DAT_800b24dc = DAT_800b24dc - param_1;
      DAT_800b24e0 = DAT_800b24e0 - param_1;
      if (((DAT_800b24d8 == 0) || (DAT_800b24dc == 0)) || (uVar1 = 0, DAT_800b24e0 == 0)) {
        DAT_800b24e0 = 0;
        DAT_800b24dc = 0;
        DAT_800b24d8 = 0;
        DAT_800b24c8 = param_2;
        *(short *)(DAT_800be59c + 0x12) = *(short *)(DAT_800be59c + 0x12) + 1;
        uVar1 = 0;
      }
    }
    else {
      DAT_800b24d8 = DAT_800b24d8 + param_1;
      DAT_800b24dc = DAT_800b24dc + param_1;
      DAT_800b24e0 = DAT_800b24e0 + param_1;
      if (((0x7f < DAT_800b24d8) || (0x7f < DAT_800b24dc)) || (uVar1 = 0, 0x7f < DAT_800b24e0)) {
        uVar1 = 1;
        DAT_800b24e0 = 0x80;
        DAT_800b24dc = 0x80;
        DAT_800b24d8 = 0x80;
        *(short *)(DAT_800be59c + 0x12) = *(short *)(DAT_800be59c + 0x12) + 1;
      }
    }
  }
  return uVar1;
}

// ComputerLab_CameraStep @ 80050470
/* [game] PS1 cl_camera_step: applies the deferred camera switch written as 0x80|id with an optional
   frame delay. */

void ComputerLab_CameraStep(void)

{
  short sVar1;
  
  sVar1 = DAT_800b25ac;
  if (((DAT_800b25a8 & 0x80) != 0) && (sVar1 = DAT_800b25ac + -1, DAT_800b25ac == 0)) {
    DAT_800c8662 = (byte)DAT_800b25a8 & 0x7f;
    Room_TestCellTransition(1);
    DAT_800b25ac = 0;
    DAT_800b25a8 = DAT_800b25a8 & 0x7f;
    sVar1 = DAT_800b25ac;
  }
  DAT_800b25ac = sVar1;
  return;
}

// ComputerLab_IntroLogoUpdate @ 800504f8
/* [game] PS1 cl_intro_logo_update: resets the nine 0x30-stride logo slots on first entry, allocates
   the hub, requests voice 0xB7, then runs every active slot's behaviour and draws them (tpage 0xB,
   clut 0x1ED). */

void ComputerLab_IntroLogoUpdate(void)

{
  int iVar1;
  byte bVar2;
  
  if (DAT_800bc518 == '\0') {
    DAT_800b27a8 = &DAT_800b25f8;
    bVar2 = 0;
    do {
      *DAT_800b27a8 = 0;
      DAT_800b27a8[2] = 0;
      bVar2 = bVar2 + 1;
      DAT_800b27a8 = DAT_800b27a8 + 0x30;
    } while (bVar2 < 9);
    DAT_800b27a8 = (char *)ComputerLab_LogoAlloc();
    *(undefined1 *)((int)DAT_800b27a8 + 1) = 0;
    iVar1 = (int)DAT_800b27a8;
    *(undefined4 *)((int)DAT_800b27a8 + 8) = 0;
    *(undefined4 *)(iVar1 + 0xc) = 0xffd50000;
    CdAudio_Control(1,0xb7);
    DAT_800bc518 = DAT_800bc518 + '\x01';
    DAT_800c3000 = DAT_800c3000 | 0x20000;
  }
  DAT_800b27a8 = &DAT_800b25f8;
  bVar2 = 0;
  do {
    bVar2 = bVar2 + 1;
    if (*DAT_800b27a8 != '\0') {
      (*(code *)(&PTR_ComputerLab_LogoBehaviourHub_800967d8)[(byte)DAT_800b27a8[1]])();
    }
    DAT_800b27a8 = DAT_800b27a8 + 0x30;
  } while (bVar2 < 9);
  bVar2 = 0;
  DAT_800b27a8 = &DAT_800b25f8;
  DAT_1f800380 = 0x1000040;
  DAT_1f800390 = 0;
  do {
    bVar2 = bVar2 + 1;
    if (*DAT_800b27a8 != '\0') {
      DAT_1f80038c = 0xb;
      DAT_1f800392 = 0x1ed;
      DAT_1f800398 = *(undefined2 *)(DAT_800b27a8 + 0x24);
      DAT_1f80039a = *(undefined2 *)(DAT_800b27a8 + 0x26);
      DAT_1f80038e = DAT_800b27a8[0x1c];
      DAT_1f80038f = DAT_800b27a8[0x1d];
      DAT_1f800388 = *(undefined2 *)(DAT_800b27a8 + 0x1e);
      DAT_1f80038a = *(undefined2 *)(DAT_800b27a8 + 0x20);
      DAT_1f80039c = *(undefined2 *)(DAT_800b27a8 + 0x28);
      DAT_1f80039e = *(undefined2 *)(DAT_800b27a8 + 0x2a);
      DAT_1f8003a0 = *(int *)(DAT_800b27a8 + 0x2c) << 0xc;
      DAT_1f800384 = *(undefined2 *)(DAT_800b27a8 + 10);
      DAT_1f800386 = *(undefined2 *)(DAT_800b27a8 + 0xe);
      GsSortSprite((GsSPRITE *)&DAT_1f800380,(GsOT *)(&DAT_800c88a0 + (uint)DAT_800c3010 * 5),
                   *(ushort *)(DAT_800b27a8 + 0x22));
    }
    DAT_800b27a8 = DAT_800b27a8 + 0x30;
  } while (bVar2 < 9);
  return;
}

// ComputerLab_LogoBehaviourHub @ 800507a4
/* [game (recovered)] PS1 cl_logo_behaviour_hub: runs the hub sub-state table 0x800967E8 then
   advances the shared +15-degree spin. */

void ComputerLab_LogoBehaviourHub(void)

{
  int iVar1;
  int iVar2;
  
  (*(code *)(&PTR_ComputerLab_LogoHubInit_800967e8)[*(byte *)(DAT_800b27a8 + 2)])();
  iVar1 = DAT_800b27a8;
  iVar2 = *(int *)(DAT_800b27a8 + 0x2c) + 0xf;
  *(int *)(DAT_800b27a8 + 0x2c) = iVar2;
  if (iVar2 == 0x168) {
    *(undefined4 *)(iVar1 + 0x2c) = 0;
  }
  return;
}

// ComputerLab_LogoHubInit @ 8005080c
/* [game (recovered)] PS1 cl_logo_hub_init: sets the hub wedge texture rect (0x20,0x18,0x20x0x28),
   pivot at the base, scale 0x1000 and counters. */

void ComputerLab_LogoHubInit(void)

{
  int iVar1;
  
  *(char *)(DAT_800b27a8 + 2) = *(char *)(DAT_800b27a8 + 2) + '\x01';
  *(undefined1 *)(DAT_800b27a8 + 0x1c) = 0x20;
  *(undefined1 *)(DAT_800b27a8 + 0x1d) = 0x18;
  iVar1 = DAT_800b27a8;
  *(undefined2 *)(DAT_800b27a8 + 0x1e) = 0x20;
  *(undefined2 *)(iVar1 + 0x24) = 0x10;
  *(undefined2 *)(iVar1 + 0x28) = 0x1000;
  *(undefined2 *)(iVar1 + 0x2a) = 0x1000;
  *(undefined2 *)(iVar1 + 0x22) = 5;
  *(undefined2 *)(iVar1 + 0x20) = 0x28;
  *(undefined2 *)(iVar1 + 0x26) = 0x28;
  *(undefined4 *)(iVar1 + 0x2c) = 0;
  *(undefined2 *)(iVar1 + 0x14) = 3;
  return;
}

// ComputerLab_LogoHubSpinUp @ 8005088c
/* [game (recovered)] PS1 cl_logo_hub_spin_up: after three full revolutions spawns the ring, starts
   hub spawning and allocates the wordmark slot (behaviour 3). */

void ComputerLab_LogoHubSpinUp(void)

{
  short sVar1;
  int iVar2;
  
  iVar2 = DAT_800b27a8;
  if ((*(int *)(DAT_800b27a8 + 0x2c) == 0) &&
     (sVar1 = *(short *)(DAT_800b27a8 + 0x14), *(short *)(DAT_800b27a8 + 0x14) = sVar1 + -1,
     sVar1 == 1)) {
    *(char *)(iVar2 + 2) = *(char *)(iVar2 + 2) + '\x01';
    *(undefined2 *)(DAT_800b27a8 + 0x14) = 4;
    ComputerLab_LogoHubSpawn();
    iVar2 = ComputerLab_LogoAlloc();
    *(undefined1 *)(iVar2 + 1) = 3;
    *(int *)(iVar2 + 0x18) = DAT_800b27a8;
  }
  return;
}

// ComputerLab_LogoHubSpawn @ 8005091c
/* [game] PS1 cl_logo_hub_spawn: every 90 degrees spawns a wedge follower (behaviour 2 at the end)
   and opens the ring. */

void ComputerLab_LogoHubSpawn(void)

{
  short sVar1;
  int iVar2;
  undefined1 uVar3;
  int iVar4;
  undefined4 uVar5;
  
  iVar4 = DAT_800b27a8;
  if (*(int *)(DAT_800b27a8 + 0x2c) == (*(int *)(DAT_800b27a8 + 0x2c) / 0x5a) * 0x5a) {
    sVar1 = *(short *)(DAT_800b27a8 + 0x14);
    *(short *)(DAT_800b27a8 + 0x14) = sVar1 + -1;
    if (sVar1 == 1) {
      *(char *)(iVar4 + 2) = *(char *)(iVar4 + 2) + '\x01';
      iVar4 = DAT_800b27a8;
      *(undefined2 *)(DAT_800b27a8 + 0x14) = 3;
      *(undefined2 *)(iVar4 + 0x16) = 0;
      iVar4 = ComputerLab_LogoAlloc();
      uVar3 = 2;
    }
    else {
      iVar4 = ComputerLab_LogoAlloc();
      uVar3 = 1;
    }
    *(undefined1 *)(iVar4 + 1) = uVar3;
    iVar2 = DAT_800b27a8;
    *(undefined4 *)(iVar4 + 8) = *(undefined4 *)(DAT_800b27a8 + 8);
    *(undefined4 *)(iVar4 + 0xc) = *(undefined4 *)(iVar2 + 0xc);
    uVar5 = *(undefined4 *)(iVar2 + 0x2c);
    *(int *)(iVar4 + 0x18) = iVar2;
    *(undefined4 *)(iVar4 + 0x2c) = uVar5;
  }
  return;
}

// ComputerLab_LogoHubHold @ 80050a10
/* [game (recovered)] PS1 cl_logo_hub_hold: holds the assembled ring, then raises phase 1 to start
   the fly-out. */

void ComputerLab_LogoHubHold(void)

{
  short sVar1;
  int iVar2;
  
  iVar2 = DAT_800b27a8;
  if ((*(int *)(DAT_800b27a8 + 0x2c) == 0) &&
     (sVar1 = *(short *)(DAT_800b27a8 + 0x14), *(short *)(DAT_800b27a8 + 0x14) = sVar1 + -1,
     sVar1 == 1)) {
    *(char *)(iVar2 + 2) = *(char *)(iVar2 + 2) + '\x01';
    *(undefined2 *)(DAT_800b27a8 + 0x16) = 1;
  }
  return;
}

// ComputerLab_LogoMoveOut @ 80050a70
/* [game] PS1 cl_logo_move_out: slides a wedge left at 0x30000/16.16 and shrinks it until x reaches
   -42, then advances its sub-state. */

void ComputerLab_LogoMoveOut(void)

{
  int iVar1;
  
  iVar1 = DAT_800b27a8;
  if (*(int *)(DAT_800b27a8 + 8) < -0x29ffff) {
    *(char *)(DAT_800b27a8 + 2) = *(char *)(DAT_800b27a8 + 2) + '\x01';
    *(undefined4 *)(DAT_800b27a8 + 8) = 0xffd60000;
  }
  else {
    *(int *)(DAT_800b27a8 + 8) = *(int *)(DAT_800b27a8 + 8) + -0x30000;
    *(short *)(iVar1 + 0x28) = *(short *)(iVar1 + 0x28) + -0xd0;
    *(short *)(iVar1 + 0x2a) = *(short *)(iVar1 + 0x2a) + -0xd0;
  }
  return;
}

// ComputerLab_LogoHubEnd @ 80050ad8
/* [game (recovered)] PS1 cl_logo_hub_end: retires the hub when the angle is 15 short of a quarter
   turn and signals phase 2 to its children. */

void ComputerLab_LogoHubEnd(void)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  
  puVar1 = DAT_800b27a8;
  if (*(int *)(DAT_800b27a8 + 0x2c) + 0xf == ((*(int *)(DAT_800b27a8 + 0x2c) + 0xf) / 0x5a) * 0x5a)
  {
    *DAT_800b27a8 = 0;
    puVar2 = DAT_800b27a8;
    *(undefined2 *)(puVar1 + 0x16) = 2;
    puVar2[2] = 0;
  }
  return;
}

// ComputerLab_LogoBehaviourWedgeA @ 80050b40
/* [game (recovered)] PS1 cl_logo_behaviour_wedge_a: behaviour 1 (wedge that seeds a follower at 270
   degrees); dispatches its sub-state through table 0x80096800. */

void ComputerLab_LogoBehaviourWedgeA(void)

{
  (*(code *)(&PTR_ComputerLab_LogoWedgeAInit_80096800)[*(byte *)(DAT_800b27a8 + 2)])();
  return;
}

// ComputerLab_LogoWedgeAInit @ 80050b84
/* [game (recovered)] PS1 wedge behaviour 1, sub-state 0: sets the upper-half wedge texture rect
   (texU 0x20) and base pivot. */

void ComputerLab_LogoWedgeAInit(void)

{
  int iVar1;
  
  *(char *)(DAT_800b27a8 + 2) = *(char *)(DAT_800b27a8 + 2) + '\x01';
  *(undefined1 *)(DAT_800b27a8 + 0x1c) = 0x20;
  *(undefined1 *)(DAT_800b27a8 + 0x1d) = 0x18;
  iVar1 = DAT_800b27a8;
  *(undefined2 *)(DAT_800b27a8 + 0x1e) = 0x20;
  *(undefined2 *)(iVar1 + 0x24) = 0x10;
  *(undefined2 *)(iVar1 + 0x28) = 0x1000;
  *(undefined2 *)(iVar1 + 0x2a) = 0x1000;
  *(undefined2 *)(iVar1 + 0x20) = 0x28;
  *(undefined2 *)(iVar1 + 0x26) = 0x28;
  *(undefined2 *)(iVar1 + 0x22) = 5;
  return;
}

// ComputerLab_LogoWedgeAWait @ 80050bf8
/* [game (recovered)] PS1 wedge behaviour 1, sub-state 1: waits for the parent hub to reach 270
   degrees, then spawns a behaviour-2 follower. */

void ComputerLab_LogoWedgeAWait(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (*(int *)(*(int *)(DAT_800b27a8 + 0x18) + 0x2c) == 0x10e) {
    *(char *)(DAT_800b27a8 + 2) = *(char *)(DAT_800b27a8 + 2) + '\x01';
    *(undefined2 *)(DAT_800b27a8 + 0x16) = 0;
    iVar2 = ComputerLab_LogoAlloc();
    *(undefined1 *)(iVar2 + 1) = 2;
    iVar1 = DAT_800b27a8;
    *(undefined4 *)(iVar2 + 8) = *(undefined4 *)(DAT_800b27a8 + 8);
    *(undefined4 *)(iVar2 + 0xc) = *(undefined4 *)(iVar1 + 0xc);
    uVar3 = *(undefined4 *)(iVar1 + 0x2c);
    *(int *)(iVar2 + 0x18) = iVar1;
    *(undefined4 *)(iVar2 + 0x2c) = uVar3;
  }
  return;
}

// ComputerLab_LogoWedgeAPhase @ 80050c8c
/* [game (recovered)] PS1 wedge behaviour 1, sub-state 2: spins and advances once the parent enters
   phase 1. */

void ComputerLab_LogoWedgeAPhase(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = DAT_800b27a8;
  iVar3 = *(int *)(DAT_800b27a8 + 0x18);
  iVar2 = *(int *)(DAT_800b27a8 + 0x2c) + 0xf;
  *(int *)(DAT_800b27a8 + 0x2c) = iVar2;
  if (iVar2 == 0x168) {
    *(undefined4 *)(iVar1 + 0x2c) = 0;
  }
  if (*(short *)(iVar3 + 0x16) == 1) {
    *(char *)(DAT_800b27a8 + 2) = *(char *)(DAT_800b27a8 + 2) + '\x01';
    *(undefined2 *)(DAT_800b27a8 + 0x16) = 1;
  }
  return;
}

// ComputerLab_LogoWedgeMoveOut @ 80050cf4
/* [game (recovered)] Shared wedge sub-state 3: spins while running cl_logo_move_out (also used by
   behaviour 2). */

void ComputerLab_LogoWedgeMoveOut(void)

{
  int iVar1;
  int iVar2;
  
  iVar1 = DAT_800b27a8;
  iVar2 = *(int *)(DAT_800b27a8 + 0x2c) + 0xf;
  *(int *)(DAT_800b27a8 + 0x2c) = iVar2;
  if (iVar2 == 0x168) {
    *(undefined4 *)(iVar1 + 0x2c) = 0;
  }
  ComputerLab_LogoMoveOut();
  return;
}

// ComputerLab_LogoWedgeRetire @ 80050d34
/* [game (recovered)] Shared wedge sub-state 4: spins and retires when the parent reaches phase 2.
    */

void ComputerLab_LogoWedgeRetire(void)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  int iVar3;
  int iVar4;
  
  puVar1 = DAT_800b27a8;
  iVar3 = *(int *)(DAT_800b27a8 + 0x2c);
  iVar4 = *(int *)(DAT_800b27a8 + 0x18);
  *(int *)(DAT_800b27a8 + 0x2c) = iVar3 + 0xf;
  if (iVar3 + 0xf == 0x168) {
    *(undefined4 *)(puVar1 + 0x2c) = 0;
  }
  puVar1 = DAT_800b27a8;
  if (*(short *)(iVar4 + 0x16) == 2) {
    *DAT_800b27a8 = 0;
    puVar2 = DAT_800b27a8;
    *(undefined2 *)(puVar1 + 0x16) = 2;
    puVar2[2] = 0;
  }
  return;
}

// ComputerLab_LogoBehaviourWedgeB @ 80050d90
/* [game (recovered)] PS1 cl_logo_behaviour_wedge_b: behaviour 2 (follower wedge using the other
   half of the sheet); dispatches through table 0x80096814. */

void ComputerLab_LogoBehaviourWedgeB(void)

{
  (*(code *)(&PTR_ComputerLab_LogoWedgeBInit_80096814)[*(byte *)(DAT_800b27a8 + 2)])();
  return;
}

// ComputerLab_LogoWedgeBInit @ 80050dd4
/* [game (recovered)] PS1 wedge behaviour 2, sub-state 0: sets the lower-half wedge texture rect
   (texU 0) and base pivot. */

void ComputerLab_LogoWedgeBInit(void)

{
  int iVar1;
  
  *(char *)(DAT_800b27a8 + 2) = *(char *)(DAT_800b27a8 + 2) + '\x01';
  *(undefined1 *)(DAT_800b27a8 + 0x1c) = 0;
  *(undefined1 *)(DAT_800b27a8 + 0x1d) = 0x18;
  iVar1 = DAT_800b27a8;
  *(undefined2 *)(DAT_800b27a8 + 0x1e) = 0x20;
  *(undefined2 *)(iVar1 + 0x24) = 0x10;
  *(undefined2 *)(iVar1 + 0x28) = 0x1000;
  *(undefined2 *)(iVar1 + 0x2a) = 0x1000;
  *(undefined2 *)(iVar1 + 0x20) = 0x28;
  *(undefined2 *)(iVar1 + 0x26) = 0x28;
  *(undefined2 *)(iVar1 + 0x22) = 5;
  return;
}

// ComputerLab_LogoWedgeBWait @ 80050e48
/* [game (recovered)] PS1 wedge behaviour 2, sub-state 1: holds until it trails its parent by
   exactly 45 degrees. */

void ComputerLab_LogoWedgeBWait(void)

{
  if (*(int *)(*(int *)(DAT_800b27a8 + 0x18) + 0x2c) == *(int *)(DAT_800b27a8 + 0x2c) + 0x2d) {
    *(char *)(DAT_800b27a8 + 2) = *(char *)(DAT_800b27a8 + 2) + '\x01';
  }
  return;
}

// ComputerLab_LogoWedgeBPhase @ 80050e84
/* [game (recovered)] PS1 wedge behaviour 2, sub-state 2: spins and advances once the parent enters
   phase 1. */

void ComputerLab_LogoWedgeBPhase(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = DAT_800b27a8;
  iVar3 = *(int *)(DAT_800b27a8 + 0x18);
  iVar2 = *(int *)(DAT_800b27a8 + 0x2c) + 0xf;
  *(int *)(DAT_800b27a8 + 0x2c) = iVar2;
  if (iVar2 == 0x168) {
    *(undefined4 *)(iVar1 + 0x2c) = 0;
  }
  if (*(short *)(iVar3 + 0x16) == 1) {
    *(char *)(DAT_800b27a8 + 2) = *(char *)(DAT_800b27a8 + 2) + '\x01';
  }
  return;
}

// ComputerLab_LogoBehaviourWordmark @ 80050edc
/* [game (recovered)] PS1 cl_logo_behaviour_wordmark: behaviour 3, the UMBRELLA wordmark; dispatches
   through table 0x80096828. */

void ComputerLab_LogoBehaviourWordmark(void)

{
  (*(code *)(&PTR_ComputerLab_LogoWordmarkInit_80096828)[*(byte *)(DAT_800b27a8 + 2)])();
  return;
}

// ComputerLab_LogoWordmarkInit @ 80050f20
/* [game (recovered)] PS1 wordmark sub-state 0: sets the wordmark rect (texU 0x18, height 0x18) at
   x=59.0, y=-55.0 and depth 4. */

void ComputerLab_LogoWordmarkInit(void)

{
  int iVar1;
  
  *(char *)(DAT_800b27a8 + 2) = *(char *)(DAT_800b27a8 + 2) + '\x01';
  *(undefined1 *)(DAT_800b27a8 + 0x1c) = 0x18;
  *(undefined1 *)(DAT_800b27a8 + 0x1d) = 0;
  iVar1 = DAT_800b27a8;
  *(undefined2 *)(DAT_800b27a8 + 0x20) = 0x18;
  *(undefined2 *)(iVar1 + 0x28) = 0x1000;
  *(undefined2 *)(iVar1 + 0x2a) = 0x1000;
  *(undefined4 *)(iVar1 + 8) = 0x3b0000;
  *(undefined4 *)(iVar1 + 0xc) = 0xffc90000;
  *(undefined2 *)(iVar1 + 0x1e) = 0;
  *(undefined2 *)(iVar1 + 0x24) = 0;
  *(undefined2 *)(iVar1 + 0x26) = 0;
  *(undefined4 *)(iVar1 + 0x2c) = 0;
  *(undefined2 *)(iVar1 + 0x22) = 4;
  return;
}

// ComputerLab_LogoWordmarkMoveIn @ 80050fa4
/* [game (recovered)] PS1 wordmark sub-state 1: unrolls the wordmark from its right end (x -=
   0x12000, width = 0x3B - x) until x < -30. */

void ComputerLab_LogoWordmarkMoveIn(void)

{
  int iVar1;
  int iVar2;
  
  iVar1 = DAT_800b27a8;
  iVar2 = *(int *)(DAT_800b27a8 + 8) + -0x12000;
  *(int *)(DAT_800b27a8 + 8) = iVar2;
  *(short *)(iVar1 + 0x1e) = 0x3b - (short)((uint)iVar2 >> 0x10);
  if (iVar2 >> 0x10 < -0x1e) {
    *(char *)(iVar1 + 2) = *(char *)(iVar1 + 2) + '\x01';
    *(undefined4 *)(DAT_800b27a8 + 8) = 0xffe20000;
  }
  return;
}

// ComputerLab_LogoWordmarkWait @ 80051000
/* [game (recovered)] PS1 wordmark sub-state 2: waits for the ring to retire, then snaps to the full
   logo (x=-54, width 0x70) with a 90-frame counter. */

void ComputerLab_LogoWordmarkWait(void)

{
  int iVar1;
  
  if (*(short *)(*(int *)(DAT_800b27a8 + 0x18) + 0x16) == 2) {
    *(char *)(DAT_800b27a8 + 2) = *(char *)(DAT_800b27a8 + 2) + '\x01';
    iVar1 = DAT_800b27a8;
    *(undefined4 *)(DAT_800b27a8 + 8) = 0xffca0000;
    *(undefined2 *)(iVar1 + 0x1e) = 0x70;
    *(undefined1 *)(iVar1 + 0x1c) = 0;
    *(undefined2 *)(DAT_800b27a8 + 0x14) = 0x5a;
  }
  return;
}

// ComputerLab_LogoWordmarkHold @ 80051068
/* [game (recovered)] PS1 wordmark sub-state 3: holds the wordmark until the voice sting finishes
   (0x20000 voice-busy flag), then starts the shrink. */

void ComputerLab_LogoWordmarkHold(void)

{
  int iVar1;
  int iVar2;
  
  iVar1 = DAT_800b27a8;
  iVar2 = (int)*(short *)(DAT_800b27a8 + 0x14) - (uint)(0 < *(short *)(DAT_800b27a8 + 0x14));
  *(short *)(DAT_800b27a8 + 0x14) = (short)iVar2;
  if ((iVar2 * 0x10000 < 1) && ((DAT_800c3000 & 0x20000) == 0)) {
    *(char *)(iVar1 + 2) = *(char *)(iVar1 + 2) + '\x01';
    iVar1 = DAT_800b27a8;
    *(undefined2 *)(DAT_800b27a8 + 0x1e) = 0x70;
    *(undefined4 *)(iVar1 + 8) = 0x20000;
    *(undefined1 *)(iVar1 + 0x1c) = 0;
    iVar2 = DAT_800b27a8;
    *(int *)(iVar1 + 0xc) = *(int *)(iVar1 + 0xc) + 0xc0000;
    *(undefined2 *)(iVar2 + 0x24) = 0x38;
    *(undefined2 *)(iVar2 + 0x26) = 0xc;
    *(undefined2 *)(iVar2 + 0x28) = 0x1000;
    *(undefined2 *)(iVar2 + 0x2a) = 0x1000;
  }
  return;
}

// ComputerLab_LogoWordmarkRetire @ 80051110
/* [game (recovered)] PS1 wordmark sub-state 4: shrinks the logo to 0xAAA while sliding down, then
   deactivates it and sets intro-logo state 2. */

void ComputerLab_LogoWordmarkRetire(void)

{
  short *psVar1;
  undefined1 *puVar2;
  short sVar3;
  int iVar4;
  
  puVar2 = DAT_800b27a8;
  if (*(short *)(DAT_800b27a8 + 0x28) < 0xaab) {
    sVar3 = 0xaaa;
    *(undefined2 *)(DAT_800b27a8 + 0x28) = 0xaaa;
  }
  else {
    psVar1 = (short *)(DAT_800b27a8 + 0x2a);
    *(short *)(DAT_800b27a8 + 0x28) = *(short *)(DAT_800b27a8 + 0x28) + -0x32;
    sVar3 = *psVar1 + -0x32;
  }
  *(short *)(puVar2 + 0x2a) = sVar3;
  puVar2 = DAT_800b27a8;
  iVar4 = *(int *)(DAT_800b27a8 + 0xc);
  *(int *)(DAT_800b27a8 + 0xc) = iVar4 + 0x10000;
  if (-0x13 < iVar4 + 0x10000 >> 0x10) {
    *(undefined4 *)(puVar2 + 0xc) = 0xffee0000;
    *puVar2 = 0;
    DAT_800bc518 = 2;
  }
  return;
}

// ComputerLab_LogoAlloc @ 800511a0
/* [game] PS1 cl_logo_alloc: returns the first free 0x30-stride logo slot (0x800B25F8, nine slots)
   and marks it active. */

char * ComputerLab_LogoAlloc(void)

{
  char *pcVar1;
  byte bVar2;
  
  pcVar1 = &DAT_800b25f8;
  bVar2 = 0;
  do {
    if (*pcVar1 == '\0') {
      *pcVar1 = '\x01';
      pcVar1[2] = '\0';
      return pcVar1;
    }
    bVar2 = bVar2 + 1;
    pcVar1 = pcVar1 + 0x30;
  } while (bVar2 < 9);
  return (char *)0x0;
}
