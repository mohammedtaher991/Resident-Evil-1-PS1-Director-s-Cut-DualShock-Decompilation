// src/game/InventoryScreen.c - Game logic
// SLUS_007.47 (Resident Evil Director's Cut DualShock, PS1 NTSC-U) - Ghidra decompilation
// Author:  Mohammed Taher
// https://github.com/mohammedtaher991/Resident-Evil-1-PS1-Director-s-Cut-DualShock-Decompilation
// 12 functions
// Addresses are virtual addresses in the loaded program (base 0x80010000).

// InventoryScreen_Update @ 8002dd14
/* [game] Main inventory-screen state machine: cursor movement (4-way, 2-column), item swap, combine
   start and the open/close animations. Writes DAT_800BC5B8 state, DAT_800BC5BB cursor, DAT_800BC5B3
   selected item. */

undefined4 InventoryScreen_Update(void)

{
  bool bVar1;
  undefined1 uVar2;
  byte bVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined1 *puVar6;
  int iVar7;
  byte bVar8;
  byte *pbVar9;
  uint uVar10;
  uint uVar11;
  
  if ((DAT_800cf850 & 0x800) == 0) {
    if (DAT_800bc5b8 == 1) {
LAB_8002dd9c:
      if ((DAT_800c8682 & 0x8000) != 0) goto LAB_8002ddb4;
      puVar6 = (undefined1 *)0x3;
      if ((DAT_800c8682 & 0x4000) == 0) {
        if ((DAT_800cf850 & 0xf000) != 0) {
          if ((DAT_800cf850 & 0xa000) != 0) {
            puVar6 = &DAT_800bc5bb;
            if ((DAT_800bc5bb & 0xf8) != 0) {
              DAT_800bc5bb = DAT_800bc5bb ^ 2;
            }
          }
          if ((DAT_800cf850 & 0x1000) == 0) {
            if ((DAT_800cf850 & 0x4000) != 0) {
              puVar6 = &DAT_800bc5bb;
              DAT_800bc5bb = DAT_800bc5bb + 4;
              if ((DAT_800bc5b2 + 3) * 2 < (uint)DAT_800bc5bb) {
                DAT_800bc5bb = DAT_800bc5bb & 2 | 4;
              }
            }
          }
          else {
            puVar6 = &DAT_800bc5bb;
            DAT_800bc5bb = DAT_800bc5bb - 4;
            if ((DAT_800bc5bb & 0xfc) == 0) {
              DAT_800bc5bb = DAT_800bc5bb & 2 | (DAT_800bc5b2 + 2) * '\x02';
            }
          }
          Inventory_SyncCursorItem(puVar6);
          DAT_800bc5b0 = '\0';
          uVar5 = 4;
          goto LAB_8002df78;
        }
        DAT_800bc5b0 = DAT_800bc5b0 + -1;
      }
      else {
        PlaySoundEffect(3,6,0);
        if ((DAT_800bc5bb & 0xf8) == 0) {
          return 1;
        }
        DAT_800bc5b8 = 2;
        DAT_800bc5b9 = 0;
        DAT_800bc5b0 = '\0';
        DAT_800bc5be = '\x0f';
        DAT_800bc5bf = 0;
        DAT_800bc5c0 = '\0';
      }
    }
    else {
      if (DAT_800bc5b8 < 2) {
        if (DAT_800bc5b8 != 0) goto LAB_8002e48c;
        DAT_800bc5b8 = 1;
        DAT_800bc5bc = 0;
        DAT_800bc5b0 = '\0';
        Inventory_SyncCursorItem();
        goto LAB_8002dd9c;
      }
      if (DAT_800bc5b8 == 2) {
        if ((DAT_800c8682 & 0x8000) == 0) {
          if ((DAT_800c8682 & 0x4000) == 0) {
            if (((DAT_800cf850 & 0x5000) != 0) || (DAT_800bc5c0 != '\0')) {
              if ((DAT_800cf84c & 0x5000) != 0) {
                DAT_800bc5b8 = 3;
                DAT_800bc5c0 = '\x01';
                PlaySoundEffect(2,0x21,0);
                if ((DAT_800cf84c & 0x1000) == 0) {
                  DAT_800bc5b5 = '\0';
                  DAT_800bc5b4 = 1;
                  bVar8 = DAT_800bc5bc + 1;
                  uVar10 = (uint)bVar8;
                  if (DAT_800bc5bc == 0x2f) {
                    bVar8 = 0;
                    uVar10 = 0;
                  }
                  uVar10 = (uint)*(byte *)((int)&DAT_800c8724 + uVar10 * 2);
                  if (uVar10 != 0) {
                    bVar3 = (&DAT_80092fcd)[(uVar10 - 1) * 4];
                    goto LAB_8002e310;
                  }
                }
                else {
                  DAT_800bc5b5 = '\x0f';
                  DAT_800bc5b4 = 0xff;
                  bVar1 = DAT_800bc5bc == 0;
                  DAT_800bc5bc = DAT_800bc5bc - 1;
                  if (bVar1) {
                    DAT_800bc5bc = 0x2f;
                  }
                  uVar10 = (uint)*(byte *)((int)&DAT_800c8724 + (uint)DAT_800bc5bc * 2);
                  if (uVar10 != 0) {
                    bVar3 = (&DAT_80092fcd)[(uVar10 - 1) * 4];
                    bVar8 = DAT_800bc5bc;
LAB_8002e310:
                    Vram_UploadRect20x30Alt(bVar3 - 1,bVar8 & 7);
                  }
                }
                if ((ushort)(DAT_800cf84c >> 8 & (ushort)DAT_800bc5bf) != 0) {
                  if ((DAT_800bc5be == '\0') &&
                     (bVar1 = (char)DAT_800bc5b4 < '\x01', DAT_800bc5b4 = 3, bVar1)) {
                    DAT_800bc5b4 = 0xfd;
                  }
                  goto LAB_8002e36c;
                }
                goto LAB_8002e3b0;
              }
              DAT_800bc5be = '\x0f';
              DAT_800bc5bf = 0;
            }
          }
          else if (DAT_800bc5b3 != '\0' ||
                   *(char *)((int)&DAT_800c8724 + (uint)DAT_800bc5bc * 2) != '\0') {
            DAT_800bc5b8 = 1;
            PlaySoundEffect(3,6,0);
            uVar11 = (DAT_800bc5bb >> 1) - 4;
            uVar10 = uVar11 & 0xff;
            if (DAT_800c8689 - 1 == uVar10) {
              DAT_800c8689 = 0;
            }
            iVar7 = uVar10 * 2;
            pbVar9 = (byte *)((int)&DAT_800c8724 + (uint)DAT_800bc5bc * 2);
            bVar8 = *pbVar9;
            uVar2 = *(undefined1 *)((int)&DAT_800c8724 + (uint)DAT_800bc5bc * 2 + 1);
            *pbVar9 = *(byte *)(iVar7 + DAT_800be8f0);
            *(undefined1 *)((int)&DAT_800c8724 + (uint)DAT_800bc5bc * 2 + 1) =
                 *(undefined1 *)(iVar7 + DAT_800be8f0 + 1);
            *(byte *)(iVar7 + DAT_800be8f0) = bVar8;
            *(undefined1 *)(iVar7 + DAT_800be8f0 + 1) = uVar2;
            if (DAT_800c8667 <= uVar10) {
              uVar10 = 0;
              if ((DAT_800be90a & 1) != 0) {
                uVar4 = 1;
                do {
                  uVar10 = uVar4;
                  uVar4 = uVar10 + 1;
                } while (((int)(uint)DAT_800be90a >> (uVar10 & 0x1f) & 1U) != 0);
              }
              (&DAT_800be9d0)[uVar11 & 0xff] = (char)uVar10;
              DAT_800be90a = DAT_800be90a | (byte)(1 << (uVar10 & 0x1f));
            }
            if (bVar8 != 0) {
              Vram_UploadRect20x30
                        ((byte)(&DAT_80092fcd)[(bVar8 - 1) * 4] - 1,(&DAT_800be9d0)[uVar11 & 0xff],
                         &DAT_801d10ec);
            }
            Inventory_Compact();
            Inventory_SyncCursorItem();
            uVar10 = (uint)*(byte *)((int)&DAT_800c8724 + (uint)DAT_800bc5bc * 2);
            if (uVar10 != 0) {
              Vram_UploadRect20x30Alt((byte)(&DAT_80092fcd)[(uVar10 - 1) * 4] - 1,DAT_800bc5bc & 7);
            }
          }
          goto LAB_8002e48c;
        }
        DAT_800bc5b8 = 1;
        uVar5 = 5;
LAB_8002df78:
        PlaySoundEffect(3,uVar5,0);
      }
      else {
        if (DAT_800bc5b8 != 3) goto LAB_8002e48c;
LAB_8002e36c:
        if ((ushort)(DAT_800cf84c >> 8 & (ushort)DAT_800bc5bf) == 0) {
LAB_8002e3b0:
          DAT_800bc5be = '\x0f';
          if ((DAT_800cf84c & 0x5000) == 0) {
            DAT_800bc5bf = 0;
          }
          else if ((DAT_800cf84c & 0x1000) == 0) {
            DAT_800bc5bf = 0x40;
          }
          else {
            DAT_800bc5bf = 0x10;
          }
        }
        else if (DAT_800bc5be != '\0') {
          DAT_800bc5be = DAT_800bc5be + -1;
        }
        DAT_800bc5b5 = DAT_800bc5b5 + DAT_800bc5b4;
        if (DAT_800bc5b5 == '\x0f') {
          DAT_800bc5b5 = '\0';
        }
        if (DAT_800bc5b5 == '\0') {
          DAT_800bc5b8 = 2;
          if ((0 < (int)((uint)DAT_800bc5b4 << 0x18)) &&
             (bVar1 = DAT_800bc5bc == 0x2f, DAT_800bc5bc = DAT_800bc5bc + 1, bVar1)) {
            DAT_800bc5bc = 0;
          }
          DAT_800bc5b4 = 0;
        }
      }
    }
LAB_8002e48c:
    MainMenu_DrawCursor();
    Menu_DrawTextIcon(DAT_800bc5b3,0,0x30 - DAT_800bae3c,0xba - DAT_800bae3e);
    uVar5 = 0;
  }
  else {
LAB_8002ddb4:
    PlaySoundEffect(3,5,0);
    uVar5 = 1;
  }
  return uVar5;
}

