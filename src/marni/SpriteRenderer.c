// src/marni/SpriteRenderer.c - Marni / PS1 engine layer
// SLUS_007.47 (Resident Evil Director's Cut DualShock, PS1 NTSC-U) - Ghidra decompilation
// Author:  Mohammed Taher
// https://github.com/mohammedtaher991/Resident-Evil-1-PS1-Director-s-Cut-DualShock-Decompilation
// 2 functions
// Addresses are virtual addresses in the loaded program (base 0x80010000).

// Sprite_InitFromPacket @ 8002beb0
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [game] Initialises a GsSPRITE from a 0x10-byte packet descriptor (position, size, tpage, colour).
    */

void Sprite_InitFromPacket(undefined4 *param_1,undefined2 param_2)

{
  DAT_1f800380 = *param_1;
  _DAT_1f800384 = param_1[1];
  _DAT_1f800388 = param_1[2];
  DAT_1f80039e = param_2;
  _DAT_1f800390 = (uint)*(ushort *)((int)param_1 + 0xe) << 0x10;
  _DAT_1f80038e = *(undefined2 *)(param_1 + 3);
  return;
}

// Sprite_DrawRing @ 8002bf00
/* WARNING: Removing unreachable block (ram,0x8002bf68) */
/* [game] Draws the 256-sprite ring used by ItemShowcase_Run: places sprites on a circle (rsin) with
   the radius/size from param_1 and submits them with GsSortSprite. */

void Sprite_DrawRing(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  iVar1 = param_1 * 8 * param_1 * 8;
  DAT_80092bfe = 0x40;
  DAT_80092c01 = 0;
  DAT_80092bfc = 1;
  if (iVar1 < 0) {
    iVar1 = iVar1 + 0xf;
  }
  uVar3 = (iVar1 >> 4) + 0x1600;
  iVar1 = 0;
  do {
    Sprite_InitFromPacket(&DAT_80092bf4,uVar3 & 0xffff);
    DAT_1f800384 = (short)iVar1 + -0x80;
    DAT_1f80038e = (undefined1)iVar1;
    iVar2 = rsin(iVar1 << 8);
    iVar1 = iVar1 + 1;
    DAT_1f800386 = -(short)((uint)(iVar2 * param_1 * param_1) >> 0xd) -
                   (short)((int)(uVar3 & 0xffff) >> 7);
    GsSortSprite((GsSPRITE *)&DAT_1f800380,(GsOT *)(&DAT_800c88c8 + (uint)DAT_800c3010 * 5),0);
  } while (iVar1 < 0x100);
  return;
}
