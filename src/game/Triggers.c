// src/game/Triggers.c - Game logic
// SLUS_007.47 (Resident Evil Director's Cut DualShock, PS1 NTSC-U) - Ghidra decompilation
// Author:  Mohammed Taher
// https://github.com/mohammedtaher991/Resident-Evil-1-PS1-Director-s-Cut-DualShock-Decompilation
// 19 functions
// Addresses are virtual addresses in the loaded program (base 0x80010000).

// DoorTrigger @ 8003874c
/* [game (recovered)] Trigger type 1 (door): checks door flags at *(trigger+8)+0xC, refuses when
   0x800C3000 bit 0x80 is set, then stores the destination room header pointer into 0x800CAAFC, sets
   0x800C845B=1 and requests bit 0x2000000; otherwise plays the locked-door sounds/messages. */

undefined4 DoorTrigger(int param_1)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  
  if ((DAT_800c3000 & 0x80) != 0) {
    return 0;
  }
  if (((*(byte *)(*(int *)(param_1 + 8) + 0xc) & 0x40) == 0) ||
     (iVar2 = 0xd6, (DAT_800c5125 & 3) != 3)) {
    bVar1 = *(byte *)(*(int *)(param_1 + 8) + 0xc);
    if (((bVar1 & 0x80) == 0) || (iVar2 = CheckFlagBank(&DAT_800c86b4,bVar1 & 0x3f), iVar2 != 0)) {
      DAT_800c3000 = DAT_800c3000 | 0x2000000;
      DAT_800c845b = 1;
      DAT_800caafc = *(undefined4 *)(param_1 + 8);
      DAT_800cab00 = 0;
      return 0;
    }
    bVar1 = *(byte *)(*(int *)(param_1 + 8) + 0x16);
    uVar5 = (uint)bVar1;
    if ((uVar5 == 0x33) && ((DAT_800c5125 & 3) == 1)) {
      iVar2 = CheckFlagBank(&DAT_800c8700,0x7c);
      if (iVar2 == 0) {
        uVar5 = 0xd;
LAB_8003892c:
        PlaySoundEffect(2,0x14,0);
        iVar2 = uVar5 + 200;
        goto LAB_8003893c;
      }
      DAT_800c8666 = 0xd;
LAB_80038890:
      Text_StartPrint(0xc3,0xff);
      uVar3 = 2;
      if (((char)DAT_800c8660 == '\x04') && (DAT_800c8660._1_1_ == '\x05')) {
        PlaySoundEffect(4,0x17,0);
        PlaySoundEffect(4,0x18,0);
        uVar3 = 4;
        uVar4 = 0x19;
      }
      else {
        uVar4 = 0x22;
      }
    }
    else {
      if (uVar5 != 0xfe) {
        if (uVar5 == 0xff) {
          uVar5 = 0xb;
        }
        else {
          iVar2 = Inventory_FindItemSlot(uVar5);
          if (-1 < iVar2) {
            DAT_800c8455 = 1;
            DAT_800c8666 = bVar1;
            goto LAB_80038890;
          }
          uVar5 = uVar5 - 0x33;
          if (9 < uVar5) {
            uVar5 = 10;
          }
        }
        goto LAB_8003892c;
      }
      Text_StartPrint(0xd4,0xff);
      uVar3 = 2;
      uVar4 = 0x21;
    }
    PlaySoundEffect(uVar3,uVar4,0);
    FlagSet(&DAT_800c86b4,*(byte *)(*(int *)(param_1 + 8) + 0xc) & 0x3f);
  }
  else {
LAB_8003893c:
    Text_StartPrint(iVar2,0xff);
  }
  return 0;
}

// MessageTrigger @ 800389a0
/* [game (recovered)] Trigger type 2: FUN_800360A8(messageId at +2, arg at +4) â€” shows a message
   window. */

undefined4 MessageTrigger(int param_1)

