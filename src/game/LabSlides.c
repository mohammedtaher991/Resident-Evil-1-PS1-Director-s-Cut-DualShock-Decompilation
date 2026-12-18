// src/game/LabSlides.c - Game logic
// SLUS_007.47 (Resident Evil Director's Cut DualShock, PS1 NTSC-U) - Ghidra decompilation
// Author:  Mohammed Taher
// https://github.com/mohammedtaher991/Resident-Evil-1-PS1-Director-s-Cut-DualShock-Decompilation
// 5 functions
// Addresses are virtual addresses in the loaded program (base 0x80010000).

// LabSlides_Display @ 800511ec
/* [game] PS1 display_slides: gated on message flag 0x80, dispatches funcIndex 0/1/2 through table
   0x8009683C to start/update/finish. */

void LabSlides_Display(void)

{
  if ((DAT_800cab00 & 0x80) != 0) {
    (*(code *)(&PTR_LabSlides_Start_8009683c)[DAT_800b9d20])();
  }
  return;
}

// LabSlides_Start @ 8005123c
/* [game (recovered)] PS1 lab_slides_start: saves the camera (0x800C8662 -> 0x800C8664), sets
   funcIndex 1 and camera 4, rewinds scroll to (-96,0xFFFFFFBE), primes BGM slots 1/2 and refreshes
   texture page 0x2E. */

void LabSlides_Start(void)

{
  DAT_800c8664 = DAT_800c8662;
  DAT_800b9d20 = 1;
  DAT_800b9d21 = 0;
  DAT_800c301c = 0;
  DAT_800c8662 = 4;
  DAT_800cab00 = DAT_800cab00 & 0xfeff;
  Room_FindCellEntry();
  DAT_800b9d30 = 0;
  DAT_800b9d31 = 0;
  DAT_800b9d32 = 0;
  DAT_800b9d33 = 0x10;
  Sound_StopSequenceVoice(0);
  Sound_PlaySequenceVoice(1);
  Sound_SetSequenceVoiceVolume(2,0x14,0x14);
  Sound_PlaySequenceVoice(2);
  DAT_800b9d24 = 0xffffffa0;
  DAT_800b9d28 = 0xffffffbe;
  return;
}

// LabSlides_Update @ 8005130c
/* [game (recovered)] PS1 lab_slides_update: runs the four-state slide scroll (countdown, slide in,
   caption wait, slide out), advancing the slide/message index over six slides plus a dimmed repeat,
   then draws the frame. */

void LabSlides_Update(void)

{
  byte bVar1;
  
  if (DAT_800b9d21 != 1) {
    if (1 < DAT_800b9d21) {
      if (DAT_800b9d21 == 2) {
        if ((DAT_800c8665 & 0x80) == 0) {
          DAT_800b9d21 = 3;
          PlaySoundEffect(2,0x1a,0);
        }
      }
      else if ((DAT_800b9d21 == 3) && (DAT_800b9d24 = DAT_800b9d24 + -0x12, DAT_800b9d24 < -0x127))
      {
        DAT_800b9d21 = 0;
        DAT_800b9d33 = '\x10';
        bVar1 = DAT_800b9d30 + 1;
        if (4 < DAT_800b9d30) {
          bVar1 = DAT_800b9d30;
          if (DAT_800b9d31 == '\0') {
            DAT_800b9d31 = '\x01';
          }
          else {
            DAT_800b9d20 = 2;
          }
        }
        DAT_800b9d30 = bVar1;
        DAT_800b9d32 = DAT_800b9d32 + '\x01';
      }
      goto LAB_800514cc;
    }
    if ((DAT_800b9d21 != 0) || (DAT_800b9d33 = DAT_800b9d33 + -1, DAT_800b9d33 != '\0'))
    goto LAB_800514cc;
    DAT_800b9d21 = 1;
    DAT_800b9d24 = 0x66;
  }
  DAT_800b9d24 = DAT_800b9d24 + -0x12;
  if (DAT_800b9d24 == 0x1e) {
    PlaySoundEffect(2,0x1b,0);
  }
  if (DAT_800b9d24 == -0x60) {
    DAT_800b9d21 = 2;
    Text_StartPrint(DAT_800b9d32,0);
  }
LAB_800514cc:
  LabSlides_DrawFrame();
  return;
}

