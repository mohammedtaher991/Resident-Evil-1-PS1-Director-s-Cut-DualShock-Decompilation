// src/game/Combat.c - Game logic
// SLUS_007.47 (Resident Evil Director's Cut DualShock, PS1 NTSC-U) - Ghidra decompilation
// Author:  Mohammed Taher
// https://github.com/mohammedtaher991/Resident-Evil-1-PS1-Director-s-Cut-DualShock-Decompilation
// 18 functions
// Addresses are virtual addresses in the loaded program (base 0x80010000).

// EnemyDamagePlayer @ 80011adc
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [game] Enemy side of the damage system: if the player (0x800C5124) is within DAT_1F800000 of the
   attack point, subtracts 5 HP (10 when difficulty DAT_800C52A5==3, 7 when ==4), sets +0x8A
   isBeingAttacked=1, writes animationId=2 (damage) / action_behavior=0x64, or animationId=3 when
   HP<0, and spawns the two blood effect sprites. Returns 1 when the player was hit. Called from the
   stage-overlay enemy AI. */

undefined4 EnemyDamagePlayer(undefined4 param_1,short param_2,short param_3)

{
  short sVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  
  DAT_1f800000 = param_1;
  iVar2 = TestEntityInRadius((int)param_2,(int)param_3,&DAT_800c5124);
  uVar6 = -(uint)(iVar2 != 0) & 0x800c5124;
  if ((uVar6 == 0) || (iVar2 = Player_CheckAreaClear(uVar6 + 0x34), iVar2 != 0)) {
    uVar3 = 0;
    if (DAT_800c5431 == '\x13') {
      uVar3 = 0;
      if (((char)DAT_800c8660 == '\x02') && (uVar3 = 0, DAT_800c8660._1_1_ == '\f')) {
        iVar2 = TestEntityInRadiusLoose((int)param_2,(int)param_3,&DAT_800c5430);
        uVar3 = 0;
        if ((iVar2 != 0) && (uVar3 = 1, DAT_800c54ba == '\0')) {
          DAT_800c54ba = '\t';
          _DAT_800c54b4 = 3;
          DAT_800c54b8 = DAT_800c54b8 - 5;
          uVar3 = 1;
          if (-1 < (int)((uint)DAT_800c54b8 << 0x10)) {
            _DAT_800c54b4 = 2;
          }
        }
      }
    }
  }
  else {
    uVar3 = 1;
    if (*(char *)(uVar6 + 0x8a) == '\0') {
      if (DAT_800c52a5 - 3 < 2) {
        uVar4 = rand();
        uVar5 = rand();
        if ((uVar4 & 1) * (uVar5 & 1) != 0) {
          DAT_800c5298 = 0x96;
          DAT_800c5200 = DAT_800c5200 | 2;
        }
      }
      sVar1 = *(short *)(uVar6 + 0x88);
      *(short *)(uVar6 + 0x88) = sVar1 + -5;
      if (DAT_800c52a5 == 3) {
        *(short *)(uVar6 + 0x88) = sVar1 + -10;
      }
      if (DAT_800c52a5 == 4) {
        *(short *)(uVar6 + 0x88) = *(short *)(uVar6 + 0x88) + -7;
      }
      *(undefined1 *)(uVar6 + 0x8a) = 1;
      *(undefined2 *)(uVar6 + 0x84) = 2;
      *(undefined2 *)(uVar6 + 0x86) = 100;
      if ((int)((uint)*(ushort *)(uVar6 + 0x88) << 0x10) < 0) {
        *(undefined4 *)(uVar6 + 0x84) = 3;
      }
      SpawnEffectSprite(2,0);
      SpawnEffectSpriteB(7,200,0);
      uVar3 = 1;
    }
  }
  return uVar3;
}

// TestEntityInRadius @ 80011d38
/* [game] Returns true when the entity at param_3 (+0x34/+0x3C) is closer than DAT_1F800000 to the
   given point. The caller pre-loads DAT_1F800000 with the attack/enemy reach. */

bool TestEntityInRadius(short param_1,short param_2,int param_3)

{
  int iVar1;
  int iVar2;
  long lVar3;
  
  iVar1 = *(int *)(param_3 + 0x34) - (int)param_1;
  iVar2 = *(int *)(param_3 + 0x3c) - (int)param_2;
  lVar3 = SquareRoot0(iVar1 * iVar1 + iVar2 * iVar2);
  return lVar3 < DAT_1f800000;
}

// TestEntityInRadiusLoose @ 80011d98
/* [game] Same as TestEntityInRadius but with DAT_1F800000+500 (loose melee reach). */

bool TestEntityInRadiusLoose(short param_1,short param_2,int param_3)

{
  int iVar1;
  int iVar2;
  long lVar3;
  
  iVar1 = *(int *)(param_3 + 0x34) - (int)param_1;
  iVar2 = *(int *)(param_3 + 0x3c) - (int)param_2;
  lVar3 = SquareRoot0(iVar1 * iVar1 + iVar2 * iVar2);
  return lVar3 < DAT_1f800000 + 500;
}

// MarkPlayerNearFlag20 @ 80011dfc
/* [game (recovered)] Computes the distance from the player to the point at 0x800C5158/0x800C5160
   and, when closer than param_1, sets bit 0x20 in the player entity flags word. Returns the
   distance. */

uint MarkPlayerNearFlag20(uint param_1)

{
  uint uVar1;
  
  uVar1 = SquareRoot0((DAT_800c5158 - *(int *)(DAT_800cab14 + 0x34)) *
                      (DAT_800c5158 - *(int *)(DAT_800cab14 + 0x34)) +
                      (DAT_800c5160 - *(int *)(DAT_800cab14 + 0x3c)) *
                      (DAT_800c5160 - *(int *)(DAT_800cab14 + 0x3c)));
  if (uVar1 < param_1) {
    *DAT_800cab14 = *DAT_800cab14 | 0x20;
  }
  return uVar1;
}

