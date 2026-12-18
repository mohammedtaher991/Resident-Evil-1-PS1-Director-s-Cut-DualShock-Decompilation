// src/game/SoundSystem.c - Game logic
// SLUS_007.47 (Resident Evil Director's Cut DualShock, PS1 NTSC-U) - Ghidra decompilation
// Author:  Mohammed Taher
// https://github.com/mohammedtaher991/Resident-Evil-1-PS1-Director-s-Cut-DualShock-Decompilation
// 27 functions
// Addresses are virtual addresses in the loaded program (base 0x80010000).

// Sound_InitSystem @ 80053170
/* [game] Initialises the SPU/SSS system: clears the voice/volume tables (0x800CF628..,
   0x800BC560..), SsUtReverbOff, resets the SPU transfer
   (FUN_800819D0/FUN_80081BB0/FUN_80084684/FUN_8008C154/FUN_80084644) and applies the default
   volumes via Sound_SetDefaultVolumes. */

void Sound_InitSystem(void)

{
  int iVar1;
  
  DAT_800b9d08 = 0xff;
  DAT_800be638 = 0;
  DAT_800cf628 = 0xff;
  DAT_800cf629 = 0xff;
  DAT_800cf62a = 0xff;
  DAT_800cf62b = 0xff;
  DAT_800cf62c = 0xff;
  DAT_800cf62f = 0xff;
  DAT_800bc560 = 0x5f;
  DAT_800bc562 = 0x5f;
  DAT_800bc564 = 0x5f;
  DAT_800bc566 = 0x5f;
  DAT_800bc568 = 0x5f;
  DAT_800bc56a = 0x5f;
  SsUtReverbOff();
  FUN_800819d0(&DAT_800bac20,1,3);
  FUN_80081bb0(1);
  FUN_80084684(1);
  do {
    iVar1 = FUN_8008c154(1);
  } while (iVar1 == -1);
  FUN_80084644();
  FUN_80084738(0x1e,0x1e);
  Sound_SetDefaultVolumes();
  return;
}

// Sound_SetDefaultVolumes @ 80053264
/* [game] Restores the default master/CD/voice volumes (FUN_8007EC44/EC94/ED1C/EDB0) after the SPU
   reset. */

void Sound_SetDefaultVolumes(void)

{
  FUN_80081fc0();
  FUN_8007ec44(0x7f,0x7f);
  FUN_8007ec94(0x50,0x50);
  FUN_8007ed1c(0,0,0);
  FUN_8007edb0(0,0x7f,0x7f);
  return;
}

// Sound_Shutdown @ 800532bc
/* [game] Closes every open VAB/sequence handle (0x800CF62F..0x800CF62B), then resets the SPU
   transfer and reverb (FUN_80084664/FUN_80084684/FUN_80084738/FUN_80082000/FUN_800820A4). */

void Sound_Shutdown(void)

{
  if (-1 < DAT_800cf62f) {
    FUN_80081818();
    DAT_800cf62f = -1;
  }
  if (-1 < DAT_800cf628) {
    FUN_80083b34();
    DAT_800cf628 = -1;
  }
  if (-1 < DAT_800cf629) {
    FUN_80083b34();
    DAT_800cf629 = -1;
  }
  if (-1 < DAT_800cf62a) {
    FUN_80083b34();
    DAT_800cf62a = -1;
  }
  if (-1 < DAT_800cf62b) {
    FUN_80083b34();
    DAT_800cf62b = -1;
  }
  if (-1 < DAT_800cf62c) {
    FUN_80083b34();
    DAT_800cf62c = -1;
  }
  FUN_80084664();
  FUN_80084684(0);
  FUN_80084738(0,0);
  FUN_80082000();
  FUN_800820a4();
  return;
}

// Sound_Reinit @ 800533f8
/* [game (recovered)] One-line wrapper that re-runs Sound_InitSystem when the SPU needs a fresh
   init. */

void Sound_Reinit(void)

{
  Sound_InitSystem();
  return;
}

// Sound_CloseVabBank3 @ 80053418
/* [game (recovered)] Closes the bank-3 VAB handle 0x800CF62B if it is open. */

void Sound_CloseVabBank3(void)

{
  if (-1 < DAT_800cf62b) {
    FUN_80083b34();
    DAT_800cf62b = -1;
  }
  return;
}

// Sound_ResetSpuVoices @ 80053460
/* [game] Resets the SPU voice/program state (FUN_80082000 + FUN_800820A4). */

void Sound_ResetSpuVoices(void)

{
  FUN_80082000();
  FUN_800820a4();
  return;
}

// Sound_LoadVabBank0 @ 800534ec
/* [game] Loads VAB bank 0 from the CD (file table 0x800968DC/0x800968FC) into 0x800F6400, opens it
   with FUN_80083C54 (size 0x1020) and uploads the companion data with FUN_80084104. */

void Sound_LoadVabBank0(uint param_1)

