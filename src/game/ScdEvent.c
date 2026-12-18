// src/game/ScdEvent.c - Game logic
// SLUS_007.47 (Resident Evil Director's Cut DualShock, PS1 NTSC-U) - Ghidra decompilation
// Author:  Mohammed Taher
// https://github.com/mohammedtaher991/Resident-Evil-1-PS1-Director-s-Cut-DualShock-Decompilation
// 7 functions
// Addresses are virtual addresses in the loaded program (base 0x80010000).

// ScdEvent_InitSlot @ 800266d4
/* [game] Initialises one SCD event slot: marks it active, clears its state word, binds the player
   entity (0x800CAB14) as its owner and stores the script pointer from 0x800BC9AC[param_2]. */

void ScdEvent_InitSlot(undefined2 *param_1,int param_2)

{
  undefined4 uVar1;
  
  *(undefined1 *)(param_1 + 1) = 1;
  *param_1 = 0;
  uVar1 = *(undefined4 *)(param_2 * 4 + DAT_800bc9ac);
  *(undefined4 *)(param_1 + 2) = DAT_800cab14;
  *(undefined1 *)((int)param_1 + 3) = 0xff;
  *(undefined4 *)(param_1 + 4) = uVar1;
  return;
}

// ScdEvent_StartSlot @ 80026710
/* [game] Starts an SCD event slot: finds a free slot among the eight at 0x800CF68C (respecting the
   7-slot live limit) and initialises it via ScdEvent_InitSlot. */

void ScdEvent_StartSlot(uint param_1)

{
  char *pcVar1;
  int iVar2;
  
  if ((7 < param_1) && (param_1 = 0, DAT_800cf68e != '\0')) {
    iVar2 = 0;
    do {
      if (param_1 == 7) break;
      pcVar1 = &DAT_800cf6c2 + iVar2;
      param_1 = param_1 + 1;
      iVar2 = iVar2 + 0x34;
    } while (*pcVar1 != '\0');
  }
  ScdEvent_InitSlot(&DAT_800cf68c + param_1 * 0x34);
  return;
}

// ScdEvent_RunAll @ 80026794
/* [game] Per-frame SCD event-script scheduler (called from PlayRoom and InitRoomScene): walks the
   eight 0x34-byte event slots at 0x800CF68C, and for each live slot dispatches the opcode at its
   script pointer (0xF6/0xF7 and the entity command handlers such as ScdEvent_CmdSetBehavior). The
   second script VM of the engine. */

void ScdEvent_RunAll(void)

