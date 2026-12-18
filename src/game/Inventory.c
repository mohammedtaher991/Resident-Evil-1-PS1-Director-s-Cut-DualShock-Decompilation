// src/game/Inventory.c - Game logic
// SLUS_007.47 (Resident Evil Director's Cut DualShock, PS1 NTSC-U) - Ghidra decompilation
// Author:  Mohammed Taher
// https://github.com/mohammedtaher991/Resident-Evil-1-PS1-Director-s-Cut-DualShock-Decompilation
// 28 functions
// Addresses are virtual addresses in the loaded program (base 0x80010000).

// Inventory_InitFlags @ 8002d36c
/* [game] Initialises the item/flag banks from the per-playthrough tables at 0x800102F4/0x800102FC
   and clears the item-owned bitfield 0x800C86DC..0x800C86EC (bit 30 preset). */

void Inventory_InitFlags(void)

{
  undefined1 *puVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;
  byte bVar7;
  uint uVar8;
  undefined1 auStack_10 [4];
  undefined1 local_c;
  undefined1 local_8 [4];
  undefined1 local_4;
  undefined1 local_3;
  undefined1 local_2;
  
  pcVar6 = auStack_10;
  puVar1 = auStack_10 + 3;
  uVar8 = (uint)puVar1 & 3;
  *(uint *)(puVar1 + -uVar8) =
       *(uint *)(puVar1 + -uVar8) & -1 << (uVar8 + 1) * 8 | DAT_800102f4 >> (3 - uVar8) * 8;
  auStack_10 = (undefined1  [4])DAT_800102f4;
  local_c = DAT_800102f8;
  puVar1 = local_8 + 3;
  uVar8 = (uint)puVar1 & 3;
  *(uint *)(puVar1 + -uVar8) =
       *(uint *)(puVar1 + -uVar8) & -1 << (uVar8 + 1) * 8 | DAT_800102fc >> (3 - uVar8) * 8;
  local_8 = (undefined1  [4])DAT_800102fc;
  local_4 = DAT_80010300;
  local_3 = DAT_80010301;
  local_2 = DAT_80010302;
  if ((DAT_800c3004 & 0x20000) != 0) {
    local_8[3] = (undefined1)(DAT_800102fc >> 0x18);
    local_8._0_2_ = (undefined2)DAT_800102fc;
    local_8[2] = 4;
  }
  DAT_800c86dc = 0xbfffffff;
  DAT_800c86e0 = 0xffffffff;
  DAT_800c86e4 = 0xffffffff;
  DAT_800c86e8 = 0xffffffff;
  DAT_800c86ec = 0xffffffff;
  DAT_800c86f4 = 0xffffffff;
  DAT_800c86f8 = 0xffffffff;
  DAT_800c866d = 0xf0;
  DAT_800c866e = 0xf0;
  DAT_800c86f0 = 0xfff7ffff;
  DAT_800c866c = 7;
  if ((DAT_800c5125 & 3) == 0) {
    uVar8 = 6;
    if ((DAT_800c3004 & 0x20000) == 0) {
      DAT_800c8790 = 2;
    }
    else {
      DAT_800c8790 = 4;
    }
    DAT_800c8791 = 0xf;
  }
  else {
    uVar8 = 8;
    pcVar6 = local_8;
  }
  bVar7 = 0;
  cVar2 = *pcVar6;
  while (cVar2 != '\0') {
    pcVar5 = pcVar6 + 1;
    iVar3 = (uint)bVar7 * 2;
    (&DAT_800c8784)[iVar3] = *pcVar6;
    pcVar6 = pcVar6 + 2;
    (&DAT_800c8785)[iVar3] = *pcVar5;
    (&DAT_800be9d0)[bVar7] = bVar7;
    bVar7 = bVar7 + 1;
    cVar2 = *pcVar6;
  }
  uVar4 = (uint)bVar7;
  DAT_800be90a = (char)(1 << (uVar4 & 0x1f)) + -1;
  DAT_800c8667 = bVar7;
  while (uVar4 < uVar8) {
    bVar7 = bVar7 + 1;
    (&DAT_800c8784)[uVar4 * 2] = 0;
    (&DAT_800c8785)[uVar4 * 2] = 0;
    uVar4 = (uint)bVar7;
  }
  return;
}

// Inventory_Compact @ 8002d5d4
/* [game] Compacts the inventory: removes empty slots, shifts live slots down, rebuilds the
   slot-owner table 0x800BE9D0 and the occupied bitmask 0x800BE90A, and fixes the selected-slot
   index. */

void Inventory_Compact(void)

{
  char *pcVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  
  uVar9 = DAT_800c8689 - 1;
  uVar6 = 8;
  if ((DAT_800c5125 & 3) != 1) {
    uVar6 = 6;
  }
  uVar8 = 0;
  uVar5 = 0;
  uVar4 = 0;
  uVar7 = uVar6;
  do {
    pcVar1 = (char *)(uVar4 * 2 + DAT_800be8f0);
    uVar3 = uVar5 & 0xff;
    if (*pcVar1 == '\0') {
      if (uVar4 < DAT_800c8667) {
        DAT_800be90a = DAT_800be90a & ~(byte)(1 << ((byte)(&DAT_800be9d0)[uVar4] & 0x1f));
      }
    }
    else {
      if (uVar4 != uVar3) {
        *(char *)(uVar3 * 2 + DAT_800be8f0) = *pcVar1;
        *(undefined1 *)(uVar3 * 2 + DAT_800be8f0 + 1) =
             *(undefined1 *)(uVar4 * 2 + DAT_800be8f0 + 1);
        (&DAT_800be9d0)[uVar3] = (&DAT_800be9d0)[uVar4];
        if (uVar4 == (uVar9 & 0xff)) {
          uVar9 = uVar5;
        }
      }
      uVar5 = uVar5 + 1;
    }
    uVar8 = uVar8 + 1;
    uVar7 = uVar7 - 1;
    uVar4 = uVar8 & 0xff;
  } while ((uVar7 & 0xff) != 0);
  DAT_800c8689 = (char)uVar9 + '\x01';
  DAT_800c8667 = (byte)uVar5;
  for (uVar6 = uVar6 - uVar5; (uVar6 & 0xff) != 0; uVar6 = uVar6 - 1) {
    uVar9 = uVar5 & 0xff;
    uVar5 = uVar5 + 1;
    iVar2 = uVar9 * 2;
    *(undefined1 *)(iVar2 + DAT_800be8f0) = 0;
    *(undefined1 *)(iVar2 + DAT_800be8f0 + 1) = 0;
  }
  return;
}