{
  Text_StartPrint(*(undefined2 *)(param_1 + 2),*(undefined2 *)(param_1 + 4));
  return 0;
}

// PickupTrigger @ 800389d0
/* [game (recovered)] Trigger type 3: if the event flag DAT_800C8689 is unset (or the flag table
   byte mismatches), makes the trigger the active object (0x800BC39C) and shows message 0xC1. */

undefined4 PickupTrigger(int param_1)

{
  if ((DAT_800c8689 == 0) ||
     (*(char *)((uint)DAT_800c8689 * 2 + DAT_800be8f0 + -2) != *(char *)(*(int *)(param_1 + 8) + 8))
     ) {
    DAT_800bc39c = param_1;
    Text_StartPrint(0xc1,0xff);
  }
  return 0;
}

// SetFlagTrigger @ 80038a38
/* [game (recovered)] Trigger type 4: sets the active object, and when the trigger word at +2 is 0
   sets 0x800C3000 bit 0x800; returns whether the word was non-zero. */

bool SetFlagTrigger(int param_1)

{
  bool bVar1;
  
  DAT_800bc39c = param_1;
  bVar1 = *(short *)(param_1 + 2) != 0;
  if (!bVar1) {
    DAT_800c3000 = DAT_800c3000 | 0x800;
  }
  return bVar1;
}

// AutoWalkXTrigger @ 80038a6c
/* [game (recovered)] Trigger type 5: compares the object X (+0x34) with a rect from *(trigger+8),
   picks Â±1 from the object angle (+0x74) and stores the forced walk direction at +0xC4, setting
   DAT_800C3004 bit 0x400000. */

undefined4 AutoWalkXTrigger(int param_1)

{
  undefined2 uVar1;
  
  if ((int)(*(int *)(DAT_800cab14 + 0x34) - (uint)**(ushort **)(param_1 + 8)) <
      (int)(uint)((*(ushort **)(param_1 + 8))[2] >> 1)) {
    if (((int)*(short *)(DAT_800cab14 + 0x74) + 0x400U & 0x800) != 0) goto LAB_80038b4c;
    uVar1 = 1;
  }
  else {
    if (((int)*(short *)(DAT_800cab14 + 0x74) - 0x400U & 0x800) != 0) goto LAB_80038b4c;
    uVar1 = 0xffff;
  }
  *(undefined2 *)(DAT_800cab14 + 0xc4) = uVar1;
  *(undefined1 *)(DAT_800cab14 + 0x85) = 0;
  DAT_800cab00 = DAT_800cab00 & 0xffbf;
  *(byte *)(DAT_800cab14 + 3) = *(byte *)(DAT_800cab14 + 3) & 0xef;
  if ((((int)((uint)*(ushort *)(DAT_800cab14 + 0xc4) << 0x10) >> 0x11 ^
       (uint)*(ushort *)(param_1 + 2)) & 1) != 0) {
    *(byte *)(DAT_800cab14 + 3) = *(byte *)(DAT_800cab14 + 3) | 0x10;
  }
LAB_80038b4c:
  *(byte *)(DAT_800cab14 + 3) = *(byte *)(DAT_800cab14 + 3) | 0x20;
  DAT_800c3004 = DAT_800c3004 | 0x400000;
  return 0;
}

// AutoWalkZTrigger @ 80038b80
/* [game (recovered)] Trigger type 6: same as AutoWalkXTrigger but against the object Z (+0x3C). */

undefined4 AutoWalkZTrigger(int param_1)

