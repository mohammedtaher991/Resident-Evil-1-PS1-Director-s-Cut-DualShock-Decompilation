// src/game/MessageBox.c - Game logic
// SLUS_007.47 (Resident Evil Director's Cut DualShock, PS1 NTSC-U) - Ghidra decompilation
// Author:  Mohammed Taher
// https://github.com/mohammedtaher991/Resident-Evil-1-PS1-Director-s-Cut-DualShock-Decompilation
// 17 functions
// Addresses are virtual addresses in the loaded program (base 0x80010000).

// MessageBox_Update @ 80027d88
/* [game] Small message-window update (DAT_800BCCD0 state block): step 0 = init + input, step 1 =
   page scroll (MessageBox_StepScroll); on confirm plays the SFX and marks the box done. Returns 1
   once the box closed, else 0. Used by the item 'use/examine' action that shows a two-line text
   prompt. */

undefined4 MessageBox_Update(void)

{
  undefined4 uVar1;
  
  if (DAT_800bccd0 == '\0') {
    if ((DAT_800bccd9 == '\0') && ((DAT_800c8682 & 0x8000) != 0)) {
      if (1 < DAT_800bccd3 - 1) {
        PlaySoundEffect(3,5,0);
      }
      DAT_800bccd2 = '\x02';
      DAT_800bccd9 = '\x01';
    }
    MessageBox_Step(&DAT_800bccd0);
    if ((((DAT_800bccd9 != '\0') || ((DAT_800c8682 & 0x4000) == 0)) || (DAT_800bccd2 != '\x01')) ||
       (DAT_800bccd5 == -1)) goto LAB_80027f44;
    uVar1 = 6;
    DAT_800bccd3 = 1;
  }
  else {
    if ((DAT_800bccd0 != '\x01') || (MessageBox_StepScroll(&DAT_800bccd0), DAT_800bccd9 != '\0'))
    goto LAB_80027f44;
    if ((DAT_800c8682 & 0x8000) != 0) {
      DAT_800bccd2 = '\r';
      DAT_800bccd9 = '\x01';
      PlaySoundEffect(3,5,0);
    }
    if (((DAT_800c8682 & 0x4000) == 0) || (DAT_800bcce0 != '\x01')) goto LAB_80027f44;
    uVar1 = 5;
    DAT_800bccd2 = '\r';
  }
  DAT_800bccd9 = '\x01';
  PlaySoundEffect(3,uVar1,0);
LAB_80027f44:
  uVar1 = 0xffffffff;
  if (DAT_800bccd8 == '\0') {
    uVar1 = 0;
  }
  else {
    DAT_800bccd8 = '\0';
  }
  return uVar1;
}

// MessageBox_Step @ 80027f7c
/* [game] Message-box sub-state dispatcher: first tick runs MessageBox_Init, later ticks run
   MessageBox_HandleInput; advances the internal step counter. */

void MessageBox_Step(int param_1)

{
  if (*(char *)(param_1 + 1) == '\0') {
    MessageBox_Init(param_1);
    *(char *)(param_1 + 1) = *(char *)(param_1 + 1) + '\x01';
  }
  else if (*(char *)(param_1 + 1) == '\x01') {
    MessageBox_HandleInput(param_1);
  }
  return;
}

// MessageBox_Init @ 80027fe4
/* [game] Initialises the small message box: sets the line count/scroll words, flags, selects the
   text page from the 0x800C3000 bit 0x800000 language/mode, resolves conditional lines
   (MessageBox_ResolveFlags) and loads the page fonts. */