// InventoryScreen_DrawSlots @ 8002e650
/* [game] Draws the inventory grid: slot boxes (GsSortBoxFill) and the per-slot item sprite/count
   via Inventory_DrawCountSprite. */

void InventoryScreen_DrawSlots(void)

{
  char cVar1;
  ushort uVar2;
  short sVar3;
  byte bVar4;
  short sVar5;
  char cVar6;
  
  DAT_1f800380 = 0x1000040;
  DAT_1f800392 = 0x1fc;
  DAT_1f800390 = 0;
  DAT_1f80038c = 0x15;
  DAT_800bc5ac = (undefined **)&DAT_80092c40;
  do {
    MainMenu_PopSpriteDesc();
    GsSortFlipSprite((GsSPRITE *)&DAT_1f800380,(GsOT *)(&DAT_800c88a0 + (uint)DAT_800c3010 * 5),4);
  } while (&UNK_80092c04 < DAT_800bc5ac);
  DAT_1f800370 = 0;
  DAT_1f80037c = 0;
  DAT_1f80037d = 0;
  DAT_1f80037e = 0;
  DAT_800bc5ac = &PTR_InventoryScreen_HandleInput_80092c8c;
  do {
    DAT_1f80037a = *(undefined2 *)((int)DAT_800bc5ac + -2);
    DAT_1f800378 = *(undefined2 *)(DAT_800bc5ac + -1);
    DAT_1f800376 = *(undefined2 *)((int)DAT_800bc5ac + -6);
    DAT_1f800374 = *(undefined2 *)(DAT_800bc5ac + -2);
    GsSortBoxFill((GsBOXF *)&DAT_1f800370,(GsOT *)(&DAT_800c88a0 + (uint)DAT_800c3010 * 5),4);
    DAT_800bc5ac = DAT_800bc5ac + -2;
  } while (&DAT_80092c64 < DAT_800bc5ac);
  DAT_1f800370 = 0x60000000;
  DAT_1f80037c = 0x30;
  DAT_1f80037d = 0x30;
  DAT_1f80037e = 0x30;
  DAT_1f800374 = 0x2a;
  DAT_1f800376 = 0x22;
  DAT_1f800378 = 0x7e;
  DAT_1f80037a = 0xf;
  GsSortBoxFill((GsBOXF *)&DAT_1f800370,(GsOT *)(&DAT_800c88a0 + (uint)DAT_800c3010 * 5),4);
  DAT_1f800376 = 0x41;
  GsSortBoxFill((GsBOXF *)&DAT_1f800370,(GsOT *)(&DAT_800c88a0 + (uint)DAT_800c3010 * 5),4);
  if (DAT_800bc5b8 < 2) {
    DAT_1f800376 = 0x22;
    DAT_1f80037a = 0x2e;
    GsSortBoxFill((GsBOXF *)&DAT_1f800370,(GsOT *)(&DAT_800c88a0 + (uint)DAT_800c3010 * 5),4);
    DAT_1f800374 = 0x5c;
    DAT_1f800376 = 0x58;
    DAT_1f800378 = 0x28;
    DAT_1f80037a = 0x1e;
    GsSortBoxFill((GsBOXF *)&DAT_1f800370,(GsOT *)(&DAT_800c88a0 + (uint)DAT_800c3010 * 5),4);
  }
  uVar2 = (ushort)DAT_800bc5b5;
  cVar6 = '\x01';
  if (uVar2 != 0) {
    cVar6 = '\x02';
  }
  sVar3 = uVar2 * 2;
  DAT_1f800386 = 0x58;
  DAT_1f80038a = (ushort)DAT_800bc5b5 * -2 + 0x1e;
  bVar4 = DAT_800bc5bc;
  sVar5 = uVar2 * -2 + 0x58;
  do {
    DAT_1f800384 = 0x5c;
    DAT_1f800388 = 0x28;
    DAT_1f800392 = 0x1e6;
    cVar1 = *(char *)((int)&DAT_800c8724 + (uint)bVar4 * 2);
    if (cVar1 == '\0') {
      DAT_1f80038e = -0x70;
      DAT_1f80038f = (char)sVar3 + -0x42;
      DAT_1f80038c = 0x1c;
      GsSortFlipSprite((GsSPRITE *)&DAT_1f800380,(GsOT *)(&DAT_800c88a0 + (uint)DAT_800c3010 * 5),5)
      ;
    }
    else {
      DAT_1f80038c = 0x15;
      DAT_1f80038e = (bVar4 & 1) * '(';
      DAT_1f80038f = (char)sVar3 + (bVar4 & 6) * '\x10' + -0x80;
      GsSortFlipSprite((GsSPRITE *)&DAT_1f800380,(GsOT *)(&DAT_800c88a0 + (uint)DAT_800c3010 * 5),5)
      ;
      DAT_1f80038c = 0x1c;
      DAT_1f800386 = sVar5;
      MainMenu_DrawItemIcon(cVar1,*(undefined1 *)((int)&DAT_800c8724 + (uint)bVar4 * 2 + 1),4);
    }
    DAT_1f800386 = sVar5 + 0x1e;
    DAT_1f80038a = 0x1e;
    sVar3 = 0;
    if (bVar4 == 0x2f) {
      bVar4 = 0;
    }
    else {
      bVar4 = bVar4 + 1;
    }
    cVar6 = cVar6 + -1;
    sVar5 = DAT_1f800386;
  } while (cVar6 != '\0');
  cVar6 = '\x03';
  if (DAT_800bc5b5 != 0) {
    cVar6 = '\x04';
  }
  bVar4 = DAT_800bc5bc - 1;
  if (DAT_800bc5bc == 0) {
    bVar4 = 0x2f;
  }
  sVar5 = 0x23 - (ushort)DAT_800bc5b5;
  sprintf(&DAT_1f800040,"_Nothing_");
  do {
    cVar1 = *(char *)((int)&DAT_800c8724 + (uint)bVar4 * 2);
    if (cVar1 == '\0') {
      DrawString(0x2a,(int)sVar5,0x53,0);
    }
    else {
      Menu_DrawTextIcon(cVar1,0x50,0x2a,(int)sVar5);
    }
    sVar5 = sVar5 + 0xf;
    if (bVar4 == 0x2f) {
      bVar4 = 0;
    }
    else {
      bVar4 = bVar4 + 1;
    }
    cVar6 = cVar6 + -1;
  } while (cVar6 != '\0');
  if (0x2c < DAT_800bc5bc - 1) {
    DAT_1f8003c4 = 0xff;
    DAT_1f8003c5 = 0xef;
    DAT_1f8003bc = 0x2a;
    DAT_1f8003c0 = 0xa8;
    DAT_1f8003b8 = 0;
    DAT_1f8003c6 = 0;
    DAT_1f8003be = 0x31 - (ushort)DAT_800bc5b5;
    if (DAT_800bc5bc != 0) {
      DAT_1f8003be = DAT_1f8003be + (0x30 - (ushort)DAT_800bc5bc) * 0xf;
    }
    DAT_1f8003c2 = DAT_1f8003be;
    GsSortLine((GsLINE *)&DAT_1f8003b8,(GsOT *)(&DAT_800c88a0 + (uint)DAT_800c3010 * 5),5);
  }
  cVar6 = '\x03';
  if (DAT_800bc5bc == 0) {
    bVar4 = 0x2f;
  }
  else {
    bVar4 = DAT_800bc5bc - 1;
  }
  if (DAT_800bc5b4 < '\0') {
    bVar4 = bVar4 + 1;
  }
  DAT_1f800380 = 0x1000040;
  DAT_1f800384 = 0xb0;
  DAT_1f80038e = 0x40;
  DAT_1f80038f = 0x38;
  DAT_1f800388 = 6;
  DAT_1f80038a = 1;
  DAT_1f800392 = 0x1fc;
  DAT_1f800390 = 0;
  DAT_1f80038c = 0x15;
  do {
    if (0x2f < bVar4) {
      bVar4 = 0;
    }
    uVar2 = (ushort)bVar4;
    bVar4 = bVar4 + 1;
    cVar6 = cVar6 + -1;
    DAT_1f800386 = uVar2 + 0x21;
    GsSortFlipSprite((GsSPRITE *)&DAT_1f800380,(GsOT *)(&DAT_800c88a0 + (uint)DAT_800c3010 * 5),5);
  } while (cVar6 != '\0');
  DAT_800bc5ac = (undefined **)&DAT_80092c64;
  do {
    MainMenu_PopSpriteDesc();
    GsSortFlipSprite((GsSPRITE *)&DAT_1f800380,(GsOT *)(&DAT_800c88a0 + (uint)DAT_800c3010 * 5),5);
  } while (&DAT_80092c40 < DAT_800bc5ac);
  return;
}