{
  byte *pbVar1;
  byte *pbVar2;
  byte bVar3;
  short sVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  
  if ((DAT_800cab00 & 0x80) != 0) {
    uVar7 = 0;
    iVar6 = 0;
    do {
      DAT_800cf688 = &DAT_800cf68c + iVar6;
      if ((&DAT_800cf68e)[iVar6] != '\0') {
LAB_800267fc:
        do {
          pbVar2 = DAT_800cf688;
          switch(**(undefined1 **)(DAT_800cf688 + 8)) {
          case 0xf6:
            DAT_800cf688[3] = DAT_800cf688[3] + 1;
            *(int *)(DAT_800cf688 + 8) = *(int *)(DAT_800cf688 + 8) + 1;
          case 0xf7:
            iVar5 = CheckFlagBank(&DAT_800c3000,0xe);
            pbVar2 = DAT_800cf688;
            if ((iVar5 == 0) && ((DAT_800c8665 & 0x80) == 0)) {
              pbVar1 = DAT_800cf688 + 3;
              *(int *)(DAT_800cf688 + 8) = *(int *)(DAT_800cf688 + 8) + 1;
              pbVar2[3] = *pbVar1 - 1;
            }
            goto LAB_80026d30;
          case 0xf8:
            DAT_800cf688[3] = DAT_800cf688[3] + 1;
            pbVar2 = DAT_800cf688;
            *(undefined2 *)(DAT_800cf688 + (char)DAT_800cf688[3] * 2 + 0x2c) =
                 *(undefined2 *)(*(int *)(DAT_800cf688 + 8) + 2);
            *(int *)(pbVar2 + 8) = *(int *)(pbVar2 + 8) + 1;
          case 0xf9:
            pbVar2 = DAT_800cf688;
            sVar4 = *(short *)(DAT_800cf688 + (char)DAT_800cf688[3] * 2 + 0x2c);
            *(short *)(DAT_800cf688 + (char)DAT_800cf688[3] * 2 + 0x2c) = sVar4 + -1;
            if (sVar4 == 1) {
              *(int *)(pbVar2 + 8) = *(int *)(pbVar2 + 8) + 3;
              pbVar2[3] = pbVar2[3] - 1;
            }
            goto LAB_80026d30;
          case 0xfa:
            DAT_800cf688[3] = DAT_800cf688[3] + 1;
            pbVar2 = DAT_800cf688;
            *(undefined2 *)(DAT_800cf688 + (char)DAT_800cf688[3] * 2 + 0x2c) =
                 *(undefined2 *)(*(int *)(DAT_800cf688 + 8) + 2);
            iVar5 = *(int *)(pbVar2 + 8);
            *(int *)(pbVar2 + 8) = iVar5 + 4;
            *(int *)(pbVar2 + (char)pbVar2[3] * 4 + 0xc) = iVar5 + 4;
            goto LAB_800267fc;
          case 0xfb:
            sVar4 = *(short *)(DAT_800cf688 + (char)DAT_800cf688[3] * 2 + 0x2c);
            *(short *)(DAT_800cf688 + (char)DAT_800cf688[3] * 2 + 0x2c) = sVar4 + -1;
            if (sVar4 == 1) {
              *(int *)(pbVar2 + 8) = *(int *)(pbVar2 + 8) + 1;
              pbVar2[3] = pbVar2[3] - 1;
            }
            else {
              *(undefined4 *)(pbVar2 + 8) = *(undefined4 *)(pbVar2 + (char)pbVar2[3] * 4 + 0xc);
            }
            goto LAB_800267fc;
          case 0xfc:
            DAT_800cf688[3] = DAT_800cf688[3] + 1;
            pbVar2 = DAT_800cf688;
            *(int *)(DAT_800cf688 + (char)DAT_800cf688[3] * 4 + 0x1c) =
                 *(int *)(DAT_800cf688 + 8) + 2;
            iVar5 = (uint)*(byte *)(*(int *)(pbVar2 + 8) + 1) + *(int *)(pbVar2 + 8);
            *(int *)(pbVar2 + 8) = iVar5;
            *(int *)(pbVar2 + (char)pbVar2[3] * 4 + 0xc) = iVar5;
            goto LAB_800267fc;
          case 0xfd:
            DAT_800cf640 = *(byte **)(DAT_800cf688 + (char)DAT_800cf688[3] * 4 + 0x1c);
            iVar5 = (*(code *)(&PTR_ObjScript_Stop_80095fe4)[*DAT_800cf640])();
            pbVar2 = DAT_800cf688;
            if (iVar5 == 0) {
              pbVar1 = DAT_800cf688 + 3;
              *(int *)(DAT_800cf688 + 8) = *(int *)(DAT_800cf688 + 8) + 1;
              pbVar2[3] = *pbVar1 - 1;
            }
            else {
              *(undefined4 *)(DAT_800cf688 + 8) =
                   *(undefined4 *)(DAT_800cf688 + (char)DAT_800cf688[3] * 4 + 0xc);
            }
            goto LAB_800267fc;
          case 0xff:
            DAT_800cf688[2] = 0;
          case 0xfe:
            *(int *)(DAT_800cf688 + 8) = *(int *)(DAT_800cf688 + 8) + 1;
            goto LAB_80026d30;
          }
          bVar3 = *DAT_800cf688;
          if (bVar3 == 1) {
            iVar5 = ScdEvent_CmdSetBehavior();
            if (iVar5 == 0) break;
            goto LAB_800267fc;
          }
          if (bVar3 < 2) {
            if (bVar3 == 0) {
              switch(**(undefined1 **)(DAT_800cf688 + 8)) {
              case 0:
                break;
              case 1:
                *DAT_800cf688 = 1;
                break;
              case 2:
                *DAT_800cf688 = 2;
                pbVar2 = DAT_800cf688 + 4;
                *(int *)(DAT_800cf688 + 8) = *(int *)(DAT_800cf688 + 8) + 1;
                *(undefined1 *)(*(int *)pbVar2 + 0x85) = 2;
                *(undefined1 *)(*(int *)(DAT_800cf688 + 4) + 0x86) = 0;
                *(undefined1 *)(*(int *)(DAT_800cf688 + 4) + 0x87) = 0;
                goto LAB_800267fc;
              case 3:
                *DAT_800cf688 = 2;
                break;
              case 4:
                ScdOpcode_SelectEntity();
                goto LAB_800267fc;
              case 5:
                ObjScript_OpStartSlot();
                goto LAB_800267fc;
              case 6:
                ObjScript_OpRunSub();
                goto LAB_800267fc;
              case 7:
                ObjScript_OpJumpTable();
                goto LAB_800267fc;
              case 8:
                ObjScript_OpStartOne();
                goto LAB_80026d30;
              case 9:
                (&DAT_800cf68e)[(uint)*(byte *)(*(int *)(DAT_800cf688 + 8) + 1) * 0x34] = 0;
                *(int *)(DAT_800cf688 + 8) = *(int *)(DAT_800cf688 + 8) + 2;
                goto LAB_800267fc;
              default:
                DAT_800cf688[2] = 0;
                return;
              }
              *(int *)(DAT_800cf688 + 8) = *(int *)(DAT_800cf688 + 8) + 1;
            }
            goto LAB_800267fc;
          }
          if (bVar3 == 2) {
            ScdEvent_LoadSlotDef();
            goto LAB_800267fc;
          }
        } while ((bVar3 != 3) || (iVar5 = ScdEvent_IsSlotActive(), iVar5 != 0));
LAB_80026d30:
        if (**(char **)(DAT_800cf688 + 8) == -1) {
          DAT_800cf688[2] = 0;
        }
      }
      uVar7 = uVar7 + 1;
      iVar6 = iVar6 + 0x34;
    } while (uVar7 < 8);
  }
  return;
}

