// src/marni/ClutAnim.c - Marni / PS1 engine layer
// SLUS_007.47 (Resident Evil Director's Cut DualShock, PS1 NTSC-U) - Ghidra decompilation
// Author:  Mohammed Taher
// https://github.com/mohammedtaher991/Resident-Evil-1-PS1-Director-s-Cut-DualShock-Decompilation
// 7 functions
// Addresses are virtual addresses in the loaded program (base 0x80010000).

// ClutAnim_Reset @ 800156ec
/* [game] Clears the four-entry palette-animation list at 0x800BC570 (0x0A stride) and its counters
   0x800BE8F4/0x800BE8F8/0x800BE9E0/0x800BC2C4; called when a room is initialised. */

void ClutAnim_Reset(void)

{
  undefined1 *puVar1;
  byte bVar2;
  
  bVar2 = 0;
  puVar1 = &DAT_800bc571;
  DAT_800be8f4 = 0;
  DAT_800be8f8 = 0;
  DAT_800be9e0 = 0;
  DAT_800bc2c4 = 0;
  do {
    puVar1[2] = 0;
    puVar1[3] = 0;
    puVar1[4] = 0;
    *(undefined2 *)(puVar1 + 5) = 0;
    *(undefined2 *)(puVar1 + 7) = 0x100;
    *puVar1 = 0;
    bVar2 = bVar2 + 1;
    puVar1 = puVar1 + 10;
  } while (bVar2 < 4);
  return;
}

// ClutAnim_UploadPalette @ 80015750
/* [game] Saves/restores the animated screen palette: DrawSync + StoreImage of the 0x100x0x100
   region at y=0x1EA from the current backdrop buffer, indexed by the queued palette entries. Called
   from InitRoomScene. */

void ClutAnim_UploadPalette(short param_1)

{
  u_long *puVar1;
  u_long *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  RECT local_10;
  
  puVar1 = DAT_800cab1c;
  if (DAT_800be9e0 != 0) {
    DAT_800bc2c4 = param_1 - 10;
    local_10.x = 0;
    local_10.y = 0x1ea;
    local_10.w = 0x100;
    DAT_800be8f8 = DAT_800cab1c + (uint)DAT_800bc2c4 * 0x80;
    DAT_800be8f4 = DAT_800cab1c;
    DAT_800cab1c = DAT_800cab1c + (uint)DAT_800bc2c4 * 0x100;
    local_10.h = DAT_800bc2c4;
    StoreImage(&local_10,puVar1);
    DrawSync(0);
    puVar2 = DAT_800be8f8;
    puVar1 = DAT_800be8f4;
    uVar3 = (uint)DAT_800bc2c4;
    uVar5 = 0;
    if (uVar3 != 0) {
      uVar4 = 0;
      do {
        uVar5 = uVar5 + 1;
        puVar2[uVar4] = puVar1[uVar4];
        uVar4 = uVar5 & 0xffff;
      } while ((uVar5 & 0xffff) < uVar3 << 7);
    }
  }
  return;
}

// ClutAnim_Add @ 8001583c
/* [game] Queues one palette-animation entry (max 4): stores the colour index and the signed 10+x
   offset, returns the new slot or -1 when full. Called from ObjScript_ObjModelSet and
   LoadEntityModel. */

int ClutAnim_Add(char param_1,undefined1 param_2)

{
  char cVar1;
  int iVar2;
  
  if (DAT_800be9e0 < 4) {
    (&DAT_800bc570)[(uint)DAT_800be9e0 * 10] = param_2;
    (&DAT_800bc572)[(uint)DAT_800be9e0 * 10] = param_1 + -10;
    cVar1 = (char)DAT_800be9e0;
    DAT_800be9e0 = DAT_800be9e0 + 1;
    iVar2 = (int)cVar1;
  }
  else {
    iVar2 = -1;
  }
  return iVar2;
}

// UpdateClutAnimation @ 800158c0
/* [game] Animates/pushes CLUT (palette) rectangles to VRAM with LoadImage; part of the per-frame
   rendering tail. */

void UpdateClutAnimation(void)