// Inventory_RecountSlots @ 8002d750
/* [game] Counts the used inventory slots (2 bytes each at 0x800BE8F0: [0]=item id, [1]=quantity)
   into DAT_800C8667, capped at 8 for Chris / 6 for Jill (DAT_800C5125&3). */

void Inventory_RecountSlots(void)

{
  char cVar1;
  byte bVar2;
  
  bVar2 = 8;
  if ((DAT_800c5125 & 3) != 1) {
    bVar2 = 6;
  }
  cVar1 = *DAT_800be8f0;
  DAT_800c8667 = 0;
  while ((cVar1 != '\0' && (DAT_800c8667 < bVar2))) {
    DAT_800c8667 = DAT_800c8667 + 1;
    cVar1 = DAT_800be8f0[(uint)DAT_800c8667 * 2];
  }
  return;
}

// Inventory_LoadItemModels @ 8002d7cc
/* [game] Loads the item icon/model archive (CD file 0xE) for every inventory slot and stores the
   per-slot model index/offset in 0x800BE9D0; called from InitRoom and InitRoomScene. */

void Inventory_LoadItemModels(undefined4 param_1)

{
  uint uVar1;
  byte bVar2;
  
  ReadFileFromCD(0xe,param_1);
  Inventory_RecountSlots();
  uVar1 = (uint)DAT_800c8667;
  DAT_800be90a = (char)(1 << (uVar1 & 0x1f)) + -1;
  bVar2 = DAT_800c8667;
  while (uVar1 != 0) {
    bVar2 = bVar2 - 1;
    uVar1 = (uint)bVar2;
    (&DAT_800be9d0)[uVar1] = bVar2;
    Vram_UploadRect20x30
              ((byte)(&DAT_80092fcd)[(*(byte *)(uVar1 * 2 + DAT_800be8f0) - 1) * 4] - 1,uVar1,
               param_1);
  }
  return;
}

// Inventory_FindItemSlot @ 8002d88c
/* [game] Linear search for an item id in the inventory array; returns the slot index or -1. Leaves
   the scan pointer in 0x800BE9B4. */

uint Inventory_FindItemSlot(uint param_1)

{
  uint uVar1;
  
  uVar1 = 0;
  DAT_800be9b4 = DAT_800be8f0;
  if (DAT_800c8667 != 0) {
    do {
      if (param_1 == *DAT_800be9b4) {
        return uVar1;
      }
      uVar1 = uVar1 + 1;
      DAT_800be9b4 = DAT_800be9b4 + 2;
    } while (uVar1 < DAT_800c8667);
  }
  DAT_800be9b4 = &DAT_800c3020;
  return 0xffffffff;
}

// Inventory_AddItem @ 8002d904
/* [game] Adds an item to the inventory: stacks onto an existing slot when the item's max stack
   (0x80092FCC[id-1]) allows, otherwise writes a new slot at DAT_800C8667, updates the owner table
   and plays the pickup sound. */

void Inventory_AddItem(void)

{
  int *piVar1;
  char cVar2;
  undefined1 *puVar3;
  uint uVar4;
  char cVar5;
  char *pcVar6;
  byte bVar7;
  uint uVar9;
  byte bVar10;
  byte bVar8;
  
  puVar3 = DAT_800bc39c;
  piVar1 = (int *)(DAT_800bc39c + 8);
  *DAT_800bc39c = 0;
  *(undefined1 *)(&DAT_800bb940)[*(byte *)(*piVar1 + 10)] = 0;
  if (*(short *)((&DAT_800bb940)[*(byte *)(*(int *)(puVar3 + 8) + 10)] + 0x86) != 0) {
    DAT_800cf62e = DAT_800cf62e + '\x01';
    memclr(&DAT_800c3024 +
           (uint)*(ushort *)((&DAT_800bb940)[*(byte *)(*(int *)(puVar3 + 8) + 10)] + 0x86) * 0x42,
           0x21);
  }
  FlagClear(&DAT_800c86dc,*(undefined1 *)(*(int *)(puVar3 + 8) + 0x14));
  DAT_800c8673 = *(undefined1 *)(*(int *)(puVar3 + 8) + 8);
  bVar10 = *(byte *)(*(int *)(puVar3 + 8) + 9);
  cVar2 = *(char *)(*(int *)(puVar3 + 8) + 8);
  if ((DAT_800c8666 == 0x2f) && (bVar10 = 2, (DAT_800c3004 & 0x20000) != 0)) {
    bVar10 = 3;
  }
  if ((((DAT_800c3004 & 0x40000) != 0) || ((DAT_800c3004 & 0x10000) != 0)) &&
     ((DAT_800c8666 - 0xb < 8 || (DAT_800c8666 == 0x2f)))) {
    bVar10 = bVar10 << 1;
  }
  bVar7 = 8;
  if ((DAT_800c8666 - 0xb < 8) || (DAT_800c8666 == 0x2f)) {
    uVar9 = 0;
    bVar8 = bVar7;
    if ((DAT_800c5125 & 3) != 1) {
      bVar7 = 6;
      bVar8 = bVar7;
    }
    do {
      pcVar6 = (char *)((uVar9 & 0xff) * 2 + DAT_800be8f0);
      if (*pcVar6 == cVar2) {
        cVar5 = (char)((uint)bVar10 + (uint)(byte)pcVar6[1]);
        if ((uint)bVar10 + (uint)(byte)pcVar6[1] < 0xfb) {
          pcVar6[1] = cVar5;
          return;
        }
        if (DAT_800c8667 < bVar8) {
          pcVar6[1] = -6;
          bVar10 = cVar5 + 6;
          break;
        }
      }
      bVar7 = bVar7 - 1;
      uVar9 = uVar9 + 1;
    } while (bVar7 != 0);
  }
  *(char *)((uint)DAT_800c8667 * 2 + DAT_800be8f0) = cVar2;
  *(byte *)((uint)DAT_800c8667 * 2 + DAT_800be8f0 + 1) = bVar10;
  uVar9 = 0;
  if ((DAT_800be90a & 1) != 0) {
    uVar4 = 1;
    do {
      uVar9 = uVar4;
      uVar4 = uVar9 + 1;
    } while (((int)(uint)DAT_800be90a >> (uVar9 & 0x1f) & 1U) != 0);
  }
  (&DAT_800be9d0)[DAT_800c8667] = (char)uVar9;
  DAT_800be90a = DAT_800be90a | (byte)(1 << (uVar9 & 0x1f));
  Vram_UploadRect20x30
            (*(undefined1 *)(*(int *)(DAT_800bc39c + 8) + 10),uVar9 & 0xff,
             *(undefined4 *)(DAT_800cab10 + 0x78));
  DAT_800c8667 = DAT_800c8667 + 1;
  return;
}