{
  short sVar1;
  
  if (-1 < DAT_800cf628) {
    FUN_80083b34();
    DAT_800cf628 = -1;
  }
  do {
    ReadFileFromCD(*(ushort *)(&DAT_800968dc + (param_1 & 0xff) * 2),&DAT_800f6400);
    DAT_800be5a4 = &DAT_800f6400 +
                   *(int *)(&DAT_800f63f8 +
                           *(ushort *)
                            (&DAT_80096e54 +
                            (uint)*(ushort *)(&DAT_800968dc + (param_1 & 0xff) * 2) * 8));
    DAT_800cf628 = FUN_80083c54(DAT_800be5a4,0,0x1020);
  } while (DAT_800cf628 == -1);
  do {
    ReadFileFromCD(*(undefined2 *)(&DAT_800968fc + (param_1 & 0xff) * 2),&DAT_801c10ec);
    sVar1 = FUN_80084104(&DAT_801c10ec,(int)DAT_800cf628);
  } while (sVar1 == -1);
  do {
    WaitVSync(1);
    sVar1 = FUN_800841d4(0);
  } while (sVar1 == 0);
  return;
}

// Sound_LoadVabBank1 @ 8005362c
/* [game] Loads VAB bank 1 (file table 0x8009691C/0x8009693C) into 0x800F5400, opens it (size
   0x7300) and uploads the companion page; the bank used by weapon/character sounds. */

void Sound_LoadVabBank1(uint param_1,undefined4 param_2)

{
  short sVar1;
  
  if (-1 < DAT_800cf629) {
    FUN_80083b34();
    DAT_800cf629 = -1;
  }
  do {
    ReadFileFromCD(*(ushort *)(&DAT_8009691c + (param_1 & 0xff) * 2),&DAT_800f5400);
    DAT_800be628 = &DAT_800f5400 +
                   *(int *)(&DAT_800f53f8 +
                           *(ushort *)
                            (&DAT_80096e54 +
                            (uint)*(ushort *)(&DAT_8009691c + (param_1 & 0xff) * 2) * 8));
    DAT_800cf629 = FUN_80083c54(DAT_800be628,1,0x7300);
  } while (DAT_800cf629 == -1);
  do {
    ReadFileFromCD(*(undefined2 *)(&DAT_8009693c + (param_1 & 0xff) * 2),param_2);
    sVar1 = FUN_80084104(param_2,(int)DAT_800cf629);
  } while (sVar1 == -1);
  do {
    WaitVSync(1);
    sVar1 = FUN_800841d4(0);
  } while (sVar1 == 0);
  return;
}

// Sound_LoadRoomVab @ 8005376c
/* [game] Loads the room VAB pointed to by room+0x8C, opening handle 0x800CF62A with size 0xE800;
   called per room load. */

void Sound_LoadRoomVab(void)

{
  short sVar1;
  
  DAT_800be62c = *(int **)(DAT_800cab10 + 0x8c);
  if (-1 < DAT_800cf62a) {
    FUN_80083b34();
    DAT_800cf62a = -1;
  }
  if (*DAT_800be62c != 0) {
    do {
      DAT_800cf62a = FUN_80083c54(DAT_800be62c,2,0xe800);
    } while (DAT_800cf62a == -1);
    do {
      sVar1 = FUN_80084104(*(undefined4 *)(DAT_800cab10 + 0x90),(int)DAT_800cf62a);
    } while (sVar1 == -1);
    do {
      WaitVSync(1);
      sVar1 = FUN_800841d4(0);
    } while (sVar1 == 0);
  }
  return;
}

// Sound_LoadVabBank3 @ 80053858
/* [game] Loads VAB bank 3 (file table 0x8009695C/0x8009696C) into 0x800F7400 (size 0x37800) and
   uploads its companion page. */

void Sound_LoadVabBank3(uint param_1)

{
  short sVar1;
  
  if (-1 < DAT_800cf62b) {
    FUN_80083b34();
    DAT_800cf62b = -1;
  }
  do {
    ReadFileFromCD(*(ushort *)(&DAT_8009695c + (param_1 & 0xff) * 2),&DAT_800f7400);
    DAT_800be630 = &DAT_800f7400 +
                   *(int *)(&DAT_800f73f8 +
                           *(ushort *)
                            (&DAT_80096e54 +
                            (uint)*(ushort *)(&DAT_8009695c + (param_1 & 0xff) * 2) * 8));
    DAT_800cf62b = FUN_80083c54(DAT_800be630,3,0x37800);
  } while (DAT_800cf62b == -1);
  do {
    ReadFileFromCD(*(undefined2 *)(&DAT_8009696c + (param_1 & 0xff) * 2),DAT_800cab1c);
    sVar1 = FUN_80084104(DAT_800cab1c,(int)DAT_800cf62b);
  } while (sVar1 == -1);
  do {
    WaitVSync(1);
    sVar1 = FUN_800841d4(0);
  } while (sVar1 == 0);
  return;
}