// MarkPlayerNearFlag80 @ 80011ea0
/* [game (recovered)] Variant of MarkPlayerNearFlag20 that sets bit 0x80 in the player entity flags
   word. */

uint MarkPlayerNearFlag80(uint param_1)

{
  uint uVar1;
  
  uVar1 = SquareRoot0((DAT_800c5158 - *(int *)(DAT_800cab14 + 0x34)) *
                      (DAT_800c5158 - *(int *)(DAT_800cab14 + 0x34)) +
                      (DAT_800c5160 - *(int *)(DAT_800cab14 + 0x3c)) *
                      (DAT_800c5160 - *(int *)(DAT_800cab14 + 0x3c)));
  if (uVar1 < param_1) {
    *DAT_800cab14 = *DAT_800cab14 | 0x80;
  }
  return uVar1;
}

// ApplyWeaponDamage @ 80011f44
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [game] WEAPON DAMAGE ENTRY POINT. param_1 = weapon id (1-based). Builds the list of live room
   objects (0x800C52A4, stride 0x18C), range = per-weapon/per-character table 0x8008F9B4 (2
   characters, stride 0x28), and picks the hit test from PTR_FUN_8008F89C[weapon-1]. For the nearest
   object that passes, reads the 12-byte-per-weapon x 0x78-per-enemy-type record from the mode
   damage table (+0 = hit anchor X, +2 = Y, +4 = Z, +6 = damage, +8 = hit part id, +9 = frame id,
   +0xA = reaction), subtracts the damage from object+0x88, sets object+0x84 = 3 (death) or 2
   (damage), clears +0x85..+0x87, runs the per-weapon impact handler PTR_FUN_8008F8C4[weapon-1] and
   returns 1 on a hit. Three damage tables: STANDARD 0x8008FA04, ARRANGE/A 0x80090CC4, ARRANGE/B
   0x80090364, selected by DAT_800C3004 bits 0x40000 / 0x20000+0x10000. In Director's Cut mode the
   knife (weapon 1) has a chance to be promoted to weapon 3 via 0x80091624. */

undefined1 ApplyWeaponDamage(uint param_1)

{
  undefined1 uVar1;
  short sVar2;
  uint uVar3;
  int iVar4;
  char *pcVar5;
  byte *pbVar6;
  byte *pbVar7;
  uint uVar8;
  uint uVar9;
  undefined4 uVar10;
  byte abStack_41 [33];
  
  pbVar7 = (byte *)0x0;
  uVar1 = 0;
  if (DAT_800c3022 != 0) {
    pcVar5 = &DAT_800c52a4;
    uVar8 = (uint)DAT_800c3022;
    DAT_1f80001c = 0;
    DAT_1f800018 = uVar8;
    do {
      if (*pcVar5 != '\0') {
        abStack_41[DAT_1f800018] = (byte)DAT_1f80001c;
        DAT_1f800018 = DAT_1f800018 - 1;
      }
      if (DAT_1f800018 == 0) break;
      DAT_1f80001c = DAT_1f80001c + 1;
      pcVar5 = pcVar5 + 0x18c;
    } while (DAT_1f80001c < 0x1e);
    DAT_1f800000 = 0x7fffffff;
    uVar9 = (param_1 & 0xff) - 1;
    DAT_1f800008 = uVar9 & 0xff;
    uVar10 = *(undefined4 *)(&DAT_8008f9b4 + DAT_1f800008 * 4 + (DAT_800c5125 & 1) * 0x28);
    DAT_1f800018 = param_1;
    if ((((DAT_800c3004 & 0x20000) != 0) && (DAT_1f800008 == 1)) &&
       (uVar3 = rand(), (&DAT_80091624)[uVar3 & 0xf] != '\0')) {
      uVar9 = 3;
      DAT_1f800008 = 3;
      DAT_1f800018 = 4;
    }
    if (uVar8 != 0) {
      do {
        pbVar6 = &DAT_800c52a4 + (uint)abStack_41[1] * 0x18c;
        uVar8 = uVar8 - 1;
        if ((((*pbVar6 & DAT_800c5124 & 0xe0) != 0) &&
            ((&DAT_800c532e)[(uint)abStack_41[1] * 0x18c] == '\0')) &&
           (iVar4 = (*(code *)(&PTR_HitTest_ObjectTypeRange_8008f89c)[uVar9 & 0xff])(uVar10,pbVar6),
           iVar4 != 0)) {
          pbVar7 = pbVar6;
        }
        abStack_41[1] = abStack_41[(uVar8 & 0xff) + 1];
      } while ((uVar8 & 0xff) != 0);
    }
    uVar1 = 0;
    if (pbVar7 != (byte *)0x0) {
      iVar4 = Player_CheckAreaClear(pbVar7 + 0x34);
      if ((iVar4 == 0) || (uVar1 = 0, 4 < (uVar9 & 0xff))) {
        uVar1 = 0;
        if (pbVar7[1] < 0x14) {
          uVar8 = (uint)pbVar7[1];
          iVar4 = (uVar9 & 0xff) * 0xc + uVar8 * 0x78;
          DAT_1f8003d0 = (int)*(short *)(&DAT_8008fa04 + iVar4);
          DAT_1f8003d4 = (int)*(short *)(&DAT_8008fa06 + iVar4);
          DAT_1f8003d8 = (int)*(short *)(&DAT_8008fa08 + iVar4);
          DAT_1f80000c = (uint)(byte)(&UNK_8008fa0c)[iVar4];
          DAT_1f800014 = (int)*(short *)(pbVar7 + 0x88);
          DAT_1f800010 = (uint)(byte)(&UNK_8008fa0d)[iVar4];
          _DAT_1f800004 = uVar8;
          DAT_1f800008 = uVar9 & 0xff;
          pbVar7[0x8a] = (&UNK_8008fa0e)[iVar4];
          if ((DAT_800c3004 & 0x40000) == 0) {
            if (((DAT_800c3004 & 0x20000) == 0) || ((DAT_800c3004 & 0x10000) != 0)) {
              sVar2 = *(short *)(pbVar7 + 0x88) -
                      *(short *)(&DAT_8008fa0a + (uVar9 & 0xff) * 0xc + uVar8 * 0x78);
            }
            else {
              sVar2 = *(short *)(pbVar7 + 0x88) - *(short *)(&UNK_80090cca + iVar4);
            }
          }
          else {
            sVar2 = *(short *)(pbVar7 + 0x88) - *(short *)(&UNK_8009036a + iVar4);
          }
          *(short *)(pbVar7 + 0x88) = sVar2;
          if (DAT_800c5124 >> 5 != 1) {
            pbVar7[0x8a] = pbVar7[0x8a] + (DAT_800c5124 >> 5);
          }
          pbVar7[0x8a] = pbVar7[0x8a] | (char)DAT_1f800018 << 3;
          (*(code *)(&PTR_ImpactEffect_Type0_8008f8c4)[uVar9 & 0xff])(pbVar7);
          pbVar7[0x84] = 3;
          pbVar7[0x85] = 0;
          pbVar7[0x86] = 0;
          pbVar7[0x87] = 0;
          if (-1 < *(short *)(pbVar7 + 0x88)) {
            pbVar7[0x84] = 2;
            pbVar7[0x85] = 0;
            pbVar7[0x86] = 0;
            pbVar7[0x87] = 0;
          }
          uVar1 = 1;
        }
      }
    }
  }
  return uVar1;
}