void MessageBox_Init(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  
  *(undefined2 *)(param_1 + 10) = 0x80;
  *(undefined1 *)(param_1 + 8) = 0;
  *(undefined1 *)(param_1 + 4) = 0;
  *(undefined2 *)(param_1 + 0xe) = 0xff81;
  uVar1 = DAT_800c3000 & 0x800000;
  *(undefined2 *)(param_1 + 0xc) = 0;
  if (uVar1 == 0) {
    *(undefined1 *)(param_1 + 7) = 0;
  }
  else {
    *(undefined1 *)(param_1 + 7) = 1;
  }
  MessageBox_ResolveFlags(param_1);
  iVar3 = 0;
  do {
    iVar2 = FlagCheck_EventBit82((&DAT_80092b74)[iVar3 + *(char *)(param_1 + 7) * 0x10]);
    if (iVar2 != 0) {
      *(char *)(param_1 + 5) = (char)iVar3;
      break;
    }
    if (iVar3 == 7) {
      *(undefined1 *)(param_1 + 5) = 0xff;
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 < 8);
  DAT_80092ba2 = 0;
  DAT_80092ba1 = 0;
  DAT_80092ba0 = 0;
  MessageFont_LoadPageA
            (*(undefined2 *)(&DAT_80092738 + *(char *)(param_1 + 4) * 2),
             *(char *)(param_1 + 4) + 0x90,0);
  MessageBox_Draw(param_1);
  return;
}

// MessageBox_HandleInput @ 80028110
/* [game] Input handling for the small message box: navigates the yes/no or line cursor from the pad
   words 0x800CF84C/0x800CF850, auto-repeats with a held-button counter, plays the cursor SFX and
   triggers the page scroll when the choice is confirmed. */

void MessageBox_HandleInput(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  
  if (*(char *)(param_1 + 9) == '\0') {
    if (*(char *)(param_1 + 5) != -1) {
      if (((DAT_800cf84c & 0x1000) == 0) && ((DAT_800cf84c & 0x4000) == 0)) {
        *(undefined1 *)(param_1 + 0x13) = 0;
      }
      else {
        *(char *)(param_1 + 0x13) = *(char *)(param_1 + 0x13) + '\x01';
      }
      cVar4 = (DAT_800cf850 & 0x1000) != 0;
      if ((DAT_800cf850 & 0x4000) != 0) {
        cVar4 = '\x02';
      }
      if ((0x14 < *(char *)(param_1 + 0x13)) && (((int)*(char *)(param_1 + 0x13) % 3 & 0xffU) == 0))
      {
        if ((DAT_800cf84c & 0x1000) != 0) {
          cVar4 = '\x01';
        }
        if ((DAT_800cf84c & 0x4000) != 0) {
          cVar4 = '\x02';
        }
      }
      if (cVar4 == '\x01') {
        iVar2 = 0;
        do {
          iVar3 = ((uint)*(byte *)(param_1 + 5) - iVar2) + -1;
          if (iVar3 < 0) break;
          iVar1 = FlagCheck_EventBit82
                            ((&DAT_80092b74)
                             [*(char *)(param_1 + 4) * 8 + iVar3 + *(char *)(param_1 + 7) * 0x10]);
          iVar2 = iVar2 + 1;
          if (iVar1 != 0) {
            *(char *)(param_1 + 5) = (char)iVar3;
            PlaySoundEffect(3,4,0);
            break;
          }
        } while (iVar2 < 8);
      }
      if (cVar4 == '\x02') {
        iVar2 = 0;
        do {
          iVar3 = (uint)*(byte *)(param_1 + 5) + iVar2 + 1;
          if (7 < iVar3) break;
          iVar1 = FlagCheck_EventBit82
                            ((&DAT_80092b74)
                             [*(char *)(param_1 + 4) * 8 + iVar3 + *(char *)(param_1 + 7) * 0x10]);
          iVar2 = iVar2 + 1;
          if (iVar1 != 0) {
            *(char *)(param_1 + 5) = (char)iVar3;
            PlaySoundEffect(3,4,0);
            break;
          }
        } while (iVar2 < 8);
      }
    }
    if ((DAT_800cf850 & 0x2000) != 0) {
      if (*(char *)(param_1 + 4) + 1 < 2) {
        *(undefined1 *)(param_1 + 2) = 3;
        PlaySoundEffect(3,4,0);
      }
      else {
        *(undefined1 *)(param_1 + 4) = 1;
      }
    }
    if ((DAT_800cf850 & 0x8000) != 0) {
      if (*(char *)(param_1 + 4) + -1 < 0) {
        *(undefined1 *)(param_1 + 4) = 0;
      }
      else {
        *(undefined1 *)(param_1 + 2) = 8;
        PlaySoundEffect(3,4,0);
      }
    }
  }
  MessageBox_Draw(param_1);
  return;
}

// MessageBox_Draw @ 800283ec
/* [game] Draws the message box: slide-in/slide-out animation states (scroll in, hold, scroll out),
   the box frame (GsSortBoxFill), the per-line text page swap via MessageBox_FadeStep and the line
   glyphs from MessageFont_LoadPageA/B. Called by MessageBox_Init and MessageBox_HandleInput. */

void MessageBox_Draw(undefined4 *param_1)

{
  char cVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  short sVar6;
  int iVar7;
  
  switch(*(undefined1 *)((int)param_1 + 2)) {
  case 0:
    iVar7 = (uint)*(ushort *)((int)param_1 + 10) << 0x10;
    iVar7 = (iVar7 >> 0x10) - (iVar7 >> 0x1f) >> 1;
    *(short *)((int)param_1 + 10) = (short)iVar7;
    iVar7 = (uint)*(ushort *)((int)param_1 + 0xe) + iVar7;
    *(short *)((int)param_1 + 0xe) = (short)iVar7;
    if (-1 < iVar7 * 0x10000) {
      *(undefined2 *)((int)param_1 + 0xe) = 0;
      *(undefined2 *)((int)param_1 + 10) = 1;
      cVar1 = *(char *)((int)param_1 + 2) + '\x01';
      goto LAB_8002876c;
    }
    break;
  case 1:
    *(undefined1 *)((int)param_1 + 9) = 0;
    *(undefined2 *)((int)param_1 + 10) = 1;
    break;
  case 2:
    *(short *)((int)param_1 + 0xe) = *(short *)((int)param_1 + 0xe) - *(short *)((int)param_1 + 10);
    *(short *)((int)param_1 + 10) = *(short *)((int)param_1 + 10) << 1;
    if (*(short *)((int)param_1 + 0xe) < -0x67) {
      *param_1 = 0;
      *(undefined1 *)(param_1 + 2) = 1;
    }
    break;
  case 3:
    *(undefined1 *)((int)param_1 + 9) = 1;
    *(undefined2 *)((int)param_1 + 10) = 1;
    *(char *)((int)param_1 + 2) = *(char *)((int)param_1 + 2) + '\x01';
  case 4:
    *(short *)(param_1 + 3) = *(short *)(param_1 + 3) - *(short *)((int)param_1 + 10);
    *(short *)((int)param_1 + 10) = *(short *)((int)param_1 + 10) << 1;
    if (*(short *)(param_1 + 3) < -0x77) {
      *(undefined2 *)(param_1 + 3) = 0x7f;
      *(undefined2 *)((int)param_1 + 10) = 0x80;
      cVar1 = *(char *)((int)param_1 + 2) + '\x01';
      goto LAB_8002876c;
    }
    break;
  case 5:
    iVar7 = 0;
    *(char *)(param_1 + 1) = *(char *)(param_1 + 1) + '\x01';
    do {
      iVar5 = FlagCheck_EventBit82
                        ((&DAT_80092b74)
                         [*(char *)(param_1 + 1) * 8 + iVar7 + *(char *)((int)param_1 + 7) * 0x10]);
      if (iVar5 != 0) {
        *(char *)((int)param_1 + 5) = (char)iVar7;
        break;
      }
      if (iVar7 == 7) {
        *(undefined1 *)((int)param_1 + 5) = 0xff;
      }
      iVar7 = iVar7 + 1;
    } while (iVar7 < 8);
    cVar1 = *(char *)((int)param_1 + 2) + '\x01';
    goto LAB_8002876c;
  case 6:
    MessageFont_LoadPageA
              (*(undefined2 *)(&DAT_80092738 + *(char *)(param_1 + 1) * 2),
               *(char *)(param_1 + 1) + 0x90,0);
    *(char *)((int)param_1 + 2) = *(char *)((int)param_1 + 2) + '\x01';
  case 7:
    iVar7 = (uint)*(ushort *)((int)param_1 + 10) << 0x10;
    iVar7 = (iVar7 >> 0x10) - (iVar7 >> 0x1f) >> 1;
    *(short *)((int)param_1 + 10) = (short)iVar7;
    iVar7 = (uint)*(ushort *)(param_1 + 3) - iVar7;
    *(short *)(param_1 + 3) = (short)iVar7;
    if (iVar7 * 0x10000 < 1) {
LAB_80028768:
      cVar1 = '\x01';
      *(undefined2 *)(param_1 + 3) = 0;
      goto LAB_8002876c;
    }
    break;
  case 8:
    *(undefined1 *)((int)param_1 + 9) = 1;
    *(undefined2 *)((int)param_1 + 10) = 1;
    *(char *)((int)param_1 + 2) = *(char *)((int)param_1 + 2) + '\x01';
  case 9:
    *(short *)(param_1 + 3) = *(short *)(param_1 + 3) + *(short *)((int)param_1 + 10);
    *(short *)((int)param_1 + 10) = *(short *)((int)param_1 + 10) << 1;
    if (0x77 < *(short *)(param_1 + 3)) {
      *(undefined2 *)(param_1 + 3) = 0xff81;
      *(undefined2 *)((int)param_1 + 10) = 0x80;
      cVar1 = *(char *)((int)param_1 + 2) + '\x01';
      goto LAB_8002876c;
    }
    break;
  case 10:
    iVar7 = 0;
    *(char *)(param_1 + 1) = *(char *)(param_1 + 1) + -1;
    do {
      iVar5 = FlagCheck_EventBit82
                        ((&DAT_80092b74)
                         [*(char *)(param_1 + 1) * 8 + iVar7 + *(char *)((int)param_1 + 7) * 0x10]);
      if (iVar5 != 0) {
        *(char *)((int)param_1 + 5) = (char)iVar7;
        break;
      }
      if (iVar7 == 7) {
        *(undefined1 *)((int)param_1 + 5) = 0xff;
      }
      iVar7 = iVar7 + 1;
    } while (iVar7 < 8);
    cVar1 = *(char *)((int)param_1 + 2) + '\x01';
LAB_8002876c:
    *(char *)((int)param_1 + 2) = cVar1;
    break;
  case 0xb:
    MessageFont_LoadPageA
              (*(undefined2 *)(&DAT_80092738 + *(char *)(param_1 + 1) * 2),
               *(char *)(param_1 + 1) + 0x90,0);
    *(char *)((int)param_1 + 2) = *(char *)((int)param_1 + 2) + '\x01';
  case 0xc:
    iVar7 = (uint)*(ushort *)((int)param_1 + 10) << 0x10;
    iVar7 = (iVar7 >> 0x10) - (iVar7 >> 0x1f) >> 1;
    *(short *)((int)param_1 + 10) = (short)iVar7;
    iVar7 = (uint)*(ushort *)(param_1 + 3) + iVar7;
    *(short *)(param_1 + 3) = (short)iVar7;
    if (iVar7 * 0x10000 < 0) break;
    goto LAB_80028768;
  }
  bVar2 = *(byte *)((int)param_1 + 3);
  if (bVar2 == 1) {
    iVar7 = MessageBox_FadeStep(0);
    if (iVar7 != 0) {
      *param_1 = 1;
    }
  }
  else {
    if ((bVar2 < 2) || (bVar2 != 2)) goto LAB_800287d0;
    iVar7 = MessageBox_FadeStep(1);
    if (iVar7 != 0) {
      *(undefined2 *)(param_1 + 3) = 0;
      *(undefined2 *)((int)param_1 + 0xe) = 0;
      *(undefined1 *)((int)param_1 + 3) = 0;
    }
  }
  *(undefined1 *)((int)param_1 + 9) = 1;
LAB_800287d0:
  if (*(char *)((int)param_1 + 2) == '\x01') {
    bVar2 = *(char *)((int)param_1 + 0x12) + 1;
    *(byte *)((int)param_1 + 0x12) = bVar2;
    if ((bVar2 & 0x30) == 0) {
      *(undefined1 *)((int)param_1 + 0x11) = 1;
    }
    else {
      *(undefined1 *)((int)param_1 + 0x11) = 0;
    }
    DAT_8009297a = *(char *)((int)param_1 + 0x11) * '\b' + -0x50;
    DAT_8009299e = *(char *)((int)param_1 + 0x11) * '\b' + -0x40;
    if (*(char *)(param_1 + 1) != '\0') {
      GsSortFastSprite((GsSPRITE *)&DAT_8009296c,(GsOT *)(&DAT_800c88c8 + (uint)DAT_800c3010 * 5),
                       0xf);
    }
    if (*(char *)(param_1 + 1) != '\x01') {
      GsSortFastSprite((GsSPRITE *)&DAT_80092990,(GsOT *)(&DAT_800c88c8 + (uint)DAT_800c3010 * 5),
                       0xf);
    }
  }
  DAT_800927e4 = *(short *)(param_1 + 3) + 0x20;
  DAT_800927e6 = *(short *)((int)param_1 + 0xe) + 0x18;
  GsSortFastSprite((GsSPRITE *)&DAT_800927e0,(GsOT *)(&DAT_800c88c8 + (uint)DAT_800c3010 * 5),0x10);
  iVar7 = 0;
  if (*(char *)((int)param_1 + 5) != -1) {
    iVar5 = 0;
    sVar6 = 0x29;
    do {
      iVar3 = FlagCheck_EventBit82
                        ((&DAT_80092b74)
                         [*(char *)(param_1 + 1) * 8 + iVar7 + *(char *)((int)param_1 + 7) * 0x10]);
      if (iVar3 != 0) {
        uVar4 = (uint)DAT_800c3010;
        *(short *)((int)&DAT_80092808 + iVar5) = *(short *)(param_1 + 3) + (short)(iVar7 / 2) + 0x8c
        ;
        *(short *)((int)&DAT_8009280a + iVar5) = *(short *)((int)param_1 + 0xe) + sVar6;
        GsSortFastSprite((GsSPRITE *)(&DAT_80092804 + iVar5),(GsOT *)(&DAT_800c88c8 + uVar4 * 5),0xf
                        );
      }
      iVar5 = iVar5 + 0x24;
      iVar7 = iVar7 + 1;
      sVar6 = sVar6 + 9;
    } while (iVar7 < 8);
    DAT_8009294c = *(short *)(param_1 + 3) + (*(byte *)((int)param_1 + 5) >> 1) + 0x8c;
    DAT_8009294e = *(short *)((int)param_1 + 0xe) + (ushort)*(byte *)((int)param_1 + 5) * 9 + 0x29;
    GsSortFastSprite((GsSPRITE *)&DAT_80092948,(GsOT *)(&DAT_800c88c8 + (uint)DAT_800c3010 * 5),0xe)
    ;
    if (*(char *)((int)param_1 + 2) == '\x01') {
      Menu_DrawTextIcon((byte)(&DAT_80092b74)
                              [*(char *)(param_1 + 1) * 8 + (uint)*(byte *)((int)param_1 + 5) +
                               *(char *)((int)param_1 + 7) * 0x10] + 0x5f,0x40,
                        ((uint)(byte)(&DAT_800927ac)
                                     [(byte)(&DAT_80092b74)
                                            [*(char *)(param_1 + 1) * 8 +
                                             (uint)*(byte *)((int)param_1 + 5) +
                                             *(char *)((int)param_1 + 7) * 0x10]] -
                        (int)DAT_800bae3c) + 0x1e,0xc1 - DAT_800bae3e);
      iVar7 = 0;
      DAT_800929c2 = *(char *)((int)param_1 + 0x11) * '\b' + -0x30;
      DAT_800929b8 = 0x67 - DAT_800bae3c;
      DAT_800929ba = 0xb7 - DAT_800bae3e;
      DAT_800929de = 0xcf - DAT_800bae3e;
      DAT_800929e6 = *(char *)((int)param_1 + 0x11) * '\b' + -0x20;
      DAT_800929dc = DAT_800929b8;
      do {
        iVar5 = ((uint)*(byte *)((int)param_1 + 5) - iVar7) + -1;
        if (iVar5 < 0) break;
        iVar5 = FlagCheck_EventBit82
                          ((&DAT_80092b74)
                           [*(char *)(param_1 + 1) * 8 + iVar5 + *(char *)((int)param_1 + 7) * 0x10]
                          );
        iVar7 = iVar7 + 1;
        if (iVar5 != 0) {
          GsSortFastSprite((GsSPRITE *)&DAT_800929b4,
                           (GsOT *)(&DAT_800c88a0 + (uint)DAT_800c3010 * 5),3);
          break;
        }
      } while (iVar7 < 8);
      iVar7 = 0;
      do {
        iVar5 = (uint)*(byte *)((int)param_1 + 5) + iVar7 + 1;
        if (7 < iVar5) {
          return;
        }
        iVar5 = FlagCheck_EventBit82
                          ((&DAT_80092b74)
                           [*(char *)(param_1 + 1) * 8 + iVar5 + *(char *)((int)param_1 + 7) * 0x10]
                          );
        iVar7 = iVar7 + 1;
        if (iVar5 != 0) {
          GsSortFastSprite((GsSPRITE *)&DAT_800929d8,
                           (GsOT *)(&DAT_800c88a0 + (uint)DAT_800c3010 * 5),3);
          return;
        }
      } while (iVar7 < 8);
    }
  }
  return;
}

// MessageBox_StepScroll @ 80028c6c
/* [game] Scroll variant of the message step dispatcher: first tick runs MessageBox_InitScroll,
   later ticks run MessageBox_HandleInputScroll; used by the page-scrolling item-check window. */

void MessageBox_StepScroll(int param_1)

{
  MessageBox_FadeStep(2);
  if (*(char *)(param_1 + 1) == '\0') {
    MessageBox_InitScroll(param_1);
    *(char *)(param_1 + 1) = *(char *)(param_1 + 1) + '\x01';
  }
  else if (*(char *)(param_1 + 1) == '\x01') {
    MessageBox_HandleInputScroll(param_1);
  }
  return;
}

// MessageBox_InitScroll @ 80028cdc
/* [game] Initialises the scrolling message window (zeroes the page/line counters) and calls
   MessageBox_DrawPage to lay out the first page. */

void MessageBox_InitScroll(int param_1)

{
  *(undefined1 *)(param_1 + 6) = 0;
  *(undefined1 *)(param_1 + 0x10) = 0;
  MessageBox_DrawPage();
  return;
}

// MessageBox_HandleInputScroll @ 80028d00
/* [game] Input handling for the scrolling message window: page up/down from pad word 0x800CF84C
   with repeat, line-index table 0x8009279C and page reload via MessageBox_DrawPage; plays the
   page-turn SFX. */

void MessageBox_HandleInputScroll(int param_1)

{
  byte bVar1;
  undefined4 uVar2;
  
  bVar1 = (&DAT_8009279c)
          [(byte)(&DAT_80092b74)
                 [*(char *)(param_1 + 4) * 8 + (uint)*(byte *)(param_1 + 5) +
                  *(char *)(param_1 + 7) * 0x10]];
  if (*(char *)(param_1 + 9) != '\0') goto LAB_80028ec8;
  if (((DAT_800cf84c & 0x2000) == 0) && ((DAT_800cf84c & 0x8000) == 0)) {
    *(undefined1 *)(param_1 + 0x13) = 0;
  }
  else {
    *(char *)(param_1 + 0x13) = *(char *)(param_1 + 0x13) + '\x01';
  }
  if (((DAT_800cf850 & 0x2000) != 0) ||
     (((DAT_800cf84c & 0x2000) != 0 && ('\x14' < *(char *)(param_1 + 0x13))))) {
    uVar2 = 8;
    if ((int)*(char *)(param_1 + 6) + 1U < (uint)bVar1) {
      *(undefined1 *)(param_1 + 9) = 1;
      *(undefined1 *)(param_1 + 2) = 5;
    }
    else {
      if (*(char *)(param_1 + 0x10) != '\0') goto LAB_80028e2c;
      *(undefined1 *)(param_1 + 0x10) = 1;
      uVar2 = 4;
    }
    PlaySoundEffect(3,uVar2,0);
  }
LAB_80028e2c:
  if (((DAT_800cf850 & 0x8000) != 0) ||
     (((DAT_800cf84c & 0x8000) != 0 && ('\x14' < *(char *)(param_1 + 0x13))))) {
    if (*(char *)(param_1 + 0x10) == '\x01') {
      *(undefined1 *)(param_1 + 0x10) = 0;
      uVar2 = 4;
    }
    else {
      uVar2 = 8;
      if (*(char *)(param_1 + 6) + -1 < 0) {
        *(undefined1 *)(param_1 + 6) = 0;
        goto LAB_80028ec8;
      }
      *(undefined1 *)(param_1 + 9) = 1;
      *(undefined1 *)(param_1 + 2) = 8;
    }
    PlaySoundEffect(3,uVar2,0);
  }
LAB_80028ec8:
  MessageBox_DrawPage(param_1);
  return;
}

// MessageBox_DrawPage @ 80028ee4
/* [game] Draws one page of the scrolling message: reads the per-page line list, loads the line's
   font TIM (MessageFont_LoadPageA/B) and lays out each line at the 0x8009273C positions with slide
   animations. The large page renderer of the item-check/document window. */

void MessageBox_DrawPage(undefined4 *param_1)

{
  char cVar1;
  byte bVar2;
  int iVar3;
  char cVar4;
  int in_v1;
  int iVar5;
  
  switch(*(undefined1 *)((int)param_1 + 2)) {
  case 0:
    MessageFont_LoadPageA(DAT_80092798,in_v1 + 0x96,1);
    *(undefined2 *)(param_1 + 3) = 0x128;
    *(undefined2 *)((int)param_1 + 0xe) = 0;
    *(undefined1 *)((int)param_1 + 9) = 1;
    *(char *)((int)param_1 + 2) = *(char *)((int)param_1 + 2) + '\x01';
  case 1:
  case 10:
  case 0xf:
  case 0x10:
    goto switchD_80028f20_caseD_1;
  case 2:
    if ((*(byte *)((int)param_1 + 6) & 1) == 0) {
      iVar3 = (uint)*(byte *)((int)param_1 + 6) << 0x18;
      iVar3 = (uint)(byte)(&DAT_80092b64)
                          [(byte)(&DAT_80092b74)
                                 [*(char *)(param_1 + 1) * 8 + (uint)*(byte *)((int)param_1 + 5) +
                                  *(char *)((int)param_1 + 7) * 0x10]] +
              ((iVar3 >> 0x18) - (iVar3 >> 0x1f) >> 1);
      MessageFont_LoadPageB(*(undefined2 *)(&DAT_8009273c + iVar3 * 2),iVar3 + 0xb4,2);
    }
    *(undefined2 *)(param_1 + 3) = 0x128;
    *(undefined2 *)((int)param_1 + 10) = 300;
    *(char *)((int)param_1 + 2) = *(char *)((int)param_1 + 2) + '\x01';
  case 3:
    iVar3 = (uint)*(ushort *)((int)param_1 + 10) << 0x10;
    iVar3 = (iVar3 >> 0x10) - (iVar3 >> 0x1f) >> 1;
    *(short *)((int)param_1 + 10) = (short)iVar3;
    iVar3 = (uint)*(ushort *)(param_1 + 3) - iVar3;
    *(short *)(param_1 + 3) = (short)iVar3;
    if (0 < iVar3 * 0x10000) break;
    cVar1 = *(char *)((int)param_1 + 2);
    *(undefined2 *)(param_1 + 3) = 0;
    *(undefined2 *)((int)param_1 + 10) = 1;
    goto code_r0x8002926c;
  case 4:
    *(undefined1 *)((int)param_1 + 9) = 0;
    break;
  case 5:
    *(undefined2 *)(param_1 + 3) = 0;
    *(undefined2 *)((int)param_1 + 10) = 1;
    *(char *)((int)param_1 + 2) = *(char *)((int)param_1 + 2) + '\x01';
  case 6:
    *(short *)(param_1 + 3) = *(short *)(param_1 + 3) - *(short *)((int)param_1 + 10);
    *(short *)((int)param_1 + 10) = *(short *)((int)param_1 + 10) << 1;
    if (*(short *)(param_1 + 3) < -0x127) {
      cVar1 = *(char *)((int)param_1 + 2);
      cVar4 = *(char *)((int)param_1 + 6) + '\x01';
LAB_8002910c:
      *(char *)((int)param_1 + 2) = cVar1 + '\x01';
      *(char *)((int)param_1 + 6) = cVar4;
    }
    break;
  case 7:
    *(undefined1 *)((int)param_1 + 2) = 2;
    break;
  case 8:
    *(undefined2 *)(param_1 + 3) = 0;
    *(undefined2 *)((int)param_1 + 10) = 1;
    *(char *)((int)param_1 + 2) = *(char *)((int)param_1 + 2) + '\x01';
  case 9:
    *(short *)(param_1 + 3) = *(short *)(param_1 + 3) + *(short *)((int)param_1 + 10);
    *(short *)((int)param_1 + 10) = *(short *)((int)param_1 + 10) << 1;
    if (*(short *)(param_1 + 3) < 0x128) break;
    cVar1 = *(char *)((int)param_1 + 2);
    cVar4 = *(char *)((int)param_1 + 6) + -1;
    goto LAB_8002910c;
  case 0xb:
    if ((*(byte *)((int)param_1 + 6) & 1) != 0) {
      iVar3 = (uint)*(byte *)((int)param_1 + 6) << 0x18;
      iVar3 = (uint)(byte)(&DAT_80092b64)
                          [(byte)(&DAT_80092b74)
                                 [*(char *)(param_1 + 1) * 8 + (uint)*(byte *)((int)param_1 + 5) +
                                  *(char *)((int)param_1 + 7) * 0x10]] +
              ((iVar3 >> 0x18) - (iVar3 >> 0x1f) >> 1);
      MessageFont_LoadPageB(*(undefined2 *)(&DAT_8009273c + iVar3 * 2),iVar3 + 0xb4,2);
    }
    *(undefined2 *)(param_1 + 3) = 0xfed8;
    *(undefined2 *)((int)param_1 + 10) = 300;
    *(char *)((int)param_1 + 2) = *(char *)((int)param_1 + 2) + '\x01';
  case 0xc:
    iVar3 = (uint)*(ushort *)((int)param_1 + 10) << 0x10;
    iVar3 = (iVar3 >> 0x10) - (iVar3 >> 0x1f) >> 1;
    *(short *)((int)param_1 + 10) = (short)iVar3;
    iVar3 = (uint)*(ushort *)(param_1 + 3) + iVar3;
    *(short *)(param_1 + 3) = (short)iVar3;
    if (-1 < iVar3 * 0x10000) {
      *(undefined2 *)(param_1 + 3) = 0;
      *(undefined1 *)((int)param_1 + 2) = 4;
    }
    break;
  case 0xd:
    *(undefined2 *)(param_1 + 3) = 0;
    *(undefined2 *)((int)param_1 + 10) = 1;
    *(char *)((int)param_1 + 2) = *(char *)((int)param_1 + 2) + '\x01';
  case 0xe:
    *(short *)(param_1 + 3) = *(short *)(param_1 + 3) - *(short *)((int)param_1 + 10);
    *(short *)((int)param_1 + 10) = *(short *)((int)param_1 + 10) << 1;
    if (-0x128 < *(short *)(param_1 + 3)) break;
    goto switchD_80028f20_caseD_1;
  case 0x11:
    MessageFont_LoadPageA
              (*(undefined2 *)(&DAT_80092738 + *(char *)(param_1 + 1) * 2),
               *(char *)(param_1 + 1) + 0x90,0);
switchD_80028f20_caseD_1:
    cVar1 = *(char *)((int)param_1 + 2);
code_r0x8002926c:
    *(char *)((int)param_1 + 2) = cVar1 + '\x01';
    break;
  case 0x12:
    *param_1 = 0x2010100;
  }
  DAT_80092a00 = *(short *)(param_1 + 3) + 0x18;
  DAT_80092a02 = *(short *)((int)param_1 + 0xe) + 0x18;
  iVar3 = (uint)*(byte *)((int)param_1 + 6) << 0x18;
  iVar5 = iVar3 >> 0x18;
  DAT_80092a08 = (char)((uint)((iVar5 + (iVar5 - (iVar3 >> 0x1f) >> 1) * -2) * 0x1000000) >> 0x18) +
                 0x15;
  iVar3 = (uint)*(byte *)((int)param_1 + 6) << 0x18;
  iVar5 = iVar3 >> 0x18;
  DAT_80092a0e = (char)((uint)((iVar5 + (iVar5 - (iVar3 >> 0x1f) >> 1) * -2) * 0x1000000) >> 0x18) +
                 0x1fd;
  GsSortFastSprite((GsSPRITE *)&DAT_800929fc,(GsOT *)(&DAT_800c88a0 + (uint)DAT_800c3010 * 5),2);
  if (*(char *)((int)param_1 + 2) == '\x04') {
    bVar2 = *(char *)((int)param_1 + 0x12) + 1;
    *(byte *)((int)param_1 + 0x12) = bVar2;
    if ((bVar2 & 0x30) == 0) {
      *(undefined1 *)((int)param_1 + 0x11) = 1;
    }
    else {
      *(undefined1 *)((int)param_1 + 0x11) = 0;
    }
    if (*(char *)(param_1 + 4) == '\x01') {
      *(undefined1 *)((int)param_1 + 0x11) = 1;
      *(undefined1 *)((int)param_1 + 0x12) = 0;
    }
    DAT_80092b06 = *(char *)((int)param_1 + 0x11) << 3;
    DAT_80092b2a = *(char *)((int)param_1 + 0x11) * '\b' + '\x10';
    if (*(char *)((int)param_1 + 6) != '\0') {
      GsSortFastSprite((GsSPRITE *)&DAT_80092af8,(GsOT *)(&DAT_800c88a0 + (uint)DAT_800c3010 * 5),2)
      ;
    }
    GsSortFastSprite((GsSPRITE *)&DAT_80092b1c,(GsOT *)(&DAT_800c88a0 + (uint)DAT_800c3010 * 5),2);
    if ((int)*(char *)((int)param_1 + 6) ==
        (byte)(&DAT_8009279c)
              [(byte)(&DAT_80092b74)
                     [*(char *)(param_1 + 1) * 8 + (uint)*(byte *)((int)param_1 + 5) +
                      *(char *)((int)param_1 + 7) * 0x10]] - 1) {
      DAT_80092b54 = 0x20;
      if (*(char *)(param_1 + 4) == '\x01') {
        DAT_80092b54 = 0x50;
      }
      DAT_80092b55 = DAT_80092b54;
      DAT_80092b56 = DAT_80092b54;
      GsSortFastSprite((GsSPRITE *)&DAT_80092b40,(GsOT *)(&DAT_800c88a0 + (uint)DAT_800c3010 * 5),2)
      ;
    }
  }
  return;
}

// MessageFont_LoadPageA @ 800294e0
/* [game] Loads a message font/glyph TIM page from CD (ReadFileFromCDNoVSync) into 0x801E10EC and
   uploads it to VRAM via LoadTimToVram (or, for mode 2, the special two-row LoadImage path); caches
   the last page in 0x800BC5B5. */

void MessageFont_LoadPageA(undefined4 param_1,uint param_2,int param_3)

{
  RECT local_18;
  
  if (DAT_800bc5b5 != param_2) {
    DAT_800bc5b5 = (byte)param_2;
    DrawSync(0);
    ReadFileFromCDNoVSync(param_1,&DAT_801e10ec);
    if (param_3 == 2) {
      local_18.x = 0;
      local_18.w = 0x10;
      local_18.h = 1;
      local_18.y = DAT_800927dc + 0x1e0;
      LoadImage(&local_18,(u_long *)&DAT_801e10ec);
      DrawSync(0);
      local_18.x = 0;
      local_18.w = 0x10;
      local_18.h = 1;
      local_18.y = DAT_800927dc + 0x1e1;
      LoadImage(&local_18,(u_long *)&DAT_801e110c);
      DrawSync(0);
      LoadImage((RECT *)&DAT_800927d4,(u_long *)&DAT_801e112c);
      DrawSync(0);
    }
    else {
      LoadTimToVram(&DAT_801e10ec,&UNK_800927bc + param_3 * 0xc,
                    *(undefined4 *)(&DAT_800927c4 + param_3 * 0xc));
    }
  }
  return;
}

// MessageFont_LoadPageB @ 8002960c
/* [game] Second message-font page loader: uses the 0x80092598 glyph-table offsets and 0x80092708
   page index, reloads CD file 0x9E and uploads the TIM page to VRAM; the variant used for the
   alternate font set. */

void MessageFont_LoadPageB(int param_1,uint param_2,int param_3)

{
  ushort uVar1;
  byte bVar2;
  int iVar3;
  RECT local_20;
  
  if (DAT_800bc5b5 != param_2) {
    DAT_800bc5b5 = (byte)param_2;
    DrawSync(0);
    bVar2 = DAT_8009734a;
    uVar1 = DAT_80097348;
    iVar3 = (uint)DAT_80097348 + (uint)DAT_8009734a * 0x10000 +
            *(int *)(&DAT_80092598 + param_1 * 8);
    DAT_80097348 = (ushort)iVar3;
    DAT_8009734a = (byte)((uint)iVar3 >> 0x10);
    DAT_80097344 = *(undefined4 *)(&DAT_8009259c + param_1 * 8);
    DAT_8009734b = (&DAT_80092708)[param_1];
    ReadFileFromCDNoVSync(0x9e,&DAT_801e10ec);
    DAT_80097348 = uVar1;
    DAT_8009734a = bVar2;
    if (param_3 == 2) {
      local_20.x = 0;
      local_20.w = 0x10;
      local_20.h = 1;
      local_20.y = DAT_800927dc + 0x1e0;
      LoadImage(&local_20,(u_long *)&DAT_801e10ec);
      DrawSync(0);
      local_20.x = 0;
      local_20.w = 0x10;
      local_20.h = 1;
      local_20.y = DAT_800927dc + 0x1e1;
      LoadImage(&local_20,(u_long *)&DAT_801e110c);
      DrawSync(0);
      LoadImage((RECT *)&DAT_800927d4,(u_long *)&DAT_801e112c);
      DrawSync(0);
    }
    else {
      LoadTimToVram(&DAT_801e10ec,&UNK_800927bc + param_3 * 0xc,
                    *(undefined4 *)(&DAT_800927c4 + param_3 * 0xc));
    }
  }
  return;
}

// MessageBox_FadeStep @ 800297c4
/* [game] Steps the message-box background fade overlay 0x80092B94 by one of the modes (0=fade in,
   1=fade out, 2=opaque, 3=clear) and submits the GsSortBoxFill; returns -1 when the fade completed.
    */

undefined4 MessageBox_FadeStep(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  if (param_1 == 1) {
    uVar1 = (uint)DAT_80092ba0;
    DAT_80092ba0 = (byte)(uVar1 - 0x20);
    DAT_80092ba1 = DAT_80092ba0;
    DAT_80092ba2 = DAT_80092ba0;
    if ((int)(uVar1 - 0x20) < 1) {
      uVar2 = 0xffffffff;
      DAT_80092ba2 = 0;
      DAT_80092ba0 = DAT_80092ba2;
      DAT_80092ba1 = DAT_80092ba2;
    }
  }
  else if (param_1 == 0) {
    uVar1 = (uint)DAT_80092ba0;
    DAT_80092ba0 = (byte)(uVar1 + 0x20);
    DAT_80092ba1 = DAT_80092ba0;
    DAT_80092ba2 = DAT_80092ba0;
    if (0xfe < uVar1 + 0x20) {
      uVar2 = 0xffffffff;
      DAT_80092ba2 = 0xff;
      DAT_80092ba0 = DAT_80092ba2;
      DAT_80092ba1 = DAT_80092ba2;
    }
  }
  else if (param_1 == 2) {
    DAT_80092ba2 = 0xff;
    DAT_80092ba1 = 0xff;
    DAT_80092ba0 = 0xff;
  }
  else if (param_1 == 3) {
    DAT_80092ba2 = 0;
    DAT_80092ba0 = DAT_80092ba2;
    DAT_80092ba1 = DAT_80092ba2;
  }
  GsSortBoxFill((GsBOXF *)&DAT_80092b94,(GsOT *)(&DAT_800c88a0 + (uint)DAT_800c3010 * 5),3);
  return uVar2;
}

// MessageBox_SetupDefault @ 80029920
/* [game] Resets the message window to its default tables (MessageBox_InitTables + MessageBox_Reset)
   and forces the done flag 0x800BCCD9, i.e. opens a pre-filled box without waiting for input. */

void MessageBox_SetupDefault(void)

{
  MessageBox_InitTables();
  MessageBox_Reset();
  DAT_800bccd9 = 1;
  return;
}

// MessageBox_RunItemCheck @ 80029954
/* [game] Full-screen item-check/use loop (menu state 8): waits for the message window to slide in,
   gates the file/item list entries with FlagCheck_EventBit82, plays the open SFX, runs the page
   window, and on close removes the used item from the inventory slot and clears the current item
   pointer 0x800BC39C. Returns 1 when finished. Called from MainMenu_Task. */

undefined4 MessageBox_RunItemCheck(void)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  byte *pbVar4;
  uint uVar5;
  uint uVar6;
  
  if (DAT_800bccd0 == '\0') {
    if ((DAT_800bccd1 == 0) && (iVar2 = MessageBox_FadeStep(0), iVar2 != 0)) {
      DAT_800bccd0 = '\x01';
      DAT_800bccd7 = (DAT_800c3000 & 0x800000) != 0;
      uVar6 = *(byte *)(*(int *)(DAT_800bc39c + 8) + 8) - 0x5f;
      FlagSet_EventBit82(uVar6);
      MessageBox_ResolveFlags(&DAT_800bccd0);
      PlaySoundEffect(3,6,0);
      uVar5 = 0;
      pbVar4 = &DAT_80092b74 + DAT_800bccd7 * 0x10;
      do {
        bVar1 = *pbVar4;
        pbVar4 = pbVar4 + 1;
        if (bVar1 == uVar6) {
          DAT_800bccd4 = (undefined1)(uVar5 >> 3);
          DAT_800bccd5 = (byte)uVar5 & 7;
          DAT_800bccd6 = 0;
          DAT_800bccd9 = '\x01';
          DAT_800bcce0 = '\0';
        }
        uVar5 = uVar5 + 1;
      } while (uVar5 < 0x10);
    }
    uVar5 = (uint)DAT_800bccd1;
    if (uVar5 == 1) {
      iVar2 = MessageBox_FadeStep(1);
      if (iVar2 != 0) {
        DAT_800bccd8 = '\x01';
      }
      if (DAT_800bccd3 == '\x02') {
        DAT_1f800368 = 0x180;
        DAT_1f80036a = 0x100;
        DAT_1f80036c = 0x40;
        DAT_1f80036e = 0x100;
        LoadImage((RECT *)&DAT_1f800368,(u_long *)&DAT_801f6900);
        DAT_800c51b0 = 0;
        DAT_800c51e0._1_1_ = 0;
        DAT_800c51e0._2_1_ = 0;
        DAT_800c51e0._3_1_ = 0;
        DAT_800c51a8 = uVar5;
        Entity_ApplyAnimationFrame(0,DAT_800c51b4,DAT_800c51b8,0x400);
        DAT_800bccd3 = '\0';
        DAT_800c8666 = *(undefined1 *)(*(int *)(DAT_800bc39c + 8) + 8);
        Text_StartPrint(0xc6);
      }
    }
  }
  else if ((DAT_800bccd0 == '\x01') && (MessageBox_StepScroll(&DAT_800bccd0), DAT_800bccd9 == '\0'))
  {
    if ((DAT_800c8682 & 0x8000) != 0) {
      DAT_800bccd2 = 0xd;
      DAT_800bccd9 = '\x01';
      PlaySoundEffect(3,5,0);
    }
    if (((DAT_800c8682 & 0x4000) != 0) && (DAT_800bcce0 == '\x01')) {
      DAT_800bccd2 = 0xd;
      DAT_800bccd9 = '\x01';
      PlaySoundEffect(3,5,0);
    }
  }
  uVar3 = 0;
  if (DAT_800bccd8 == '\x01') {
    if ((DAT_800c8665 & 0x80) == 0) {
      *(undefined1 *)(&DAT_800bb940)[*(byte *)(*(int *)(DAT_800bc39c + 8) + 10)] = 0;
      *DAT_800bc39c = 0;
      FlagClear(&DAT_800c86dc,*(undefined1 *)(*(int *)(DAT_800bc39c + 8) + 0x14));
      DAT_800c8673 = *(undefined1 *)(*(int *)(DAT_800bc39c + 8) + 8);
      DAT_800bccd8 = '\0';
      uVar3 = 0xffffffff;
    }
    else {
      uVar3 = 0;
    }
  }
  return uVar3;
}

