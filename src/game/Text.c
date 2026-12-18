// src/game/Text.c - Game logic
// SLUS_007.47 (Resident Evil Director's Cut DualShock, PS1 NTSC-U) - Ghidra decompilation
// Author:  Mohammed Taher
// https://github.com/mohammedtaher991/Resident-Evil-1-PS1-Director-s-Cut-DualShock-Decompilation
// 13 functions
// Addresses are virtual addresses in the loaded program (base 0x80010000).

// UI_DrawScreenSprite @ 80017c7c
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [game] Draws a fixed 30x30 screen sprite at (param_1-0xA0, param_2-0x78) with tpage 0x1C10,
   submitting it with GsSortFastSprite. */

void UI_DrawScreenSprite(short param_1,short param_2,int param_3)

{
  if (param_3 == 0) {
    DAT_1f800384 = param_1 + -0xa0;
    DAT_1f800386 = param_2 + -0x78;
    DAT_1f80038c = 0x1e;
    _DAT_1f80038e = 0x1c10;
    _DAT_1f800388 = 0xe0008;
    _DAT_1f800390 = 0x1e00100;
    DAT_1f800380 = DAT_1f800380 & 0xbfffffff;
    GsSortFastSprite((GsSPRITE *)&DAT_1f800380,(GsOT *)(&DAT_800c88a0 + (uint)DAT_800c3010 * 5),2);
  }
  return;
}

// UI_LoadMenuTextureFiles @ 80032f04
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [game (recovered)] Loads CD files 0xB (VRAM x 0x1E) and 0x1B (VRAM x 0x41C) as TIMs through
   Tim_UploadToVram and then closes the overlay thread; the menu/HUD texture set. */

void UI_LoadMenuTextureFiles(void)

{
  ReadFileFromCD(0xb,&DAT_80105400);
  _DAT_800cab04 = 0x1e;
  Tim_UploadToVram(&DAT_80105400);
  ReadFileFromCD(0x1b,&DAT_80105400);
  _DAT_800cab04 = 0x41c;
  Tim_UploadToVram(&DAT_80105400);
  Overlay_CloseThread();
  return;
}

// DrawTextBlock @ 800353a0
/* [game (recovered)] Renders a packed sprite/string block (index into PTR_DAT_800945B8) with the
   same glyph tag script as DrawString; used for room/name captions. */

void DrawTextBlock(uint param_1)

{
  byte bVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte bVar4;
  
  DAT_1f800380 = 0x40;
  DAT_1f800388 = 8;
  DAT_1f80038a = 0xe;
  DAT_1f800394 = 0x80;
  DAT_1f800395 = 0x80;
  DAT_1f800396 = 0x80;
  DAT_1f800398 = 0;
  DAT_1f80039a = 0;
  DAT_1f8003a0 = 0;
  pbVar2 = (&PTR_DAT_800945b8)[param_1 & 0xffff];
  do {
    bVar4 = *pbVar2;
    DAT_1f800390 = (pbVar2[1] & 3) * 0x10 + 0x100;
    DAT_1f800392 = (pbVar2[1] >> 2) + 0x1e0;
    pbVar3 = pbVar2 + 3;
    DAT_1f800384 = (ushort)pbVar2[2] * 2 - DAT_800bae3c;
    pbVar2 = pbVar2 + 4;
    DAT_1f800386 = (ushort)*pbVar3 * 2 - DAT_800bae3e;
    do {
      bVar1 = *pbVar2;
      if (bVar1 == 0xf9) {
        pbVar2 = pbVar2 + 1;
        DAT_1f80038c = 0x1f;
        DAT_1f80038f = (*pbVar2 / 0x12) * '\x0e';
LAB_800355f8:
        DAT_1f80038e = (undefined1)((uint)*pbVar2 % 0x12 << 3);
        GsSortFlipSprite((GsSPRITE *)&DAT_1f800380,(GsOT *)(&DAT_800c88a0 + (uint)DAT_800c3010 * 5),
                         2);
LAB_8003565c:
        DAT_1f800384 = DAT_1f800384 + 8;
      }
      else {
        if (bVar1 < 0xfa) {
          if (bVar1 != 0) {
            if (bVar1 != 0xf8) goto LAB_800355bc;
            pbVar2 = pbVar2 + 1;
            DAT_1f80038f = (*pbVar2 / 0x12) * '\x0e' + -0x2e;
LAB_800355e4:
            DAT_1f80038c = 0x1e;
            goto LAB_800355f8;
          }
          goto LAB_8003565c;
        }
        if (bVar1 == 0xfa) {
          pbVar2 = pbVar2 + 1;
          DAT_1f80038c = 0x1f;
          DAT_1f80038f = (*pbVar2 / 0x12) * '\x0e' + -0x3c;
          goto LAB_800355f8;
        }
        if (bVar1 != 0xff) {
LAB_800355bc:
          DAT_1f80038f = (*pbVar2 / 0x12) * '\x0e' + '\x1c';
          goto LAB_800355e4;
        }
        DAT_1f800384 = DAT_1f800384 + 4;
      }
      bVar4 = bVar4 - 1;
      pbVar2 = pbVar2 + 1;
    } while (bVar4 != 0);
    if (*pbVar2 == 0) {
      return;
    }
  } while( true );
}