// ScdEvent_CmdSetBehavior @ 80026d88
/* [game] SCD event command handler (opcodes 0x81/0x85): writes the entity state (+0x84=8),
   behaviour word (+0x86), animation id (+0xBD), timing (+0xDB) and target coordinates
   (+0xCC/+0xD0/+0xD4), consuming two words of the script. Returns 1 when handled. */

undefined4 ScdEvent_CmdSetBehavior(void)

{
  int *piVar1;
  undefined2 uVar2;
  ushort uVar3;
  ushort uVar4;
  undefined1 *puVar5;
  int iVar6;
  undefined2 *puVar7;
  int iVar8;
  byte bVar9;
  undefined1 uVar10;
  ushort *puVar11;
  
  puVar5 = DAT_800cf688;
  puVar11 = *(ushort **)(DAT_800cf688 + 8);
  bVar9 = (byte)*puVar11;
  if (bVar9 == 0x85) {
    uVar3 = *puVar11;
    *(ushort **)(DAT_800cf688 + 8) = puVar11 + 1;
    uVar4 = puVar11[1];
    *(ushort **)(puVar5 + 8) = puVar11 + 2;
    *(undefined2 *)(*(int *)(puVar5 + 4) + 0x84) = 8;
    *(ushort *)(*(int *)(puVar5 + 4) + 0x86) = uVar3 >> 8;
    *(char *)(*(int *)(puVar5 + 4) + 0xbd) = (char)uVar4;
    *(char *)(*(int *)(DAT_800cf688 + 4) + 0xdb) = (char)(uVar4 >> 8);
    puVar5 = DAT_800cf688;
    *(undefined2 *)(*(int *)(DAT_800cf688 + 4) + 0xde) = 0;
    *(undefined2 *)(*(int *)(puVar5 + 4) + 0xe0) = 0;
    return 1;
  }
  if (bVar9 < 0x86) {
    if (bVar9 == 0x81) {
      *(ushort **)(DAT_800cf688 + 8) = puVar11 + 1;
      *(char *)(*(int *)(puVar5 + 4) + 0xd8) = (char)(*puVar11 >> 8);
      puVar5 = DAT_800cf688;
      if ((*(byte *)(*(int *)(DAT_800cf688 + 4) + 0xd8) & 0xf) == 0) {
        return 1;
      }
      iVar8 = *(int *)(DAT_800cf688 + 4);
      *(int *)(DAT_800cf688 + 8) = *(int *)(DAT_800cf688 + 8) + 8;
      if (*(char *)(iVar8 + 0xd8) != -0x6d) {
        if ((*(byte *)(iVar8 + 0xd8) & 0x20) == 0) {
          *(int *)(iVar8 + 0xcc) = (int)(short)puVar11[1];
          *(int *)(*(int *)(puVar5 + 4) + 0xd0) = (int)(short)puVar11[2];
          iVar8 = *(int *)(puVar5 + 4);
          uVar3 = puVar11[3];
        }
        else {
          iVar6 = (int)(short)puVar11[1];
          if (iVar6 < 0) {
            iVar6 = iVar6 + 0x1000;
          }
          *(int *)(iVar8 + 0xcc) = iVar6;
          iVar8 = (int)(short)puVar11[2];
          if (iVar8 < 0) {
            *(int *)(*(int *)(DAT_800cf688 + 4) + 0xd0) = iVar8 + 0x1000;
          }
          else {
            *(int *)(*(int *)(DAT_800cf688 + 4) + 0xd0) = iVar8;
          }
          iVar8 = *(int *)(DAT_800cf688 + 4);
          uVar3 = puVar11[3];
        }
        *(int *)(iVar8 + 0xd4) = (int)(short)uVar3;
        goto LAB_80027028;
      }
      uVar3 = puVar11[1];
      if (uVar3 == 1) {
        puVar5 = &DAT_800c52a4 + (short)puVar11[2] * 0x18c;
      }
      else if ((short)uVar3 < 2) {
        if (uVar3 != 0) goto LAB_80027028;
        puVar5 = &DAT_800c5124;
      }
      else {
        if (uVar3 == 2) {
          *(undefined4 *)(iVar8 + 0xb8) = (&DAT_800bc280)[(short)puVar11[2]];
          goto LAB_80027028;
        }
        if (uVar3 != 3) goto LAB_80027028;
        puVar5 = (undefined1 *)(&DAT_800bb940)[(short)puVar11[2]];
      }
      *(undefined1 **)(iVar8 + 0xb8) = puVar5;
LAB_80027028:
      puVar11 = puVar11 + 4;
      bVar9 = 0xc0;
      if ((byte)*puVar11 != 0) {
        bVar9 = (byte)*puVar11;
      }
      *(byte *)(*(int *)(DAT_800cf688 + 4) + 0xd9) = bVar9;
      uVar10 = 0x40;
      if ((int)((uint)*puVar11 << 0x10) >> 0x18 != 0) {
        uVar10 = (undefined1)(*puVar11 >> 8);
      }
      *(undefined1 *)(*(int *)(DAT_800cf688 + 4) + 0xda) = uVar10;
      return 1;
    }
    if (0x81 < bVar9) {
      if (bVar9 != 0x83) {
        if (0x83 < bVar9) {
          *(undefined2 *)(*(int *)(DAT_800cf688 + 4) + 0x84) = 8;
          *(undefined2 *)(*(int *)(puVar5 + 4) + 0x86) = 1;
          puVar7 = *(undefined2 **)(puVar5 + 8);
          uVar2 = *puVar7;
          *(undefined2 **)(puVar5 + 8) = puVar7 + 1;
          uVar3 = puVar7[1];
          *(undefined2 **)(puVar5 + 8) = puVar7 + 2;
          *(char *)(*(int *)(puVar5 + 4) + 0xbd) = (char)((ushort)uVar2 >> 8);
          *(char *)(*(int *)(DAT_800cf688 + 4) + 0xdb) = (char)uVar3;
          puVar5 = DAT_800cf688;
          *(short *)(*(int *)(DAT_800cf688 + 4) + 0xe0) = (short)((uVar3 & 0xff00) >> 6);
          *(undefined2 *)(*(int *)(puVar5 + 4) + 0xde) = 0;
          return 1;
        }
        *(byte *)(*(int *)(DAT_800cf688 + 4) + 0xd8) =
             *(byte *)(*(int *)(DAT_800cf688 + 4) + 0xd8) & 0xef;
        iVar8 = *(int *)(DAT_800cf688 + 8) + 1;
        puVar5 = DAT_800cf688;
        goto LAB_8002753c;
      }
      *(undefined2 *)(*(int *)(DAT_800cf688 + 4) + 0x84) = 8;
      uVar3 = **(ushort **)(puVar5 + 8) >> 8;
      if ((uVar3 & 0x10) == 0) {
        *(ushort *)(*(int *)(puVar5 + 4) + 0x86) = uVar3;
        iVar8 = *(int *)(puVar5 + 4);
        bVar9 = *(byte *)(iVar8 + 0xdc) & 0x7f;
      }
      else {
        iVar8 = *(int *)(puVar5 + 4);
        if ((*(byte *)(iVar8 + 0xdc) & 0x80) != 0) {
          *(char *)(iVar8 + 0x86) = (char)(uVar3 & 0xf);
          goto LAB_8002713c;
        }
        *(ushort *)(iVar8 + 0x86) = uVar3 & 0xf;
        iVar8 = *(int *)(puVar5 + 4);
        bVar9 = *(byte *)(iVar8 + 0xdc) | 0x80;
      }
      *(byte *)(iVar8 + 0xdc) = bVar9;
LAB_8002713c:
      puVar5 = DAT_800cf688;
      iVar8 = *(int *)(DAT_800cf688 + 8);
      piVar1 = (int *)(DAT_800cf688 + 4);
      *(int *)(DAT_800cf688 + 8) = iVar8 + 2;
      *(undefined2 *)(*piVar1 + 0xc6) = *(undefined2 *)(iVar8 + 2);
      iVar8 = *(int *)(puVar5 + 8);
      *(int *)(puVar5 + 8) = iVar8 + 2;
      *(undefined2 *)(*(int *)(puVar5 + 4) + 200) = *(undefined2 *)(iVar8 + 2);
      iVar8 = *(int *)(puVar5 + 8);
      *(int *)(puVar5 + 8) = iVar8 + 2;
      *(int *)(puVar5 + 8) = iVar8 + 3;
      *(undefined1 *)(*(int *)(puVar5 + 4) + 0xdb) = *(undefined1 *)(iVar8 + 2);
      puVar5 = DAT_800cf688;
      *(undefined2 *)(*(int *)(DAT_800cf688 + 4) + 0xde) = 0x28;
      *(undefined2 *)(*(int *)(puVar5 + 4) + 0xe0) = 0;
      return 1;
    }
    if (bVar9 == 0) {
      *(byte **)(DAT_800cf688 + 8) = (byte *)((int)puVar11 + 1);
      return 1;
    }
    if (bVar9 != 0x80) {
      return 1;
    }
    *(undefined1 *)(*(int *)(DAT_800cf688 + 4) + 0x85) = 0;
  }
  else {
    if (bVar9 == 0x88) {
      *(ushort **)(DAT_800cf688 + 8) = puVar11 + 1;
      uVar3 = puVar11[1];
      *(ushort **)(puVar5 + 8) = puVar11 + 2;
      *(ushort *)(*(int *)(puVar5 + 4) + 0xde) = uVar3;
      return 1;
    }
    if (bVar9 < 0x89) {
      if (bVar9 != 0x86) {
        if (bVar9 != 0x87) {
          return 1;
        }
        uVar3 = *puVar11;
        *(ushort **)(DAT_800cf688 + 8) = puVar11 + 1;
        uVar4 = puVar11[1];
        *(ushort **)(puVar5 + 8) = puVar11 + 2;
        uVar3 = uVar3 >> 8;
        if (uVar3 == 1) {
          *(ushort *)(*(int *)(puVar5 + 4) + 0xe0) = uVar4;
          return 1;
        }
        if (uVar3 == 0) {
          *(ushort *)(*(int *)(puVar5 + 4) + 0xe0) =
               *(ushort *)(*(int *)(puVar5 + 4) + 0xe0) | uVar4;
          return 1;
        }
        if (uVar3 != 2) {
          return 1;
        }
        *(ushort *)(*(int *)(puVar5 + 4) + 0xe0) = *(ushort *)(*(int *)(puVar5 + 4) + 0xe0) ^ uVar4;
        return 1;
      }
      *(undefined2 *)(*(int *)(DAT_800cf688 + 4) + 0x84) = 1;
      *(undefined2 *)(*(int *)(puVar5 + 4) + 0x86) = 0;
      *(undefined1 *)(*(int *)(puVar5 + 4) + 0x8a) = 0;
      iVar8 = *(int *)(DAT_800cf688 + 8) + 1;
      puVar5 = DAT_800cf688;
      goto LAB_8002753c;
    }
    if (bVar9 == 0x8a) {
      uVar3 = *puVar11;
      *(ushort **)(DAT_800cf688 + 8) = puVar11 + 1;
      *(char *)(*(int *)(puVar5 + 4) + 0xbe) = (char)(uVar3 >> 8);
      *(undefined1 *)(*(int *)(DAT_800cf688 + 4) + 0xbf) = 0;
      *(undefined1 *)(*(int *)(DAT_800cf688 + 4) + 0x8c) = 7;
      puVar5 = DAT_800cf688;
      *(undefined2 *)(*(int *)(DAT_800cf688 + 4) + 0xc2) = 0;
      if ((*(ushort *)(*(int *)(puVar5 + 4) + 0xe0) & 0x20) == 0) {
        return 1;
      }
      *(undefined1 *)(*(int *)(puVar5 + 4) + 0x8c) = 0;
      return 1;
    }
    if (bVar9 < 0x8a) {
      uVar3 = *puVar11;
      *(ushort **)(DAT_800cf688 + 8) = puVar11 + 1;
      *(char *)(*(int *)(puVar5 + 4) + 0xbe) = (char)(uVar3 >> 8);
      *(undefined1 *)(*(int *)(DAT_800cf688 + 4) + 0xbf) = 0;
      *(undefined1 *)(*(int *)(DAT_800cf688 + 4) + 0x8c) = 7;
      puVar5 = DAT_800cf688;
      *(undefined2 *)(*(int *)(DAT_800cf688 + 4) + 0xc2) = 0;
      if ((*(ushort *)(*(int *)(puVar5 + 4) + 0xe0) & 0x20) != 0) {
        *(undefined1 *)(*(int *)(puVar5 + 4) + 0x8c) = 0;
      }
      iVar8 = *(int *)(DAT_800cf688 + 4);
      if (*(byte *)(iVar8 + 1) < 0x20) {
        if (0xf < *(byte *)(iVar8 + 0xbd)) {
          *(undefined1 *)(iVar8 + 0x87) = 3;
          return 1;
        }
        *(char *)(iVar8 + 0x87) = (&DAT_80095654)[(uint)*(byte *)(iVar8 + 0xbd) * 2] + '\x01';
        *(undefined *)(*(int *)(DAT_800cf688 + 4) + 0xbd) =
             (&DAT_80095655)[(uint)*(byte *)(*(int *)(DAT_800cf688 + 4) + 0xbd) * 2];
        return 1;
      }
      *(undefined1 *)(iVar8 + 0x87) = 1;
      return 1;
    }
    if (bVar9 != 0x8b) {
      return 1;
    }
  }
  DAT_800cf688[1] = 0;
  puVar5 = DAT_800cf688;
  piVar1 = (int *)(DAT_800cf688 + 8);
  *DAT_800cf688 = 0;
  iVar8 = *piVar1 + 1;
LAB_8002753c:
  *(int *)(puVar5 + 8) = iVar8;
  return 1;
}