// Sound_LoadVabBank4 @ 800539a0
/* [game] Loads the game-mode VAB bank into 0x800F8400 (0x408B0 bytes), copies the sample data and
   uploads the page; the mode-specific sound bank selected by 0x800C8660/0x800C8663. */

void Sound_LoadVabBank4(uint param_1)

{
  short sVar1;
  int iVar2;
  
  do {
    if (-1 < DAT_800cf62c) {
      FUN_80083b34();
      DAT_800cf62c = -1;
    }
    DAT_800b27bc = &DAT_800f8400;
    DAT_800b27b8 = &DAT_800f8400;
    DAT_800be634 = &DAT_800f8400;
    DAT_800b27c0 = DAT_800cab1c;
    DAT_800b27b4 = DAT_800cab1c;
    ReadFileFromCD(*(undefined2 *)
                    (&DAT_80096868 +
                    (uint)*(byte *)((uint)DAT_800c8660._1_1_ * 4 + DAT_801fec04 + (param_1 & 7)) * 2
                    ));
    DAT_800b27b0 = *(int *)(&DAT_80096e54 +
                           (uint)*(ushort *)
                                  (&DAT_80096868 +
                                  (uint)*(byte *)((uint)DAT_800c8660._1_1_ * 4 + DAT_801fec04 +
                                                 (param_1 & 7)) * 2) * 8);
    iVar2 = DAT_800b27b4 + DAT_800b27b0;
    DAT_800b27b4 = iVar2 + -0xc;
    DAT_800b27b8 = DAT_800b27b8 + *(int *)(iVar2 + -8);
    DAT_800b27c0 = DAT_800b27c0 + *(int *)(iVar2 + -0xc);
    MemCopy(DAT_800b27bc,DAT_800cab1c,*(undefined4 *)(iVar2 + -0xc));
    DAT_800cf62c = FUN_80083c54(&DAT_800f8400,4,0x408b0);
  } while ((DAT_800cf62c == -1) || (sVar1 = FUN_80084104(DAT_800b27c0), sVar1 == -1));
  do {
    WaitVSync(1);
    sVar1 = FUN_800841d4(0);
  } while (sVar1 == 0);
  Sound_StartSequenceVoices(param_1 & 0xff,DAT_800b27b8);
  return;
}

// Sound_StartSequenceVoices @ 80053bb8
/* [game] Starts a 3-voice sequence: opens it with FUN_8007F2D0, then programs each voice's
   volume/pan (FUN_8008330C + SsSepPlay) from the tables at 0x800BC55C. */

void Sound_StartSequenceVoices(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 3;
  if (-1 < DAT_800cf62f) {
    FUN_80081818();
    DAT_800cf62f = -1;
  }
  do {
    DAT_800cf62f = FUN_8007f2d0(param_2,(int)DAT_800cf62c,3);
  } while (DAT_800cf62f == -1);
  iVar1 = 0xc;
  do {
    iVar2 = iVar2 + -1;
    FUN_8008330c((int)DAT_800cf62f,iVar2 * 0x10000 >> 0x10,(int)*(short *)(&DAT_800bc55c + iVar1),
                 (int)*(short *)((int)&DAT_800bc55e + iVar1));
    SsSepPlay((short)DAT_800cf62f,(short)((uint)(iVar2 * 0x10000) >> 0x10),'\0',1);
    iVar1 = iVar1 + -4;
  } while (iVar2 != 0);
  return;
}

// Sound_StopSequenceVoices @ 80053cac
/* [game] Stops the sequence voices selected by bits 0x08/0x10/0x20 of 0x800CF630 (FUN_80083278 per
   voice). */

void Sound_StopSequenceVoices(void)

{
  if (DAT_800cf630 != 0xff) {
    if ((DAT_800cf630 & 8) != 0) {
      FUN_80083278((int)DAT_800cf62f,0);
      DAT_800b9d08 = DAT_800b9d08 | 8;
    }
    if ((DAT_800cf630 & 0x10) != 0) {
      FUN_80083278((int)DAT_800cf62f,1);
      DAT_800b9d08 = DAT_800b9d08 | 0x10;
    }
    if ((DAT_800cf630 & 0x20) != 0) {
      FUN_80083278((int)DAT_800cf62f,2);
      DAT_800b9d08 = DAT_800b9d08 | 0x20;
    }
  }
  return;
}

// Sound_UpdateRoomAmbience @ 80053d98
/* [game] Per-room ambience/BGM selector: looks up the room's sound entry in the 0x800CF870 table,
   compares it with the currently playing one and issues the fade/stop/load sequence
   (Sound_LoadVabBank4, Sound_StopAllVoices, etc.). */

void Sound_UpdateRoomAmbience(void)