// CheckItemActionSector @ 80030268
/* [game] Tests whether the current facing angle lies inside the sector (centre +/- half-width) of
   the next entry of the item action table, advancing the table pointer. */

undefined1 CheckItemActionSector(int param_1,undefined1 param_2)

{
  undefined1 uVar1;
  int iVar2;
  
  iVar2 = (int)*DAT_800bc5ac;
  uVar1 = param_2;
  if ((iVar2 != 0) &&
     (uVar1 = 0, (int)((param_1 + iVar2 & 0xfffU) - (int)DAT_800bc5ac[1] & 0xfff) <= iVar2 << 1)) {
    uVar1 = param_2;
  }
  DAT_800bc5ac = DAT_800bc5ac + 2;
  return uVar1;
}

// Inventory_UseCurrentItem @ 800351c0
/* [game] Consumes one unit of the currently selected item 0x800C8666: finds its slot in 0x800BE8F0,
   decrements the quantity, removes empty slots, sets the 0x800C3000 bit 0x2000 for ammo items and
   records the exit code 0x800C8672. */

void Inventory_UseCurrentItem(void)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  
  DAT_800c8672 = DAT_800c8666;
  if (DAT_800c8666 == 0xd) {
    DAT_800c8672 = DAT_800c8666;
    return;
  }
  uVar2 = 0;
  if (DAT_800c8666 != *DAT_800be8f0) {
    uVar1 = 1;
    do {
      uVar2 = uVar1;
      uVar1 = uVar2 + 1;
    } while (DAT_800c8666 != DAT_800be8f0[(uVar2 & 0xff) * 2]);
  }
  if (DAT_800c8666 < 0xb) {
    DAT_800be8f0[(uVar2 & 0xff) * 2] = 0;
    if ((uint)DAT_800c8689 == (uVar2 & 0xff) + 1) {
      DAT_800c8689 = 0;
    }
  }
  else {
    iVar3 = (uVar2 & 0xff) * 2;
    if (DAT_800be8f0[iVar3 + 1] == 0) {
      DAT_800c8672 = DAT_800c8666;
      return;
    }
    DAT_800be8f0[iVar3 + 1] = DAT_800be8f0[iVar3 + 1] - 1;
    if ((DAT_800be8f0 + iVar3)[1] != 0) {
      return;
    }
    if (DAT_800c8666 - 0x33 < 10) {
      DAT_800c3000 = DAT_800c3000 | 0x2000;
      return;
    }
    DAT_800be8f0[iVar3] = 0;
  }
  Inventory_Compact();
  return;
}

// Inventory_RemoveCurrentItem @ 80035320
/* [game (recovered)] Removes the currently selected item 0x800C8666 from the inventory (clears its
   slot in 0x800BE8F0) and compacts the slot list. */

void Inventory_RemoveCurrentItem(void)

{
  uint uVar1;
  uint uVar2;
  
  uVar2 = 0;
  if (DAT_800c8666 != *DAT_800be8f0) {
    uVar1 = 1;
    do {
      uVar2 = uVar1;
      uVar1 = uVar2 + 1;
    } while (DAT_800c8666 != DAT_800be8f0[(uVar2 & 0xff) * 2]);
  }
  DAT_800be8f0[(uVar2 & 0xff) * 2] = '\0';
  Inventory_Compact();
  return;
}

// Item_GetIconPtr @ 80035964
/* [game] Returns the icon/sprite pointer for item id param_1 from the 0x8009503C table; when the
   item has a per-flag variant (0x80092FCF bit 0x80 clear) it substitutes the flag-specific pointer
   from 0x800951F4. */

undefined * Item_GetIconPtr(int param_1)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  undefined *puVar4;
  
  uVar3 = param_1 - 1U & 0xff;
  puVar4 = (&PTR_DAT_8009503c)[uVar3];
  if (((uVar3 < 0x4d) && (bVar1 = (&DAT_80092fcf)[uVar3 * 4], (bVar1 & 0x80) == 0)) &&
     (iVar2 = CheckFlagBank(&DAT_800c86fc,(uint)bVar1), iVar2 == 0)) {
    puVar4 = (&PTR_DAT_800951f4)[bVar1];
  }
  return puVar4;
}

// Item_DropBounceAnimation @ 80039a7c
/* [game (recovered)] Item drop/bounce animation (state 0x800C8457): places the dropped item actor
   at +0x76 and falls it to -199, bounces with a growing step and ends by raising 0x800C3000 bit
   0x1000. */

