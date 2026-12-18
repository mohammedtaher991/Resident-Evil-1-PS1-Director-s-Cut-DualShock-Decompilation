// src/marni/TextureLoader.c - Marni / PS1 engine layer
// SLUS_007.47 (Resident Evil Director's Cut DualShock, PS1 NTSC-U) - Ghidra decompilation
// Author:  Mohammed Taher
// https://github.com/mohammedtaher991/Resident-Evil-1-PS1-Director-s-Cut-DualShock-Decompilation
// 6 functions
// Addresses are virtual addresses in the loaded program (base 0x80010000).

// Texture_RegisterTimGroup @ 800224d0
/* [game (recovered)] Registers a run-length encoded group of up to 8 TIM indices (0xFF = end
   marker) starting at slot param_4: stores the id in 0x800CF884 and resolves the TIM header/size
   pointers in 0x800CF894 and 0x800CF95C. Returns the end slot. */

byte Texture_RegisterTimGroup(int param_1,int param_2,int param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  
  bVar6 = 8;
  uVar2 = 0;
  bVar4 = 0;
  do {
    bVar5 = *(byte *)(param_1 + uVar2);
    (&DAT_800cf884)[uVar2 + (param_4 & 0xff)] = bVar5;
    uVar1 = (uint)bVar5;
    if (uVar1 == 0xff) {
      bVar5 = 8;
      bVar6 = bVar4;
    }
    else {
      iVar3 = *(int *)(param_2 + uVar2 * -4) + param_3;
      (&DAT_800cf894)[uVar1] = iVar3;
      (&DAT_800cf95c)[uVar1] = iVar3;
      bVar5 = bVar4 + 1;
      (&DAT_800cf95c)[uVar1] =
           ((uint)((byte *)(&DAT_800cf894)[uVar1])[2] + (uint)*(byte *)(&DAT_800cf894)[uVar1]) * 4 +
           8 + iVar3;
    }
    uVar2 = (uint)bVar5;
    bVar4 = bVar5;
  } while (bVar5 < 8);
  return bVar6;
}

// Texture_UploadTimGroup @ 8002257c
/* [game (recovered)] Uploads the TIMs registered from slot param_1 onwards: GsGetTimInfo +
   LoadImage for each pixel block, advancing the VRAM allocator 0x800CF878 (x 0x18/0x1C, y 0x7C,
   page 0x80, tpage 4) and its CLUT. Called once per room texture group. */

void Texture_UploadTimGroup(byte param_1)

{
  uint uVar1;
  char *pcVar2;
  ushort *puVar3;
  ushort uVar4;
  ushort uVar5;
  ushort uVar6;
  short sVar7;
  uint uVar8;
  byte bVar9;
  short sVar10;
  ushort uVar11;
  GsIMAGE local_58;
  RECT local_38;
  byte local_30;
  
  if (param_1 == 8) {
  }
  else {
    DAT_800cf878._0_1_ = 0x18;
    DAT_800cf878 = 0x18;
    DAT_800cf87c = 0;
    DAT_800cf87e = 0;
    DAT_800cf880 = 0;
    DAT_800cf882 = 4;
  }
  uVar8 = 0;
  uVar1 = (uint)param_1;
  bVar9 = (byte)DAT_800cf878;
  sVar10 = DAT_800cf87c;
  uVar6 = DAT_800cf87e;
  uVar5 = DAT_800cf882;
  sVar7 = DAT_800cf880;
  while ((&DAT_800cf884)[uVar1] != -1) {
    local_30 = (&DAT_800cf884)[(uVar8 & 0xff) + (uint)param_1];
    GsGetTimInfo((ulong *)((&DAT_800bc3b0)[uVar8 & 0xff] + 4),&local_58);
    if (0x100 < (uint)uVar6 + (uint)local_58.ph) {
      sVar10 = sVar10 + 0x40;
      uVar6 = 3;
      bVar9 = bVar9 + 1;
    }
    if (0x1f < (uint)uVar5 + (uint)local_58.ch) {
      sVar7 = sVar7 + 1;
      uVar5 = 4;
    }
    uVar11 = local_58.ch & 0xff;
    local_38.x = sVar10 + 0x200;
    local_38.y = uVar6 + 0x100;
    local_38.w = local_58.pw;
    local_38.h = local_58.ph;
    LoadImage(&local_38,local_58.pixel);
    DrawSync(0);
    if ((local_58.pmode >> 3 & 1) != 0) {
      local_38.x = sVar7 * 0x10 + 0x100;
      local_38.y = uVar5 + 0x1e0;
      local_38.w = local_58.cw;
      local_38.h = local_58.ch;
      LoadImage(&local_38,local_58.clut);
      DrawSync(0);
    }
    puVar3 = (ushort *)(&DAT_800cf894)[local_30];
    uVar4 = 0;
    puVar3[2] = sVar7 + (uVar5 + 0x1e0) * 0x40 + 0x10;
    *(byte *)(puVar3 + 3) = bVar9;
    pcVar2 = (char *)((int)puVar3 + (uint)puVar3[1] * 4 + 9);
    do {
      uVar4 = uVar4 + 1;
      *pcVar2 = *pcVar2 + (char)uVar6;
      pcVar2 = pcVar2 + 4;
    } while ((uVar4 & 0xff) < *puVar3);
    uVar8 = uVar8 + 1;
    uVar6 = uVar6 + local_58.ph;
    uVar5 = uVar11 + uVar5;
    if (7 < (uVar8 & 0xff)) break;
    uVar1 = (uVar8 & 0xff) + (uint)param_1;
  }
  if (param_1 == 0) {
    DAT_800cf878 = (uint)bVar9;
    DAT_800cf87c = sVar10;
    DAT_800cf87e = uVar6;
    DAT_800cf880 = sVar7;
    DAT_800cf882 = uVar5;
  }
  return;
}