{
  byte bVar1;
  short sVar2;
  uint uVar3;
  uint uVar4;
  
  DAT_800cf630 = *(byte *)(DAT_800cf870 + (uint)DAT_800c8660._1_1_);
  DAT_800cf631 = (byte)DAT_800b9d08;
  if (DAT_800cf630 == 0xff) {
    if ((byte)DAT_800b9d08 != 0xff) {
      Sound_StopAllVoices();
      DAT_800b9d08 = 0xff;
    }
    goto LAB_8005424c;
  }
  if (((*(char *)((uint)DAT_800c8660._1_1_ * 4 + DAT_801fec04 + (DAT_800cf630 & 7)) !=
        *(char *)((uint)DAT_800c8663 * 4 + DAT_801fec04 + (DAT_800b9d08 & 7))) &&
      ((byte)DAT_800b9d08 != 0xff)) && ((DAT_800b9d08 & 0x38) != 0)) {
    Sound_StopAllVoices();
    DAT_800c3004 = DAT_800c3004 & 0xff7fffff;
  }
  bVar1 = DAT_800cf630 >> 6;
  if (bVar1 == 1) {
    Sound_StopAllVoices();
    DAT_800c3004 = DAT_800c3004 & 0xff7fffff;
    Sound_LoadVabBank4(DAT_800cf630);
  }
  else if (bVar1 < 2) {
    if (bVar1 == 0) {
      if (DAT_800cf631 == 0xff) {
        DAT_800c3004 = DAT_800c3004 & 0xff7fffff;
        Sound_LoadVabBank4(DAT_800cf630);
      }
      else {
        uVar4 = DAT_800cf630 & 7;
        uVar3 = DAT_800cf631 & 7;
        if (*(char *)((uint)DAT_800c8660._1_1_ * 4 + DAT_801fec04 + uVar4) ==
            *(char *)((uint)DAT_800c8663 * 4 + DAT_801fec04 + uVar3)) {
          DAT_800c3004 = DAT_800c3004 & 0xff7fffff;
          if (*(char *)((uint)DAT_800c8660._1_1_ * 4 + DAT_801fec04 + uVar4) ==
              *(char *)((uint)DAT_800c8663 * 4 + DAT_801fec04 + uVar3)) {
            if ((DAT_800cf630 & 8) != (DAT_800cf631 & 8)) {
              if ((DAT_800cf630 & 8) == 0) {
                sVar2 = FUN_80081604((int)DAT_800cf62f,0);
                if (sVar2 != 0) {
                  FUN_800834d8((int)DAT_800cf62f,0);
                }
              }
              else {
                sVar2 = FUN_80081604((int)DAT_800cf62f,0);
                if (sVar2 == 0) {
                  SsSepPlay((short)DAT_800cf62f,0,'\x01',1);
                }
              }
            }
            if ((DAT_800cf630 & 0x10) != (DAT_800cf631 & 0x10)) {
              if ((DAT_800cf630 & 0x10) == 0) {
                sVar2 = FUN_80081604((int)DAT_800cf62f,1);
                if (sVar2 != 0) {
                  FUN_800834d8((int)DAT_800cf62f,1);
                }
              }
              else {
                sVar2 = FUN_80081604((int)DAT_800cf62f,1);
                if (sVar2 == 0) {
                  SsSepPlay((short)DAT_800cf62f,1,'\x01',1);
                }
              }
            }
            if ((DAT_800cf630 & 0x20) != (DAT_800cf631 & 0x20)) {
              if ((DAT_800cf630 & 0x20) == 0) {
                sVar2 = FUN_80081604((int)DAT_800cf62f,2);
                if (sVar2 != 0) {
                  FUN_800834d8((int)DAT_800cf62f,2);
                }
              }
              else {
                sVar2 = FUN_80081604((int)DAT_800cf62f,2);
                if (sVar2 == 0) {
                  SsSepPlay((short)DAT_800cf62f,2,'\x01',1);
                }
              }
            }
          }
          goto LAB_80054224;
        }
        Sound_StopAllVoices();
        DAT_800c3004 = DAT_800c3004 & 0xff7fffff;
        Sound_LoadVabBank4(DAT_800cf630);
      }
LAB_80054218:
      Sound_StopSequenceVoices();
    }
  }
  else if (bVar1 == 2) {
    DAT_800cf630 = DAT_800cf630 & 0x7f;
    Sound_StopAllVoices();
    DAT_800c3004 = DAT_800c3004 & 0xff7fffff;
    Sound_LoadVabBank4(DAT_800cf630);
    if (DAT_800cf630 >> 6 == 0) goto LAB_80054218;
  }
LAB_80054224:
  DAT_800b9d08 = (uint)DAT_800cf630;
LAB_8005424c:
  DAT_800c3004 = DAT_800c3004 & 0xff7fffff;
  return;
}

// Sound_PlaySequenceVoice @ 80054260
/* [game] Plays one sequence voice with SsSepPlay(handle 0x800CF62F, id, 1, 1). */

void Sound_PlaySequenceVoice(short param_1)

{
  SsSepPlay((short)DAT_800cf62f,param_1,'\x01',1);
  return;
}

