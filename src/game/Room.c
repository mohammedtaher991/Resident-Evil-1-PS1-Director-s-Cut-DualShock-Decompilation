// src/game/Room.c - Game logic
// SLUS_007.47 (Resident Evil Director's Cut DualShock, PS1 NTSC-U) - Ghidra decompilation
// Author:  Mohammed Taher
// https://github.com/mohammedtaher991/Resident-Evil-1-PS1-Director-s-Cut-DualShock-Decompilation
// 60 functions
// Addresses are virtual addresses in the loaded program (base 0x80010000).

// Room_ApplyCellChange @ 80017640
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [game] Applies a pending room/cell change: copies 0x800CAB06 to 0x800CAB04, calls FUN_80037CEC,
   and unless flag 0x4000000 is set sets the new ref view (Room_SetRefView), uploads the backdrop
   (Room_UploadBackdrop) and clears the masked entity slots. */

void Room_ApplyCellChange(void)

{
  if ((char)DAT_800cab06 != '\0') {
    _DAT_800cab04 = DAT_800cab06;
    Room_BuildSpriteObjects();
    if ((DAT_800c3000 & 0x4000000) == 0) {
      Room_SetRefView();
      Room_UploadBackdrop();
      EntitySlots_ClearMasked();
    }
  }
  return;
}

// Room_SetRefView @ 800176b4
/* [game] Sets the GsRVIEW2 for the current camera cell (room+0x9C) and updates the reference view
   from the cell's data (+0xBC). */

void Room_SetRefView(void)

{
  FUN_800698e0(*(undefined4 *)(DAT_800cab10 + (uint)DAT_800c8662 * 0x2c + 0xbc));
  GsSetRefView2((GsRVIEW2 *)((uint)DAT_800c8662 * 0x2c + DAT_800cab10 + 0x9c));
  return;
}

// Room_UploadBackdrop @ 80017744
/* [game] Uploads the room backdrop image: reads the active draw buffer (GsGetActiveBuff), moves the
   320x240 image to VRAM with MoveImage/StoreImage, verifies it with Cd_VerifyBackdropChecksum and
   fixes the CLUT/tpage entries in 0x80096E54. */

void Room_UploadBackdrop(void)

{
  undefined2 uVar1;
  char cVar2;
  byte bVar3;
  int iVar4;
  RECT local_28;
  undefined1 local_20;
  undefined1 local_1f;
  
  local_28.x = 0;
  local_28.y = 0;
  local_28.w = 0x140;
  local_28.h = 0xf0;
  iVar4 = GsGetActiveBuff();
  local_1f = DAT_800ba34d;
  local_20 = DAT_800ba34c;
  if (iVar4 != 0) {
    local_28.y = 0xf0;
  }
  DAT_800ba34c = 0;
  DAT_800ba34d = 0;
  DAT_800c3004 = DAT_800c3004 | 0x10;
  bVar3 = GetRoomFileIndex();
  if (((byte)(bVar3 - 5) < 2) || ((byte)(bVar3 - 0xc) < 2)) {
    bVar3 = bVar3 - 5;
  }
  iVar4 = (uint)*(ushort *)(&UNK_80095aa4 + (uint)DAT_800c8660._1_1_ * 2 + (uint)bVar3 * 0x40) * 8;
  *(undefined4 *)(&DAT_80096e54 + iVar4) = 0x8000;
  uVar1 = *(undefined2 *)(&DAT_80096e58 + iVar4);
  iVar4 = (uint)*(ushort *)(&UNK_80095aa4 + (uint)DAT_800c8660._1_1_ * 2 + (uint)bVar3 * 0x40) * 8;
  cVar2 = (char)((uint)*(ushort *)(&DAT_80096e58 + iVar4) + (uint)DAT_800c8662 * 0x10 >> 0x10);
  (&DAT_80096e5a)[iVar4] = (&DAT_80096e5a)[iVar4] + cVar2;
  DAT_800c8459 = 1;
  iVar4 = (uint)*(ushort *)(&UNK_80095aa4 + (uint)DAT_800c8660._1_1_ * 2 + (uint)bVar3 * 0x40) * 8;
  *(ushort *)(&DAT_80096e58 + iVar4) =
       *(short *)(&DAT_80096e58 + iVar4) + (ushort)DAT_800c8662 * 0x10;
  do {
    ReadFileFromCDNoVSync
              (*(undefined2 *)(&UNK_80095aa4 + (uint)DAT_800c8660._1_1_ * 2 + (uint)bVar3 * 0x40),
               &DAT_801f6900);
    iVar4 = Cd_VerifyBackdropChecksum();
  } while (iVar4 == 0);
  *(undefined2 *)
   (&DAT_80096e58 +
   (uint)*(ushort *)(&UNK_80095aa4 + (uint)DAT_800c8660._1_1_ * 2 + (uint)bVar3 * 0x40) * 8) = uVar1
  ;
  iVar4 = (uint)*(ushort *)(&UNK_80095aa4 + (uint)DAT_800c8660._1_1_ * 2 + (uint)bVar3 * 0x40) * 8;
  (&DAT_80096e5a)[iVar4] = (&DAT_80096e5a)[iVar4] - cVar2;
  DAT_800c8459 = 0;
  Fmv_DecodeSetup(&local_28,&DAT_801f6900,&DAT_801d30ec,&DAT_801d10ec,0);
  StoreImage(&local_28,&DAT_801d10ec);
  DrawSync(0);
  local_28.y = -(ushort)(local_28.y != 0xf0) & 0xf0;
  MoveImage(&local_28,0,-(uint)(local_28.y != 0xf0) & 0xf0);
  DrawSync(0);
  DAT_800ba34c = local_20;
  DAT_800ba34d = local_1f;
  DAT_800c3004 = DAT_800c3004 & 0xffffffef;
  return;
}

// Room_TestCellTransition @ 80017a44
/* [game] Checks whether the tracked point (0x800C5158) crossed into the next camera cell: tests the
   cell quads starting at room+0x48 (Room_PointInCell), switches cell 0x800C8662, and calls
   Room_FindCellEntry otherwise. */

void Room_TestCellTransition(int param_1)

{
  ushort *puVar1;
  undefined1 *puVar2;
  int iVar3;
  undefined1 *puVar4;
  
  if ((DAT_800c3000 & 0x100000) == 0) {
    puVar2 = DAT_800cab0c;
    if (*(ushort *)(DAT_800cab0c + 0x16) == (ushort)DAT_800c8662) {
      do {
        puVar4 = puVar2 + 0x14;
        iVar3 = Room_PointInCell(&DAT_800c5158,puVar4);
        if (iVar3 != 0) {
          DAT_800c8662 = *puVar4;
          if ((DAT_800c3000 & 4) != 0) {
            DAT_800c3000 = DAT_800c3000 | 0x20;
            return;
          }
          Room_FindCellEntry();
          return;
        }
        puVar1 = (ushort *)(puVar2 + 0x2a);
        puVar2 = puVar4;
      } while (*puVar1 == (ushort)DAT_800c8662);
    }
    if (param_1 != 0) {
      Room_ApplyCellChange();
    }
  }
  return;
}

// Room_FindCellEntry @ 80017b2c
/* [game] Walks the cell entry list at room+0x48 (0x14 stride) until the entry matching cell
   0x800C8662 is found, stores it in 0x800CAB0C and applies the change (Room_ApplyCellChange). */

void Room_FindCellEntry(void)

{
  ushort uVar1;
  
  uVar1 = *(ushort *)(*(int *)(DAT_800cab10 + 0x48) + 2);
  DAT_800cab0c = *(int *)(DAT_800cab10 + 0x48);
  while (uVar1 != DAT_800c8662) {
    uVar1 = *(ushort *)(DAT_800cab0c + 0x16);
    DAT_800cab0c = DAT_800cab0c + 0x14;
  }
  Room_ApplyCellChange();
  return;
}

// Room_PointInCell @ 80017b98
/* [game] 2D point-in-quad test against a cell's four vertices (+0x8..+0x12); the geometric core of
   the camera cell transition. */

undefined4 Room_PointInCell(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  
  uVar10 = (uint)*(ushort *)(param_2 + 4);
  uVar5 = (uint)*(ushort *)(param_2 + 6);
  iVar6 = param_1[2] - uVar5;
  iVar7 = *(ushort *)(param_2 + 8) - uVar10;
  iVar3 = *param_1 - uVar10;
  iVar4 = *(ushort *)(param_2 + 10) - uVar5;
  iVar8 = *(ushort *)(param_2 + 0x10) - uVar10;
  iVar9 = *(ushort *)(param_2 + 0x12) - uVar5;
  if (iVar7 * iVar6 <= iVar4 * iVar3) {
    if (iVar8 * iVar6 < iVar9 * iVar3) {
      return 0;
    }
    iVar2 = *(ushort *)(param_2 + 0xe) - uVar5;
    iVar1 = *(ushort *)(param_2 + 0xc) - uVar10;
    if (((iVar4 - iVar2) * (iVar3 - iVar1) <= (iVar7 - iVar1) * (iVar6 - iVar2)) &&
       ((iVar8 - iVar1) * (iVar6 - iVar2) <= (iVar9 - iVar2) * (iVar3 - iVar1))) {
      return 1;
    }
  }
  return 0;
}

// BeginSceneFrame @ 8001b4c0
/* [game] Starts a room frame: sets interlace from DAT_800BCB30 bit 0x20, clears all six OTs, resets
   the object/script arrays, then relocates the loaded room block at 0x801D10EC (self-relative
   pointer table), maps the modeling data with GsMapModelingData and arms script slot 0. */

void BeginSceneFrame(void)

{
  int iVar1;
  undefined2 *puVar2;
  int *piVar3;
  
  if ((DAT_800bcb30 & 0x20) == 0) {
    DAT_800c301c = 0;
  }
  else {
    DAT_800c301c = 2;
  }
  DAT_800bcb30 = DAT_800bcb30 & 0x1f;
  GsClearOt(0,0,(GsOT *)&DAT_800c88a0);
  GsClearOt(0,0,(GsOT *)&DAT_800c88b4);
  GsClearOt(0,0,(GsOT *)&DAT_800c88c8);
  GsClearOt(0,0,(GsOT *)&DAT_800c88dc);
  GsClearOt(0,0,(GsOT *)&DAT_800c88f0);
  GsClearOt(0,0,(GsOT *)&DAT_800c8904);
  puVar2 = &DAT_800b9d38;
  DAT_800be96c = &DAT_801eeb1c;
  DAT_800be968 = &DAT_801e6d38;
  DAT_800bc4b0 = 3;
  DAT_800be4fc = 0;
  DAT_800bcb34 = &DAT_801dd0f8;
  DAT_800c3000 = DAT_800c3000 | 0x4000000;
  DAT_800c3004 = DAT_800c3004 | 0x800000;
  do {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  } while (puVar2 < &UNK_800ba335);
  puVar2 = &DAT_800babd8;
  do {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  } while (puVar2 < &UNK_800bac03);
  puVar2 = &DAT_800bea38;
  do {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  } while (puVar2 < &UNK_800bebf7);
  DAT_800bc4c0 = (ulong *)((int)&DAT_801d10f0 + DAT_801d10f0);
  DAT_801d10ec = (int *)((int)&DAT_801d10ec + (int)DAT_801d10ec);
  DAT_801d10f4 = (int)&DAT_801d10ec + DAT_801d10f4;
  DAT_801d10f0 = (int)&DAT_801d10ec + DAT_801d10f0;
  GsMapModelingData(DAT_800bc4c0);
  DAT_800bc4c0 = DAT_800bc4c0 + 2;
  iVar1 = *DAT_801d10ec;
  piVar3 = DAT_801d10ec;
  while (iVar1 != 0) {
    *piVar3 = *piVar3 + (int)DAT_801d10ec;
    piVar3 = piVar3 + 1;
    iVar1 = *piVar3;
  }
  DAT_800bea38 = 1;
  DAT_800bea3a = 0;
  DAT_800bea3c = *DAT_801d10ec;
  DAT_800bea60 = 0;
  WaitVSync(1);
  return;
}

// EndSceneFrame @ 8001b76c
/* [game] Ends a room frame: restores the draw-env pointers, clears the fade counter (0xFFFF), drops
   0x800C3004 bit 0x800000 and toggles 0x800C3000 bit 0x4000000. */

void EndSceneFrame(void)

{
  DAT_800c301c = 2;
  DAT_800be968 = &DAT_800cab28;
  DAT_800be96c = &DAT_800cd0a8;
  DAT_800c8674 = 0xffff;
  DAT_800c3004 = DAT_800c3004 & 0xff7fffff;
  DAT_800c3000 = DAT_800c3000 ^ 0x4000000;
  return;
}

// RunSceneFrame @ 8001b7dc
/* [game] Per-frame room executor: while DAT_800BC4B0 is set, runs every active script slot (array
   0x800BEA38, stride 0x1C) by dispatching opcode PTR_FUN_80091CB0[first script byte] until it
   returns 0; then sets the camera (GsSetRefView2), walks the GsDOBJ5 object list at 0x800B9D38
   (stride 0x80) building light matrices and GsSortObject5 into the OTs, and WaitVSync(1). */

void RunSceneFrame(void)

{
  int iVar1;
  ushort uVar2;
  uint uVar3;
  undefined4 *puVar4;
  ushort *puVar5;
  GsDOBJ5 *objp;
  MATRIX MStack_40;
  
  do {
    if ((DAT_800bc4b0 & 1) == 0) {
      return;
    }
    if ((DAT_800bc4b0 & 2) == 0) {
      if ((DAT_800c3004 & 0x800000) == 0) {
        DAT_800bc4b0 = DAT_800bc4b0 | 2;
      }
    }
    else {
      DAT_800bac18 = &DAT_800bea38;
      do {
        if (*DAT_800bac18 != 0) {
          do {
            iVar1 = (*(code *)(&PTR_Opcode_StopVM_80091cb0)[**(byte **)(DAT_800bac18 + 2)])();
          } while (iVar1 != 0);
        }
        DAT_800bac18 = DAT_800bac18 + 0x1c;
      } while (DAT_800bac18 <= &UNK_800bebf7);
    }
    GsSetRefView2((GsRVIEW2 *)&DAT_800babd8);
    puVar5 = &DAT_800b9d38;
    objp = (GsDOBJ5 *)&DAT_800b9d3c;
    do {
      if ((*puVar5 & 0x4000) != 0) {
        RotMatrix((SVECTOR *)(puVar5 + 0x34),(MATRIX *)(puVar5 + 0xe));
        objp[1].attribute = 0;
      }
      if ((*puVar5 & 0x8000) == 0) goto LAB_8001ba28;
      GsGetLs(objp->coord2,&MStack_40);
      if ((*puVar5 & 0x2000) != 0) {
        GsSetLightMatrix(&MStack_40);
      }
      GsSetLsMatrix(&MStack_40);
      uVar3 = objp->attribute & 0xfffff1ff;
      objp->attribute = uVar3;
      objp->attribute = (*puVar5 & 0xf0) << 5 | uVar3;
      uVar2 = *puVar5 & 0xf;
      if (uVar2 == 2) {
        puVar4 = &DAT_800c88c8;
        iVar1 = 4;
LAB_8001ba04:
        GsSortObject5(objp,(GsOT *)(puVar4 + (uint)DAT_800c3010 * 5),iVar1,&DAT_1f800000);
      }
      else if (uVar2 < 3) {
        if (uVar2 == 1) {
          puVar4 = &DAT_800c88a0;
LAB_8001b9fc:
          iVar1 = 10;
          goto LAB_8001ba04;
        }
      }
      else if (uVar2 == 3) {
        puVar4 = &DAT_800c88f0;
        goto LAB_8001b9fc;
      }
LAB_8001ba28:
      puVar5 = puVar5 + 0x40;
      objp = (GsDOBJ5 *)&objp[6].tmd;
    } while (puVar5 < &DAT_800ba338);
    WaitVSync(1);
  } while( true );
}

// RoomVSyncCallback @ 8001ba84
/* [game] The room's VSync slot 1 handler registered by LoadRoom: BeginSceneFrame, RunSceneFrame,
   EndSceneFrame, WaitVSync. */

void RoomVSyncCallback(void)

{
  BeginSceneFrame();
  RunSceneFrame();
  EndSceneFrame();
  Overlay_CloseThread();
  return;
}

// ClearAndLoadBackdrop @ 8001bbf0
/* [game] Clears the 320x240 framebuffer to black and LoadImages the backdrop into it, offsetting by
   the screen-shake values (0x800BC3D0/0x800BC3D1) when shaking. */

void ClearAndLoadBackdrop(void)

{
  u_long *p;
  RECT local_10;
  
  local_10.x = 0;
  local_10.w = 0x140;
  local_10.h = 0xf0;
  local_10.y = -(ushort)(DAT_800c3010 == '\0') & 0xf0;
  ClearImage(&local_10,'\0','\0','\0');
  p = &DAT_801d10ec;
  if (DAT_800cf834 == 1) {
    p = (u_long *)&DAT_801d1100;
  }
  local_10.y = 2;
  if (((DAT_800c3004 & 2) == 0) || ((DAT_800c3000 & 0xff00) != 0)) {
    local_10.x = 2;
    if (DAT_800c3010 == '\0') {
      local_10.y = 0xf2;
    }
  }
  else {
    local_10.y = DAT_800bc3d1 + 2;
    local_10.x = DAT_800bc3d0 + 2;
    if (DAT_800c3010 == '\0') {
      local_10.y = DAT_800bc3d1 + 0xf2;
    }
  }
  local_10.w = 0x13c;
  local_10.h = 0xec;
  LoadImage(&local_10,p);
  return;
}

// RoomSprite_BeginScript @ 8001eae4
/* [game] Starts the selected room sprite's animation script: sets the script pointer from
   0x800C3090+0x84*i, caches the first two bytes as frame/len, computes the frame pointer and marks
   the slot active. Called by the motion opcodes. */

void RoomSprite_BeginScript(void)

{
  int iVar1;
  
  *(int *)(&DAT_800c3094 + (uint)DAT_800cf86e * 0x84) =
       *(int *)(&DAT_800c3090 + (uint)DAT_800cf86e * 0x84) + 0x14;
  (&DAT_800c3043)[(uint)DAT_800cf86e * 0x84] =
       **(undefined1 **)(&DAT_800c3094 + (uint)DAT_800cf86e * 0x84);
  (&DAT_800c3042)[(uint)DAT_800cf86e * 0x84] =
       *(undefined1 *)(*(int *)(&DAT_800c3094 + (uint)DAT_800cf86e * 0x84) + 1);
  iVar1 = (uint)DAT_800cf86e * 0x84;
  *(uint *)(&DAT_800c309c + iVar1) =
       (uint)(byte)(&DAT_800c3043)[iVar1] * 4 + *(int *)(&DAT_800c3098 + iVar1);
  *(undefined1 *)(&DAT_800c3024 + (uint)DAT_800cf86e * 0x42) = 1;
  *(undefined1 *)((int)&DAT_800c3024 + (uint)DAT_800cf86e * 0x84 + 1) = 1;
  iVar1 = (uint)DAT_800cf86e * 0x84;
  *(undefined2 *)(&DAT_800c302e + iVar1) = 0;
  *(undefined2 *)(&DAT_800c302c + iVar1) = 0;
  *(undefined2 *)(&DAT_800c3036 + iVar1) = 0;
  *(undefined2 *)(&DAT_800c3034 + iVar1) = 0;
  if ((&DAT_800c3029)[(uint)DAT_800cf86e * 0x84] != '\0') {
    DAT_1f8003d0 = (int)*(short *)(&DAT_800c3044 + (uint)DAT_800cf86e * 0x84);
    DAT_1f8003d4 = (int)*(short *)(&DAT_800c3046 + (uint)DAT_800cf86e * 0x84);
    DAT_1f8003d8 = (int)*(short *)(&DAT_800c3048 + (uint)DAT_800cf86e * 0x84);
    SetMotionKeyframe(9,1,0,0,&DAT_1f8003d0,(&DAT_800c302b)[(uint)DAT_800cf86e * 0x84]);
    Sound_PlaySfxAtPos(2,8,0,&DAT_1f8003d0);
  }
  return;
}

// RoomSprite_EmitMotionKeys @ 80020954
/* [game] Emits the animation keyframes for the currently selected room sprite/effect (slot
   0x800C3024, stride 0x84, index 0x800CF86E): branches on the sprite type 7/8 and spawns the
   corresponding SetMotionKeyframe sequences (dust, blood, spark) at the sprite position. Called by
   Opcode_MotionGroundCheck. */

