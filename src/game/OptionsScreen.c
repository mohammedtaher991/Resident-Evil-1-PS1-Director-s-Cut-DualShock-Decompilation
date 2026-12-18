// src/game/OptionsScreen.c - Game logic
// SLUS_007.47 (Resident Evil Director's Cut DualShock, PS1 NTSC-U) - Ghidra decompilation
// Author:  Mohammed Taher
// https://github.com/mohammedtaher991/Resident-Evil-1-PS1-Director-s-Cut-DualShock-Decompilation
// 13 functions
// Addresses are virtual addresses in the loaded program (base 0x80010000).

// OptionsScreen_SubPageUpdate @ 80015c6c
/* [game] Sub-screen driver for the options page: sets the sprite scratch descriptor, handles the
   brightness/controller sub-state (0x800BC872) and, once the sub-screen is done, submits the
   brightness grid and controller diagram. */

undefined4 OptionsScreen_SubPageUpdate(void)

{
  char cVar1;
  
  DAT_1f800380 = 0x1000040;
  DAT_1f800390 = 0;
  DAT_1f800392 = 0x1ff;
  DAT_1f80038c = 0x15;
  DAT_1f800394 = 0;
  DAT_1f800395 = 0;
  DAT_1f800396 = 0;
  DAT_1f800398 = 0;
  DAT_1f80039a = 0;
  DAT_1f8003a0 = 0;
  if (DAT_800bc871 == '\0') {
    DAT_800bc871 = '\x01';
    DAT_800bc872 = 0;
    DAT_800bc87a = 0;
    DAT_800bc873 = DAT_800c889c & 3;
  }
  else if (DAT_800bc871 != '\x01') goto LAB_80015d68;
  if (((DAT_800cf84c & 0x100) == 0) && ((DAT_800cf850 & 0x800) != 0)) {
    DAT_1f800380 = 0x1000040;
    DAT_1f80038c = 0x15;
    DAT_1f800390 = 0;
    DAT_1f800392 = 0x1ff;
    DAT_1f800394 = 0;
    DAT_1f800395 = 0;
    DAT_1f800396 = 0;
    DAT_1f800398 = 0;
    DAT_1f80039a = 0;
    DAT_1f8003a0 = 0;
    return 1;
  }
  cVar1 = OptionsScreen_SubPageInput();
  if (cVar1 == '\0') {
    return 1;
  }
LAB_80015d68:
  Options_DrawBrightnessGrid();
  Options_DrawControllerDiagram();
  return 0;
}

// Options_DrawBrightnessGrid @ 80015d8c
/* [game] Draws the brightness calibration grid (12 cells from tables 0x80091680/0x80091698) and the
   reference sprites the player uses to set the screen brightness. */

void Options_DrawBrightnessGrid(void)

{
  uint uVar1;
  uint uVar2;
  
  if (DAT_800bc872 != 0) {
    if (3 < DAT_800bc872) goto LAB_80016050;
    uVar1 = (uint)DAT_800bc874;
    if (uVar1 < 0xc) {
      DAT_1f800380 = 0x41000040;
      DAT_1f800384 = *(undefined2 *)(&DAT_80091680 + uVar1 * 2);
      DAT_1f800386 = *(undefined2 *)(&DAT_80091698 + (uVar1 & 0xfe));
      DAT_1f800388 = 0x46;
      DAT_1f80038a = 0xe;
      DAT_1f80038e = 0;
      DAT_1f80038f = 0x20;
      GsSortFlipSprite((GsSPRITE *)&DAT_1f800380,(GsOT *)(&DAT_800c88a0 + (uint)DAT_800c3010 * 5),4)
      ;
    }
    else {
      DAT_1f800370 = 0x40000000;
      DAT_1f800374 = 0x79;
      if ((DAT_800bc874 & 1) == 0) {
        DAT_1f800374 = 0xffe5;
      }
      DAT_1f800378 = 0xe;
      DAT_1f80037a = 0xe;
      DAT_1f80037c = 0x98;
      DAT_1f80037d = 0x98;
      DAT_1f80037e = 0x20;
      DAT_1f800376 = (short)((int)(DAT_800bc874 - 0xc) / 2) * 0x10 + 0x27;
      GsSortBoxFill((GsBOXF *)&DAT_1f800370,(GsOT *)(&DAT_800c88a0 + (uint)DAT_800c3010 * 5),4);
    }
  }
  DAT_1f800370 = 0x50000000;
  DAT_1f800374 = *(undefined2 *)(&DAT_80091674 + (uint)DAT_800bc873 * 2);
  DAT_1f800376 = 0xffa1;
  DAT_1f800378 = 0xe;
  if (2 < DAT_800bc873) {
    DAT_1f800378 = 0x2e;
  }
  DAT_1f80037a = 0xe;
  DAT_1f80037c = 0;
  DAT_1f80037d = 0;
  DAT_1f80037e = 0x80;
  GsSortBoxFill((GsBOXF *)&DAT_1f800370,(GsOT *)(&DAT_800c88a0 + (uint)DAT_800c3010 * 5),2);
  DAT_1f800370 = 0x60000000;
  DAT_1f800378 = 0x2e;
  DAT_1f80037c = 0x30;
  DAT_1f80037d = 0x30;
  DAT_1f80037e = 0x30;
  if (DAT_800bc873 != 4) {
    DAT_1f800374 = 0x5c;
    GsSortBoxFill((GsBOXF *)&DAT_1f800370,(GsOT *)(&DAT_800c88a0 + (uint)DAT_800c3010 * 5),2);
  }
LAB_80016050:
  uVar1 = 3;
  do {
    uVar2 = uVar1 & 0xff;
    if (uVar2 != (DAT_800c889c & 3)) {
      DAT_1f800374 = *(undefined2 *)(&DAT_80091674 + uVar2 * 2);
      GsSortBoxFill((GsBOXF *)&DAT_1f800370,(GsOT *)(&DAT_800c88a0 + (uint)DAT_800c3010 * 5),2);
    }
    if (uVar2 == 3) {
      DAT_1f800378 = 0xe;
    }
    uVar1 = uVar1 - 1;
  } while (uVar2 != 0);
  DAT_1f800380 = 0x1000040;
  DAT_1f800384 = 0xfff7;
  DAT_1f800386 = 0xffa0;
  DAT_1f800388 = 0x32;
  DAT_1f80038a = 0x10;
  DAT_1f80038e = 0;
  DAT_1f80038f = 200;
  GsSortFlipSprite((GsSPRITE *)&DAT_1f800380,(GsOT *)(&DAT_800c88a0 + (uint)DAT_800c3010 * 5),4);
  DAT_1f800384 = 0x2a;
  DAT_1f800388 = 0x30;
  DAT_1f80038f = 0xd8;
  GsSortFlipSprite((GsSPRITE *)&DAT_1f800380,(GsOT *)(&DAT_800c88a0 + (uint)DAT_800c3010 * 5),4);
  DAT_1f800384 = 0xfff4;
  DAT_1f800386 = 0xff96;
  DAT_1f800388 = 0x20;
  DAT_1f80038a = 8;
  DAT_1f80038f = 0xc0;
  GsSortFlipSprite((GsSPRITE *)&DAT_1f800380,(GsOT *)(&DAT_800c88a0 + (uint)DAT_800c3010 * 5),4);
  return;
}