// IsObjectVisible @ 80013ca4
/* [game] Aim-ray test used by the weapon hit table: builds two probe points around the object and
   calls FUN_80013E8C (segment/point-in-cone test) from the camera position at 0x1F8003C8/CC.
   Returns 1 when the object lies inside the aim cone and is the nearest candidate so far. */

bool IsObjectVisible(short param_1,int param_2)

{
  short sVar1;
  bool bVar2;
  int iVar3;
  char cVar4;
  undefined1 auStack_40 [8];
  undefined1 auStack_38 [8];
  undefined1 auStack_30 [8];
  undefined1 auStack_28 [8];
  
  sVar1 = *(short *)(*(int *)(param_2 + 4) + 10);
  if ((*(byte *)(param_2 + 1) < 2) || (cVar4 = *(char *)(param_2 + 1), cVar4 == '\x11')) {
    if (((DAT_800c5124 & 0x80) != 0) && (DAT_1f800008 != 2)) {
      return false;
    }
    cVar4 = *(char *)(param_2 + 1);
  }
  if (cVar4 == '\x04') {
    param_1 = param_1 + -1000;
  }
  if (cVar4 == '\b') {
    param_1 = param_1 + 2000;
  }
  DAT_1f8003c8 = 0x32;
  if ((DAT_800c5124 & 0x20) != 0) {
    DAT_1f8003c8 = 0;
  }
  DAT_1f8003cc = sVar1 + 200;
  DAT_1f8003ca = 0;
  Math_RotatePointY((int)DAT_800c5198,&DAT_1f8003c8,auStack_40);
  DAT_1f8003cc = -sVar1 + -200;
  Math_RotatePointY((int)DAT_800c5198,&DAT_1f8003c8,auStack_38);
  DAT_1f8003c8 = 0x28a;
  DAT_1f8003cc = sVar1 + param_1;
  Math_RotatePointY((int)DAT_800c5198,&DAT_1f8003c8,auStack_30);
  DAT_1f8003cc = -sVar1 - param_1;
  Math_RotatePointY((int)DAT_800c5198,&DAT_1f8003c8,auStack_28);
  DAT_1f8003cc = 0;
  Math_RotatePointY((int)DAT_800c5198,&DAT_1f8003c8,&DAT_1f8003c8);
  iVar3 = TestPointInAimCone(auStack_40,auStack_38,param_2);
  bVar2 = true;
  if (iVar3 == 0) {
    iVar3 = TestPointInAimCone(auStack_30,auStack_28,param_2);
    bVar2 = iVar3 != 0;
  }
  return bVar2;
}

// TestPointInAimCone @ 80013e8c
/* [game] Tests whether the target point is inside the cone formed by two probe points and the
   camera: uses the 2D cross products (FUN_80014A28) and the current best distance DAT_1F800000.
   Updates DAT_1F800000. */

undefined4 TestPointInAimCone(short *param_1,short *param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  
  iVar5 = *(int *)(param_3 + 0x34) - DAT_800c5158;
  iVar4 = *(int *)(param_3 + 0x3c) - DAT_800c5160;
  iVar1 = Math_Det2x2((int)DAT_1f8003c8,(int)DAT_1f8003cc,iVar5 - *param_1,iVar4 - param_1[2]);
  uVar2 = 0;
  if (iVar1 < 1) {
    iVar1 = Math_Det2x2((int)DAT_1f8003c8,(int)DAT_1f8003cc,iVar5 - *param_2,iVar4 - param_2[2]);
    uVar2 = 0;
    if (-1 < iVar1) {
      iVar1 = Math_Det2x2((int)*param_1 - (int)*param_2,(int)param_1[2] - (int)param_2[2],
                          iVar5 - DAT_1f8003c8,iVar4 - DAT_1f8003cc);
      uVar2 = 0;
      if (iVar1 < 1) {
        uVar3 = SquareRoot0(iVar5 * iVar5 + iVar4 * iVar4);
        if (uVar3 < DAT_1f800000) {
          uVar2 = 1;
          DAT_1f800000 = uVar3;
        }
        else {
          uVar2 = 0;
        }
      }
    }
  }
  return uVar2;
}