// Sound_StopSequenceVoice @ 80054294
/* [game] Stops a sequence voice through FUN_800834D8 when a sequence handle is open. */

void Sound_StopSequenceVoice(short param_1)

{
  if (DAT_800cf630 != -1) {
    FUN_800834d8((int)DAT_800cf62f,(int)param_1);
  }
  return;
}

// Sound_SetSequenceVoiceVolume @ 800542d0
/* [game] Sets a sequence voice's volume/pan through FUN_8008330C. */

void Sound_SetSequenceVoiceVolume(short param_1,short param_2,short param_3)

{
  FUN_8008330c((int)DAT_800cf62f,(int)param_1,(int)param_2,(int)param_3);
  return;
}

// Sound_PlaySfxAtPos @ 8005430c
/* [game] 3D sound-effect dispatcher: selects the VAB bank (0..4) and its handle, resolves the sound
   entry, computes the 3D pan/volume from the position (Sound_Compute3DPosition) and starts it with
   FUN_800885B4. */

void Sound_PlaySfxAtPos(undefined1 param_1,byte param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  char cVar2;
  uint uVar3;
  undefined *puVar4;
  int iVar5;
  
  switch(param_1) {
  case 0:
    if (1 < param_2) {
      return;
    }
    puVar4 = &DAT_800f6400;
    iVar5 = DAT_800be5a4;
    cVar2 = DAT_800cf628;
    break;
  case 1:
    if ((DAT_800c3004 & 0x200000) == 0) {
      bVar1 = param_2 < 0x30;
    }
    else {
      bVar1 = param_2 < 0x10;
    }
    if (!bVar1) {
      return;
    }
    puVar4 = &DAT_800f5400;
    iVar5 = DAT_800be628;
    cVar2 = DAT_800cf629;
    break;
  case 2:
    cVar2 = DAT_800cf62a;
    iVar5 = DAT_800be62c;
    goto joined_r0x80054414;
  case 3:
    if (0xf < param_2) {
      return;
    }
    puVar4 = &DAT_800f7400;
    iVar5 = DAT_800be630;
    cVar2 = DAT_800cf62b;
    break;
  case 4:
    cVar2 = DAT_800cf62c;
    iVar5 = DAT_800be634;
joined_r0x80054414:
    if (0x2f < param_2) {
      return;
    }
    puVar4 = *(undefined **)(DAT_800cab10 + 0x88);
    break;
  default:
    goto switchD_80054340_default;
  }
  iVar5 = iVar5 + (char)puVar4[(uint)param_2 * 4 + 1] * 0x200 +
                  (char)puVar4[(uint)param_2 * 4 + 2] * 0x20 + 0x820;
  Sound_Compute3DPosition(param_4);
  uVar3 = FUN_800885b4((int)(short)cVar2,(int)(char)puVar4[(uint)param_2 * 4 + 1],
                       (int)(char)puVar4[(uint)param_2 * 4 + 2],*(undefined1 *)(iVar5 + 6),
                       *(undefined1 *)(iVar5 + 5),(int)DAT_800bc33c,(int)DAT_800bc33e);
  DAT_800be638 = 1 << (uVar3 & 0x1f) | DAT_800be638;
switchD_80054340_default:
  return;
}

// PlaySoundEffect @ 800544e0
/* [game] Plays a sound from bank 0-4 at the given index: looks the entry up in the per-bank table,
   calls FUN_800885B4 (SPU voice start) and sets the voice bit in 0x800BE638. */

void PlaySoundEffect(undefined1 param_1,byte param_2)

{
  bool bVar1;
  char cVar2;
  uint uVar3;
  undefined *puVar4;
  int iVar5;
  
  switch(param_1) {
  case 0:
    if (1 < param_2) {
      return;
    }
    puVar4 = &DAT_800f6400;
    iVar5 = DAT_800be5a4;
    cVar2 = DAT_800cf628;
    break;
  case 1:
    if ((DAT_800c3004 & 0x200000) == 0) {
      bVar1 = param_2 < 0x30;
    }
    else {
      bVar1 = param_2 < 0x10;
    }
    if (!bVar1) {
      return;
    }
    puVar4 = &DAT_800f5400;
    iVar5 = DAT_800be628;
    cVar2 = DAT_800cf629;
    break;
  case 2:
    cVar2 = DAT_800cf62a;
    iVar5 = DAT_800be62c;
    goto joined_r0x800545dc;
  case 3:
    if (0xf < param_2) {
      return;
    }
    puVar4 = &DAT_800f7400;
    iVar5 = DAT_800be630;
    cVar2 = DAT_800cf62b;
    break;
  case 4:
    cVar2 = DAT_800cf62c;
    iVar5 = DAT_800be634;
joined_r0x800545dc:
    if (0x2f < param_2) {
      return;
    }
    puVar4 = *(undefined **)(DAT_800cab10 + 0x88);
    break;
  default:
    goto switchD_80054508_default;
  }
  iVar5 = iVar5 + (char)puVar4[(uint)param_2 * 4 + 1] * 0x200 +
                  (char)puVar4[(uint)param_2 * 4 + 2] * 0x20 + 0x820;
  uVar3 = FUN_800885b4((int)(short)cVar2,(int)(char)puVar4[(uint)param_2 * 4 + 1],
                       (int)(char)puVar4[(uint)param_2 * 4 + 2],*(undefined1 *)(iVar5 + 6),
                       *(undefined1 *)(iVar5 + 5),*(undefined1 *)(iVar5 + 2),
                       *(undefined1 *)(iVar5 + 2));
  DAT_800be638 = 1 << (uVar3 & 0x1f) | DAT_800be638;
switchD_80054508_default:
  return;
}