// InventoryScreen_ModelViewerTask @ 8002ee08
/* [game] Item-model viewer state machine (DAT_800BC5E1): loads the model (GsMapModelingData of
   0x801E1310), builds the GsCOORDINATE2/GsDOBJ5 chain, spins/flies the preview (states 1..5),
   renders it with InventoryScreen_RenderItemModel and returns 1 when the viewer finished. Called
   from MainMenu_Task and the item action handlers. */

undefined4 InventoryScreen_ModelViewerTask(void)

{
  byte bVar1;
  byte *pbVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  uint n;
  uint uVar7;
  u_long *base_addr;
  
  switch(DAT_800bc5e1) {
  case '\0':
    break;
  case '\x01':
    goto switchD_8002ee58_caseD_1;
  case '\x02':
    (*(code *)(&PTR_InventoryScreen_HandleInput_80092c8c)[DAT_800bc5e2])();
    goto switchD_8002ee58_default;
  case '\x03':
    goto switchD_8002ee58_caseD_3;
  case '\x04':
    DAT_800bc5fe = DAT_800bc5fe + -0x10;
switchD_8002ee58_caseD_3:
    if ((DAT_800c8665 & 0x80) == 0) {
      DAT_800bc5e1 = '\x05';
      DAT_800bc71c = 0x40;
      if (DAT_800bc5a8 == 4) {
        MenuItem_AddOrFlagItem();
        goto switchD_8002ee58_default;
      }
      if ((DAT_800c8665 & 1) == 0) {
        uVar4 = 6;
      }
      else {
        uVar4 = 5;
      }
    }
    else {
      if (((DAT_800bc5a8 == 4) || (*DAT_800cf860 != '\b')) || ((DAT_800cf850 & 0xa000) == 0))
      goto switchD_8002ee58_default;
      uVar4 = 4;
    }
    PlaySoundEffect(3,uVar4,0);
    goto switchD_8002ee58_default;
  case '\x05':
    bVar1 = DAT_800bc71c - 1;
    if (bVar1 == 0) {
      DAT_800bc71c = bVar1;
      return 1;
    }
    DAT_800bc5fe = DAT_800bc5fe + -0xc0;
    DAT_800bc6e4 = DAT_800bc6e4 + -0x322;
    DAT_800bc600 = DAT_800bc600 + -0x80;
    DAT_800c3013 = bVar1 >> 1;
    DAT_800bc71c = bVar1;
    goto LAB_8002f42c;
  default:
    goto switchD_8002ee58_default;
  }
  DAT_800bc5e1 = '\x01';
  GsMapModelingData((ulong *)&DAT_801e1310);
  base_addr = (u_long *)&DAT_800dcc00;
  DAT_800bc5e3 = DAT_801e1314;
  GsInitCoordinate2((GsCOORDINATE2 *)0x0,(GsCOORDINATE2 *)&DAT_800bc6cc);
  GsInitCoordinate2((GsCOORDINATE2 *)&DAT_800bc6cc,(GsCOORDINATE2 *)&DAT_800bc67c);
  GsInitCoordinate2((GsCOORDINATE2 *)&DAT_800bc67c,(GsCOORDINATE2 *)&DAT_800bc62c);
  uVar3 = (uint)DAT_800bc5e3;
  uVar7 = 2 - uVar3;
  do {
    uVar3 = uVar3 - 1;
    uVar5 = uVar7 & 0xff;
    iVar6 = uVar5 * 0x14;
    n = uVar3 & 0xff;
    GsLinkObject5(0x801e1318,(GsDOBJ5 *)(&DAT_800bc604 + iVar6),n);
    *(undefined4 *)(&DAT_800bc604 + iVar6) = 0;
    *(undefined **)(&DAT_800bc608 + iVar6) = &DAT_800bc62c + n * 0x50;
    base_addr = GsPresetObject((GsDOBJ5 *)(&DAT_800bc604 + iVar6),base_addr);
    iVar6 = uVar5 * 0x50;
    *(undefined2 *)(&DAT_800bc5ec + uVar5 * 8) = 0;
    (&DAT_800bc5ee)[uVar5 * 4] = 0;
    *(undefined2 *)(&DAT_800bc5f0 + uVar5 * 8) = 0;
    *(undefined4 *)(&DAT_800bc644 + iVar6) = 0;
    *(undefined4 *)(&DAT_800bc648 + iVar6) = 0;
    *(undefined4 *)(&DAT_800bc64c + iVar6) = 0;
    uVar7 = uVar7 + 1;
  } while (n != 0);
  DAT_800bc5fc = 0;
  DAT_800bc5fe = 0;
  DAT_800bc600 = 0;
  DAT_800bc6e4 = -0xaf00;
  DAT_800bc6e8 = 0;
  DAT_800bc6ec = 0;
  DAT_800bc5e4 = 0;
  DAT_800bc5e6 = 0;
  DAT_800bc5e8 = 0;
  RotMatrix((SVECTOR *)&DAT_800bc5fc,(MATRIX *)&DAT_800bc6d0);
  DAT_800bc71c = 0x40;
switchD_8002ee58_caseD_1:
  DAT_800bc71c = DAT_800bc71c - 1;
  DAT_800bc6e4 = DAT_800bc6e4 + 0x322;
  DAT_800bc5fe = DAT_800bc5fe + 0xc0;
  DAT_800bc600 = DAT_800bc600 + 0x80;
  if (DAT_800bc71c == 0) {
    if (DAT_800bc5a8 == 3) {
      DAT_800bc5e1 = '\x03';
      DAT_800c8666 = DAT_800bc5b3;
      if (DAT_800c8667 < DAT_800bc5b2) {
        uVar4 = 0xc0;
      }
      else if ((DAT_800bc5b3 - 0xb < 8) || (uVar4 = 0xc2, DAT_800bc5b3 == 0x2f)) {
        uVar3 = (uint)*(byte *)(*(int *)(DAT_800bc39c + 8) + 9);
        if ((DAT_800bc5b3 == 0x2f) && (uVar3 = 2, (DAT_800c3004 & 0x20000) != 0)) {
          uVar3 = 3;
        }
        if (((DAT_800c3004 & 0x40000) != 0) || ((DAT_800c3004 & 0x10000) != 0)) {
          uVar3 = uVar3 << 1;
        }
        uVar7 = 0;
        bVar1 = DAT_800bc5b2;
        do {
          pbVar2 = (byte *)((uVar7 & 0xff) * 2 + DAT_800be8f0);
          bVar1 = bVar1 - 1;
          if ((*pbVar2 == DAT_800bc5b3) && ((uVar3 & 0xff) + (uint)pbVar2[1] < 0xfb)) {
            Text_StartPrint(0xc0,0);
            uVar4 = 0xc2;
            goto LAB_8002f238;
          }
          uVar7 = uVar7 + 1;
        } while (bVar1 != 0);
        uVar4 = 0xc2;
      }
    }
    else {
      if (DAT_800bc5a8 < 4) {
        if (DAT_800bc5a8 == 0) {
          DAT_800bc5e1 = '\x02';
          DAT_800bc5e2 = 0;
        }
        goto LAB_8002f244;
      }
      if (DAT_800bc5a8 == 4) {
        uVar4 = 0xc1;
        DAT_800bc5e1 = '\x03';
        DAT_800c8666 = DAT_800bc5b3;
      }
      else {
        if (DAT_800bc5a8 != 6) goto LAB_8002f244;
        DAT_800bc5e1 = '\x04';
        uVar4 = 199;
      }
    }
LAB_8002f238:
    Text_StartPrint(uVar4,0);
  }
LAB_8002f244:
  bVar1 = 0x40 - DAT_800bc71c;
  DAT_800c3013 = 0x20 - (DAT_800bc71c >> 1);
LAB_8002f42c:
  DAT_800bb8ec = bVar1 * '\x04' + -1;
  DAT_800bb8ed = DAT_800bb8ec;
  DAT_800bb8ee = DAT_800bb8ec;
  DAT_800bb8fc = DAT_800bb8ec;
  DAT_800bb8fd = DAT_800bb8ec;
  DAT_800bb8fe = DAT_800bb8ec;
  DAT_800bb90c = DAT_800bb8ec;
  DAT_800bb90d = DAT_800bb8ec;
  DAT_800bb90e = DAT_800bb8ec;
  GsSetFlatLight(0,(GsF_LIGHT *)&DAT_800bb8e0);
  GsSetFlatLight(1,(GsF_LIGHT *)&DAT_800bb8f0);
  GsSetFlatLight(2,(GsF_LIGHT *)&DAT_800bb900);
switchD_8002ee58_default:
  if (DAT_800bc5e1 != '\0') {
    InventoryScreen_RenderItemModel();
  }
  if ((DAT_800bc5a8 == 0) && (DAT_800bc5e2 == 0)) {
    Menu_DrawTextIcon(DAT_800bc5b3,0,0x30 - DAT_800bae3c,0xba - DAT_800bae3e);
  }
  return 0;
}