void Item_DropBounceAnimation(void)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  short sVar4;
  uint uVar5;
  
  switch(DAT_800c8457) {
  case 1:
    DAT_800b246c = 1;
    DAT_800b2470 = 1;
    DAT_800b2474 = (&DAT_800bc280)[*(ushort *)(DAT_800bc39c + 4)];
    DAT_800c8457 = 2;
  case 2:
    iVar2 = DAT_800b2474;
    uVar1 = DAT_800b2470;
    *(ushort *)(DAT_800b2474 + 0x76) = *(short *)(DAT_800b2474 + 0x76) - DAT_800b246c;
    DAT_800b246c = DAT_800b246c + uVar1;
    if (*(short *)(iVar2 + 0x76) < -199) {
      DAT_800c8457 = 3;
      DAT_800b2470 = -uVar1;
    }
    break;
  case 3:
    uVar5 = (uint)DAT_800b246c;
    uVar3 = (uint)DAT_800b2470;
    sVar4 = *(short *)(DAT_800b2474 + 0x76) - DAT_800b246c;
    DAT_800b246c = (ushort)(uVar5 + uVar3);
    *(short *)(DAT_800b2474 + 0x76) = sVar4;
    if ((int)((uVar5 + uVar3) * 0x10000) < 1) {
      DAT_800cab00 = 0xffff;
      DAT_800c8457 = 4;
      DAT_800c3000 = DAT_800c3000 | 0x1000;
    }
    break;
  case 4:
    DAT_800c8457 = 0;
    *(undefined2 *)(DAT_800b2474 + 0x76) = 0;
  }
  return;
}

// Inventory_RunDeferredItemUse @ 80039d78
/* [game (recovered)] Runs the deferred item use: when state 0x800C8455 is 1 and no transition is
   active (0x800C8665 bit 0x80), calls Inventory_UseCurrentItem and clears the state. */

void Inventory_RunDeferredItemUse(void)

{
  if (((DAT_800c8455 != '\0') && (DAT_800c8455 == '\x01')) && ((DAT_800c8665 & 0x80) == 0)) {
    Inventory_UseCurrentItem();
    DAT_800c8455 = '\0';
  }
  return;
}

// Inventory_GetEquippedSlotPlusOne @ 80044790
/* [game] Returns Inventory_FindItemSlot(0x800C5126 + 9) + 1, i.e. the slot index (1-based) of the
   currently equipped/selected inventory item. */

char Inventory_GetEquippedSlotPlusOne(void)

{
  char cVar1;
  
  cVar1 = Inventory_FindItemSlot(DAT_800c5126 + 9);
  return cVar1 + '\x01';
}

// Inventory_LoadSelectedItemModel @ 80056d14
/* [game] Loads the 3D model for the newly selected item (file index from 0x80092CAA, icon class
   from the item record) and uploads it to VRAM. */

void Inventory_LoadSelectedItemModel(void)

{
  byte bVar1;
  
  if (DAT_800bc5b3 != DAT_800bc5b5) {
    DAT_800bc5b5 = DAT_800bc5b3;
    bVar1 = (&DAT_80092fcd)[(DAT_800bc5b3 - 1) * 4];
    if (((int)(char)DAT_800bc5b6 & 0xffffff7fU) != (uint)bVar1) {
      DAT_800bc5b6 = bVar1;
      ReadFileFromCDNoVSync
                (*(undefined2 *)((int)&DAT_80092caa + ((int)((uint)bVar1 << 0x18) >> 0x17)),
                 &DAT_801d10ec);
      DAT_800cab05 = 0x1c;
      DAT_800cab04 = 0x15;
      Tim_UploadToVram(&DAT_801d10ec);
      Model_ApplyTexturePageOffset(2,&DAT_801e130c,0x15,0x1c);
      DAT_800bc5b6 = DAT_800bc5b6 | 0x80;
    }
  }
  return;
}

// Inventory_DrawCountSprite @ 80056e00
/* [game] Draws the digit sprites for an item quantity / counter at the given screen position. */

void Inventory_DrawCountSprite(undefined1 param_1,byte *param_2)

{
  byte bVar1;
  uint uVar2;
  
  switch(param_1) {
  case 0:
    bVar1 = Menu_TextLength(&DAT_80095a84);
    *param_2 = bVar1;
    bVar1 = (&DAT_80095a98)[*param_2];
    *param_2 = bVar1;
    if (*param_2 == 0) {
      return;
    }
    uVar2 = (uint)DAT_800c3010;
    DAT_1f80038f = bVar1 * '\b' + '0';
    break;
  case 1:
    bVar1 = Menu_TextLength(&DAT_80095a7c);
    *param_2 = bVar1;
    bVar1 = (&DAT_80095a90)[*param_2];
    *param_2 = bVar1;
    if (*param_2 == 0) {
      return;
    }
    uVar2 = (uint)DAT_800c3010;
    DAT_1f80038f = bVar1 * '\b' + '\x18';
    break;
  case 2:
  case 3:
    uVar2 = (uint)DAT_800c3010;
    DAT_1f80038f = '\0';
    break;
  case 4:
    bVar1 = Menu_TextLength(&DAT_80095a84);
    *param_2 = bVar1;
    bVar1 = (&DAT_80095a98)[*param_2];
    *param_2 = bVar1;
    if (*param_2 == 0) {
      return;
    }
    uVar2 = (uint)DAT_800c3010;
    DAT_1f80038f = bVar1 * '\b' + '@';
    break;
  default:
    goto switchD_80056e30_default;
  }
  GsSortFlipSprite((GsSPRITE *)&DAT_1f800380,(GsOT *)(&DAT_800c88a0 + uVar2 * 5),4);
switchD_80056e30_default:
  return;
}

// Inventory_CombineDialog @ 80056fc0
/* [game] Combine dialog animation: draws the expanding/contracting selection lines and the item
   highlight frame. */