// HitTest_ObjectTypeRange @ 80013fd0
/* [game (recovered)] Per-object-type range test: multiplies the object matrix by the player weapon
   matrix (GsMulCoord0 on 0x800C51BC+0x70C) and compares the distance against the type-dependent
   reach (types 4 -1000, 8 +2000, 7/10 +100). Also encodes the vertical rejection for types 5/7/9
   and the aim-up/down flags. */

undefined4 HitTest_ObjectTypeRange(int param_1,int param_2)

{
  undefined1 *puVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  char cVar5;
  int iVar6;
  undefined1 auStack_40 [4];
  undefined1 auStack_3c [4];
  undefined1 auStack_38 [8];
  MATRIX MStack_30;
  
  puVar1 = auStack_40 + 3;
  uVar4 = (uint)puVar1 & 3;
  *(uint *)(puVar1 + -uVar4) =
       *(uint *)(puVar1 + -uVar4) & -1 << (uVar4 + 1) * 8 | DAT_80010000 >> (3 - uVar4) * 8;
  auStack_40 = (undefined1  [4])DAT_80010000;
  puVar1 = auStack_3c + 3;
  uVar4 = (uint)puVar1 & 3;
  *(uint *)(puVar1 + -uVar4) =
       *(uint *)(puVar1 + -uVar4) & -1 << (uVar4 + 1) * 8 | DAT_80010004 >> (3 - uVar4) * 8;
  auStack_3c = (undefined1  [4])DAT_80010004;
  puVar1 = auStack_38 + 3;
  uVar4 = (uint)puVar1 & 3;
  *(uint *)(puVar1 + -uVar4) =
       *(uint *)(puVar1 + -uVar4) & -1 << (uVar4 + 1) * 8 | DAT_80010008 >> (3 - uVar4) * 8;
  auStack_38._0_4_ = DAT_80010008;
  DAT_1f8003e0 = DAT_800bc4c8;
  DAT_1f8003e4 = DAT_800bc4cc;
  DAT_1f8003e8 = DAT_800bc4d0;
  DAT_1f8003ec = DAT_800bc4d4;
  DAT_1f8003f0 = DAT_800bc4d8;
  iVar2 = (DAT_800c5125 & 1) * 6;
  DAT_1f8003f4 = (int)*(short *)(auStack_40 + iVar2);
  DAT_1f8003f8 = (int)*(short *)(auStack_40 + iVar2 + 2);
  DAT_1f8003fc = (int)*(short *)(auStack_3c + iVar2);
  GsMulCoord0((MATRIX *)(DAT_800c51bc + 0x70c),(MATRIX *)&DAT_1f8003e0,&MStack_30);
  iVar6 = *(int *)(param_2 + 0x34) - MStack_30.t[0];
  DAT_1f80001c = (uint)*(ushort *)(*(int *)(param_2 + 4) + 10) + param_1;
  iVar2 = *(int *)(param_2 + 0x3c) - MStack_30.t[2];
  if ((*(byte *)(param_2 + 1) < 2) || (cVar5 = *(char *)(param_2 + 1), cVar5 == '\x11')) {
    if ((DAT_800c5124 & 0x80) != 0) {
      return 0;
    }
    cVar5 = *(char *)(param_2 + 1);
  }
  if ((((cVar5 != '\x02') || (*(int *)(param_2 + 0x38) < -399)) && (cVar5 != '\x03')) ||
     (uVar3 = 0, uVar4 = DAT_1f800000, (DAT_800c5124 & 0x40) == 0)) {
    cVar5 = *(char *)(param_2 + 1);
    if (((cVar5 == '\x05') || (cVar5 == '\a')) || (cVar5 == '\t')) {
      if (*(int *)(param_2 + 0x38) < -0x12c0) {
        return 0;
      }
      cVar5 = *(char *)(param_2 + 1);
    }
    if (cVar5 == '\x04') {
      DAT_1f80001c = DAT_1f80001c - 800;
    }
    if (*(char *)(param_2 + 1) == '\b') {
      DAT_1f80001c = DAT_1f80001c + 2000;
    }
    if ((*(char *)(param_2 + 1) == '\a') || (*(char *)(param_2 + 1) == '\n')) {
      DAT_1f80001c = DAT_1f80001c + 100;
    }
    uVar4 = SquareRoot0(iVar6 * iVar6 + iVar2 * iVar2);
    if ((DAT_1f80001c <= uVar4) || (uVar3 = 1, DAT_1f800000 <= uVar4)) {
      uVar3 = 0;
      uVar4 = DAT_1f800000;
    }
  }
  DAT_1f800000 = uVar4;
  return uVar3;
}

// CheckObjectInRange @ 800142a0
/* [game (recovered)] Distance test shared by the weapon hit table: compares object+0x34/+0x3C
   against the camera probe at 0x1F8003D0/D8, subtracts 1000 for type 4 and reports whether it beats
   the current best DAT_1F800000. */

undefined4 CheckObjectInRange(int param_1,int param_2)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  
  DAT_1f80001c = (uint)*(ushort *)(*(int *)(param_2 + 4) + 10) + param_1;
  iVar4 = *(int *)(param_2 + 0x34) - DAT_1f8003d0;
  iVar3 = *(int *)(param_2 + 0x3c) - DAT_1f8003d8;
  if (*(char *)(param_2 + 1) == '\x04') {
    DAT_1f80001c = DAT_1f80001c - 1000;
  }
  uVar1 = SquareRoot0(iVar4 * iVar4 + iVar3 * iVar3);
  if ((DAT_1f80001c <= uVar1) || (uVar2 = 1, DAT_1f800000 <= uVar1)) {
    uVar2 = 0;
    uVar1 = DAT_1f800000;
  }
  DAT_1f800000 = uVar1;
  return uVar2;
}