// InventoryScreen_HandleInput @ 8002f544
/* [game (recovered)] Inventory-screen input: confirm/use (InventoryScreen_UseItem), cancel, and the
   item-rotation stick controls; drives the 3D item model preview. */

void InventoryScreen_HandleInput(void)

{
  char cVar1;
  
  if ((DAT_800c8682 & 0x4000) != 0) {
    cVar1 = InventoryScreen_UseItem();
    if (cVar1 == '\0') {
      DAT_800bc5e2 = 2;
      UI_BeginFadeTransition(DAT_800bc5b3 - 1,0);
      return;
    }
    if (DAT_800bc5e2 != '\x01') {
      return;
    }
    Menu_DrawTextIcon(DAT_800bc5b3,0,0x30 - DAT_800bae3c,0xba - DAT_800bae3e);
    return;
  }
  if ((DAT_800c8682 & 0x8000) == 0) {
    if ((DAT_800c8680 & 0x3000) != 0) {
      if ((DAT_800c8680 & 0x1000) == 0) {
        DAT_800bc6e4 = DAT_800bc6e4 + -100;
        if (DAT_800bc6e4 < 0x1980) {
          DAT_800bc6e4 = 0x1980;
        }
      }
      else {
        DAT_800bc6e4 = DAT_800bc6e4 + 100;
        if (0x2920 < DAT_800bc6e4) {
          DAT_800bc6e4 = 0x2920;
        }
      }
    }
    if ((DAT_800c8680 & 0xc00) == 0) {
      DAT_800bc5e4 = 0;
    }
    else if ((DAT_800c8680 & 0x800) == 0) {
      DAT_800bc5e4 = 0xffe0;
    }
    else {
      DAT_800bc5e4 = 0x20;
    }
    if ((DAT_800cf84c & 0xa000) == 0) {
      DAT_800bc5e6 = 0;
    }
    else if ((DAT_800cf84c & 0x8000) == 0) {
      DAT_800bc5e6 = 0xffe0;
    }
    else {
      DAT_800bc5e6 = 0x20;
    }
    if ((DAT_800cf84c & 0x5000) != 0) {
      if ((DAT_800cf84c & 0x1000) == 0) {
        DAT_800bc5e8 = 0x20;
      }
      else {
        DAT_800bc5e8 = 0xffe0;
      }
      goto LAB_8002f774;
    }
  }
  else {
    DAT_800bc5e1 = 5;
    DAT_800bc71c = 0x40;
    DAT_800bc5e6 = 0;
  }
  DAT_800bc5e8 = 0;
LAB_8002f774:
  if (((DAT_800cf84c & 0xf000) != 0) || ((DAT_800c8680 & 0xc00) != 0)) {
    Matrix_ComputeAngles();
  }
  InventoryScreen_DrawSlotMarkers();
  return;
}