void RoomSprite_EmitMotionKeys(char param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  
  DAT_1f8003d0 = (int)*(short *)(&DAT_800c3044 + (uint)DAT_800cf86e * 0x84);
  DAT_1f8003d4 = (int)*(short *)(&DAT_800c3046 + (uint)DAT_800cf86e * 0x84);
  DAT_1f8003d8 = (int)*(short *)(&DAT_800c3048 + (uint)DAT_800cf86e * 0x84);
  iVar3 = (byte)(&DAT_800c3029)[(uint)DAT_800cf86e * 0x84] - 7;
  if (iVar3 == 1) {
    Sound_PlaySfxAtPos(1,0xd,4,&DAT_1f8003d0);
    Sound_PlaySfxAtPos(1,0xd,0,&DAT_1f8003d0);
    if (param_1 != '\0') {
      SetMotionKeyframe(9,0,(int)*(short *)(&DAT_800c303a + (uint)DAT_800cf86e * 0x84),0,
                        &DAT_1f8003d0,0x10);
      SetMotionKeyframe(9,0,*(short *)(&DAT_800c303a + (uint)DAT_800cf86e * 0x84) + 0x555,0,
                        &DAT_1f8003d0,0x10);
      SetMotionKeyframe(9,0,*(short *)(&DAT_800c303a + (uint)DAT_800cf86e * 0x84) + 0xaaa,0,
                        &DAT_1f8003d0,0x10);
      cVar1 = SetMotionKeyframe(9,0,(int)*(short *)(&DAT_800c303a + (uint)DAT_800cf86e * 0x84),0,
                                &DAT_1f8003d0,0x14);
      if (cVar1 != -1) {
        iVar3 = cVar1 * 0x84;
        *(undefined2 *)(&DAT_800c302c + iVar3) = 0;
        *(undefined2 *)(&DAT_800c3034 + iVar3) = 0;
        *(undefined2 *)(&DAT_800c3036 + iVar3) = 0xffce;
      }
    }
  }
  else if (iVar3 < 2) {
    if ((byte)(&DAT_800c3029)[(uint)DAT_800cf86e * 0x84] == 7) {
      Sound_PlaySfxAtPos(1,0xc,4,&DAT_1f8003d0);
      Sound_PlaySfxAtPos(1,0xc,0,&DAT_1f8003d0);
      if (param_1 != '\0') {
        DAT_1f8003d4 = DAT_1f8003d4 + -0x96;
        SetMotionKeyframe(0xe,3,(int)*(short *)(&DAT_800c303a + (uint)DAT_800cf86e * 0x84),0,
                          &DAT_1f8003d0,0x19);
        DAT_1f8003d4 = DAT_1f8003d4 + 0x96;
        DAT_1f8003d0 = DAT_1f8003d0 + -0xb4;
        DAT_1f8003d8 = DAT_1f8003d8 + 0xb4;
        SetMotionKeyframe(0xe,3,(int)*(short *)(&DAT_800c303a + (uint)DAT_800cf86e * 0x84),0,
                          &DAT_1f8003d0,0x1e);
        DAT_1f8003d4 = DAT_1f8003d4 + 0x96;
        DAT_1f8003d0 = DAT_1f8003d0 + 0x154;
        DAT_1f8003d8 = DAT_1f8003d8 + -0x168;
        SetMotionKeyframe(0xe,3,(int)*(short *)(&DAT_800c303a + (uint)DAT_800cf86e * 0x84),0,
                          &DAT_1f8003d0,0x1c);
        DAT_1f8003d0 = (int)*(short *)(&DAT_800c3044 + (uint)DAT_800cf86e * 0x84);
        DAT_1f8003d8 = (int)*(short *)(&DAT_800c3048 + (uint)DAT_800cf86e * 0x84);
        DAT_1f8003d4 = *(short *)(&DAT_800c3046 + (uint)DAT_800cf86e * 0x84) + -200;
        cVar1 = SetMotionKeyframe(9,0xd,(int)*(short *)(&DAT_800c303a + (uint)DAT_800cf86e * 0x84),0
                                  ,&DAT_1f8003d0,0x14);
        iVar3 = (int)cVar1;
        if (iVar3 != -1) {
          iVar2 = iVar3 * 0x84;
          *(undefined1 *)(&DAT_800c3024 + iVar3 * 0x42) = 1;
          *(undefined2 *)(&DAT_800c3032 + iVar2) = 0x4003;
          *(undefined1 *)((int)&DAT_800c3024 + iVar2 + 1) = 0;
          *(undefined2 *)(&DAT_800c302e + iVar2) = 0xffff;
          *(undefined2 *)(&DAT_800c3036 + iVar2) = 0;
          *(undefined2 *)(&DAT_800c3034 + iVar2) = 0;
          *(undefined2 *)(&DAT_800c302c + iVar2) = 0;
        }
      }
    }
  }
  else if (iVar3 == 2) {
    Sound_PlaySfxAtPos(1,0xe,4,&DAT_1f8003d0);
    Sound_PlaySfxAtPos(1,0xe,0,&DAT_1f8003d0);
    if (param_1 != '\0') {
      SetMotionKeyframe(0xe,5,(int)*(short *)(&DAT_800c303a + (uint)DAT_800cf86e * 0x84),0,
                        &DAT_1f8003d0,0x1b);
      DAT_1f8003d0 = DAT_1f8003d0 + -0xb4;
      SetMotionKeyframe(0xe,4,(int)*(short *)(&DAT_800c303a + (uint)DAT_800cf86e * 0x84),0,
                        &DAT_1f8003d0,0x17);
      DAT_1f8003d0 = DAT_1f8003d0 + 0x140;
      DAT_1f8003d8 = DAT_1f8003d8 + 0x8c;
      SetMotionKeyframe(0xe,4,(int)*(short *)(&DAT_800c303a + (uint)DAT_800cf86e * 0x84),0,
                        &DAT_1f8003d0,0x16);
      DAT_1f8003d8 = DAT_1f8003d8 + -0x118;
      SetMotionKeyframe(0xe,4,(int)*(short *)(&DAT_800c303a + (uint)DAT_800cf86e * 0x84),0,
                        &DAT_1f8003d0,0x15);
    }
  }
  EndMotionSequence();
  return;
}

// Room_BindTexturePages @ 80022238
/* [game (recovered)] Releases the 8 texture slots, registers the room's TIM groups (room+0x7C/0x80)
   into the slot table with Texture_RegisterTimGroup and then fills the 0x800BC3B0 per-slot pointer
   table from room+0x84. Called by InitRoomScene. */

void Room_BindTexturePages(void)

{
  uint uVar1;
  uint uVar2;
  byte bVar3;
  
  DAT_800cf62e = 0x40;
  memclr(&DAT_800c3024,0x840);
  bVar3 = 0;
  uVar1 = 0;
  do {
    uVar2 = (uint)(byte)(&DAT_800cf88c)[uVar1];
    if (uVar2 == 0xff) {
      bVar3 = 8;
    }
    else {
      bVar3 = bVar3 + 1;
      (&DAT_800cf894)[uVar2] = 0xffffffff;
      (&DAT_800cf95c)[uVar2] = 0xffffffff;
      (&DAT_800cf88c)[uVar1] = 0xff;
    }
    uVar1 = (uint)bVar3;
  } while (bVar3 < 8);
  Texture_RegisterTimGroup
            (*(undefined4 *)(DAT_800cab10 + 0x7c),*(undefined4 *)(DAT_800cab10 + 0x80),DAT_800cab10,
             8);
  bVar3 = 0;
  uVar1 = 0;
  do {
    bVar3 = bVar3 + 1;
    (&DAT_800bc3b0)[uVar1] = *(int *)(*(int *)(DAT_800cab10 + 0x84) + uVar1 * -4) + DAT_800cab10;
    uVar1 = (uint)bVar3;
  } while (bVar3 < 8);
  Texture_UploadTimGroup(8);
  return;
}

// Room_LoadTimPack @ 8002233c
/* [game (recovered)] Loads CD files 6 and 7 (the room TIM pack and its offset table) into
   0x800CAB1C/0x80105400, registers the first 8 TIMs with Texture_RegisterTimGroup, builds the
   0x800BC3B0 slot pointers and uploads them (Texture_UploadTimGroup). Called by InitRoom. */

void Room_LoadTimPack(void)

{
  undefined *puVar1;
  int iVar2;
  byte bVar3;
  uint uVar4;
  byte bVar5;
  int *piVar6;
  
  bVar3 = 0;
  DAT_800cf62e = 0x40;
  uVar4 = 0;
  do {
    (&DAT_800cf884)[uVar4] = 0xff;
    bVar3 = bVar3 + 1;
    uVar4 = (uint)bVar3;
  } while (bVar3 < 0x10);
  bVar3 = 0;
  uVar4 = 0;
  do {
    bVar3 = bVar3 + 1;
    (&DAT_800cf894)[uVar4] = 0xffffffff;
    (&DAT_800cf95c)[uVar4] = 0xffffffff;
    iVar2 = (int)DAT_800cab1c;
    uVar4 = (uint)bVar3;
  } while (bVar3 < 0x32);
  ReadFileFromCD(6,DAT_800cab1c);
  DAT_800cab1c = (undefined *)((DAT_80096e84 & 0xfffc) + (int)DAT_800cab1c);
  if ((DAT_80096e84 & 3) != 0) {
    DAT_800cab1c = (undefined *)((int)DAT_800cab1c + 4);
  }
  DAT_800cab1c = (undefined *)((int)DAT_800cab1c + -4);
  bVar3 = Texture_RegisterTimGroup(iVar2,DAT_800cab1c,iVar2,0);
  DAT_800cab1c = &DAT_80105400;
  ReadFileFromCD(7,&DAT_80105400);
  puVar1 = &DAT_80105400;
  if ((DAT_80096e8c & 3) != 0) {
    puVar1 = &UNK_80105404;
  }
  piVar6 = (int *)(puVar1 + (DAT_80096e8c & 0xfffc));
  bVar5 = 0;
  do {
    piVar6 = piVar6 + -1;
    uVar4 = (uint)bVar5;
    bVar5 = bVar5 + 1;
    (&DAT_800bc3b0)[uVar4] = DAT_800cab1c + *piVar6;
  } while (bVar5 < bVar3);
  Texture_UploadTimGroup(0);
  return;
}

// RoomSprite_DrawAll @ 80022ce4
/* [game] Per-frame room-sprite / effect draw entry point called from PlayRoom: sets the GsRVIEW2
   reference view, walks the 0x40 room-sprite slots backwards from 0x800CF86E and calls
   RoomSprite_DrawBillboard or RoomSprite_DrawFlat for each live slot. */

void RoomSprite_DrawAll(void)

{
  GsRVIEW2 GStack_38;
  
  DAT_800cf86e = 0x40;
  do {
    DAT_800cf86e = DAT_800cf86e - 1;
    if (*(char *)(&DAT_800c3024 + (uint)DAT_800cf86e * 0x42) != '\0') {
      DAT_1f8003e0 = DAT_800bc4c8;
      DAT_1f8003e4 = DAT_800bc4cc;
      DAT_1f8003e8 = DAT_800bc4d0;
      DAT_1f8003ec = DAT_800bc4d4;
      DAT_1f8003f0 = DAT_800bc4d8;
      DAT_1f8003f4 = DAT_800bc4dc;
      DAT_1f8003f8 = DAT_800bc4e0;
      DAT_1f8003fc = DAT_800bc4e4;
      RoomSprite_DrawBillboard();
      if ((DAT_800c3000 & 1) != 0) {
        View_CopyWithMirror((uint)DAT_800c8662 * 0x2c + DAT_800cab10 + 0x9c,&GStack_38,
                            (DAT_800c3000 & 2) >> 1,DAT_800bc356);
        GsSetRefView2(&GStack_38);
        DAT_1f8003e4 = DAT_800bc4cc;
        DAT_1f8003e8 = DAT_800bc4d0;
        DAT_1f8003ec = DAT_800bc4d4;
        DAT_1f8003f0 = DAT_800bc4d8;
        DAT_1f8003f4 = DAT_800bc4dc;
        DAT_1f8003f8 = DAT_800bc4e0;
        DAT_1f8003fc = DAT_800bc4e4;
        DAT_1f8003e0._0_2_ = (short)DAT_800bc4c8;
        DAT_1f8003e0 = CONCAT22((short)((uint)DAT_800bc4c8 >> 0x10),-(short)DAT_1f8003e0);
        GsMulCoord2((MATRIX *)&DAT_1f8003e0,(MATRIX *)&DAT_800bc520);
        RoomSprite_DrawFlat();
        GsSetRefView2((GsRVIEW2 *)((uint)DAT_800c8662 * 0x2c + DAT_800cab10 + 0x9c));
      }
    }
  } while (DAT_800cf86e != 0);
  return;
}

// RoomSprite_DrawBillboard @ 80022ed8
/* [game] Draws one room sprite as a camera-facing billboard: builds the rotation matrix from the
   slot angle, RotTransPers-projects the quad and GsSortSprite-submits it into the current ordering
   table. */

void RoomSprite_DrawBillboard(void)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined1 *puVar8;
  int iVar9;
  short local_28;
  short local_26;
  int local_20;
  int local_1c;
  int local_18;
  
  if ((DAT_800cab00 & 8) != 0) {
    (*(code *)(&PTR_Opcode_Null_80091d48)[*(byte *)(&DAT_800c3024 + (uint)DAT_800cf86e * 0x42)])();
  }
  if ((*(ushort *)(&DAT_800c3032 + (uint)DAT_800cf86e * 0x84) & 2) != 0) {
    RotMatrixY((int)*(short *)(&DAT_800c303a + (uint)DAT_800cf86e * 0x84),(MATRIX *)&DAT_1f8003e0);
    ApplyMatrixSV((MATRIX *)&DAT_1f8003e0,(SVECTOR *)(&DAT_800c303c + (uint)DAT_800cf86e * 0x84),
                  (SVECTOR *)&DAT_1f8003c8);
    DAT_1f8003c8 = DAT_1f8003c8 + *(short *)(&DAT_800c304c + (uint)DAT_800cf86e * 0x84);
    DAT_1f8003ca = DAT_1f8003ca + *(short *)(&DAT_800c304e + (uint)DAT_800cf86e * 0x84);
    DAT_1f8003cc = DAT_1f8003cc + *(short *)(&DAT_800c3050 + (uint)DAT_800cf86e * 0x84);
    iVar9 = (uint)DAT_800cf86e * 0x84;
    if ((&DAT_800c3026)[iVar9] == '\x01') {
      puVar1 = *(undefined4 **)(&DAT_800c3088 + iVar9);
      uVar5 = puVar1[1];
      uVar6 = puVar1[2];
      uVar7 = puVar1[3];
      *(undefined4 *)(&DAT_800c3054 + iVar9) = *puVar1;
      *(undefined4 *)(&DAT_800c3058 + iVar9) = uVar5;
      *(undefined4 *)(&DAT_800c305c + iVar9) = uVar6;
      *(undefined4 *)(&DAT_800c3060 + iVar9) = uVar7;
      uVar5 = puVar1[5];
      uVar6 = puVar1[6];
      uVar7 = puVar1[7];
      *(undefined4 *)(&DAT_800c3064 + iVar9) = puVar1[4];
      *(undefined4 *)(&DAT_800c3068 + iVar9) = uVar5;
      *(undefined4 *)(&DAT_800c306c + iVar9) = uVar6;
      *(undefined4 *)(&DAT_800c3070 + iVar9) = uVar7;
    }
    ApplyMatrix((MATRIX *)(&DAT_800c3054 + (uint)DAT_800cf86e * 0x84),(SVECTOR *)&DAT_1f8003c8,
                (VECTOR *)&DAT_1f8003d0);
    DAT_1f8003c8 = (short)DAT_1f8003d0 + *(short *)(&DAT_800c3068 + (uint)DAT_800cf86e * 0x84);
    DAT_1f8003ca = (short)DAT_1f8003d4 + *(short *)(&DAT_800c306c + (uint)DAT_800cf86e * 0x84);
    DAT_1f8003cc = (short)DAT_1f8003d8 + *(short *)(&DAT_800c3070 + (uint)DAT_800cf86e * 0x84);
    if ((*(ushort *)(&DAT_800c3032 + (uint)DAT_800cf86e * 0x84) & 4) != 0) {
      DAT_1f8003ca = 0;
    }
    if ((*(ushort *)(&DAT_800c3032 + (uint)DAT_800cf86e * 0x84) & 8) != 0) {
      DAT_1f8003ca = DAT_800c51b2;
    }
    *(short *)(&DAT_800c3044 + (uint)DAT_800cf86e * 0x84) = DAT_1f8003c8;
    *(short *)(&DAT_800c3046 + (uint)DAT_800cf86e * 0x84) = DAT_1f8003ca;
    *(short *)(&DAT_800c3048 + (uint)DAT_800cf86e * 0x84) = DAT_1f8003cc;
    local_20 = (int)DAT_1f8003c8;
    local_1c = (int)DAT_1f8003ca;
    local_18 = (int)DAT_1f8003cc;
    SetTransMatrix((MATRIX *)&DAT_800bc520);
    SetRotMatrix((MATRIX *)&DAT_800bc520);
    uVar2 = RotTransPers((SVECTOR *)&DAT_1f8003c8,(long *)&local_28,&DAT_1f800000,&DAT_1f800000);
    *(uint *)(&DAT_800c3074 + (uint)DAT_800cf86e * 0x84) = uVar2 & 0xffff;
    *(short *)(&DAT_800c3052 + (uint)DAT_800cf86e * 0x84) =
         *(short *)(&DAT_800c3074 + (uint)DAT_800cf86e * 0x84) << 2;
    local_28 = local_28 + -0xa0;
    if (DAT_800c3010 == 0) {
      local_26 = local_26 + -0x168;
    }
    else {
      local_26 = local_26 + -0x78;
    }
    if ((DAT_800cab00 & 8) == 0) goto LAB_80023558;
    *(short *)(&DAT_800c3034 + (uint)DAT_800cf86e * 0x84) =
         *(short *)(&DAT_800c3034 + (uint)DAT_800cf86e * 0x84) +
         *(short *)(&DAT_800c302c + (uint)DAT_800cf86e * 0x84);
    iVar9 = (uint)DAT_800cf86e * 0x84;
    *(short *)(&DAT_800c3036 + iVar9) =
         *(short *)(&DAT_800c3036 + iVar9) + *(short *)(&DAT_800c302e + iVar9);
    iVar9 = (uint)DAT_800cf86e * 0x84;
    *(short *)(&DAT_800c3038 + iVar9) =
         *(short *)(&DAT_800c3038 + iVar9) + *(short *)(&DAT_800c3030 + iVar9);
    *(short *)(&DAT_800c303c + (uint)DAT_800cf86e * 0x84) =
         *(short *)(&DAT_800c303c + (uint)DAT_800cf86e * 0x84) +
         *(short *)(&DAT_800c3034 + (uint)DAT_800cf86e * 0x84);
    iVar9 = (uint)DAT_800cf86e * 0x84;
    *(short *)(&DAT_800c303e + iVar9) =
         *(short *)(&DAT_800c303e + iVar9) + *(short *)(&DAT_800c3036 + iVar9);
    iVar9 = (uint)DAT_800cf86e * 0x84;
    *(short *)(&DAT_800c3040 + iVar9) =
         *(short *)(&DAT_800c3040 + iVar9) + *(short *)(&DAT_800c3038 + iVar9);
  }
  if ((DAT_800cab00 & 8) != 0) {
    (*(code *)(&PTR_Opcode_Null_80091d48)
              [*(byte *)((int)&DAT_800c3024 + (uint)DAT_800cf86e * 0x84 + 1)])();
  }
LAB_80023558:
  if (((*(ushort *)(&DAT_800c3032 + (uint)DAT_800cf86e * 0x84) & 1) != 0) &&
     ((DAT_800cab00 & 8) != 0)) {
    RoomSprite_Animate();
  }
  if (((*(ushort *)(&DAT_800c3032 + (uint)DAT_800cf86e * 0x84) & 0x8000) == 0) &&
     (iVar9 = Room_PointInCell(&local_20,DAT_800cab0c), iVar9 != 0)) {
    iVar9 = (uint)DAT_800cf86e * 0x84;
    puVar8 = *(undefined1 **)(&DAT_800c309c + iVar9);
    DAT_1f800380 = (uint)(*(ushort *)(&DAT_800c3032 + iVar9) >> 6) << 0x16 | 0x40;
    DAT_1f800388 = (ushort)*(byte *)(*(int *)(&DAT_800c3094 + (uint)DAT_800cf86e * 0x84) + 2);
    DAT_1f80038a = (ushort)*(byte *)(*(int *)(&DAT_800c3094 + (uint)DAT_800cf86e * 0x84) + 3);
    DAT_1f800398 = 0x80 - (ushort)(byte)puVar8[2];
    DAT_1f800384 = local_28;
    DAT_1f800386 = local_26;
    DAT_1f80039a = 0x80 - (ushort)(byte)puVar8[3];
    DAT_1f80038c = *(undefined2 *)(*(int *)(&DAT_800c308c + (uint)DAT_800cf86e * 0x84) + 6);
    DAT_1f80038e = *puVar8;
    DAT_1f80038f = puVar8[1];
    DAT_1f800390 = (*(ushort *)(*(int *)(&DAT_800c308c + iVar9) + 4) & 0x3f) << 4;
    DAT_1f800392 = (ushort)((byte)(&DAT_800c304b)[(uint)DAT_800cf86e * 0x84] >> 3) +
                   (*(ushort *)(*(int *)(&DAT_800c308c + iVar9) + 4) >> 6);
    iVar9 = (uint)DAT_1f800388 * 0x100 *
            (uint)(byte)(&DAT_800c3027)[(uint)DAT_800cf86e * 0x84] *
            *(int *)(DAT_800cab10 + (uint)DAT_800c8662 * 0x2c + 0xbc);
    iVar3 = *(ushort *)(&DAT_800c3052 + (uint)DAT_800cf86e * 0x84) + 1;
    uVar2 = iVar9 / iVar3;
    if (iVar3 == 0) {
      trap(0x1c00);
    }
    if ((iVar3 == -1) && (iVar9 == -0x80000000)) {
      trap(0x1800);
    }
    uVar4 = 0xffff8000;
    if (uVar2 < 0x8000) {
      uVar4 = uVar2;
    }
    DAT_1f80039c = (undefined2)uVar4;
    DAT_1f80039e = DAT_1f80039c;
    if (*(uint *)(&DAT_800c3074 + (uint)DAT_800cf86e * 0x84) >> 4 < 0x400) {
      GsSortSprite((GsSPRITE *)&DAT_1f800380,(GsOT *)(&DAT_800c88c8 + (uint)DAT_800c3010 * 5),
                   (ushort)(*(uint *)(&DAT_800c3074 + (uint)DAT_800cf86e * 0x84) >> 4));
    }
  }
  return;
}