// SelectNearestTarget @ 8003f25c
/* [game] Scans the room object table for the nearest valid target in front of the player,
   respecting the camera visibility test, and stores it in DAT_800C51DC. Returns 1 when a target was
   found. */

undefined4 SelectNearestTarget(void)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  byte *pbVar5;
  char cVar6;
  char cVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  byte bVar11;
  int local_48 [4];
  byte local_38;
  byte local_30;
  
  cVar6 = '\0';
  bVar11 = 0;
  uVar10 = 0x7fffffff;
  uVar9 = 0x7fffffff;
  uVar8 = 0x7fffffff;
  pbVar5 = &DAT_800c52a4;
  local_38 = 0;
  local_30 = 0;
  if (DAT_800c3022 != '\0') {
    piVar4 = (int *)&DAT_800c52dc;
    cVar7 = DAT_800c3022;
    do {
      if ((*pbVar5 & 1) != 0) {
        if ((((*(char *)((int)piVar4 + -0x35) != '\0') && (-1 < (short)piVar4[0x14])) &&
            ((*(byte *)((int)piVar4 + -0x36) & 0xc0) == 0)) &&
           (*(byte *)((int)piVar4 + -0x37) < 0x13)) {
          local_48[0] = piVar4[-1] - DAT_800c5158;
          local_48[2] = piVar4[1] - DAT_800c5160;
          local_48[1] = 0;
          DAT_1f800008 = SquareRoot0(local_48[0] * local_48[0] + local_48[2] * local_48[2]);
          iVar2 = Player_TurnTowardPoint(pbVar5 + 0x34,0x800);
          if ((iVar2 == 0) && (cVar1 = CheckTargetInView(local_48), cVar1 == '\0')) {
            if (DAT_1f800008 < uVar10) {
              bVar11 = cVar6 + 1;
              uVar10 = DAT_1f800008;
            }
            if (*piVar4 < 1) {
              if (DAT_1f800008 < uVar8) {
                local_30 = cVar6 + 1;
                uVar8 = DAT_1f800008;
              }
            }
            else if (DAT_1f800008 < uVar9) {
              local_38 = cVar6 + 1;
              uVar9 = DAT_1f800008;
            }
          }
        }
        cVar7 = cVar7 + -1;
      }
      cVar6 = cVar6 + '\x01';
      pbVar5 = pbVar5 + 0x18c;
      piVar4 = piVar4 + 99;
    } while (cVar7 != '\0');
  }
  uVar8 = (uint)bVar11;
  if (uVar8 == 0) {
    DAT_800c51dc = (undefined4 *)&DAT_800c52a4;
    uVar3 = 0;
  }
  else {
    if (DAT_800c5126 != '\x01') {
      if (local_38 != 0) {
        DAT_800c51dc = &DAT_800c5118 + (uint)local_38 * 99;
      }
      uVar8 = (uint)local_30;
      if (uVar8 == 0) {
        return 1;
      }
    }
    DAT_800c51dc = &DAT_800c5118 + uVar8 * 99;
    uVar3 = 1;
  }
  return uVar3;
}

// SelectNextTarget @ 8003f508
/* [game] Advances DAT_800C51DC to the next valid object in range/facing; used to cycle aim targets.
    */

undefined4 SelectNextTarget(void)

{
  byte bVar1;
  char cVar2;
  byte *pbVar3;
  byte *pbVar4;
  char cVar5;
  char cVar7;
  int local_28 [4];
  byte bVar6;
  
  bVar6 = 0;
  if (DAT_800c51dc != &DAT_800c52a4) {
    bVar1 = 1;
    do {
      bVar6 = bVar1;
      bVar1 = bVar6 + 1;
    } while (DAT_800c51dc != &DAT_800c52a4 + (uint)bVar6 * 0x18c);
  }
  cVar5 = bVar6 + 1;
  pbVar4 = DAT_800c51dc + 0x18c;
  if (cVar5 == '\x1e') {
    cVar5 = '\0';
    pbVar4 = &DAT_800c52a4;
  }
  if (DAT_800c3022 != '\0') {
    pbVar3 = pbVar4 + 0x3c;
    cVar7 = DAT_800c3022;
    do {
      if ((*pbVar4 & 1) == 0) {
        cVar5 = cVar5 + '\x01';
        pbVar3 = pbVar3 + 0x18c;
        pbVar4 = pbVar4 + 0x18c;
        if (cVar5 == '\x1e') {
          cVar5 = '\0';
          pbVar3 = &DAT_800c52e0;
          pbVar4 = &DAT_800c52a4;
        }
      }
      else {
        if ((((pbVar3[-0x39] != 0) && (-1 < *(short *)(pbVar3 + 0x4c))) &&
            ((pbVar3[-0x3a] & 0xc0) == 0)) && (pbVar3[-0x3b] < 0x13)) {
          local_28[0] = *(int *)(pbVar3 + -8) - DAT_800c5158;
          local_28[1] = 0;
          local_28[2] = *(int *)pbVar3 - DAT_800c5160;
          cVar2 = CheckTargetInView(local_28);
          if (cVar2 == '\0') {
            DAT_800c51dc = pbVar4;
            return 1;
          }
        }
        cVar5 = cVar5 + '\x01';
        pbVar3 = pbVar3 + 0x18c;
        pbVar4 = pbVar4 + 0x18c;
        cVar7 = cVar7 + -1;
      }
    } while (cVar7 != '\0');
  }
  return 0;
}

// CheckTargetInView @ 8003f6b8
/* [game] Line-of-sight/facing test used by target selection; returns non-zero when the point is
   outside the aim cone. */