// Options_DrawControllerDiagram @ 8001621c
/* [game] Draws the controller layout diagram: 8 button cells, the two-column button list and the
   four layout tables 0x8009532C selected by the controller type (0x800C889C & 3). */

void Options_DrawControllerDiagram(void)

{
  bool bVar1;
  ushort uVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined *puVar6;
  char cVar7;
  uint uVar8;
  uint uVar9;
  undefined1 *puVar10;
  byte bVar11;
  undefined *puVar12;
  
  uVar5 = 0x10b;
  do {
    uVar9 = uVar5 & 0xff;
    DAT_1f800380 = 0x1000040;
    DAT_1f800384 = *(short *)(&DAT_80091680 + uVar9 * 2) + 0x1c;
    DAT_1f800386 = *(short *)(&DAT_80091698 + (uVar5 & 0xfe));
    DAT_1f800388 = 0xe;
    DAT_1f80038a = 0xe;
    DAT_1f80038e = (char)((uVar5 & 0x7e) << 3);
    DAT_1f80038f = (undefined1)((uVar5 & 1) << 4);
    GsSortFlipSprite((GsSPRITE *)&DAT_1f800380,(GsOT *)(&DAT_800c88a0 + (uint)DAT_800c3010 * 5),4);
    uVar5 = uVar5 + 0xff;
  } while (uVar9 != 0);
  DAT_1f800380 = 0x40;
  DAT_1f800388 = 8;
  DAT_1f800390 = 0x100;
  DAT_1f800392 = 0x1e0;
  DAT_1f80038a = 0xe;
  DAT_1f80038c = 0x1f;
  puVar12 = (&PTR_DAT_8009532c)[DAT_800c889c & 3];
  bVar11 = 7;
  do {
    Menu_DrawSprite((&UNK_80091838)[bVar11],(uint)(bVar11 >> 1) * 0x10 + 0xa0,0x30,
                    (&PTR_s_1_____80091818)[bVar11]);
    uVar2 = *(ushort *)(puVar12 + (uint)(byte)(&UNK_80091718)[bVar11] * 2);
    uVar5 = (uint)uVar2;
    if (uVar5 != 0) {
      DAT_1f800386 = DAT_1f800386 + -1;
      if ((uVar2 & 0xf000) == 0) {
        uVar9 = 1;
        DAT_1f80038e = '\0';
      }
      else {
        DAT_1f80038e = 'p';
        uVar9 = 0x1000;
      }
      DAT_1f80038f = 0x8c;
      DAT_1f800388 = 0xe;
      cVar7 = '\0';
      if ((uVar5 & uVar9) == 0) {
        uVar8 = 1;
        do {
          cVar7 = (char)uVar8;
          uVar3 = uVar8 & 0x1f;
          uVar8 = uVar8 + 1;
        } while ((uVar5 & uVar9 << uVar3) == 0);
      }
      DAT_1f800384 = 0x79;
      if ((bVar11 & 1) == 0) {
        DAT_1f800384 = -0x1b;
      }
      DAT_1f800390 = 0x100;
      DAT_1f800392 = 0x1e0;
      DAT_1f80038c = 0x1e;
      DAT_1f80038e = DAT_1f80038e + cVar7 * '\x0e';
      GsSortFlipSprite((GsSPRITE *)&DAT_1f800380,(GsOT *)(&DAT_800c88a0 + (uint)DAT_800c3010 * 5),3)
      ;
    }
    bVar1 = bVar11 != 0;
    bVar11 = bVar11 - 1;
  } while (bVar1);
  puVar10 = &DAT_80091704;
  if (((DAT_800c889c & 0x40) != 0) && ((DAT_800c889c & 3) == 3)) {
    puVar10 = &DAT_8009170c;
  }
  uVar5 = 0xb;
  do {
    uVar9 = 7;
    if ((DAT_800c889c & 0x40) != 0) {
      uVar3 = 7;
      uVar8 = uVar9;
      if ((DAT_800c889c & 3) != 3) goto LAB_80016564;
      uVar9 = 8;
    }
    do {
      uVar3 = uVar9 & 0xff;
      uVar8 = uVar9;
LAB_80016564:
    } while ((uVar3 != 0) &&
            (uVar9 = uVar8 - 1,
            (*(ushort *)(&DAT_800916ec + (uVar5 & 0xff) * 2) &
            *(ushort *)(puVar12 + ((byte)puVar10[uVar3 - 1] & 0xf) * 2)) == 0));
    uVar4 = 0x33;
    uVar9 = uVar8 & 0xff;
    if (uVar9 != 0) {
      uVar4 = 0x30;
    }
    if (((DAT_800c889c & 0x40) == 0) || ((DAT_800c889c & 3) != 3)) {
      bVar11 = (&UNK_800917ac)[uVar8 & 0xff];
      puVar6 = (&PTR_DAT_80091768)[uVar8 & 0xff];
    }
    else {
      bVar11 = (&DAT_800917b4)[uVar9];
      puVar6 = (&PTR_DAT_80091788)[uVar9];
    }
    Menu_DrawSprite((ushort)bVar11 + *(short *)(&DAT_80091680 + (uVar5 & 0xff) * 2) + 0xa0,
                    *(short *)(&DAT_80091698 + (uVar5 & 0xfe)) + 0x79,uVar4,puVar6);
    uVar9 = uVar5 & 0xff;
    uVar5 = uVar5 - 1;
  } while (uVar9 != 0);
  return;
}

// OptionsScreen_SubPageInput @ 80016688
/* [game] Input logic for the whole options screen: browse list (0x800BC873), controller remap
   (state 1, with the two ControlConfig layouts and the button-mask table), brightness steps (state
   2, 20 levels in 0x800BC874) and vibration on/off. */

undefined4 OptionsScreen_SubPageInput(void)