// Sound_PlayFootstep @ 80054684
/* [game] Footstep sound: resolves the floor material at the entity position
   (Room_GetFloorMaterial), adds the material offset and plays the matching sound through the 3D
   dispatcher. */

void Sound_PlayFootstep(byte param_1)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  
  if (param_1 < 3) {
    iVar4 = *(int *)(DAT_800cab10 + 0x88);
    if (((DAT_800c3000 & 0x80) == 0) || (DAT_800c51b2 != -0x708)) {
      cVar1 = Room_GetFloorMaterial
                        (*(undefined4 *)(DAT_800cab14 + 0x34),*(undefined4 *)(DAT_800cab14 + 0x3c));
      if ((DAT_800c3004 & 1) != 0) {
        param_1 = param_1 - 3;
      }
      param_1 = param_1 + cVar1;
    }
    else {
      param_1 = param_1 + 0x23;
    }
    if (param_1 < 0x30) {
      iVar4 = iVar4 + (uint)param_1 * 4;
      iVar3 = DAT_800be62c + *(char *)(iVar4 + 1) * 0x200 + *(char *)(iVar4 + 2) * 0x20 + 0x820;
      Sound_Compute3DPosition(DAT_800cab14 + 0x34);
      uVar2 = FUN_800885b4((int)DAT_800cf62a,(int)*(char *)(iVar4 + 1),(int)*(char *)(iVar4 + 2),
                           *(undefined1 *)(iVar3 + 6),*(undefined1 *)(iVar3 + 5),(int)DAT_800bc33c,
                           (int)DAT_800bc33e);
      DAT_800be638 = 1 << (uVar2 & 0x1f) | DAT_800be638;
    }
  }
  return;
}

// Sound_PlayFootstepAlt @ 800547e0
/* [game] Alternate footstep/surface sound: uses entity+0x161 bits 0x70 to select a variant and
   plays it at the entity position. */

void Sound_PlayFootstepAlt(uint param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  
  if ((param_1 & 0xff) < 10) {
    uVar1 = param_1 + ((*(byte *)(DAT_800cab14 + 0x161) & 0x70) >> 4) * 10 & 0xff;
    if (uVar1 < 0x30) {
      iVar2 = *(int *)(DAT_800cab10 + 0x88) + uVar1 * 4;
      iVar3 = DAT_800be62c + *(char *)(iVar2 + 1) * 0x200 + *(char *)(iVar2 + 2) * 0x20 + 0x820;
      Sound_Compute3DPosition(DAT_800cab14 + 0x34);
      uVar1 = FUN_800885b4((int)DAT_800cf62a,(int)*(char *)(iVar2 + 1),(int)*(char *)(iVar2 + 2),
                           *(undefined1 *)(iVar3 + 6),*(undefined1 *)(iVar3 + 5),(int)DAT_800bc33c,
                           (int)DAT_800bc33e);
      DAT_800be638 = 1 << (uVar1 & 0x1f) | DAT_800be638;
    }
  }
  return;
}

// UpdateSoundVoices @ 800548d8
/* [game] Per-frame SPU housekeeping: asks FUN_8008CC94 for the 24 voice states, then updates the
   master sound flag 0x800BE638 when voices go idle/active. */

void UpdateSoundVoices(void)

{
  uint uVar1;
  
  FUN_8008cc94(&DAT_800be9b8);
  uVar1 = 0;
  do {
    if ((&DAT_800be9b8)[uVar1] == '\0') {
      if (1 << (uVar1 & 0x1f) == 0) {
        DAT_800be638 = DAT_800be638 & 1;
      }
      else {
        DAT_800be638 = 0;
      }
    }
    uVar1 = uVar1 + 1;
  } while (0x17 < (int)uVar1);
  return;
}

// Sound_Compute3DPosition @ 80054990
/* [game] Computes the pan/volume of a sound at a world position: transforms the point into camera
   space (room+0x9C), computes distance/angle with SquareRoot0/CalcAngleToPoint and stores the
   result in 0x1F8003C8.. */

void Sound_Compute3DPosition(ushort *param_1)