// RoomSprite_DrawFlat @ 800238a8
/* [game] Draws one room sprite as a flat screen-aligned quad (GsSortSprite after
   SetRotMatrix/SetTransMatrix) with the slot's tpage/clut and size. */

void RoomSprite_DrawFlat(void)

{
  short sVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined1 *puVar6;
  uint unaff_s4;
  uint unaff_s5;
  short local_38;
  short local_36;
  int local_30;
  int local_2c;
  int local_28;
  
  if ((*(ushort *)(&DAT_800c3032 + (uint)DAT_800cf86e * 0x84) & 2) != 0) {
    local_30 = (int)*(short *)(&DAT_800c3044 + (uint)DAT_800cf86e * 0x84);
    local_2c = (int)*(short *)(&DAT_800c3046 + (uint)DAT_800cf86e * 0x84);
    local_28 = (int)*(short *)(&DAT_800c3048 + (uint)DAT_800cf86e * 0x84);
    SetTransMatrix((MATRIX *)&DAT_800bc520);
    SetRotMatrix((MATRIX *)&DAT_800bc520);
    uVar2 = RotTransPers((SVECTOR *)(&DAT_800c3044 + (uint)DAT_800cf86e * 0x84),(long *)&local_38,
                         &DAT_1f800000,&DAT_1f800000);
    unaff_s4 = uVar2 & 0xffff;
    local_38 = local_38 + -0xa0;
    unaff_s5 = unaff_s4 << 2;
    if (DAT_800c3010 == 0) {
      sVar1 = -0x168;
    }
    else {
      sVar1 = -0x78;
    }
    local_36 = local_36 + sVar1;
  }
  if ((*(ushort *)(&DAT_800c3032 + (uint)DAT_800cf86e * 0x84) & 0x8000) == 0) {
    iVar3 = Room_TestViewLine((uint)DAT_800c8662 * 0x2c + DAT_800cab10 + 0x9c,
                              (DAT_800c3000 & 2) >> 1,&local_30);
    if ((iVar3 != 0) && (iVar3 = Room_PointInCell(&local_30,DAT_800cab0c), iVar3 != 0)) {
      iVar3 = (uint)DAT_800cf86e * 0x84;
      puVar6 = *(undefined1 **)(&DAT_800c309c + iVar3);
      DAT_1f800380 = (uint)(*(ushort *)(&DAT_800c3032 + iVar3) >> 6) << 0x16 | 0x40;
      DAT_1f800388 = (ushort)*(byte *)(*(int *)(&DAT_800c3094 + (uint)DAT_800cf86e * 0x84) + 2);
      DAT_1f80038a = (ushort)*(byte *)(*(int *)(&DAT_800c3094 + (uint)DAT_800cf86e * 0x84) + 3);
      DAT_1f800398 = 0x80 - (ushort)(byte)puVar6[2];
      DAT_1f800384 = local_38;
      DAT_1f800386 = local_36;
      DAT_1f80039a = 0x80 - (ushort)(byte)puVar6[3];
      DAT_1f80038c = *(undefined2 *)(*(int *)(&DAT_800c308c + (uint)DAT_800cf86e * 0x84) + 6);
      DAT_1f80038e = *puVar6;
      DAT_1f80038f = puVar6[1];
      DAT_1f800390 = (*(ushort *)(*(int *)(&DAT_800c308c + iVar3) + 4) & 0x3f) << 4;
      DAT_1f800392 = (ushort)((byte)(&DAT_800c304b)[(uint)DAT_800cf86e * 0x84] >> 3) +
                     (*(ushort *)(*(int *)(&DAT_800c308c + iVar3) + 4) >> 6);
      iVar3 = (uint)DAT_1f800388 * 0x100 *
              (uint)(byte)(&DAT_800c3027)[(uint)DAT_800cf86e * 0x84] *
              *(int *)(DAT_800cab10 + (uint)DAT_800c8662 * 0x2c + 0xbc);
      iVar4 = (unaff_s5 & 0xffff) + 1;
      uVar2 = iVar3 / iVar4;
      if (iVar4 == 0) {
        trap(0x1c00);
      }
      if ((iVar4 == -1) && (iVar3 == -0x80000000)) {
        trap(0x1800);
      }
      uVar5 = 0xffff8000;
      if (uVar2 < 0x8000) {
        uVar5 = uVar2;
      }
      DAT_1f80039c = (undefined2)uVar5;
      DAT_1f80039e = DAT_1f80039c;
      if (unaff_s4 >> 4 < 0x400) {
        GsSortSprite((GsSPRITE *)&DAT_1f800380,(GsOT *)(&DAT_800c88c8 + (uint)DAT_800c3010 * 5),
                     (ushort)(unaff_s4 >> 4));
      }
    }
  }
  return;
}

// RoomSprite_Animate @ 80023cec
/* [game] Steps the animation script of the room sprite selected by 0x800CF86E: reads the next frame
   byte from the slot's script pointer (0x800C3094+0x84*i) and applies it to the sprite state. */

void RoomSprite_Animate(void)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  byte *pbVar4;
  
  iVar2 = (uint)DAT_800cf86e * 0x84;
  if ((&DAT_800c3042)[iVar2] == '\0') {
    pbVar4 = (byte *)(*(int *)(&DAT_800c3094 + iVar2) + 4);
    (&DAT_800c3043)[iVar2] = (&DAT_800c3043)[iVar2] + '\x01';
    cVar1 = *(char *)(*(int *)(&DAT_800c3094 + iVar2) + 5);
    if (*pbVar4 == 0 && cVar1 == '\0') {
      if ((&DAT_800c3024)[(uint)DAT_800cf86e * 0x42] == 0) {
        return;
      }
      uVar3 = (uint)DAT_800cf86e;
      DAT_800cf62e = DAT_800cf62e + '\x01';
      *(undefined1 *)((int)&DAT_800c3024 + uVar3 * 0x84 + 1) = 0;
      *(undefined1 *)(&DAT_800c3024 + uVar3 * 0x42) = 0;
      return;
    }
    if (cVar1 == -1) {
      pbVar4 = (byte *)((uint)*pbVar4 * 4 + *(int *)(&DAT_800c3090 + (uint)DAT_800cf86e * 0x84));
      (&DAT_800c3043)[(uint)DAT_800cf86e * 0x84] = *pbVar4;
    }
    (&DAT_800c3042)[(uint)DAT_800cf86e * 0x84] = pbVar4[1];
    *(uint *)(&DAT_800c309c + (uint)DAT_800cf86e * 0x84) =
         (uint)*pbVar4 * 4 + *(int *)(&DAT_800c3098 + (uint)DAT_800cf86e * 0x84);
    *(byte **)(&DAT_800c3094 + (uint)DAT_800cf86e * 0x84) = pbVar4;
  }
  (&DAT_800c3042)[(uint)DAT_800cf86e * 0x84] = (&DAT_800c3042)[(uint)DAT_800cf86e * 0x84] + -1;
  return;
}

// RoomSprite_ClearMatching @ 80023ee4
/* [game] Walks the 0x40 room-sprite slots and deactivates every slot whose type/params match the
   requested mask (bit 0=type, 1=?, 2=?, 3=script id); increments the 0x800CF62E free counter. Used
   by the motion opcodes and the object-script motion stop. */

void RoomSprite_ClearMatching(byte param_1,char param_2,char param_3,char param_4,int param_5)

{
  byte bVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  int iVar4;
  
  iVar4 = 0x2100;
  puVar3 = &DAT_800c5125;
  do {
    puVar2 = puVar3 + -0x84;
    bVar1 = false;
    if ((param_1 & 1) != 0) {
      bVar1 = puVar3[-0x5f] == param_2;
    }
    if (((param_1 & 2) != 0) && (puVar3[-0x5e] == param_3)) {
      bVar1 = bVar1 | 2;
    }
    if (((param_1 & 4) != 0) && (puVar3[-0x7f] == param_4)) {
      bVar1 = bVar1 | 4;
    }
    if (((param_1 & 8) != 0) && (*(int *)(puVar3 + -0x21) == param_5)) {
      bVar1 = bVar1 | 8;
    }
    if (bVar1 == param_1) {
      DAT_800cf62e = DAT_800cf62e + '\x01';
      *puVar2 = 0;
      (&UNK_800c2fa0)[iVar4] = 0;
    }
    iVar4 = iVar4 + -0x84;
    puVar3 = puVar2;
  } while (puVar2 != (undefined1 *)((int)&DAT_800c3024 + 1));
  return;
}

// InitRoom @ 8002a068
/* [game] Scene bring-up: clears VRAM, resets draw/OT state, reads the room header (0x800CAAFC),
   installs the scene VBlank handler, sets up camera/player state and loads the room resources. */

void InitRoom(void)

{
  int iVar1;
  byte bVar2;
  
  ClearEffectSprites();
  ClearVRAMRect(0,0,0x140,0x1e0);
  DAT_800c3000 = DAT_800c3000 & 0x3fffffff | 0x40000000;
  WaitVSync(1);
  DAT_800c301c = 2;
  DAT_800c3000 = DAT_800c3000 & 0xd4e900f0 | 0x4000000;
  memclr32(&DAT_800c3020,&DAT_800c8460);
  DAT_800c8678 = 0;
  DAT_800cab0a = 0;
  DAT_800cab1c = &DAT_80105400;
  RegisterVSyncCallback(1,Room_ExitMessage);
  ReadFileFromCDNoVSync(1,DAT_800cab1c);
  if ((DAT_800c3000 & 0x10000000) == 0) {
    DAT_800c5200 = 0x10;
    DAT_800c5125 = DAT_800c868b;
    MemCopy(&DAT_800c8460,DAT_800cab1c,0x41c);
    DAT_800c8669 = DAT_800c5125;
    if ((DAT_800c3004 & 0x10000000) == 0) {
      Game_InitNewGame();
    }
    else {
      Room_LoadRoomData();
    }
    DAT_800c867e = (DAT_800c5125 & 1) * -0x2c + 0x8c;
    if ((DAT_800c3004 & 0x40000) != 0) {
      DAT_800c867e = (DAT_800c5125 & 1) * -0x1e + 0xb4;
      DAT_800c8693 = 1;
      DAT_800c8724 = 0x1e0b1e0b;
    }
    DAT_800c51ac = DAT_800c867e;
    if ((DAT_800c3004 & 0x20000) != 0) {
      DAT_800c8693 = 2;
      DAT_800c51ac = (DAT_800c5125 & 1) * -0x1e + 100;
      DAT_800c867e = DAT_800c51ac;
      if ((DAT_800c3004 & 0x10000) != 0) {
        DAT_800c8693 = 3;
        DAT_800c8724 = 0x1e0b1e0b;
      }
    }
  }
  else {
    MemCopy(&DAT_800c8460,DAT_800cab1c,0x200);
    CdAudio_SetOutputMode(DAT_800c889c >> 7 ^ 1);
    DAT_800c5190 = DAT_800c868c;
    DAT_800c5194 = DAT_800c868e;
    DAT_800c5198 = DAT_800c8690;
    DAT_800c5200 = DAT_800c8692;
    DAT_800c51ac = DAT_800c867e;
    DAT_800c5125 = DAT_800c868b;
    DAT_800c8669 = DAT_800c868b;
    iVar1 = CheckFlagBank(&DAT_800c8700,0x2a);
    if (iVar1 != 0) {
      DAT_800c8669 = DAT_800c8669 + 8;
    }
    iVar1 = CheckFlagBank(&DAT_800c8700,0x6f);
    if ((iVar1 != 0) || (iVar1 = CheckFlagBank(&DAT_800c8700,0x70), iVar1 != 0)) {
      DAT_800c8669 = DAT_800c8669 + 8;
    }
    DAT_800c8688 = DAT_800c8688 + '\x01';
  }
  DAT_801fec10 = &DAT_800bc4c8;
  DAT_801fec14 = &DAT_800bc520;
  DAT_801fec0c = &DAT_800bb920;
  DAT_800bac0c = 0;
  DAT_800c8672 = 0;
  DAT_800c8673 = 0;
  DAT_800c3021 = 0;
  DAT_800c3020 = 0;
  DAT_800be8f0 = &DAT_800c8784;
  DAT_800c8454 = 0;
  Inventory_LoadItemModels(&DAT_801d10ec);
  DAT_800bc4a0 = &DAT_800bc728;
  bVar2 = DAT_800c5125 & 1;
  DAT_800c5299 = bVar2 * -0x2c + -0x74;
  if ((DAT_800c3004 & 0x40000) != 0) {
    DAT_800c5299 = bVar2 * -0x1e + -0x4c;
  }
  if ((DAT_800c3004 & 0x20000) != 0) {
    DAT_800c5299 = bVar2 * -0x1e + 'd';
  }
  DAT_800c512c = &DAT_800bc9b0;
  DAT_800bc358 = &DAT_800bc9b6;
  DAT_800bc4a4 = &DAT_800bc9b6;
  DAT_800c5128 = PTR_DAT_80095360;
  WaitVSync(1);
  PlayerInitEntity();
  DAT_800cab1c = &DAT_800f3c00;
  Room_LoadTimPack();
  DAT_800cab1c = &DAT_80105400;
  DAT_800cf86d = 0;
  DAT_800b9d08 = 0xff;
  Sound_LoadVabBank0(0);
  Sound_LoadVabBank3(DAT_800c5125 & 1);
  Sound_LoadVabBank1(DAT_800c5126,&DAT_80105400);
  DAT_800c3000 = DAT_800c3000 & 0xfbffffff;
  EntityModel_InitRoomModels();
  return;
}

// PlayRoom @ 8002a5c4
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [game] The real in-game loop: seeds rand() from VSync, then per frame runs the room script,
   entity update/visibility, pad handling, pause/HUD countdown (sprintf 'mm^ss=xx'), and calls
   InstallSceneVBlank/LoadRoom on a room change. Returns when the player leaves the room or the
   session ends. */

bool PlayRoom(void)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined2 uVar4;
  ushort uVar5;
  ushort uVar6;
  
  uVar6 = 0;
  while ((DAT_800c8665 & 0x80) != 0) {
    WaitVSync(1);
  }
  DAT_800be9dc = VSync(-1);
  DAT_800cf638 = 0xffff;
  DAT_800c3000 = DAT_800c3000 | 0x2000000;
  uVar4 = 0xffff;
  if ((DAT_800c3004 & 0x10000000) == 0) {
    uVar2 = VSync(-1);
  }
  else {
    uVar2 = 0;
  }
  srand(uVar2);
  DAT_800bae40 = 0;
  do {
    DAT_800cf86f = 2;
    DAT_800c3000 = DAT_800c3000 & 0x3fffffff | 0x80000000;
    iVar1 = CheckFlagBank(&DAT_800c8700,0x7d);
    DAT_800cab0a = 0xff5d;
    if (iVar1 == 0) {
      DAT_800cab0a = 0xe800;
    }
    BeginFade();
    DAT_800c8676 = uVar4;
    WaitVSync(1);
    DAT_800cab00 = 0xfd3f;
    if ((DAT_800c3000 & 0x2000000) == 0) {
      DAT_800cab00 = 1;
    }
    DAT_800c8682 = 0;
    DAT_800c8680 = 0;
    DAT_800c845b = 2;
    DAT_800c3000 = DAT_800c3000 & 0xf5ffffff;
LAB_8002a8b0:
    iVar1 = rand();
    _DAT_800c867a = (undefined2)iVar1;
    DAT_800bc950 = 0;
    DAT_800bc954 = 0;
    DAT_800c867e = DAT_800c51ac;
    UpdateInteractionState();
    Item_DropBounceAnimation();
    Typewriter_SaveSequence();
    Inventory_RunDeferredItemUse();
    if ((0x1d < uVar6) || (DAT_800c867c == 0x7fff)) {
      uVar6 = 0;
      if (DAT_800c867c < 0x7ffe) {
        if ((DAT_800c3000 & 0x1000000) == 0) {
          DAT_800c867c = DAT_800c867c + 1;
        }
      }
      else {
        DAT_800c867c = 0;
      }
    }
    if ((DAT_800c3004 & 0x8000000) == 0) {
LAB_8002aac8:
      if ((DAT_800c3000 & 0x1000000) == 0) {
        uVar6 = uVar6 + 1;
      }
      ObjScript_Execute(DAT_800be4ec);
      ScdEvent_RunAll();
      GameFlags_Reset();
      InteractiveScreen_CheckAndDisplay();
      if ((DAT_800c3000 & 0x20) == 0) {
        Room_TestCellTransition(0);
      }
      else {
        DAT_800c3000 = DAT_800c3000 & 0xffffffdf;
        Room_FindCellEntry();
      }
      if ((((DAT_800c51ae == '\0') && ((DAT_800cab00 & 0x100) != 0)) && ((DAT_800cab00 & 0x40) != 0)
          ) && ((DAT_800c3000 & 0x8000) == 0)) {
        if (((DAT_800bc958 == -1) && ((DAT_800c3000 & 0x7f00) == 0)) &&
           ((DAT_800c3004 & 0x10000000) == 0)) {
          DAT_800c3000 = DAT_800c3000 | 0x400000;
        }
        else if (((DAT_800cf84c & 0x900) == 0x900) && ((DAT_800c3000 & 0x7f00) == 0)) {
          DAT_800c3000 = DAT_800c3000 | 0x400000;
        }
        else if (((DAT_800cf850 & 0x800) == 0) && ((DAT_800c3000 & 0x7f00) == 0)) goto LAB_8002ac60;
        DAT_800c845b = 1;
        DAT_800cf638 = DAT_800cab00;
        DAT_800cab00 = DAT_800cab00 & 0xff7a;
      }
LAB_8002ac60:
      UpdateEntities();
      if (((DAT_800c5127 & 0x20) != 0) || ((DAT_800cab00 & 0x100) == 0)) {
        DAT_800c8680 = DAT_800c8680 & 0xc000;
        DAT_800c8682 = DAT_800c8682 & 0xc000;
      }
      PlayerUpdate();
      DAT_800c3004 = DAT_800c3004 & 0xfffffffe;
      CheckRoomTriggers(&DAT_800c5124,1);
      Actor_UpdateCollisions();
      Actor_DrawSpriteObjects();
      uVar5 = (ushort)DAT_800c3022;
      DAT_800cab14 = &DAT_800c52a4;
      while (uVar5 != 0) {
        if ((*DAT_800cab14 & 1) != 0) {
          uVar5 = uVar5 - 1;
          SetupObjectMatrix(*(undefined2 *)(DAT_800cab14 + 0xca));
          UpdateObjectNodeMatrix();
          DrawObjectMeshes(DAT_800cab14);
        }
        DAT_800cab14 = DAT_800cab14 + 0x18c;
      }
      DAT_800cab14 = &DAT_800c5124;
      SetupObjectMatrix(DAT_800c51ee);
      UpdateObjectNodeMatrix();
      DrawObjectMeshes(&DAT_800c5124);
      RoomSprite_DrawAll();
      DrawSpriteList();
      if (DAT_800c51ac < 0) {
        DAT_800c3000 = DAT_800c3000 | 0x1000000;
      }
    }
    else {
      uVar2 = (uint)DAT_800c867c;
      if (uVar2 != 0xb4) {
        sprintf(&DAT_1f800040,"%2d^%02d=%d%d",2 - uVar2 / 0x3c,0x3b - uVar2 % 0x3c,9 - uVar6 / 3,
                (uVar6 + 1) % 10);
        uVar3 = 1;
        if (0x77 < DAT_800c867c) {
          uVar3 = 2;
        }
        DrawString(0x7c,0x20,uVar3,0);
        goto LAB_8002aac8;
      }
      DAT_800c3004 = DAT_800c3004 & 0xf7ffffff;
      DAT_800cf63b = 2;
      DAT_800c5124 = 0;
      DAT_800c3000 = DAT_800c3000 | 0x1040000;
      DAT_800cf63c = DAT_800cab1c;
    }
    if ((DAT_800c3000 & 0x1000000) != 0) {
      if (DAT_800c8454 == '\0') {
        Room_ExitFade();
        DAT_800c8454 = '\x01';
      }
      else if (DAT_800c8454 != '\x01') goto LAB_8002a688;
      if (DAT_800c8674 < 0) {
        Room_ExitCleanup();
        return (DAT_800c3004 & 0x80000000) == 0;
      }
    }
LAB_8002a688:
    WaitVSync(1);
    Room_CheckExitToMenu();
    uVar4 = DAT_800c8676;
    if (DAT_800c845b == 2) {
      DAT_800cab00 = 0;
      DAT_800c845b = 3;
      goto LAB_8002a8b0;
    }
    if (2 < DAT_800c845b) {
      if ((DAT_800c845b == 3) && (DAT_800c8674 < 1)) {
        DAT_800c845b = 0;
        DAT_800cab00 = DAT_800cf638 | 0x200;
        FlagClear(&DAT_800c8700,0x7d);
      }
      goto LAB_8002a8b0;
    }
    if ((DAT_800c845b != 1) || ((DAT_800c8665 & 0x80) != 0)) goto LAB_8002a8b0;
    if ((DAT_800c3000 & 0x2000000) == 0) {
      DAT_800c3015 = 0;
      SetFading(2,0xc00);
    }
    else {
      SetFading(2,0x600);
      uVar4 = 0xffff;
    }
    DAT_800c8676 = 0xffff;
    uVar2 = DAT_800c3000 & 0x3fffffff | 0x40000000;
    if ((DAT_800c3000 & 0x2000000) == 0) {
      DAT_800c3000 = uVar2;
      InstallSceneVBlank();
    }
    else {
      DAT_800c3000 = uVar2;
      LoadRoom();
      DAT_800cf638 = 0xffff;
    }
  } while( true );
}