{
  bool bVar1;
  short sVar2;
  char cVar3;
  byte bVar4;
  byte bVar5;
  ushort uVar6;
  uint uVar7;
  uint uVar8;
  undefined2 uVar9;
  undefined1 *puVar10;
  
  if (DAT_800bc872 == 1) {
    if ((DAT_800cf850 & 0x10) != 0) {
      DAT_800bc872 = 0;
      DAT_800bc87a = 0;
      PlaySoundEffect(3,5,0);
      return 1;
    }
    if ((DAT_800cf850 & 0x100) != 0) {
      if (((DAT_800cf84c & 10) == 10) && ((DAT_800cf84c & 0xfef5) == 0)) {
        DAT_800c889c = DAT_800c889c ^ 0x40;
      }
      if ((DAT_800c889c & 0x40) == 0) {
        ControlConfig_SetLayoutA();
        return 1;
      }
      ControlConfig_SetLayoutB();
      return 1;
    }
    if ((DAT_800cf850 & 0x40) != 0) {
      PlaySoundEffect(3,6,0);
      DAT_800bc872 = (0xb < DAT_800bc874) + '\x02';
      DAT_800bc875 = 0;
      DAT_800bc87a = 0;
      return 1;
    }
    uVar6 = Pad_RepeatPressed(&DAT_800bc879,&DAT_800bc87a,0xe6,0xf000);
    if (uVar6 == 0) {
      return 1;
    }
    PlaySoundEffect(3,4,0);
    if (DAT_800bc874 - 4 < 8) {
      cVar3 = Pad_MatchButtonMask(uVar6);
      if (cVar3 == '\0') {
        return 1;
      }
      DAT_800bc874 = (&UNK_800916a4)[(uint)(byte)(cVar3 - 1) + (DAT_800bc874 - 4 & 0xff) * 8];
      return 1;
    }
    if ((uVar6 & 0xa000) != 0) {
      DAT_800bc874 = DAT_800bc874 ^ 1;
    }
    if ((uVar6 & 0x5000) == 0) {
      return 1;
    }
    if ((uVar6 & 0x1000) == 0) {
      DAT_800bc874 = DAT_800bc874 + 2;
      if (0x13 < DAT_800bc874) {
        DAT_800bc874 = DAT_800bc874 & 1;
        return 1;
      }
      return 1;
    }
    if ((DAT_800bc874 & 0xfe) == 0) {
      DAT_800bc874 = DAT_800bc874 + 0x12;
      return 1;
    }
    DAT_800bc874 = DAT_800bc874 - 2;
    return 1;
  }
  if (DAT_800bc872 < 2) {
    if (DAT_800bc872 != 0) {
      return 1;
    }
    if ((DAT_800cf850 & 0x10) != 0) {
      PlaySoundEffect(3,5,0);
      return 0;
    }
    if ((DAT_800cf850 & 0x40) != 0) {
      PlaySoundEffect(3,6,0);
      if (DAT_800bc873 != 4) {
        if ((DAT_800bc873 == 3) && ((DAT_800c889c & 3) == 3)) {
          DAT_800bc872 = 1;
          DAT_800bc874 = 0;
          DAT_800bc87a = 0;
        }
        DAT_800c889c = DAT_800c889c & 0xfc | DAT_800bc873;
        return 1;
      }
      return 0;
    }
    uVar7 = Pad_RepeatPressed(&DAT_800bc879,&DAT_800bc87a,0xe6,0xa000);
    if ((uVar7 & 0xa000) == 0) {
      return 1;
    }
    PlaySoundEffect(3,4,0);
    if ((uVar7 & 0x8000) != 0) {
      if (DAT_800bc873 == 0) {
        DAT_800bc873 = 4;
        return 1;
      }
      DAT_800bc873 = DAT_800bc873 - 1;
      return 1;
    }
    if (DAT_800bc873 != 4) {
      DAT_800bc873 = DAT_800bc873 + 1;
      return 1;
    }
    DAT_800bc873 = 0;
    return 1;
  }
  if (DAT_800bc872 == 2) {
    bVar5 = 8;
    if ((DAT_800c889c & 0x40) == 0) {
      bVar5 = 7;
      puVar10 = &DAT_80091704;
    }
    else {
      puVar10 = &DAT_8009170c;
    }
    if ((DAT_800cf850 & 0x50) == 0) {
      uVar7 = Pad_RepeatPressed(&DAT_800bc879,&DAT_800bc87a,0xe6,0x5000);
      if ((uVar7 & 0x5000) != 0) {
        PlaySoundEffect(3,4,0);
        if ((uVar7 & 0x1000) == 0) {
          bVar1 = DAT_800bc875 == bVar5;
          DAT_800bc875 = DAT_800bc875 + 1;
          if (bVar1) {
            DAT_800bc875 = 0;
          }
        }
        else {
          bVar1 = DAT_800bc875 != 0;
          bVar4 = DAT_800bc875 - 1;
          DAT_800bc875 = bVar5;
          if (bVar1) {
            DAT_800bc875 = bVar4;
          }
        }
      }
    }
    else {
      if ((DAT_800cf850 & 0x40) == 0) {
        PlaySoundEffect(3,5,0);
      }
      else {
        PlaySoundEffect(3,6,0);
        sVar2 = *(short *)(&DAT_800916ec + (uint)DAT_800bc874 * 2);
        uVar7 = (uint)(byte)puVar10[DAT_800bc875];
        do {
          bVar5 = bVar5 - 1;
          uVar8 = (uint)(byte)puVar10[bVar5];
          if (sVar2 == (&DAT_800c887c)[uVar8 & 0xf]) {
            uVar9 = 0;
            if (uVar7 != 0xfe) {
              uVar9 = (&DAT_800c887c)[uVar7 & 0xf];
            }
            do {
              (&DAT_800c887c)[uVar8 & 0xf] = uVar9;
              uVar8 = uVar8 >> 4;
            } while (uVar8 != 0);
            bVar5 = 0;
          }
        } while (bVar5 != 0);
        if (uVar7 != 0xfe) {
          do {
            (&DAT_800c887c)[uVar7 & 0xf] = sVar2;
            uVar7 = uVar7 >> 4;
          } while (uVar7 != 0);
        }
      }
      DAT_800bc872 = 1;
      DAT_800bc87a = 0;
    }
    Options_DrawButtonList();
    return 1;
  }
  if (DAT_800bc872 != 3) {
    return 1;
  }
  if ((DAT_800cf850 & 0x50) == 0) {
    uVar6 = Pad_RepeatPressed(&DAT_800bc879,&DAT_800bc87a,0xe6,0xf000);
    if (uVar6 != 0) {
      PlaySoundEffect(3,4,0);
      if ((uVar6 & 0xa000) != 0) {
        DAT_800bc875 = DAT_800bc875 ^ 1;
      }
      if ((uVar6 & 0x5000) != 0) {
        if ((uVar6 & 0x1000) == 0) {
          DAT_800bc875 = DAT_800bc875 + 2;
          bVar5 = DAT_800bc875 & 1;
          if (DAT_800bc875 < 0xc) goto LAB_80016e98;
        }
        else {
          if ((DAT_800bc875 & 0xfe) == 0) {
            DAT_800bc875 = (DAT_800bc875 & 1) + 0xc;
          }
          bVar5 = DAT_800bc875 - 2;
        }
        DAT_800bc875 = bVar5;
      }
    }
  }
  else {
    if ((DAT_800cf850 & 0x40) == 0) {
      PlaySoundEffect(3,5,0);
    }
    else {
      PlaySoundEffect(3,6,0);
      sVar2 = *(short *)(&DAT_80091840 + (uint)DAT_800bc875 * 2);
      bVar5 = (&DAT_8009170c)[DAT_800bc874];
      bVar4 = 0xb;
      do {
        uVar7 = (uint)bVar4;
        if (sVar2 == (&DAT_800c887c)[(byte)(&UNK_80091718)[uVar7]]) {
          bVar4 = 0;
          (&DAT_800c887c)[(byte)(&UNK_80091718)[uVar7]] = (&DAT_800c887c)[bVar5];
        }
        bVar1 = bVar4 != 0;
        bVar4 = bVar4 - 1;
      } while (bVar1);
      (&DAT_800c887c)[bVar5] = sVar2;
    }
    DAT_800bc872 = 1;
    DAT_800bc87a = 0;
  }
LAB_80016e98:
  Options_DrawButtonGrid();
  return 1;
}

// Options_DrawButtonList @ 80016ec0
/* [game] Draws the controller button-assignment list: eight rows of action labels
   (0x80091788/0x800917AC string tables) with the currently assigned button drawn from the mask
   table 0x800C887C, plus the assignment cursor box. */