// InventoryScreen_ShowItemName @ 8002f7c4
/* [game (recovered)] Rotates the item preview and after the spin displays the selected item's name
   message (0x80093118[record[3]]). */

void InventoryScreen_ShowItemName(void)

{
  ushort uVar1;
  ushort uVar2;
  
  DAT_800bc71c = DAT_800bc71c + 1;
  uVar1 = (ushort)DAT_800bc71c << 2;
  uVar2 = uVar1 & 0xff;
  if (0x20 < (uVar1 & 0xff)) {
    uVar1 = 0x20;
    uVar2 = 0x20;
  }
  DAT_800bc5f6 = uVar2 + DAT_800bc5f6 & 0xfff;
  DAT_800bc5ee = DAT_800bc5ee + (uVar1 & 0xff) * -2 & 0xfff;
  if (DAT_800bc5f6 < 0x301) {
    Menu_DrawTextIcon(DAT_800bc5b3,0,0x30 - DAT_800bae3c,0xba - DAT_800bae3e);
  }
  else {
    DAT_800bc5e2 = 2;
    Text_StartPrint((&DAT_80093118)[(byte)(&DAT_80092fcf)[(DAT_800bc5b3 - 1) * 4]],0);
  }
  return;
}

// InventoryScreen_Cancel @ 8002f8d4
/* [game (recovered)] Cancel handler: closes the item view or returns to the previous menu page. */

void InventoryScreen_Cancel(void)

{
  if ((DAT_800c8665 & 0x80) == 0) {
    if (DAT_800bc5b3 == 0x3e) {
      if (DAT_800bc5f6 != 0) {
        FlagSet(&DAT_800c86fc,0xd);
      }
    }
    else if (((0x3d < DAT_800bc5b3) && (DAT_800bc5b3 < 0x41)) && (DAT_800bc5f6 != 0)) {
      DAT_800bc5e2 = 3;
      DAT_800bc71c = 0x40;
      return;
    }
    DAT_800bc5e2 = 0;
  }
  return;
}

// InventoryScreen_Close @ 8002f978
/* [game (recovered)] Closes the inventory: decrements the open counter, restores the player model
   file, plays the close sound and rebuilds the slot list. */

void InventoryScreen_Close(void)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  
  DAT_800bc71c = DAT_800bc71c - 1;
  DAT_800bc6e4 = DAT_800bc6e4 + -0x322;
  DAT_800bc5fe = DAT_800bc5fe + -0xc0;
  DAT_800bc600 = DAT_800bc600 + -0x80;
  DAT_800bb8ec = DAT_800bc71c * '\x04' + -1;
  DAT_800c3013 = DAT_800bc71c >> 1;
  DAT_800bb8ed = DAT_800bb8ec;
  DAT_800bb8ee = DAT_800bb8ec;
  DAT_800bb8fc = DAT_800bb8ec;
  DAT_800bb8fd = DAT_800bb8ec;
  DAT_800bb8fe = DAT_800bb8ec;
  DAT_800bb90c = DAT_800bb8ec;
  DAT_800bb90d = DAT_800bb8ec;
  DAT_800bb90e = DAT_800bb8ec;
  GsSetFlatLight(0,(GsF_LIGHT *)&DAT_800bb8e0);
  GsSetFlatLight(1,(GsF_LIGHT *)&DAT_800bb8f0);
  GsSetFlatLight(2,(GsF_LIGHT *)&DAT_800bb900);
  if (DAT_800bc71c == 0) {
    bVar1 = DAT_800bc5bb >> 1;
    DAT_800bc5b3 = DAT_800bc5b3 + -0x3f;
    ReadFileFromCDNoVSync(0x11,&DAT_801d10ec);
    uVar2 = bVar1 - 4 & 0xff;
    Vram_UploadRect20x30(DAT_800bc5b3,(&DAT_800be9d0)[uVar2],&DAT_801d10ec);
    iVar3 = uVar2 * 2;
    DAT_800bc5b3 = DAT_800bc5b3 + '$';
    *(char *)(iVar3 + DAT_800be8f0) = DAT_800bc5b3;
    *(undefined1 *)(iVar3 + DAT_800be8f0 + 1) = 1;
    Inventory_LoadSelectedItemModel();
    DAT_800bc5e1 = 0;
  }
  return;
}

// InventoryScreen_RenderItemModel @ 8002fb30
/* [game] Renders the rotating 3D item preview (RotMatrix + GsGetLs + GsSortObject5) for the
   selected slot(s). */