// Font_DrawGlyph @ 80035d0c
/* [game (recovered)] Draws one 8x8 font glyph: fills the GsSPRITE at 0x1F800380 from the glyph
   buffer 0x1F800040 with the position (param_1,param_2), palette/priority param_3, optional shadow
   flag param_4 and submits it with GsSortSprite. Called from ComputerLab_DrawText. */

void Font_DrawGlyph(short param_1,short param_2,uint param_3,char param_4)

{
  byte bVar1;
  byte *pbVar2;
  ushort pri;
  uint uVar3;
  
  uVar3 = (param_3 & 0xff) >> 4;
  pri = (ushort)uVar3;
  if (uVar3 == 0) {
    pri = 2;
  }
  param_3 = param_3 & 0xf;
  if (param_4 == '\0') {
    DAT_1f800380 = 0x40;
  }
  else {
    DAT_1f800380 = 0x40000040;
  }
  DAT_1f800388 = 8;
  DAT_1f80038a = 8;
  DAT_1f80038c = 0x1e;
  DAT_1f800394 = 0x80;
  DAT_1f800395 = 0x80;
  DAT_1f800396 = 0x80;
  DAT_1f800398 = 0;
  DAT_1f80039a = 0;
  DAT_1f8003a0 = 0;
  DAT_1f800384 = param_1 - DAT_800bae3c;
  DAT_1f800386 = param_2 - DAT_800bae3e;
  if (param_4 != '\0') {
    param_3 = param_3 + 8;
  }
  pbVar2 = &DAT_1f800040;
  DAT_1f800390 = ((ushort)param_3 & 3) * 0x10 + 0x100;
  DAT_1f800392 = (short)(param_3 >> 2) + 0x1e0;
  do {
    bVar1 = *pbVar2;
    pbVar2 = pbVar2 + 1;
    if (bVar1 != 0x20) {
      uVar3 = bVar1 + 0xe0;
      DAT_1f80038e = (undefined1)((uVar3 & 0x1f) << 3);
      DAT_1f80038f = (undefined1)((int)(uVar3 & 0xe0) >> 2);
      GsSortFastSprite((GsSPRITE *)&DAT_1f800380,(GsOT *)(&DAT_800c88a0 + (uint)DAT_800c3010 * 5),
                       pri);
    }
    DAT_1f800384 = DAT_1f800384 + 8;
  } while (*pbVar2 != 0);
  return;
}

// DrawString @ 80035eb4
/* [game] Draws a NUL-terminated ASCII string from 0x1F800040 as font sprites at (x,y) with
   palette/priority in param_3; used for the Yes/No prompt and debug text. */

void DrawString(short param_1,short param_2,uint param_3,char param_4)

