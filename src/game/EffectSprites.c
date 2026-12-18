// src/game/EffectSprites.c - Game logic
// SLUS_007.47 (Resident Evil Director's Cut DualShock, PS1 NTSC-U) - Ghidra decompilation
// Author:  Mohammed Taher
// https://github.com/mohammedtaher991/Resident-Evil-1-PS1-Director-s-Cut-DualShock-Decompilation
// 7 functions
// Addresses are virtual addresses in the loaded program (base 0x80010000).

// SpawnEffectSprite @ 8003c3dc
/* [game] Allocates one of 32 effect-sprites in 0x800BE640 and starts a simple animation (id,
   param). */

void SpawnEffectSprite(int param_1,undefined2 param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  uint uVar3;
  
  uVar3 = CountActiveEffectSprites(&DAT_800be640);
  if ((uVar3 < 0x20) && (param_1 != 0)) {
    PTR_DAT_800952b8 = (undefined *)AllocEffectSprite(&DAT_800be640);
    *PTR_DAT_800952b8 = 1;
    puVar1 = PTR_DAT_800952b8;
    PTR_DAT_800952b8[1] = param_1 != 0;
    puVar2 = PTR_DAT_800952b8;
    *(short *)(puVar1 + 4) = (short)param_1;
    *(undefined2 *)(puVar2 + 2) = param_2;
    *(undefined2 *)(puVar2 + 6) = 0;
  }
  return;
}

// SpawnEffectSpriteB @ 8003c474
/* [game] Allocates one of 32 effect-sprites in 0x800BE790 with a byte frame and parameter. */

void SpawnEffectSpriteB(int param_1,undefined1 param_2,undefined2 param_3)

{
  undefined *puVar1;
  undefined *puVar2;
  uint uVar3;
  
  uVar3 = CountActiveEffectSprites(&DAT_800be790);
  if ((uVar3 < 0x20) && (param_1 != 0)) {
    PTR_DAT_800952bc = (undefined *)AllocEffectSprite(&DAT_800be790);
    *PTR_DAT_800952bc = 1;
    puVar1 = PTR_DAT_800952bc;
    PTR_DAT_800952bc[1] = param_2;
    puVar2 = PTR_DAT_800952bc;
    *(short *)(puVar1 + 4) = (short)param_1;
    *(undefined2 *)(puVar2 + 2) = param_3;
    *(undefined2 *)(puVar2 + 6) = 0;
  }
  return;
}

// SpawnAnimatedEffectSprite @ 8003c518
/* [game] Allocates an effect-sprite and animates it from frame a to frame b at a computed speed. */

void SpawnAnimatedEffectSprite(int param_1,int param_2,int param_3,undefined2 param_4)

{
  undefined *puVar1;
  uint uVar2;
  int iVar3;
  
  uVar2 = CountActiveEffectSprites(&DAT_800be790);
  if ((uVar2 < 0x20) && (param_1 != 0)) {
    PTR_DAT_800952bc = (undefined *)AllocEffectSprite(&DAT_800be790);
    iVar3 = (param_3 - param_2) * 0x80;
    if (param_1 == 0) {
      trap(0x1c00);
    }
    if ((param_1 == -1) && (iVar3 == -0x80000000)) {
      trap(0x1800);
    }
    *PTR_DAT_800952bc = 1;
    puVar1 = PTR_DAT_800952bc;
    *(short *)(PTR_DAT_800952bc + 4) = (short)param_1;
    *(undefined2 *)(puVar1 + 2) = param_4;
    *(short *)(puVar1 + 8) = (short)(param_2 << 7);
    *(short *)(puVar1 + 6) = (short)(iVar3 / param_1);
  }
  return;
}

// ClearEffectSprites @ 8003c5f4
/* [game] Clears both 32-entry effect-sprite pools and resets their allocators. */

void ClearEffectSprites(void)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = 0;
  iVar1 = 0;
  do {
    (&DAT_800be640)[iVar1] = 0;
    (&DAT_800be790)[iVar1] = 0;
    uVar2 = uVar2 + 1;
    iVar1 = iVar1 + 10;
  } while (uVar2 < 0x21);
  PTR_DAT_800952b8 = &DAT_800be640;
  PTR_DAT_800952bc = &DAT_800be790;
  DAT_800ba34d = 0;
  DAT_800ba34c = 0;
  return;
}

// UpdateEffectSprites @ 8003c65c
/* [game] Steps all active effect-sprites: countdown, frame advance and expiry; returns the highest
   active frame. */

byte UpdateEffectSprites(char *param_1)

{
  uint uVar1;
  byte *pbVar2;
  uint uVar3;
  byte bVar4;
  
  bVar4 = 0;
  uVar3 = 0;
  pbVar2 = (byte *)(param_1 + 1);
  do {
    if (*param_1 != '\0') {
      if (*(short *)(pbVar2 + 1) == 0) {
        *(short *)(pbVar2 + 3) = *(short *)(pbVar2 + 3) + -1;
        if (*(short *)(pbVar2 + 3) == 0) {
          *param_1 = '\0';
        }
        if (*(short *)(pbVar2 + 5) != 0) {
          uVar1 = (uint)*(ushort *)(pbVar2 + 7) + (int)*(short *)(pbVar2 + 5);
          *(short *)(pbVar2 + 7) = (short)uVar1;
          *pbVar2 = (byte)(uVar1 >> 7);
        }
        if (bVar4 < *pbVar2) {
          bVar4 = *pbVar2;
        }
      }
      else {
        *(short *)(pbVar2 + 1) = *(short *)(pbVar2 + 1) + -1;
      }
    }
    uVar3 = uVar3 + 1;
    pbVar2 = pbVar2 + 10;
    param_1 = param_1 + 10;
  } while (uVar3 < 0x20);
  return bVar4;
}

// AllocEffectSprite @ 8003c72c
/* [game] Returns the first free effect-sprite slot in the given pool. */

char * AllocEffectSprite(char *param_1)

{
  uint uVar1;
  
  uVar1 = 0;
  do {
    if (*param_1 == '\0') {
      return param_1;
    }
    uVar1 = uVar1 + 1;
    param_1 = param_1 + 10;
  } while (uVar1 < 0x20);
  return param_1;
}

// CountActiveEffectSprites @ 8003c758
/* [game] Counts the active effect-sprites in a pool. */

int CountActiveEffectSprites(char *param_1)

{
  uint uVar1;
  int iVar2;
  
  iVar2 = 0;
  uVar1 = 0;
  do {
    uVar1 = uVar1 + 1;
    if (*param_1 != '\0') {
      iVar2 = iVar2 + 1;
    }
    param_1 = param_1 + 10;
  } while (uVar1 < 0x20);
  return iVar2;
}