void Options_DrawButtonList(void)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  short sVar4;
  short sVar5;
  char cVar6;
  byte *pbVar7;
  undefined **ppuVar8;
  undefined1 *puVar9;
  short sVar10;
  
  if ((DAT_800c889c & 0x40) == 0) {
    puVar9 = &DAT_80091704;
    ppuVar8 = &PTR_DAT_80091768;
    pbVar7 = &UNK_800917ac;
    cVar6 = '\a';
  }
  else {
    puVar9 = &DAT_8009170c;
    ppuVar8 = &PTR_DAT_80091788;
    pbVar7 = &DAT_800917b4;
    cVar6 = '\b';
  }
  sVar10 = 0xc1;
  if ((DAT_800bc874 & 1) != 0) {
    sVar10 = 0x39;
  }
  sVar4 = 0x4d;
  if ((DAT_800c889c & 0x40) != 0) {
    sVar4 = 0x47;
  }
  uVar3 = 0;
  uVar1 = 0;
  do {
    cVar6 = cVar6 + -1;
    uVar2 = 0x30;
    if ((&DAT_800c887c)[(byte)puVar9[uVar1] & 0xf] != 0) {
      uVar2 = 0x33;
    }
    uVar3 = uVar3 + 1;
    sVar5 = sVar4 + 0x10;
    Menu_DrawSprite(sVar10 + (ushort)pbVar7[uVar3 & 0xff],sVar4,uVar2,ppuVar8[uVar3 & 0xff]);
    uVar1 = uVar3 & 0xff;
    sVar4 = sVar5;
  } while (cVar6 != '\0');
  Menu_DrawSprite(sVar10 + (ushort)*pbVar7,sVar5,0x33,*ppuVar8);
  DAT_1f800370 = 0x50000000;
  DAT_1f800374 = sVar10 + -0xa0;
  DAT_1f800376 = (ushort)DAT_800bc875 * 0x10 + -0x2c;
  if ((DAT_800c889c & 0x40) != 0) {
    DAT_1f800376 = (ushort)DAT_800bc875 * 0x10 + -0x32;
  }
  DAT_1f800378 = 0x46;
  DAT_1f80037a = 0xe;
  DAT_1f80037c = 0;
  DAT_1f80037d = 0;
  DAT_1f80037e = 0x80;
  GsSortBoxFill((GsBOXF *)&DAT_1f800370,(GsOT *)(&DAT_800c88a0 + (uint)DAT_800c3010 * 5),3);
  DAT_1f800380 = 0x1000040;
  DAT_1f800392 = 0x1ff;
  DAT_1f80038c = 0x15;
  DAT_1f800384 = sVar10 + -0xad;
  DAT_1f800386 = 3;
  DAT_1f80038f = 99;
  DAT_1f800390 = 0;
  DAT_1f80038e = 0;
  DAT_1f800388 = 0x60;
  DAT_1f80038a = 0x5d;
  if ((DAT_800c889c & 0x40) != 0) {
    DAT_1f800386 = -3;
    DAT_1f80038f = 0x53;
    DAT_1f80038a = 0x6d;
  }
  GsSortFlipSprite((GsSPRITE *)&DAT_1f800380,(GsOT *)(&DAT_800c88a0 + (uint)DAT_800c3010 * 5),3);
  DAT_1f80038f = 0x30;
  DAT_1f80038a = 0x43;
  DAT_1f800386 = DAT_1f800386 + -0x43;
  GsSortFlipSprite((GsSPRITE *)&DAT_1f800380,(GsOT *)(&DAT_800c88a0 + (uint)DAT_800c3010 * 5),3);
  return;
}

// Options_DrawButtonGrid @ 800171ec
/* [game] Draws the controller button grid (12 cells, 0x80091840 descriptors) with the assignment
   cursor at 0x800BC875 and each cell highlighted when the corresponding mask exists in 0x800C887C.
    */

void Options_DrawButtonGrid(void)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  char cVar4;
  uint uVar5;
  ushort uVar6;
  uint uVar7;
  short sVar8;
  
  sVar8 = 0x21;
  if ((DAT_800bc874 & 1) != 0) {
    sVar8 = -0x3f;
  }
  DAT_1f800380 = 0x40;
  DAT_1f800388 = 0xe;
  DAT_1f80038a = 0xe;
  DAT_1f800392 = 0x1e0;
  DAT_1f80038c = 0x1e;
  uVar2 = 0x10b;
  do {
    DAT_1f800384 = sVar8 + ((ushort)uVar2 & 1) * 0x10;
    DAT_1f800386 = (short)((uVar2 & 0xff) >> 1) * 0x10 + -2;
    uVar7 = (uint)*(ushort *)(&DAT_80091840 + (uVar2 & 0xff) * 2);
    if ((*(ushort *)(&DAT_80091840 + (uVar2 & 0xff) * 2) & 0xf000) == 0) {
      uVar3 = 1;
      DAT_1f80038e = '\0';
    }
    else {
      DAT_1f80038e = 'p';
      uVar3 = 0x1000;
    }
    DAT_1f80038f = 0x8c;
    cVar4 = '\0';
    if ((uVar7 & uVar3) == 0) {
      uVar5 = 1;
      do {
        cVar4 = (char)uVar5;
        uVar1 = uVar5 & 0x1f;
        uVar5 = uVar5 + 1;
      } while ((uVar7 & uVar3 << uVar1) == 0);
    }
    uVar6 = 0;
    DAT_1f80038e = DAT_1f80038e + cVar4 * '\x0e';
    uVar3 = 7;
    do {
      if ((ushort)(&DAT_800c887c)[(byte)(&UNK_80091718)[uVar3 & 0xff]] == uVar7) {
        uVar6 = 0x30;
      }
    } while (((uVar3 & 0xff) != 0) && (uVar3 = uVar3 - 1, uVar6 == 0));
    DAT_1f800390 = uVar6 | 0x100;
    GsSortFlipSprite((GsSPRITE *)&DAT_1f800380,(GsOT *)(&DAT_800c88a0 + (uint)DAT_800c3010 * 5),3);
    uVar7 = uVar2 & 0xff;
    uVar2 = uVar2 + 0xff;
  } while (uVar7 != 0);
  DAT_1f800370 = 0x50000000;
  DAT_1f800378 = 0xe;
  DAT_1f80037a = 0xe;
  DAT_1f80037c = 0;
  DAT_1f80037d = 0;
  DAT_1f80037e = 0x80;
  DAT_1f800374 = sVar8 + (DAT_800bc875 & 1) * 0x10;
  DAT_1f800376 = (ushort)(DAT_800bc875 >> 1) * 0x10 + -2;
  GsSortBoxFill((GsBOXF *)&DAT_1f800370,(GsOT *)(&DAT_800c88a0 + (uint)DAT_800c3010 * 5),3);
  DAT_1f800380 = 0x1000040;
  DAT_1f800392 = 0x1ff;
  DAT_1f80038c = 0x15;
  DAT_1f800384 = sVar8 + -0xd;
  DAT_1f800386 = 0xffea;
  DAT_1f80038e = 0x60;
  DAT_1f800390 = 0;
  DAT_1f80038f = 0;
  DAT_1f800388 = 0x20;
  DAT_1f80038a = 0x80;
  GsSortFlipSprite((GsSPRITE *)&DAT_1f800380,(GsOT *)(&DAT_800c88a0 + (uint)DAT_800c3010 * 5),3);
  DAT_1f80038f = 0x80;
  DAT_1f800388 = 0x18;
  DAT_1f800384 = DAT_1f800384 + 0x20;
  GsSortFastSprite((GsSPRITE *)&DAT_1f800380,(GsOT *)(&DAT_800c88a0 + (uint)DAT_800c3010 * 5),3);
  return;
}