void Inventory_CombineDialog(void)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  uint uVar5;
  int iVar6;
  char *pcVar7;
  char *pcVar8;
  short sVar9;
  char local_50 [48];
  
  if (DAT_800bc5c6 != 1) {
    if (1 < DAT_800bc5c6) {
      if (DAT_800bc5c6 == 2) {
        DAT_800bc5c6 = 3;
        DAT_800bc5ce = 0xaf;
      }
      else if (DAT_800bc5c6 != 3) {
        return;
      }
      DAT_1f8003b8 = 0x50000000;
      DAT_1f8003bc = 0x54;
      DAT_1f8003c0 = 0x83;
      DAT_1f8003c4 = 0;
      DAT_1f8003c5 = 0;
      DAT_1f8003c6 = 0;
      if (0x83 < DAT_800bc5ce) {
        if (DAT_800bc5ce < 0x92) {
          DAT_1f8003be = 0x92;
          DAT_800bc5c7 = ~((-0x6e - (char)DAT_800bc5ce) * '\x10');
          local_50[0] = '\x0f' - (-0x6e - (char)DAT_800bc5ce);
        }
        else {
          DAT_800bc5c7 = 0xff;
          local_50[0] = '\x0f';
          DAT_1f8003be = DAT_800bc5ce;
        }
        if ((DAT_800bc5ab & 0x20) == 0) {
          DAT_1f8003c6 = DAT_800bc5c7;
        }
        else {
          DAT_1f8003c5 = DAT_800bc5c7;
          if ((DAT_800bc5ab & 0x10) != 0) {
            DAT_1f8003c4 = DAT_800bc5c7;
            DAT_1f8003c6 = DAT_800bc5c7;
          }
        }
        do {
          DAT_1f8003c2 = DAT_1f8003be;
          GsSortLine((GsLINE *)&DAT_1f8003b8,(GsOT *)(&DAT_800c88a0 + (uint)DAT_800c3010 * 5),4);
          if (DAT_1f8003c4 != 0) {
            DAT_1f8003c4 = DAT_1f8003c4 - 0x10;
          }
          if (DAT_1f8003c5 != 0) {
            DAT_1f8003c5 = DAT_1f8003c5 - 0x10;
          }
          if (DAT_1f8003c6 != 0) {
            DAT_1f8003c6 = DAT_1f8003c6 - 0x10;
          }
          local_50[0] = local_50[0] + -1;
          DAT_1f8003be = DAT_1f8003be + 1;
        } while ((DAT_1f8003be < 0xb0) && (local_50[0] != '\0'));
        DAT_800bc5ce = DAT_800bc5ce + -2;
        return;
      }
      DAT_1f8003b8 = 0x50000000;
      DAT_1f8003bc = 0x54;
      DAT_1f8003c0 = 0x83;
      DAT_1f8003c4 = 0;
      DAT_1f8003c5 = 0;
      DAT_1f8003c6 = 0;
      DAT_800bc5aa = 0;
      DAT_800bc5ab = DAT_800bc5ab & 0xcf;
      DAT_800bc5c6 = 0;
      return;
    }
    if (DAT_800bc5c6 != 0) {
      return;
    }
    DAT_800bc5c6 = 1;
    DAT_800bc5d0 = 0x84;
    DAT_800bc5d4 = 0x84;
  }
  DAT_1f8003b8 = 0;
  DAT_1f8003a4 = 0;
  DAT_800bc5d0 = DAT_800bc5d0 + 1;
  if (0x83 < DAT_800bc5d0) {
    DAT_800bc5d0 = 0x35;
    if (DAT_800c51ac == 0) {
      DAT_800bc5c7 = 0;
    }
    else {
      iVar6 = DAT_800c51ac + -1;
      uVar5 = (uint)(DAT_800c5299 >> 2);
      if (uVar5 == 0) {
        trap(0x1c00);
      }
      if ((uVar5 == 0xffffffff) && (iVar6 == -0x80000000)) {
        trap(0x1800);
      }
      DAT_800bc5c7 = (byte)(iVar6 / (int)uVar5);
      if (3 < DAT_800bc5c7) {
        DAT_800bc5c7 = 3;
      }
    }
    iVar6 = (uint)DAT_800bc5c7 * 3;
    DAT_800bc5c8 = (&DAT_80095a70)[iVar6];
    DAT_800bc5c9 = (&DAT_80095a71)[iVar6];
    DAT_800bc5ca = (&UNK_80095a72)[iVar6];
    if (((DAT_800c5200 & 0x22) != 0) && (uVar5 = rand(), (uVar5 & 1) != 0)) {
      DAT_800bc5c7 = 4;
    }
    uVar5 = rand();
    uVar5 = uVar5 & 3;
    if ((DAT_800bc5e0 & 3) == uVar5) {
      uVar5 = uVar5 + 1 & 3;
    }
    DAT_800bc5e0 = (byte)uVar5 | DAT_800bc5c7 << 2;
    DAT_800bc5d8 = (&PTR_DAT_80095a20)[uVar5 | (byte)(DAT_800bc5c7 << 2)];
  }
  DAT_800bc5ce = DAT_800bc5d0 + 0xf;
  DAT_800bc5d4 = DAT_800bc5d4 + 1;
  if (0x83 < DAT_800bc5d4) {
    DAT_800bc5dc = DAT_800bc5d8;
    DAT_800bc5cb = DAT_800bc5c8;
    DAT_800bc5cc = DAT_800bc5c9;
    DAT_800bc5cd = DAT_800bc5ca;
    DAT_800bc5d4 = DAT_800bc5d0 + -0x1f;
  }
  DAT_800bc5d2 = DAT_800bc5d4 + 0x1f;
  if ((DAT_800c5200 & 0x22) != 0) {
    DAT_800bc5c7 = 4;
  }
  DAT_1f800380 = 0x1000040;
  DAT_1f800384 = 100;
  DAT_1f800386 = 0xa8;
  DAT_1f80038e = 0x60;
  DAT_1f800388 = 0x20;
  DAT_1f80038a = 8;
  DAT_1f800392 = 0x1e4;
  DAT_1f800390 = 0;
  DAT_1f80038c = 0x1c;
  Inventory_DrawCountSprite(DAT_800bc5c7,local_50);
  if ((0x53 < DAT_800bc5ce) && (DAT_800bc5d0 < 0x84)) {
    DAT_1f8003c4 = DAT_800bc5c8;
    DAT_1f8003c5 = DAT_800bc5c9;
    DAT_1f8003c6 = DAT_800bc5ca;
    DAT_1f8003bc = DAT_800bc5ce;
    if (0x83 < DAT_800bc5ce) {
      DAT_1f8003bc = 0x83;
    }
    sVar9 = DAT_800bc5d0;
    if (DAT_800bc5d0 < 0x54) {
      sVar9 = 0x54;
    }
    cVar1 = *DAT_800bc5d8;
    pcVar8 = DAT_800bc5d8;
    while ((int)DAT_1f8003bc < cVar1 + 0x54) {
      cVar1 = pcVar8[4];
      pcVar8 = pcVar8 + 4;
    }
    DAT_1f8003c2 = pcVar8[2] + 0xa2;
    DAT_1f8003be = (short)pcVar8[2] + (short)pcVar8[3] * ((DAT_1f8003bc + -0x54) - (short)*pcVar8) +
                   0xa2;
    iVar6 = (int)sVar9;
    if (iVar6 < *pcVar8 + 0x54) {
      DAT_1f8003c0 = *pcVar8 + 0x54;
      GsSortLine((GsLINE *)&DAT_1f8003b8,(GsOT *)(&DAT_800c88a0 + (uint)DAT_800c3010 * 5),4);
      pcVar7 = pcVar8 + 4;
      if (*pcVar8 == '\0') goto LAB_80057648;
      if (iVar6 < *pcVar7 + 0x54) {
        pcVar8 = pcVar8 + 6;
        do {
          DAT_1f8003bc = pcVar8[-1] + 0x54;
          DAT_1f8003c0 = *pcVar7 + 0x54;
          DAT_1f8003be = pcVar8[-4] + 0xa2;
          DAT_1f8003c2 = *pcVar8 + 0xa2;
          pcVar7 = pcVar7 + 4;
          GsSortLine((GsLINE *)&DAT_1f8003b8,(GsOT *)(&DAT_800c88a0 + (uint)DAT_800c3010 * 5),4);
          pcVar8 = pcVar8 + 4;
        } while (iVar6 < *pcVar7 + 0x54);
      }
      DAT_1f8003bc = pcVar7[1] + 0x54;
      DAT_1f8003be = pcVar7[-2] + 0xa2;
      DAT_1f8003c2 = (short)pcVar7[2] + (short)pcVar7[3] * ((sVar9 + -0x54) - (short)*pcVar7) + 0xa2
      ;
    }
    DAT_1f8003c0 = sVar9;
    GsSortLine((GsLINE *)&DAT_1f8003b8,(GsOT *)(&DAT_800c88a0 + (uint)DAT_800c3010 * 5),4);
  }