// Room_ExitFade @ 8002ae98
/* [game] Called by PlayRoom when leaving a room: starts the fade (BeginFade) with the normal or
   special-mode timing, or, when the exit flag 0x40000 is set, stops the BGM and CD audio before the
   fade. */

void Room_ExitFade(void)

{
  DAT_800c8665 = 0;
  DAT_800c845b = 0;
  DAT_800cab00 = DAT_800cab00 & 0xfeff;
  if ((DAT_800c3000 & 0x40000) == 0) {
    if ((DAT_800c3004 & 0x10000000) == 0) {
      DAT_800cf86f = 1;
      if ((int)DAT_800c3004 < 0) {
        DAT_800cf86f = 2;
      }
      DAT_800cab0a = 0x100;
    }
    else {
      DAT_800cf86f = 2;
      DAT_800cab0a = 0x800;
    }
    DAT_800c3000 = DAT_800c3000 & 0xd1fd003f;
    BeginFade();
  }
  else {
    DAT_800c3000 = DAT_800c3000 & 0xd1fd003f;
    ObjScript_BgmStop();
    CdAudio_Control(2,0);
    WaitVSync(1);
    DAT_800c8674 = 0xffff;
  }
  return;
}

// Room_ExitCleanup @ 8002af80
/* [game] Called by PlayRoom after the room loop: runs ItemShowcase_Run in normal mode, waits a
   frame, clears VRAM 320x480, waits for the fade to finish and shuts the sound system down. */

void Room_ExitCleanup(void)

{
  DAT_800c8676 = 0xffff;
  DAT_800c8665 = 0;
  DAT_800c3014 = 0;
  DAT_800c3000 = DAT_800c3000 & 0x3ffeffff | 0x40000000;
  if (((DAT_800c3004 & 0x10000000) == 0) && (-1 < (int)DAT_800c3004)) {
    ItemShowcase_Run();
  }
  WaitVSync(1);
  ClearVRAMRect(0,0,0x140,0x1e0);
  while (DAT_800cf86d != '\0') {
    WaitVSync(1);
  }
  Sound_Shutdown();
  DAT_800baf56 = 0;
  DAT_800b9d08 = 0xff;
  return;
}

// LoadRoom @ 8002b078
/* [game] Room loader: reads the room record fields (flags, camera, clip, music ids at 0x800CAAFC+),
   registers the per-room VBlank (FUN_8001BA84), loads the room image/CLUT, spawns entities and
   unloads the previous scene. */

void LoadRoom(void)

{
  byte bVar1;
  int iVar2;
  
  DAT_800be508 = *(undefined1 *)(DAT_800caafc + 8);
  DAT_800ba354 = *(undefined1 *)(DAT_800caafc + 9);
  DAT_800be509 = *(undefined1 *)(DAT_800caafc + 10);
  DAT_800bcb30 = *(byte *)(DAT_800caafc + 0xb) & 0x3f;
  DAT_800be598 = *(byte *)(DAT_800caafc + 0xd);
  bVar1 = *(byte *)(DAT_800caafc + 0xb);
  ClearEffectSprites();
  DAT_800bc562 = 0x5f;
  DAT_800bc560 = 0x5f;
  DAT_800bc566 = 0x5f;
  DAT_800bc564 = 0x5f;
  DAT_800bc56a = 0x5f;
  DAT_800bc568 = 0x5f;
  Inventory_LoadItemModelFile();
  RegisterVSyncCallback(1,RoomVSyncCallback);
  WaitVSync(1);
  Sound_LoadVabBank0(DAT_800ba354);
  DAT_800c5158 = (uint)*(ushort *)(DAT_800caafc + 0xe);
  DAT_800c515c = (int)*(short *)(DAT_800caafc + 0x10);
  DAT_800c5160 = (uint)*(ushort *)(DAT_800caafc + 0x12);
  DAT_800c5198 = *(undefined2 *)(DAT_800caafc + 0x14);
  DAT_800c51b2 = *(undefined2 *)(DAT_800caafc + 0x10);
  DAT_800c51a8._0_1_ = 0;
  DAT_800c5190 = *(undefined2 *)(DAT_800caafc + 0xe);
  DAT_800c5192 = *(undefined2 *)(DAT_800caafc + 0x10);
  DAT_800c5194 = *(undefined2 *)(DAT_800caafc + 0x12);
  if ((bVar1 & 0x80) == 0) {
    Entity_UpdateSpawnSlots();
    DAT_800c8663 = DAT_800c8660._1_1_;
    DAT_800c8660._1_1_ = DAT_800be598 & 0x1f;
    DAT_800bc358 = DAT_800bc4a4;
    if (DAT_800be598 < 0x20) {
      InitRoomScene();
    }
    else {
      DAT_800c8660._0_1_ = (DAT_800be598 >> 5) - 1;
      iVar2 = CheckFlagBank(&DAT_800c8700,0);
      if ((iVar2 != 0) && ((byte)DAT_800c8660 < 2)) {
        DAT_800c8660._0_1_ = (byte)DAT_800c8660 + 5;
      }
      EntityModel_InitRoomModels();
    }
  }
  while ((DAT_800c3000 & 0x4000000) != 0) {
    WaitVSync(1);
  }
  if ((bVar1 & 0x80) == 0) {
    Room_SetRefView();
    Room_UploadBackdrop();
    EntitySlots_ClearMasked();
  }
  else {
    Room_TestCellTransition(1);
  }
  if ((bVar1 & 0x40) == 0) {
    PlaySoundEffect(0,1,0);
  }
  return;
}

// ClearBackdropColor @ 8002b3a8
/* [game] Zeroes the clear colour triple at 0x800C3011..0x800C3013 used by GsSortClear. */

void ClearBackdropColor(void)

{
  DAT_800c3013 = 0;
  DAT_800c3012 = 0;
  DAT_800c3011 = 0;
  return;
}

// SetObjectFlatLights @ 8002b3c8
/* [game] Computes and applies up to 3 GsSetFlatLight entries from the point-light records at
   DAT_800CAB10, attenuating colour by distance in the XZ plane. Called per object before drawing.
    */

void SetObjectFlatLights(int *param_1)

{
  int iVar1;
  long lVar2;
  uint uVar3;
  int iVar4;
  GsF_LIGHT *lt;
  int iVar5;
  uint id;
  int iVar6;
  int iVar7;
  GsF_LIGHT local_28;
  
  id = 0;
  iVar7 = 0xc;
  iVar6 = 0;
  do {
    iVar4 = DAT_800cab10 + iVar6;
    lt = (GsF_LIGHT *)(iVar7 + DAT_800cab10);
    if (*(short *)(iVar4 + 0x1c) == 0) {
      local_28.vx = *param_1 - *(int *)(iVar4 + 0xc);
      local_28.vy = param_1[1] - *(int *)(iVar4 + 0x10);
      local_28.vz = param_1[2] - *(int *)(iVar4 + 0x14);
      lVar2 = SquareRoot0(local_28.vx * local_28.vx + local_28.vz * local_28.vz);
      iVar5 = DAT_800cab10 + iVar6;
      uVar3 = (uint)*(ushort *)(iVar5 + 0x1e);
      iVar4 = uVar3 - lVar2;
      if (iVar4 < 0) {
        iVar4 = 0;
      }
      if (uVar3 == 0) {
        local_28.b = '\0';
        local_28.g = '\0';
        local_28.r = '\0';
      }
      else {
        iVar1 = (uint)*(byte *)(iVar5 + 0x18) * iVar4;
        if (uVar3 == 0) {
          trap(0x1c00);
        }
        if ((uVar3 == 0xffffffff) && (iVar1 == -0x80000000)) {
          trap(0x1800);
        }
        local_28.r = (uchar)(iVar1 / (int)uVar3);
        iVar1 = (uint)*(byte *)(iVar5 + 0x19) * iVar4;
        uVar3 = (uint)*(ushort *)(iVar5 + 0x1e);
        if (uVar3 == 0) {
          trap(0x1c00);
        }
        if ((uVar3 == 0xffffffff) && (iVar1 == -0x80000000)) {
          trap(0x1800);
        }
        local_28.g = (uchar)(iVar1 / (int)uVar3);
        iVar4 = (uint)*(byte *)(iVar5 + 0x1a) * iVar4;
        uVar3 = (uint)*(ushort *)(iVar5 + 0x1e);
        if (uVar3 == 0) {
          trap(0x1c00);
        }
        if ((uVar3 == 0xffffffff) && (iVar4 == -0x80000000)) {
          trap(0x1800);
        }
        local_28.b = (uchar)(iVar4 / (int)uVar3);
      }
      lt = &local_28;
    }
    iVar7 = iVar7 + 0x14;
    GsSetFlatLight(id,lt);
    id = id + 1;
    iVar6 = iVar6 + 0x14;
  } while (id < 3);
  return;
}

// Room_LoadRoomData @ 8002b5d4
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [game (recovered)] Loads the current room's main data block (CD files 0x14..0x17, cycled by
   0x800C3016) into 0x800BAF48 (0x994 bytes), then copies the header into the runtime room state:
   ids 0x800C8660/0x800C8663/0x800C8667/0x800C8689, view 0x800C5190/94/98, cell data 0x800C8784
   (0x18 bytes) and loads the room VAB bank 1. Called by InitRoom. */

void Room_LoadRoomData(void)

{
  if (2 < DAT_800c3016) {
    DAT_800c3016 = 0;
  }
  ReadFileFromCDNoVSync(DAT_800c3016 + 0x14,DAT_800cab1c);
  MemCopy(&DAT_800baf48,DAT_800cab1c,0x994);
  DAT_800c3016 = DAT_800c3016 + 1;
  _DAT_800bb8d8 = (ushort)DAT_800c889c;
  DAT_800c889c = DAT_800c889c & 0xfc | 1;
  DAT_800c5125 = DAT_800baf4c;
  DAT_800c868b = DAT_800baf4c;
  DAT_800c8669 = DAT_800baf4c;
  DAT_800c8660._0_1_ = DAT_800baf49;
  DAT_800c8660._1_1_ = DAT_800baf48;
  DAT_800c8663 = DAT_800baf5c;
  DAT_800c8689 = DAT_800baf4b;
  DAT_800c8667 = DAT_800baf4a;
  MemCopy(&DAT_800c8784,&DAT_800baf60,0x18);
  DAT_800baf56 = 1;
  DAT_800c5190 = DAT_800baf4e;
  DAT_800c5194 = DAT_800baf50;
  DAT_800c5198 = DAT_800baf52;
  Sound_LoadVabBank1(DAT_800c5126,&DAT_80105400);
  return;
}

// Room_CheckExitToMenu @ 8002b7c0
/* [game (recovered)] Room-exit / end-of-scene test: when 0x800C3004 bit 0x10000000 is set and
   either the entry timer expired or a pad button is pressed (Pad_AnyButtonPressed) it sets
   0x800C3000 bit 0x1000000, restores the room sprite pointer and applies the exit reverb. Called
   from PlayRoom. */

void Room_CheckExitToMenu(void)

{
  short sVar1;
  
  if (((DAT_800c3004 & 0x10000000) != 0) &&
     (((uint)DAT_800baf58 < DAT_800baf56 + 10 ||
      (((sVar1 = Pad_AnyButtonPressed(0), sVar1 != 0 && ((DAT_800c3000 & 0x1000000) == 0)) ||
       ((DAT_800c3000 & 0x1000000) != 0)))))) {
    DAT_800baf56 = 1;
    Sound_SetReverb(0xfffffffd,0x2b);
    DAT_800c3000 = DAT_800c3000 | 0x1000000;
    DAT_800cab00 = DAT_800cab00 & 0xfe70;
    DAT_800c889c = DAT_800bb8d8;
  }
  return;
}

// Room_ExitMessage @ 8002b9d4
/* [game] Starts the room-exit message: picks text id 0x5B/0x5C/0x5D from the special-mode flags and
   calls Text_StartPrint + the message renderer. */

void Room_ExitMessage(void)

{
  undefined4 uVar1;
  
  if ((DAT_800c3004 & 0x10000000) == 0) {
    uVar1 = 0x5b;
    if ((DAT_800c3000 & 0x10000000) != 0) {
      uVar1 = 0x5c;
    }
  }
  else {
    uVar1 = 0x5d;
  }
  Text_StartPrint(uVar1,0);
  Overlay_CloseThread();
  return;
}

// Room_TraceCellPath @ 8002c020
/* [game] Traces a path between two room cells: resolves the start/end cells (Room_GetCellAtPoint),
   walks the cell adjacency tree (Room_WalkCellTreeA/B) and outputs the exit point (param_3/param_4)
   plus the cell flags; used to move the player between cells. */

uint Room_TraceCellPath(uint param_1,short param_2,short *param_3,short *param_4)

{
  uint uVar1;
  int iVar2;
  short sVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  char cVar7;
  byte bVar8;
  
  sVar3 = (short)param_1;
  uVar1 = Room_GetCellAtPoint((int)*(short *)(DAT_800cab14 + 0x34),
                              (int)*(short *)(DAT_800cab14 + 0x3c));
  if (param_2 == 0) {
    iVar2 = (param_1 & 0xff) * 0xc + *(int *)(DAT_800cab10 + 0x58);
    sVar3 = (short)((uint)*(ushort *)(iVar2 + 2) + (uint)*(ushort *)(iVar2 + 6) >> 1);
    param_2 = (short)((uint)*(ushort *)(iVar2 + 4) + (uint)*(ushort *)(iVar2 + 8) >> 1);
  }
  else {
    param_1 = Room_GetCellAtPoint((int)sVar3);
  }
  uVar4 = uVar1 & 0xff;
  uVar5 = param_1 & 0xff;
  cVar7 = (char)(param_1 - uVar1);
  bVar8 = (byte)uVar1;
  if (uVar4 == uVar5) {
    uVar4 = (uint)(char)(bVar8 | 0x10);
    *param_3 = sVar3;
    *param_4 = param_2;
  }
  else {
    DAT_1f800101 = **(byte **)(DAT_800cab10 + 0x58);
    if ((int)((param_1 - uVar1) * 0x1000000) < 0) {
      cVar7 = DAT_1f800101 + cVar7;
    }
    uVar6 = 0xffffffff;
    if ((int)((uint)DAT_1f800101 << 0x18) >> 0x19 < (int)cVar7) {
      uVar6 = 1;
    }
    if (uVar4 == 0) {
      uVar6 = ~uVar6 + 1;
    }
    DAT_1f800120 = *(undefined2 *)(DAT_800cab14 + 0x34);
    DAT_1f800122 = *(undefined2 *)(DAT_800cab14 + 0x3c);
    DAT_1f800100 = bVar8;
    DAT_1f800110 = bVar8;
    if ((int)(uVar6 << 0x18) < 1) {
      cVar7 = Room_WalkCellTreeB(uVar4,uVar5,(int)sVar3,(int)param_2);
    }
    else {
      DAT_1f800101 = 0xff;
      cVar7 = Room_WalkCellTreeA(uVar4,uVar5,(int)sVar3,(int)param_2);
    }
    uVar4 = (uint)cVar7;
    if (uVar4 == 0xffffffff) {
      uVar4 = 0xffffffff;
    }
    else {
      TestBoxOverlap(uVar1 & 0xff,uVar4 & 0xffff);
      *param_3 = (short)DAT_1f800000;
      *param_4 = DAT_1f800004;
    }
  }
  return uVar4;
}

// Room_WalkCellTreeA @ 8002c248
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [game] Forward walk of the room's cell-search bit tree at 0x800CAB10+0x58: descends the node
   masks, tests boxes with TestBoxOverlap and SquareRoot0 distances; the forward half of
   Room_TraceCellPath. */

int Room_WalkCellTreeA(undefined4 param_1,byte param_2,short param_3,short param_4)

{
  char cVar1;
  short sVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  byte *pbVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  
  uVar12 = 0;
  uVar13 = 0xffffffff;
  iVar3 = 0;
  iVar7 = 0;
  do {
    iVar3 = iVar3 >> 0x18;
    uVar10 = (uint)*(ushort *)
                    ((uint)(byte)(&DAT_1f800100)[iVar3] * 0xc + *(int *)(DAT_800cab10 + 0x58) + 0xc)
    ;
    if (((int)uVar10 >> (param_2 & 0x1f) & 1U) == 0) {
      iVar8 = iVar7 + 1;
      if ((uVar10 & -1 << ((byte)(&DAT_1f800101)[iVar3] + 1 & 0x1f)) == 0) {
        if (iVar3 == 0) goto LAB_8002c694;
        iVar8 = ((int)(short)(&DAT_1f800120)[(iVar3 + -1) * 2] -
                (int)(short)(&DAT_1f800120)[iVar3 * 2]) *
                ((int)(short)(&DAT_1f800120)[(iVar3 + -1) * 2] -
                (int)(short)(&DAT_1f800120)[iVar3 * 2]);
        sVar2 = (&DAT_1f800122)[(iVar3 + -1) * 2];
        iVar3 = (int)(short)(&DAT_1f800122)[iVar3 * 2];
LAB_8002c67c:
        iVar3 = (sVar2 - iVar3) * (sVar2 - iVar3);
        goto LAB_8002c684;
      }
      pbVar9 = &DAT_1f800100 + (iVar8 * 0x1000000 >> 0x18);
      do {
        *pbVar9 = *pbVar9 + 1;
        iVar3 = iVar7 + -1;
      } while (((int)uVar10 >> (*pbVar9 & 0x1f) & 1U) == 0);
      iVar7 = iVar8;
      if (-1 < iVar3 * 0x1000000) {
        do {
          cVar1 = (char)iVar3;
          iVar3 = iVar3 + -1;
          if ((&DAT_1f800100)[(char)iVar8] == (&DAT_1f800100)[cVar1]) goto LAB_8002c694;
        } while (-1 < iVar3 * 0x1000000);
      }
      iVar11 = (int)(char)iVar8;
      TestBoxOverlap((&DAT_1f800100)[iVar11],(&DAT_1f8000ff)[iVar11]);
      iVar3 = iVar11 + -1;
      iVar6 = (short)(&DAT_1f800120)[iVar3 * 2] - DAT_1f800000;
      lVar4 = SquareRoot0(iVar6 * iVar6 +
                          ((short)(&DAT_1f800122)[iVar3 * 2] - _DAT_1f800004) *
                          ((short)(&DAT_1f800122)[iVar3 * 2] - _DAT_1f800004));
      uVar12 = uVar12 + lVar4;
      if (uVar13 <= uVar12) {
        iVar8 = (short)(&DAT_1f800120)[iVar3 * 2] - DAT_1f800000;
        iVar8 = iVar8 * iVar8;
        sVar2 = (&DAT_1f800122)[iVar3 * 2];
        iVar3 = _DAT_1f800004;
        goto LAB_8002c67c;
      }
      (&DAT_1f800120)[iVar11 * 2] = (undefined2)DAT_1f800000;
      (&DAT_1f800122)[iVar11 * 2] = DAT_1f800004;
      (&DAT_1f800101)[iVar11] = 0xff;
    }
    else {
      (&DAT_1f800101)[iVar3] = param_2;
      TestBoxOverlap((&DAT_1f800100)[iVar3],param_2);
      lVar4 = SquareRoot0(((short)(&DAT_1f800120)[iVar3 * 2] - DAT_1f800000) *
                          ((short)(&DAT_1f800120)[iVar3 * 2] - DAT_1f800000) +
                          ((short)(&DAT_1f800122)[iVar3 * 2] - _DAT_1f800004) *
                          ((short)(&DAT_1f800122)[iVar3 * 2] - _DAT_1f800004));
      iVar3 = DAT_1f800000 - param_3;
      iVar8 = _DAT_1f800004 - param_4;
      lVar5 = SquareRoot0(iVar3 * iVar3 + iVar8 * iVar8);
      uVar12 = uVar12 + lVar4 + lVar5;
      if (uVar12 < uVar13) {
        uVar10 = iVar7 + 1;
        do {
          cVar1 = (char)uVar10;
          uVar10 = uVar10 - 1;
          (&DAT_1f800110)[cVar1] = (&DAT_1f800100)[cVar1];
          uVar13 = uVar12;
        } while ((uVar10 & 0xff) != 0);
      }
      iVar3 = (int)(char)iVar7;
      if (iVar3 != 0) {
        iVar8 = DAT_1f800000 - param_3;
        iVar6 = _DAT_1f800004 - param_4;
        lVar4 = SquareRoot0(iVar8 * iVar8 + iVar6 * iVar6);
        iVar8 = (short)(&DAT_1f800120)[iVar3 * 2] - DAT_1f800000;
        lVar5 = SquareRoot0(iVar8 * iVar8 +
                            ((short)(&DAT_1f800122)[iVar3 * 2] - _DAT_1f800004) *
                            ((short)(&DAT_1f800122)[iVar3 * 2] - _DAT_1f800004));
        iVar8 = (int)(short)(&DAT_1f800120)[(iVar3 + -1) * 2] -
                (int)(short)(&DAT_1f800120)[iVar3 * 2];
        iVar8 = iVar8 * iVar8;
        iVar3 = ((int)(short)(&DAT_1f800122)[(iVar3 + -1) * 2] -
                (int)(short)(&DAT_1f800122)[iVar3 * 2]) *
                ((int)(short)(&DAT_1f800122)[(iVar3 + -1) * 2] -
                (int)(short)(&DAT_1f800122)[iVar3 * 2]);
        uVar12 = (uVar12 - lVar4) - lVar5;
LAB_8002c684:
        lVar4 = SquareRoot0(iVar8 + iVar3);
        uVar12 = uVar12 - lVar4;
      }
LAB_8002c694:
      iVar8 = iVar7 + -1;
    }
    iVar3 = iVar8 << 0x18;
    iVar7 = iVar8;
    if (iVar3 < 0) {
      iVar7 = -1;
      if (uVar13 != 0xffffffff) {
        iVar7 = (int)DAT_1f800111;
      }
      return iVar7;
    }
  } while( true );
}