// LabSlides_DrawFrame @ 800514e8
/* [game] PS1 slide-projector draw block: four mask rects (right/left/bottom/top bars) and the
   scrolling slide-strip sprite with per-slide CLUT (0x1ED+index) and texture page. */

void LabSlides_DrawFrame(void)

{
  uint uVar1;
  undefined **ppuVar2;
  
  ppuVar2 = (undefined **)&DAT_80096860;
  DAT_1f800370 = 0x60000000;
  DAT_1f80037c = 0x18;
  DAT_1f80037d = 0x18;
  DAT_1f80037e = 0x18;
  do {
    DAT_1f80037a = *(undefined2 *)((int)ppuVar2 + 6);
    DAT_1f800378 = *(short *)(ppuVar2 + 1);
    DAT_1f800376 = *(undefined2 *)((int)ppuVar2 + 2);
    DAT_1f800374 = *(short *)ppuVar2;
    ppuVar2 = ppuVar2 + -2;
    GsSortBoxFill((GsBOXF *)&DAT_1f800370,(GsOT *)(&DAT_800c88a0 + (uint)DAT_800c3010 * 5),4);
  } while (&PTR_LabSlides_Update_80096840 < ppuVar2);
  if (DAT_800b9d21 != '\0') {
    DAT_1f800376 = 0xffbe;
    DAT_1f80037a = 0x7f;
    DAT_1f80038e = '\0';
    if (DAT_800b9d24 + 0x67U < 0xe) {
      DAT_1f800378 = 0xbf;
      DAT_1f800374 = (short)DAT_800b9d24;
    }
    else if (DAT_800b9d21 == '\x01') {
      DAT_1f800378 = 0x66 - (short)DAT_800b9d24;
      DAT_1f800374 = (short)DAT_800b9d24;
    }
    else {
      DAT_1f800374 = -0x67;
      DAT_1f800378 = (short)DAT_800b9d24 + 0x126;
      DAT_1f80038e = -0x67 - (char)DAT_800b9d24;
    }
    if ((DAT_800b9d31 == '\0') && (DAT_800b9d30 == 5)) {
      DAT_1f80037c = 0x40;
      DAT_1f80037d = 0x40;
      DAT_1f80037e = 0x40;
    }
    else {
      DAT_1f80037c = 0x80;
      DAT_1f80037d = 0x80;
      DAT_1f80037e = 0x80;
      DAT_1f800380 = 0x41000040;
      DAT_1f800390 = 0;
      DAT_1f800384 = DAT_1f800374;
      uVar1 = (uint)(DAT_800b9d30 >> 1) * 0xc0;
      DAT_1f80038f = DAT_800b9d30 << 7;
      DAT_1f80038a = 0x7f;
      DAT_1f800386 = 0xffbe;
      DAT_1f80038e = DAT_1f80038e + ((byte)uVar1 & 0x7f);
      DAT_1f80038c = (short)(uVar1 >> 7) + 9;
      DAT_1f800392 = DAT_800b9d30 + 0x1ed;
      DAT_1f800388 = DAT_1f800378;
      GsSortFlipSprite((GsSPRITE *)&DAT_1f800380,(GsOT *)(&DAT_800c88a0 + (uint)DAT_800c3010 * 5),4)
      ;
    }
    GsSortBoxFill((GsBOXF *)&DAT_1f800370,(GsOT *)(&DAT_800c88a0 + (uint)DAT_800c3010 * 5),4);
  }
  return;
}

// LabSlides_Finish @ 80051800
/* [game (recovered)] PS1 lab_slides_finish: restores the room camera, clears the interactive-screen
   gate, stops BGM slots 1/2, sets message flag 0x100 and releases the intensity ramp. */

void LabSlides_Finish(void)

{
  DAT_800c8662 = DAT_800c8664;
  Room_FindCellEntry();
  FlagClear(&DAT_800c8700,0x20);
  Sound_StopSequenceVoice(1);
  Sound_StopSequenceVoice(2);
  Sound_PlaySequenceVoice(0);
  DAT_800c301c = 2;
  DAT_800cab00 = DAT_800cab00 | 0x100;
  DAT_800c3000 = DAT_800c3000 & 0xfffeffff;
  return;
}