// LoadTimToVram @ 80034c94
/* [game] Uploads a TIM image: GsGetTimInfo, LoadImage of the pixel block at the caller's RECT,
   DrawSync, then LoadImage of the CLUT at y=param_3+0x1E0 when the TIM is 8/4-bit. */

void LoadTimToVram(int param_1,RECT *param_2,short param_3)

{
  RECT local_38;
  GsIMAGE local_30;
  
  GsGetTimInfo((ulong *)(param_1 + 4),&local_30);
  LoadImage(param_2,local_30.pixel);
  DrawSync(0);
  if ((local_30.pmode >> 3 & 1) != 0) {
    local_38.y = param_3 + 0x1e0;
    local_38.x = 0;
    local_38.w = local_30.cw;
    local_38.h = local_30.ch;
    LoadImage(&local_38,local_30.clut);
  }
  DrawSync(0);
  return;
}

// Tim_UploadToVram @ 8005ca08
/* WARNING: Removing unreachable block (ram,0x8005ca88) */
/* [game (recovered)] Uploads a TIM at param_1+4 with GsGetTimInfo to the room VRAM allocator: x
   from DAT_800CAB04*0x40 (wrap at page 15), y from the page bit, advances the allocator by the
   image width and uploads the CLUT at +0x1E0. */

void Tim_UploadToVram(int param_1)

{
  RECT local_30;
  GsIMAGE local_28;
  
  GsGetTimInfo((ulong *)(param_1 + 4),&local_28);
  local_30.x = (ushort)DAT_800cab04 * 0x40;
  if (0xf < DAT_800cab04) {
    local_30.x = local_30.x + -0x400;
  }
  local_30.y = (DAT_800cab04 < 0x10 ^ 1) << 8;
  local_30.w = local_28.pw;
  local_30.h = local_28.ph;
  LoadImage(&local_30,local_28.pixel);
  DAT_800cab04 = DAT_800cab04 + (char)((int)(local_28.pw + 0x3f) >> 6);
  DrawSync(0);
  if ((local_28.pmode >> 3 & 1) != 0) {
    local_30.x = local_28.cx;
    local_30.w = local_28.cw;
    local_30.h = local_28.ch;
    local_30.y = DAT_800cab05 + 0x1e0;
    LoadImage(&local_30,local_28.clut);
    DAT_800cab05 = DAT_800cab05 + (char)local_28.ch;
    DrawSync(0);
  }
  return;
}

// Vram_UploadRect20x30 @ 8005cb18
/* [game (recovered)] Loads a 20x30 (0x14x0x1E) rectangle from param_3+param_1*0x4B0 to VRAM (0x36C,
   param_2*0x20+0x100). */

void Vram_UploadRect20x30(int param_1,short param_2,int param_3)

{
  DAT_1f80036a = param_2 * 0x20 + 0x100;
  DAT_1f800368 = 0x36c;
  DAT_1f80036c = 0x14;
  DAT_1f80036e = 0x1e;
  LoadImage((RECT *)&DAT_1f800368,(u_long *)(param_3 + param_1 * 0x4b0));
  return;
}

// Vram_UploadRect20x30Alt @ 8005cb88
/* [game (recovered)] Loads a 20x30 rectangle from 0x801D10EC+param_1*300 to VRAM (0x140/0x180 +
   param_2-derived page). */

void Vram_UploadRect20x30Alt(int param_1,uint param_2)

{
  DAT_1f800368 = ((ushort)param_2 & 1) * 0x14 + 0x140;
  DAT_1f80036a = (short)(param_2 >> 1) * 0x20 + 0x180;
  DAT_1f80036c = 0x14;
  DAT_1f80036e = 0x1e;
  LoadImage((RECT *)&DAT_1f800368,&DAT_801d10ec + param_1 * 300);
  return;
}