// Room_WalkCellTreeB @ 8002c6fc
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [game] Backward twin of Room_WalkCellTreeA (opposite mask direction) used by Room_TraceCellPath.
    */

int Room_WalkCellTreeB(undefined4 param_1,byte param_2,short param_3,short param_4)

{
  undefined1 uVar1;
  char cVar2;
  short sVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  byte *pbVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  
  uVar13 = 0;
  uVar14 = 0xffffffff;
  uVar1 = **(undefined1 **)(DAT_800cab10 + 0x58);
  iVar4 = 0;
  iVar8 = 0;
  do {
    iVar4 = iVar4 >> 0x18;
    uVar11 = (uint)*(ushort *)
                    ((uint)(byte)(&DAT_1f800100)[iVar4] * 0xc + *(int *)(DAT_800cab10 + 0x58) + 0xc)
    ;
    if (((int)uVar11 >> (param_2 & 0x1f) & 1U) == 0) {
      iVar9 = iVar8 + 1;
      if ((uVar11 & (1 << ((byte)(&DAT_1f800101)[iVar4] & 0x1f)) - 1U) == 0) {
        if (iVar4 == 0) goto LAB_8002cb64;
        iVar9 = ((int)(short)(&DAT_1f800120)[(iVar4 + -1) * 2] -
                (int)(short)(&DAT_1f800120)[iVar4 * 2]) *
                ((int)(short)(&DAT_1f800120)[(iVar4 + -1) * 2] -
                (int)(short)(&DAT_1f800120)[iVar4 * 2]);
        sVar3 = (&DAT_1f800122)[(iVar4 + -1) * 2];
        iVar4 = (int)(short)(&DAT_1f800122)[iVar4 * 2];
LAB_8002cb4c:
        iVar4 = (sVar3 - iVar4) * (sVar3 - iVar4);
        goto LAB_8002cb54;
      }
      pbVar10 = &DAT_1f800100 + (iVar9 * 0x1000000 >> 0x18);
      do {
        *pbVar10 = *pbVar10 - 1;
        iVar4 = iVar8 + -1;
      } while (((int)uVar11 >> (*pbVar10 & 0x1f) & 1U) == 0);
      iVar8 = iVar9;
      if (-1 < iVar4 * 0x1000000) {
        do {
          cVar2 = (char)iVar4;
          iVar4 = iVar4 + -1;
          if ((&DAT_1f800100)[(char)iVar9] == (&DAT_1f800100)[cVar2]) goto LAB_8002cb64;
        } while (-1 < iVar4 * 0x1000000);
      }
      iVar12 = (int)(char)iVar9;
      TestBoxOverlap((&DAT_1f800100)[iVar12],(&DAT_1f8000ff)[iVar12]);
      iVar4 = iVar12 + -1;
      iVar7 = (short)(&DAT_1f800120)[iVar4 * 2] - DAT_1f800000;
      lVar5 = SquareRoot0(iVar7 * iVar7 +
                          ((short)(&DAT_1f800122)[iVar4 * 2] - _DAT_1f800004) *
                          ((short)(&DAT_1f800122)[iVar4 * 2] - _DAT_1f800004));
      uVar13 = uVar13 + lVar5;
      if (uVar14 <= uVar13) {
        iVar9 = (short)(&DAT_1f800120)[iVar4 * 2] - DAT_1f800000;
        iVar9 = iVar9 * iVar9;
        sVar3 = (&DAT_1f800122)[iVar4 * 2];
        iVar4 = _DAT_1f800004;
        goto LAB_8002cb4c;
      }
      (&DAT_1f800120)[iVar12 * 2] = (undefined2)DAT_1f800000;
      (&DAT_1f800122)[iVar12 * 2] = DAT_1f800004;
      (&DAT_1f800101)[iVar12] = uVar1;
    }
    else {
      (&DAT_1f800101)[iVar4] = param_2;
      TestBoxOverlap((&DAT_1f800100)[iVar4],param_2);
      lVar5 = SquareRoot0(((short)(&DAT_1f800120)[iVar4 * 2] - DAT_1f800000) *
                          ((short)(&DAT_1f800120)[iVar4 * 2] - DAT_1f800000) +
                          ((short)(&DAT_1f800122)[iVar4 * 2] - _DAT_1f800004) *
                          ((short)(&DAT_1f800122)[iVar4 * 2] - _DAT_1f800004));
      iVar4 = DAT_1f800000 - param_3;
      iVar9 = _DAT_1f800004 - param_4;
      lVar6 = SquareRoot0(iVar4 * iVar4 + iVar9 * iVar9);
      uVar13 = uVar13 + lVar5 + lVar6;
      if (uVar13 < uVar14) {
        uVar11 = iVar8 + 1;
        do {
          cVar2 = (char)uVar11;
          uVar11 = uVar11 - 1;
          (&DAT_1f800110)[cVar2] = (&DAT_1f800100)[cVar2];
          uVar14 = uVar13;
        } while ((uVar11 & 0xff) != 0);
      }
      iVar4 = (int)(char)iVar8;
      if (iVar4 != 0) {
        iVar9 = DAT_1f800000 - param_3;
        iVar7 = _DAT_1f800004 - param_4;
        lVar5 = SquareRoot0(iVar9 * iVar9 + iVar7 * iVar7);
        iVar9 = (short)(&DAT_1f800120)[iVar4 * 2] - DAT_1f800000;
        lVar6 = SquareRoot0(iVar9 * iVar9 +
                            ((short)(&DAT_1f800122)[iVar4 * 2] - _DAT_1f800004) *
                            ((short)(&DAT_1f800122)[iVar4 * 2] - _DAT_1f800004));
        iVar9 = (int)(short)(&DAT_1f800120)[(iVar4 + -1) * 2] -
                (int)(short)(&DAT_1f800120)[iVar4 * 2];
        iVar9 = iVar9 * iVar9;
        iVar4 = ((int)(short)(&DAT_1f800122)[(iVar4 + -1) * 2] -
                (int)(short)(&DAT_1f800122)[iVar4 * 2]) *
                ((int)(short)(&DAT_1f800122)[(iVar4 + -1) * 2] -
                (int)(short)(&DAT_1f800122)[iVar4 * 2]);
        uVar13 = (uVar13 - lVar5) - lVar6;
LAB_8002cb54:
        lVar5 = SquareRoot0(iVar9 + iVar4);
        uVar13 = uVar13 - lVar5;
      }
LAB_8002cb64:
      iVar9 = iVar8 + -1;
    }
    iVar4 = iVar9 << 0x18;
    iVar8 = iVar9;
    if (iVar4 < 0) {
      iVar8 = -1;
      if (uVar14 != 0xffffffff) {
        iVar8 = (int)DAT_1f800111;
      }
      return iVar8;
    }
  } while( true );
}

// Room_ClipPathToCells @ 8002cbcc
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [game] Clips a path segment to the room's cell rectangles: compares the cell edges, calls
   Room_ClipPathToSectors/CheckPointInRoomSectors and returns the clipped coordinate. */

int Room_ClipPathToCells(short param_1,short param_2,char param_3,byte param_4)

{
  short sVar1;
  short sVar2;
  ushort uVar3;
  ushort uVar4;
  short sVar5;
  int iVar6;
  int iVar7;
  
  if ((int)((uint)param_4 << 0x18) < 0) {
    param_4 = Room_GetCellAtPoint((int)param_1,(int)param_2);
  }
  else {
    param_4 = param_4 & 0xf;
  }
  iVar7 = (char)param_4 * 0xc + *(int *)(DAT_800cab10 + 0x58);
  iVar6 = param_3 * 0xc + *(int *)(DAT_800cab10 + 0x58);
  if (*(short *)(iVar7 + 2) == *(short *)(iVar6 + 6)) {
    sVar5 = *(short *)(iVar7 + 2);
  }
  else {
    if (*(short *)(iVar7 + 6) != *(short *)(iVar6 + 2)) {
      if (*(short *)(iVar7 + 4) == *(short *)(iVar6 + 8)) {
        uVar4 = *(ushort *)(iVar7 + 4);
      }
      else {
        uVar4 = *(ushort *)(iVar6 + 4);
      }
      if (*(ushort *)(iVar6 + 2) < *(ushort *)(iVar7 + 2)) {
        uVar3 = *(ushort *)(iVar7 + 2);
      }
      else {
        uVar3 = *(ushort *)(iVar6 + 2);
      }
      if (*(ushort *)(iVar7 + 6) < *(ushort *)(iVar6 + 6)) {
        sVar5 = *(short *)(iVar7 + 6);
      }
      else {
        sVar5 = *(short *)(iVar6 + 6);
      }
      sVar5 = Room_ClipPathToSectors((int)param_1,uVar4 | 0x8000,(int)(short)uVar3,(int)sVar5);
      goto LAB_8002cda8;
    }
    sVar5 = *(short *)(iVar6 + 2);
  }
  if (*(ushort *)(iVar6 + 4) < *(ushort *)(iVar7 + 4)) {
    sVar1 = *(short *)(iVar7 + 4);
  }
  else {
    sVar1 = *(short *)(iVar6 + 4);
  }
  if (*(ushort *)(iVar7 + 8) < *(ushort *)(iVar6 + 8)) {
    sVar2 = *(short *)(iVar7 + 8);
  }
  else {
    sVar2 = *(short *)(iVar6 + 8);
  }
  uVar4 = Room_ClipPathToSectors((int)param_2,sVar5,(int)sVar1,(int)sVar2);
LAB_8002cda8:
  DAT_1f800000 = (int)sVar5;
  _DAT_1f800004 = (int)(short)uVar4;
  sVar5 = CalcAngleToPoint((int)param_1,(int)param_2);
  return (int)sVar5;
}

// Room_ClipPathToSectors @ 8002ce04
/* [game] Clamps an axis-aligned segment to the room sectors (CheckPointInRoomSectors) by shrinking
   it 0x280 steps until both ends lie inside; helper of Room_ClipPathToCells. */

int Room_ClipPathToSectors(short param_1,uint param_2,short param_3,short param_4)

{
  short sVar1;
  short sVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  
  uVar7 = param_2 & 0x7fff;
  uVar8 = (uint)param_4;
  iVar3 = (int)param_3;
  sVar1 = (short)((int)(uVar8 - iVar3) >> 3) + 0x280;
  if ((param_2 & 0x8000) == 0) {
    sVar2 = CheckPointInRoomSectors(uVar7,iVar3);
    uVar4 = uVar7;
    if (sVar2 != 0) {
      param_3 = param_3 + sVar1;
    }
  }
  else {
    sVar2 = CheckPointInRoomSectors(iVar3,uVar7);
    uVar4 = uVar8;
    uVar8 = uVar7;
    if (sVar2 != 0) {
      param_3 = param_3 + sVar1;
    }
  }
  sVar2 = CheckPointInRoomSectors(uVar4,uVar8);
  if (sVar2 != 0) {
    param_4 = param_4 - sVar1;
  }
  iVar3 = (int)param_3;
  iVar5 = (int)param_4;
  if (iVar3 < iVar5) {
    iVar6 = (int)param_1;
    if ((iVar3 <= iVar6) && (iVar3 = iVar6, iVar5 < iVar6)) {
      iVar3 = iVar5;
    }
  }
  else {
    iVar3 = iVar3 + iVar5 >> 1;
  }
  return iVar3;
}

// Room_GetCellAtPoint @ 8002cf44
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [game] Finds the room cell containing (x,z): scans the 0xC-byte cell rectangles at room+0x58 from
   the last cell backwards, stores the cell's data pointers in 0x1F800000/0x1F800004 and returns the
   cell index (0xFF when outside). */

uint Room_GetCellAtPoint(short param_1,short param_2)

{
  ushort *puVar1;
  uint uVar2;
  ushort *puVar3;
  
  uVar2 = (uint)**(byte **)(DAT_800cab10 + 0x58);
  puVar1 = (ushort *)(*(byte **)(DAT_800cab10 + 0x58) + uVar2 * 0xc);
  puVar3 = puVar1 + 1;
  while( true ) {
    puVar3 = puVar3 + -6;
    uVar2 = uVar2 - 1;
    if (((ushort)(param_1 - *puVar3) < (ushort)(puVar1[-3] - *puVar3)) &&
       ((ushort)(param_2 - puVar1[-4]) < (ushort)(puVar1[-2] - puVar1[-4]))) break;
    puVar1 = puVar1 + -6;
    if ((uVar2 & 0xff) == 0) {
      return 0xff;
    }
  }
  DAT_1f800000 = (uint)puVar1[-1];
  _DAT_1f800004 = (uint)*puVar1;
  return uVar2 & 0xff;
}

// Room_GetFloorMaterial @ 8002d2f8
/* [game] Returns the floor material byte for a position from the 10-byte floor boxes at room+0x5C;
   drives the footstep sound selection. */

undefined1 Room_GetFloorMaterial(short param_1,short param_2)

{
  undefined1 *puVar1;
  ushort *puVar2;
  
  puVar2 = (ushort *)(*(undefined1 **)(DAT_800cab10 + 0x5c) + 2);
  puVar1 = *(undefined1 **)(DAT_800cab10 + 0x5c);
  while (((uint)*(ushort *)(puVar1 + 6) <= (int)param_1 - (uint)*puVar2 ||
         ((uint)*(ushort *)(puVar1 + 8) <= (int)param_2 - (uint)*(ushort *)(puVar1 + 4)))) {
    puVar2 = puVar2 + 5;
    puVar1 = puVar1 + 10;
  }
  return puVar1[10];
}

// View_CopyWithMirror @ 80030c98
/* [game] Copies a GsRVIEW2/view matrix and mirrors the X or Z row (param_3 selects the axis,
   param_4 the mirror plane); used to build a mirrored camera view. */

void View_CopyWithMirror(int *param_1,int *param_2,char param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = param_1[1];
  iVar2 = param_1[2];
  iVar3 = param_1[3];
  *param_2 = *param_1;
  param_2[1] = iVar1;
  param_2[2] = iVar2;
  param_2[3] = iVar3;
  iVar1 = param_1[5];
  iVar2 = param_1[6];
  iVar3 = param_1[7];
  param_2[4] = param_1[4];
  param_2[5] = iVar1;
  param_2[6] = iVar2;
  param_2[7] = iVar3;
  if (param_3 == '\0') {
    param_2[2] = (param_4 & 0xffff) * 2 - param_1[2];
    param_2[5] = (param_4 & 0xffff) * 2 - param_1[5];
  }
  else {
    *param_2 = (param_4 & 0xffff) * 2 - *param_1;
    param_2[3] = (param_4 & 0xffff) * 2 - param_1[3];
  }
  return;
}

// Room_TestViewLine @ 80030d54
/* [game] Tests whether the line from a room cell point to a target stays inside the room bounds
   0x800BC2CE/0x800BC2D0, interpolating along the major axis. */

bool Room_TestViewLine(int param_1,uint param_2,int param_3)

{
  int iVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  
  iVar4 = (param_2 & 0x7f) * 8;
  uVar6 = *(int *)(param_3 - (iVar4 + -8)) - (uint)DAT_800bc356;
  uVar5 = *(int *)(param_1 - (iVar4 + -8)) - (uint)DAT_800bc356;
  if ((int)(uVar6 ^ uVar5) < 0) {
    bVar2 = false;
  }
  else {
    iVar1 = (*(int *)(iVar4 + param_3) - *(int *)(iVar4 + param_1)) * uVar5;
    iVar3 = uVar6 + uVar5;
    if (iVar3 == 0) {
      trap(0x1c00);
    }
    if ((iVar3 == -1) && (iVar1 == -0x80000000)) {
      trap(0x1800);
    }
    DAT_1f800014 = iVar1 / iVar3 + *(int *)(iVar4 + param_1);
    bVar2 = DAT_1f800014 - (uint)DAT_800bc2ce < (uint)DAT_800bc2d0 - (uint)DAT_800bc2ce;
  }
  return bVar2;
}

// Room_DrawCellMeshes @ 80030e18
/* [game] Draws the current cell's meshes: sets the GsRVIEW2 to the cell view (with mirroring),
   applies the tint matrix, calls DrawObjectMeshes(entity) and restores the view. */

void Room_DrawCellMeshes(void)

{
  undefined2 uVar1;
  uint uVar2;
  GsRVIEW2 GStack_38;
  
  Model_CopyJointState();
  uVar1 = DAT_800bc356;
  DAT_1f800018 = *(undefined4 *)(DAT_800cab14 + 0x98);
  uVar2 = DAT_800c3000 & 2;
  *(undefined4 *)(DAT_800cab14 + 0x98) = *(undefined4 *)(DAT_800cab14 + 0xac);
  View_CopyWithMirror((uint)DAT_800c8662 * 0x2c + DAT_800cab10 + 0x9c,&GStack_38,uVar2 != 0,uVar1);
  GsSetRefView2(&GStack_38);
  DAT_1f8003e4 = DAT_800bc4cc;
  DAT_1f8003e8 = DAT_800bc4d0;
  DAT_1f8003ec = DAT_800bc4d4;
  DAT_1f8003f0 = DAT_800bc4d8;
  DAT_1f8003f4 = DAT_800bc4dc;
  DAT_1f8003f8 = DAT_800bc4e0;
  DAT_1f8003fc = DAT_800bc4e4;
  DAT_1f8003e0._0_2_ = (short)DAT_800bc4c8;
  DAT_1f8003e0 = CONCAT22((short)((uint)DAT_800bc4c8 >> 0x10),-(short)DAT_1f8003e0);
  GsMulCoord2((MATRIX *)&DAT_1f8003e0,(MATRIX *)&DAT_800bc520);
  DrawObjectMeshes(DAT_800cab14);
  GsSetRefView2((GsRVIEW2 *)((uint)DAT_800c8662 * 0x2c + DAT_800cab10 + 0x9c));
  *(undefined4 *)(DAT_800cab14 + 0x98) = DAT_1f800018;
  return;
}

// SetupObjectMatrix @ 800313e8
/* [game] Builds the render matrix for the current room object: RotMatrix from angles at +0x72,
   optional uniform scale, then walks the object's mesh script (+0x90) calling BuildMeshNodeMatrices
   for each node. */

void SetupObjectMatrix(int param_1)

{
  bool bVar1;
  char cVar2;
  char cVar3;
  uint *puVar4;
  char *pcVar5;
  char *pcVar6;
  
  if (((*(char *)(DAT_800cab14 + 1) != '\r') && (*(char *)(DAT_800cab14 + 1) != '\x12')) ||
     (*(char *)(DAT_800cab14 + 2) != '\x01')) {
    puVar4 = *(uint **)(DAT_800cab14 + 0x98);
    pcVar5 = (char *)((**(ushort **)(DAT_800cab14 + 0x90) & 0xfffc) +
                     (int)*(ushort **)(DAT_800cab14 + 0x90));
    pcVar6 = pcVar5 + *(ushort *)(pcVar5 + 2);
    if ((*(byte *)(DAT_800cab14 + 3) & 0x80) == 0) {
      RotMatrix((SVECTOR *)(DAT_800cab14 + 0x72),(MATRIX *)(DAT_800cab14 + 0x20));
    }
    if (param_1 != 0) {
      DAT_1f8003d0 = param_1;
      DAT_1f8003d4 = param_1;
      DAT_1f8003d8 = param_1;
      ScaleMatrix((MATRIX *)(DAT_800cab14 + 0x20),(VECTOR *)&DAT_1f8003d0);
    }
    if ((*puVar4 & 0x48) == 8) {
      GsMulCoord0((MATRIX *)(DAT_800cab14 + 0x20),(MATRIX *)(puVar4 + 9),(MATRIX *)(puVar4 + 0x11));
      *(byte *)((int)puVar4 + 2) = 0;
      *(byte *)puVar4 = (byte)*puVar4 & 0xf5 | 0x50;
    }
    if ((*puVar4 & 2) != 0) {
      GsMulCoord0((MATRIX *)(DAT_800cab14 + 0x20),(MATRIX *)(puVar4 + 9),(MATRIX *)(puVar4 + 0x11));
    }
    cVar3 = *pcVar5;
    while (bVar1 = cVar3 != '\0', cVar3 = cVar3 + -1, bVar1) {
      cVar2 = *pcVar6;
      pcVar6 = pcVar6 + 1;
      BuildMeshNodeMatrices(puVar4 + 0x11,pcVar5,cVar2,puVar4);
    }
  }
  return;
}

// BuildMeshNodeMatrices @ 80031564
/* [game] Recursive mesh-node matrix builder: GsMulCoord0 for the node's two matrices, then recurses
   over its child list. Called once per node by SetupObjectMatrix. */