{
  bool bVar1;
  bool bVar2;
  ushort uVar3;
  ushort uVar4;
  short sVar5;
  int iVar6;
  long lVar7;
  long lVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  ushort uVar12;
  
  iVar10 = (uint)*(ushort *)(DAT_800cab10 + (uint)DAT_800c8662 * 0x2c + 0x9c) - (uint)*param_1;
  iVar6 = iVar10 * 0x10000 >> 0x10;
  DAT_1f8003c8 = (short)iVar10;
  iVar9 = (uint)*(ushort *)(DAT_800cab10 + (uint)DAT_800c8662 * 0x2c + 0xa4) - (uint)param_1[4];
  iVar10 = iVar9 * 0x10000 >> 0x10;
  DAT_1f8003cc = (short)iVar9;
  lVar7 = SquareRoot0(iVar6 * iVar6 + iVar10 * iVar10);
  lVar8 = SquareRoot0((int)DAT_1f8003c8 * (int)DAT_1f8003c8 + (int)DAT_1f8003cc * (int)DAT_1f8003cc)
  ;
  lVar7 = SquareRoot0((DAT_800ba39c - DAT_1f8003ca) * (DAT_800ba39c - DAT_1f8003ca) + lVar7 * lVar8)
  ;
  iVar6 = DAT_800cab10 + (uint)DAT_800c8662 * 0x2c;
  iVar6 = CalcAngleToPoint(*(undefined4 *)(iVar6 + 0x9c),*(undefined4 *)(iVar6 + 0xa4),
                           *(undefined4 *)param_1,*(undefined4 *)(param_1 + 4));
  iVar10 = DAT_800cab10 + (uint)DAT_800c8662 * 0x2c;
  iVar10 = CalcAngleToPoint(*(undefined4 *)(iVar10 + 0x9c),*(undefined4 *)(iVar10 + 0xa4),
                            *(undefined4 *)(iVar10 + 0xa8),*(undefined4 *)(iVar10 + 0xb0));
  uVar11 = iVar6 - iVar10 & 0xfff;
  if (((uVar11 != 0) && (uVar11 != 0x1000)) && (uVar11 != 0x800)) {
    bVar2 = uVar11 < 0x801;
    if (!bVar2) {
      uVar11 = ~uVar11 & 0x7ff;
    }
    if (0x400 < uVar11) {
      uVar11 = ~uVar11;
    }
    uVar11 = uVar11 & 0x7ff;
    if (0x40 < uVar11) {
      iVar6 = lVar7 / 2000 + 0x18;
      if (iVar6 == 0) {
        trap(0x1c00);
      }
      if ((iVar6 == -1) && (uVar11 == 0x80000000)) {
        trap(0x1800);
      }
      iVar10 = (int)uVar11 / iVar6 + 0x7f;
      iVar6 = 0x7f - (int)uVar11 / iVar6;
      uVar12 = -(ushort)(0x7f0000 < iVar10 * 0x10000) & 0x7f;
      iVar9 = iVar6 * 0x10000;
      bVar1 = iVar9 >> 0x10 < 0x1e;
      uVar3 = -(ushort)bVar1 & 0x1e;
      if (!bVar1) {
        uVar3 = (ushort)((uint)iVar9 >> 0x10);
      }
      uVar4 = (ushort)iVar10;
      if ((short)uVar4 < 0x80) {
        sVar5 = (ushort)bVar2 * (uVar12 + uVar4);
      }
      else {
        sVar5 = bVar2 * uVar12;
      }
      DAT_800bc33e = !bVar2 * uVar3 + sVar5;
      sVar5 = (short)iVar6;
      uVar12 = -(ushort)(sVar5 < 0x1e) & 0x1e;
      uVar3 = -((short)uVar4 < 0x80 ^ 1) & 0x7f;
      if ((short)uVar4 < 0x80) {
        uVar3 = uVar4;
      }
      if (0x1d < sVar5) {
        uVar12 = uVar12 + sVar5;
      }
      uVar12 = !bVar2 * uVar3 + bVar2 * uVar12;
      goto LAB_80054ce4;
    }
  }
  uVar12 = 0x7f;
  DAT_800bc33e = 0x7f;
LAB_80054ce4:
  iVar10 = (uint)DAT_800bc33e - lVar7 / 500;
  DAT_800bc33e = (ushort)iVar10;
  iVar6 = (uint)uVar12 - lVar7 / 500;
  DAT_800bc33c = (ushort)iVar6;
  if (iVar6 * 0x10000 >> 0x10 < 0x1e) {
    DAT_800bc33c = 0x1e;
  }
  if (iVar10 * 0x10000 >> 0x10 < 0x1e) {
    DAT_800bc33e = 0x1e;
  }
  DAT_800bc33c = DAT_800bc33c & 0x7f;
  DAT_800bc33e = DAT_800bc33e & 0x7f;
  return;
}

// Sound_SetReverb @ 80054d90
/* [game] Sets the reverb type/level (FUN_8007EBC4) and stores the two mode bytes
   0x800CF62D/0x800CF86D. */