LAB_80057648:
  if ((0x53 < DAT_800bc5d2) && (DAT_800bc5d4 < 0x84)) {
    bVar2 = DAT_800bc5cb >> 5;
    bVar3 = DAT_800bc5cc >> 5;
    bVar4 = DAT_800bc5cd >> 5;
    if (DAT_800bc5d2 < 0x84) {
      DAT_1f8003b0 = DAT_800bc5cb;
      DAT_1f8003b1 = DAT_800bc5cc;
      DAT_1f8003b2 = DAT_800bc5cd;
      DAT_1f8003a8 = DAT_800bc5d2;
    }
    else {
      cVar1 = (char)DAT_800bc5d2 + '}';
      DAT_1f8003b0 = DAT_800bc5cb - bVar2 * cVar1;
      DAT_1f8003b1 = DAT_800bc5cc - bVar3 * cVar1;
      DAT_1f8003b2 = DAT_800bc5cd - bVar4 * cVar1;
      DAT_1f8003a8 = 0x83;
    }
    sVar9 = DAT_800bc5d4;
    if (DAT_800bc5d4 < 0x54) {
      sVar9 = 0x54;
    }
    cVar1 = *DAT_800bc5dc;
    pcVar8 = DAT_800bc5dc;
    while ((int)DAT_1f8003a8 < cVar1 + 0x54) {
      cVar1 = pcVar8[4];
      pcVar8 = pcVar8 + 4;
    }
    DAT_1f8003ae = pcVar8[2] + 0xa2;
    DAT_1f8003aa = (short)pcVar8[2] + (short)pcVar8[3] * ((DAT_1f8003a8 + -0x54) - (short)*pcVar8) +
                   0xa2;
    iVar6 = (int)sVar9;
    if (iVar6 < *pcVar8 + 0x54) {
      DAT_1f8003ac = *pcVar8 + 0x54;
      Menu_DrawGLine(bVar2,bVar3,bVar4);
      pcVar7 = pcVar8 + 4;
      if (*pcVar8 != '\0') {
        if (iVar6 < *pcVar7 + 0x54) {
          pcVar8 = pcVar8 + 6;
          do {
            DAT_1f8003a8 = pcVar8[-1] + 0x54;
            DAT_1f8003ac = *pcVar7 + 0x54;
            DAT_1f8003aa = pcVar8[-4] + 0xa2;
            DAT_1f8003ae = *pcVar8 + 0xa2;
            pcVar7 = pcVar7 + 4;
            Menu_DrawGLine(bVar2,bVar3,bVar4);
            pcVar8 = pcVar8 + 4;
          } while (iVar6 < *pcVar7 + 0x54);
        }
        DAT_1f8003a8 = pcVar7[1] + 0x54;
        DAT_1f8003aa = pcVar7[-2] + 0xa2;
        DAT_1f8003ae = (short)pcVar7[2] + (short)pcVar7[3] * ((sVar9 + -0x54) - (short)*pcVar7) +
                       0xa2;
        DAT_1f8003ac = sVar9;
        Menu_DrawGLine(bVar2,bVar3,bVar4);
      }
    }
    else {
      DAT_1f8003ac = sVar9;
      Menu_DrawGLine(bVar2,bVar3,bVar4);
    }
  }
  return;
}

// Inventory_SyncCursorItem @ 80058240
/* [game] Copies the item id under the cursor into DAT_800BC5B3 (selected item), clearing it when
   the slot is outside the used range. */

void Inventory_SyncCursorItem(void)

{
  uint uVar1;
  
  uVar1 = (DAT_800bc5bb >> 1) - 4 & 0xff;
  if (uVar1 < DAT_800c8667) {
    DAT_800bc5b3 = *(undefined1 *)(uVar1 * 2 + DAT_800be8f0);
  }
  else {
    DAT_800bc5b3 = 0;
  }
  return;
}

// Inventory_CheckCombine @ 800599d8
/* [game] Combine-table lookup for the two selected items: reads the combine index (item record +2)
   and returns the result code (1..4: combine / no effect / invalid / ...). */

byte Inventory_CheckCombine(void)