void BuildMeshNodeMatrices(MATRIX *param_1,int param_2,uint param_3)

{
  bool bVar1;
  undefined1 uVar2;
  char cVar3;
  char *pcVar4;
  uint *puVar5;
  undefined1 *puVar6;
  
  pcVar4 = (char *)(param_2 + (param_3 & 0xff) * 4);
  puVar5 = (uint *)((param_3 & 0xff) * 0x7c + *(int *)(DAT_800cab14 + 0x98));
  puVar6 = (undefined1 *)(param_2 + (uint)*(ushort *)(pcVar4 + 2));
  if ((*puVar5 & 0x48) == 8) {
    GsMulCoord0(param_1,(MATRIX *)(puVar5 + 9),(MATRIX *)(puVar5 + 0x11));
    *(byte *)((int)puVar5 + 2) = 0;
    *(byte *)puVar5 = (byte)*puVar5 & 0xf5 | 0x50;
  }
  if ((*puVar5 & 2) != 0) {
    GsMulCoord0(param_1,(MATRIX *)(puVar5 + 9),(MATRIX *)(puVar5 + 0x11));
  }
  cVar3 = *pcVar4;
  while (bVar1 = cVar3 != '\0', cVar3 = cVar3 + -1, bVar1) {
    uVar2 = *puVar6;
    puVar6 = puVar6 + 1;
    BuildMeshNodeMatrices(puVar5 + 0x11,param_2,uVar2,puVar5);
  }
  return;
}

// DrawObjectMeshes @ 80031660
/* [game] Draws every primitive group of the current object: GsMulCoord0 per group, SetLightMatrix +
   GsSetLsMatrix, then GsPrstTG3L (or GsPrstTG3NL when bit 0x80 is set) into the ordering table.
   Primitive records are 0x7C bytes. */

void DrawObjectMeshes(int param_1)

{
  bool bVar1;
  byte bVar2;
  int iVar3;
  byte *pbVar4;
  byte *pbVar5;
  byte bVar6;
  MATRIX MStack_88;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  
  if (((*(char *)(DAT_800cab14 + 1) != '\r') && (*(char *)(DAT_800cab14 + 1) != '\x12')) ||
     (*(char *)(DAT_800cab14 + 2) != '\x01')) {
    DAT_1f80001c = (uint)((*(byte *)(param_1 + 3) & 0x7f) == 0);
    bVar6 = *(char *)(param_1 + 0x8d) - 1;
    pbVar4 = (byte *)(*(int *)(param_1 + 0x98) + (uint)bVar6 * 0x7c);
    SetObjectFlatLights(param_1 + 0x34);
    pbVar5 = pbVar4 + 0x18;
    do {
      bVar2 = *pbVar4;
      if ((*(char *)(param_1 + 1) == '\r') || (*(char *)(param_1 + 1) == '\x12')) {
        SetObjectFlatLights(pbVar4 + 0x58);
      }
      if ((bVar2 & 4) != 0) {
        DAT_1f8003ca = 0x1e;
        DAT_1f8003c8 = 0;
        DAT_1f8003cc = 0;
        pbVar5[-0xffffffff00000014] = 0xec;
        pbVar5[-0xffffffff00000013] = 0xff;
        pbVar5[-0xffffffff00000010] = 0;
        pbVar5[-0xffffffff0000000f] = 0;
        pbVar5[-0xffffffff00000012] = 200;
        pbVar5[-0xffffffff00000011] = 0;
        Player_UpdateJointBlend(pbVar4,0xffffffdd,0xffffff9c,1);
      }
      if ((bVar2 & 1) == 0) {
        if ((bVar2 & 0x20) != 0) {
          Player_DrawMesh(pbVar4);
        }
      }
      else {
        local_68 = DAT_800bc520;
        local_64 = DAT_800bc524;
        local_60 = DAT_800bc528;
        local_5c = DAT_800bc52c;
        local_58 = DAT_800bc530;
        local_54 = DAT_800bc534;
        local_50 = DAT_800bc538;
        local_4c = DAT_800bc53c;
        GsMulCoord0((MATRIX *)&DAT_800bc520,(MATRIX *)(pbVar4 + 0x44),&MStack_88);
        MulMatrix0((MATRIX *)&DAT_800bb920,(MATRIX *)(pbVar4 + 0x44),(MATRIX *)&DAT_1f8003e0);
        if (DAT_1f80001c == 0) {
          if ((bVar2 & 0x74) != 0) goto LAB_80031848;
LAB_8003186c:
          DAT_1f800038 = *(undefined4 **)(pbVar5 + -4);
          SetLightMatrix((MATRIX *)&DAT_1f8003e0);
          GsSetLsMatrix(&MStack_88);
          if ((bVar2 & 0x80) == 0) {
            GsPrstTG3L(DAT_1f800038[4],*DAT_1f800038,DAT_1f800038[2],
                       (uint)DAT_800c3010 * 0x28 + *(int *)pbVar5 + 8,DAT_1f800038[5],4,
                       &DAT_800c88c8 + (uint)DAT_800c3010 * 5);
          }
          else {
            GsPrstTG3NL(DAT_1f800038[4],*DAT_1f800038,DAT_1f800038[2],
                        (uint)DAT_800c3010 * 0x28 + *(int *)pbVar5 + 8,DAT_1f800038[5],4,
                        &DAT_800c88c8 + (uint)DAT_800c3010 * 5);
          }
        }
        else if ((bVar2 & 0x74) != 0) {
LAB_80031848:
          iVar3 = Room_PointInCell(pbVar4 + 0x58,DAT_800cab0c);
          if (iVar3 != 0) goto LAB_8003186c;
        }
      }
      pbVar5 = pbVar5 + -0x7c;
      pbVar4 = pbVar4 + -0x7c;
      bVar1 = bVar6 != 0;
      bVar6 = bVar6 - 1;
    } while (bVar1);
  }
  return;
}

// Camera_ClearJitter @ 80031a58
/* [game] Zeroes the two 16-bit jitter/offset words at 0x800C51BC+0x7B8 and +0x7BA, cancelling the
   screen-shake offsets. */

void Camera_ClearJitter(void)

{
  int iVar1;
  
  iVar1 = DAT_800c51bc;
  *(undefined2 *)(DAT_800c51bc + 0x7b8) = 0;
  *(undefined2 *)(iVar1 + 0x7ba) = 0;
  return;
}

// ShowLoadingScreen @ 800376dc
/* [game] Modal 'loading / please wait' sequence: streams an image from the CD into VRAM via
   FUN_8005CE44, animates it with GsSwapDispBuff+VSync, and blocks until the pad mask for that
   screen is pressed (or a timeout). Clears the framebuffers on exit. */

void ShowLoadingScreen(uint param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  u_char uVar3;
  u_char uVar4;
  u_char uVar5;
  int iVar6;
  uint uVar7;
  RECT local_30 [2];
  
  Fmv_SetVolume(0x80);
  uVar7 = 0;
  Fmv_SetMonoMode(DAT_800c889c >> 7 ^ 1);
  FUN_8007ed1c(0,0,1);
  while( true ) {
    iVar6 = param_1 * 0x14;
    iVar1 = Fmv_PlayFileByEntry(*(undefined4 *)(&DAT_80094898 + iVar6),2,
                                *(undefined2 *)(&DAT_8009489c + iVar6),param_2,
                                *(undefined2 *)(&DAT_8009489e + iVar6),
                                param_2 + (uint)*(ushort *)(&DAT_8009489e + iVar6) * 0x800,
                                param_2 + (uint)*(ushort *)(&DAT_8009489e + iVar6) * 0x800 +
                                (*(uint *)(&DAT_800948a4 + iVar6) & 0xfffffffc),
                                (*(uint *)(&DAT_800948a4 + iVar6) >> 2) * 8 +
                                param_2 + (uint)*(ushort *)(&DAT_8009489e + iVar6) * 0x800,
                                *(undefined2 *)(&DAT_800948a2 + iVar6));
    if (iVar1 != 1) break;
    Fmv_StopPlayback();
  }
  if (param_1 - 2 < 0xd) {
    GsInitGraph2(0x100,0xf0,0,0,1);
  }
  do {
    iVar1 = GsGetActiveBuff();
    iVar1 = Fmv_StreamDecode(uVar7,-(iVar1 != 0) & 0xf0);
    Fmv_WaitFrame();
    VSync(0);
    uVar2 = Fmv_GetFrameIndex();
    if (((uVar2 - 0x97e < 10) && ((DAT_800c868b & 3) == 1)) && (param_1 == 1)) {
      uVar7 = 0x400;
      Fmv_UnmuteAll();
      DAT_800b2460 = 1;
      Fmv_ReadSector(0xa15);
    }
    if (((0xa15 < uVar2) && ((DAT_800c868b & 3) == 1)) && ((param_1 == 1 && (DAT_800b2460 == 1)))) {
      Fmv_MuteAll();
      DAT_800b2460 = 0;
    }
    if (((0xa1d < uVar2) && ((DAT_800c868b & 3) == 1)) && ((param_1 == 1 && ((uVar7 & 0x400) != 0)))
       ) {
      uVar7 = 0x800;
    }
    VSync(0);
    GsSwapDispBuff();
    UpdatePadState();
    if (param_1 < 0xe) {
      if ((DAT_800cf850 & *(ushort *)(&DAT_800948a8 + iVar6)) != 0) {
        iVar1 = 1;
      }
    }
    else if (((DAT_800cf850 & *(ushort *)(&DAT_800948a8 + iVar6)) != 0) && (0x4b < uVar2)) {
      iVar1 = 1;
    }
  } while (iVar1 == 0);
  if (param_1 == 0) {
    Fmv_StopPlayback();
    VSync(0);
    iVar1 = GsGetActiveBuff();
    GsInitGraph2(0x140,0xf0,0,0,0);
    GsInit3D();
    VSync(0);
    local_30[0].x = 0;
    if (iVar1 == 0) {
      local_30[0].y = 0;
    }
    else {
      local_30[0].y = 0xf0;
    }
    local_30[0].w = 0x140;
    local_30[0].h = 0xf0;
    LoadImage(local_30,&DAT_801d10ec);
    DrawSync(0);
    VSync(0);
    GsSwapDispBuff();
    iVar1 = GsGetActiveBuff();
    local_30[0].x = 0;
    if (iVar1 == 0) {
      local_30[0].y = 0;
    }
    else {
      local_30[0].y = 0xf0;
    }
    local_30[0].w = 0x140;
    local_30[0].h = 0xf0;
    LoadImage(local_30,&DAT_801d10ec);
    DrawSync(0);
  }
  else if (param_1 - 2 < 0xc) {
    Fmv_StopPlayback();
    VSync(0);
    Room_UploadBackdrop();
    iVar1 = GsGetActiveBuff();
    GsInitGraph2(0x140,0xf0,0,0,0);
    GsInit3D();
    VSync(0);
    local_30[0].x = 0;
    if (iVar1 == 0) {
      local_30[0].y = 0;
    }
    else {
      local_30[0].y = 0xf0;
    }
    local_30[0].w = 0x140;
    local_30[0].h = 0xf0;
    uVar3 = '\0';
    if (param_1 == 2) {
      uVar3 = 0xff;
      uVar4 = 0xff;
      uVar5 = 0xff;
    }
    else {
      uVar4 = '\0';
      uVar5 = '\0';
    }
    ClearImage(local_30,uVar3,uVar4,uVar5);
    DrawSync(0);
    VSync(0);
    GsSwapDispBuff();
    iVar1 = GsGetActiveBuff();
    local_30[0].x = 0;
    if (iVar1 == 0) {
      local_30[0].y = 0;
    }
    else {
      local_30[0].y = 0xf0;
    }
    local_30[0].w = 0x140;
    local_30[0].h = 0xf0;
    uVar3 = '\0';
    if (param_1 == 2) {
      uVar3 = 0xff;
      uVar4 = 0xff;
      uVar5 = 0xff;
    }
    else {
      uVar4 = '\0';
      uVar5 = '\0';
    }
    ClearImage(local_30,uVar3,uVar4,uVar5);
    DrawSync(0);
    if (param_1 != 0) {
      Room_SetRefView();
    }
  }
  else {
    iVar1 = GsGetActiveBuff();
    VSync(0);
    local_30[0].x = 0;
    if (iVar1 == 0) {
      local_30[0].y = 0;
    }
    else {
      local_30[0].y = 0xf0;
    }
    local_30[0].w = 0x1e0;
    local_30[0].h = 0xf0;
    ClearImage(local_30,'\0','\0','\0');
    DrawSync(0);
    VSync(0);
    GsSwapDispBuff();
    iVar1 = GsGetActiveBuff();
    local_30[0].x = 0;
    if (iVar1 == 0) {
      local_30[0].y = 0;
    }
    else {
      local_30[0].y = 0xf0;
    }
    local_30[0].w = 0x1e0;
    local_30[0].h = 0xf0;
    ClearImage(local_30,'\0','\0','\0');
    DrawSync(0);
    Fmv_StopPlayback();
  }
  return;
}

// Room_BuildSpriteObjects @ 80037cec
/* [game (recovered)] Rebuilds the room sprite-object array at 0x800BB984 (0x24 stride) from the
   current camera cell's sprite table room+0x94: for every sprite group/cell it writes the active
   flag (+0x1C), the sprite id (+0x1D) and the position/size/rotation fields; called from
   Room_ApplyCellChange. */

void Room_BuildSpriteObjects(void)

{
  ushort uVar1;
  ushort uVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  ushort *puVar7;
  ushort *puVar8;
  uint uVar9;
  short *psVar10;
  ushort uVar11;
  ushort *puVar12;
  uint uVar13;
  
  uVar11 = 0;
  piVar5 = *(int **)(DAT_800cab10 + (uint)DAT_800c8662 * 0x2c + 0x94);
  uVar13 = 0;
  puVar12 = (ushort *)(piVar5 + 1);
  puVar8 = puVar12 + *piVar5 * 4;
  if (*piVar5 != 0) {
    psVar10 = (short *)((int)piVar5 + 10);
    do {
      uVar9 = 0;
      if (*puVar12 != 0) {
        puVar7 = puVar8 + 5;
        do {
          uVar3 = (uint)uVar11;
          iVar6 = uVar3 * 0x24;
          (&DAT_800bb9a0)[iVar6] = 1;
          (&DAT_800bb9a1)[iVar6] = (char)uVar13 + '\x01';
          uVar1 = (ushort)DAT_800cab05;
          (&DAT_800bb990)[uVar3 * 0x12] = (psVar10[-2] & 0x3fU) << 4;
          (&DAT_800bb992)[uVar3 * 0x12] = uVar1 + 0x1e0;
          (&DAT_800bb98e)[iVar6] = (char)*puVar8;
          (&DAT_800bb98f)[iVar6] = *(undefined1 *)((int)puVar7 + -9);
          (&DAT_800bb984)[uVar3 * 0x12] = (ushort)(byte)puVar7[-4] + psVar10[-1] + -0xa0;
          (&DAT_800bb986)[uVar3 * 0x12] = (ushort)*(byte *)((int)puVar7 + -7) + *psVar10 + -0x78;
          (&DAT_800bb9a2)[uVar3 * 0x12] = puVar7[-3];
          uVar1 = puVar7[-2];
          (&DAT_800bb98c)[uVar3 * 0x12] = (ushort)DAT_800cab04 + (uVar1 & 0x1f);
          if ((uVar1 & 0xf000) == 0) {
            puVar8 = puVar8 + 6;
            (&DAT_800bb988)[uVar3 * 0x12] = puVar7[-1];
            uVar2 = *puVar7;
            puVar7 = puVar7 + 6;
          }
          else {
            puVar7 = puVar7 + 4;
            puVar8 = puVar8 + 4;
            uVar2 = (uVar1 >> 0xc) << 3;
            (&DAT_800bb988)[uVar3 * 0x12] = uVar2;
          }
          (&DAT_800bb98a)[uVar3 * 0x12] = uVar2;
          uVar4 = (uint)uVar11;
          uVar3 = (&DAT_800bb980)[uVar4 * 9];
          (&DAT_800bb980)[uVar4 * 9] = uVar3 | 0x40;
          uVar11 = uVar11 + 1;
          if ((uVar1 & 0xc00) == 0) {
            (&DAT_800bb980)[uVar4 * 9] = uVar3 | 0x8000040;
          }
          (&DAT_800bb980)[uVar4 * 9] =
               (uVar1 >> 5 & 3) << 0x1c | (uVar1 >> 7 & 3) << 0x18 | (&DAT_800bb980)[uVar4 * 9];
          uVar9 = uVar9 + 1;
        } while (uVar9 < *puVar12);
      }
      psVar10 = psVar10 + 4;
      uVar13 = uVar13 + 1;
      puVar12 = puVar12 + 4;
    } while (uVar13 < **(uint **)(DAT_800cab10 + (uint)DAT_800c8662 * 0x2c + 0x94));
  }
  *DAT_800cab10 = (char)uVar11;
  if (uVar11 != 0) {
    Tim_UploadToVram(*(undefined4 *)(DAT_800cab10 + (uint)DAT_800c8662 * 0x2c + 0x98));
  }
  return;
}

// DrawSpriteList @ 80037fe0
/* [game] Draws the fast-sprite list at 0x800BB980 (0x24-byte entries) with GsSortFastSprite,
   priority clamped to 0x3FF. Part of the room's 2D overlay pass. */

void DrawSpriteList(void)

{
  ushort pri;
  int iVar1;
  uint uVar2;
  
  if (((DAT_800c3004 & 0x2000000) == 0) && (uVar2 = 0, *DAT_800cab10 != 0)) {
    iVar1 = 0;
    do {
      if ((&DAT_800bb9a0)[iVar1] != '\0') {
        pri = *(ushort *)((int)&DAT_800bb9a2 + iVar1) >> 2;
        if (0x3ff < pri) {
          pri = 0x3ff;
        }
        GsSortFastSprite((GsSPRITE *)((int)&DAT_800bb980 + iVar1),
                         (GsOT *)(&DAT_800c88c8 + (uint)DAT_800c3010 * 5),pri);
      }
      uVar2 = uVar2 + 1;
      iVar1 = iVar1 + 0x24;
    } while (uVar2 < *DAT_800cab10);
  }
  return;
}

// RoomSprite_HideById @ 800380c8
/* [game (recovered)] Clears the active flag (+0x1C) of every room sprite object whose id (+0x1D)
   equals param_1 (stride 0x24 at 0x800BB984). Used by the ObjectScript RoomSprite opcode and the
   passcode panel. */

void RoomSprite_HideById(char param_1)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = 0;
  if (*DAT_800cab10 != 0) {
    iVar1 = 0;
    do {
      uVar2 = uVar2 + 1;
      if ((&DAT_800bb9a1)[iVar1] == param_1) {
        (&DAT_800bb9a0)[iVar1] = 0;
      }
      iVar1 = iVar1 + 0x24;
    } while (uVar2 < *DAT_800cab10);
  }
  return;
}

// RoomSprite_ShowById @ 80038140
/* [game (recovered)] Sets the active flag (+0x1C) of every room sprite object whose id (+0x1D)
   equals param_1 (stride 0x24 at 0x800BB984). */

void RoomSprite_ShowById(char param_1)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = 0;
  if (*DAT_800cab10 != 0) {
    iVar1 = 0;
    do {
      uVar2 = uVar2 + 1;
      if ((&DAT_800bb9a1)[iVar1] == param_1) {
        (&DAT_800bb9a0)[iVar1] = 1;
      }
      iVar1 = iVar1 + 0x24;
    } while (uVar2 < *DAT_800cab10);
  }
  return;
}

// UpdateObjectNodeMatrix @ 800443f0
/* [game] Rebuilds one node matrix of the current object with RotMatrixYXZ from the node angle pair
   at +0x76/+0x78, then CompMatrix into the node slot. */

void UpdateObjectNodeMatrix(void)

{
  int iVar1;
  
  if (*(char *)(DAT_800cab14 + 0xd8) != '\0') {
    DAT_1f8003c8 = 0;
    iVar1 = *(int *)(DAT_800cab14 + 0x98) + (uint)*(byte *)(DAT_800cab14 + 0xdd) * 0x7c;
    DAT_1f8003ca = *(undefined2 *)(iVar1 + 0x76);
    DAT_1f8003cc = *(undefined2 *)(iVar1 + 0x78);
    DAT_1f8003e0 = DAT_800bc4c8;
    DAT_1f8003e4 = DAT_800bc4cc;
    DAT_1f8003e8 = DAT_800bc4d0;
    DAT_1f8003ec = DAT_800bc4d4;
    DAT_1f8003f0 = DAT_800bc4d8;
    DAT_1f8003f4 = DAT_800bc4dc;
    DAT_1f8003f8 = DAT_800bc4e0;
    DAT_1f8003fc = DAT_800bc4e4;
    RotMatrixYXZ((SVECTOR *)&DAT_1f8003c8,(MATRIX *)&DAT_1f8003e0);
    CompMatrix((MATRIX *)(iVar1 + 0x44),(MATRIX *)&DAT_1f8003e0,(MATRIX *)(iVar1 + 0x44));
  }
  return;
}

// GetRoomFileIndex @ 800463ac
/* WARNING: Removing unreachable block (ram,0x800463cc) */
/* WARNING: Removing unreachable block (ram,0x800463d0) */
/* WARNING: Removing unreachable block (ram,0x8004641c) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [game] Selects the room model file index for the current room/character from the tables at
   0x80095AA4 / 0x80095E24, with the Director's Cut / Arrange variants. */