{
  undefined2 uVar1;
  
  if ((int)(*(int *)(DAT_800cab14 + 0x3c) - (uint)*(ushort *)(*(int *)(param_1 + 8) + 2)) <
      (int)(uint)(*(ushort *)(*(int *)(param_1 + 8) + 6) >> 1)) {
    if (((int)*(short *)(DAT_800cab14 + 0x74) + 0x800U & 0x800) != 0) goto LAB_80038c5c;
    uVar1 = 1;
  }
  else {
    if ((*(ushort *)(DAT_800cab14 + 0x74) & 0x800) != 0) goto LAB_80038c5c;
    uVar1 = 0xffff;
  }
  *(undefined2 *)(DAT_800cab14 + 0xc4) = uVar1;
  *(undefined1 *)(DAT_800cab14 + 0x85) = 0;
  DAT_800cab00 = DAT_800cab00 & 0xffbf;
  *(byte *)(DAT_800cab14 + 3) = *(byte *)(DAT_800cab14 + 3) & 0xef;
  if ((((int)((uint)*(ushort *)(DAT_800cab14 + 0xc4) << 0x10) >> 0x11 ^
       (uint)*(ushort *)(param_1 + 2)) & 1) != 0) {
    *(byte *)(DAT_800cab14 + 3) = *(byte *)(DAT_800cab14 + 3) | 0x10;
  }
LAB_80038c5c:
  *(byte *)(DAT_800cab14 + 3) = *(byte *)(DAT_800cab14 + 3) | 0x60;
  DAT_800c3004 = DAT_800c3004 | 0x400000;
  return 0;
}

// FlagOpTrigger @ 80038c90
/* [game (recovered)] Trigger type 7: generic set/clear of one bit in ten flag banks (0x800C8700,
   0x800C8694, 0x800C86B4, 0x800C86BC, 0x800C3008, 0x800C3000, 0x800CAB00, 0x800C86DC, 0x800C8710,
   0x800BC950) selected by trigger word +2, bit index +4, set/clear +6. */

undefined4 FlagOpTrigger(int param_1,uint *param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  
  switch(*(undefined2 *)(param_1 + 2)) {
  case 0:
    uVar2 = (uint)*(ushort *)(param_1 + 4);
    puVar1 = (undefined4 *)&DAT_800c8700;
    break;
  case 1:
    uVar2 = (uint)*(ushort *)(param_1 + 4);
    puVar1 = (undefined4 *)&DAT_800c8694;
    break;
  case 2:
    uVar2 = (uint)*(ushort *)(param_1 + 4);
    puVar1 = (undefined4 *)&DAT_800c86b4;
    break;
  case 3:
    uVar2 = (uint)*(ushort *)(param_1 + 4);
    puVar1 = (undefined4 *)&DAT_800c86bc;
    break;
  case 4:
    uVar2 = (uint)*(ushort *)(param_1 + 4);
    puVar1 = &DAT_800c3008;
    break;
  case 5:
    param_2 = &DAT_800c3000;
    goto switchD_80038cb4_default;
  case 6:
    param_2 = (uint *)&DAT_800cab00;
    goto switchD_80038cb4_default;
  case 7:
    uVar2 = (uint)*(ushort *)(param_1 + 4);
    puVar1 = &DAT_800c86dc;
    break;
  case 8:
    uVar2 = (uint)*(ushort *)(param_1 + 4);
    puVar1 = (undefined4 *)&DAT_800c8710;
    break;
  case 9:
    uVar2 = (uint)*(ushort *)(param_1 + 4);
    puVar1 = &DAT_800bc950;
    break;
  default:
    goto switchD_80038cb4_default;
  }
  param_2 = puVar1 + (uVar2 >> 5);
switchD_80038cb4_default:
  if (*(short *)(param_1 + 6) == 0) {
    uVar2 = ~(0x80000000U >> (*(ushort *)(param_1 + 4) & 0x1f)) & *param_2;
  }
  else {
    uVar2 = 0x80000000U >> (*(ushort *)(param_1 + 4) & 0x1f) | *param_2;
  }
  *param_2 = uVar2;
  return 0;
}

// PromptTrigger @ 80038dac
/* [game (recovered)] Trigger type 8: when no message/menu is active and 0x800CAB00 bit 0x40 is set,
   takes the trigger as active object, clears 0x800CAB00 bits 0x45 and plays sound 0x20. */