// OptionsScreen_Task @ 8003a9ac
/* [game] PS1 OPTION screen: brightness, sound (stereo/mono), controller layout, vibration and exit.
   Task body: sets up the two 0x140x0x67 letterbox tiles and dither modes, loads page image file 4,
   then runs a state machine (0 browse / 1 controller remap / 2 brightness / 3 sound / 4 exit / 5
   vibration) until the exit state restores the VSync callback and game flags. */

void OptionsScreen_Task(void)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  
  DAT_800c301c = 0;
  if (DAT_801feca4 == 0) {
    DAT_800b9d10 = 1;
    Sound_InitSystem();
    if (-1 < DAT_800cf629) {
      FUN_80083b34();
      DAT_800cf629 = -1;
    }
    uVar3 = DAT_800cab1c;
    DAT_800cab1c = &DAT_801d10ec;
    Sound_LoadVabBank3(0);
    DAT_800cab1c = (undefined4 *)uVar3;
  }
  else {
    DAT_800b9d10 = 0;
    PauseVSyncCallback(0);
  }
  DAT_800bc870 = '\0';
  DAT_800bc873 = 0;
  DAT_800c889c = DAT_800c889c & 0xef;
  if ((DAT_800c3004 & 4) != 0) {
    DAT_800c889c = DAT_800c889c | 0x10;
    DAT_800c3004 = DAT_800c3004 & 0xfffffffb;
  }
  DAT_800cf86f = 2;
  DAT_800cab0a = 0xf800;
  BeginFade();
  DAT_800c3000 = DAT_800c3000 & 0x3fffffff | 0x40000000;
  ReadFileFromCDNoVSync(4,&DAT_801d10ec);
  DAT_800cab05 = 0x1f;
  DAT_800cab04 = 0x15;
  Tim_UploadToVram(&DAT_801d10ec);
  WaitVSync(1);
  DAT_800b2480 = 0xff;
  DAT_800c3000 = DAT_800c3000 & 0x3fffffff | 0x80000000;
  SetTile((TILE *)&DAT_800bc880);
  SetTile((TILE *)&DAT_800bc890);
  SetSemiTrans(&DAT_800bc880,1);
  SetSemiTrans(&DAT_800bc890,1);
  iVar2 = GetGraphType();
  iVar4 = 0x300;
  if (iVar2 != 1) {
    iVar2 = GetGraphType();
    iVar4 = 0xc0;
    if (iVar2 == 2) {
      iVar4 = 0x300;
    }
  }
  SetDrawMode((DR_MODE *)&DAT_800bc8a0,0,0,iVar4,(RECT *)0x0);
  iVar2 = GetGraphType();
  iVar4 = 0x300;
  if (iVar2 != 1) {
    iVar2 = GetGraphType();
    iVar4 = 0xc0;
    if (iVar2 == 2) {
      iVar4 = 0x300;
    }
  }
  SetDrawMode((DR_MODE *)&DAT_800bc8ac,0,0,iVar4,(RECT *)0x0);
  iVar4 = 0;
  iVar2 = 0;
  DAT_800bc8b8 = 0;
  DAT_800bc87c = 0;
  do {
    *(undefined2 *)((int)&DAT_800bc888 + iVar2) = 0;
    *(short *)((int)&DAT_800bc88a + iVar2) = (1 - (short)iVar4) * 0xf0 + 0x30;
    *(undefined2 *)((int)&DAT_800bc88c + iVar2) = 0x140;
    *(undefined2 *)((int)&DAT_800bc88e + iVar2) = 0x67;
    iVar4 = iVar4 + 1;
    iVar2 = iVar2 + 0x10;
  } while (iVar4 < 2);
  do {
    OptionsScreen_PageTransition(&DAT_800b2480);
    switch(DAT_800bc870) {
    case '\0':
      if (DAT_800c8674 < 0) {
        DAT_800bc870 = '\x01';
        DAT_800bc87a = 0;
        goto LAB_8003acfc;
      }
      break;
    case '\x01':
LAB_8003acfc:
      if ((((DAT_800cf84c & 0x100) == 0) && ((DAT_800cf850 & 0x800) != 0)) ||
         ((DAT_800cf850 & 0x10) != 0)) {
LAB_8003b3ec:
        PlaySoundEffect(3,5,0);
LAB_8003b3f8:
        OptionsScreen_Close();
      }
      else if ((DAT_800cf850 & 0x40) == 0) {
        uVar5 = Pad_RepeatPressed(&DAT_800bc879,&DAT_800bc87a,0xe6,0xa000);
        if ((uVar5 & 0xa000) != 0) {
          PlaySoundEffect(3,4,0);
          if ((uVar5 & 0x8000) == 0) {
            DAT_800bc873 = DAT_800bc873 + 1;
            if (DAT_800bc873 == 4) {
              DAT_800bc873 = 0;
            }
          }
          else {
            if (DAT_800bc873 == 0) {
              DAT_800bc873 = 4;
            }
            DAT_800bc873 = DAT_800bc873 - 1;
          }
        }
      }
      else {
        PlaySoundEffect(3,6,0);
        if (DAT_800bc873 == 1) {
          DAT_800bc870 = '\x03';
        }
        else if (DAT_800bc873 < 2) {
          if (DAT_800bc873 == 0) {
            DAT_800bc870 = '\x02';
            DAT_800bc871 = 0;
          }
        }
        else if (DAT_800bc873 == 2) {
          DAT_800bc870 = '\x05';
        }
        else if (DAT_800bc873 == 3) goto LAB_8003b3f8;
      }
      break;
    case '\x02':
      while (cVar1 = OptionsScreen_SubPageUpdate(), cVar1 == '\0') {
        WaitVSync(1);
        OptionsScreen_PageTransition(&DAT_800b2480);
      }
      if ((DAT_800cf850 & 0x800) != 0) goto LAB_8003b3ec;
      DAT_800bc870 = '\x01';
      DAT_800bc873 = 0;
      break;
    case '\x03':
      if (((DAT_800cf84c & 0x100) == 0) && ((DAT_800cf850 & 0x800) != 0)) goto LAB_8003b3ec;
      if ((DAT_800cf850 & 0x50) == 0) {
        if ((DAT_800cf850 & 0x5000) != 0) {
          PlaySoundEffect(3,4,0);
          DAT_800c889c = DAT_800c889c ^ 0x80;
          CdAudio_SetOutputMode(DAT_800c889c >> 7 ^ 1);
        }
        DAT_1f800392 = 0x1ff;
        DAT_1f80038c = 0x15;
        DAT_1f800386 = 0xffc0;
        DAT_1f800388 = 0x58;
        DAT_1f800390 = 0;
        DAT_1f800394 = 0;
        DAT_1f800395 = 0;
        DAT_1f800396 = 0;
        DAT_1f800398 = 0;
        DAT_1f80039a = 0;
        DAT_1f8003a0 = 0;
        DAT_1f800380 = 0x1000040;
        DAT_1f800384 = 0xffd4;
        DAT_1f80038a = 0x12;
        DAT_1f80038e = 0;
        DAT_1f80038f = 0xe8;
        GsSortFlipSprite((GsSPRITE *)&DAT_1f800380,(GsOT *)(&DAT_800c88a0 + (uint)DAT_800c3010 * 5),
                         2);
        DAT_1f800386 = 0xffd4;
        GsSortFlipSprite((GsSPRITE *)&DAT_1f800380,(GsOT *)(&DAT_800c88a0 + (uint)DAT_800c3010 * 5),
                         2);
        uVar5 = (uint)(DAT_800c889c >> 7);
        sprintf(&DAT_1f800040,"STEREO");
        DrawString(0x88,0x3b,uVar5 << 1 | uVar5,0);
        sprintf(&DAT_1f800040,"MONO");
        uVar3 = 0x90;
        goto LAB_8003b384;
      }
LAB_8003b3cc:
      DAT_800bc870 = '\x01';
      PlaySoundEffect(3,6,0);
      break;
    case '\x04':
      if (DAT_800b9d10 != 0) {
        Sound_ResetSpuVoices();
        Overlay_LoadFileBlockAsync(0x15e);
      }
      if ((DAT_800c3000 & 0x20000000) == 0) {
        DAT_800c51b0 = 0;
        DAT_800c51e0._2_1_ = 0;
        DAT_800c51e0._3_1_ = 0;
        DAT_800c51ae = 0;
        DAT_800c51a8 = 1;
        DAT_800c51e0._1_1_ = 0;
        Entity_ApplyAnimationFrame(0,DAT_800c51b4,DAT_800c51b8,0x400);
        Room_ApplyCellChange();
        DAT_800c3000 = DAT_800c3000 & 0xffff00ff;
        if ((DAT_800c889c & 0x10) != 0) {
          DAT_800c889c = DAT_800c889c & 0xef;
          DAT_800c3004 = DAT_800c3004 | 4;
        }
        DAT_800c301c = 2;
        ResumeVSyncCallback(0);
        Overlay_CloseThread();
      }
      break;
    case '\x05':
      if (((DAT_800cf84c & 0x100) == 0) && ((DAT_800cf850 & 0x800) != 0)) goto LAB_8003b3ec;
      if ((DAT_800cf850 & 0x50) != 0) {
        SpawnEffectSprite(7,0);
        SpawnEffectSpriteB(9,0xff,0);
        SpawnAnimatedEffectSprite(4,0xff,0x3c,10);
        goto LAB_8003b3cc;
      }
      if ((DAT_800cf850 & 0x5000) != 0) {
        PlaySoundEffect(3,4,0);
        DAT_800c889c = DAT_800c889c ^ 0x20;
      }
      DAT_1f800392 = 0x1ff;
      DAT_1f80038c = 0x15;
      DAT_1f800386 = 0xffc0;
      DAT_1f800388 = 0x58;
      DAT_1f800390 = 0;
      DAT_1f800394 = 0;
      DAT_1f800395 = 0;
      DAT_1f800396 = 0;
      DAT_1f800398 = 0;
      DAT_1f80039a = 0;
      DAT_1f8003a0 = 0;
      DAT_1f800380 = 0x1000040;
      DAT_1f800384 = 0xffd4;
      DAT_1f80038a = 0x12;
      DAT_1f80038e = 0;
      DAT_1f80038f = 0xe8;
      GsSortFlipSprite((GsSPRITE *)&DAT_1f800380,(GsOT *)(&DAT_800c88a0 + (uint)DAT_800c3010 * 5),2)
      ;
      DAT_1f800386 = 0xffd4;
      GsSortFlipSprite((GsSPRITE *)&DAT_1f800380,(GsOT *)(&DAT_800c88a0 + (uint)DAT_800c3010 * 5),2)
      ;
      uVar5 = DAT_800c889c >> 5 & 1;
      sprintf(&DAT_1f800040,"ON");
      DrawString(0x99,0x3b,uVar5 << 1 | uVar5,0);
      sprintf(&DAT_1f800040,"OFF");
      uVar3 = 0x95;
LAB_8003b384:
      DrawString(uVar3,0x4f,(uVar5 ^ 1) * 3,0);
    }
    if (DAT_800bc870 != '\x04') {
      DAT_1f800392 = 0x1ff;
      DAT_1f800390 = 0;
      DAT_1f80038c = 0x15;
      DAT_1f800394 = 0;
      DAT_1f800395 = 0;
      DAT_1f800396 = 0;
      DAT_1f800398 = 0;
      DAT_1f80039a = 0;
      DAT_1f8003a0 = 0;
      Options_DrawItemHighlight();
      Options_DrawControllerDiagram();
    }
    WaitVSync(1);
  } while( true );
}