void InventoryScreen_RenderItemModel(void)

{
  uint uVar1;
  char cVar2;
  uint uVar3;
  
  uVar3 = 2;
  DAT_800bc5fc = DAT_800bc5fc & 0xfff;
  DAT_800bc5fe = DAT_800bc5fe & 0xfff;
  DAT_800bc600 = DAT_800bc600 & 0xfff;
  RotMatrix((SVECTOR *)&DAT_800bc5fc,(MATRIX *)&DAT_800bc6d0);
  DAT_800bc6cc = 0;
  cVar2 = DAT_800bc5e3;
  do {
    cVar2 = cVar2 + -1;
    uVar3 = uVar3 - 1;
    uVar1 = uVar3 & 0xff;
    RotMatrix((SVECTOR *)(&DAT_800bc5ec + uVar1 * 8),(MATRIX *)(&DAT_800bc630 + uVar1 * 0x50));
    *(undefined4 *)(&DAT_800bc62c + uVar1 * 0x50) = 0;
    GsGetLs(*(GsCOORDINATE2 **)(&DAT_800bc608 + uVar1 * 0x14),(MATRIX *)&DAT_1f800180);
    GsSetLightMatrix((MATRIX *)&DAT_1f800180);
    GsSetLsMatrix((MATRIX *)&DAT_1f800180);
    GsSortObject5((GsDOBJ5 *)(&DAT_800bc604 + uVar1 * 0x14),
                  (GsOT *)(&DAT_800c88c8 + (uint)DAT_800c3010 * 5),4,&DAT_1f800000);
  } while (cVar2 != '\0');
  return;
}

// InventoryScreen_DrawSlotMarkers @ 8002fe80
/* [game] Draws the four slot-marker sprites (GsSortFlipSprite) whose visibility comes from
   DAT_800CF84C bits. */

void InventoryScreen_DrawSlotMarkers(void)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  uVar3 = 0x8000;
  uVar2 = 4;
  DAT_1f800380 = 0x1000040;
  DAT_1f80038c = 0x1c;
  DAT_1f80038f = '|';
  DAT_1f800388 = 9;
  DAT_1f80038a = 9;
  DAT_1f800390 = 0;
  DAT_1f800392 = 0x1e4;
  do {
    uVar2 = uVar2 - 1;
    iVar1 = (uVar2 & 0xff) * 2;
    DAT_1f800384 = *(undefined2 *)(&UNK_80092c9c + iVar1);
    DAT_1f800386 = *(undefined2 *)(&UNK_80092ca4 + iVar1);
    DAT_1f80038e = 0x80;
    if ((uVar3 & DAT_800cf84c) == 0) {
      DAT_1f80038e = 0x8c;
    }
    GsSortFlipSprite((GsSPRITE *)&DAT_1f800380,(GsOT *)(&DAT_800c88a0 + (uint)DAT_800c3010 * 5),4);
    DAT_1f80038f = DAT_1f80038f + -0xc;
    uVar3 = uVar3 >> 1;
  } while ((uVar2 & 0xff) != 0);
  return;
}

// InventoryScreen_UseItem @ 8002ffc0
/* [game] Use/examine action for the selected item: either displays the item message, or runs the
   per-item action script from 0x80093128 (direction checks via CheckItemActionSector) for
   keys/doors/items. Returns 1 when the action was accepted. */

undefined4 InventoryScreen_UseItem(void)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  uint uVar5;
  undefined1 uVar6;
  byte bVar7;
  uint uVar8;
  
  uVar5 = (uint)DAT_800bc5b3;
  uVar8 = (uint)(byte)(&DAT_80092fcf)[(uVar5 - 1) * 4];
  if (((&DAT_80092fcf)[(uVar5 - 1) * 4] & 0x80) == 0) {
    bVar7 = (&DAT_80093158)[uVar8];
    if ((bVar7 & 0xf0) == 0) {
      DAT_800bc5e2 = 2;
      FlagSet(&DAT_800c86fc,uVar8);
      uVar6 = (&DAT_80093118)[uVar8];
    }
    else {
      DAT_800bc5ac = &UNK_80093128 + (bVar7 & 0xf) * 0xc;
      bVar7 = bVar7 >> 4;
      do {
        bVar7 = bVar7 - 1;
        bVar1 = CheckItemActionSector((int)DAT_800bc5fc,1);
        bVar2 = CheckItemActionSector((int)DAT_800bc5fe,2);
        bVar3 = CheckItemActionSector((int)DAT_800bc600,4);
        bVar3 = bVar1 | bVar2 | bVar3;
        if (bVar7 == 0) break;
      } while (bVar3 != 7);
      if (bVar3 != 7) {
        return 0;
      }
      if (DAT_800bc5b3 == 0x3e) {
        if (DAT_800bc5f6 == 0) {
          DAT_800bc5e2 = 1;
          DAT_800bc71c = 0;
          return 1;
        }
      }
      else if ((0x3d < DAT_800bc5b3) && (DAT_800bc5b3 < 0x41)) {
        DAT_800bc5e2 = 1;
        DAT_800bc71c = 0;
        return 1;
      }
      DAT_800bc5e2 = 2;
      FlagSet(&DAT_800c86fc,uVar8);
      uVar6 = (&DAT_80093118)[uVar8];
    }
  }
  else if (uVar5 < 10) {
    if ((uVar5 < 7) && (uVar5 != 5)) {
      return 0;
    }
    uVar6 = 0xef;
    if (*(char *)(((DAT_800bc5bb >> 1) - 4 & 0xff) * 2 + DAT_800be8f0 + 1) == '\0') {
      return 0;
    }
    DAT_800bc5e2 = 2;
    DAT_800c8666 = DAT_800bc5b3 + 9;
  }
  else {
    if (uVar5 != 0x13) {
      return 0;
    }
    iVar4 = CheckFlagBank(&DAT_800c8700,0x13);
    if ((iVar4 == 0) && (iVar4 = CheckFlagBank(&DAT_800c8700,0), iVar4 == 0)) {
      return 0;
    }
    DAT_800bc5e2 = 2;
    uVar6 = 0xf0;
  }
  Text_StartPrint(uVar6,0);
  return 1;
}

// InventoryScreen_ActionMenu @ 8005829c
/* [game] Per-item context menu (use/examine/combine/discard): animates the menu, dispatches the
   chosen option through PTR_FUN_80096C64 and handles the confirm/cancel animations. */

void InventoryScreen_ActionMenu(void)