undefined4 CheckTargetInView(VECTOR *param_1)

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
  VECTOR local_88;
  VECTOR local_78;
  VECTOR *local_68;
  ushort local_60;
  ushort local_58;
  ushort local_50;
  ushort local_48;
  int local_40;
  int local_38;
  uint local_30;
  
  puVar10 = *(ushort **)(*(int *)(DAT_800cab10 + 0x4c) + 4);
  iVar3 = DAT_800c5158 / 0x12;
  iVar4 = DAT_800c5160 / 0x12;
  local_40 = param_1->vx / 0x12;
  DAT_1f80002c = *(ushort **)(*(int *)(DAT_800cab10 + 0x4c) + 0x14);
  local_38 = param_1->vz / 0x12;
  if (puVar10 < DAT_1f80002c) {
    local_30 = 0x38e38e39;
    puVar9 = puVar10 + 4;
    local_68 = param_1;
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
      if (((uVar2 & 0x300) == 0x300) && (1 < *puVar9 - 4)) {
        DAT_1f8003d4 = 0;
        local_88.vy = 0;
        local_78.vy = 0;
        DAT_1f8003d0 = uVar6 - uVar8;
        DAT_1f8003d8 = uVar7 - uVar5;
        local_88.vx = (iVar3 + local_40) - uVar8;
        local_88.vz = (iVar4 + local_38) - uVar5;
        local_78.vx = iVar3 - uVar8;
        local_78.vz = iVar4 - uVar5;
        OuterProduct0((VECTOR *)&DAT_1f8003d0,&local_88,&local_88);
        OuterProduct0((VECTOR *)&DAT_1f8003d0,&local_78,&local_78);
        if (((local_88.vy ^ local_78.vy) & 0x80000000U) != 0) {
          local_88.vx = uVar6 - iVar3;
          local_88.vz = uVar7 - iVar4;
          local_88.vy = 0;
          OuterProduct0(local_68,&local_88,&local_88);
          local_78.vx = uVar8 - iVar3;
          local_78.vz = uVar5 - iVar4;
          local_78.vy = 0;
          VectorNormal(&local_78,&local_78);
          OuterProduct0(local_68,&local_78,&local_78);
          if (((local_88.vy ^ local_78.vy) & 0x80000000U) != 0) {
            return 1;
          }
        }
        uVar8 = (uint)local_60;
        uVar6 = (uint)local_50;
        uVar7 = (uint)local_58;
        uVar5 = (uint)local_48;
        DAT_1f8003d4 = 0;
        local_88.vy = 0;
        local_78.vy = 0;
        DAT_1f8003d0 = uVar8 - uVar6;
        DAT_1f8003d8 = uVar7 - uVar5;
        local_88.vx = (iVar3 + local_40) - uVar6;
        local_88.vz = (iVar4 + local_38) - uVar5;
        local_78.vx = iVar3 - uVar6;
        local_78.vz = iVar4 - uVar5;
        OuterProduct0((VECTOR *)&DAT_1f8003d0,&local_88,&local_88);
        OuterProduct0((VECTOR *)&DAT_1f8003d0,&local_78,&local_78);
        if (((local_88.vy ^ local_78.vy) & 0x80000000U) != 0) {
          local_88.vx = uVar8 - iVar3;
          local_88.vz = uVar7 - iVar4;
          local_88.vy = 0;
          OuterProduct0(local_68,&local_88,&local_88);
          local_78.vx = uVar6 - iVar3;
          local_78.vz = uVar5 - iVar4;
          local_78.vy = 0;
          OuterProduct0(local_68,&local_78,&local_78);
          if (((local_88.vy ^ local_78.vy) & 0x80000000U) != 0) {
            return 1;
          }
        }
      }
      puVar10 = puVar10 + 6;
      puVar9 = puVar9 + 6;
    } while (puVar10 < DAT_1f80002c);
  }
  return 0;
}

// InitPushVelocity @ 8003faa8
/* [game] Initialises the player push/knockback velocity vector from a point and two speeds (used on
   spawn and by knockback). */

void InitPushVelocity(uint param_1,uint param_2,ushort param_3,short param_4)