{
  int iVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  char cVar5;
  int iVar6;
  uint uVar7;
  byte *pbVar8;
  uint uVar9;
  uint uVar10;
  
  uVar7 = (DAT_800bc5bb >> 1) - 4 & 0xff;
  iVar6 = uVar7 * 2;
  uVar4 = (DAT_800bc5bd >> 1) - 4 & 0xff;
  iVar3 = uVar4 * 2;
  cVar5 = *(&PTR_DAT_80092f0c)[(char)(&DAT_80092fce)[(DAT_800bc5b3 - 1) * 4]];
  uVar9 = (uint)*(byte *)(iVar6 + DAT_800be8f0);
  uVar10 = (uint)*(byte *)(iVar3 + DAT_800be8f0);
  pbVar8 = (&PTR_DAT_80092f0c)[(char)(&DAT_80092fce)[(DAT_800bc5b3 - 1) * 4]] + 1;
  while( true ) {
    if (cVar5 == '\0') {
      bVar2 = 0;
      if (uVar9 - 0x43 < 9) {
        bVar2 = -(uVar10 - 0x43 < 9) & 3;
      }
      return bVar2;
    }
    if (uVar10 == *pbVar8) break;
    cVar5 = cVar5 + -1;
    pbVar8 = pbVar8 + 4;
  }
  if (5 < pbVar8[3]) {
    iVar1 = iVar3;
    if (pbVar8[3] == 6) {
      iVar1 = iVar6;
    }
    if (*(char *)(iVar1 + DAT_800be8f0 + 1) != '\0') {
      return 0;
    }
  }
  PlaySoundEffect(3,6,0);
  if ((uVar9 + 0xed & 0xff) < 8) {
    if (DAT_800c8660._1_1_ != '\t') {
      return 1;
    }
    if ((char)DAT_800c8660 != '\x03') {
      return 1;
    }
  }
  else if ((uVar9 + 0xbd & 0xff) < 9) {
    return 2;
  }
  *(byte *)(iVar6 + DAT_800be8f0) = pbVar8[1];
  *(byte *)(iVar3 + DAT_800be8f0) = pbVar8[2];
  if (pbVar8[3] != 0) {
    (*(code *)(&PTR_MenuItem_Action_Noop2_80096c94)[pbVar8[3]])(uVar7,uVar4);
  }
  Inventory_PreloadCombineModels(uVar7,uVar4,uVar9,uVar10);
  Inventory_Compact();
  return 4;
}

// Inventory_StartCombine @ 80059c30
/* [game] Commits a combine: replaces the source slot with the result item, decrements/consumes the
   partner and compacts the list. */

void Inventory_StartCombine(void)

{
  undefined1 uVar1;
  char cVar2;
  char *pcVar3;
  undefined *puVar4;
  uint uVar5;
  uint uVar6;
  char *pcVar7;
  
  if (DAT_800c8665 == '\0') {
    PlaySoundEffect(3,6,0);
    DAT_800bc5ba = 3;
    uVar6 = (DAT_800bc5bb >> 1) - 4;
    uVar5 = (DAT_800bc5bd >> 1) - 4;
    DAT_800bc5ab = DAT_800bc5ab | 8;
    uVar1 = *(undefined1 *)((uVar6 & 0xff) * 2 + DAT_800be8f0);
    puVar4 = (&PTR_DAT_80092f0c)[(char)(&DAT_80092fce)[(DAT_800bc5b3 - 1) * 4]];
    cVar2 = *(char *)((uVar5 & 0xff) * 2 + DAT_800be8f0);
    pcVar7 = puVar4 + 1;
    if (cVar2 != puVar4[1]) {
      pcVar3 = puVar4 + 5;
      do {
        pcVar7 = pcVar3;
        pcVar3 = pcVar7 + 4;
      } while (cVar2 != *pcVar7);
    }
    uVar6 = uVar6 & 0xff;
    uVar5 = uVar5 & 0xff;
    *(char *)(uVar6 * 2 + DAT_800be8f0) = pcVar7[1];
    *(char *)(uVar5 * 2 + DAT_800be8f0) = pcVar7[2];
    Inventory_PreloadCombineModels(uVar6,uVar5,uVar1,cVar2);
    Inventory_Compact();
    Inventory_SyncCursorItem();
  }
  else {
    PlaySoundEffect(3,5,0);
    DAT_800bc5ba = 2;
  }
  return;
}

// Inventory_MoveStack @ 80059d9c
/* [game (recovered)] Moves up to the item's max stack from one slot to another (two-slot stack
   transfer). */

void Inventory_MoveStack(uint param_1,uint param_2)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  byte *pbVar5;
  
  iVar4 = (param_2 & 0xff) * 2;
  pbVar5 = (byte *)((param_1 & 0xff) * 2 + DAT_800be8f0);
  bVar1 = (&DAT_80092fcc)[(*pbVar5 - 1) * 4];
  uVar3 = (uint)*(byte *)(iVar4 + DAT_800be8f0 + 1) + (pbVar5[1] & 0x7f);
  bVar2 = (byte)uVar3;
  if (bVar1 < uVar3) {
    pbVar5[1] = bVar1;
    *(byte *)(iVar4 + DAT_800be8f0 + 1) = bVar2 - bVar1;
  }
  else {
    pbVar5[1] = bVar2;
    *(undefined1 *)(iVar4 + DAT_800be8f0) = 0;
  }
  return;
}

// Inventory_MoveStackReverse @ 80059e2c
/* [game (recovered)] Reverse-direction variant of Inventory_MoveStack. */

void Inventory_MoveStackReverse(uint param_1,uint param_2)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  byte *pbVar5;
  
  iVar4 = (param_1 & 0xff) * 2;
  pbVar5 = (byte *)((param_2 & 0xff) * 2 + DAT_800be8f0);
  bVar1 = (&DAT_80092fcc)[(*pbVar5 - 1) * 4];
  uVar3 = (pbVar5[1] & 0x7f) + (uint)*(byte *)(iVar4 + DAT_800be8f0 + 1);
  bVar2 = (byte)uVar3;
  if (bVar1 < uVar3) {
    pbVar5[1] = bVar1;
    *(byte *)(iVar4 + DAT_800be8f0 + 1) = bVar2 - bVar1;
  }
  else {
    pbVar5[1] = bVar2;
    *(undefined1 *)(iVar4 + DAT_800be8f0) = 0;
  }
  return;
}