byte GetRoomFileIndex(void)

{
  undefined1 uVar1;
  char cVar2;
  uint *puVar3;
  uint uVar4;
  uint *puVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint *puVar9;
  uint *puVar10;
  byte bVar11;
  uint local_40 [7];
  undefined1 local_24 [36];
  
  bVar11 = 0;
  puVar3 = &DAT_8001069c;
  puVar5 = local_40;
  do {
    puVar10 = puVar5;
    puVar9 = puVar3;
    uVar6 = puVar9[1];
    uVar7 = puVar9[2];
    uVar8 = puVar9[3];
    *puVar10 = *puVar9;
    puVar10[1] = uVar6;
    puVar10[2] = uVar7;
    puVar10[3] = uVar8;
    puVar3 = puVar9 + 4;
    puVar5 = puVar10 + 4;
  } while (puVar9 + 4 != (uint *)&UNK_800106cc);
  uVar6 = puVar9[5];
  uVar7 = puVar9[6];
  uVar4 = puVar9[7];
  uVar8 = (int)puVar10 + 0x13U & 3;
  puVar3 = (uint *)(((int)puVar10 + 0x13U) - uVar8);
  *puVar3 = *puVar3 & -1 << (uVar8 + 1) * 8 | _UNK_800106cc >> (3 - uVar8) * 8;
  puVar10[4] = _UNK_800106cc;
  uVar8 = (int)puVar10 + 0x17U & 3;
  puVar3 = (uint *)(((int)puVar10 + 0x17U) - uVar8);
  *puVar3 = *puVar3 & -1 << (uVar8 + 1) * 8 | uVar6 >> (3 - uVar8) * 8;
  puVar10[5] = uVar6;
  uVar6 = (int)puVar10 + 0x1bU & 3;
  puVar3 = (uint *)(((int)puVar10 + 0x1bU) - uVar6);
  *puVar3 = *puVar3 & -1 << (uVar6 + 1) * 8 | uVar7 >> (3 - uVar6) * 8;
  puVar10[6] = uVar7;
  *(char *)(puVar10 + 7) = (char)uVar4;
  uVar1 = *(undefined1 *)((int)puVar9 + 0x1e);
  *(undefined1 *)((int)puVar10 + 0x1d) = *(undefined1 *)((int)puVar9 + 0x1d);
  *(undefined1 *)((int)puVar10 + 0x1e) = uVar1;
  if ((DAT_800c3004 & 0x20000) != 0) {
    uVar6 = 0;
    do {
      cVar2 = *(char *)((int)local_40 + uVar6 + (uint)(byte)DAT_800c8660 * 9);
      bVar11 = bVar11 + 1;
      if ((cVar2 != -1) && (DAT_800c8660._1_1_ == cVar2)) {
        return (byte)DAT_800c8660 + 7;
      }
      uVar6 = (uint)bVar11;
    } while (bVar11 < 9);
  }
  return (byte)DAT_800c8660;
}

// InitRoomScene @ 8004653c
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [game] Scene/room begin: resets the object flags, loads the player character (and handles the
   Chris/Jill switch at 0x800C8669), reloads the inventory icons, respawns the player and
   repositions the room objects/pointers. */

void InitRoomScene(void)

{
  undefined2 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  byte *pbVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  byte *unaff_s4;
  
  uVar7 = 0;
  DAT_800cab1c = DAT_800cab20;
  DAT_800c3000 = DAT_800c3000 & 0xfffffff0;
  DAT_800c3004 = DAT_800c3004 & 0xfffffff0;
  ClutAnim_Reset();
  ObjScript_InitTable();
  iVar5 = 0;
  DAT_800c300c = 0;
  DAT_800c3008 = 0;
  do {
    (&DAT_800cf68e)[iVar5] = 0;
    uVar7 = uVar7 + 1;
    iVar5 = iVar5 + 0x34;
  } while (uVar7 < 8);
  DAT_800c5204 = 0;
  DAT_800c3000 = DAT_800c3000 & 0xffefffff;
  DAT_800c5200 = DAT_800c5200 & 0xbf;
  FlagSet_RoomVariant((char)DAT_800c8660,DAT_800c8660._1_1_);
  DAT_800c8676 = 0xffff;
  GameFlags_Reset();
  DAT_800cab06 = DAT_800cab06 & 0xff00;
  InteractiveScreen_Reset();
  uVar3 = DAT_800c868a;
  uVar2 = DAT_800c8689;
  uVar1 = DAT_800c51ac;
  if (DAT_800c5125 == DAT_800c8669) goto LAB_800468cc;
  if ((DAT_800c8669 & 8) == 0) {
    if ((DAT_800c8669 < 4) && (DAT_800c5125 < 4)) {
      DAT_800c5125 = DAT_800c8669;
      if (DAT_800c8669 == 3) {
        DAT_800c51ac = 0x58;
        DAT_800c5299 = 0x58;
        _DAT_800b2494 = (ushort)DAT_800c5200;
        DAT_800b2490 = uVar1;
        if ((DAT_800c3004 & 0x40000) != 0) {
          DAT_800c51ac = 0x8c;
          DAT_800c5299 = 0x8c;
        }
        if ((DAT_800c3004 & 0x20000) != 0) {
          DAT_800c51ac = 0x40;
          DAT_800c5299 = 0x40;
        }
        DAT_800c5200 = 0;
        DAT_800be8f0 = &DAT_800c8790;
        DAT_800c8689 = 0;
        DAT_800c868a = uVar2;
      }
      else {
        DAT_800c5299 = 0x8c;
        if ((DAT_800c3004 & 0x40000) != 0) {
          DAT_800c5299 = 0xb4;
        }
        if ((DAT_800c3004 & 0x20000) != 0) {
          DAT_800c5299 = 100;
        }
        DAT_800be8f0 = &DAT_800c8784;
        DAT_800c868a = 0;
        DAT_800c5200 = DAT_800b2494;
        DAT_800c51ac = DAT_800b2490;
        DAT_800c8689 = uVar3;
      }
      goto LAB_80046878;
    }
  }
  else {
    if ((DAT_800c3004 & 0x20000) == 0) {
      uVar7 = 0x4000000;
LAB_800466dc:
      DAT_800c3004 = DAT_800c3004 | uVar7;
    }
    else {
      iVar5 = CheckFlagBank(&DAT_800c8700,0x6f);
      if ((iVar5 != 0) || (iVar5 = CheckFlagBank(&DAT_800c8700,0x70), iVar5 != 0)) {
        uVar7 = DAT_800c3004;
        DAT_800c3004 = 0x4000000;
        goto LAB_800466dc;
      }
      DAT_800c3004 = DAT_800c3004 & 0xfbffffff;
    }
    DAT_800c8669 = DAT_800c8669 & 7;
LAB_80046878:
    Inventory_LoadItemModels(DAT_800cab1c);
    DAT_800c51a8 = 0;
    PlayerInitEntity();
    Sound_LoadVabBank1(DAT_800c5126,DAT_800cab1c);
  }
  DAT_800c5125 = DAT_800c8669;
  Sound_LoadVabBank3(DAT_800c8669);
LAB_800468cc:
  uVar7 = 0;
  LoadRoomModelFile();
  Room_SetupCollisionCallbacks();
  Sound_LoadRoomVab();
  Room_BindTexturePages();
  DAT_800cab1c = *(int *)(DAT_800cab10 + 0x90);
  if (*(char *)(DAT_800cab10 + 2) != '\0') {
    piVar6 = &DAT_800bc280;
    do {
      *piVar6 = DAT_800cab1c;
      DAT_800cab1c = DAT_800cab1c + 0xa4;
      *(undefined1 *)*piVar6 = 0;
      uVar7 = uVar7 + 1;
      piVar6 = piVar6 + 1;
    } while (uVar7 < *(byte *)(DAT_800cab10 + 2));
  }
  uVar7 = 0;
  if (*(char *)(DAT_800cab10 + 3) != '\0') {
    piVar6 = &DAT_800bb940;
    do {
      *piVar6 = DAT_800cab1c;
      DAT_800cab1c = DAT_800cab1c + 0xa4;
      *(undefined1 *)*piVar6 = 0;
      uVar7 = uVar7 + 1;
      piVar6 = piVar6 + 1;
    } while (uVar7 < *(byte *)(DAT_800cab10 + 3));
  }
  _DAT_800cab04 = 0xa06;
  DAT_800c3022 = 0;
  DAT_800cab09 = 0xff;
  DAT_800bc354 = 0;
  DAT_800bc5a1 = 0;
  ObjScript_Execute(DAT_800bc9a4);
  DAT_800cab00 = DAT_800cab00 | 0x80;
  ScdEvent_RunAll();
  DAT_800cab00 = DAT_800cab00 & 0xff7f;
  Sound_UpdateRoomAmbience();
  DAT_800c5288 = *(undefined4 *)(DAT_800cab10 + 0x6c);
  DAT_800c528c = *(undefined4 *)(DAT_800cab10 + 0x70);
  DAT_800cab14 = &DAT_800c52a4;
  DAT_800cab09 = 0xff;
  uVar7 = 0;
  if (DAT_800c3022 != 0) {
    do {
      pbVar4 = DAT_800cab14;
      if ((*DAT_800cab14 & 1) != 0) {
        if (DAT_800cab14[1] == DAT_800cab09) {
          *(undefined4 *)(DAT_800cab14 + 0x90) = *(undefined4 *)(unaff_s4 + 0x90);
          *(undefined4 *)(pbVar4 + 0x94) = *(undefined4 *)(unaff_s4 + 0x94);
          *(int *)(pbVar4 + 0x14) = *(int *)(unaff_s4 + 0x14) + -0xc;
        }
        else {
          DAT_800cab09 = DAT_800cab14[1];
          LoadEntityModel(DAT_800cab14,DAT_800cab14[1] + 4);
        }
        Model_AllocJointSlots(DAT_800cab14,0x7c);
        Entity_LinkModelTmd(*(undefined4 *)(DAT_800cab14 + 0x14));
        DAT_800cab1c = Entity_CreateJointObjects(DAT_800cab1c);
        unaff_s4 = DAT_800cab14;
        uVar7 = uVar7 + 1;
        if ((DAT_800c3000 & 1) != 0) {
          Model_CloneJoints();
        }
      }
      DAT_800cab14 = DAT_800cab14 + 0x18c;
    } while (uVar7 < DAT_800c3022);
  }
  ClutAnim_UploadPalette(DAT_800cab05);
  DAT_800cab0c = *(undefined4 *)(DAT_800cab10 + 0x48);
  DAT_800cab06 = _DAT_800cab04;
  if ((DAT_800c3000 & 0x100000) == 0) {
    DAT_800c8662 = 0;
    Room_TestCellTransition(1);
  }
  else {
    Room_FindCellEntry();
  }
  if (((char)DAT_800c8660 == '\x02') && (DAT_800c8660._1_1_ == '\x03')) {
    DAT_800bae38 = DAT_800cab1c;
    iVar5 = Sound_LoadRoomVabPair();
    DAT_800cab1c = iVar5 + DAT_800cab1c;
  }
  return;
}

// LoadRoomModelFile @ 80046c70
/* [game] Loads the current room model archive from CD (file index from GetRoomFileIndex), then
   converts every embedded pointer in the header (object lists, model pointers, light data) from
   file-relative to absolute; sets the ambient light. */

void LoadRoomModelFile(void)

{
  byte bVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  undefined4 *puVar5;
  uint uVar6;
  int *piVar7;
  
  iVar2 = DAT_800cab1c;
  piVar7 = (int *)(DAT_800cab1c + 0x94);
  DAT_800cab10 = DAT_800cab1c;
  bVar1 = GetRoomFileIndex();
  uVar4 = (uint)bVar1;
  uVar6 = (uint)DAT_800c8660._1_1_;
  if ((&UNK_80095e24)[uVar6 + uVar4 * 0x20] == '\0') {
    if (((byte)(bVar1 - 5) < 2) || ((byte)(bVar1 - 0xc) < 2)) {
      uVar4 = (DAT_800c3000 >> 0x17 & 1) +
              (uint)*(ushort *)(&UNK_80095aa4 + uVar6 * 2 + uVar4 * 0x40);
    }
    else {
      uVar4 = (DAT_800c3000 >> 0x17 & 1) + *(ushort *)(&UNK_80095aa4 + uVar6 * 2 + uVar4 * 0x40) + 1
      ;
    }
  }
  else if (((byte)(bVar1 - 5) < 2) || ((byte)(bVar1 - 0xc) < 2)) {
    uVar4 = (uint)*(ushort *)(&UNK_80095aa4 + uVar6 * 2 + uVar4 * 0x40);
  }
  else {
    uVar4 = *(ushort *)(&UNK_80095aa4 + uVar6 * 2 + uVar4 * 0x40) + 1;
  }
  ReadFileFromCD(uVar4,DAT_800cab10);
  uVar4 = (uint)*(byte *)(DAT_800cab10 + 1);
  if (uVar4 != 0) {
    piVar3 = (int *)(iVar2 + 0x98);
    do {
      iVar2 = DAT_800cab1c;
      uVar4 = uVar4 - 1;
      *piVar7 = DAT_800cab1c + *piVar7;
      piVar7 = piVar7 + 0xb;
      *piVar3 = iVar2 + *piVar3;
      piVar3 = piVar3 + 0xb;
    } while (uVar4 != 0);
  }
  piVar7 = (int *)(DAT_800cab10 + 0x48);
  do {
    *piVar7 = DAT_800cab1c + *piVar7;
    piVar7 = piVar7 + 1;
  } while (piVar7 < (int *)(DAT_800cab10 + 0x94));
  uVar4 = (uint)*(byte *)(DAT_800cab10 + 2);
  piVar7 = *(int **)(DAT_800cab10 + 0x50);
  if (uVar4 != 0) {
    piVar3 = piVar7 + 1;
    puVar5 = (undefined4 *)(&DAT_800bc27c + uVar4 * 4);
    do {
      *puVar5 = 0;
      if (*piVar7 != 0) {
        *piVar7 = DAT_800cab1c + *piVar7;
      }
      puVar5 = puVar5 + -1;
      if (*piVar3 != 0) {
        *piVar3 = DAT_800cab1c + *piVar3;
      }
      uVar4 = uVar4 - 1;
      piVar3 = piVar3 + 2;
      piVar7 = piVar7 + 2;
    } while (uVar4 != 0);
  }
  uVar4 = (uint)*(byte *)(DAT_800cab10 + 3);
  piVar3 = *(int **)(DAT_800cab10 + 0x54);
  piVar7 = piVar3 + 1;
  if (uVar4 != 0) {
    puVar5 = &DAT_800bb93c + uVar4;
    do {
      *puVar5 = 0;
      if (*piVar3 != 0) {
        *piVar3 = DAT_800cab1c + *piVar3;
      }
      puVar5 = puVar5 + -1;
      if (*piVar7 != 0) {
        *piVar7 = DAT_800cab1c + *piVar7;
      }
      uVar4 = uVar4 - 1;
      piVar7 = piVar7 + 2;
      piVar3 = piVar3 + 2;
    } while (uVar4 != 0);
  }
  DAT_800bc9a4 = *(undefined4 *)(DAT_800cab10 + 0x60);
  piVar7 = *(int **)(DAT_800cab10 + 0x68);
  DAT_800be4ec = *(undefined4 *)(DAT_800cab10 + 100);
  iVar2 = *piVar7;
  DAT_800bc9ac = piVar7;
  while (iVar2 != 0) {
    *piVar7 = *piVar7 + (int)DAT_800bc9ac;
    piVar7 = piVar7 + 1;
    iVar2 = *piVar7;
  }
  GsSetAmbient((uint)*(ushort *)(DAT_800cab10 + 6),(uint)*(ushort *)(DAT_800cab10 + 8),
               (uint)*(ushort *)(DAT_800cab10 + 10));
  GsSetLightMode(0);
  return;
}

// Backdrop_SetImageBuffer @ 80051894
/* [game (recovered)] Selects the backdrop image buffer: stores the three parameters at
   0x800CF838/83C/834 (0x800CF834 chooses the second VRAM half in LoadBackdropImage). */

void Backdrop_SetImageBuffer(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  DAT_800cf838 = param_1;
  DAT_800cf83c = param_2;
  DAT_800cf834 = param_3;
  return;
}

// LoadBackdropImage @ 800518b4
/* [game] Loads the full 320x240 backdrop image (0x801D10EC or 0x801D1100 when the alternate
   backdrop is selected) into VRAM at the given framebuffer Y. */

void LoadBackdropImage(short param_1)

{
  u_long *p;
  RECT local_10;
  
  p = &DAT_801d10ec;
  if (DAT_800cf834 == 1) {
    p = (u_long *)&DAT_801d1100;
  }
  local_10.w = 0x140;
  local_10.x = 0;
  local_10.h = 0xf0;
  local_10.y = param_1;
  LoadImage(&local_10,p);
  return;
}

// Room_SetupCollisionCallbacks @ 8005190c
/* [game] PS1 Room_SetupCollisionCallbacks: relocates the four room collision section pointers at
   0x800CAB10+0x4C and installs the four boundary callbacks
   0x80052FAC/0x80052CE4/0x80053150/0x80052CE4 (0x800BC3DC..EC). Called from InitRoomScene. */

void Room_SetupCollisionCallbacks(void)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  iVar2 = *(int *)(DAT_800cab10 + 0x4c);
  iVar4 = *(int *)(iVar2 + 4);
  *(int *)(iVar2 + 4) = iVar2 + 0x18;
  piVar3 = (int *)(iVar2 + 8);
  DAT_1f800000 = 0;
  do {
    iVar1 = *piVar3;
    *piVar3 = iVar2 + 0x18 + iVar4 * 0xc;
    piVar3 = piVar3 + 1;
    DAT_1f800000 = DAT_1f800000 + 1;
    iVar4 = iVar4 + iVar1;
  } while (DAT_1f800000 < 4);
  DAT_800bc3e4 = Player_ResolveBoxCollisionRadial;
  DAT_800bc3dc = Player_ResolveBoxCollisionAxes;
  DAT_800bc3e8 = Player_SetGroundFlag;
  DAT_800bc3ec = Player_ResolveBoxCollisionAxes;
  return;
}

// Room_CheckCollision @ 80051b20
/* [game] PS1 check_room_collision: walks the room collision sections around the entity position,
   classifies each cell and dispatches the per-side handlers at 0x800BC3D8, accumulating the hit
   mask. Called from the room/player update paths. */

undefined4 Room_CheckCollision(undefined4 *param_1,undefined2 param_2)