{
  bool bVar1;
  char cVar2;
  byte bVar3;
  int iVar4;
  
  switch(DAT_800bc5b9) {
  case 0:
    DAT_800bc5b9 = 1;
    DAT_800bc5bf = 0x80;
    DAT_800bc5c0 = 0;
  case 1:
    DAT_800bc5bf = DAT_800bc5bf + 1;
    if ((DAT_800bc5bf & 8) != 0) {
      DAT_800bc5b9 = 2;
      DAT_800bc5ab = DAT_800bc5ab & 0xfd;
    }
    break;
  case 2:
    if ((DAT_800c8682 & 0x8000) == 0) {
      Menu_DrawTextIcon(DAT_800bc5b3,0,0x30 - DAT_800bae3c,0xba - DAT_800bae3e);
      if ((DAT_800c8682 & 0x4000) != 0) {
        if (DAT_800bc5bc == 0) {
          if (DAT_800bc5b3 < 0xb) {
            Menu_SyncSelectionToScriptParam();
            DAT_800bc5b9 = 3;
            DAT_800bc5bf = DAT_800bc5bf & 0x7f;
            PlaySoundEffect(3,6,0);
          }
          else {
            DAT_800bc5b9 = 4;
            DAT_800bc5ba = 0;
          }
        }
        else if (DAT_800bc5bc < 3) {
          DAT_800bc5b9 = 4;
          DAT_800bc5ba = 0;
          DAT_800bc5ab = DAT_800bc5ab & 0xfb;
          PlaySoundEffect(3,6,0);
        }
        goto switchD_800582d0_default;
      }
      if ((DAT_800cf850 & 0x5000) != 0) {
        if ((DAT_800cf850 & 0x1000) == 0) {
          bVar3 = DAT_800bc5bc + 1;
          if (DAT_800bc5bc < 2) goto LAB_800584d4;
        }
        else {
          bVar3 = DAT_800bc5bc - 1;
          if (DAT_800bc5bc != 0) {
LAB_800584d4:
            DAT_800bc5bc = bVar3;
          }
        }
        PlaySoundEffect(3,4,0);
      }
      if ((DAT_800bc5ab & 2) == 0) goto switchD_800582d0_default;
      DAT_800bc5bf = DAT_800bc5bf & 0x7f;
    }
    DAT_800bc5b9 = 3;
    PlaySoundEffect(3,5,0);
  case 3:
    DAT_800bc5bf = DAT_800bc5bf - 1;
    if ((DAT_800bc5bf & 0x7f) == 0) {
      DAT_800bc5b8 = 1;
      Inventory_SyncCursorItem();
      if ((DAT_800bc5ab & 0x80) != 0) {
        DAT_800bc5ab = DAT_800bc5ab | 1;
        return;
      }
    }
    break;
  case 4:
    (*(code *)(&PTR_MenuItem_Action_MoveItem_80096c64)[DAT_800bc5bc])();
    if ((DAT_800bc5ab & 0x40) != 0) {
      return;
    }
    if ((DAT_800bc5ab & 2) == 0) {
      if ((DAT_800bc5ab & 4) != 0) {
        DAT_800bc5b9 = 2;
      }
    }
    else {
      DAT_800bc5b9 = 3;
      DAT_800bc5bf = DAT_800bc5bf & 0x7f;
    }
  default:
    goto switchD_800582d0_default;
  }
  Menu_DrawTextIcon(DAT_800bc5b3,0,0x30 - DAT_800bae3c,0xba - DAT_800bae3e);
switchD_800582d0_default:
  if ((DAT_800bc5bf != 0) && ((DAT_800bc5c0 & 8) == 0)) {
    DAT_1f800380 = 0x1000040;
    DAT_1f80038c = 0x1c;
    DAT_1f800392 = 0x1e4;
    DAT_1f800390 = 0;
    DAT_1f800384 = 0x90;
    if (((DAT_800bc5b9 & 1) == 0) && (DAT_800bc5c0 == 0)) {
      DAT_1f80038e = 0x30;
      DAT_1f80038f = 0x60;
      DAT_1f800388 = 0x30;
      DAT_1f80038a = 0x18;
      DAT_1f800386 = (ushort)DAT_800bc5bc * 0x18 + 0x39;
      GsSortFlipSprite((GsSPRITE *)&DAT_1f800380,(GsOT *)(&DAT_800c88a0 + (uint)DAT_800c3010 * 5),5)
      ;
    }
    DAT_1f800386 = 0x39;
    DAT_1f80038e = '0';
    if (DAT_800bc5b4 == '\0') {
      DAT_1f80038f = '\x18';
    }
    else {
      DAT_1f80038f = '\0';
    }
    bVar3 = 0;
    if ((DAT_800bc5bf & 0x80) == 0) {
      DAT_1f800384 = DAT_1f800384 + (8 - (ushort)DAT_800bc5bf) * 6;
      DAT_1f800386 = (8 - (ushort)DAT_800bc5bf) * 3 + 0x39;
      DAT_1f80038e = ('\b' - DAT_800bc5bf) * '\x06' + '0';
      DAT_1f80038f = DAT_1f80038f + ('\b' - DAT_800bc5bf) * '\x03';
    }
    DAT_1f80038a = (DAT_800bc5bf & 0x7f) * 3;
    DAT_1f800388 = (DAT_800bc5bf & 0x7f) * 6;
    DAT_1f800392 = 0x1e4;
    do {
      if ((DAT_800bc5bf & 0x80) != 0) {
        if ((DAT_800bc5c0 != 0) &&
           (iVar4 = (uint)DAT_800bc5c0 - (uint)bVar3, DAT_1f800384 = (short)iVar4 * 8 + 0x90,
           iVar4 * 8 < 0)) {
          DAT_1f800384 = 0x90;
        }
      }
      GsSortFlipSprite((GsSPRITE *)&DAT_1f800380,(GsOT *)(&DAT_800c88a0 + (uint)DAT_800c3010 * 5),5)
      ;
      bVar1 = bVar3 == 0;
      bVar3 = bVar3 + 1;
      cVar2 = DAT_1f80038f + '\x18';
      if ((bVar1) && (DAT_800bc5b4 != '\0')) {
        cVar2 = DAT_1f80038f + '0';
      }
      DAT_1f80038f = cVar2;
      DAT_1f800386 = DAT_1f800386 + 0x18;
    } while (bVar3 < 3);
  }
  return;
}

// InventoryScreen_Combine @ 80059190
/* [game (recovered)] Combine screen state machine: two-cursor selection, valid/invalid combine
   feedback and the result messages (0xF0..0xF5) via FUN_800360A8. */

void InventoryScreen_Combine(void)