{
  byte *pbVar1;
  ushort pri;
  uint uVar2;
  
  uVar2 = (param_3 & 0xff) >> 4;
  pri = (ushort)uVar2;
  if (uVar2 == 0) {
    pri = 2;
  }
  param_3 = param_3 & 0xf;
  if (param_4 == '\0') {
    DAT_1f800380 = 0x40;
  }
  else {
    DAT_1f800380 = 0x40000040;
  }
  DAT_1f800388 = 8;
  DAT_1f80038a = 0xe;
  DAT_1f80038c = 0x1e;
  DAT_1f800394 = 0x80;
  DAT_1f800395 = 0x80;
  DAT_1f800396 = 0x80;
  DAT_1f800398 = 0;
  DAT_1f80039a = 0;
  DAT_1f8003a0 = 0;
  DAT_1f800384 = param_1 - DAT_800bae3c;
  DAT_1f800386 = param_2 - DAT_800bae3e;
  if (param_4 != '\0') {
    param_3 = param_3 + 8;
  }
  pbVar1 = &DAT_1f800040;
  DAT_1f800390 = ((ushort)param_3 & 3) * 0x10 + 0x100;
  DAT_1f800392 = (short)(param_3 >> 2) + 0x1e0;
  do {
    if (*pbVar1 != 0x20) {
      DAT_1f80038e = (undefined1)((uint)*pbVar1 % 0x12 << 3);
      DAT_1f80038f = (*pbVar1 / 0x12) * '\x0e';
      GsSortFlipSprite((GsSPRITE *)&DAT_1f800380,(GsOT *)(&DAT_800c88a0 + (uint)DAT_800c3010 * 5),
                       pri);
    }
    pbVar1 = pbVar1 + 1;
    DAT_1f800384 = DAT_1f800384 + 8;
  } while (*pbVar1 != 0);
  return;
}

// Text_StartPrint @ 800360a8
/* [game] Starts a text-print job: claims 0x800C8665 bit 0x80, saves/clears the pad mask 0x800CAB00,
   selects the text source (room message table at 0x800CAB10+0x74 or the 0x800944BC pointer table)
   and sets the print position/count. */

undefined4 Text_StartPrint(uint param_1,ushort param_2)