// Inventory_MergeStacks @ 80059ebc
/* [game (recovered)] Merges two stacks of the same item, capping at 0xFA and spilling the remainder
   back into the source. */

void Inventory_MergeStacks(uint param_1,uint param_2)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = (param_2 & 0xff) * 2;
  iVar3 = (param_1 & 0xff) * 2 + DAT_800be8f0;
  uVar2 = (uint)*(byte *)(iVar4 + DAT_800be8f0 + 1) + (uint)*(byte *)(iVar3 + 1);
  cVar1 = (char)uVar2;
  if (uVar2 < 0xfb) {
    *(char *)(iVar3 + 1) = cVar1;
    *(undefined1 *)(iVar4 + DAT_800be8f0) = 0;
  }
  else {
    *(undefined1 *)(iVar3 + 1) = 0xfa;
    *(char *)(iVar4 + DAT_800be8f0 + 1) = cVar1 + '\x06';
  }
  return;
}

// Inventory_SetMenuUse @ 80059f34
/* [game (recovered)] Sets menu state 2 and raises story flag 0x16 (item used). */

void Inventory_SetMenuUse(void)

{
  DAT_800bc5aa = 2;
  FlagSet(&DAT_800c8700,0x16);
  return;
}

// Inventory_SetMenuCombine @ 80059f68
/* [game (recovered)] Sets menu state 3 (combine page). */

void Inventory_SetMenuCombine(void)

{
  DAT_800bc5aa = 3;
  return;
}

// Inventory_TakeStack @ 80059f7c
/* [game (recovered)] Removes up to the max stack from the source slot into the destination
   (take/give helper). */

void Inventory_TakeStack(uint param_1,uint param_2)

{
  byte bVar1;
  byte bVar2;
  byte *pbVar3;
  int iVar4;
  
  iVar4 = (param_2 & 0xff) * 2;
  pbVar3 = (byte *)((param_1 & 0xff) * 2 + DAT_800be8f0);
  bVar1 = *(byte *)(iVar4 + DAT_800be8f0 + 1);
  bVar2 = (&DAT_80092fcc)[(*pbVar3 - 1) * 4];
  if (bVar2 < bVar1) {
    pbVar3[1] = bVar2;
    *(byte *)(iVar4 + DAT_800be8f0 + 1) = *(char *)(iVar4 + DAT_800be8f0 + 1) - bVar2;
  }
  else {
    pbVar3[1] = bVar1;
    *(undefined1 *)(iVar4 + DAT_800be8f0) = 0;
  }
  return;
}

// Inventory_GiveStack @ 8005a010
/* [game (recovered)] Adds up to the max stack to the destination from the source (give helper). */

void Inventory_GiveStack(uint param_1,uint param_2)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  byte *pbVar4;
  
  iVar3 = (param_1 & 0xff) * 2;
  pbVar4 = (byte *)((param_2 & 0xff) * 2 + DAT_800be8f0);
  bVar1 = *(byte *)(iVar3 + DAT_800be8f0 + 1);
  bVar2 = (&DAT_80092fcc)[(*pbVar4 - 1) * 4];
  if (bVar2 < bVar1) {
    pbVar4[1] = bVar2;
    *(byte *)(iVar3 + DAT_800be8f0 + 1) = *(char *)(iVar3 + DAT_800be8f0 + 1) - bVar2;
  }
  else {
    pbVar4[1] = bVar1;
    *(undefined1 *)(iVar3 + DAT_800be8f0) = 0;
  }
  return;
}

// Inventory_PreloadCombineModels @ 8005a0a4
/* [game] Preloads the 3D model files for the combine candidates of two slots (uses the combine
   index table 0x80092FA4 and ReadFileFromCDNoVSync 0xF). */

void Inventory_PreloadCombineModels(uint param_1,uint param_2,byte param_3,byte param_4)

{
  byte bVar1;
  byte *pbVar2;
  uint uVar3;
  uint uVar4;
  
  uVar3 = 0;
  pbVar2 = (byte *)((param_1 & 0xff) * 2 + DAT_800be8f0);
  bVar1 = *pbVar2;
  uVar4 = 0;
  if ((bVar1 != 0) && (bVar1 != param_3)) {
    uVar3 = (uint)(byte)(&DAT_80092fa4)[(char)(&DAT_80092fce)[(*pbVar2 - 1) * 4]];
  }
  pbVar2 = (byte *)((param_2 & 0xff) * 2 + DAT_800be8f0);
  bVar1 = *pbVar2;
  if ((bVar1 != 0) && (bVar1 != param_4)) {
    uVar4 = (uint)(byte)(&DAT_80092fa4)[(char)(&DAT_80092fce)[(*pbVar2 - 1) * 4]];
  }
  if ((((int)(char)DAT_800bc5b6 + 1U & 0xffffff7f) != 0) && (uVar3 != 0 || uVar4 != 0)) {
    DAT_800bc5b6 = DAT_800bc5b6 | 0x7f;
    ReadFileFromCDNoVSync(0xf,&DAT_801d10ec);
  }
  if (uVar3 != 0) {
    Vram_UploadRect20x30(uVar3 - 1,(&DAT_800be9d0)[param_1 & 0xff],&DAT_801d10ec);
  }
  if (uVar4 != 0) {
    Vram_UploadRect20x30(uVar4 - 1,(&DAT_800be9d0)[param_2 & 0xff],&DAT_801d10ec);
  }
  return;
}

// Inventory_LoadItemModelFile @ 8005a224
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [game] Loads one item model file (index from 0x80096CB4, per-character) and initialises it with
   FUN_8005CA08. */

void Inventory_LoadItemModelFile(void)

{
  ReadFileFromCD(*(undefined2 *)(&DAT_80096cb4 + DAT_800be509 * 2),&DAT_801d10ec);
  _DAT_800cab04 = 0x1f15;
  Tim_UploadToVram((int)&DAT_801d10ec + DAT_801d10f4);
  return;
}