{
  ushort uVar1;
  bool bVar2;
  u_long *puVar3;
  ushort uVar4;
  ushort uVar5;
  ushort uVar6;
  int iVar8;
  uint uVar9;
  int iVar10;
  ushort *puVar11;
  uint uVar12;
  ushort uVar13;
  int iVar14;
  RECT local_10;
  uint uVar7;
  
  bVar2 = false;
  if (DAT_800be9e0 != 0) {
    uVar13 = 0;
    puVar11 = &DAT_800bc578;
    do {
      if (*(char *)((int)puVar11 + -7) != '\0') {
        uVar12 = (uint)puVar11[-1];
        bVar2 = true;
        *(undefined1 *)((int)puVar11 + -7) = 0;
        puVar3 = DAT_800be8f8;
        iVar8 = (uint)(byte)puVar11[-3] * 0x200;
        iVar14 = iVar8 + DAT_800be8f4;
        uVar9 = uVar12;
        if (uVar12 < (uint)puVar11[-1] + (uint)*puVar11) {
          do {
            uVar1 = *(ushort *)(uVar9 * 2 + iVar14);
            uVar9 = (uint)uVar1;
            if (uVar9 != 0) {
              iVar10 = (uint)*(byte *)((int)puVar11 + -5) << 0x18;
              uVar7 = (uVar9 & 0x1f) + (iVar10 >> 0x18);
              uVar4 = (ushort)uVar7;
              if (((uVar7 & 0xffe0) != 0) && (uVar4 = 1, 0 < iVar10)) {
                uVar4 = 0x1f;
              }
              iVar10 = (uint)(byte)puVar11[-2] << 0x18;
              uVar7 = (uVar9 & 0x3e0) + (iVar10 >> 0x13);
              uVar5 = (ushort)uVar7;
              if (((uVar7 & 0xfc1f) != 0) && (uVar5 = 1, 0 < iVar10)) {
                uVar5 = 0x3e0;
              }
              iVar10 = (uint)*(byte *)((int)puVar11 + -3) << 0x18;
              uVar9 = (uVar9 & 0x7c00) + (iVar10 >> 0xe);
              uVar6 = (ushort)uVar9;
              if (((uVar9 & 0x83ff) != 0) && (uVar6 = 1, 0 < iVar10)) {
                uVar6 = 0x7c00;
              }
              *(ushort *)((int)puVar3 + (uVar12 & 0xffff) * 2 + iVar8) =
                   uVar4 | uVar6 | uVar5 | uVar1 & 0x8000;
            }
            uVar12 = uVar12 + 1;
            uVar9 = uVar12 & 0xffff;
          } while ((uVar12 & 0xffff) < (uint)puVar11[-1] + (uint)*puVar11);
        }
      }
      uVar13 = uVar13 + 1;
      puVar11 = puVar11 + 5;
    } while (uVar13 < 4);
    if (bVar2) {
      local_10.y = 0x1ea;
      local_10.x = 0;
      local_10.w = 0x100;
      local_10.h = DAT_800bc2c4;
      LoadImage(&local_10,DAT_800be8f8);
    }
  }
  return;
}

// ClutAnim_SetDelta @ 80015a94
/* [game] Adds signed deltas to an entry's r/g/b, stores the two word limits, and rebases the
   animation offset; entry selected by the trailing type byte. */

void ClutAnim_SetDelta(char param_1,char param_2,char param_3,undefined2 param_4,undefined2 param_5,
                      char param_6)

{
  char *pcVar1;
  undefined1 *puVar2;
  byte bVar3;
  
  pcVar1 = &DAT_800bc570;
  bVar3 = 0;
  puVar2 = &DAT_800bc571;
  do {
    if (*pcVar1 == param_6) {
      *(undefined2 *)(puVar2 + 5) = param_4;
      *(undefined2 *)(puVar2 + 7) = param_5;
      puVar2[2] = param_1 + puVar2[2];
      puVar2[3] = param_2 + puVar2[3];
      puVar2[4] = param_3 + puVar2[4];
      if ((char)puVar2[2] < -0x1f) {
        puVar2[2] = 0xe1;
      }
      if ('\x1f' < (char)puVar2[2]) {
        puVar2[2] = 0x1f;
      }
      if ((char)puVar2[3] < -0x1f) {
        puVar2[3] = 0xe1;
      }
      if ('\x1f' < (char)puVar2[3]) {
        puVar2[3] = 0x1f;
      }
      if ((char)puVar2[4] < -0x1f) {
        puVar2[4] = 0xe1;
      }
      if ('\x1f' < (char)puVar2[4]) {
        puVar2[4] = 0x1f;
      }
      *puVar2 = 1;
      return;
    }
    puVar2 = puVar2 + 10;
    bVar3 = bVar3 + 1;
    pcVar1 = pcVar1 + 10;
  } while (bVar3 < 4);
  return;
}

// ClutAnim_SetColor @ 80015ba0
/* [game] Sets an entry's r/g/b absolutely plus its two 16-bit limits (entry selected by the
   trailing type byte). */

void ClutAnim_SetColor(undefined1 param_1,undefined1 param_2,undefined1 param_3,undefined2 param_4,
                      undefined2 param_5,char param_6)

{
  undefined1 *puVar1;
  char *pcVar2;
  byte bVar3;
  
  pcVar2 = &DAT_800bc570;
  bVar3 = 0;
  puVar1 = &DAT_800bc571;
  do {
    if (*pcVar2 == param_6) {
      puVar1[2] = param_1;
      puVar1[3] = param_2;
      puVar1[4] = param_3;
      *(undefined2 *)(puVar1 + 5) = param_4;
      *(undefined2 *)(puVar1 + 7) = param_5;
      *puVar1 = 1;
      return;
    }
    puVar1 = puVar1 + 10;
    bVar3 = bVar3 + 1;
    pcVar2 = pcVar2 + 10;
  } while (bVar3 < 4);
  return;
}

// ClutAnim_SetStep @ 80015c08
/* [game] Zeroes an entry's r/g/b and stores its two step/limit words (entry selected by the first
   parameter). */

void ClutAnim_SetStep(char param_1,undefined2 param_2,undefined2 param_3)

{
  undefined1 *puVar1;
  char *pcVar2;
  byte bVar3;
  
  pcVar2 = &DAT_800bc570;
  bVar3 = 0;
  puVar1 = &DAT_800bc571;
  do {
    if (*pcVar2 == param_1) {
      puVar1[2] = 0;
      puVar1[3] = 0;
      puVar1[4] = 0;
      *(undefined2 *)(puVar1 + 5) = param_2;
      *(undefined2 *)(puVar1 + 7) = param_3;
      *puVar1 = 1;
      return;
    }
    puVar1 = puVar1 + 10;
    bVar3 = bVar3 + 1;
    pcVar2 = pcVar2 + 10;
  } while (bVar3 < 4);
  return;
}