// ScdEvent_IsSlotActive @ 80027550
/* [game] Returns the active byte of the SCD event slot (the +0x86/+0x87 pair) used by the scheduler
   to decide whether to keep running it. */

undefined4 ScdEvent_IsSlotActive(void)

{
  int iVar1;
  undefined1 *puVar2;
  
  DAT_800c8680 = 0xff;
  if (*(char *)(*(int *)(DAT_800cf688 + 4) + 0x86) != **(char **)(DAT_800cf688 + 8)) {
    *(undefined1 *)(*(int *)(DAT_800cf688 + 4) + 0x87) = 0;
  }
  iVar1 = DAT_800cf688;
  puVar2 = *(undefined1 **)(DAT_800cf688 + 8);
  *(undefined1 **)(DAT_800cf688 + 8) = puVar2 + 1;
  *(undefined1 *)(*(int *)(iVar1 + 4) + 0x86) = *puVar2;
  *(int *)(DAT_800cf688 + 8) = *(int *)(DAT_800cf688 + 8) + 1;
  return 1;
}

// ScdEvent_LoadSlotDef @ 800275d0
/* [game] Copies one SCD event slot definition from the table at 0x80027A9C into the live slot
   pointed to by param_1 (state, script pointer, entity fields). */

void ScdEvent_LoadSlotDef(int *param_1)