{
  undefined1 *puVar1;
  byte *pbVar2;
  byte *pbVar3;
  undefined2 uVar4;
  short sVar5;
  short sVar6;
  int iVar7;
  uint *puVar8;
  uint uVar9;
  ushort *puVar10;
  uint uVar11;
  uint *puVar12;
  uint uVar13;
  undefined1 auStack_28 [4];
  undefined4 uStack_24;
  
  puVar1 = auStack_28 + 3;
  uVar11 = (uint)puVar1 & 3;
  *(uint *)(puVar1 + -uVar11) =
       *(uint *)(puVar1 + -uVar11) & -1 << (uVar11 + 1) * 8 | DAT_80010838 >> (3 - uVar11) * 8;
  auStack_28 = (undefined1  [4])DAT_80010838;
  uVar11 = (int)&uStack_24 + 3U & 3;
  puVar8 = (uint *)(((int)&uStack_24 + 3U) - uVar11);
  *puVar8 = *puVar8 & -1 << (uVar11 + 1) * 8 | DAT_8001083c >> (3 - uVar11) * 8;
  uStack_24 = DAT_8001083c;
  uVar11 = 0;
  uVar13 = 0;
  sVar5 = 0;
  DAT_800cab14[0xdc] = DAT_800cab14[0xdc] & 0xf7;
  if ((*DAT_800cab14 & 4) == 0) {
    iVar7 = Boundary_ChkOutsideCell
                      (param_1,auStack_28,(int)**(short **)(DAT_800cab10 + 0x4c),
                       (int)(*(short **)(DAT_800cab10 + 0x4c))[1]);
    DAT_1f8003cc = 0;
    DAT_1f8003ca = 0;
    DAT_1f8003c8 = 0;
    DAT_1f8003d0 = *param_1;
    DAT_1f8003d4 = param_1[1];
    DAT_1f8003d8 = param_1[2];
    DAT_1f8003dc = param_1[3];
    DAT_1f80001c = 0;
    puVar8 = (uint *)(((iVar7 << 0x10) >> 0xe) + 4 + *(int *)(DAT_800cab10 + 0x4c));
    uVar9 = *puVar8;
    puVar12 = puVar8 + 1;
    if (uVar9 < puVar8[1]) {
      puVar10 = (ushort *)(uVar9 + 10);
      do {
        if (((DAT_800cab14[0xdc] & 4) == 0) || ((*puVar10 & 0x100) != 0)) {
          if (((char)puVar10[-1] != '\x05') || ((DAT_800cab14[0xdc] & 0x10) == 0)) {
            sVar5 = Boundary_Classify(&DAT_1f8003c8,uVar9,param_2);
            if (sVar5 != -1) {
              (**(code **)(&DAT_800bc3d8 + sVar5 * 4))
                        (uVar9,DAT_800cab14 + 0x34,DAT_800cab14 + 0x6c);
              uVar11 = uVar11 | (*puVar10 & 0x300) >> 8;
            }
          }
        }
        else {
          uVar13 = (int)(((int)((((puVar10[-1] & 0x7f00) >> 8) * 1000 + (*puVar10 & 0xff) * 100) *
                               0x10000) >> 0x10) * -(puVar10[-1] & 0x8000)) >> 0xf | 1;
        }
        sVar5 = (short)uVar13;
        puVar10 = puVar10 + 6;
        uVar9 = uVar9 + 0xc;
      } while (uVar9 < *puVar12);
    }
    if (uVar11 != 0) {
      DAT_1f8003d0 = *(undefined4 *)(DAT_800cab14 + 0x34);
      DAT_1f8003d4 = *(undefined4 *)(DAT_800cab14 + 0x38);
      DAT_1f8003d8 = *(undefined4 *)(DAT_800cab14 + 0x3c);
      DAT_1f8003dc = *(undefined4 *)(DAT_800cab14 + 0x40);
      DAT_1f80001c = 0;
      uVar11 = *puVar8;
      uVar13 = 0;
      if (uVar11 < *puVar12) {
        do {
          if (((*(char *)(uVar11 + 8) != '\x04') &&
              ((*(char *)(uVar11 + 8) != '\x05' || ((DAT_800cab14[0xdc] & 0x10) == 0)))) &&
             (((DAT_800cab14[0xdc] & 4) == 0 || ((*(ushort *)(uVar11 + 10) & 0x100) != 0)))) {
            sVar6 = Boundary_Classify(&DAT_1f8003c8,uVar11,param_2);
            if (((int)sVar6 & 0x8000U) == 0) {
              uVar9 = (*(ushort *)(uVar11 + 10) & 0x300) >> 8;
              uVar13 = uVar13 | uVar9;
              if (((int)sVar6 == 3) && (uVar9 != 0)) {
                DAT_1f80001c = 1;
              }
            }
          }
          uVar11 = uVar11 + 0xc;
        } while (uVar11 < *puVar12);
      }
      pbVar2 = DAT_800cab14;
      if (DAT_1f80001c == 0) {
        if (uVar13 == 0) {
          DAT_1f800018 = SquareRoot0((*(int *)(DAT_800cab14 + 0x34) -
                                     (int)*(short *)(DAT_800cab14 + 0x6c)) *
                                     (*(int *)(DAT_800cab14 + 0x34) -
                                     (int)*(short *)(DAT_800cab14 + 0x6c)) +
                                     (*(int *)(DAT_800cab14 + 0x3c) -
                                     (int)*(short *)(DAT_800cab14 + 0x70)) *
                                     (*(int *)(DAT_800cab14 + 0x3c) -
                                     (int)*(short *)(DAT_800cab14 + 0x70)));
          pbVar3 = DAT_800cab14;
          pbVar2 = DAT_800cab14 + 0x38;
          uVar4 = *(undefined2 *)(DAT_800cab14 + 0x3c);
          *(undefined2 *)(DAT_800cab14 + 0x6c) = *(undefined2 *)(DAT_800cab14 + 0x34);
          *(undefined2 *)(pbVar3 + 0x6e) = *(undefined2 *)pbVar2;
          *(undefined2 *)(pbVar3 + 0x70) = uVar4;
          if (sVar5 == 0) {
            return 1;
          }
        }
        else {
          pbVar3 = DAT_800cab14 + 0x38;
          sVar6 = *(short *)(DAT_800cab14 + 0x70);
          DAT_1f800018 = 0;
          *(int *)(DAT_800cab14 + 0x34) = (int)*(short *)(DAT_800cab14 + 0x6c);
          *(undefined2 *)(pbVar2 + 0x6e) = *(undefined2 *)pbVar3;
          *(int *)(pbVar2 + 0x3c) = (int)sVar6;
          if (sVar5 == 0) {
            return 2;
          }
        }
      }
      else {
        DAT_1f800018 = SquareRoot0((*(int *)(DAT_800cab14 + 0x34) -
                                   (int)*(short *)(DAT_800cab14 + 0x6c)) *
                                   (*(int *)(DAT_800cab14 + 0x34) -
                                   (int)*(short *)(DAT_800cab14 + 0x6c)) +
                                   (*(int *)(DAT_800cab14 + 0x3c) -
                                   (int)*(short *)(DAT_800cab14 + 0x70)) *
                                   (*(int *)(DAT_800cab14 + 0x3c) -
                                   (int)*(short *)(DAT_800cab14 + 0x70)));
        pbVar3 = DAT_800cab14;
        pbVar2 = DAT_800cab14 + 0x38;
        uVar4 = *(undefined2 *)(DAT_800cab14 + 0x3c);
        *(undefined2 *)(DAT_800cab14 + 0x6c) = *(undefined2 *)(DAT_800cab14 + 0x34);
        *(undefined2 *)(pbVar3 + 0x6e) = *(undefined2 *)pbVar2;
        *(undefined2 *)(pbVar3 + 0x70) = uVar4;
        if (sVar5 == 0) {
          return 0;
        }
      }
      DAT_1f80001c = (int)sVar5;
      return 3;
    }
    DAT_1f800018 = SquareRoot0((*(int *)(DAT_800cab14 + 0x34) - (int)*(short *)(DAT_800cab14 + 0x6c)
                               ) * (*(int *)(DAT_800cab14 + 0x34) -
                                   (int)*(short *)(DAT_800cab14 + 0x6c)) +
                               (*(int *)(DAT_800cab14 + 0x3c) - (int)*(short *)(DAT_800cab14 + 0x70)
                               ) * (*(int *)(DAT_800cab14 + 0x3c) -
                                   (int)*(short *)(DAT_800cab14 + 0x70)));
    pbVar3 = DAT_800cab14;
    pbVar2 = DAT_800cab14 + 0x38;
    uVar4 = *(undefined2 *)(DAT_800cab14 + 0x3c);
    *(undefined2 *)(DAT_800cab14 + 0x6c) = *(undefined2 *)(DAT_800cab14 + 0x34);
    *(undefined2 *)(pbVar3 + 0x6e) = *(undefined2 *)pbVar2;
    *(undefined2 *)(pbVar3 + 0x70) = uVar4;
    if (sVar5 != 0) {
      DAT_1f80001c = (int)sVar5;
      return 3;
    }
  }
  return 0;
}

// Room_TransformPoint @ 800520e0
/* [game] Rotates two points with the room's stored rotation matrices (angles at
   0x800CAB14+0x74/+0x7E, translation +0x6C/+0x70) and tests them against the room boundary; returns
   a hit flag. */

undefined1 Room_TransformPoint(SVECTOR *param_1,SVECTOR *param_2)

{
  undefined1 *puVar1;
  byte *pbVar2;
  bool bVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  byte *pbVar6;
  undefined1 uVar7;
  short sVar8;
  VECTOR *pVVar9;
  int *piVar10;
  uint uVar11;
  uint uVar12;
  byte bVar13;
  int iStack_80;
  uint *local_7c;
  undefined1 local_78 [8];
  VECTOR VStack_70;
  VECTOR local_60;
  long local_50;
  long local_4c;
  long local_48;
  long local_44;
  SVECTOR local_40;
  SVECTOR local_38 [2];
  
  puVar1 = local_78 + 3;
  uVar11 = (uint)puVar1 & 3;
  *(uint *)(puVar1 + -uVar11) =
       *(uint *)(puVar1 + -uVar11) & -1 << (uVar11 + 1) * 8 | DAT_80010840 >> (3 - uVar11) * 8;
  local_78._0_4_ = DAT_80010840;
  uVar7 = 0;
  if ((*DAT_800cab14 & 4) == 0) {
    DAT_1f8003e0 = DAT_800bc4c8;
    DAT_1f8003e4 = DAT_800bc4cc;
    DAT_1f8003e8 = DAT_800bc4d0;
    DAT_1f8003ec = DAT_800bc4d4;
    DAT_1f8003f0 = DAT_800bc4d8;
    DAT_1f8003f4 = DAT_800bc4dc;
    DAT_1f8003f8 = DAT_800bc4e0;
    DAT_1f8003fc = DAT_800bc4e4;
    bVar13 = 1;
    RotMatrixY((int)*(short *)(DAT_800cab14 + 0x74),(MATRIX *)&DAT_1f8003e0);
    ApplyMatrix((MATRIX *)&DAT_1f8003e0,param_1,&VStack_70);
    ApplyMatrix((MATRIX *)&DAT_1f8003e0,param_2,&local_60);
    DAT_1f8003e0 = DAT_800bc4c8;
    DAT_1f8003e4 = DAT_800bc4cc;
    DAT_1f8003e8 = DAT_800bc4d0;
    DAT_1f8003ec = DAT_800bc4d4;
    DAT_1f8003f0 = DAT_800bc4d8;
    DAT_1f8003f4 = DAT_800bc4dc;
    DAT_1f8003f8 = DAT_800bc4e0;
    DAT_1f8003fc = DAT_800bc4e4;
    RotMatrixY((int)*(short *)(DAT_800cab14 + 0x7e),(MATRIX *)&DAT_1f8003e0);
    ApplyMatrixSV((MATRIX *)&DAT_1f8003e0,param_1,&local_40);
    ApplyMatrixSV((MATRIX *)&DAT_1f8003e0,param_2,local_38);
    local_40.vx = local_40.vx + *(short *)(DAT_800cab14 + 0x6c);
    local_40.vz = local_40.vz + *(short *)(DAT_800cab14 + 0x70);
    local_38[0].vx = local_38[0].vx + *(short *)(DAT_800cab14 + 0x6c);
    local_38[0].vz = local_38[0].vz + *(short *)(DAT_800cab14 + 0x70);
    local_50 = local_60.vx;
    local_4c = local_60.vy;
    local_48 = local_60.vz;
    local_44 = local_60.pad;
    do {
      uVar12 = (uint)bVar13;
      pVVar9 = &VStack_70 + uVar12;
      pVVar9->vx = pVVar9->vx + *(int *)(DAT_800cab14 + 0x34);
      (&VStack_70)[uVar12].vz = (&VStack_70)[uVar12].vz + *(int *)(DAT_800cab14 + 0x3c);
      DAT_1f8003cc = 0;
      DAT_1f8003ca = 0;
      DAT_1f8003c8 = 0;
      DAT_1f800000 = Boundary_ChkOutsideCell
                               (pVVar9,&DAT_1f8003c8,(int)**(short **)(DAT_800cab10 + 0x4c),
                                (int)(*(short **)(DAT_800cab10 + 0x4c))[1]);
      piVar10 = &iStack_80 + uVar12;
      *piVar10 = DAT_1f800000 * 4 + *(int *)(DAT_800cab10 + 0x4c) + 8;
      DAT_1f8003d0 = (&VStack_70)[uVar12].vx;
      DAT_1f8003d4 = (&VStack_70)[uVar12].vy;
      DAT_1f8003d8 = (&VStack_70)[uVar12].vz;
      DAT_1f8003dc = (&VStack_70)[uVar12].pad;
      uVar11 = ((uint *)*piVar10)[-1];
      if (uVar11 < *(uint *)*piVar10) {
        do {
          if ((*(byte *)(uVar11 + 8) != 4) && (1 < *(byte *)(uVar11 + 8) - 4)) {
            sVar8 = Boundary_Classify(&DAT_1f8003c8,uVar11,
                                      *(undefined2 *)(*(int *)(DAT_800cab14 + 4) + 10));
            DAT_1f800000 = (int)sVar8;
            if (DAT_1f800000 != -1) {
              (**(code **)(&DAT_800bc3d8 + DAT_1f800000 * 4))
                        (uVar11,&VStack_70 + uVar12,&local_40 + uVar12);
              *(ushort *)(local_78 + uVar12 * 2) =
                   *(ushort *)(local_78 + uVar12 * 2) | *(ushort *)(uVar11 + 10) >> 8 & 3;
            }
          }
          uVar11 = uVar11 + 0xc;
        } while (uVar11 < *(uint *)*piVar10);
      }
      pbVar6 = DAT_800cab14;
      bVar3 = bVar13 != 0;
      bVar13 = bVar13 - 1;
    } while (bVar3);
    if (local_78._0_2_ == 0) {
      pbVar2 = DAT_800cab14 + 0x38;
      uVar4 = *(undefined2 *)(DAT_800cab14 + 0x3c);
      uVar5 = *(undefined2 *)(DAT_800cab14 + 0x74);
      *(undefined2 *)(DAT_800cab14 + 0x6c) = *(undefined2 *)(DAT_800cab14 + 0x34);
      *(undefined2 *)(pbVar6 + 0x6e) = *(undefined2 *)pbVar2;
      *(undefined2 *)(pbVar6 + 0x70) = uVar4;
      *(undefined2 *)(pbVar6 + 0x7e) = uVar5;
      uVar7 = local_78[2];
    }
    else {
      local_50 = local_50 + *(int *)(DAT_800cab14 + 0x34);
      local_48 = local_48 + *(int *)(DAT_800cab14 + 0x3c);
      DAT_1f8003d0 = local_60.vx;
      DAT_1f8003d4 = local_60.vy;
      DAT_1f8003d8 = local_60.vz;
      DAT_1f8003dc = local_60.pad;
      for (uVar11 = local_7c[-1]; pbVar6 = DAT_800cab14, uVar11 < *local_7c; uVar11 = uVar11 + 0xc)
      {
        if (((*(byte *)(uVar11 + 8) != 4) && (1 < *(byte *)(uVar11 + 8) - 4)) &&
           (uVar12 = Boundary_Classify(&DAT_1f8003c8,uVar11,
                                       *(undefined2 *)(*(int *)(DAT_800cab14 + 4) + 10)),
           (uVar12 & 0x8000) == 0)) {
          local_78._2_2_ = local_78._2_2_ | *(ushort *)(uVar11 + 10) >> 8 & 3;
        }
      }
      uVar7 = 0x80;
      if (local_78._2_2_ == 0) {
        pbVar2 = DAT_800cab14 + 0x38;
        uVar4 = *(undefined2 *)(DAT_800cab14 + 0x3c);
        uVar5 = *(undefined2 *)(DAT_800cab14 + 0x74);
        uVar7 = 1;
        *(undefined2 *)(DAT_800cab14 + 0x6c) = *(undefined2 *)(DAT_800cab14 + 0x34);
        *(undefined2 *)(pbVar6 + 0x6e) = *(undefined2 *)pbVar2;
        *(undefined2 *)(pbVar6 + 0x70) = uVar4;
        *(undefined2 *)(pbVar6 + 0x7e) = uVar5;
      }
      else {
        pbVar2 = DAT_800cab14 + 0x38;
        sVar8 = *(short *)(DAT_800cab14 + 0x70);
        uVar4 = *(undefined2 *)(DAT_800cab14 + 0x7e);
        *(int *)(DAT_800cab14 + 0x34) = (int)*(short *)(DAT_800cab14 + 0x6c);
        *(undefined2 *)(pbVar6 + 0x6e) = *(undefined2 *)pbVar2;
        *(int *)(pbVar6 + 0x3c) = (int)sVar8;
        *(undefined2 *)(pbVar6 + 0x74) = uVar4;
      }
    }
  }
  return uVar7;
}

// Room_TestCollisionFlags @ 80052664
/* [game] Tests the collision flags around a point: classifies the cell walls
   (Boundary_ChkOutsideCell/Boundary_ClassifyFlags) and returns the accumulated 0x300 blocked bits,
   returning 1 early when fully blocked. */

ushort Room_TestCollisionFlags(undefined4 *param_1,undefined4 param_2)

{
  ushort uVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;
  ushort uVar5;
  
  iVar2 = Boundary_ChkOutsideCell
                    (param_1,param_2,(int)**(short **)(DAT_800cab10 + 0x4c),
                     (int)(*(short **)(DAT_800cab10 + 0x4c))[1]);
  uVar5 = 0;
  DAT_1f8003d0 = *param_1;
  DAT_1f8003d4 = param_1[1];
  DAT_1f8003d8 = param_1[2];
  DAT_1f8003dc = param_1[3];
  puVar3 = (uint *)(((iVar2 << 0x10) >> 0xe) + 4 + *(int *)(DAT_800cab10 + 0x4c));
  uVar4 = *puVar3;
  if (uVar4 < puVar3[1]) {
    do {
      uVar1 = Boundary_ClassifyFlags(param_2,uVar4,0);
      if ((uVar1 != 0xffff) && (uVar5 = uVar5 | uVar1 & 0x300, (uVar1 & 0x300) == 0x300)) {
        return 1;
      }
      uVar4 = uVar4 + 0xc;
    } while (uVar4 < puVar3[1]);
  }
  return uVar5;
}

// Room_ResolveWallCollision @ 800528b4
/* [game] Resolves the entity against room wall boxes: walks the cell's wall list, uses
   OuterProduct0/VectorNormal to test which side the entity is on and pushes it out; the core of the
   wall collision response. */

undefined4 Room_ResolveWallCollision(VECTOR *param_1,uint param_2)

{
  ushort uVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  ushort *puVar9;
  ushort *puVar10;
  VECTOR local_90;
  VECTOR local_80;
  VECTOR *local_70;
  undefined4 *local_68;
  ushort local_60;
  ushort local_58;
  ushort local_50;
  ushort local_48;
  int local_40;
  int local_38;
  uint local_30;
  
  local_68 = (undefined4 *)((param_2 & 0x1f) * 4 + 8 + *(int *)(DAT_800cab10 + 0x4c));
  puVar10 = (ushort *)local_68[-1];
  iVar3 = *(int *)(DAT_800cab14 + 0x34) / 0x12;
  iVar4 = *(int *)(DAT_800cab14 + 0x3c) / 0x12;
  local_40 = param_1->vx / 0x12;
  local_38 = param_1->vz / 0x12;
  DAT_800bc394 = puVar10;
  if (puVar10 < (ushort *)*local_68) {
    local_30 = 0x38e38e39;
    puVar9 = puVar10 + 4;
    local_70 = param_1;
    do {
      uVar1 = *puVar10;
      uVar2 = puVar9[1];
      puVar9[1] = uVar2 & 0x300;
      uVar8 = (uint)((ulonglong)uVar1 * (ulonglong)local_30 >> 0x22);
      uVar7 = (uint)((ulonglong)puVar9[-3] * (ulonglong)local_30 >> 0x22);
      local_60 = (ushort)uVar8;
      local_58 = (ushort)uVar7;
      uVar6 = (uint)((ulonglong)puVar9[-2] * (ulonglong)local_30 >> 0x22);
      local_50 = (ushort)uVar6;
      uVar5 = (uint)((ulonglong)puVar9[-1] * (ulonglong)local_30 >> 0x22);
      local_48 = (ushort)uVar5;
      if (((((uVar2 & 0x300) == 0x300) || (*(char *)(DAT_800cab14 + 1) == '\r')) ||
          (*(char *)(DAT_800cab14 + 1) == '\x12')) && (1 < *puVar9 - 4)) {
        DAT_1f8003d4 = 0;
        local_90.vy = 0;
        local_80.vy = 0;
        DAT_1f8003d0 = uVar6 - uVar8;
        DAT_1f8003d8 = uVar7 - uVar5;
        local_90.vx = (iVar3 + local_40) - uVar8;
        local_90.vz = (iVar4 + local_38) - uVar5;
        local_80.vx = iVar3 - uVar8;
        local_80.vz = iVar4 - uVar5;
        OuterProduct0((VECTOR *)&DAT_1f8003d0,&local_90,&local_90);
        OuterProduct0((VECTOR *)&DAT_1f8003d0,&local_80,&local_80);
        if (((local_90.vy ^ local_80.vy) & 0x80000000U) != 0) {
          local_90.vx = uVar6 - iVar3;
          local_90.vz = uVar7 - iVar4;
          local_90.vy = 0;
          OuterProduct0(local_70,&local_90,&local_90);
          local_80.vx = uVar8 - iVar3;
          local_80.vz = uVar5 - iVar4;
          local_80.vy = 0;
          VectorNormal(&local_80,&local_80);
          OuterProduct0(local_70,&local_80,&local_80);
          if (((local_90.vy ^ local_80.vy) & 0x80000000U) != 0) {
            return 1;
          }
        }
        uVar8 = (uint)local_60;
        uVar6 = (uint)local_50;
        uVar7 = (uint)local_58;
        uVar5 = (uint)local_48;
        DAT_1f8003d4 = 0;
        local_90.vy = 0;
        local_80.vy = 0;
        DAT_1f8003d0 = uVar8 - uVar6;
        DAT_1f8003d8 = uVar7 - uVar5;
        local_90.vx = (iVar3 + local_40) - uVar6;
        local_90.vz = (iVar4 + local_38) - uVar5;
        local_80.vx = iVar3 - uVar6;
        local_80.vz = iVar4 - uVar5;
        OuterProduct0((VECTOR *)&DAT_1f8003d0,&local_90,&local_90);
        OuterProduct0((VECTOR *)&DAT_1f8003d0,&local_80,&local_80);
        if (((local_90.vy ^ local_80.vy) & 0x80000000U) != 0) {
          local_90.vx = uVar8 - iVar3;
          local_90.vz = uVar7 - iVar4;
          local_90.vy = 0;
          OuterProduct0(local_70,&local_90,&local_90);
          local_80.vx = uVar6 - iVar3;
          local_80.vz = uVar5 - iVar4;
          local_80.vy = 0;
          OuterProduct0(local_70,&local_80,&local_80);
          if (((local_90.vy ^ local_80.vy) & 0x80000000U) != 0) {
            return 1;
          }
        }
      }
      puVar10 = puVar10 + 6;
      puVar9 = puVar9 + 6;
    } while (puVar10 < (ushort *)*local_68);
  }
  return 0;
}