undefined4 PromptTrigger(undefined4 param_1)

{
  if ((((DAT_800c8457 == '\0') && (DAT_800c51ae == '\0')) && ((DAT_800c3000 & 0x7f00) == 0)) &&
     ((DAT_800cab00 & 0x40) != 0)) {
    DAT_800c8457 = '\x01';
    DAT_800cab00 = DAT_800cab00 & 0xffba;
    PlaySoundEffect(2,0x20,0);
    DAT_800bc39c = param_1;
  }
  return 0;
}

// SoundTrigger @ 80038e54
/* [game (recovered)] Trigger type 9: FUN_80026710(sound id at +2, volume at +4). */

undefined4 SoundTrigger(int param_1)

{
  ScdEvent_StartSlot(*(undefined1 *)(param_1 + 2),*(undefined1 *)(param_1 + 4));
  return 0;
}

// NullTrigger @ 80038e84
/* [game (recovered)] Trigger type 10: returns 0 (no-op handler). */

undefined4 NullTrigger(void)

{
  return 0;
}

// CameraPathTrigger @ 80038e8c
/* [game (recovered)] Trigger type 11: advances an index 0..5 (0x80095234) and issues camera
   keyframe FUN_80022884(0x17, 8, 0, ...) from the point tables at 0x80095238/0x80095250, with Y
   offset from 0x800C515C. */

undefined4 CameraPathTrigger(void)

{
  DAT_800c3004 = DAT_800c3004 | 1;
  if ((0 < DAT_800c51e6) && (DAT_800c3010 != '\0')) {
    DAT_1f8003d4 = *(int *)(DAT_800bc280 + 0x38) - DAT_800c515c;
    DAT_1f8003d0 = *(undefined4 *)(&DAT_80095238 + DAT_80095234 * 4);
    DAT_1f8003d8 = *(undefined4 *)(&DAT_80095250 + DAT_80095234 * 4);
    SetMotionKeyframe(0x17,8,0,&DAT_800c5144,&DAT_1f8003d0,0);
    DAT_80095234 = DAT_80095234 + 1;
    if (5 < DAT_80095234) {
      DAT_80095234 = 0;
    }
  }
  return 0;
}

// CameraLockTrigger @ 80038f7c
/* [game (recovered)] Trigger type 12: sets 0x800C5127 bits 0x20/0x30, stores +4/+6 into
   0x800C51EA/0x800C51EC, toggles the trigger word and requests 0x800C3000 bit 0x10. */

undefined4 CameraLockTrigger(int param_1)

{
  byte bVar1;
  
  bVar1 = DAT_800c5127 | 0x20;
  if (*(short *)(param_1 + 2) != 0) {
    bVar1 = DAT_800c5127 | 0x30;
  }
  DAT_800c5127 = bVar1;
  DAT_800c51ea = *(undefined2 *)(param_1 + 4);
  DAT_800c51ec = *(undefined2 *)(param_1 + 6);
  *(ushort *)(param_1 + 2) = *(ushort *)(param_1 + 2) ^ 1;
  DAT_800c3000 = DAT_800c3000 | 0x10;
  return 0;
}

// SetFlag2Trigger @ 80038ff4
/* [game (recovered)] Trigger type 13: same shape as SetFlagTrigger but uses 0x800C3000 bit 0x100.
    */

bool SetFlag2Trigger(int param_1)

{
  bool bVar1;
  
  DAT_800bc39c = param_1;
  bVar1 = *(short *)(param_1 + 2) != 0;
  if (!bVar1) {
    DAT_800c3000 = DAT_800c3000 | 0x100;
  }
  return bVar1;
}

// ExamineTrigger @ 80039028
/* [game (recovered)] Trigger type 14: the examine/use handler â€” checks event flags and 0x800CAB00
   bit 0x40, plays sound 0x24, marks the object in 0x800BB940 and enters interaction states
   (0x800C8458 = 1 or 0x23) or prints message 0xD7/0xD8. */