{
  int iVar1;
  undefined1 *puVar2;
  undefined2 *puVar3;
  
  puVar2 = DAT_800cf688;
  switch(**(undefined1 **)(DAT_800cf688 + 8)) {
  case 0:
    goto code_r0x80027a9c;
  case 1:
    *DAT_800cf688 = 0;
code_r0x80027a9c:
    iVar1 = *(int *)(DAT_800cf688 + 8) + 1;
    puVar2 = DAT_800cf688;
    break;
  case 2:
    iVar1 = *(int *)(DAT_800cf688 + 4);
    *(int *)(iVar1 + 0x34) = (int)*(short *)(iVar1 + 0x78) + *(int *)(iVar1 + 0x34);
    iVar1 = *(int *)(puVar2 + 4);
    *(int *)(iVar1 + 0x38) = (int)*(short *)(iVar1 + 0x7a) + *(int *)(iVar1 + 0x38);
    iVar1 = *(int *)(puVar2 + 4);
    *(int *)(iVar1 + 0x3c) = (int)*(short *)(iVar1 + 0x7c) + *(int *)(iVar1 + 0x3c);
    goto LAB_80027748;
  case 3:
    goto LAB_800276f4;
  case 4:
    iVar1 = *(int *)(DAT_800cf688 + 4);
    *(int *)(iVar1 + 0x34) = (int)*(short *)(iVar1 + 0x78) + *(int *)(iVar1 + 0x34);
    iVar1 = *(int *)(puVar2 + 4);
    *(int *)(iVar1 + 0x38) = (int)*(short *)(iVar1 + 0x7a) + *(int *)(iVar1 + 0x38);
    iVar1 = *(int *)(puVar2 + 4);
    *(int *)(iVar1 + 0x3c) = (int)*(short *)(iVar1 + 0x7c) + *(int *)(iVar1 + 0x3c);
LAB_800276f4:
    iVar1 = *(int *)(puVar2 + 4);
    *(short *)(iVar1 + 0x72) = *(short *)(iVar1 + 0x72) + *(short *)(iVar1 + 0x80);
    iVar1 = *(int *)(puVar2 + 4);
    *(short *)(iVar1 + 0x74) = *(short *)(iVar1 + 0x74) + *(short *)(iVar1 + 0x82);
    iVar1 = *(int *)(puVar2 + 4);
    *(short *)(iVar1 + 0x76) = *(short *)(iVar1 + 0x76) + *(short *)(iVar1 + 0x84);
LAB_80027748:
    *(int *)(puVar2 + 8) = *(int *)(puVar2 + 8) + 1;
    return;
  case 5:
    *(short *)(*(int *)(DAT_800cf688 + 4) + 0x78) = (short)*(char *)(*(int *)(DAT_800cf688 + 8) + 1)
    ;
    *(short *)(*(int *)(puVar2 + 4) + 0x7a) = (short)*(char *)(*(int *)(puVar2 + 8) + 2);
    *(short *)(*(int *)(puVar2 + 4) + 0x7c) = (short)*(char *)(*(int *)(puVar2 + 8) + 3);
    iVar1 = *(int *)(puVar2 + 8) + 4;
    break;
  case 6:
    *(short *)(*(int *)(DAT_800cf688 + 4) + 0x80) = (short)*(char *)(*(int *)(DAT_800cf688 + 8) + 1)
    ;
    *(short *)(*(int *)(puVar2 + 4) + 0x82) = (short)*(char *)(*(int *)(puVar2 + 8) + 2);
    *(short *)(*(int *)(puVar2 + 4) + 0x84) = (short)*(char *)(*(int *)(puVar2 + 8) + 3);
    iVar1 = *(int *)(puVar2 + 8) + 4;
    break;
  case 7:
    *(int *)(*(int *)(DAT_800cf688 + 4) + 0x34) = (int)*(short *)(*(int *)(DAT_800cf688 + 8) + 2);
    *(int *)(*(int *)(puVar2 + 4) + 0x38) = (int)*(short *)(*(int *)(puVar2 + 8) + 4);
    *(int *)(*(int *)(puVar2 + 4) + 0x3c) = (int)*(short *)(*(int *)(puVar2 + 8) + 6);
    iVar1 = *(int *)(puVar2 + 8) + 8;
    break;
  case 8:
    *(undefined1 *)
     ((uint)*(byte *)(*(int *)(DAT_800cf688 + 8) + 1) + *(int *)(DAT_800cf688 + 4) + 0x84) =
         *(undefined1 *)(*(int *)(DAT_800cf688 + 8) + 2);
    iVar1 = *(int *)(DAT_800cf688 + 8) + 3;
    puVar2 = DAT_800cf688;
    break;
  case 9:
    *(undefined1 *)(*(int *)(DAT_800cf688 + 4) + 0x8a) =
         *(undefined1 *)(*(int *)(DAT_800cf688 + 8) + 1);
    iVar1 = *(int *)(DAT_800cf688 + 8) + 2;
    puVar2 = DAT_800cf688;
    break;
  case 10:
    switch(**(ushort **)(DAT_800cf688 + 8) >> 8) {
    case 0:
      param_1 = (int *)(*(int *)(DAT_800cf688 + 4) + 0x34);
      break;
    case 1:
      param_1 = (int *)(*(int *)(DAT_800cf688 + 4) + 0x38);
      break;
    case 2:
      param_1 = (int *)(*(int *)(DAT_800cf688 + 4) + 0x3c);
      break;
    case 3:
      puVar3 = (undefined2 *)(*(int *)(DAT_800cf688 + 4) + 0x88);
      goto LAB_80027a48;
    case 4:
      puVar3 = (undefined2 *)(*(int *)(DAT_800cf688 + 4) + 0xc6);
      goto LAB_80027a48;
    case 5:
      puVar3 = (undefined2 *)(*(int *)(DAT_800cf688 + 4) + 200);
LAB_80027a48:
      *puVar3 = *(undefined2 *)(*(int *)(DAT_800cf688 + 8) + 2);
      goto LAB_80027a68;
    }
    *param_1 = (int)*(short *)(*(int *)(DAT_800cf688 + 8) + 2);
LAB_80027a68:
    iVar1 = *(int *)(DAT_800cf688 + 8) + 4;
    puVar2 = DAT_800cf688;
    break;
  case 0xb:
    *(undefined2 *)(*(int *)(DAT_800cf688 + 4) + 0x72) =
         *(undefined2 *)(*(int *)(DAT_800cf688 + 8) + 2);
    *(undefined2 *)(*(int *)(puVar2 + 4) + 0x74) = *(undefined2 *)(*(int *)(puVar2 + 8) + 4);
    *(undefined2 *)(*(int *)(puVar2 + 4) + 0x76) = *(undefined2 *)(*(int *)(puVar2 + 8) + 6);
    iVar1 = *(int *)(puVar2 + 8) + 8;
    break;
  default:
    goto switchD_80027608_default;
  }
  *(int *)(puVar2 + 8) = iVar1;
switchD_80027608_default:
  return;
}