// MessageBox_Reset @ 80029ce4
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [game] Clears the whole message-window state block 0x800BCCD0..0x800BCCE3 after re-seeding its
   tables (MessageBox_InitTables); called before re-entering the item-check loop. */

void MessageBox_Reset(void)

{
  MessageBox_InitTables();
  _DAT_800bccd0 = 0;
  DAT_800bccd4 = 0;
  DAT_800bccd5 = 0;
  DAT_800bccd6 = 0;
  DAT_800bccd7 = 0;
  DAT_800bccd8 = 0;
  DAT_800bccd9 = 0;
  DAT_800bccda = 0;
  DAT_800bccdc = 0;
  DAT_800bccde = 0;
  DAT_800bcce0 = 0;
  DAT_800bcce1 = 0;
  DAT_800bcce2 = 0;
  DAT_800bcce3 = 0;
  return;
}

// MessageBox_ResolveFlags @ 80029d74
/* [game] Resolves conditional message entries: for each 0xFE placeholder in the language-selected
   0x10-entry table 0x80092B74, substitutes 0 or 1 depending on FlagCheck_EventBit82(0/1). Called by
   MessageBox_Init and MessageBox_RunItemCheck. */

void MessageBox_ResolveFlags(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  do {
    if ((&DAT_80092b74)[iVar2 + *(char *)(param_1 + 7) * 0x10] == -2) {
      iVar1 = FlagCheck_EventBit82(0);
      if (iVar1 != 0) {
        (&DAT_80092b74)[iVar2 + *(char *)(param_1 + 7) * 0x10] = 0;
        return;
      }
      iVar1 = FlagCheck_EventBit82(1);
      if (iVar1 != 0) {
        (&DAT_80092b74)[iVar2 + *(char *)(param_1 + 7) * 0x10] = 1;
        return;
      }
    }
    iVar2 = iVar2 + 1;
    if (0xf < iVar2) {
      return;
    }
  } while( true );
}