{
  byte bVar1;
  byte bVar2;
  undefined4 uVar3;
  uint uVar4;
  
  bVar1 = DAT_800bc5bb;
  if (DAT_800bc5ba != '\0') {
    bVar1 = DAT_800bc5bd;
  }
  bVar2 = DAT_800bc5ab;
  switch(DAT_800bc5ba) {
  case '\0':
    DAT_800bc5ba = '\x01';
    DAT_800bc5c1 = 0;
    DAT_800bc5c2 = 0;
    DAT_800bc5be = 0xff;
    DAT_800bc5bd = DAT_800bc5bb;
    break;
  case '\x01':
    DAT_800bc5c1 = DAT_800bc5c1 + 4;
    DAT_800bc5c2 = DAT_800bc5c2 + 3;
    if (DAT_800bc5c1 == 0x10) {
      DAT_800bc5ba = '\x02';
      DAT_800bc5ab = DAT_800bc5ab & 0xf7;
      goto switchD_800591fc_caseD_2;
    }
    break;
  case '\x02':
switchD_800591fc_caseD_2:
    if ((DAT_800c8682 & 0x8000) != 0) {
      DAT_800bc5ba = '\x03';
      DAT_800bc5be = 0;
      PlaySoundEffect(3,5,0);
      goto switchD_800591fc_caseD_3;
    }
    if ((DAT_800c8682 & 0x4000) == 0) {
      if ((DAT_800cf850 & 0xf000) != 0) {
        if ((DAT_800cf850 & 0xa000) != 0) {
          DAT_800bc5bd = DAT_800bc5bd ^ 2;
        }
        if ((DAT_800cf850 & 0x1000) == 0) {
          if ((DAT_800cf850 & 0x4000) != 0) {
            DAT_800bc5bd = DAT_800bc5bd + 4;
            if ((DAT_800bc5b2 + 3) * 2 < (uint)DAT_800bc5bd) {
              DAT_800bc5bd = DAT_800bc5bd & 2 | 8;
            }
          }
        }
        else {
          DAT_800bc5bd = DAT_800bc5bd - 4;
          if ((DAT_800bc5bd & 0xf8) == 0) {
            DAT_800bc5bd = DAT_800bc5bd & 2 | (DAT_800bc5b2 + 2) * '\x02';
          }
        }
        DAT_800bc5be = 0;
        PlaySoundEffect(3,4,0);
      }
    }
    else if (((DAT_800bc5bb != DAT_800bc5bd) && ((byte)((bVar1 >> 1) - 4) < DAT_800c8667)) &&
            (-1 < (char)(&DAT_80092fce)[(DAT_800bc5b3 - 1) * 4])) {
      bVar2 = Inventory_CheckCombine();
      if (bVar2 == 2) {
        uVar3 = 0xf4;
        DAT_800bc5aa = 4;
LAB_800593d4:
        DAT_800bc5ba = '\x04';
        Text_StartPrint(uVar3,0);
      }
      else if (bVar2 < 3) {
        uVar3 = 0xf1;
        if (bVar2 == 1) {
          DAT_800bc5aa = 1;
          goto LAB_800593d4;
        }
      }
      else {
        if (bVar2 == 3) {
          uVar3 = 0xf5;
          DAT_800bc5aa = 5;
          goto LAB_800593d4;
        }
        if (bVar2 == 4) {
          DAT_800bc5ba = '\x03';
          DAT_800bc5ab = DAT_800bc5ab | 8;
          Inventory_SyncCursorItem();
        }
      }
      DAT_800bc5be = 0;
      bVar2 = DAT_800bc5ab;
      break;
    }
    DAT_800bc5be = DAT_800bc5be - 1;
    bVar2 = DAT_800bc5ab;
    break;
  case '\x03':
switchD_800591fc_caseD_3:
    DAT_800bc5c1 = DAT_800bc5c1 - 4;
    DAT_800bc5c2 = DAT_800bc5c2 - 3;
    bVar2 = DAT_800bc5ab;
    if (DAT_800bc5c1 == 0) {
      if (DAT_800bc5aa == 0) {
        bVar2 = DAT_800bc5ab | 2;
        if ((DAT_800bc5ab & 8) == 0) {
          bVar2 = DAT_800bc5ab | 4;
        }
      }
      else {
        DAT_800bc5ba = '\x04';
        Text_StartPrint(DAT_800bc5aa + 0xf0,0);
        bVar2 = DAT_800bc5ab;
      }
    }
    break;
  case '\x04':
    if ((DAT_800c8665 & 0x80) == 0) {
      switch(DAT_800bc5aa) {
      case 1:
        DAT_800bc5ba = '\x03';
        break;
      case 2:
        DAT_800bc5ab = DAT_800bc5ab | 0x40;
        return;
      case 3:
        DAT_800bc5ab = DAT_800bc5ab | 2;
        break;
      case 4:
        Inventory_StartCombine();
        break;
      case 5:
        DAT_800bc5ba = '\x02';
      }
      DAT_800bc5aa = 0;
      bVar2 = DAT_800bc5ab;
    }
  }
  DAT_800bc5ab = bVar2;
  if (DAT_800bc5aa == 0) {
    uVar4 = (uint)(byte)((bVar1 >> 1) - 4);
    bVar1 = DAT_800bc5b3;
    if (DAT_800bc5ba != '\x03') {
      if (DAT_800c8667 <= uVar4) goto LAB_80059738;
      bVar1 = *(byte *)(uVar4 * 2 + DAT_800be8f0);
    }
    Menu_DrawTextIcon(bVar1,0,0x30 - DAT_800bae3c,0xba - DAT_800bae3e);
  }
LAB_80059738:
  if ((DAT_800bc5ba != '\x04') || (DAT_800bc5c1 != 0)) {
    DAT_1f800380 = 0x1000040;
    DAT_1f80038c = 0x1c;
    DAT_1f800392 = 0x1e4;
    DAT_1f80038e = 0x6c;
    DAT_1f800390 = 0;
    DAT_1f80038f = '`';
    if ((DAT_800bc5be & 0x20) == 0) {
      DAT_1f80038e = 0x74;
    }
    DAT_1f800388 = 4;
    DAT_1f80038a = 4;
    DAT_1f800384 = *(short *)(&DAT_80096c1c + (uint)DAT_800bc5bd * 2) + 0x12;
    DAT_1f800386 = *(short *)(&DAT_80096c1e + (uint)DAT_800bc5bd * 2) - (DAT_800bc5c2 - 0xd);
    if ((DAT_800bc5b1 & 2) == 0) {
      DAT_1f800386 = DAT_1f800386 + 0x1e;
    }
    GsSortFastSprite((GsSPRITE *)&DAT_1f800380,(GsOT *)(&DAT_800c88a0 + (uint)DAT_800c3010 * 5),4);
    DAT_1f80038f = DAT_1f80038f + '\b';
    DAT_1f800386 = DAT_1f800386 + (ushort)DAT_800bc5c2 * 2;
    GsSortFastSprite((GsSPRITE *)&DAT_1f800380,(GsOT *)(&DAT_800c88a0 + (uint)DAT_800c3010 * 5),4);
    DAT_1f80038f = DAT_1f80038f + '\b';
    DAT_1f800384 = DAT_1f800384 - (ushort)DAT_800bc5c1;
    DAT_1f800386 = *(short *)(&DAT_80096c1e + (uint)DAT_800bc5bd * 2) + 0xd;
    if ((DAT_800bc5b1 & 2) == 0) {
      DAT_1f800386 = *(short *)(&DAT_80096c1e + (uint)DAT_800bc5bd * 2) + 0x2b;
    }
    GsSortFastSprite((GsSPRITE *)&DAT_1f800380,(GsOT *)(&DAT_800c88a0 + (uint)DAT_800c3010 * 5),4);
    DAT_1f80038f = DAT_1f80038f + '\b';
    DAT_1f800384 = DAT_1f800384 + (ushort)DAT_800bc5c1 * 2;
    GsSortFastSprite((GsSPRITE *)&DAT_1f800380,(GsOT *)(&DAT_800c88a0 + (uint)DAT_800c3010 * 5),4);
  }
  return;
}