// OptionsScreen_Close @ 8003b4b0
/* [game] Exit path: sets the options state to 4 and starts a fade (SetFading(2,0x800)) so the task
   can hand control back. */

void OptionsScreen_Close(void)

{
  DAT_800bc870 = 4;
  SetFading(2,0x800);
  DAT_800c3000 = DAT_800c3000 & 0x3fffffff | 0x40000000;
  return;
}

// Options_DrawItemHighlight @ 8003b504
/* [game] Draws the options menu panel (0x140x0xC0 box fill) and the four/five selectable row
   highlights using the 0x800952B0 x-positions, brightening the row at 0x800BC873 unless a
   sub-screen is active. */

void Options_DrawItemHighlight(void)

{
  bool bVar1;
  byte bVar2;
  
  DAT_1f800370 = 0x60000000;
  DAT_1f800374 = 0xff60;
  DAT_1f800376 = 0xffb8;
  DAT_1f800378 = 0x140;
  DAT_1f80037a = 0xc0;
  DAT_1f80037c = 0x48;
  DAT_1f80037d = 0x48;
  DAT_1f80037e = 0x48;
  GsSortBoxFill((GsBOXF *)&DAT_1f800370,(GsOT *)(&DAT_800c88a0 + (uint)DAT_800c3010 * 5),3);
  DAT_1f800376 = 0xffa1;
  DAT_1f80037a = 0xe;
  bVar2 = 3;
  do {
    DAT_1f800374 = *(undefined2 *)(&UNK_800952b0 + (uint)bVar2 * 2);
    if (bVar2 == 0) {
      DAT_1f800378 = 0x30;
    }
    else {
      DAT_1f800378 = 0x2e;
    }
    if (bVar2 == DAT_800bc873) {
      if ((DAT_800bc870 != '\x03') && (DAT_800bc870 != '\x05')) {
        DAT_1f800370 = 0x50000000;
        DAT_1f80037c = 0;
        DAT_1f80037d = 0;
        DAT_1f80037e = 0x80;
        goto LAB_8003b688;
      }
    }
    else {
      DAT_1f800370 = 0x60000000;
      DAT_1f80037c = 0x30;
      DAT_1f80037d = 0x30;
      DAT_1f80037e = 0x30;
LAB_8003b688:
      GsSortBoxFill((GsBOXF *)&DAT_1f800370,(GsOT *)(&DAT_800c88a0 + (uint)DAT_800c3010 * 5),2);
    }
    bVar1 = bVar2 == 0;
    bVar2 = bVar2 - 1;
    if (bVar1) {
      return;
    }
  } while( true );
}

// OptionsScreen_PageTransition @ 8003b6e0
/* [game] Page/curtain transition for the options screen: four-state fade that reads the new page id
   from 0x800BCCCC, ramps the brightness byte 0x800BC8B8 and loads page image 0x12/0x13 into
   0x801D10EC. */

void OptionsScreen_PageTransition(char *param_1)