{
  uint uVar1;
  uint *puVar2;
  u_short uVar3;
  uint uVar4;
  uint uVar5;
  POLY_FT4 *p;
  undefined4 local_20;
  undefined4 local_1c;
  
  p = (POLY_FT4 *)(param_2 + 8);
  *(undefined4 *)(param_2 + 0xc) = DAT_1f80001c;
  SetPolyFT4(p);
  SetSemiTrans(p,1);
  uVar3 = GetTPage(1,2,0x180,0x100);
  *(u_short *)(param_2 + 0x1e) = uVar3;
  uVar3 = GetClut(0,0x1e7);
  *(u_short *)(param_2 + 0x16) = uVar3;
  *(undefined1 *)(param_2 + 0x15) = 200;
  *(undefined1 *)(param_2 + 0x1d) = 200;
  *(undefined1 *)(param_2 + 0x14) = 0x51;
  *(undefined1 *)(param_2 + 0x1c) = 0x6b;
  *(undefined1 *)(param_2 + 0x24) = 0x51;
  *(undefined1 *)(param_2 + 0x25) = 0xe5;
  *(undefined1 *)(param_2 + 0x2c) = 0x6b;
  *(undefined1 *)(param_2 + 0x2d) = 0xe5;
  local_20 = (uint)(ushort)-param_3;
  local_1c = CONCAT22(local_1c._2_2_,param_4);
  uVar1 = param_2 + 0x5b & 3;
  puVar2 = (uint *)((param_2 + 0x5b) - uVar1);
  *puVar2 = *puVar2 & -1 << (uVar1 + 1) * 8 | (uint)((ushort)-param_3 >> (3 - uVar1) * 8);
  uVar1 = param_2 + 0x58 & 3;
  puVar2 = (uint *)((param_2 + 0x58) - uVar1);
  *puVar2 = *puVar2 & 0xffffffffU >> (4 - uVar1) * 8 | local_20 << uVar1 * 8;
  uVar1 = param_2 + 0x5f & 3;
  puVar2 = (uint *)((param_2 + 0x5f) - uVar1);
  *puVar2 = *puVar2 & -1 << (uVar1 + 1) * 8 | local_1c >> (3 - uVar1) * 8;
  uVar1 = param_2 + 0x5c & 3;
  puVar2 = (uint *)((param_2 + 0x5c) - uVar1);
  *puVar2 = *puVar2 & 0xffffffffU >> (4 - uVar1) * 8 | local_1c << uVar1 * 8;
  local_20 = (uint)param_3;
  uVar1 = param_2 + 99 & 3;
  puVar2 = (uint *)((param_2 + 99) - uVar1);
  *puVar2 = *puVar2 & -1 << (uVar1 + 1) * 8 | (uint)(param_3 >> (3 - uVar1) * 8);
  uVar1 = param_2 + 0x60 & 3;
  puVar2 = (uint *)((param_2 + 0x60) - uVar1);
  *puVar2 = *puVar2 & 0xffffffffU >> (4 - uVar1) * 8 | local_20 << uVar1 * 8;
  uVar1 = param_2 + 0x67 & 3;
  puVar2 = (uint *)((param_2 + 0x67) - uVar1);
  *puVar2 = *puVar2 & -1 << (uVar1 + 1) * 8 | local_1c >> (3 - uVar1) * 8;
  uVar1 = param_2 + 100 & 3;
  puVar2 = (uint *)((param_2 + 100) - uVar1);
  *puVar2 = *puVar2 & 0xffffffffU >> (4 - uVar1) * 8 | local_1c << uVar1 * 8;
  local_20 = (uint)(ushort)-param_3;
  local_1c = CONCAT22(local_1c._2_2_,-param_4);
  uVar1 = param_2 + 0x6b & 3;
  puVar2 = (uint *)((param_2 + 0x6b) - uVar1);
  *puVar2 = *puVar2 & -1 << (uVar1 + 1) * 8 | (uint)((ushort)-param_3 >> (3 - uVar1) * 8);
  uVar1 = param_2 + 0x68 & 3;
  puVar2 = (uint *)((param_2 + 0x68) - uVar1);
  *puVar2 = *puVar2 & 0xffffffffU >> (4 - uVar1) * 8 | local_20 << uVar1 * 8;
  uVar1 = param_2 + 0x6f & 3;
  puVar2 = (uint *)((param_2 + 0x6f) - uVar1);
  *puVar2 = *puVar2 & -1 << (uVar1 + 1) * 8 | local_1c >> (3 - uVar1) * 8;
  uVar1 = param_2 + 0x6c & 3;
  puVar2 = (uint *)((param_2 + 0x6c) - uVar1);
  *puVar2 = *puVar2 & 0xffffffffU >> (4 - uVar1) * 8 | local_1c << uVar1 * 8;
  local_20 = (uint)param_3;
  uVar1 = param_2 + 0x73 & 3;
  puVar2 = (uint *)((param_2 + 0x73) - uVar1);
  *puVar2 = *puVar2 & -1 << (uVar1 + 1) * 8 | (uint)(param_3 >> (3 - uVar1) * 8);
  uVar1 = param_2 + 0x70 & 3;
  puVar2 = (uint *)((param_2 + 0x70) - uVar1);
  *puVar2 = *puVar2 & 0xffffffffU >> (4 - uVar1) * 8 | local_20 << uVar1 * 8;
  uVar1 = param_2 + 0x77 & 3;
  puVar2 = (uint *)((param_2 + 0x77) - uVar1);
  *puVar2 = *puVar2 & -1 << (uVar1 + 1) * 8 | local_1c >> (3 - uVar1) * 8;
  uVar1 = param_2 + 0x74 & 3;
  puVar2 = (uint *)((param_2 + 0x74) - uVar1);
  *puVar2 = *puVar2 & 0xffffffffU >> (4 - uVar1) * 8 | local_1c << uVar1 * 8;
  uVar1 = param_1 + 3 & 3;
  uVar5 = param_1 & 3;
  uVar4 = (*(int *)((param_1 + 3) - uVar1) << (3 - uVar1) * 8 |
          local_20 & 0xffffffffU >> (uVar1 + 1) * 8) & -1 << (4 - uVar5) * 8 |
          *(uint *)(param_1 - uVar5) >> uVar5 * 8;
  uVar1 = param_1 + 7 & 3;
  uVar5 = param_1 + 4 & 3;
  uVar5 = (*(int *)((param_1 + 7) - uVar1) << (3 - uVar1) * 8 |
          local_1c & 0xffffffffU >> (uVar1 + 1) * 8) & -1 << (4 - uVar5) * 8 |
          *(uint *)((param_1 + 4) - uVar5) >> uVar5 * 8;
  uVar1 = param_2 + 3 & 3;
  puVar2 = (uint *)((param_2 + 3) - uVar1);
  *puVar2 = *puVar2 & -1 << (uVar1 + 1) * 8 | uVar4 >> (3 - uVar1) * 8;
  uVar1 = param_2 & 3;
  *(uint *)(param_2 - uVar1) =
       *(uint *)(param_2 - uVar1) & 0xffffffffU >> (4 - uVar1) * 8 | uVar4 << uVar1 * 8;
  uVar1 = param_2 + 7 & 3;
  puVar2 = (uint *)((param_2 + 7) - uVar1);
  *puVar2 = *puVar2 & -1 << (uVar1 + 1) * 8 | uVar5 >> (3 - uVar1) * 8;
  uVar1 = param_2 + 4 & 3;
  puVar2 = (uint *)((param_2 + 4) - uVar1);
  *puVar2 = *puVar2 & 0xffffffffU >> (4 - uVar1) * 8 | uVar5 << uVar1 * 8;
  MemCopy(param_2 + 0x30,p,0x28);
  return;
}