{
  undefined4 uVar1;
  
  if ((DAT_800c8665 & 0x80) == 0) {
    DAT_800c8665 = 0x80;
    DAT_800cab02 = DAT_800cab00;
    DAT_800cab00 = DAT_800cab00 & ~param_2;
    if ((param_1 & 0x40) == 0) {
      DAT_800cf85c = (undefined *)
                     ((uint)*(ushort *)(*(int *)(DAT_800cab10 + 0x74) + (param_1 & 0x3f) * 2) +
                     *(int *)(DAT_800cab10 + 0x74));
    }
    else {
      DAT_800cf85c = (&PTR_DAT_800944bc)[param_1 & 0x3f];
    }
    DAT_800cf856 = 0;
    if ((DAT_800c3000 & 0xff00) == 0) {
      DAT_800cf85a = 0xb5 - DAT_800bae3e;
    }
    else {
      DAT_800cf85a = 0xba - DAT_800bae3e;
    }
    DAT_800cf857 = (byte)param_1 & 0x80;
    uVar1 = 0;
    DAT_800cf858 = param_2;
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}

// UI_BeginFadeTransition @ 800361c0
/* [game (recovered)] Starts a screen fade/transition: sets the 0x800C8665/0x800CF857 transition
   bit, saves the mask 0x800CAB02, clears the requested bits in 0x800CAB00 and latches the fade
   descriptor (0x800CF858..0x800CF85C). Returns 1 when a fade was already running. Called from
   InventoryScreen_HandleInput. */

bool UI_BeginFadeTransition(uint param_1,ushort param_2)

{
  bool bVar1;
  
  bVar1 = (DAT_800c8665 & 0x80) != 0;
  if (!bVar1) {
    DAT_800c8665 = 0x80;
    DAT_800cf857 = 0x80;
    DAT_800cf856 = 0;
    DAT_800cab02 = DAT_800cab00;
    DAT_800cab00 = DAT_800cab00 & ~param_2;
    DAT_800cf85c = (&PTR_DAT_80093810)[param_1 & 0xffff];
    DAT_800cf85a = 0xba - DAT_800bae3e;
    DAT_800cf858 = param_2;
  }
  return bVar1;
}

// UpdateDialogueWindow @ 8003626c
/* [game] State machine for the in-game message window / menus (states 0-6): advances the
   text-cursor script, handles Yes/No prompts (sprintf 'Yes  No'), draws the window sprite and
   re-runs the script when the window closes. */

void UpdateDialogueWindow(void)

{
  byte *pbVar1;
  byte bVar2;
  byte *pbVar3;
  
  DAT_1f800394 = 0x80;
  DAT_1f800395 = 0x80;
  DAT_1f800396 = 0x80;
  DAT_1f800398 = 0;
  DAT_1f80039a = 0;
  DAT_1f8003a0 = 0;
  switch(DAT_800cf856) {
  case 0:
    DAT_800cf856 = 1;
    DAT_800cf869 = 2;
    if (DAT_800c301c == '\0') {
      DAT_800cf869 = 4;
    }
    DAT_800cf86a = 1;
    if (DAT_800c301c == '\0') {
      DAT_800cf86a = 2;
    }
    DAT_800cf86b = 0;
    DAT_800cf86c = 0;
    DAT_800cf860 = DAT_800cf85c;
  case 1:
    bVar2 = DAT_800cf86a - 1;
    if (DAT_800cf857 == '\0') {
LAB_80036398:
      DAT_800cf86a = bVar2;
      bVar2 = DAT_800cf86a;
      if (DAT_800cf86a != 0) break;
    }
    else if (bVar2 != 0) {
      if ((DAT_800c8680 & 0x4000) != 0) {
        bVar2 = DAT_800cf86a - 2;
      }
      goto LAB_80036398;
    }
    DAT_800cf86a = bVar2;
    bVar2 = *DAT_800cf860;
    pbVar3 = DAT_800cf860;
    pbVar1 = DAT_800cf864;
joined_r0x800363c0:
    DAT_800cf864 = pbVar3;
    DAT_800cf860 = DAT_800cf864;
    if ((bVar2 == 0) || ((byte)(*DAT_800cf864 - 0xc) < 0xec)) goto LAB_800366f0;
    bVar2 = *DAT_800cf864;
    DAT_800cf860 = DAT_800cf864 + 1;
    if (bVar2 == 5) {
      DAT_800cf86c = DAT_800cf864[1];
LAB_80036668:
      DAT_800cf860 = DAT_800cf860 + 1;
    }
    else if (bVar2 < 6) {
      DAT_800cf860 = DAT_800cf864;
      if (bVar2 == 2) goto LAB_80036668;
      if (bVar2 < 3) {
        pbVar3 = DAT_800cf864 + 1;
        if (bVar2 == 1) {
          DAT_800cf860 = pbVar3;
          if (DAT_800cf864[1] == 0) {
            DAT_800cf856 = 5;
            DAT_800cf864 = pbVar1;
          }
          else {
            DAT_800cf856 = 6;
            DAT_800cf86a = DAT_800cf864[1];
            DAT_800cf864 = pbVar1;
            if (DAT_800c301c == '\0') {
              DAT_800cf86a = DAT_800cf86a << 1;
            }
          }
          break;
        }
      }
      else {
        if (bVar2 == 3) {
          if (DAT_800cf864[1] == 0) {
            DAT_800cf856 = 2;
          }
          else {
            DAT_800cf856 = 3;
            DAT_800cf86a = DAT_800cf864[1];
            if (DAT_800c301c == '\0') {
              DAT_800cf86a = DAT_800cf86a << 1;
            }
          }
          DAT_800cf860 = DAT_800cf864 + 2;
          DAT_800cf864 = pbVar1;
          break;
        }
        if (bVar2 == 4) {
          if (DAT_800cf864[1] == 0) {
            bVar2 = DAT_800cf864[2];
            DAT_800cf860 = DAT_800cf864 + 2;
            while (DAT_800cf864 = DAT_800cf860, bVar2 != 4) {
              bVar2 = *DAT_800cf860;
              if (bVar2 < 7) {
                if (4 < bVar2) {
LAB_800365e0:
                  DAT_800cf860 = DAT_800cf860 + 1;
                }
              }
              else if ((((7 < bVar2) && (10 < bVar2)) && (bVar2 < 0xfb)) && (0xf7 < bVar2))
              goto LAB_800365e0;
              bVar2 = DAT_800cf860[1];
              DAT_800cf860 = DAT_800cf860 + 1;
            }
          }
          DAT_800cf860 = DAT_800cf864 + 1;
          DAT_800cf869 = *DAT_800cf860;
          DAT_800cf860 = DAT_800cf864 + 2;
          if (DAT_800c301c == '\0') {
            DAT_800cf869 = DAT_800cf869 << 1;
          }
        }
      }
    }
    else {
      if (bVar2 == 8) {
        DAT_800cf856 = 4;
        DAT_800cf860 = DAT_800cf864;
        DAT_800cf864 = pbVar1;
        break;
      }
      if (bVar2 < 9) {
        if (bVar2 == 6) {
          DAT_800cf860 = DAT_800cf864 + 1;
          bVar2 = DAT_800c8666;
          if (DAT_800cf864[1] != 0) {
            bVar2 = DAT_800cf864[1];
          }
          DAT_800cf860 = (byte *)Item_GetIconPtr(bVar2);
          pbVar1 = DAT_800cf864;
        }
        else {
          DAT_800cf860 = DAT_800cf864;
          if (bVar2 == 7) {
            DAT_800cf860 = pbVar1 + 2;
          }
        }
      }
      else {
        DAT_800cf860 = DAT_800cf864;
        if ((bVar2 < 0xfb) && (0xf7 < bVar2)) {
          DAT_800cf860 = DAT_800cf864 + 1;
LAB_800366f0:
          DAT_800cf860 = DAT_800cf860 + 1;
          DAT_800cf864 = pbVar1;
          DAT_800cf86a = DAT_800cf869;
          break;
        }
      }
    }
    DAT_800cf864 = pbVar1;
    bVar2 = *DAT_800cf860;
    pbVar3 = DAT_800cf860;
    pbVar1 = DAT_800cf864;
    goto joined_r0x800363c0;
  case 2:
    if ((DAT_800c8682 & 0xc000) == 0) {
      DAT_800cf86a = DAT_800cf86a - 1;
      if (DAT_800c301c == '\0') {
        bVar2 = DAT_800cf86a & 0x30;
      }
      else {
        bVar2 = DAT_800cf86a & 0x18;
      }
      if (bVar2 != 0) {
        DAT_1f800380 = 0x40;
        DAT_1f800388 = 8;
        DAT_1f80038a = 0xe;
        DAT_1f80038c = 0x1e;
        DAT_1f80038e = 0x58;
        DAT_1f80038f = 0x1c;
        DAT_1f800390 = 0x100;
        DAT_1f800392 = 0x1e0;
        DAT_1f800384 = 0x99 - DAT_800bae3c;
        DAT_1f800386 = DAT_800cf85a + 0x1e;
        GsSortFlipSprite((GsSPRITE *)&DAT_1f800380,(GsOT *)(&DAT_800c88a0 + (uint)DAT_800c3010 * 5),
                         2);
      }
      break;
    }
    DAT_800cf86a = 1;
    if (DAT_800c301c == '\0') {
      DAT_800cf86a = 2;
    }
    goto LAB_800368d4;
  case 3:
    DAT_800cf86a = DAT_800cf86a - 1;
    if (DAT_800cf86a != 0) break;
    DAT_800cf86a = DAT_800cf869;
    if (DAT_800c301c == '\0') {
      DAT_800cf86a = DAT_800cf869 << 1;
    }
LAB_800368d4:
    DAT_800cf85c = DAT_800cf860;
    DAT_800cf856 = 1;
    DAT_800cf86b = DAT_800cf86c;
    break;
  case 4:
    if ((DAT_800c8682 & 0x4000) != 0) {
      DAT_800c8665 = DAT_800c8665 & 0x7f;
      DAT_800cab00 = DAT_800cab02;
      RunDialogueOpcode();
      return;
    }
    if ((DAT_800cf850 & 0xa000) != 0) {
      DAT_800cf86a = 0;
      DAT_800c8665 = DAT_800c8665 ^ 1;
    }
    DAT_800cf86a = DAT_800cf86a - 1;
    if (DAT_800c301c == '\0') {
      bVar2 = DAT_800cf86a & 0x30;
    }
    else {
      bVar2 = DAT_800cf86a & 0x18;
    }
    if (bVar2 != 0) {
      DAT_1f800380 = 0x40;
      if ((DAT_800c8665 & 1) == 0) {
        DAT_1f800384 = 0xd0 - DAT_800bae3c;
      }
      else {
        DAT_1f800384 = 0xf8 - DAT_800bae3c;
      }
      DAT_1f800388 = 8;
      DAT_1f80038a = 0xe;
      DAT_1f80038c = 0x1e;
      DAT_1f80038e = 0x10;
      DAT_1f80038f = 0x1c;
      DAT_1f800390 = 0x100;
      DAT_1f800392 = 0x1e0;
      DAT_1f800386 = DAT_800cf85a + 0x10;
      GsSortFlipSprite((GsSPRITE *)&DAT_1f800380,(GsOT *)(&DAT_800c88a0 + (uint)DAT_800c3010 * 5),2)
      ;
    }
    sprintf(&DAT_1f800040,"Yes  No");
    DrawString(0xd8,DAT_800cf85a + DAT_800bae3e + 0x10,0,0);
    break;
  case 5:
    if ((DAT_800c8682 & 0xc000) != 0) {
LAB_80036b24:
      if ((DAT_800cab00 & 1) == 0) {
        DAT_800c8680 = DAT_800c8680 & 0xf000;
        DAT_800cf854 = DAT_800cf854 & 0xf000;
      }
      DAT_1f800394 = 0x80;
      DAT_1f800395 = 0x80;
      DAT_1f800396 = 0x80;
      DAT_1f800398 = 0;
      DAT_1f80039a = 0;
      DAT_1f8003a0 = 0;
      DAT_800c8665 = DAT_800c8665 & 0x7f;
      DAT_800cab00 = DAT_800cab02;
      return;
    }
    break;
  case 6:
    DAT_800cf86a = DAT_800cf86a - 1;
    if (DAT_800cf86a == 0) goto LAB_80036b24;
  }
  DrawDialogueText();
  return;
}

// RunDialogueOpcode @ 80036ba4
/* [game] Executes the dialogue bytecode at the cursor: opcode 9 -> FUN_800360A8(char,arg), opcode
   10 -> indirect call through PTR_FUN_80093C70[arg] (script command table). */

void RunDialogueOpcode(void)

{
  byte bVar1;
  int iVar2;
  
  iVar2 = (uint)*(byte *)(DAT_800cf860 + 1) * (DAT_800c8665 & 1) + DAT_800cf860 + 1;
  bVar1 = *(byte *)(iVar2 + 1);
  DAT_800cf860 = iVar2 + 2;
  if (bVar1 == 9) {
    Text_StartPrint(*(undefined1 *)(iVar2 + 2),DAT_800cf858);
  }
  else if ((9 < bVar1) && (bVar1 == 10)) {
    (*(code *)(&PTR_MenuItem_AddOrFlagItem_80093c70)[*(byte *)(iVar2 + 2)])();
  }
  return;
}

// DrawDialogueText @ 80036c6c
/* [game] Renders the current dialogue line as GsSPRITE glyphs into the ordering table: walks the
   byte script between 0x800CF85C and 0x800CF860, handling newline (2), colour/line tags
   (0xF8-0xFA), glyph index (5), and the font table (6/7). */

void DrawDialogueText(void)

{
  byte bVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte *unaff_s2;
  
  DAT_1f800380 = 0x40;
  DAT_1f800388 = 8;
  DAT_1f80038a = 0xe;
  DAT_1f800384 = 0x30 - DAT_800bae3c;
  DAT_1f800390 = (DAT_800cf86b & 3) * 0x10 + 0x100;
  DAT_1f800392 = (DAT_800cf86b >> 2) + 0x1e0;
  DAT_1f800386 = DAT_800cf85a;
  pbVar2 = DAT_800cf85c;
  if (DAT_800cf85c != DAT_800cf860) {
    do {
      bVar1 = *pbVar2;
      if (bVar1 == 0) {
LAB_80036fc4:
        pbVar3 = pbVar2 + 1;
        DAT_1f800384 = DAT_1f800384 + 8;
      }
      else if (bVar1 == 5) {
        DAT_1f800390 = (pbVar2[1] & 3) * 0x10 + 0x100;
        DAT_1f800392 = (pbVar2[1] >> 2) + 0x1e0;
        pbVar3 = pbVar2 + 2;
      }
      else {
        if (5 < bVar1) {
          if (bVar1 == 0xf8) {
            pbVar2 = pbVar2 + 1;
            DAT_1f80038f = (*pbVar2 / 0x12) * '\x0e' + -0x2e;
LAB_80036f4c:
            DAT_1f80038c = 0x1e;
          }
          else {
            if (bVar1 < 0xf9) {
              if (bVar1 == 6) {
                bVar1 = DAT_800c8666;
                if (pbVar2[1] != 0) {
                  bVar1 = pbVar2[1];
                }
                pbVar3 = (byte *)Item_GetIconPtr(bVar1);
                unaff_s2 = pbVar2;
              }
              else {
                if (bVar1 != 7) goto LAB_80036f24;
                pbVar3 = unaff_s2 + 2;
              }
              goto LAB_80036fdc;
            }
            if (bVar1 == 0xf9) {
              pbVar2 = pbVar2 + 1;
              DAT_1f80038c = 0x1f;
              DAT_1f80038f = (*pbVar2 / 0x12) * '\x0e';
            }
            else {
              if (bVar1 != 0xfa) {
LAB_80036f24:
                DAT_1f80038f = (*pbVar2 / 0x12) * '\x0e' + '\x1c';
                goto LAB_80036f4c;
              }
              pbVar2 = pbVar2 + 1;
              DAT_1f80038c = 0x1f;
              DAT_1f80038f = (*pbVar2 / 0x12) * '\x0e' + -0x3c;
            }
          }
          DAT_1f80038e = (undefined1)((uint)*pbVar2 % 0x12 << 3);
          GsSortFlipSprite((GsSPRITE *)&DAT_1f800380,
                           (GsOT *)(&DAT_800c88a0 + (uint)DAT_800c3010 * 5),2);
          goto LAB_80036fc4;
        }
        if (bVar1 == 2) {
          DAT_1f800384 = 0x30 - DAT_800bae3c;
          DAT_1f800386 = DAT_1f800386 + 0x10;
          pbVar3 = pbVar2 + 1;
        }
        else {
          if (bVar1 < 3) {
            if (bVar1 != 1) goto LAB_80036f24;
          }
          else {
            pbVar2 = pbVar2 + 1;
          }
          pbVar3 = pbVar2 + 1;
        }
      }
LAB_80036fdc:
      pbVar2 = pbVar3;
    } while (pbVar3 != DAT_800cf860);
  }
  return;
}

// TextPrim_SetTpageAndColor @ 8003fc6c
/* [game] Configures the two text glyph primitives at param_1+8/+0x30: installs the 8-bit tpage
   (GetTPage(1,2,0x180,0x100)), applies the semi-transparency flag and writes the packed RGB colour.
    */

void TextPrim_SetTpageAndColor(int param_1,int param_2,undefined4 param_3,uint param_4)

{
  u_short uVar1;
  
  uVar1 = GetTPage(1,2,0x180,0x100);
  *(u_short *)(param_1 + 0x1e) = uVar1;
  *(u_short *)(param_1 + 0x46) = uVar1;
  SetSemiTrans((void *)(param_1 + 8),param_2);
  SetSemiTrans((void *)(param_1 + 0x30),param_2);
  *(uint *)(param_1 + 0xc) = param_4 & 0xffffff | *(uint *)(param_1 + 0xc) & 0xff000000;
  *(uint *)(param_1 + 0x34) = param_4 & 0xffffff | *(uint *)(param_1 + 0x34) & 0xff000000;
  return;
}

// TextPrim_OffsetUV @ 8003fd0c
/* [game] Shifts the eight glyph UV words of a text primitive block by (+/-dx, +/-dy), used when
   scrolling a text block. */

void TextPrim_OffsetUV(int param_1,short param_2,short param_3)

{
  *(short *)(param_1 + 0x58) = *(short *)(param_1 + 0x58) - param_2;
  *(short *)(param_1 + 0x5c) = *(short *)(param_1 + 0x5c) + param_3;
  *(short *)(param_1 + 0x60) = *(short *)(param_1 + 0x60) + param_2;
  *(short *)(param_1 + 100) = *(short *)(param_1 + 100) + param_3;
  *(short *)(param_1 + 0x68) = *(short *)(param_1 + 0x68) - param_2;
  *(short *)(param_1 + 0x6c) = *(short *)(param_1 + 0x6c) - param_3;
  *(short *)(param_1 + 0x70) = *(short *)(param_1 + 0x70) + param_2;
  *(short *)(param_1 + 0x74) = *(short *)(param_1 + 0x74) - param_3;
  return;
}

// TextPrim_SetUV @ 8003fd70
/* [game (recovered)] Sets the eight glyph UV words of a text primitive block to the box (+/-dx,
   +/-dy) around the origin. */

void TextPrim_SetUV(int param_1,short param_2,short param_3)

{
  *(short *)(param_1 + 0x5c) = param_3;
  *(short *)(param_1 + 100) = param_3;
  *(short *)(param_1 + 0x58) = -param_2;
  *(short *)(param_1 + 0x60) = param_2;
  *(short *)(param_1 + 0x68) = -param_2;
  *(short *)(param_1 + 0x6c) = -param_3;
  *(short *)(param_1 + 0x70) = param_2;
  *(short *)(param_1 + 0x74) = -param_3;
  return;
}