void Sound_SetReverb(undefined1 param_1,undefined1 param_2)

{
  FUN_8007ebc4(&DAT_800bae34);
  DAT_800cf62d = param_1;
  DAT_800cf86d = param_2;
  return;
}

// Sound_StopAllVoices @ 80054fb8
/* [game] Stops all three sequence voices with release time 0xFFFFFFA1 (FUN_80083930) and waits a
   frame; used when changing rooms/modes. */

void Sound_StopAllVoices(void)

{
  bool bVar1;
  short sVar2;
  int iVar3;
  
  if (DAT_800cf62f != -1) {
    sVar2 = FUN_80081604((int)DAT_800cf62f,0);
    if (sVar2 != 0) {
      FUN_80083930((int)DAT_800cf62f,0,0xffffffa1,2);
    }
    sVar2 = FUN_80081604((int)DAT_800cf62f,1);
    if (sVar2 != 0) {
      FUN_80083930((int)DAT_800cf62f,1,0xffffffa1,2);
    }
    sVar2 = FUN_80081604((int)DAT_800cf62f,2);
    iVar3 = 1;
    if (sVar2 != 0) {
      iVar3 = 1;
      FUN_80083930((int)DAT_800cf62f,2,0xffffffa1,2);
    }
    do {
      WaitVSync(1);
      bVar1 = iVar3 != 0;
      iVar3 = iVar3 + -1;
    } while (bVar1);
    sVar2 = FUN_80081604((int)DAT_800cf62f,0);
    if (sVar2 != 0) {
      FUN_800834d8((int)DAT_800cf62f,0);
    }
    sVar2 = FUN_80081604((int)DAT_800cf62f,1);
    if (sVar2 != 0) {
      FUN_800834d8((int)DAT_800cf62f,1);
    }
    sVar2 = FUN_80081604((int)DAT_800cf62f,2);
    if (sVar2 != 0) {
      FUN_800834d8((int)DAT_800cf62f,2);
    }
    iVar3 = 7;
    do {
      WaitVSync(1);
      bVar1 = iVar3 != 0;
      iVar3 = iVar3 + -1;
    } while (bVar1);
    FUN_80089618(0);
    iVar3 = 1;
    do {
      WaitVSync(1);
      bVar1 = iVar3 != 0;
      iVar3 = iVar3 + -1;
    } while (bVar1);
    if (-1 < DAT_800cf62f) {
      FUN_80081818();
      DAT_800cf62f = -1;
    }
    if (-1 < DAT_800cf62c) {
      FUN_80083b34();
      DAT_800cf62c = -1;
    }
  }
  return;
}

// Sound_LoadRoomVabPair @ 80055184
/* [game] Loads the two VAB banks (CD file ids 0x1DC/0x1DD) back-to-back into the sound streaming
   buffer at 0x800BAE38: reads the first bank, stores its size word, then reads the second bank
   right after it and returns the combined byte count. Called from InitRoomScene. */

uint Sound_LoadRoomVabPair(void)

{
  uint *puVar1;
  uint uVar2;
  
  puVar1 = DAT_800bae38;
  ReadFileFromCD(DAT_80096930,DAT_800bae38 + 1);
  uVar2 = *(ushort *)(&DAT_80096e54 + (uint)DAT_80096930 * 8) + 4;
  *puVar1 = (uint)*(ushort *)(&DAT_80096e54 + (uint)DAT_80096930 * 8);
  ReadFileFromCD(DAT_80096950,(int)puVar1 + (uVar2 & 0xffff));
  return *(ushort *)(&DAT_80096e54 + (uint)DAT_80096950 * 8) + uVar2 & 0xffff;
}

// Sound_LoadVabFromStream @ 8005522c
/* [game (recovered)] Reads a size-prefixed VAB block from the sound stream pointer 0x800BAE38,
   MemCopy's it to the 0x800F5400 staging buffer, resolves the sample base from the VAB header table
   and uploads it to SPU: frees the previous voice, SpuSetTransferStartAddr, transfers 0x7300 bytes
   and links the voice. The streaming counterpart of Sound_LoadWeaponVab. */

void Sound_LoadVabFromStream(void)

{
  uint uVar1;
  
  if (-1 < DAT_800cf629) {
    FUN_80083b34();
    DAT_800cf629 = -1;
  }
  uVar1 = (uint)*DAT_800bae38;
  DAT_800bae38 = DAT_800bae38 + 2;
  MemCopy(&DAT_800f5400,DAT_800bae38,uVar1);
  DAT_800be628 = &DAT_800f5400 + *(int *)(&DAT_800f53f8 + uVar1);
  DAT_800cf629 = FUN_80083c54(DAT_800be628,1,0x7300);
  DAT_800bae38 = (ushort *)(uVar1 + (int)DAT_800bae38);
  FUN_80084104(DAT_800bae38,(int)DAT_800cf629);
  FUN_800841d4(1);
  return;
}