// SetAttackRange @ 8003fd9c
/* [game] Stores the four attack/reach range values (0x800/700/700/700) used by the aim and melee
   checks. */

void SetAttackRange(int param_1,undefined2 param_2,short param_3,undefined2 param_4,short param_5)

{
  *(short *)(param_1 + 0x58) = -param_3;
  *(undefined2 *)(param_1 + 0x5c) = param_4;
  *(undefined2 *)(param_1 + 0x60) = param_2;
  *(undefined2 *)(param_1 + 100) = param_4;
  *(short *)(param_1 + 0x68) = -param_3;
  *(undefined2 *)(param_1 + 0x70) = param_2;
  *(short *)(param_1 + 0x6c) = -param_5;
  *(short *)(param_1 + 0x74) = -param_5;
  return;
}

// DrawPlayerShadow @ 8003fdcc
/* [game] Projects and adds the player's ground shadow primitive (RotAverage4 + AddPrim) using the
   current matrix and camera. */

void DrawPlayerShadow(int *param_1,short *param_2,short param_3,short param_4)

{
  uint uVar1;
  void *ot;
  MATRIX local_60;
  MATRIX MStack_40;
  long lStack_18;
  long lStack_14;
  
  local_60.m[0]._0_4_ = DAT_800bc4c8;
  local_60.m._4_4_ = DAT_800bc4cc;
  local_60.m[1]._2_4_ = DAT_800bc4d0;
  local_60.m[2]._0_4_ = DAT_800bc4d4;
  local_60._16_4_ = DAT_800bc4d8;
  local_60.t[1] = (long)param_3;
  local_60.t[0] = (int)*param_2 + *param_1;
  local_60.t[2] = (int)param_2[2] + param_1[2];
  RotMatrixY((int)param_4,&local_60);
  GsMulCoord0((MATRIX *)&DAT_800bc520,&local_60,&MStack_40);
  SetRotMatrix(&MStack_40);
  SetTransMatrix(&MStack_40);
  uVar1 = RotAverage4((SVECTOR *)(param_2 + 0x2c),(SVECTOR *)(param_2 + 0x30),
                      (SVECTOR *)(param_2 + 0x34),(SVECTOR *)(param_2 + 0x38),
                      (long *)(param_2 + (uint)DAT_800c3010 * 0x14 + 8),
                      (long *)(param_2 + (uint)DAT_800c3010 * 0x14 + 0xc),
                      (long *)(param_2 + (uint)DAT_800c3010 * 0x14 + 0x10),
                      (long *)(param_2 + (uint)DAT_800c3010 * 0x14 + 0x14),&lStack_18,&lStack_14);
  if ((DAT_800c3004 & 8) == 0) {
    ot = (void *)((&DAT_800c88f4)[(uint)DAT_800c3010 * 5] + 4);
  }
  else {
    if (0xfef < uVar1) {
      uVar1 = 0xff0;
    }
    ot = (void *)((uVar1 >> 4) * 4 + (&DAT_800c88cc)[(uint)DAT_800c3010 * 5]);
  }
  AddPrim(ot,param_2 + (uint)DAT_800c3010 * 0x14 + 4);
  return;
}

// FlagObjectReached @ 800447c0
/* [game] Sets the high bit of the current room interaction record (0x800BE8F0 + index*2) and
   returns 1 the first time - marks an object as reached/used. */

bool FlagObjectReached(void)

{
  bool bVar1;
  byte bVar2;
  int iVar3;
  
  iVar3 = (uint)DAT_800c8689 * 2 + DAT_800be8f0;
  bVar2 = *(byte *)(iVar3 + -1);
  bVar1 = (bVar2 & 0x80) == 0;
  if (bVar1) {
    *(byte *)(iVar3 + -1) = bVar2 | 0x80;
  }
  return bVar1;
}

// CollectObjectItem @ 80044804
/* [game] Transfers the interacted object's item into the inventory: finds the matching slot in the
   room interaction table and merges the count, or clears the slot and calls FUN_8002d5d4. */

void CollectObjectItem(void)

{
  byte bVar1;
  char *pcVar2;
  uint uVar3;
  char cVar4;
  byte bVar5;
  uint in_t2;
  
  bVar5 = 0;
  bVar1 = (&DAT_80092fcc)[(DAT_800c5126 - 1) * 4];
  cVar4 = '\b';
  if ((DAT_800c5125 & 3) != 1) {
    cVar4 = '\x06';
  }
  uVar3 = 0;
  do {
    pcVar2 = (char *)((uVar3 & 0xff) * 2 + DAT_800be8f0);
    cVar4 = cVar4 + -1;
    if ((*pcVar2 == (byte)(DAT_800c5126 + 9)) && (bVar5 < (byte)pcVar2[1])) {
      bVar5 = pcVar2[1];
      in_t2 = uVar3;
    }
    uVar3 = uVar3 + 1;
  } while (cVar4 != '\0');
  if (bVar1 < bVar5) {
    *(byte *)((uint)DAT_800c8689 * 2 + DAT_800be8f0 + -1) = bVar1;
    *(byte *)((in_t2 & 0xff) * 2 + DAT_800be8f0 + 1) = bVar5 - bVar1;
  }
  else {
    *(byte *)((uint)DAT_800c8689 * 2 + DAT_800be8f0 + -1) = bVar5;
    *(undefined1 *)((in_t2 & 0xff) * 2 + DAT_800be8f0) = 0;
    Inventory_Compact();
  }
  return;
}