undefined4 ExamineTrigger(int param_1)

{
  ushort uVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (DAT_800c8458 != '\0') {
    return 0;
  }
  if (DAT_800c51ae != '\0') {
    return 0;
  }
  if ((DAT_800c3000 & 0x7f00) != 0) {
    return 0;
  }
  if ((DAT_800cab00 & 0x40) != 0) {
    iVar2 = CheckFlagBank(&DAT_800c86dc,
                          *(undefined2 *)(&DAT_800bc72e + (uint)*(ushort *)(param_1 + 4) * 0xc));
    if (iVar2 == 0) {
      return 0;
    }
    if ((DAT_800c5125 & 3) == 3) {
      uVar3 = 0xd7;
    }
    else {
      iVar2 = CheckFlagBank(&DAT_800c86b4,*(undefined2 *)(param_1 + 2));
      if (iVar2 != 0) {
        DAT_800bc39c = param_1;
        *(byte *)(&DAT_800bb940)[*(ushort *)(&DAT_800bc72c + (uint)*(ushort *)(param_1 + 4) * 0xc)]
             = *(byte *)(&DAT_800bb940)
                        [*(ushort *)(&DAT_800bc72c + (uint)*(ushort *)(param_1 + 4) * 0xc)] | 1;
        PlaySoundEffect(2,0x24,0);
        DAT_800c8664 = DAT_800c8662;
        uVar1 = *(ushort *)(*(int *)(DAT_800cab10 + 0x48) + 2);
        DAT_800cab0c = *(int *)(DAT_800cab10 + 0x48);
        while (uVar1 != *(byte *)(param_1 + 6)) {
          uVar1 = *(ushort *)(DAT_800cab0c + 0x16);
          DAT_800cab0c = DAT_800cab0c + 0x14;
        }
        DAT_800c8458 = 0x23;
        DAT_800c8662 = *(byte *)(param_1 + 6);
        DAT_800cab00 = DAT_800cab00 & 0xffba;
        return 0;
      }
      iVar2 = Inventory_FindItemSlot(0x3d);
      if ((-1 < iVar2) || (iVar2 = CheckFlagBank(&DAT_800c8700,0x7c), iVar2 != 0)) {
        DAT_800bc39c = param_1;
        DAT_800c8458 = 1;
        return 0;
      }
      uVar3 = 0xd8;
    }
    Text_StartPrint(uVar3,0xff);
    return 0;
  }
  return 0;
}

// UpdateInteractionState @ 80039240
/* [game] Small interaction/item state machine on 0x800C8458: plays sounds via PlaySoundEffect, sets
   message ids (0x800C8666), switches the active object pointer 0x800BC39C and toggles 0x800CAB00
   bits. States 0-5 plus '#'. Named from behaviour; exact semantics still open. */

void UpdateInteractionState(void)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  
  switch(DAT_800c8458) {
  case '\0':
    break;
  case '\x01':
  case '\x02':
    DAT_800b2468 = Inventory_FindItemSlot(0x3d);
    iVar2 = CheckFlagBank(&DAT_800c8700,0x7c);
    DAT_800c8666 = 0xd;
    if (iVar2 == 0) {
      DAT_800c8666 = 0x3d;
    }
    Text_StartPrint(0xd9,0xff);
    DAT_800c8458 = '\x03';
    break;
  case '\x03':
    if ((DAT_800c8665 & 0x80) == 0) {
      if ((DAT_800c8665 & 1) == 0) {
        FlagSet(&DAT_800c86b4,*(undefined2 *)(DAT_800bc39c + 2));
        PlaySoundEffect(2,0x26,0);
        iVar2 = CheckFlagBank(&DAT_800c8700,0x7c);
        DAT_800c8666 = 0xd;
        if (iVar2 == 0) {
          DAT_800c8666 = 0x3d;
        }
        Text_StartPrint(0xc3,0xff);
      }
      DAT_800c8458 = '\0';
    }
    break;
  case '\x04':
    Room_FindCellEntry();
    pbVar3 = (byte *)(&DAT_800bb940)[*(ushort *)(DAT_800bc39c + 4)];
    DAT_800c8458 = '\0';
    bVar1 = *pbVar3 & 0xfe;
    goto LAB_80039428;
  case '\x05':
    DAT_800c8458 = '\x04';
    DAT_800c3000 = DAT_800c3000 | 0x800;
    DAT_800c8662 = DAT_800c8664;
    DAT_800cab00 = DAT_800cab00 | 0x45;
    DAT_800bc39c = &DAT_800bc728 + (uint)*(ushort *)(DAT_800bc39c + 4) * 0xc;
    break;
  case '#':
    Room_FindCellEntry();
  default:
    pbVar3 = (byte *)&DAT_800c8458;
    bVar1 = DAT_800c8458 - 1;
LAB_80039428:
    *pbVar3 = bVar1;
  }
  return;
}