// ScdOpcode_SelectEntity @ 80027ab4
/* [game (recovered)] SCD command handler that reads the next byte from the event script
   (0x800CF688+8) and selects the player (0), an entity slot (1), an interactable object (2) or a
   room object (3); stores the pointer in the event slot at +4. */

void ScdOpcode_SelectEntity(void)

{
  byte bVar1;
  int iVar2;
  undefined1 *puVar3;
  int iVar4;
  
  iVar2 = DAT_800cf688;
  iVar4 = *(int *)(DAT_800cf688 + 8);
  *(int *)(DAT_800cf688 + 8) = iVar4 + 1;
  bVar1 = *(byte *)(iVar4 + 1);
  if (bVar1 == 1) {
    puVar3 = &DAT_800c52a4 + (uint)*(byte *)(iVar4 + 2) * 0x18c;
  }
  else if (bVar1 < 2) {
    if (bVar1 != 0) goto LAB_80027b84;
    puVar3 = &DAT_800c5124;
  }
  else {
    if (bVar1 == 2) {
      *(undefined4 *)(iVar2 + 4) = (&DAT_800bc280)[*(byte *)(iVar4 + 2)];
      goto LAB_80027b84;
    }
    if (bVar1 != 3) goto LAB_80027b84;
    puVar3 = (undefined1 *)(&DAT_800bb940)[*(byte *)(iVar4 + 2)];
  }
  *(undefined1 **)(iVar2 + 4) = puVar3;
LAB_80027b84:
  *(int *)(DAT_800cf688 + 8) = *(int *)(DAT_800cf688 + 8) + 2;
  return;
}