{
  char cVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  int iVar4;
  
  switch(DAT_800bc87c) {
  case '\0':
    cVar1 = *param_1;
    if (cVar1 == DAT_800bcccc) break;
    if (DAT_800bcccc == '\a') {
      DAT_800bc87d = 2;
      if (*param_1 == -1) {
LAB_8003b7cc:
        DAT_800bc87c = '\x03';
      }
      else {
        DAT_800bc8b8 = 0x3f;
        DAT_800bc87d = 0x82;
        DAT_800bc87c = DAT_800bc87c + '\x01';
      }
    }
    else {
      if ((cVar1 != '\a') && (cVar1 != -1)) break;
      DAT_800bc87d = 1;
      if (*param_1 == -1) goto LAB_8003b7cc;
      DAT_800bc8b8 = 0x3f;
      DAT_800bc87d = 0x81;
      DAT_800bc87c = DAT_800bc87c + '\x01';
    }
    *param_1 = DAT_800bcccc;
    break;
  case '\x01':
    DAT_800bc8b8 = DAT_800bc8b8 + 0x40;
    if (DAT_800bc8b8 != 0xff) break;
    goto LAB_8003b894;
  case '\x02':
    DAT_800bc87c = DAT_800bc87c + '\x01';
    break;
  case '\x03':
    uVar3 = 0x13;
    if ((DAT_800bc87d & 3) == 1) {
      uVar3 = 0x12;
    }
    ReadFileFromCDNoVSync(uVar3,&DAT_801d10ec);
    if ((DAT_800bc87d & 0x80) == 0) goto LAB_8003b8d0;
    DAT_800bc8b8 = 0xff;
LAB_8003b894:
    DAT_800bc87c = DAT_800bc87c + '\x01';
    break;
  case '\x04':
    DAT_800bc8b8 = DAT_800bc8b8 + -0x40;
    if (DAT_800bc8b8 != 0x3f) break;
    DAT_800bc8b8 = 0;
LAB_8003b8d0:
    DAT_800bc87c = '\0';
  }
  AddPrim((void *)((&DAT_800c88a4)[(uint)DAT_800c3010 * 5] + 4),
          &DAT_800bc8a0 + (uint)DAT_800c3010 * 0xc);
  uVar2 = (undefined1)DAT_800bc8b8;
  iVar4 = (uint)DAT_800c3010 * 0x10;
  (&DAT_800bc886)[iVar4] = (undefined1)DAT_800bc8b8;
  (&DAT_800bc885)[iVar4] = uVar2;
  (&DAT_800bc884)[iVar4] = uVar2;
  AddPrim((void *)(&DAT_800c88a4)[(uint)DAT_800c3010 * 5],&DAT_800bc880 + (uint)DAT_800c3010 * 0x10)
  ;
  return;
}

// ControlConfig_SetLayoutA @ 8003b988
/* [game] Writes the default controller layout into the 16-entry button-mask table
   0x800C887C..0x800C889A (cross/circle/square/triangle, d-pad, L1/L2/R1/R2). Called by
   InitGameSystem and by the options controller screen. */

void ControlConfig_SetLayoutA(void)

{
  DAT_800c887e = 0x2000;
  DAT_800c887c = 0x1000;
  DAT_800c8884 = 0x1000;
  DAT_800c8882 = 0x8000;
  DAT_800c8880 = 0x4000;
  DAT_800c8886 = 0x4000;
  DAT_800c888c = 8;
  DAT_800c8890 = 8;
  DAT_800c8892 = 4;
  DAT_800c8896 = 0x10;
  DAT_800c8680 = 0;
  DAT_800c8888 = 0x80;
  DAT_800c888a = 0x80;
  DAT_800c888e = 0x20;
  DAT_800c8894 = 0x20;
  DAT_800c8898 = 0x40;
  DAT_800c889a = 0x80;
  return;
}

// ControlConfig_SetLayoutB @ 8003ba40
/* [game] Alternate controller layout for the same 16-entry button-mask table (swaps the run/turn
   and L/R assignments). Called from the options controller screen when the layout bit 0x40 is set.
    */

void ControlConfig_SetLayoutB(void)

{
  DAT_800c887e = 0x2000;
  DAT_800c887c = 0x1000;
  DAT_800c8884 = 0x1000;
  DAT_800c8882 = 0x8000;
  DAT_800c8880 = 0x4000;
  DAT_800c8886 = 0x4000;
  DAT_800c888c = 8;
  DAT_800c8890 = 8;
  DAT_800c8892 = 4;
  DAT_800c8680 = 0;
  DAT_800c8888 = 0x80;
  DAT_800c888a = 0x40;
  DAT_800c888e = 0x20;
  DAT_800c8894 = 0x20;
  DAT_800c8896 = 0x10;
  DAT_800c8898 = 0x40;
  DAT_800c889a = 0x80;
  return;
}

// UpdatePadState @ 8003baf8
/* WARNING: Removing unreachable block (ram,0x8003c028) */
/* WARNING: Removing unreachable block (ram,0x8003c080) */
/* [game] Per-frame controller read and mapping. Reads pad buffers 0x800BC958/0x800BC97C, handles
   DualShock analog dead-zones and builds the button bitmask at 0x800CF844. */

void UpdatePadState(void)