// RemoveItemTrigger @ 8003943c
/* [game (recovered)] Trigger type 15: clears the trigger and its 0x800BB940 flag, restores the item
   via FUN_8004AFD0, calls FUN_80034B78(id-0x4E) and records 0x800C8673. */

undefined4 RemoveItemTrigger(undefined1 *param_1)

{
  *param_1 = 0;
  *(undefined1 *)(&DAT_800bb940)[*(ushort *)(param_1 + 4)] = 0;
  FlagClear(&DAT_800c86dc,*(undefined1 *)(*(int *)(param_1 + 8) + 0x14));
  FlagSet_EventBit7C(*(byte *)(*(int *)(param_1 + 8) + 8) - 0x4e);
  DAT_800c8673 = *(undefined1 *)(*(int *)(param_1 + 8) + 8);
  return 0;
}

// CheckItemTrigger @ 800394c0
/* [game (recovered)] Trigger type 16: inventory check FUN_8002D88C(0x2F); if missing shows message
   0xDE, else stores the result in the trigger word and sets 0x800C8456. */

undefined4 CheckItemTrigger(int param_1)

{
  int iVar1;
  
  if (((DAT_800c8456 == '\0') && ((DAT_800c3000 & 0x7f00) == 0)) && ((DAT_800cab00 & 0x40) != 0)) {
    iVar1 = Inventory_FindItemSlot(0x2f);
    if (iVar1 < 0) {
      Text_StartPrint(0xde,0xff);
      DAT_800c8456 = '\0';
    }
    else {
      DAT_800bc39c = param_1;
      *(short *)(param_1 + 2) = (short)iVar1;
      DAT_800c8456 = '\x01';
      DAT_800cab00 = DAT_800cab00 & 0xffba;
    }
  }
  return 0;
}

// CameraHeightTrigger @ 80039580
/* [game (recovered)] Trigger type 17: computes the camera height (0x800C515C / 0x800C51B2) from a
   rect and the divider/scale fields at +4/+6. */

undefined4 CameraHeightTrigger(int param_1,int param_2)