// MessageBox_InitTables @ 80029e40
/* [game] Re-seeds the fixed message-entry tables 0x80092B74.. (the per-menu text ids, e.g. 0x0F, 2,
   0xFE, 3, 4..) used by the message window and the item-check list. */

void MessageBox_InitTables(void)

{
  DAT_80092b77 = 3;
  DAT_80092b87 = 3;
  DAT_80092b88 = 4;
  DAT_80092b74 = 0xf;
  DAT_80092b75 = 2;
  DAT_80092b76 = 0xfe;
  DAT_80092b78 = 5;
  DAT_80092b79 = 6;
  DAT_80092b7a = 7;
  DAT_80092b7b = 8;
  DAT_80092b7c = 9;
  DAT_80092b7d = 10;
  DAT_80092b7e = 0xc;
  DAT_80092b7f = 0xd;
  DAT_80092b80 = 0xe;
  DAT_80092b81 = 0xff;
  DAT_80092b82 = 0xff;
  DAT_80092b83 = 0xff;
  DAT_80092b84 = 0xf;
  DAT_80092b85 = 2;
  DAT_80092b86 = 0xfe;
  DAT_80092b89 = 5;
  DAT_80092b8a = 6;
  DAT_80092b8b = 7;
  DAT_80092b8c = 8;
  DAT_80092b8d = 9;
  DAT_80092b8e = 10;
  DAT_80092b8f = 0xb;
  DAT_80092b90 = 0xc;
  DAT_80092b91 = 0xd;
  DAT_80092b92 = 0xe;
  DAT_80092b93 = 0xff;
  return;
}