{
  bool bVar1;
  char cVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  ushort uVar8;
  uint uVar9;
  byte unaff_s1;
  byte bVar10;
  char unaff_s2;
  char unaff_s3;
  byte unaff_s5;
  byte bVar11;
  
  bVar1 = false;
  if (DAT_800bc958 == -1) {
    DAT_800bc95b = 0xff;
    DAT_800bc95a = 0xff;
  }
  if (DAT_800bc97c == -1) {
    DAT_800bc97f = 0xff;
    DAT_800bc97e = 0xff;
  }
  uVar4 = FUN_8008cdc8(0);
  if (1 < uVar4) {
    DAT_800bcccc = FUN_8008ce88(0,1,0);
    unaff_s3 = FUN_8008ce88(0,2,0);
    if (DAT_800b2488 != DAT_800bcccc) {
      DAT_800bcb38 = '\0';
    }
    bVar10 = unaff_s1;
    bVar11 = unaff_s5;
    if ((DAT_800bcccc == '\x04') ||
       (bVar10 = DAT_800bc95e, bVar11 = DAT_800bc95f, DAT_800bcccc == '\a')) {
      unaff_s1 = bVar10;
      unaff_s5 = bVar11;
      if (DAT_800bcb38 == '\0') {
        FUN_8008d17c(0,&DAT_800ba34c,2);
        if (uVar4 == 2) {
          DAT_800bcb38 = '\x01';
        }
        else if ((uVar4 == 6) && (iVar5 = FUN_8008d0fc(0,&DAT_80093954), iVar5 != 0)) {
          DAT_800bcb38 = '\x02';
        }
      }
      goto LAB_8003bc90;
    }
  }
  DAT_800bc95b = 0xff;
  DAT_800bc95a = 0xff;
  DAT_800bc97f = 0xff;
  DAT_800bc97e = 0xff;
  DAT_800bcb38 = '\0';
  DAT_800bcccc = '\0';
LAB_8003bc90:
  DAT_800ba34d = 0;
  DAT_800ba34c = 0;
  DAT_800b2488 = DAT_800bcccc;
  if (unaff_s3 == '\0') {
    if (((DAT_800c3000 & 0x400000) != 0) ||
       (((((DAT_800c8665 & 0x80) == 0 || ((DAT_800c3000 & 0x10000) != 0)) &&
         ((DAT_800c3004 & 0x10000000) == 0)) &&
        (((DAT_800c3004 & 0x10) == 0 && (DAT_800c845b == '\0')))))) {
      cVar2 = UpdateEffectSprites(&DAT_800be640);
      cVar3 = UpdateEffectSprites(&DAT_800be790);
      if ((cVar2 != '\0') || (cVar3 != '\0')) {
        DAT_800ba34c = 0x40;
        DAT_800ba34d = 0xff;
      }
    }
  }
  else if (((DAT_800c3000 & 0x400000) != 0) ||
          ((((DAT_800c8665 & 0x80) == 0 || ((DAT_800c3000 & 0x10000) != 0)) &&
           (((DAT_800c3004 & 0x10000000) == 0 &&
            (((DAT_800c3004 & 0x10) == 0 && (DAT_800c845b == '\0')))))))) {
    DAT_800ba34c = UpdateEffectSprites(&DAT_800be640);
    DAT_800ba34d = UpdateEffectSprites(&DAT_800be790);
  }
  uVar4 = DAT_800cf844;
  uVar9 = 0;
  if ((DAT_800c889c & 0x20) != 0) {
    DAT_800ba34d = 0;
    DAT_800ba34c = 0;
  }
  uVar7 = 0x8000;
  uVar6 = 0x10;
  do {
    uVar6 = uVar6 - 1;
    if ((DAT_800cf84c & *(ushort *)((&PTR_DAT_8009532c)[DAT_800c889c & 3] + (uVar6 & 0xff) * 2)) !=
        0) {
      uVar9 = uVar9 | uVar7;
    }
    uVar8 = (ushort)uVar9;
    uVar7 = uVar7 >> 1;
  } while ((uVar6 & 0xff) != 0);
  if ((uVar9 & 1) != 0) {
    uVar8 = uVar8 & 0xfffb;
  }
  if ((uVar9 & 2) != 0) {
    uVar8 = uVar8 & 0xfff7;
  }
  DAT_800cf854 = DAT_800c8680;
  if ((DAT_800c3004 & 0x10000000) == 0) {
    DAT_800cf844 = ~((uint)DAT_800bc97e * 0x1000000 + (uint)DAT_800bc97f * 0x10000 +
                     (uint)DAT_800bc95a * 0x100 | (uint)DAT_800bc95b);
  }
  else if (((DAT_800cab00 & 0x200) == 0) || (DAT_800baf56 == 0)) {
    DAT_800cf844 = 0;
  }
  else {
    DAT_800cf844 = (uint)*(ushort *)(&DAT_800baf78 + (uint)DAT_800baf56 * 2);
  }
  if ((DAT_800c3004 & 0x10000000) == 0) {
    if (DAT_800bcccc == '\a') {
      DAT_800bc4b6 = '\0';
      unaff_s2 = '\0';
      if (unaff_s5 < 0x30) {
        DAT_800cf844 = DAT_800cf844 | 0x1000;
      }
      if (0xd0 < unaff_s5) {
        DAT_800cf844 = DAT_800cf844 | 0x4000;
      }
      if (unaff_s1 < 0x50) {
        if (unaff_s1 == 0) {
          DAT_800bc4b6 = '\n';
        }
        else {
          unaff_s1 = 0x50 - unaff_s1;
          DAT_800bc4b6 = (char)((int)(uint)unaff_s1 >> 3);
        }
        unaff_s2 = '\x01';
        DAT_800cf844 = DAT_800cf844 | 0x8000;
      }
      if (0xb0 < unaff_s1) {
        DAT_800bc4b6 = '\n';
        if (unaff_s1 != 0xff) {
          unaff_s1 = unaff_s1 + 0x50;
          DAT_800bc4b6 = (char)((int)(uint)unaff_s1 >> 3);
        }
        unaff_s2 = '\x01';
        DAT_800cf844 = DAT_800cf844 | 0x2000;
      }
      if ((DAT_800cf84c & 0x400) != 0) {
        DAT_800cf844 = DAT_800cf844 | 0x800;
      }
    }
  }
  else {
    bVar1 = true;
  }
  uVar6 = 0x8000;
  uVar9 = 0x10;
  DAT_800c8680 = 0;
  DAT_800cf848 = (uVar4 ^ DAT_800cf844) & DAT_800cf844;
  DAT_800cf84c = (ushort)DAT_800cf844;
  DAT_800cf84e = (short)(DAT_800cf844 >> 0x10);
  DAT_800cf852 = (short)(DAT_800cf848 >> 0x10);
  DAT_800cf850 = (ushort)DAT_800cf848;
  do {
    uVar9 = uVar9 - 1;
    if (((ushort)DAT_800cf844 &
        *(ushort *)((&PTR_DAT_8009532c)[DAT_800c889c & 3] + (uVar9 & 0xff) * 2)) != 0) {
      DAT_800c8680 = (ushort)uVar6 | DAT_800c8680;
    }
    uVar6 = uVar6 >> 1;
  } while ((uVar9 & 0xff) != 0);
  if ((DAT_800c8680 & 10) != 0) {
    bVar1 = true;
  }
  if (((DAT_800c3004 & 0x10000000) == 0) && (DAT_800bcccc == '\a')) {
    if (unaff_s2 == '\0') {
      if ((DAT_800c8680 & 10) != 0) {
        DAT_800bc4b6 = '\n';
      }
    }
    else {
      uVar4 = DAT_800cf844;
      uVar9 = DAT_800cf848;
      if (unaff_s1 != 0xff) {
        DAT_800cf84c = (ushort)DAT_800cf844 & 0xdfff;
        DAT_800cf850 = (ushort)DAT_800cf848 & 0xdfff;
        uVar4 = DAT_800cf844 & 0xffffdfff;
        uVar9 = DAT_800cf848 & 0xffffdfff;
      }
      DAT_800cf848 = uVar9;
      DAT_800cf844 = uVar4;
      if (unaff_s1 != 0) {
        DAT_800cf844 = DAT_800cf844 & 0xffff7fff;
        DAT_800cf848 = DAT_800cf848 & 0xffff7fff;
        DAT_800cf84c = DAT_800cf84c & 0x7fff;
        DAT_800cf850 = DAT_800cf850 & 0x7fff;
      }
    }
  }
  if (bVar1) {
    DAT_800b9d00 = 0x60;
    DAT_800b9d02 = 0x28;
    DAT_800b9d04 = 0x30;
  }
  else {
    iVar5 = (int)DAT_800bc4b6;
    DAT_800b9d00 = (undefined2)(((uint)(byte)(&DAT_800952c0)[iVar5] * 0x60) / 100);
    DAT_800b9d02 = (undefined2)((int)(uint)(byte)(&DAT_800952c0)[iVar5] >> 1);
    DAT_800b9d04 = (undefined2)(((uint)(byte)(&DAT_800952c0)[iVar5] * 0x30) / 0x46);
  }
  if ((DAT_800c8680 & 1) != 0) {
    DAT_800c8680 = DAT_800c8680 & 0xfffb;
  }
  if ((DAT_800c8680 & 2) != 0) {
    DAT_800c8680 = DAT_800c8680 & 0xfff7;
  }
  DAT_800c8682 = uVar8 & DAT_800c8680 ^ DAT_800c8680;
  return;
}