{
  ushort uVar1;
  uint uVar2;
  int iVar3;
  
  uVar1 = *(ushort *)(param_1 + 2);
  if (uVar1 == 1) {
    param_2 = (uint)**(ushort **)(param_1 + 8) + (uint)(*(ushort **)(param_1 + 8))[2];
    iVar3 = DAT_800c5158;
  }
  else {
    if (uVar1 < 2) {
      if (uVar1 == 0) {
        param_2 = DAT_800c5158 - (uint)**(ushort **)(param_1 + 8);
      }
      goto LAB_80039648;
    }
    if (uVar1 == 2) {
      param_2 = DAT_800c5160 - (uint)*(ushort *)(*(int *)(param_1 + 8) + 2);
      goto LAB_80039648;
    }
    if (uVar1 != 3) goto LAB_80039648;
    param_2 = (uint)*(ushort *)(*(int *)(param_1 + 8) + 2) +
              (uint)*(ushort *)(*(int *)(param_1 + 8) + 6);
    iVar3 = DAT_800c5160;
  }
  param_2 = param_2 - iVar3;
LAB_80039648:
  uVar2 = (uint)*(ushort *)(param_1 + 4);
  if (uVar2 == 0) {
    trap(0x1c00);
  }
  if ((uVar2 == 0xffffffff) && (param_2 == -0x80000000)) {
    trap(0x1800);
  }
  DAT_800c515c = ((short)(param_2 / (int)uVar2) + 1) * (int)*(short *)(param_1 + 6);
  uVar2 = (uint)*(ushort *)(param_1 + 4);
  if (uVar2 == 0) {
    trap(0x1c00);
  }
  if ((uVar2 == 0xffffffff) && (param_2 == -0x80000000)) {
    trap(0x1800);
  }
  DAT_800c51b2 = ((short)(param_2 / (int)uVar2) + 1) * *(short *)(param_1 + 6);
  return 0;
}

// CheckRoomTriggers @ 800396f8
/* [game] Room trigger/event scan: iterates the 0xC-byte trigger records at 0x800BC728,
   distance/angle tests each with FUN_80038704, and calls the per-type handler from
   PTR_FUN_80095268. Returns the handler result; param_2 is the activation mask. */

undefined4 CheckRoomTriggers(int param_1,byte param_2)

{
  char cVar1;
  char cVar2;
  char cVar3;
  char cVar4;
  short sVar5;
  byte *pbVar6;
  undefined4 *puVar7;
  char cVar8;
  undefined4 uVar9;
  
  DAT_1f8003c8 = 600;
  DAT_1f8003cc = 0;
  Math_RotatePointY((int)DAT_800c5198,&DAT_1f8003c8,&DAT_1f8003c8);
  DAT_1f8003d0 = DAT_1f8003c8 + DAT_800c5158;
  DAT_1f8003d8 = DAT_1f8003cc + DAT_800c5160;
  pbVar6 = &DAT_800bc728;
  *(byte *)(DAT_800cab14 + 3) = *(byte *)(DAT_800cab14 + 3) & 0xdf;
  uVar9 = 0;
  if (&UNK_800bc727 < DAT_800bc4a0) {
    cVar8 = '\x01';
    puVar7 = &DAT_800bc730;
    do {
      cVar1 = DAT_800c8670;
      cVar2 = DAT_800c8671;
      if (((*pbVar6 != 0) && ((*(byte *)((int)puVar7 + -7) & param_2) != 0)) &&
         (-1 < (char)*(byte *)((int)puVar7 + -7))) {
        if ((*(byte *)((int)puVar7 + -7) & 0x40) == 0) {
          sVar5 = Math_PointInRect(&DAT_1f8003d0,*puVar7);
          cVar3 = cVar8;
          cVar1 = DAT_800c8670;
          cVar4 = DAT_800c8671;
          cVar2 = DAT_800c8671;
        }
        else {
          sVar5 = Math_PointInRect(param_1 + 0x34,*puVar7);
          cVar3 = DAT_800c8670;
          cVar1 = DAT_800c8670;
          cVar4 = cVar8;
          cVar2 = DAT_800c8671;
        }
        DAT_800c8671 = cVar4;
        DAT_800c8670 = cVar3;
        if (sVar5 != 0) {
          uVar9 = (**(code **)(&DAT_80095268 + (uint)*pbVar6 * 4))(pbVar6);
          cVar1 = DAT_800c8670;
          cVar2 = DAT_800c8671;
        }
      }
      DAT_800c8671 = cVar2;
      DAT_800c8670 = cVar1;
      puVar7 = puVar7 + 3;
      pbVar6 = pbVar6 + 0xc;
      cVar8 = cVar8 + '\x01';
    } while (pbVar6 <= DAT_800bc4a0);
  }
  return uVar9;
}
