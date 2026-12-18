// src/game/ItemShowcase.c - Game logic
// SLUS_007.47 (Resident Evil Director's Cut DualShock, PS1 NTSC-U) - Ghidra decompilation
// Author:  Mohammed Taher
// https://github.com/mohammedtaher991/Resident-Evil-1-PS1-Director-s-Cut-DualShock-Decompilation
// 1 functions
// Addresses are virtual addresses in the loaded program (base 0x80010000).

// ItemShowcase_Run @ 8002ba34
/* WARNING: Removing unreachable block (ram,0x8002bdc4) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [game] Item/scene showcase shown at room exit: loads CD file 8 into 0x80105400, sets the fake
   room 0x1F06 and a top-down view of the player, then runs the fade-in / rotating model /
   sprite-ring / fade-out state machine (states 0..6) with a 256-sprite ring (Sprite_DrawRing). */

void ItemShowcase_Run(void)

{
  undefined1 uVar1;
  int iVar2;
  uint uVar3;
  byte bVar4;
  int iVar5;
  int iVar6;
  char local_28;
  byte local_27;
  
  ReadFileFromCDNoVSync(8,&DAT_80105400);
  _DAT_800cab04 = 0x1f06;
  Tim_UploadToVram(&DAT_80105400);
  iVar6 = 0;
  iVar5 = 0x3b;
  DAT_800be96c = &DAT_80115400;
  DAT_800be968 = &DAT_80105400;
  DAT_1f800370 = 0x60000000;
  _DAT_1f800378 = 0xf00140;
  DAT_800ba398 = DAT_800c5158 + 5000;
  _DAT_1f800374 = 0xff88ff60;
  _DAT_1f80037c = 0;
  DAT_800ba3a4 = DAT_800c5158;
  DAT_800ba39c = DAT_800c515c + -7000;
  DAT_800ba3a8 = DAT_800c515c + -1000;
  DAT_800ba3a0 = DAT_800c5160;
  DAT_800ba3ac = DAT_800c5160;
  GsSetRefView2((GsRVIEW2 *)&DAT_800ba398);
  local_27 = 0;
  local_28 = '\0';
  do {
    DAT_1f80038c = 6;
    _DAT_1f800398 = 0;
    DAT_1f80039c = 0x1000;
    DAT_1f8003a0 = 0;
    _DAT_1f800394 = 0x808080;
    switch(local_28) {
    case '\0':
      Sound_SetReverb(0xfffffffd,0x2b);
      DAT_800cf86f = 1;
      DAT_800cab0a = 0xfe80;
      BeginFade();
      local_28 = '\x01';
    case '\x01':
      if (DAT_800c8674 < 0) {
        local_28 = '\x02';
switchD_8002bba8_caseD_2:
        if ((short)iVar6 < 0xff) {
          uVar1 = (undefined1)iVar6;
          _DAT_1f80037c = CONCAT31(CONCAT21(CONCAT11(DAT_1f80037c_3,uVar1),uVar1),uVar1);
        }
        iVar6 = iVar6 + 3;
        iVar2 = iVar5 << 0x10;
        if (0x3f < iVar6 * 0x10000 >> 0x10) {
          Sprite_DrawRing((int)(short)iVar5);
          iVar5 = iVar5 + -1;
          iVar2 = iVar5 * 0x10000;
        }
        if (iVar2 >> 0x10 < 4) {
          local_28 = '\x03';
        }
      }
      break;
    case '\x02':
      goto switchD_8002bba8_caseD_2;
    case '\x03':
      Sprite_DrawRing((int)(short)iVar5);
      local_27 = local_27 + 1;
      if (0x30 < local_27) {
        local_28 = '\x04';
        local_27 = 0;
      }
      break;
    case '\x04':
      DAT_800cf86f = 2;
      DAT_800cab0a = 0x180;
      iVar5 = 4;
      BeginFade();
      local_28 = '\x05';
    case '\x05':
      Sprite_DrawRing((int)(short)iVar5);
      iVar5 = iVar5 + 1;
switchD_8002bba8_caseD_6:
      if (DAT_800c8674 < 0) goto LAB_8002be6c;
      break;
    case '\x06':
      goto switchD_8002bba8_caseD_6;
    }
    bVar4 = 0;
    if (((DAT_800c8680 & 0x4000) != 0) && (local_28 != '\0')) {
      DAT_800c8674 = -1;
      SetFading(2,0x800);
LAB_8002be6c:
      DAT_800be968 = &DAT_800cab28;
      DAT_800be96c = &DAT_800cd0a8;
      return;
    }
    uVar3 = 0;
    do {
      Sprite_InitFromPacket(&DAT_80092ba4 + uVar3 * 0x10,0x1000);
      bVar4 = bVar4 + 1;
      GsSortSprite((GsSPRITE *)&DAT_1f800380,(GsOT *)(&DAT_800c88f0 + (uint)DAT_800c3010 * 5),1);
      uVar3 = (uint)bVar4;
    } while (bVar4 < 4);
    GsSortBoxFill((GsBOXF *)&DAT_1f800370,(GsOT *)(&DAT_800c88f0 + (uint)DAT_800c3010 * 5),0);
    DAT_800c5198 = DAT_800c5198 + 8;
    WaitVSync(1);
    if (DAT_800c5124 != '\0') {
      DAT_800cab14 = &DAT_800c5124;
      SetupObjectMatrix(DAT_800c51ee);
      UpdateObjectNodeMatrix();
      DrawObjectMeshes(&DAT_800c5124);
    }
  } while( true );
}
