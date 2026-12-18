// src/game/entities/Zombie.c - STAGE1.EXE stage overlay
// Resident Evil Director's Cut DualShock (PS1 NTSC-U) - Ghidra decompilation
// Author:  Mohammed Taher
// https://github.com/mohammedtaher991/Resident-Evil-1-PS1-Director-s-Cut-DualShock-Decompilation
// 99 functions
// Addresses are virtual addresses in the loaded program.

// Zombie_Init @ 8010562c
/* [function] One-time spawn setup: state=1, clears action fields, installs the SCA hit box from
   Zombie_ScaInfoTable (standard/naked/prone), two shadow quads, health =
   Zombie_HealthTable[rand&0xF] - rand%22 (or the scripted value when DAT_800C3004 bit 0x10000000 is
   set), animationId = Zombie_AnimIdTable[flags&0xF], speed 45/turn 24, the DC spawn markers
   0xC/0xD/0xE (prone/fast/tough variants), the behaviour-0x40 SCD path and the behaviour 6/10
   special cases. */

void Zombie_Init(void)

{
  undefined1 *puVar1;
  uint *puVar2;
  byte *pbVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  undefined1 auStack_30 [4];
  undefined1 auStack_2c [4];
  undefined1 auStack_28 [4];
  undefined1 auStack_24 [4];
  undefined1 auStack_20 [4];
  undefined1 auStack_1c [4];
  undefined1 auStack_18 [4];
  undefined4 uStack_14;
  
  puVar1 = auStack_30 + 3;
  uVar4 = (uint)puVar1 & 3;
  *(uint *)(puVar1 + -uVar4) =
       *(uint *)(puVar1 + -uVar4) & -1 << (uVar4 + 1) * 8 | DAT_80105400 >> (3 - uVar4) * 8;
  auStack_30 = (undefined1  [4])DAT_80105400;
  puVar1 = auStack_2c + 3;
  uVar4 = (uint)puVar1 & 3;
  *(uint *)(puVar1 + -uVar4) =
       *(uint *)(puVar1 + -uVar4) & -1 << (uVar4 + 1) * 8 | DAT_80105404 >> (3 - uVar4) * 8;
  auStack_2c = (undefined1  [4])DAT_80105404;
  puVar1 = auStack_28 + 3;
  uVar4 = (uint)puVar1 & 3;
  *(uint *)(puVar1 + -uVar4) =
       *(uint *)(puVar1 + -uVar4) & -1 << (uVar4 + 1) * 8 | DAT_80105408 >> (3 - uVar4) * 8;
  auStack_28 = (undefined1  [4])DAT_80105408;
  puVar1 = auStack_24 + 3;
  uVar4 = (uint)puVar1 & 3;
  *(uint *)(puVar1 + -uVar4) =
       *(uint *)(puVar1 + -uVar4) & -1 << (uVar4 + 1) * 8 | DAT_8010540c >> (3 - uVar4) * 8;
  auStack_24 = (undefined1  [4])DAT_8010540c;
  puVar1 = auStack_20 + 3;
  uVar4 = (uint)puVar1 & 3;
  *(uint *)(puVar1 + -uVar4) =
       *(uint *)(puVar1 + -uVar4) & -1 << (uVar4 + 1) * 8 | DAT_80105410 >> (3 - uVar4) * 8;
  auStack_20 = (undefined1  [4])DAT_80105410;
  puVar1 = auStack_1c + 3;
  uVar4 = (uint)puVar1 & 3;
  *(uint *)(puVar1 + -uVar4) =
       *(uint *)(puVar1 + -uVar4) & -1 << (uVar4 + 1) * 8 | DAT_80105414 >> (3 - uVar4) * 8;
  auStack_1c = (undefined1  [4])DAT_80105414;
  puVar1 = auStack_18 + 3;
  uVar4 = (uint)puVar1 & 3;
  *(uint *)(puVar1 + -uVar4) =
       *(uint *)(puVar1 + -uVar4) & -1 << (uVar4 + 1) * 8 | DAT_80105418 >> (3 - uVar4) * 8;
  auStack_18 = (undefined1  [4])DAT_80105418;
  uVar4 = (int)&uStack_14 + 3U & 3;
  puVar2 = (uint *)(((int)&uStack_14 + 3U) - uVar4);
  *puVar2 = *puVar2 & -1 << (uVar4 + 1) * 8 | DAT_8010541c >> (3 - uVar4) * 8;
  uStack_14 = DAT_8010541c;
  pbVar3 = DAT_800cab14;
  pbVar3[0x84] = 1;
  pbVar3[0x85] = 0;
  pbVar3[0x86] = 0;
  pbVar3[0x87] = 0;
  pbVar3 = DAT_800cab14;
  pbVar3[0x1c] = 0;
  pbVar3[0x1d] = 0;
  pbVar3[0x1e] = 0;
  pbVar3[0x1f] = 0;
  DAT_800cab14[0xc1] = 0;
  pbVar3 = DAT_800cab14;
  pbVar3[0xc4] = 0;
  pbVar3[0xc5] = 0;
  DAT_800cab14[0xbc] = 0;
  DAT_800cab14[0x8a] = 0;
  *(undefined **)(DAT_800cab14 + 4) = Zombie_ScaInfoTable;
  DAT_1f8003cc = 0;
  DAT_1f8003ca = 0;
  DAT_1f8003c8 = 0;
  *(undefined4 *)(DAT_800cab14 + 0x15c) = DAT_800cab1c;
  DAT_801fec18 = DAT_801fe9d8;
  (*DAT_801fe9d8)(2);
  DAT_1f80001c = 0xffff50;
  DAT_801fec18 = DAT_801fe9dc;
  (*DAT_801fe9dc)(&DAT_1f8003c8,*(undefined4 *)(DAT_800cab14 + 0x15c),400,400);
  DAT_801fec18 = DAT_801fe9e0;
  (*DAT_801fe9e0)();
  DAT_1f80001c = 0x808080;
  DAT_801fec18 = DAT_801fe9dc;
  (*DAT_801fe9dc)(&DAT_1f8003c8,DAT_800cab14 + 0xe4,700,900);
  if ((DAT_800c3004 & 0x10000000) == 0) {
    DAT_801fec18 = DAT_801fea18;
    uVar4 = (*DAT_801fea18)();
    DAT_801fec18 = DAT_801fea18;
    uVar5 = (*DAT_801fea18)();
    *(ushort *)(DAT_800cab14 + 0x88) =
         (ushort)(byte)(&Zombie_HealthTable)[uVar4 & 0xf] - (short)(uVar5 % 0x16);
  }
  else {
    *(ushort *)(DAT_800cab14 + 0x88) =
         (ushort)(byte)(&Zombie_HealthTable)[DAT_800c867a & 0xf] - DAT_800c867a % 0x16;
  }
  if ((DAT_800cab14[2] & 0xf) == 5) {
    DAT_800cab14[0x87] = 2;
  }
  if ((DAT_800cab14[2] & 0xf) == 0xb) {
    *DAT_800cab14 = *DAT_800cab14 | 4;
    *(undefined **)(DAT_800cab14 + 4) = PTR_Zombie_ScaInfo_Prone_80122350;
    DAT_801fec18 = DAT_801fe9e8;
    (*DAT_801fe9e8)(DAT_800cab14);
  }
  if (DAT_800cab14[1] == 1) {
    *(undefined **)(DAT_800cab14 + 4) = PTR_Zombie_ScaInfo_Naked_8012234c;
  }
  pbVar3 = DAT_800cab14;
  pbVar3[0x172] = 0;
  pbVar3[0x173] = 0;
  DAT_800cab14[0x176] = 0;
  pbVar3 = DAT_800cab14;
  pbVar3[0x174] = 0;
  pbVar3[0x175] = 0;
  DAT_800cab14[0x16d] = 0;
  DAT_800cab14[0x179] = 0;
  DAT_800cab14[0x17c] = 0;
  DAT_800cab14[0x17d] = auStack_30[DAT_800c867a & 0x1f];
  DAT_800cab14[0x188] = (&Zombie_StaggerTable)[DAT_800c867a & 0x1f];
  DAT_800cab14[0x178] = 0;
  DAT_800cab14[0x17e] = 0;
  DAT_800cab14[0x180] = 0x2d;
  DAT_800cab14[0x16b] = 0;
  if ((DAT_800cab14[2] & 0xf) == 0xc) {
    DAT_800cab14[0x16b] = 1;
    DAT_800cab14[2] = DAT_800cab14[2] & 0xf0;
  }
  if ((DAT_800cab14[2] & 0xf) == 0xd) {
    DAT_800cab14[0x16b] = 1;
    DAT_800cab14[2] = DAT_800cab14[2] & 0xf1;
  }
  if ((DAT_800cab14[2] & 0xf) == 0xe) {
    DAT_800cab14[0x16b] = 1;
    DAT_800cab14[2] = DAT_800cab14[2] & 0xf0;
    *(short *)(DAT_800cab14 + 0x88) = *(short *)(DAT_800cab14 + 0x88) + 100;
  }
  DAT_800cab14[0x181] = 0x18;
  DAT_800cab14[0x17f] = 0;
  DAT_800cab14[0x182] = 0;
  DAT_800cab14[0x8c] = 0;
  DAT_800cab14[0xbd] = (&Zombie_AnimIdTable)[DAT_800cab14[2] & 0xf];
  DAT_800cab14[0xbe] = 0;
  DAT_800cab14[0xbf] = 0;
  DAT_801fec18 = DAT_801fe9e4;
  (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),0x400)
  ;
  if ((DAT_800cab14[2] & 2) != 0) {
    pbVar3 = DAT_800cab14;
    pbVar3[0x38] = 1;
    pbVar3[0x39] = 0;
    pbVar3[0x3a] = 0;
    pbVar3[0x3b] = 0;
  }
  if (DAT_800cab14[2] == 6) {
    *DAT_800cab14 = *DAT_800cab14 | 10;
    pbVar3 = DAT_800cab14;
    pbVar3[0x88] = 0xff;
    pbVar3[0x89] = 0xff;
    pbVar3 = DAT_800cab14;
    pbVar3[0x84] = 3;
    pbVar3[0x85] = 1;
    pbVar3[0x86] = 4;
    pbVar3[0x87] = 0;
  }
  if (DAT_800cab14[2] == 10) {
    iVar6 = *(int *)(DAT_800cab14 + 0x98);
    *DAT_800cab14 = *DAT_800cab14 | 4;
    *(byte *)(iVar6 + 0x45c) = *(byte *)(iVar6 + 0x45c) & 0xfe;
    *(byte *)(iVar6 + 0x4d8) = *(byte *)(iVar6 + 0x4d8) & 0xfe;
    *(byte *)(iVar6 + 0x554) = *(byte *)(iVar6 + 0x554) & 0xfe;
    *(byte *)(iVar6 + 0x5d0) = *(byte *)(iVar6 + 0x5d0) & 0xfe;
    *(byte *)(iVar6 + 0x64c) = *(byte *)(iVar6 + 0x64c) & 0xfe;
    *(byte *)(iVar6 + 0x6c8) = *(byte *)(iVar6 + 0x6c8) & 0xfe;
  }
  if ((DAT_800cab14[2] & 0x40) != 0) {
    DAT_800cab14[0x84] = 8;
  }
  return;
}

// Zombie_Update @ 80106048
/* [function] Per-frame zombie update. Dispatches Zombie_StatesTable[entity+0x84], mirrors the state
   dword to +0x184, counts down +0x182, and (unless state 5 or behaviour 0xB) runs
   SetEntityScaHitData / ResolveEntityScaCollision / HandleEnemyPlayerCollisions, the room collision
   query and the two-point body check for prone zombies. Blood physics when +0x174 is set and the
   entity switch zone check. */

void Zombie_Update(void)

{
  undefined1 *puVar1;
  uint uVar2;
  uint *puVar3;
  byte bVar4;
  undefined1 uVar5;
  int iVar6;
  int iVar7;
  undefined1 auStack_20 [4];
  undefined1 auStack_1c [4];
  undefined1 auStack_18 [4];
  undefined4 uStack_14;
  
  puVar1 = auStack_20 + 3;
  uVar2 = (uint)puVar1 & 3;
  *(uint *)(puVar1 + -uVar2) =
       *(uint *)(puVar1 + -uVar2) & -1 << (uVar2 + 1) * 8 | DAT_80105420 >> (3 - uVar2) * 8;
  auStack_20 = (undefined1  [4])DAT_80105420;
  puVar1 = auStack_1c + 3;
  uVar2 = (uint)puVar1 & 3;
  *(uint *)(puVar1 + -uVar2) =
       *(uint *)(puVar1 + -uVar2) & -1 << (uVar2 + 1) * 8 | DAT_80105424 >> (3 - uVar2) * 8;
  auStack_1c = (undefined1  [4])DAT_80105424;
  puVar1 = auStack_18 + 3;
  uVar2 = (uint)puVar1 & 3;
  *(uint *)(puVar1 + -uVar2) =
       *(uint *)(puVar1 + -uVar2) & -1 << (uVar2 + 1) * 8 | DAT_80105428 >> (3 - uVar2) * 8;
  auStack_18 = (undefined1  [4])DAT_80105428;
  uVar2 = (int)&uStack_14 + 3U & 3;
  puVar3 = (uint *)(((int)&uStack_14 + 3U) - uVar2);
  *puVar3 = *puVar3 & -1 << (uVar2 + 1) * 8 | DAT_8010542c >> (3 - uVar2) * 8;
  uStack_14 = DAT_8010542c;
  iVar7 = *(int *)(DAT_800cab14 + 0x98);
  if ((DAT_800cab00 & 4) != 0) {
    (*(code *)(&Zombie_StatesTable)[*(byte *)(DAT_800cab14 + 0x84)])();
    *(undefined4 *)(DAT_800cab14 + 0x184) = *(undefined4 *)(DAT_800cab14 + 0x84);
    if (*(char *)(DAT_800cab14 + 0x182) != '\0') {
      *(char *)(DAT_800cab14 + 0x182) = *(char *)(DAT_800cab14 + 0x182) + -1;
    }
    if (*(char *)(DAT_800cab14 + 0x84) != '\x05') {
      if ((*(byte *)(DAT_800cab14 + 2) & 0xf) != 0xb) {
        DAT_801fec18 = DAT_801fe9e8;
        (*DAT_801fe9e8)(DAT_800cab14);
        DAT_801fec18 = DAT_801fe9ec;
        (*DAT_801fe9ec)(&DAT_800c5124,DAT_800cab14);
        DAT_801fec18 = DAT_801fe9f0;
        (*DAT_801fe9f0)();
      }
      *(byte *)(DAT_800cab14 + 0xdc) = *(byte *)(DAT_800cab14 + 0xdc) & 0xf7;
      if ((*(byte *)(DAT_800cab14 + 2) & 2) == 0) {
        DAT_801fec18 = DAT_801fe9f8;
        bVar4 = (*DAT_801fe9f8)(DAT_800cab14 + 0x34,*(undefined2 *)(*(int *)(DAT_800cab14 + 4) + 10)
                               );
        *(byte *)(DAT_800cab14 + 0x16d) = *(byte *)(DAT_800cab14 + 0x16d) | bVar4;
        *(undefined2 *)(DAT_800cab14 + 0x17a) = (undefined2)DAT_1f800018;
      }
      else {
        DAT_801fec18 = DAT_801fe9f8;
        bVar4 = (*DAT_801fe9f8)(DAT_800cab14 + 0x34,*(undefined2 *)(*(int *)(DAT_800cab14 + 4) + 10)
                               );
        *(byte *)(DAT_800cab14 + 0x16d) = *(byte *)(DAT_800cab14 + 0x16d) | bVar4;
        *(undefined2 *)(DAT_800cab14 + 0x17a) = (undefined2)DAT_1f800018;
        DAT_801fec18 = DAT_801fe9f4;
        bVar4 = (*DAT_801fe9f4)(auStack_20,auStack_18);
        *(byte *)(DAT_800cab14 + 0x16d) = *(byte *)(DAT_800cab14 + 0x16d) | bVar4;
      }
    }
    if (*(short *)(DAT_800cab14 + 0x174) != 0) {
      Zombie_SettleProneBody(iVar7 + 0xf8,6);
    }
  }
  DAT_801fec18 = DAT_801fe9fc;
  uVar5 = (*DAT_801fe9fc)(DAT_800cab14 + 0x34,DAT_800cab0c);
  *(undefined1 *)(DAT_800cab14 + 3) = uVar5;
  if (*(char *)(DAT_800cab14 + 3) != '\0') {
    DAT_801fec18 = DAT_801fea00;
    (*DAT_801fea00)(DAT_800cab14 + 0x34,DAT_800cab14 + 0xe4,0,(int)*(short *)(DAT_800cab14 + 0x74));
  }
  iVar7 = *(int *)(DAT_800cab14 + 0x98);
  if (((*(byte *)(iVar7 + 0x1f0) & 4) != 0) && (*(int *)(iVar7 + 0x24c) == -100)) {
    DAT_801fec18 = DAT_801fe9fc;
    iVar6 = (*DAT_801fe9fc)(iVar7 + 0x248,DAT_800cab0c);
    if (iVar6 != 0) {
      DAT_801fec18 = DAT_801fea00;
      (*DAT_801fea00)(iVar7 + 0x248,*(undefined4 *)(DAT_800cab14 + 0x15c),0,
                      (int)*(short *)(iVar7 + 0x1f6));
    }
  }
  return;
}

// Zombie_StateCheck @ 80106654
/* [function] State 1. If behaviour_flags bit 0x80 is clear, dispatches
   Zombie_BehaviorTable[flags&0xF], masks status_flags with 0x1F, runs the alert (3000), visual
   (4500) and eating (4000) range checks, and encodes the player-is-above/below bits from the +/-100
   vertical test. */

void Zombie_StateCheck(void)

{
  if ((DAT_800cab14[2] & 0x80) == 0) {
    (*(code *)(&Zombie_BehaviorTable)[DAT_800cab14[2] & 0xf])();
    *DAT_800cab14 = *DAT_800cab14 & 0x1f;
    if (((DAT_800cab14[2] & 2) == 0) && (((int)(char)DAT_800cab14[0x17c] & 0x80U) == 0)) {
      *DAT_800cab14 = *DAT_800cab14 | 0x40;
      DAT_801fec18 = DAT_801feae8;
      (*DAT_801feae8)(3000);
    }
    DAT_801fec18 = DAT_801fea08;
    (*DAT_801fea08)(0x1194);
    DAT_1f800000 = DAT_800c515c - *(int *)(DAT_800cab14 + 0x38);
    if ((DAT_1f800000 < -100) || (100 < DAT_1f800000)) {
      *DAT_800cab14 = *DAT_800cab14 & 0x1f;
      if (DAT_1f800000 < 0) {
        *DAT_800cab14 = *DAT_800cab14 | 0x20;
      }
      else {
        *DAT_800cab14 = *DAT_800cab14 | 0x80;
      }
    }
    if ((DAT_800cab14[2] == 7) || (DAT_800cab14[2] == 5)) {
      *DAT_800cab14 = *DAT_800cab14 & 0x1f;
      DAT_801fec18 = DAT_801fea08;
      (*DAT_801fea08)(4000);
    }
    if ((DAT_800cab14[0x17e] & 4) != 0) {
      *DAT_800cab14 = *DAT_800cab14 | 0x40;
    }
  }
  return;
}

// Zombie_ChasePlayer @ 80106974
/* [function] Behaviour 0/1/6/8. If the player is within the alert cone and visible, faces the
   player, sets state 5 (attack) and calls Zombie_AttackFSM; otherwise calls the chase-walk stepper
   (Zombie_AnimStep) and the action dispatcher. */

void Zombie_ChasePlayer(void)

{
  undefined2 uVar1;
  int iVar2;
  undefined4 in_a3;
  
  if (((*(byte *)(DAT_800cab14 + 0x17e) & 4) == 0) &&
     (((int)*(char *)(DAT_800cab14 + 0x17c) & 0x80U) == 0)) {
    DAT_801fec18 = DAT_801fea0c;
    iVar2 = (*DAT_801fea0c)(700,0x5dc,&DAT_800c5158,in_a3,*(undefined4 *)(DAT_800cab14 + 0x98));
    if (iVar2 != 0) {
      DAT_801fec18 = DAT_801fea10;
      iVar2 = (*DAT_801fea10)(&DAT_800c5158);
      if ((iVar2 == 0) && (DAT_800c51ae == '\0')) {
        DAT_801fec18 = DAT_801fea14;
        uVar1 = (*DAT_801fea14)(DAT_800c5158,DAT_800c5160);
        *(undefined2 *)(DAT_800cab14 + 0x74) = uVar1;
        *(undefined2 *)(DAT_800cab14 + 0x84) = 5;
        *(undefined1 *)(DAT_800cab14 + 0x87) = 0;
        Zombie_AttackFSM();
        return;
      }
    }
  }
  if (*(char *)(DAT_800cab14 + 0x85) == '\0') {
    Zombie_UpdatePlayerDistance();
  }
  Zombie_ActionDispatch();
  return;
}

// Zombie_PushedBack @ 80106b14
/* [function] Behaviour 2/3/10. Same attack-acquisition test as Zombie_ChasePlayer but runs the
   pushed-back walk stepper (Zombie_PushedAction). */

void Zombie_PushedBack(void)

{
  undefined2 uVar1;
  int iVar2;
  undefined4 in_a3;
  
  DAT_801fec18 = DAT_801fea0c;
  iVar2 = (*DAT_801fea0c)(0x200,0x898,&DAT_800c5158,in_a3,*(undefined4 *)(DAT_800cab14 + 0x98));
  if (iVar2 != 0) {
    DAT_801fec18 = DAT_801fea10;
    iVar2 = (*DAT_801fea10)(&DAT_800c5158);
    if ((iVar2 == 0) && (DAT_800c51ae == '\0')) {
      DAT_801fec18 = DAT_801fea14;
      uVar1 = (*DAT_801fea14)(DAT_800c5158,DAT_800c5160);
      *(undefined2 *)(DAT_800cab14 + 0x74) = uVar1;
      *(undefined2 *)(DAT_800cab14 + 0x84) = 5;
      *(undefined1 *)(DAT_800cab14 + 0x87) = 0;
      Zombie_AttackFSM();
      return;
    }
  }
  if (*(char *)(DAT_800cab14 + 0x85) == '\0') {
    Zombie_UpdatePlayerDistance();
  }
  Zombie_PushedAction();
  return;
}

// Zombie_RandomChase @ 80106c60
/* [function] Behaviour 4. Chase variant that also requires the +0xDC bit 8 (collision) to be clear
   before acquiring the player; otherwise the same walk stepper as chase. */

void Zombie_RandomChase(void)

{
  undefined2 uVar1;
  int iVar2;
  undefined4 in_a3;
  
  if ((((*(byte *)(DAT_800cab14 + 0x17e) & 4) == 0) &&
      (((int)*(char *)(DAT_800cab14 + 0x17c) & 0x80U) == 0)) &&
     ((*(byte *)(DAT_800cab14 + 0xdc) & 8) == 0)) {
    DAT_801fec18 = DAT_801fea0c;
    iVar2 = (*DAT_801fea0c)(700,0x5dc,&DAT_800c5158,in_a3,*(undefined4 *)(DAT_800cab14 + 0x98));
    if (iVar2 != 0) {
      DAT_801fec18 = DAT_801fea10;
      iVar2 = (*DAT_801fea10)(&DAT_800c5158);
      if ((iVar2 == 0) && (DAT_800c51ae == '\0')) {
        DAT_801fec18 = DAT_801fea14;
        uVar1 = (*DAT_801fea14)(DAT_800c5158,DAT_800c5160);
        *(undefined2 *)(DAT_800cab14 + 0x74) = uVar1;
        *(undefined2 *)(DAT_800cab14 + 0x84) = 5;
        *(undefined1 *)(DAT_800cab14 + 0x87) = 0;
        Zombie_AttackFSM();
        return;
      }
    }
  }
  if (*(char *)(DAT_800cab14 + 0x85) == '\0') {
    Zombie_UpdatePlayerDistance();
  }
  Zombie_ActionDispatch();
  return;
}

// Zombie_Damaged @ 80106e24
/* [function] State 2. Reads hit_state (entity+0x8A) and, on the first frame, chooses
   action_behavior from the damage byte table at 0x801223E4 and dispatches
   Zombie_DamageBehaviorTable[action_behavior]. Handles poise/stagger timers, the forced action 7,
   and the ignore-player flag. */

void Zombie_Damaged(void)

{
  undefined1 *puVar1;
  uint *puVar2;
  byte bVar3;
  uint uVar4;
  char cVar5;
  undefined1 auStack_30 [4];
  undefined1 auStack_2c [4];
  undefined1 auStack_28 [4];
  undefined1 auStack_24 [4];
  undefined1 auStack_20 [4];
  undefined1 auStack_1c [4];
  undefined1 auStack_18 [4];
  undefined4 uStack_14;
  
  puVar1 = auStack_30 + 3;
  uVar4 = (uint)puVar1 & 3;
  *(uint *)(puVar1 + -uVar4) =
       *(uint *)(puVar1 + -uVar4) & -1 << (uVar4 + 1) * 8 | DAT_80105400 >> (3 - uVar4) * 8;
  auStack_30 = (undefined1  [4])DAT_80105400;
  puVar1 = auStack_2c + 3;
  uVar4 = (uint)puVar1 & 3;
  *(uint *)(puVar1 + -uVar4) =
       *(uint *)(puVar1 + -uVar4) & -1 << (uVar4 + 1) * 8 | DAT_80105404 >> (3 - uVar4) * 8;
  auStack_2c = (undefined1  [4])DAT_80105404;
  puVar1 = auStack_28 + 3;
  uVar4 = (uint)puVar1 & 3;
  *(uint *)(puVar1 + -uVar4) =
       *(uint *)(puVar1 + -uVar4) & -1 << (uVar4 + 1) * 8 | DAT_80105408 >> (3 - uVar4) * 8;
  auStack_28 = (undefined1  [4])DAT_80105408;
  puVar1 = auStack_24 + 3;
  uVar4 = (uint)puVar1 & 3;
  *(uint *)(puVar1 + -uVar4) =
       *(uint *)(puVar1 + -uVar4) & -1 << (uVar4 + 1) * 8 | DAT_8010540c >> (3 - uVar4) * 8;
  auStack_24 = (undefined1  [4])DAT_8010540c;
  puVar1 = auStack_20 + 3;
  uVar4 = (uint)puVar1 & 3;
  *(uint *)(puVar1 + -uVar4) =
       *(uint *)(puVar1 + -uVar4) & -1 << (uVar4 + 1) * 8 | DAT_80105410 >> (3 - uVar4) * 8;
  auStack_20 = (undefined1  [4])DAT_80105410;
  puVar1 = auStack_1c + 3;
  uVar4 = (uint)puVar1 & 3;
  *(uint *)(puVar1 + -uVar4) =
       *(uint *)(puVar1 + -uVar4) & -1 << (uVar4 + 1) * 8 | DAT_80105414 >> (3 - uVar4) * 8;
  auStack_1c = (undefined1  [4])DAT_80105414;
  puVar1 = auStack_18 + 3;
  uVar4 = (uint)puVar1 & 3;
  *(uint *)(puVar1 + -uVar4) =
       *(uint *)(puVar1 + -uVar4) & -1 << (uVar4 + 1) * 8 | DAT_80105418 >> (3 - uVar4) * 8;
  auStack_18 = (undefined1  [4])DAT_80105418;
  uVar4 = (int)&uStack_14 + 3U & 3;
  puVar2 = (uint *)(((int)&uStack_14 + 3U) - uVar4);
  *puVar2 = *puVar2 & -1 << (uVar4 + 1) * 8 | DAT_8010541c >> (3 - uVar4) * 8;
  uStack_14 = DAT_8010541c;
  if (*(char *)(DAT_800cab14 + 0x85) == '\0') {
    bVar3 = *(byte *)(DAT_800cab14 + 2) & 0xf;
    if ((*(byte *)(DAT_800cab14 + 0x17e) & 4) != 0) {
      *(undefined4 *)(DAT_800cab14 + 0x84) = *(undefined4 *)(DAT_800cab14 + 0x184);
      *(undefined1 *)(DAT_800cab14 + 0x8a) = 0;
      return;
    }
    if (((int)*(char *)(DAT_800cab14 + 0x17c) & 0x80U) != 0) {
      *(undefined4 *)(DAT_800cab14 + 0x84) = 0x3070101;
      *(undefined1 *)(DAT_800cab14 + 0x8c) = 0;
      *(undefined1 *)(DAT_800cab14 + 0x8a) = 1;
      if ((*(byte *)(DAT_800cab14 + 0x17e) & 1) != 0) {
        return;
      }
      DAT_801fec18 = DAT_801feb2c;
      (*DAT_801feb2c)(9,0);
      return;
    }
    if ((((*(byte *)(DAT_800cab14 + 0x8a) & 0x78) == 8) &&
        (cVar5 = *(char *)(DAT_800cab14 + 0x17c) + '\x01', *(char *)(DAT_800cab14 + 0x17c) = cVar5,
        *(char *)(DAT_800cab14 + 0x17d) <= cVar5)) && ((*(byte *)(DAT_800cab14 + 2) & 2) == 0)) {
      *(undefined1 *)(DAT_800cab14 + 0x17c) = 0x80;
      *(undefined1 *)(DAT_800cab14 + 0x17d) = auStack_30[DAT_800c867a & 0x1f];
    }
    if ((((*(byte *)(DAT_800cab14 + 0x8a) & 0x78) == 0x10) &&
        (*(char *)(DAT_800cab14 + 0x87) == '\0')) &&
       ((cVar5 = *(char *)(DAT_800cab14 + 0x188) + -1, *(char *)(DAT_800cab14 + 0x188) = cVar5,
        cVar5 == '\0' && ((*(byte *)(DAT_800cab14 + 2) & 2) == 0)))) {
      *(undefined1 *)(DAT_800cab14 + 0x17c) = 0x80;
    }
    *(undefined1 *)(DAT_800cab14 + 0x86) =
         *(undefined1 *)
          ((int)&PTR_Zombie_FastBurst_801223e0 +
          ((*(byte *)(DAT_800cab14 + 2) & 2) >> 1) * 6 + (*(byte *)(DAT_800cab14 + 0x8a) & 7) + 3);
    if (((*(byte *)(DAT_800cab14 + 0x8a) & 7) - 1 & 2) != 0) {
      DAT_801fec18 = DAT_801fea1c;
      uVar4 = (*DAT_801fea1c)(&DAT_800c5158,0x400);
      *(byte *)(DAT_800cab14 + 0x86) = *(char *)(DAT_800cab14 + 0x86) + ((byte)(uVar4 >> 10) & 1);
    }
    if (((bVar3 == 7) || (bVar3 == 5)) &&
       (*(undefined1 *)(DAT_800cab14 + 0x86) = 7, *(char *)(DAT_800cab14 + 0xbd) == '\r')) {
      *(undefined1 *)(DAT_800cab14 + 0x87) = 1;
    }
    *(undefined1 *)(DAT_800cab14 + 0x85) = 1;
  }
  (*(code *)(&Zombie_DamageBehaviorTable)[*(byte *)(DAT_800cab14 + 0x86)])();
  return;
}

// Zombie_Die @ 8010740c
/* [function] State 3. Picks one of four death variants (0 = normal, 1/3 = head/torso, 2 = SCD) and
   raises the death room event in flag bank 0x800C86BC. Variant 0/1 runs Zombie_DeadAnimation, 2
   runs Zombie_DeathKnockdown. */

void Zombie_Die(void)

{
  byte bVar1;
  int iVar2;
  
  if (*(char *)(DAT_800cab14 + 0x85) == '\0') {
    *(undefined1 *)(DAT_800cab14 + 0x85) = 1;
    *(undefined1 *)(DAT_800cab14 + 0x86) = 0;
    if ((((*(byte *)(DAT_800cab14 + 2) & 2) != 0) ||
        (((int)*(char *)(DAT_800cab14 + 0x17c) & 0x80U) != 0)) ||
       (*(char *)(DAT_800cab14 + 2) == '\x05')) {
      *(undefined1 *)(DAT_800cab14 + 0x86) = 2;
    }
    if ((*(byte *)(DAT_800cab14 + 0x8a) & 7) == 4) {
      DAT_801fec18 = DAT_801fea1c;
      iVar2 = (*DAT_801fea1c)(&DAT_800c5158,0x400);
      if (iVar2 == 0) {
        *(undefined1 *)(DAT_800cab14 + 0x86) = 1;
      }
    }
    if (((*(char *)(DAT_800cab14 + 0x86) == '\x01') &&
        ((*(byte *)(*(int *)(DAT_800cab14 + 0x98) + 0xf8) & 0x40) != 0)) &&
       ((DAT_800c867a & 1) != 0)) {
      *(undefined1 *)(DAT_800cab14 + 0x86) = 3;
    }
    *(byte *)(DAT_800cab14 + 0x17e) = *(byte *)(DAT_800cab14 + 0x17e) & 0xfb;
    DAT_801fec18 = DAT_801feb38;
    (*DAT_801feb38)(&DAT_800c86bc,*(undefined1 *)(DAT_800cab14 + 0x163));
  }
  bVar1 = *(byte *)(DAT_800cab14 + 0x86);
  if (bVar1 == 1) {
    *(undefined1 *)(DAT_800cab14 + 0xbd) = 10;
    *(undefined2 *)(DAT_800cab14 + 0xc2) = 0x14;
    if ((*(char *)(DAT_800cab14 + 0xbe) == '\x12') && (*(char *)(DAT_800cab14 + 0xbf) == '\x01')) {
      DAT_801fec18 = DAT_801feb2c;
      (*DAT_801feb2c)(0,0);
    }
    if (*(byte *)(DAT_800cab14 + 0xbe) < 5) {
      *(short *)(DAT_800cab14 + 0xc2) = *(short *)(DAT_800cab14 + 0xc2) + 0x5a;
    }
    Zombie_DeadAnimation();
    DAT_801fec18 = DAT_801fea20;
    (*DAT_801fea20)(0x800);
  }
  else if (bVar1 < 2) {
    if (bVar1 == 0) {
      *(undefined1 *)(DAT_800cab14 + 0xbd) = 8;
      *(undefined2 *)(DAT_800cab14 + 0xc2) = 0x14;
      if (*(char *)(DAT_800cab14 + 0xbf) == '\x01') {
        if (*(char *)(DAT_800cab14 + 0xbe) == '\b') {
          DAT_801fec18 = DAT_801feb2c;
          (*DAT_801feb2c)(1,0);
        }
        if (*(char *)(DAT_800cab14 + 0xbe) == '\x1a') {
          DAT_801fec18 = DAT_801feb2c;
          (*DAT_801feb2c)(0,0);
        }
      }
      Zombie_DeadAnimation();
      DAT_801fec18 = DAT_801fea20;
      (*DAT_801fea20)(0);
    }
  }
  else if (bVar1 == 2) {
    *(undefined1 *)(DAT_800cab14 + 0xbd) = 0x10;
    Zombie_DeadAnimation();
  }
  else if (bVar1 == 3) {
    Zombie_DeathKnockdown();
  }
  return;
}

// Zombie_NoAction @ 80107894
/* [function] State 4. Empty function (bare return) - the unused no-action slot. */

void Zombie_NoAction(void)

{
  return;
}

// Zombie_Attack @ 801078b4
/* [function] State 5. Thunk into Zombie_AttackFSM. */

void Zombie_Attack(void)

{
  Zombie_AttackFSM();
  return;
}

// Zombie_ActionDispatch @ 801078e4
/* [function] Thin dispatcher: tail-jumps through Zombie_ActionTable[entity+0x86]. */

void Zombie_ActionDispatch(void)

{
  (*(code *)(&Zombie_ActionTable)[*(byte *)(DAT_800cab14 + 0x86)])();
  return;
}

// Zombie_PushedAction @ 80107950
/* [function] Pushed-back walk dispatcher: action 0 runs Zombie_PushedWalkShort, everything else
   Zombie_PushedWalkLong. */

void Zombie_PushedAction(void)

{
  if (*(char *)(DAT_800cab14 + 0x86) == '\0') {
    Zombie_PushedWalkShort();
  }
  else {
    Zombie_PushedWalkLong();
  }
  return;
}

// Zombie_UpdatePlayerDistance @ 801079ac
/* [function] Computes the Manhattan distance to the player (and the waypoint distance into
   0x1F800000), then tail-jumps through Zombie_MoveBehaviorTable[behaviour_flags&0xF]. */

void Zombie_UpdatePlayerDistance(void)

{
  int iVar1;
  int iVar2;
  
  if (*(short *)(DAT_800cab14 + 0x172) != 0) {
    DAT_801fec18 = DAT_801feb54;
    (*DAT_801feb54)(DAT_800c5158,DAT_800c5160,DAT_800cab14 + 0x166,DAT_800cab14 + 0x168);
  }
  iVar1 = DAT_800c5158 - *(int *)(DAT_800cab14 + 0x34);
  if (iVar1 < 0) {
    iVar1 = -iVar1;
  }
  iVar2 = DAT_800c5160 - *(int *)(DAT_800cab14 + 0x3c);
  if (iVar2 < 0) {
    iVar2 = -iVar2;
  }
  DAT_1f800000 = iVar1 + iVar2;
  (*(code *)(&Zombie_MoveBehaviorTable)[*(byte *)(DAT_800cab14 + 2) & 0xf])();
  return;
}

// Zombie_MoveWalk1 @ 80107aec
/* [function] Move behaviour 0 (walk1): steps toward the waypoint at +0x166/+0x168, turns toward it
   and updates the animation. */

void Zombie_MoveWalk1(void)

{
  int iVar1;
  char cVar2;
  
  DAT_1f8003d0 = (int)*(short *)(DAT_800cab14 + 0x166);
  DAT_1f8003d8 = (int)*(short *)(DAT_800cab14 + 0x168);
  DAT_1f8003d4 = 0;
  DAT_1f80001c = 6;
  DAT_1f800010 = (uint)*(byte *)(DAT_800cab14 + 0x86);
  if (*(short *)(DAT_800cab14 + 0x172) == 0) {
    DAT_801fec18 = DAT_801fea28;
    DAT_1f800014 = (*DAT_801fea28)();
    if ((int)DAT_1f800014 >> 1 == 0) {
      *(ushort *)(DAT_800cab14 + 0x172) = *(ushort *)(DAT_800cab14 + 0x172) & 0xfffe;
      *(ushort *)(DAT_800cab14 + 0x172) =
           *(ushort *)(DAT_800cab14 + 0x172) | (ushort)DAT_1f800014 & 1;
    }
  }
  if (((int)*(char *)(DAT_800cab14 + 0x17c) & 0x80U) == 0) {
    if ((*(char *)(DAT_800cab14 + 0x86) != '\0') && (*(char *)(DAT_800cab14 + 0x86) != '\x01')) {
      DAT_1f80001c = 7;
      DAT_801fec18 = DAT_801feb70;
      (*DAT_801feb70)(*(undefined2 *)(DAT_800cab14 + 0x17a),DAT_800cab14 + 0x16d,
                      DAT_800cab14 + 0x179,*(undefined1 *)(DAT_800cab14 + 0x181),0x3c);
    }
    if (DAT_1f800000 < 3000) {
      DAT_801fec18 = DAT_801fea1c;
      iVar1 = (*DAT_801fea1c)(&DAT_800c5158,0x400);
      if (iVar1 != 0) {
        *(undefined1 *)(DAT_800cab14 + 0x85) = 1;
        *(undefined2 *)(DAT_800cab14 + 0x86) = 3;
        return;
      }
    }
    if ((*(short *)(DAT_800cab14 + 0x172) != 0) && (DAT_800c51ae == 0)) {
      if (DAT_1f800010 != 2) {
        *(undefined1 *)(DAT_800cab14 + 0x87) = 0;
        *(undefined1 *)(DAT_800cab14 + 0x8c) = 3;
      }
      *(undefined1 *)(DAT_800cab14 + 0x86) = 2;
      *(undefined1 *)(DAT_800cab14 + 0x85) = 0;
    }
    if (((DAT_800c51ae & 0x80) != 0) &&
       (cVar2 = *(char *)(DAT_800cab14 + 0x189) + -1, *(char *)(DAT_800cab14 + 0x189) = cVar2,
       cVar2 == '\0')) {
      if ((DAT_1f800014 & 1) != 0) {
        if (DAT_1f800018 != 2) {
          *(undefined1 *)(DAT_800cab14 + 0x87) = 0;
          *(undefined1 *)(DAT_800cab14 + 0x8c) = 3;
        }
        *(undefined1 *)(DAT_800cab14 + 0x86) = 2;
        *(undefined1 *)(DAT_800cab14 + 0x85) = 0;
      }
      if (DAT_1f800000 < 0x4b0) {
        DAT_801fec18 = DAT_801fea1c;
        iVar1 = (*DAT_801fea1c)(&DAT_800c5158,0x2c8);
        if (iVar1 == 0) {
          *(undefined1 *)(DAT_800cab14 + 0x85) = 1;
          *(undefined2 *)(DAT_800cab14 + 0x86) = 4;
        }
      }
    }
  }
  else {
    *(undefined4 *)(DAT_800cab14 + 0x84) = 0x70101;
  }
  return;
}

// Zombie_CheckPlayerDistance @ 80107fc0
/* [function] Move behaviour 1/5/6/7/8: steps toward the waypoint, turns with a random jitter, and
   re-targets when the player is farther than 9000. */

void Zombie_CheckPlayerDistance(void)

{
  short sVar1;
  uint uVar2;
  
  *(short *)(DAT_800cab14 + 0xc4) = *(short *)(DAT_800cab14 + 0xc4) + 1;
  DAT_1f8003d0 = (int)*(short *)(DAT_800cab14 + 0x166);
  DAT_1f8003d8 = (int)*(short *)(DAT_800cab14 + 0x168);
  DAT_1f8003d4 = 0;
  DAT_801fec18 = DAT_801fea1c;
  sVar1 = (*DAT_801fea1c)(&DAT_1f8003d0,4);
  *(short *)(DAT_800cab14 + 0x74) = *(short *)(DAT_800cab14 + 0x74) + sVar1;
  DAT_801fec18 = DAT_801fea28;
  uVar2 = (*DAT_801fea28)();
  if (((uVar2 & 1) == 0) || (8999 < DAT_1f800000)) {
    if (((*(char *)(DAT_800cab14 + 0x86) != '\0') || (DAT_1f800000 < 3000)) &&
       (*(char *)(DAT_800cab14 + 2) = *(char *)(DAT_800cab14 + 2) + -1,
       *(char *)(DAT_800cab14 + 2) == '\a')) {
      *(undefined1 *)(DAT_800cab14 + 2) = 4;
    }
  }
  else {
    *(char *)(DAT_800cab14 + 2) = *(char *)(DAT_800cab14 + 2) + -1;
    if (*(char *)(DAT_800cab14 + 2) == '\a') {
      *(undefined1 *)(DAT_800cab14 + 2) = 4;
    }
  }
  return;
}

// Zombie_MoveSlowWalkAlt @ 801081d4
/* [function] Move behaviour 2 (slow-walk alternate): same waypoint stepper as the chase walk, with
   the alternate animation phase. */

void Zombie_MoveSlowWalkAlt(void)

{
  int iVar1;
  int iVar2;
  
  iVar1 = (int)*(short *)(DAT_800cab14 + 0x166) - *(int *)(DAT_800cab14 + 0x34);
  if (iVar1 < 0) {
    iVar1 = -iVar1;
  }
  iVar2 = (int)*(short *)(DAT_800cab14 + 0x168) - *(int *)(DAT_800cab14 + 0x3c);
  if (iVar2 < 0) {
    iVar2 = -iVar2;
  }
  DAT_1f800008 = iVar1 + iVar2;
  DAT_1f800004 = (uint)*(byte *)(DAT_800cab14 + 0x86);
  if (*(short *)(DAT_800cab14 + 0x172) == 0) {
    DAT_801fec18 = DAT_801fea28;
    DAT_1f800014 = (*DAT_801fea28)();
    if (DAT_1f800014 >> 1 == 0) {
      *(ushort *)(DAT_800cab14 + 0x172) = *(ushort *)(DAT_800cab14 + 0x172) & 0xfffe;
      *(ushort *)(DAT_800cab14 + 0x172) =
           *(ushort *)(DAT_800cab14 + 0x172) | (ushort)DAT_1f800014 & 1;
    }
  }
  else {
    if (DAT_1f800004 != 1) {
      *(undefined1 *)(DAT_800cab14 + 0x87) = 0;
      *(undefined1 *)(DAT_800cab14 + 0x8c) = 3;
    }
    *(undefined1 *)(DAT_800cab14 + 0x86) = 1;
    *(undefined1 *)(DAT_800cab14 + 0x85) = 0;
  }
  return;
}

// Zombie_MoveIdling @ 801083c0
/* [function] Move behaviour 3/10 (idling): clears action_behavior 0 and runs the idle animation. */

void Zombie_MoveIdling(void)

{
  if (*(char *)(DAT_800cab14 + 0x86) != '\0') {
    *(undefined2 *)(DAT_800cab14 + 0x86) = 0;
  }
  DAT_801fec18 = DAT_801fea28;
  (*DAT_801fea28)();
  return;
}

// Zombie_MoveWalk2 @ 80108434
/* [function] Move behaviour 4 (walk2): waypoint stepper with the second walk animation set. */

void Zombie_MoveWalk2(void)

{
  int iVar1;
  char cVar2;
  
  DAT_1f8003d0 = (int)*(short *)(DAT_800cab14 + 0x166);
  DAT_1f8003d8 = (int)*(short *)(DAT_800cab14 + 0x168);
  DAT_1f8003d4 = 0;
  DAT_1f80001c = 6;
  DAT_1f800018 = (uint)*(byte *)(DAT_800cab14 + 0x86);
  if (*(short *)(DAT_800cab14 + 0x172) == 0) {
    DAT_801fec18 = DAT_801fea28;
    DAT_1f800014 = (*DAT_801fea28)();
    if ((int)DAT_1f800014 >> 1 == 0) {
      *(ushort *)(DAT_800cab14 + 0x172) = *(ushort *)(DAT_800cab14 + 0x172) & 0xfffe;
      *(ushort *)(DAT_800cab14 + 0x172) =
           *(ushort *)(DAT_800cab14 + 0x172) | (ushort)DAT_1f800014 & 1;
    }
  }
  if ((*(char *)(DAT_800cab14 + 0x86) != '\0') && (*(char *)(DAT_800cab14 + 0x86) != '\x01')) {
    DAT_1f80001c = 7;
    DAT_801fec18 = DAT_801feb70;
    (*DAT_801feb70)(*(undefined2 *)(DAT_800cab14 + 0x17a),DAT_800cab14 + 0x16d,DAT_800cab14 + 0x179,
                    *(undefined1 *)(DAT_800cab14 + 0x181),0x3c);
  }
  if (((int)*(char *)(DAT_800cab14 + 0x17c) & 0x80U) == 0) {
    if (DAT_1f800000 < 3000) {
      DAT_801fec18 = DAT_801fea1c;
      iVar1 = (*DAT_801fea1c)(&DAT_800c5158,0x400);
      if (iVar1 != 0) {
        *(undefined1 *)(DAT_800cab14 + 0x85) = 1;
        *(undefined2 *)(DAT_800cab14 + 0x86) = 3;
        return;
      }
    }
    if (((*(byte *)(DAT_800cab14 + 0xdc) & 8) != 0) && (DAT_1f800000 < 2000)) {
      DAT_801fec18 = DAT_801fea1c;
      iVar1 = (*DAT_801fea1c)(&DAT_800c5158,0x200);
      if (iVar1 == 0) {
        *(undefined1 *)(DAT_800cab14 + 0x85) = 1;
        *(undefined2 *)(DAT_800cab14 + 0x86) = 6;
        if (DAT_800c51ae == 0) {
          return;
        }
        *(undefined1 *)(DAT_800cab14 + 0x87) = 2;
        return;
      }
    }
    if ((*(short *)(DAT_800cab14 + 0x172) != 0) && (DAT_800c51ae == 0)) {
      if (DAT_1f800018 != 2) {
        *(undefined1 *)(DAT_800cab14 + 0x87) = 0;
        *(undefined1 *)(DAT_800cab14 + 0x8c) = 3;
      }
      *(undefined1 *)(DAT_800cab14 + 0x86) = 2;
      *(undefined1 *)(DAT_800cab14 + 0x85) = 0;
    }
    if (((DAT_800c51ae & 0x80) != 0) &&
       (cVar2 = *(char *)(DAT_800cab14 + 0x189) + -1, *(char *)(DAT_800cab14 + 0x189) = cVar2,
       cVar2 == '\0')) {
      if ((DAT_1f800014 & 1) != 0) {
        if (DAT_1f800018 != 2) {
          *(undefined1 *)(DAT_800cab14 + 0x87) = 0;
          *(undefined1 *)(DAT_800cab14 + 0x8c) = 3;
        }
        *(undefined1 *)(DAT_800cab14 + 0x86) = 2;
        *(undefined1 *)(DAT_800cab14 + 0x85) = 0;
      }
      if (((*(byte *)(DAT_800cab14 + 0xdc) & 8) == 0) && (DAT_1f800000 < 0x4b0)) {
        DAT_801fec18 = DAT_801fea1c;
        iVar1 = (*DAT_801fea1c)(&DAT_800c5158,0x2c8);
        if (iVar1 == 0) {
          *(undefined1 *)(DAT_800cab14 + 0x85) = 1;
          *(undefined2 *)(DAT_800cab14 + 0x86) = 4;
        }
      }
    }
  }
  else {
    *(undefined4 *)(DAT_800cab14 + 0x84) = 0x70101;
  }
  return;
}

// Zombie_Idle @ 801089ec
/* [function] Action 0 (idle): 8-sub-state head-turn loop with random head-turn timers. */

void Zombie_Idle(void)

{
  short sVar1;
  
  switch(*(undefined1 *)(DAT_800cab14 + 0x87)) {
  case 0:
    *(undefined1 *)(DAT_800cab14 + 0x87) = 1;
    *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbd) = 0;
    *(ushort *)(DAT_800cab14 + 0xc4) = (DAT_800c867a & 0x7f) + 0x32;
    *(undefined1 *)(DAT_800cab14 + 0x8c) = 3;
  case 1:
    DAT_801fec18 = DAT_801fe9e4;
    (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),
                    0x400);
    sVar1 = *(short *)(DAT_800cab14 + 0xc4) + -1;
    *(short *)(DAT_800cab14 + 0xc4) = sVar1;
    if (sVar1 == 0) {
      *(undefined2 *)(DAT_800cab14 + 0x86) = 1;
    }
    break;
  case 2:
    *(undefined1 *)(DAT_800cab14 + 0x87) = 3;
    *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbd) = 0;
    *(undefined1 *)(DAT_800cab14 + 0x8c) = 3;
    *(ushort *)(DAT_800cab14 + 0xc4) = (DAT_800c867a & 0xf) + 8;
  case 3:
    DAT_801fec18 = DAT_801fe9e4;
    (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),
                    0x400);
    sVar1 = *(short *)(DAT_800cab14 + 0xc4);
    *(short *)(DAT_800cab14 + 0xc4) = sVar1 + -1;
    if (sVar1 == 0) {
      *(undefined1 *)(DAT_800cab14 + 0x87) = 4;
      *(ushort *)(DAT_800cab14 + 0xc4) = (DAT_800c867a & 0xf) + 8;
    }
    *(short *)(DAT_800cab14 + 0x74) = *(short *)(DAT_800cab14 + 0x74) + 0xc;
    break;
  case 4:
    DAT_801fec18 = DAT_801fe9e4;
    (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),
                    0x400);
    sVar1 = *(short *)(DAT_800cab14 + 0xc4);
    *(short *)(DAT_800cab14 + 0xc4) = sVar1 + -1;
    if (sVar1 == 0) {
      *(undefined1 *)(DAT_800cab14 + 0x87) = 5;
      *(ushort *)(DAT_800cab14 + 0xc4) = (DAT_800c867a & 0xf) + 4;
    }
    *(short *)(DAT_800cab14 + 0x74) = *(short *)(DAT_800cab14 + 0x74) + -0x18;
    break;
  case 5:
    DAT_801fec18 = DAT_801fe9e4;
    (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),
                    0x400);
    sVar1 = *(short *)(DAT_800cab14 + 0xc4);
    *(short *)(DAT_800cab14 + 0xc4) = sVar1 + -1;
    if (sVar1 == 0) {
      *(undefined1 *)(DAT_800cab14 + 0x87) = 6;
      *(ushort *)(DAT_800cab14 + 0xc4) = (DAT_800c867a & 0xf) + 8;
    }
    *(short *)(DAT_800cab14 + 0x74) = *(short *)(DAT_800cab14 + 0x74) + -0x20;
    break;
  case 6:
    DAT_801fec18 = DAT_801fe9e4;
    (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),
                    0x400);
    sVar1 = *(short *)(DAT_800cab14 + 0xc4);
    *(short *)(DAT_800cab14 + 0xc4) = sVar1 + -1;
    if (sVar1 == 0) {
      *(undefined1 *)(DAT_800cab14 + 0x87) = 7;
      *(ushort *)(DAT_800cab14 + 0xc4) = (DAT_800c867a & 0xf) + 4;
    }
    *(short *)(DAT_800cab14 + 0x74) = *(short *)(DAT_800cab14 + 0x74) + 0x18;
    break;
  case 7:
    *(undefined2 *)(DAT_800cab14 + 0x86) = 0;
  }
  return;
}

// Zombie_Idle_Case0 @ 80108a40
/* [function] Switch body 0 of Zombie_Idle. */

void switchD_80108a38::Zombie_Idle_Case0(void)

{
  short sVar1;
  
  *(undefined1 *)(DAT_800cab14 + 0x87) = 1;
  *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
  *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
  *(undefined1 *)(DAT_800cab14 + 0xbd) = 0;
  *(ushort *)(DAT_800cab14 + 0xc4) = (DAT_800c867a & 0x7f) + 0x32;
  *(undefined1 *)(DAT_800cab14 + 0x8c) = 3;
  DAT_801fec18 = DAT_801fe9e4;
  (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),0x400)
  ;
  sVar1 = *(short *)(DAT_800cab14 + 0xc4) + -1;
  *(short *)(DAT_800cab14 + 0xc4) = sVar1;
  if (sVar1 == 0) {
    *(undefined2 *)(DAT_800cab14 + 0x86) = 1;
  }
  return;
}

// Zombie_Idle_Case1 @ 80108ab4
/* [function] Switch body 1 of Zombie_Idle. */

void switchD_80108a38::Zombie_Idle_Case1(void)

{
  short sVar1;
  
  DAT_801fec18 = DAT_801fe9e4;
  (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),0x400)
  ;
  sVar1 = *(short *)(DAT_800cab14 + 0xc4) + -1;
  *(short *)(DAT_800cab14 + 0xc4) = sVar1;
  if (sVar1 == 0) {
    *(undefined2 *)(DAT_800cab14 + 0x86) = 1;
  }
  return;
}

// Zombie_Idle_Case2 @ 80108b50
/* [function] Switch body 2 of Zombie_Idle. */

void switchD_80108a38::Zombie_Idle_Case2(void)

{
  short sVar1;
  
  *(undefined1 *)(DAT_800cab14 + 0x87) = 3;
  *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
  *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
  *(undefined1 *)(DAT_800cab14 + 0xbd) = 0;
  *(undefined1 *)(DAT_800cab14 + 0x8c) = 3;
  *(ushort *)(DAT_800cab14 + 0xc4) = (DAT_800c867a & 0xf) + 8;
  DAT_801fec18 = DAT_801fe9e4;
  (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),0x400)
  ;
  sVar1 = *(short *)(DAT_800cab14 + 0xc4);
  *(short *)(DAT_800cab14 + 0xc4) = sVar1 + -1;
  if (sVar1 == 0) {
    *(undefined1 *)(DAT_800cab14 + 0x87) = 4;
    *(ushort *)(DAT_800cab14 + 0xc4) = (DAT_800c867a & 0xf) + 8;
  }
  *(short *)(DAT_800cab14 + 0x74) = *(short *)(DAT_800cab14 + 0x74) + 0xc;
  return;
}

// Zombie_Idle_Case3 @ 80108bc4
/* [function] Switch body 3 of Zombie_Idle. */

void switchD_80108a38::Zombie_Idle_Case3(void)

{
  short sVar1;
  
  DAT_801fec18 = DAT_801fe9e4;
  (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),0x400)
  ;
  sVar1 = *(short *)(DAT_800cab14 + 0xc4);
  *(short *)(DAT_800cab14 + 0xc4) = sVar1 + -1;
  if (sVar1 == 0) {
    *(undefined1 *)(DAT_800cab14 + 0x87) = 4;
    *(ushort *)(DAT_800cab14 + 0xc4) = (DAT_800c867a & 0xf) + 8;
  }
  *(short *)(DAT_800cab14 + 0x74) = *(short *)(DAT_800cab14 + 0x74) + 0xc;
  return;
}

// Zombie_Idle_Case4 @ 80108c88
/* [function] Switch body 4 of Zombie_Idle. */

void switchD_80108a38::Zombie_Idle_Case4(void)

{
  short sVar1;
  
  DAT_801fec18 = DAT_801fe9e4;
  (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),0x400)
  ;
  sVar1 = *(short *)(DAT_800cab14 + 0xc4);
  *(short *)(DAT_800cab14 + 0xc4) = sVar1 + -1;
  if (sVar1 == 0) {
    *(undefined1 *)(DAT_800cab14 + 0x87) = 5;
    *(ushort *)(DAT_800cab14 + 0xc4) = (DAT_800c867a & 0xf) + 4;
  }
  *(short *)(DAT_800cab14 + 0x74) = *(short *)(DAT_800cab14 + 0x74) + -0x18;
  return;
}

// Zombie_Idle_Case5 @ 80108d4c
/* [function] Switch body 5 of Zombie_Idle. */

void switchD_80108a38::Zombie_Idle_Case5(void)

{
  short sVar1;
  
  DAT_801fec18 = DAT_801fe9e4;
  (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),0x400)
  ;
  sVar1 = *(short *)(DAT_800cab14 + 0xc4);
  *(short *)(DAT_800cab14 + 0xc4) = sVar1 + -1;
  if (sVar1 == 0) {
    *(undefined1 *)(DAT_800cab14 + 0x87) = 6;
    *(ushort *)(DAT_800cab14 + 0xc4) = (DAT_800c867a & 0xf) + 8;
  }
  *(short *)(DAT_800cab14 + 0x74) = *(short *)(DAT_800cab14 + 0x74) + -0x20;
  return;
}

// Zombie_Idle_Case6 @ 80108e10
/* [function] Switch body 6 of Zombie_Idle. */

void switchD_80108a38::Zombie_Idle_Case6(void)

{
  short sVar1;
  
  DAT_801fec18 = DAT_801fe9e4;
  (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),0x400)
  ;
  sVar1 = *(short *)(DAT_800cab14 + 0xc4);
  *(short *)(DAT_800cab14 + 0xc4) = sVar1 + -1;
  if (sVar1 == 0) {
    *(undefined1 *)(DAT_800cab14 + 0x87) = 7;
    *(ushort *)(DAT_800cab14 + 0xc4) = (DAT_800c867a & 0xf) + 4;
  }
  *(short *)(DAT_800cab14 + 0x74) = *(short *)(DAT_800cab14 + 0x74) + 0x18;
  return;
}

// Zombie_Idle_Case7 @ 80108ed4
/* [function] Switch body 7 of Zombie_Idle. */

void switchD_80108a38::Zombie_Idle_Case7(void)

{
  *(undefined2 *)(DAT_800cab14 + 0x86) = 0;
  return;
}

// Zombie_SlowWalk @ 80108f04
/* [function] Action 1 (slow walk / shamble): animation 1, timer 300, footstep and leg-drag sound
   effects. */

void Zombie_SlowWalk(void)

{
  short sVar1;
  
  if (*(char *)(DAT_800cab14 + 0x87) == '\0') {
    *(undefined2 *)(DAT_800cab14 + 0xc2) = 0x14;
    *(undefined1 *)(DAT_800cab14 + 0x87) = 1;
    *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbd) = 1;
    *(undefined1 *)(DAT_800cab14 + 0x8c) = 3;
    *(ushort *)(DAT_800cab14 + 0xc4) = (DAT_800c867a & 0x7f) + 300;
    DAT_1f8003e0 = *DAT_801fec10;
    DAT_1f8003e4 = DAT_801fec10[1];
    DAT_1f8003e8 = DAT_801fec10[2];
    DAT_1f8003ec = DAT_801fec10[3];
    DAT_1f8003f0 = DAT_801fec10[4];
    DAT_1f8003f4 = DAT_801fec10[5];
    DAT_1f8003f8 = DAT_801fec10[6];
    DAT_1f8003fc = DAT_801fec10[7];
    DAT_1f8003c8 = 5000;
    DAT_1f8003cc = 0;
    DAT_1f8003ca = 0;
    DAT_801fec18 = DAT_801feab8;
    (*DAT_801feab8)(*(short *)(DAT_800cab14 + 0x74) + 8,&DAT_1f8003e0);
    DAT_801fec18 = DAT_801feabc;
    (*DAT_801feabc)(&DAT_1f8003e0,&DAT_1f8003c8,&DAT_1f8003c8);
    *(short *)(DAT_800cab14 + 0x166) = DAT_1f8003c8 + *(short *)(DAT_800cab14 + 0x34);
    *(short *)(DAT_800cab14 + 0x168) = DAT_1f8003cc + *(short *)(DAT_800cab14 + 0x3c);
  }
  if (*(char *)(DAT_800cab14 + 0xbf) == '\x01') {
    if (*(char *)(DAT_800cab14 + 0xbe) == '\r') {
      DAT_801fec18 = DAT_801feb2c;
      (*DAT_801feb2c)(1,0);
    }
    if (*(char *)(DAT_800cab14 + 0xbe) == '\x15') {
      DAT_801fec18 = DAT_801feb2c;
      (*DAT_801feb2c)(2,0);
    }
  }
  DAT_801fec18 = DAT_801fe9e4;
  (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),0x400)
  ;
  sVar1 = *(short *)(DAT_800cab14 + 0xc4) + -1;
  *(short *)(DAT_800cab14 + 0xc4) = sVar1;
  if (sVar1 == 0) {
    *(undefined2 *)(DAT_800cab14 + 0x86) = 0x200;
  }
  DAT_1f80001c = 7;
  DAT_801fec18 = DAT_801feb70;
  (*DAT_801feb70)(*(undefined2 *)(DAT_800cab14 + 0x17a),DAT_800cab14 + 0x16d,DAT_800cab14 + 0x179,
                  *(undefined1 *)(DAT_800cab14 + 0x181),0x3c);
  if (0xf < *(byte *)(DAT_800cab14 + 0xbe)) {
    DAT_801fec18 = DAT_801fea20;
    (*DAT_801fea20)(0);
  }
  return;
}

// Zombie_ChaseWalk @ 801092d8
/* [function] Action 2 (chase walk): animation 2, waypoint weaving and periodic re-target. */

void Zombie_ChaseWalk(void)

{
  char cVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  
  switch(*(undefined1 *)(DAT_800cab14 + 0x87)) {
  case 0:
    *(undefined1 *)(DAT_800cab14 + 0x87) = 1;
    *(undefined2 *)(DAT_800cab14 + 0xc2) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbd) = 2;
    *(undefined1 *)(DAT_800cab14 + 0x8c) = 3;
  case 1:
    DAT_801fec18 = DAT_801fe9e4;
    cVar1 = (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),
                            *(undefined4 *)(DAT_800cab14 + 0x94),0x400);
    *(char *)(DAT_800cab14 + 0x87) = *(char *)(DAT_800cab14 + 0x87) + cVar1;
    break;
  case 2:
    *(ushort *)(DAT_800cab14 + 0xc2) = (ushort)*(byte *)(DAT_800cab14 + 0x180);
    *(undefined1 *)(DAT_800cab14 + 0x87) = 3;
    *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbd) = 3;
    *(undefined1 *)(DAT_800cab14 + 0x8c) = 3;
    *(ushort *)(DAT_800cab14 + 0xc4) = (DAT_800c867a & 0x7f) + 10;
    *(undefined2 *)(DAT_800cab14 + 0xe2) = 0;
  case 3:
    if (*(char *)(DAT_800cab14 + 0xbf) == '\x01') {
      if (*(char *)(DAT_800cab14 + 0xbe) == '\b') {
        DAT_801fec18 = DAT_801feb2c;
        (*DAT_801feb2c)(1,0);
      }
      if (*(char *)(DAT_800cab14 + 0xbe) == '\x1d') {
        DAT_801fec18 = DAT_801feb2c;
        (*DAT_801feb2c)(1,0);
      }
    }
    sVar2 = *(short *)(DAT_800cab14 + 0xc4);
    *(short *)(DAT_800cab14 + 0xc4) = sVar2 + -1;
    if (sVar2 == 0) {
      *(ushort *)(DAT_800cab14 + 0xe2) = (DAT_800c867a & 0xf) + 0x14;
      *(ushort *)(DAT_800cab14 + 0xc4) = *(short *)(DAT_800cab14 + 0xe2) + (DAT_800c867a & 0x7f);
    }
    DAT_801fec18 = DAT_801fe9e4;
    (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),
                    0x400);
    if (*(char *)(DAT_800cab14 + 0x16b) != '\0') {
      DAT_801fec18 = DAT_801fe9e4;
      (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),
                      0x400);
    }
    *(undefined2 *)(DAT_800cab14 + 0xc2) = 0x2d;
    if (0x2d < *(byte *)(DAT_800cab14 + 0x180)) {
      *(ushort *)(DAT_800cab14 + 0xc2) = (ushort)*(byte *)(DAT_800cab14 + 0x180);
    }
    if (*(short *)(DAT_800cab14 + 0xe2) != 0) {
      DAT_1f80001c = 7;
      DAT_801fec18 = DAT_801feb70;
      (*DAT_801feb70)(*(undefined2 *)(DAT_800cab14 + 0x17a),DAT_800cab14 + 0x16d,
                      DAT_800cab14 + 0x179,(uint)*(byte *)(DAT_800cab14 + 0x181) * -2,0x3c);
      *(undefined2 *)(DAT_800cab14 + 0xc2) = 10;
      *(short *)(DAT_800cab14 + 0xe2) = *(short *)(DAT_800cab14 + 0xe2) + -1;
    }
    iVar3 = DAT_800c5158 - *(int *)(DAT_800cab14 + 0x34);
    if (iVar3 < 0) {
      iVar3 = -iVar3;
    }
    iVar4 = DAT_800c5160 - *(int *)(DAT_800cab14 + 0x3c);
    if (iVar4 < 0) {
      iVar4 = -iVar4;
    }
    DAT_1f800000 = iVar3 + iVar4;
    if ((DAT_800c51ae != '\0') && (DAT_1f800000 < 800)) {
      *(undefined1 *)(DAT_800cab14 + 0x85) = 1;
      *(char *)(DAT_800cab14 + 0x87) = *(char *)(DAT_800cab14 + 0x87) + '\x01';
      *(undefined2 *)(DAT_800cab14 + 0xc4) = 0x3c;
      *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
      *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
      *(undefined1 *)(DAT_800cab14 + 0xbd) = 0;
      *(undefined1 *)(DAT_800cab14 + 0x8c) = 3;
      *(undefined2 *)(DAT_800cab14 + 0xc2) = 0;
    }
    break;
  case 4:
    DAT_801fec18 = DAT_801fe9e4;
    (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),
                    0x400);
    if (*(char *)(DAT_800cab14 + 0x16b) != '\0') {
      DAT_801fec18 = DAT_801fe9e4;
      (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),
                      0x400);
    }
    sVar2 = *(short *)(DAT_800cab14 + 0xc4) + -1;
    *(short *)(DAT_800cab14 + 0xc4) = sVar2;
    if (sVar2 == 0) {
      *(undefined1 *)(DAT_800cab14 + 0x85) = 0;
      *(undefined1 *)(DAT_800cab14 + 0x87) = 0;
    }
  }
  DAT_801fec18 = DAT_801fea20;
  (*DAT_801fea20)(0);
  if (*(char *)(DAT_800cab14 + 0x16b) != '\0') {
    DAT_801fec18 = DAT_801fea20;
    (*DAT_801fea20)(0);
  }
  return;
}

// Zombie_ChaseWalk_Case0 @ 8010932c
/* [function] Switch body 0 of Zombie_ChaseWalk. */

void switchD_80109324::Zombie_ChaseWalk_Case0(void)

{
  char cVar1;
  
  *(undefined1 *)(DAT_800cab14 + 0x87) = 1;
  *(undefined2 *)(DAT_800cab14 + 0xc2) = 0;
  *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
  *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
  *(undefined1 *)(DAT_800cab14 + 0xbd) = 2;
  *(undefined1 *)(DAT_800cab14 + 0x8c) = 3;
  DAT_801fec18 = DAT_801fe9e4;
  cVar1 = (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),
                          *(undefined4 *)(DAT_800cab14 + 0x94),0x400);
  *(char *)(DAT_800cab14 + 0x87) = *(char *)(DAT_800cab14 + 0x87) + cVar1;
  DAT_801fec18 = DAT_801fea20;
  (*DAT_801fea20)(0);
  if (*(char *)(DAT_800cab14 + 0x16b) != '\0') {
    DAT_801fec18 = DAT_801fea20;
    (*DAT_801fea20)(0);
  }
  return;
}

// Zombie_ChaseWalk_Case1 @ 8010938c
/* [function] Switch body 1 of Zombie_ChaseWalk. */

void switchD_80109324::Zombie_ChaseWalk_Case1(void)

{
  char cVar1;
  
  DAT_801fec18 = DAT_801fe9e4;
  cVar1 = (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),
                          *(undefined4 *)(DAT_800cab14 + 0x94),0x400);
  *(char *)(DAT_800cab14 + 0x87) = *(char *)(DAT_800cab14 + 0x87) + cVar1;
  DAT_801fec18 = DAT_801fea20;
  (*DAT_801fea20)(0);
  if (*(char *)(DAT_800cab14 + 0x16b) != '\0') {
    DAT_801fec18 = DAT_801fea20;
    (*DAT_801fea20)(0);
  }
  return;
}

// Zombie_ChaseWalk_Case2 @ 801093f4
/* [function] Switch body 2 of Zombie_ChaseWalk. */

void switchD_80109324::Zombie_ChaseWalk_Case2(void)

{
  short sVar1;
  int iVar2;
  int iVar3;
  
  *(ushort *)(DAT_800cab14 + 0xc2) = (ushort)*(byte *)(DAT_800cab14 + 0x180);
  *(undefined1 *)(DAT_800cab14 + 0x87) = 3;
  *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
  *(undefined1 *)(DAT_800cab14 + 0xbd) = 3;
  *(undefined1 *)(DAT_800cab14 + 0x8c) = 3;
  *(ushort *)(DAT_800cab14 + 0xc4) = (DAT_800c867a & 0x7f) + 10;
  *(undefined2 *)(DAT_800cab14 + 0xe2) = 0;
  if (*(char *)(DAT_800cab14 + 0xbf) == '\x01') {
    if (*(char *)(DAT_800cab14 + 0xbe) == '\b') {
      DAT_801fec18 = DAT_801feb2c;
      (*DAT_801feb2c)(1,0);
    }
    if (*(char *)(DAT_800cab14 + 0xbe) == '\x1d') {
      DAT_801fec18 = DAT_801feb2c;
      (*DAT_801feb2c)(1,0);
    }
  }
  sVar1 = *(short *)(DAT_800cab14 + 0xc4);
  *(short *)(DAT_800cab14 + 0xc4) = sVar1 + -1;
  if (sVar1 == 0) {
    *(ushort *)(DAT_800cab14 + 0xe2) = (DAT_800c867a & 0xf) + 0x14;
    *(ushort *)(DAT_800cab14 + 0xc4) = *(short *)(DAT_800cab14 + 0xe2) + (DAT_800c867a & 0x7f);
  }
  DAT_801fec18 = DAT_801fe9e4;
  (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),0x400)
  ;
  if (*(char *)(DAT_800cab14 + 0x16b) != '\0') {
    DAT_801fec18 = DAT_801fe9e4;
    (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),
                    0x400);
  }
  *(undefined2 *)(DAT_800cab14 + 0xc2) = 0x2d;
  if (0x2d < *(byte *)(DAT_800cab14 + 0x180)) {
    *(ushort *)(DAT_800cab14 + 0xc2) = (ushort)*(byte *)(DAT_800cab14 + 0x180);
  }
  if (*(short *)(DAT_800cab14 + 0xe2) != 0) {
    DAT_1f80001c = 7;
    DAT_801fec18 = DAT_801feb70;
    (*DAT_801feb70)(*(undefined2 *)(DAT_800cab14 + 0x17a),DAT_800cab14 + 0x16d,DAT_800cab14 + 0x179,
                    (uint)*(byte *)(DAT_800cab14 + 0x181) * -2);
    *(undefined2 *)(DAT_800cab14 + 0xc2) = 10;
    *(short *)(DAT_800cab14 + 0xe2) = *(short *)(DAT_800cab14 + 0xe2) + -1;
  }
  iVar2 = DAT_800c5158 - *(int *)(DAT_800cab14 + 0x34);
  if (iVar2 < 0) {
    iVar2 = -iVar2;
  }
  iVar3 = DAT_800c5160 - *(int *)(DAT_800cab14 + 0x3c);
  if (iVar3 < 0) {
    iVar3 = -iVar3;
  }
  DAT_1f800000 = iVar2 + iVar3;
  if ((DAT_800c51ae != '\0') && (DAT_1f800000 < 800)) {
    *(undefined1 *)(DAT_800cab14 + 0x85) = 1;
    *(char *)(DAT_800cab14 + 0x87) = *(char *)(DAT_800cab14 + 0x87) + '\x01';
    *(undefined2 *)(DAT_800cab14 + 0xc4) = 0x3c;
    *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbd) = 0;
    *(undefined1 *)(DAT_800cab14 + 0x8c) = 3;
    *(undefined2 *)(DAT_800cab14 + 0xc2) = 0;
  }
  DAT_801fec18 = DAT_801fea20;
  (*DAT_801fea20)(0);
  if (*(char *)(DAT_800cab14 + 0x16b) != '\0') {
    DAT_801fec18 = DAT_801fea20;
    (*DAT_801fea20)(0);
  }
  return;
}

// Zombie_ChaseWalk_Case3 @ 80109490
/* [function] Switch body 3 of Zombie_ChaseWalk. */

void switchD_80109324::Zombie_ChaseWalk_Case3(void)

{
  short sVar1;
  int iVar2;
  int iVar3;
  
  if (*(char *)(DAT_800cab14 + 0xbf) == '\x01') {
    if (*(char *)(DAT_800cab14 + 0xbe) == '\b') {
      DAT_801fec18 = DAT_801feb2c;
      (*DAT_801feb2c)(1,0);
    }
    if (*(char *)(DAT_800cab14 + 0xbe) == '\x1d') {
      DAT_801fec18 = DAT_801feb2c;
      (*DAT_801feb2c)(1,0);
    }
  }
  sVar1 = *(short *)(DAT_800cab14 + 0xc4);
  *(short *)(DAT_800cab14 + 0xc4) = sVar1 + -1;
  if (sVar1 == 0) {
    *(ushort *)(DAT_800cab14 + 0xe2) = (DAT_800c867a & 0xf) + 0x14;
    *(ushort *)(DAT_800cab14 + 0xc4) = *(short *)(DAT_800cab14 + 0xe2) + (DAT_800c867a & 0x7f);
  }
  DAT_801fec18 = DAT_801fe9e4;
  (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),0x400)
  ;
  if (*(char *)(DAT_800cab14 + 0x16b) != '\0') {
    DAT_801fec18 = DAT_801fe9e4;
    (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),
                    0x400);
  }
  *(undefined2 *)(DAT_800cab14 + 0xc2) = 0x2d;
  if (0x2d < *(byte *)(DAT_800cab14 + 0x180)) {
    *(ushort *)(DAT_800cab14 + 0xc2) = (ushort)*(byte *)(DAT_800cab14 + 0x180);
  }
  if (*(short *)(DAT_800cab14 + 0xe2) != 0) {
    DAT_1f80001c = 7;
    DAT_801fec18 = DAT_801feb70;
    (*DAT_801feb70)(*(undefined2 *)(DAT_800cab14 + 0x17a),DAT_800cab14 + 0x16d,DAT_800cab14 + 0x179,
                    (uint)*(byte *)(DAT_800cab14 + 0x181) * -2);
    *(undefined2 *)(DAT_800cab14 + 0xc2) = 10;
    *(short *)(DAT_800cab14 + 0xe2) = *(short *)(DAT_800cab14 + 0xe2) + -1;
  }
  iVar2 = DAT_800c5158 - *(int *)(DAT_800cab14 + 0x34);
  if (iVar2 < 0) {
    iVar2 = -iVar2;
  }
  iVar3 = DAT_800c5160 - *(int *)(DAT_800cab14 + 0x3c);
  if (iVar3 < 0) {
    iVar3 = -iVar3;
  }
  DAT_1f800000 = iVar2 + iVar3;
  if ((DAT_800c51ae != '\0') && (DAT_1f800000 < 800)) {
    *(undefined1 *)(DAT_800cab14 + 0x85) = 1;
    *(char *)(DAT_800cab14 + 0x87) = *(char *)(DAT_800cab14 + 0x87) + '\x01';
    *(undefined2 *)(DAT_800cab14 + 0xc4) = 0x3c;
    *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbd) = 0;
    *(undefined1 *)(DAT_800cab14 + 0x8c) = 3;
    *(undefined2 *)(DAT_800cab14 + 0xc2) = 0;
  }
  DAT_801fec18 = DAT_801fea20;
  (*DAT_801fea20)(0);
  if (*(char *)(DAT_800cab14 + 0x16b) != '\0') {
    DAT_801fec18 = DAT_801fea20;
    (*DAT_801fea20)(0);
  }
  return;
}

// Zombie_ChaseWalk_Case4 @ 801098ac
/* [function] Switch body 4 of Zombie_ChaseWalk. */

void switchD_80109324::Zombie_ChaseWalk_Case4(void)

{
  short sVar1;
  
  DAT_801fec18 = DAT_801fe9e4;
  (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),0x400)
  ;
  if (*(char *)(DAT_800cab14 + 0x16b) != '\0') {
    DAT_801fec18 = DAT_801fe9e4;
    (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),
                    0x400);
  }
  sVar1 = *(short *)(DAT_800cab14 + 0xc4) + -1;
  *(short *)(DAT_800cab14 + 0xc4) = sVar1;
  if (sVar1 == 0) {
    *(undefined1 *)(DAT_800cab14 + 0x85) = 0;
    *(undefined1 *)(DAT_800cab14 + 0x87) = 0;
  }
  DAT_801fec18 = DAT_801fea20;
  (*DAT_801fea20)(0);
  if (*(char *)(DAT_800cab14 + 0x16b) != '\0') {
    DAT_801fec18 = DAT_801fea20;
    (*DAT_801fea20)(0);
  }
  return;
}

// Zombie_AttackFSM @ 80109a04
/* [function] State 5 body: the multi-phase attack machine (acquire, wind-up, bite, damage the
   player, recover). Animation ids 4/5/6/7/9/0xD, sound effects and the player-damage call into the
   resident combat helpers. */

void Zombie_AttackFSM(void)

{
  short sVar1;
  byte *pbVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  char cVar5;
  int iVar6;
  
  switch(DAT_800cab14[0x87]) {
  case 0:
    DAT_800cab14[0xbe] = 0;
    DAT_800cab14[0xbf] = 0;
    DAT_800cab14[0x87] = 1;
    DAT_800cab14[0x8c] = 3;
    *DAT_800cab14 = *DAT_800cab14 | 10;
    DAT_801fec18 = DAT_801feb2c;
    (*DAT_801feb2c)(4,0);
    DAT_801fec18 = DAT_801fea2c;
    cVar5 = (*DAT_801fea2c)(&DAT_800c5124);
    DAT_800cab14[0x16c] = cVar5 + (DAT_800cab14[2] & 2);
    DAT_800cab14[0xbd] = (&DAT_8012245c)[(uint)DAT_800cab14[0x16c] * 3];
    DAT_800c51e1 = (&DAT_8012245d)[(uint)DAT_800cab14[0x16c] * 3];
    DAT_800c51e8 = *(undefined2 *)(&DAT_80122468 + (uint)DAT_800cab14[0x16c] * 2);
    DAT_800cab14[0x8a] = 1;
    DAT_800cab14[0xbe] = 0;
    DAT_800cab14[0xbf] = 0;
    DAT_801fec18 = DAT_801fea30;
    (*DAT_801fea30)(&DAT_800c5124);
    DAT_800c51ae = 1;
    DAT_800c51a8 = 5;
    DAT_800c5198 = *(short *)(DAT_800cab14 + 0x74);
    DAT_801fec18 = DAT_801febbc;
    (*DAT_801febbc)(0xf,0);
    DAT_801fec18 = DAT_801febc0;
    (*DAT_801febc0)(6,0xfa,0);
  case 1:
    DAT_801fec18 = DAT_801fea34;
    (*DAT_801fea34)(DAT_800cab14,*(undefined4 *)(DAT_800cab14 + 0x90),
                    *(undefined4 *)(DAT_800cab14 + 0x94));
    DAT_801fec18 = DAT_801fe9e4;
    cVar5 = (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),
                            *(undefined4 *)(DAT_800cab14 + 0x94),0x400);
    DAT_800cab14[0x87] = DAT_800cab14[0x87] + cVar5;
    break;
  case 2:
    DAT_800cab14[0x87] = 3;
    DAT_800cab14[0xbd] = DAT_800cab14[0xbd] + 1;
    DAT_800cab14[0xbf] = 0;
    pbVar2 = DAT_800cab14;
    pbVar2[0xc4] = 0;
    pbVar2[0xc5] = 0;
    DAT_800cab14[0x177] = 0x69;
    if (DAT_800c5206 != 0) {
      DAT_800cab14[0x177] = 0x1e;
    }
  case 3:
    sVar1 = *(short *)(DAT_800cab14 + 0xc4);
    *(short *)(DAT_800cab14 + 0xc4) = sVar1 + 1;
    if (((int)sVar1 % 0x13) * 0x10000 >> 0x10 == 0) {
      DAT_801fec18 = DAT_801febc0;
      (*DAT_801febc0)(6,0xfa,0);
      DAT_801fec18 = DAT_801febbc;
      (*DAT_801febbc)(0xc,0);
      DAT_800c51ac = DAT_800c51ac - (ushort)(byte)(&DAT_80122480)[DAT_800cab14[2] & 0xf];
      DAT_801fec18 = DAT_801feb2c;
      (*DAT_801feb2c)(3,0);
      DAT_801fec18 = DAT_801fea3c;
      (*DAT_801fea3c)(0,0,DAT_800c5198 + 0x800,DAT_801fec10,*(int *)(DAT_800cab14 + 0x98) + 0x150,0)
      ;
      if ((DAT_800c51ac < 0) && ((DAT_800cab14[0x16c] & 2) != 0)) {
        DAT_800c51ac = 1;
      }
    }
    DAT_801fec18 = DAT_801fea34;
    (*DAT_801fea34)(DAT_800cab14,*(undefined4 *)(DAT_800cab14 + 0x90),
                    *(undefined4 *)(DAT_800cab14 + 0x94));
    DAT_801fec18 = DAT_801fe9e4;
    (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),
                    0x400);
    cVar5 = Zombie_GetGrabEscapeInput();
    DAT_800cab14[0x177] = DAT_800cab14[0x177] - (cVar5 + '\x01');
    if ((char)DAT_800cab14[0x177] < '\0') {
      DAT_800cab14[0x87] = 4;
      DAT_800c51a8 = CONCAT13(3,(undefined3)DAT_800c51a8);
    }
    if (DAT_800c51ac < 0) {
      DAT_800cab14[0x189] = 0x3c;
      DAT_1f8003d0 = *(int *)(DAT_801fec10 + 0x14);
      DAT_1f8003d4 = *(undefined4 *)(DAT_801fec10 + 0x18);
      DAT_1f8003d8 = *(undefined4 *)(DAT_801fec10 + 0x1c);
      DAT_1f8003dc = *(undefined4 *)(DAT_801fec10 + 0x20);
      DAT_801fec18 = DAT_801fea3c;
      (*DAT_801fea3c)(0,0,0x200,*(int *)(DAT_800cab14 + 0x98) + 0x13c,&DAT_1f8003d0,0);
      pbVar2 = DAT_800cab14;
      pbVar2[0x84] = 1;
      pbVar2[0x85] = 1;
      pbVar2[0x86] = 5;
      pbVar2[0x87] = 0;
      DAT_800cab14[0x86] = DAT_800cab14[0x86] + (char)((DAT_800cab14[2] & 2) >> 1) * -5;
      uVar3 = DAT_800c51a8;
      DAT_800c51a8 = CONCAT31(DAT_800c51a8._1_3_,1);
      uVar4 = DAT_800c51a8;
      DAT_800c51a8._3_1_ = SUB41(uVar3,3);
      DAT_800c51a8._0_3_ = CONCAT12(200,(short)uVar4);
      (*(code *)(&Zombie_HitEffectTable)[DAT_800cab14[0x16c]])(DAT_800c51bc);
    }
    break;
  case 4:
    DAT_800cab14[0x87] = 5;
    DAT_800cab14[0xbd] = DAT_800cab14[0xbd] + 1;
    DAT_800cab14[0xbe] = 0;
    DAT_800cab14[0xbf] = 0;
    DAT_800cab14[0x8c] = 3;
    if ((DAT_800cab14[2] & 2) == 0) {
      DAT_801fec18 = DAT_801febc0;
      (*DAT_801febc0)(3,0xfa,0);
      goto switchD_80109a50_Zombie_AttackFSM_Case5;
    }
    if (((DAT_800c5125 & 1) == 0) || (DAT_800cab14[0x16c] != 2)) {
      DAT_800cab14[0x87] = 6;
      goto LAB_8010a458;
    }
    DAT_800cab14[0x87] = 8;
  case 8:
    DAT_801fec18 = DAT_801fea34;
    (*DAT_801fea34)(DAT_800cab14,*(undefined4 *)(DAT_800cab14 + 0x90),
                    *(undefined4 *)(DAT_800cab14 + 0x94));
    DAT_801fec18 = DAT_801fe9e4;
    cVar5 = (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),
                            *(undefined4 *)(DAT_800cab14 + 0x94),0x400);
    DAT_800cab14[0x87] = DAT_800cab14[0x87] + cVar5;
    iVar6 = *(int *)(DAT_800cab14 + 0x98);
    if (DAT_800cab14[0xbe] == (&DAT_8012245e)[(uint)DAT_800cab14[0x16c] * 3]) {
      *(byte *)(iVar6 + 0xf8) = *(byte *)(iVar6 + 0xf8) | 0x88;
      DAT_801fec18 = DAT_801feac0;
      (*DAT_801feac0)(iVar6 + 0xf8,0x30,0x80820,0x606060);
      *(undefined2 *)(iVar6 + 0xfc) = 0xfed4;
      *(undefined2 *)(iVar6 + 0xfe) = 0xfa;
      *(undefined1 *)(iVar6 + 0xfa) = 0;
      *(undefined1 *)(iVar6 + 0xfb) = 0;
      DAT_1f8003d0 = *(int *)(DAT_801fec10 + 0x14);
      DAT_1f8003d4 = *(undefined4 *)(DAT_801fec10 + 0x18);
      DAT_1f8003d8 = *(undefined4 *)(DAT_801fec10 + 0x1c);
      DAT_1f8003dc = *(undefined4 *)(DAT_801fec10 + 0x20);
      DAT_801fec18 = DAT_801fea3c;
      (*DAT_801fea3c)(0,0,0,iVar6 + 0x13c,&DAT_1f8003d0,0);
    }
    if ((*(byte *)(iVar6 + 0xf8) & 0x40) != 0) {
      pbVar2 = DAT_800cab14;
      pbVar2[0x174] = 1;
      pbVar2[0x175] = 0;
    }
    if (DAT_800c51e2 == '\x06') {
      DAT_801fec18 = DAT_801feb2c;
      (*DAT_801feb2c)(7,0);
    }
    break;
  case 5:
switchD_80109a50_Zombie_AttackFSM_Case5:
    DAT_801fec18 = DAT_801fea34;
    (*DAT_801fea34)(DAT_800cab14,*(undefined4 *)(DAT_800cab14 + 0x90),
                    *(undefined4 *)(DAT_800cab14 + 0x94));
    DAT_801fec18 = DAT_801fe9e4;
    iVar6 = (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),
                            *(undefined4 *)(DAT_800cab14 + 0x94),0x400);
    if (iVar6 != 0) {
      pbVar2 = DAT_800cab14;
      pbVar2[0x84] = 2;
      pbVar2[0x85] = 1;
      pbVar2[0x86] = 6;
      pbVar2[0x87] = 0;
      *DAT_800cab14 = *DAT_800cab14 & 0xf5;
      DAT_800cab14[0x8a] = 1;
    }
    break;
  case 6:
LAB_8010a458:
    DAT_801fec18 = DAT_801fea34;
    (*DAT_801fea34)(DAT_800cab14,*(undefined4 *)(DAT_800cab14 + 0x90),
                    *(undefined4 *)(DAT_800cab14 + 0x94));
    DAT_801fec18 = DAT_801fe9e4;
    cVar5 = (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),
                            *(undefined4 *)(DAT_800cab14 + 0x94),0x400);
    DAT_800cab14[0x87] = DAT_800cab14[0x87] + cVar5;
    if (DAT_800cab14[0xbe] == (&DAT_8012245e)[(uint)DAT_800cab14[0x16c] * 3]) {
      iVar6 = *(int *)(DAT_800cab14 + 0x98);
      DAT_801fec18 = DAT_801fea40;
      (*DAT_801fea40)(iVar6 + 0xf8,0x1e,0,3);
      DAT_1f8003d0 = *(int *)(DAT_801fec10 + 0x14);
      DAT_1f8003d4 = *(undefined4 *)(DAT_801fec10 + 0x18);
      DAT_1f8003d8 = *(undefined4 *)(DAT_801fec10 + 0x1c);
      DAT_1f8003dc = *(undefined4 *)(DAT_801fec10 + 0x20);
      DAT_801fec18 = DAT_801fea3c;
      (*DAT_801fea3c)(3,0,0,iVar6 + 0x13c,&DAT_1f8003d0,0);
      DAT_1f8003d0 = DAT_1f8003d0 + 500;
      DAT_801fec18 = DAT_801fea3c;
      (*DAT_801fea3c)(4,0,0x800,DAT_800cab14 + 0x20,&DAT_1f8003d0,0);
      DAT_801fec18 = DAT_801fea3c;
      (*DAT_801fea3c)(4,1,0x5e8,DAT_800cab14 + 0x20,&DAT_1f8003d0,0);
      DAT_801fec18 = DAT_801fea3c;
      (*DAT_801fea3c)(4,2,0x9f4,DAT_800cab14 + 0x20,&DAT_1f8003d0,0);
      DAT_801fec18 = DAT_801fea3c;
      (*DAT_801fea3c)(4,4,0xb84,DAT_800cab14 + 0x20,&DAT_1f8003d0,0);
      DAT_801fec18 = DAT_801fea3c;
      (*DAT_801fea3c)(4,2,0xdb8,DAT_800cab14 + 0x20,&DAT_1f8003d0,0);
      DAT_801fec18 = DAT_801feac0;
      (*DAT_801feac0)(iVar6 + 0x174,0x30,0x80820,0x606060);
      DAT_801fec18 = DAT_801feac0;
      (*DAT_801feac0)(iVar6 + 0x2e8,0x30,0x80820,0x606060);
      DAT_801fec18 = DAT_801feb2c;
      (*DAT_801feb2c)(6,0);
    }
    break;
  case 7:
    DAT_801fec18 = DAT_801fea44;
    (*DAT_801fea44)(DAT_800cab14 + 0xe4,1,2,0xffff50);
    DAT_801fec18 = DAT_801feb38;
    (*DAT_801feb38)(&DAT_800c86bc,DAT_800cab14[0x163]);
    DAT_800cab14[0xbc] = 0x46;
    pbVar2 = DAT_800cab14;
    pbVar2[0x84] = 3;
    pbVar2[0x85] = 1;
    pbVar2[0x86] = 2;
    pbVar2[0x87] = 3;
    *DAT_800cab14 = *DAT_800cab14 | 0xe;
    pbVar2 = DAT_800cab14;
    pbVar2[0x88] = 0xff;
    pbVar2[0x89] = 0xff;
    DAT_800cab14[0x8a] = 1;
    break;
  case 9:
    DAT_801fec18 = DAT_801fea44;
    (*DAT_801fea44)(DAT_800cab14 + 0xe4,1,2,0xffff50);
    DAT_800cab14[0xbc] = 0x46;
    pbVar2 = DAT_800cab14;
    pbVar2[0x84] = 3;
    pbVar2[0x85] = 1;
    pbVar2[0x86] = 2;
    pbVar2[0x87] = 3;
    DAT_801fec18 = DAT_801feb38;
    (*DAT_801feb38)(&DAT_800c86bc,DAT_800cab14[0x163]);
    *DAT_800cab14 = *DAT_800cab14 | 0xe;
    pbVar2 = DAT_800cab14;
    pbVar2[0x88] = 0xff;
    pbVar2[0x89] = 0xff;
    DAT_800cab14[0x8a] = 1;
  }
  return;
}

// Zombie_AttackFSM_Case0 @ 80109a58
/* [function] Switch body 0 of Zombie_AttackFSM. */

void switchD_80109a50::Zombie_AttackFSM_Case0(void)

{
  char cVar1;
  
  DAT_800cab14[0xbe] = 0;
  DAT_800cab14[0xbf] = 0;
  DAT_800cab14[0x87] = 1;
  DAT_800cab14[0x8c] = 3;
  *DAT_800cab14 = *DAT_800cab14 | 10;
  DAT_801fec18 = DAT_801feb2c;
  (*DAT_801feb2c)(4,0);
  DAT_801fec18 = DAT_801fea2c;
  cVar1 = (*DAT_801fea2c)(&DAT_800c5124);
  DAT_800cab14[0x16c] = cVar1 + (DAT_800cab14[2] & 2);
  DAT_800cab14[0xbd] = (&DAT_8012245c)[(uint)DAT_800cab14[0x16c] * 3];
  DAT_800c51e1 = (&DAT_8012245d)[(uint)DAT_800cab14[0x16c] * 3];
  DAT_800c51e8 = *(undefined2 *)(&DAT_80122468 + (uint)DAT_800cab14[0x16c] * 2);
  DAT_800cab14[0x8a] = 1;
  DAT_800cab14[0xbe] = 0;
  DAT_800cab14[0xbf] = 0;
  DAT_801fec18 = DAT_801fea30;
  (*DAT_801fea30)(&DAT_800c5124);
  DAT_800c51ae = 1;
  DAT_800c51a8 = 5;
  DAT_800c5198 = *(undefined2 *)(DAT_800cab14 + 0x74);
  DAT_801fec18 = DAT_801febbc;
  (*DAT_801febbc)(0xf,0);
  DAT_801fec18 = DAT_801febc0;
  (*DAT_801febc0)(6,0xfa,0);
  DAT_801fec18 = DAT_801fea34;
  (*DAT_801fea34)(DAT_800cab14,*(undefined4 *)(DAT_800cab14 + 0x90),
                  *(undefined4 *)(DAT_800cab14 + 0x94));
  DAT_801fec18 = DAT_801fe9e4;
  cVar1 = (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),
                          *(undefined4 *)(DAT_800cab14 + 0x94),0x400);
  DAT_800cab14[0x87] = DAT_800cab14[0x87] + cVar1;
  return;
}

// Zombie_AttackFSM_Case1 @ 80109cb4
/* [function] Switch body 1 of Zombie_AttackFSM. */

void switchD_80109a50::Zombie_AttackFSM_Case1(void)

{
  char cVar1;
  
  DAT_801fec18 = DAT_801fea34;
  (*DAT_801fea34)(DAT_800cab14,*(undefined4 *)(DAT_800cab14 + 0x90),
                  *(undefined4 *)(DAT_800cab14 + 0x94));
  DAT_801fec18 = DAT_801fe9e4;
  cVar1 = (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),
                          *(undefined4 *)(DAT_800cab14 + 0x94),0x400);
  *(char *)(DAT_800cab14 + 0x87) = *(char *)(DAT_800cab14 + 0x87) + cVar1;
  return;
}

// Zombie_AttackFSM_Case2 @ 80109d54
/* [function] Switch body 2 of Zombie_AttackFSM. */

void switchD_80109a50::Zombie_AttackFSM_Case2(void)

{
  short sVar1;
  char cVar2;
  int unaff_s8;
  
  *(undefined1 *)(DAT_800cab14 + 0x87) = 3;
  *(char *)(DAT_800cab14 + 0xbd) = *(char *)(DAT_800cab14 + 0xbd) + '\x01';
  *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
  *(undefined2 *)(DAT_800cab14 + 0xc4) = 0;
  *(undefined1 *)(DAT_800cab14 + 0x177) = 0x69;
  if (DAT_800c5206 != 0) {
    *(undefined1 *)(DAT_800cab14 + 0x177) = 0x1e;
  }
  sVar1 = *(short *)(DAT_800cab14 + 0xc4);
  *(short *)(DAT_800cab14 + 0xc4) = sVar1 + 1;
  if (((int)sVar1 % 0x13) * 0x10000 >> 0x10 == 0) {
    DAT_801fec18 = DAT_801febc0;
    (*DAT_801febc0)(6,0xfa,0);
    DAT_801fec18 = DAT_801febbc;
    (*DAT_801febbc)(0xc,0);
    DAT_800c51ac = DAT_800c51ac - (ushort)(byte)(&DAT_80122480)[*(byte *)(DAT_800cab14 + 2) & 0xf];
    DAT_801fec18 = DAT_801feb2c;
    (*DAT_801feb2c)(3,0);
    *(undefined4 *)(unaff_s8 + 0x18) = *(undefined4 *)(DAT_800cab14 + 0x98);
    DAT_801fec18 = DAT_801fea3c;
    (*DAT_801fea3c)(0,0,DAT_800c5198 + 0x800,DAT_801fec10);
    if ((DAT_800c51ac < 0) && ((*(byte *)(DAT_800cab14 + 0x16c) & 2) != 0)) {
      DAT_800c51ac = 1;
    }
  }
  DAT_801fec18 = DAT_801fea34;
  (*DAT_801fea34)(DAT_800cab14,*(undefined4 *)(DAT_800cab14 + 0x90),
                  *(undefined4 *)(DAT_800cab14 + 0x94));
  DAT_801fec18 = DAT_801fe9e4;
  (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),0x400)
  ;
  cVar2 = Zombie_GetGrabEscapeInput();
  *(char *)(DAT_800cab14 + 0x177) = *(char *)(DAT_800cab14 + 0x177) - (cVar2 + '\x01');
  if (*(char *)(DAT_800cab14 + 0x177) < '\0') {
    *(undefined1 *)(DAT_800cab14 + 0x87) = 4;
    DAT_800c51a8._3_1_ = 3;
  }
  if (DAT_800c51ac < 0) {
    *(undefined1 *)(DAT_800cab14 + 0x189) = 0x3c;
    DAT_1f8003d0 = *(undefined4 *)(DAT_801fec10 + 0x14);
    DAT_1f8003d4 = *(undefined4 *)(DAT_801fec10 + 0x18);
    DAT_1f8003d8 = *(undefined4 *)(DAT_801fec10 + 0x1c);
    DAT_1f8003dc = *(undefined4 *)(DAT_801fec10 + 0x20);
    *(undefined4 *)(unaff_s8 + 0x18) = *(undefined4 *)(DAT_800cab14 + 0x98);
    DAT_801fec18 = DAT_801fea3c;
    (*DAT_801fea3c)(0,0,0x200,*(int *)(unaff_s8 + 0x18) + 0x13c);
    *(undefined4 *)(DAT_800cab14 + 0x84) = 0x50101;
    *(char *)(DAT_800cab14 + 0x86) =
         *(char *)(DAT_800cab14 + 0x86) + (char)((*(byte *)(DAT_800cab14 + 2) & 2) >> 1) * -5;
    DAT_800c51a8._0_1_ = 1;
    DAT_800c51a8._2_1_ = 200;
    (*(code *)(&Zombie_HitEffectTable)[*(byte *)(DAT_800cab14 + 0x16c)])(DAT_800c51bc);
  }
  return;
}

// Zombie_AttackFSM_Case3 @ 80109e00
/* [function] Switch body 3 of Zombie_AttackFSM. */

void switchD_80109a50::Zombie_AttackFSM_Case3(void)

{
  short sVar1;
  char cVar2;
  int unaff_s8;
  
  sVar1 = *(short *)(DAT_800cab14 + 0xc4);
  *(short *)(DAT_800cab14 + 0xc4) = sVar1 + 1;
  if (((int)sVar1 % 0x13) * 0x10000 >> 0x10 == 0) {
    DAT_801fec18 = DAT_801febc0;
    (*DAT_801febc0)(6,0xfa,0);
    DAT_801fec18 = DAT_801febbc;
    (*DAT_801febbc)(0xc,0);
    DAT_800c51ac = DAT_800c51ac - (ushort)(byte)(&DAT_80122480)[*(byte *)(DAT_800cab14 + 2) & 0xf];
    DAT_801fec18 = DAT_801feb2c;
    (*DAT_801feb2c)(3,0);
    *(undefined4 *)(unaff_s8 + 0x18) = *(undefined4 *)(DAT_800cab14 + 0x98);
    DAT_801fec18 = DAT_801fea3c;
    (*DAT_801fea3c)(0,0,DAT_800c5198 + 0x800,DAT_801fec10);
    if ((DAT_800c51ac < 0) && ((*(byte *)(DAT_800cab14 + 0x16c) & 2) != 0)) {
      DAT_800c51ac = 1;
    }
  }
  DAT_801fec18 = DAT_801fea34;
  (*DAT_801fea34)(DAT_800cab14,*(undefined4 *)(DAT_800cab14 + 0x90),
                  *(undefined4 *)(DAT_800cab14 + 0x94));
  DAT_801fec18 = DAT_801fe9e4;
  (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),0x400)
  ;
  cVar2 = Zombie_GetGrabEscapeInput();
  *(char *)(DAT_800cab14 + 0x177) = *(char *)(DAT_800cab14 + 0x177) - (cVar2 + '\x01');
  if (*(char *)(DAT_800cab14 + 0x177) < '\0') {
    *(undefined1 *)(DAT_800cab14 + 0x87) = 4;
    DAT_800c51a8._3_1_ = 3;
  }
  if (DAT_800c51ac < 0) {
                    /* Possible PsyQ macro: setPolyGT4() */
    *(undefined1 *)(DAT_800cab14 + 0x189) = 0x3c;
    DAT_1f8003d0 = *(undefined4 *)(DAT_801fec10 + 0x14);
    DAT_1f8003d4 = *(undefined4 *)(DAT_801fec10 + 0x18);
    DAT_1f8003d8 = *(undefined4 *)(DAT_801fec10 + 0x1c);
    DAT_1f8003dc = *(undefined4 *)(DAT_801fec10 + 0x20);
    *(undefined4 *)(unaff_s8 + 0x18) = *(undefined4 *)(DAT_800cab14 + 0x98);
    DAT_801fec18 = DAT_801fea3c;
    (*DAT_801fea3c)(0,0,0x200,*(int *)(unaff_s8 + 0x18) + 0x13c);
    *(undefined4 *)(DAT_800cab14 + 0x84) = 0x50101;
    *(char *)(DAT_800cab14 + 0x86) =
         *(char *)(DAT_800cab14 + 0x86) + (char)((*(byte *)(DAT_800cab14 + 2) & 2) >> 1) * -5;
    DAT_800c51a8._0_1_ = 1;
    DAT_800c51a8._2_1_ = 200;
    (*(code *)(&Zombie_HitEffectTable)[*(byte *)(DAT_800cab14 + 0x16c)])(DAT_800c51bc);
  }
  return;
}

// Zombie_AttackFSM_Case4 @ 8010a258
/* [function] Switch body 4 of Zombie_AttackFSM. */

void switchD_80109a50::Zombie_AttackFSM_Case4(void)

{
  byte *pbVar1;
  char cVar2;
  int iVar3;
  int unaff_s8;
  
  DAT_800cab14[0x87] = 5;
  DAT_800cab14[0xbd] = DAT_800cab14[0xbd] + 1;
  DAT_800cab14[0xbe] = 0;
  DAT_800cab14[0xbf] = 0;
  DAT_800cab14[0x8c] = 3;
  if ((DAT_800cab14[2] & 2) == 0) {
    DAT_801fec18 = DAT_801febc0;
    (*DAT_801febc0)(3,0xfa,0);
    DAT_801fec18 = DAT_801fea34;
    (*DAT_801fea34)(DAT_800cab14,*(undefined4 *)(DAT_800cab14 + 0x90),
                    *(undefined4 *)(DAT_800cab14 + 0x94));
    DAT_801fec18 = DAT_801fe9e4;
    iVar3 = (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),
                            *(undefined4 *)(DAT_800cab14 + 0x94),0x400);
    if (iVar3 != 0) {
      pbVar1 = DAT_800cab14;
      pbVar1[0x84] = 2;
      pbVar1[0x85] = 1;
      pbVar1[0x86] = 6;
      pbVar1[0x87] = 0;
      *DAT_800cab14 = *DAT_800cab14 & 0xf5;
      DAT_800cab14[0x8a] = 1;
    }
  }
  else if (((DAT_800c5125 & 1) == 0) || (DAT_800cab14[0x16c] != 2)) {
    DAT_800cab14[0x87] = 6;
    DAT_801fec18 = DAT_801fea34;
    (*DAT_801fea34)(DAT_800cab14,*(undefined4 *)(DAT_800cab14 + 0x90),
                    *(undefined4 *)(DAT_800cab14 + 0x94));
    DAT_801fec18 = DAT_801fe9e4;
    cVar2 = (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),
                            *(undefined4 *)(DAT_800cab14 + 0x94),0x400);
    DAT_800cab14[0x87] = DAT_800cab14[0x87] + cVar2;
    if (DAT_800cab14[0xbe] == (&DAT_8012245e)[(uint)DAT_800cab14[0x16c] * 3]) {
      *(undefined4 *)(unaff_s8 + 0x18) = *(undefined4 *)(DAT_800cab14 + 0x98);
      DAT_801fec18 = DAT_801fea40;
      (*DAT_801fea40)(*(int *)(unaff_s8 + 0x18) + 0xf8,0x1e,0,3);
      DAT_1f8003d0 = *(int *)(DAT_801fec10 + 0x14);
      DAT_1f8003d4 = *(undefined4 *)(DAT_801fec10 + 0x18);
      DAT_1f8003d8 = *(undefined4 *)(DAT_801fec10 + 0x1c);
      DAT_1f8003dc = *(undefined4 *)(DAT_801fec10 + 0x20);
      DAT_801fec18 = DAT_801fea3c;
      (*DAT_801fea3c)(3,0,0,*(int *)(unaff_s8 + 0x18) + 0x13c);
      DAT_1f8003d0 = DAT_1f8003d0 + 500;
      DAT_801fec18 = DAT_801fea3c;
      (*DAT_801fea3c)(4,0,0x800,DAT_800cab14 + 0x20);
      DAT_801fec18 = DAT_801fea3c;
      (*DAT_801fea3c)(4,1,0x5e8,DAT_800cab14 + 0x20);
      DAT_801fec18 = DAT_801fea3c;
      (*DAT_801fea3c)(4,2,0x9f4,DAT_800cab14 + 0x20);
      DAT_801fec18 = DAT_801fea3c;
      (*DAT_801fea3c)(4,4,0xb84,DAT_800cab14 + 0x20);
      DAT_801fec18 = DAT_801fea3c;
      (*DAT_801fea3c)(4,2,0xdb8,DAT_800cab14 + 0x20);
      DAT_801fec18 = DAT_801feac0;
      (*DAT_801feac0)(*(int *)(unaff_s8 + 0x18) + 0x174,0x30,0x80820,0x606060);
      DAT_801fec18 = DAT_801feac0;
      (*DAT_801feac0)(*(int *)(unaff_s8 + 0x18) + 0x2e8,0x30,0x80820,0x606060);
      DAT_801fec18 = DAT_801feb2c;
      (*DAT_801feb2c)(6,0);
    }
  }
  else {
    DAT_800cab14[0x87] = 8;
    DAT_801fec18 = DAT_801fea34;
    (*DAT_801fea34)(DAT_800cab14,*(undefined4 *)(DAT_800cab14 + 0x90),
                    *(undefined4 *)(DAT_800cab14 + 0x94));
    DAT_801fec18 = DAT_801fe9e4;
    cVar2 = (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),
                            *(undefined4 *)(DAT_800cab14 + 0x94),0x400);
    DAT_800cab14[0x87] = DAT_800cab14[0x87] + cVar2;
    *(undefined4 *)(unaff_s8 + 0x18) = *(undefined4 *)(DAT_800cab14 + 0x98);
    if (DAT_800cab14[0xbe] == (&DAT_8012245e)[(uint)DAT_800cab14[0x16c] * 3]) {
      *(byte *)(*(int *)(unaff_s8 + 0x18) + 0xf8) =
           *(byte *)(*(int *)(unaff_s8 + 0x18) + 0xf8) | 0x88;
      DAT_801fec18 = DAT_801feac0;
      (*DAT_801feac0)(*(int *)(unaff_s8 + 0x18) + 0xf8,0x30,0x80820,0x606060);
      *(undefined2 *)(*(int *)(unaff_s8 + 0x18) + 0xfc) = 0xfed4;
      *(undefined2 *)(*(int *)(unaff_s8 + 0x18) + 0xfe) = 0xfa;
      *(undefined1 *)(*(int *)(unaff_s8 + 0x18) + 0xfa) = 0;
      *(undefined1 *)(*(int *)(unaff_s8 + 0x18) + 0xfb) = 0;
      DAT_1f8003d0 = *(int *)(DAT_801fec10 + 0x14);
      DAT_1f8003d4 = *(undefined4 *)(DAT_801fec10 + 0x18);
      DAT_1f8003d8 = *(undefined4 *)(DAT_801fec10 + 0x1c);
      DAT_1f8003dc = *(undefined4 *)(DAT_801fec10 + 0x20);
      DAT_801fec18 = DAT_801fea3c;
      (*DAT_801fea3c)(0,0,0,*(int *)(unaff_s8 + 0x18) + 0x13c);
    }
    if ((*(byte *)(*(int *)(unaff_s8 + 0x18) + 0xf8) & 0x40) != 0) {
      pbVar1 = DAT_800cab14;
      pbVar1[0x174] = 1;
      pbVar1[0x175] = 0;
    }
    if (DAT_800c51e2 == '\x06') {
      DAT_801fec18 = DAT_801feb2c;
      (*DAT_801feb2c)(7,0);
    }
  }
  return;
}

// Zombie_AttackFSM_Case5 @ 8010a380
/* [function] Switch body 5 of Zombie_AttackFSM. */

void switchD_80109a50::Zombie_AttackFSM_Case5(void)

{
  byte *pbVar1;
  int iVar2;
  
  DAT_801fec18 = DAT_801fea34;
  (*DAT_801fea34)(DAT_800cab14,*(undefined4 *)(DAT_800cab14 + 0x90),
                  *(undefined4 *)(DAT_800cab14 + 0x94));
  DAT_801fec18 = DAT_801fe9e4;
  iVar2 = (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),
                          *(undefined4 *)(DAT_800cab14 + 0x94),0x400);
  if (iVar2 != 0) {
    pbVar1 = DAT_800cab14;
    pbVar1[0x84] = 2;
    pbVar1[0x85] = 1;
    pbVar1[0x86] = 6;
    pbVar1[0x87] = 0;
    *DAT_800cab14 = *DAT_800cab14 & 0xf5;
    DAT_800cab14[0x8a] = 1;
  }
  return;
}

// Zombie_AttackFSM_Case6 @ 8010a454
/* [function] Switch body 6 of Zombie_AttackFSM. */

void switchD_80109a50::Zombie_AttackFSM_Case6(void)

{
  char cVar1;
  int unaff_s8;
  
  DAT_801fec18 = DAT_801fea34;
  (*DAT_801fea34)(DAT_800cab14,*(undefined4 *)(DAT_800cab14 + 0x90),
                  *(undefined4 *)(DAT_800cab14 + 0x94));
  DAT_801fec18 = DAT_801fe9e4;
  cVar1 = (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),
                          *(undefined4 *)(DAT_800cab14 + 0x94),0x400);
  *(char *)(DAT_800cab14 + 0x87) = *(char *)(DAT_800cab14 + 0x87) + cVar1;
  if (*(char *)(DAT_800cab14 + 0xbe) == (&DAT_8012245e)[(uint)*(byte *)(DAT_800cab14 + 0x16c) * 3])
  {
    *(undefined4 *)(unaff_s8 + 0x18) = *(undefined4 *)(DAT_800cab14 + 0x98);
    DAT_801fec18 = DAT_801fea40;
    (*DAT_801fea40)(*(int *)(unaff_s8 + 0x18) + 0xf8,0x1e,0,3);
    DAT_1f8003d0 = *(int *)(DAT_801fec10 + 0x14);
    DAT_1f8003d4 = *(undefined4 *)(DAT_801fec10 + 0x18);
    DAT_1f8003d8 = *(undefined4 *)(DAT_801fec10 + 0x1c);
    DAT_1f8003dc = *(undefined4 *)(DAT_801fec10 + 0x20);
    DAT_801fec18 = DAT_801fea3c;
    (*DAT_801fea3c)(3,0,0,*(int *)(unaff_s8 + 0x18) + 0x13c);
    DAT_1f8003d0 = DAT_1f8003d0 + 500;
    DAT_801fec18 = DAT_801fea3c;
    (*DAT_801fea3c)(4,0,0x800,DAT_800cab14 + 0x20);
    DAT_801fec18 = DAT_801fea3c;
    (*DAT_801fea3c)(4,1,0x5e8,DAT_800cab14 + 0x20);
    DAT_801fec18 = DAT_801fea3c;
    (*DAT_801fea3c)(4,2,0x9f4,DAT_800cab14 + 0x20);
    DAT_801fec18 = DAT_801fea3c;
    (*DAT_801fea3c)(4,4,0xb84,DAT_800cab14 + 0x20);
    DAT_801fec18 = DAT_801fea3c;
    (*DAT_801fea3c)(4,2,0xdb8,DAT_800cab14 + 0x20);
    DAT_801fec18 = DAT_801feac0;
    (*DAT_801feac0)(*(int *)(unaff_s8 + 0x18) + 0x174,0x30,0x80820,0x606060);
    DAT_801fec18 = DAT_801feac0;
    (*DAT_801feac0)(*(int *)(unaff_s8 + 0x18) + 0x2e8,0x30,0x80820,0x606060);
    DAT_801fec18 = DAT_801feb2c;
    (*DAT_801feb2c)(6,0);
  }
  return;
}

// Zombie_AttackFSM_Case7 @ 8010a828
/* [function] Switch body 7 of Zombie_AttackFSM. */

void switchD_80109a50::Zombie_AttackFSM_Case7(void)

{
  byte *pbVar1;
  
  DAT_801fec18 = DAT_801fea44;
  (*DAT_801fea44)(DAT_800cab14 + 0xe4,1,2,0xffff50);
  DAT_801fec18 = DAT_801feb38;
  (*DAT_801feb38)(&DAT_800c86bc,DAT_800cab14[0x163]);
  DAT_800cab14[0xbc] = 0x46;
  pbVar1 = DAT_800cab14;
  pbVar1[0x84] = 3;
  pbVar1[0x85] = 1;
  pbVar1[0x86] = 2;
  pbVar1[0x87] = 3;
  *DAT_800cab14 = *DAT_800cab14 | 0xe;
  pbVar1 = DAT_800cab14;
  pbVar1[0x88] = 0xff;
  pbVar1[0x89] = 0xff;
  DAT_800cab14[0x8a] = 1;
  return;
}

// Zombie_AttackFSM_Case8 @ 8010a910
/* [function] Switch body 8 of Zombie_AttackFSM. */

void switchD_80109a50::Zombie_AttackFSM_Case8(void)

{
  char cVar1;
  int unaff_s8;
  
  DAT_801fec18 = DAT_801fea34;
  (*DAT_801fea34)(DAT_800cab14,*(undefined4 *)(DAT_800cab14 + 0x90),
                  *(undefined4 *)(DAT_800cab14 + 0x94));
  DAT_801fec18 = DAT_801fe9e4;
  cVar1 = (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),
                          *(undefined4 *)(DAT_800cab14 + 0x94),0x400);
  *(char *)(DAT_800cab14 + 0x87) = *(char *)(DAT_800cab14 + 0x87) + cVar1;
  *(undefined4 *)(unaff_s8 + 0x18) = *(undefined4 *)(DAT_800cab14 + 0x98);
  if (*(char *)(DAT_800cab14 + 0xbe) == (&DAT_8012245e)[(uint)*(byte *)(DAT_800cab14 + 0x16c) * 3])
  {
    *(byte *)(*(int *)(unaff_s8 + 0x18) + 0xf8) = *(byte *)(*(int *)(unaff_s8 + 0x18) + 0xf8) | 0x88
    ;
    DAT_801fec18 = DAT_801feac0;
    (*DAT_801feac0)(*(int *)(unaff_s8 + 0x18) + 0xf8,0x30,0x80820,0x606060);
    *(undefined2 *)(*(int *)(unaff_s8 + 0x18) + 0xfc) = 0xfed4;
    *(undefined2 *)(*(int *)(unaff_s8 + 0x18) + 0xfe) = 0xfa;
    *(undefined1 *)(*(int *)(unaff_s8 + 0x18) + 0xfa) = 0;
    *(undefined1 *)(*(int *)(unaff_s8 + 0x18) + 0xfb) = 0;
    DAT_1f8003d0 = *(undefined4 *)(DAT_801fec10 + 0x14);
    DAT_1f8003d4 = *(undefined4 *)(DAT_801fec10 + 0x18);
    DAT_1f8003d8 = *(undefined4 *)(DAT_801fec10 + 0x1c);
    DAT_1f8003dc = *(undefined4 *)(DAT_801fec10 + 0x20);
    DAT_801fec18 = DAT_801fea3c;
    (*DAT_801fea3c)(0,0,0,*(int *)(unaff_s8 + 0x18) + 0x13c);
  }
  if ((*(byte *)(*(int *)(unaff_s8 + 0x18) + 0xf8) & 0x40) != 0) {
    *(undefined2 *)(DAT_800cab14 + 0x174) = 1;
  }
  if (DAT_800c51e2 == '\x06') {
    DAT_801fec18 = DAT_801feb2c;
    (*DAT_801feb2c)(7,0);
  }
  return;
}

// Zombie_AttackFSM_Case9 @ 8010abd4
/* [function] Switch body 9 of Zombie_AttackFSM. */

void switchD_80109a50::Zombie_AttackFSM_Case9(void)

{
  byte *pbVar1;
  
  DAT_801fec18 = DAT_801fea44;
  (*DAT_801fea44)(DAT_800cab14 + 0xe4,1,2,0xffff50);
  DAT_800cab14[0xbc] = 0x46;
  pbVar1 = DAT_800cab14;
  pbVar1[0x84] = 3;
  pbVar1[0x85] = 1;
  pbVar1[0x86] = 2;
  pbVar1[0x87] = 3;
  DAT_801fec18 = DAT_801feb38;
  (*DAT_801feb38)(&DAT_800c86bc,DAT_800cab14[0x163]);
  *DAT_800cab14 = *DAT_800cab14 | 0xe;
  pbVar1 = DAT_800cab14;
  pbVar1[0x88] = 0xff;
  pbVar1[0x89] = 0xff;
  DAT_800cab14[0x8a] = 1;
  return;
}

// Zombie_HitEffect0 @ 8010accc
/* [function] Draws the dark 0x30-size hit/gore quad at model joint offsets +0x5D0 and +0x7C (via
   the resident sprite helper). */

void Zombie_HitEffect0(int param_1)

{
  DAT_1f800014 = DAT_800cab14;
  DAT_800cab14 = &DAT_800c5124;
  DAT_801fec18 = DAT_801feac0;
  (*DAT_801feac0)(param_1 + 0x5d0,0x30,0x80820,0x606060);
  DAT_801fec18 = DAT_801feac0;
  (*DAT_801feac0)(param_1 + 0x7c,0x30,0x80820,0x606060);
  DAT_800cab14 = (undefined1 *)DAT_1f800014;
  return;
}

// Zombie_HitEffect1 @ 8010ada0
/* [function] Draws the dark 0x30-size hit/gore quad at model joint offsets +0x5D0 and +0x7C (second
   variant). */

void Zombie_HitEffect1(int param_1)

{
  DAT_1f800014 = DAT_800cab14;
  DAT_800cab14 = &DAT_800c5124;
  DAT_801fec18 = DAT_801feac0;
  (*DAT_801feac0)(param_1 + 0x5d0,0x30,0x80820,0x606060);
  DAT_801fec18 = DAT_801feac0;
  (*DAT_801feac0)(param_1 + 0x7c,0x30,0x80820,0x606060);
  DAT_800cab14 = (undefined1 *)DAT_1f800014;
  return;
}

// Zombie_HitEffect2 @ 8010ae74
/* [function] Draws the dark 0x30-size hit/gore quad at model joint offsets +0x1F0 and +0x26C. */

void Zombie_HitEffect2(int param_1)

{
  DAT_1f800014 = DAT_800cab14;
  DAT_800cab14 = &DAT_800c5124;
  DAT_801fec18 = DAT_801feac0;
  (*DAT_801feac0)(param_1 + 0x1f0,0x30,0x80820,0x606060);
  DAT_801fec18 = DAT_801feac0;
  (*DAT_801feac0)(param_1 + 0x26c,0x30,0x80820,0x606060);
  DAT_800cab14 = (undefined1 *)DAT_1f800014;
  return;
}

// Zombie_HitEffect3 @ 8010af48
/* [function] Draws the dark 0x30-size hit/gore quad at model joint offsets +0x3E0 and +0x45C. */

void Zombie_HitEffect3(int param_1)

{
  DAT_1f800014 = DAT_800cab14;
  DAT_800cab14 = &DAT_800c5124;
  DAT_801fec18 = DAT_801feac0;
  (*DAT_801feac0)(param_1 + 0x3e0,0x30,0x80820,0x606060);
  DAT_801fec18 = DAT_801feac0;
  (*DAT_801feac0)(param_1 + 0x45c,0x30,0x80820,0x606060);
  DAT_800cab14 = (undefined1 *)DAT_1f800014;
  return;
}

// Zombie_FastPlayerFacing @ 8010b01c
/* [function] Action 3 (fast player facing): turns toward the player at 0x54/frame, animation 3. */

void Zombie_FastPlayerFacing
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  short sVar1;
  
  if (*(char *)(DAT_800cab14 + 0x87) == '\0') {
    *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
    *(undefined1 *)(DAT_800cab14 + 0x8c) = 3;
    *(undefined1 *)(DAT_800cab14 + 0x8a) = 0;
    DAT_801fec18 = DAT_801fea1c;
    (*DAT_801fea1c)(&DAT_800c5158,0x400,param_3,param_4,0xa9);
    *(undefined1 *)(DAT_800cab14 + 0xbd) = 3;
    *(undefined1 *)(DAT_800cab14 + 0x87) = 1;
    *(ushort *)(DAT_800cab14 + 0xc4) = (DAT_800c867a & 0x3f) + 0x1e;
  }
  DAT_801fec18 = DAT_801fea1c;
  DAT_1f80001c = (*DAT_801fea1c)(&DAT_800c5158,0x54);
  sVar1 = *(short *)(DAT_800cab14 + 0xc4);
  *(short *)(DAT_800cab14 + 0xc4) = sVar1 + -1;
  if ((sVar1 == 0) || (DAT_1f80001c == 0)) {
    *(undefined4 *)(DAT_800cab14 + 0x84) = 0x2020001;
    *(undefined2 *)(DAT_800cab14 + 0x166) = (undefined2)DAT_800c5158;
    *(undefined2 *)(DAT_800cab14 + 0x168) = (undefined2)DAT_800c5160;
  }
  else {
    DAT_801fec18 = DAT_801fe9e4;
    (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),
                    0x400);
    *(short *)(DAT_800cab14 + 0x74) = *(short *)(DAT_800cab14 + 0x74) + (short)DAT_1f80001c;
  }
  return;
}

// Zombie_PushedWalkShort @ 8010b248
/* [function] Pushed-back walk, short impulse (action 0 of Zombie_PushedAction). */

void Zombie_PushedWalkShort(void)

{
  *(undefined1 *)(DAT_800cab14 + 0xbd) = 9;
  if (*(char *)(DAT_800cab14 + 0x87) == '\0') {
    *(undefined1 *)(DAT_800cab14 + 0x87) = 1;
    *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
    *(undefined1 *)(DAT_800cab14 + 0x8c) = 3;
  }
  DAT_801fec18 = DAT_801fe9e4;
  (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),0x400)
  ;
  return;
}

// Zombie_BendDownAndEat @ 8010b314
/* [function] Action 4 (bend down and eat): animation 0, 0x3C-frame timer, feeds on the corpse. */

void Zombie_BendDownAndEat(void)

{
  char cVar1;
  short sVar2;
  int iVar3;
  
  switch(*(undefined1 *)(DAT_800cab14 + 0x87)) {
  case 0:
    *(char *)(DAT_800cab14 + 0x87) = *(char *)(DAT_800cab14 + 0x87) + '\x01';
    *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbd) = 0;
    *(undefined2 *)(DAT_800cab14 + 0xc4) = 0x3c;
    *(undefined1 *)(DAT_800cab14 + 0x8c) = 3;
    break;
  case 1:
    DAT_801fec18 = DAT_801fe9e4;
    (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),
                    0x400);
    sVar2 = *(short *)(DAT_800cab14 + 0xc4) + -1;
    *(short *)(DAT_800cab14 + 0xc4) = sVar2;
    if (sVar2 == 0) {
      *(char *)(DAT_800cab14 + 0x87) = *(char *)(DAT_800cab14 + 0x87) + '\x01';
    }
    break;
  case 2:
    *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
    *(char *)(DAT_800cab14 + 0x87) = *(char *)(DAT_800cab14 + 0x87) + '\x01';
    *(undefined1 *)(DAT_800cab14 + 0x8c) = 3;
    *(undefined1 *)(DAT_800cab14 + 0xbd) = 0xb;
  case 3:
    DAT_801fec18 = DAT_801fe9e4;
    cVar1 = (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),
                            *(undefined4 *)(DAT_800cab14 + 0x94),0x400);
    *(char *)(DAT_800cab14 + 0x87) = *(char *)(DAT_800cab14 + 0x87) + cVar1;
    DAT_801fec18 = DAT_801fea1c;
    sVar2 = (*DAT_801fea1c)(&DAT_800c5158,0x20);
    *(short *)(DAT_800cab14 + 0x74) = *(short *)(DAT_800cab14 + 0x74) + sVar2;
    break;
  case 4:
    *(char *)(DAT_800cab14 + 0x87) = *(char *)(DAT_800cab14 + 0x87) + '\x01';
    *(char *)(DAT_800cab14 + 0xbd) = *(char *)(DAT_800cab14 + 0xbd) + '\x01';
    *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
    *(undefined2 *)(DAT_800cab14 + 0xc4) = 0x78;
  case 5:
    DAT_801fec18 = DAT_801fe9e4;
    (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),
                    0x400);
    if ((*(byte *)(DAT_800cab14 + 0xbe) & 7) == 0) {
      DAT_1f8003d0 = 800;
      DAT_1f8003d4 = 0xfffffed4;
      DAT_1f8003d8 = 0;
      DAT_801fec18 = DAT_801fea3c;
      (*DAT_801fea3c)(0,0,0,DAT_800cab14 + 0x20,&DAT_1f8003d0,0);
      DAT_801fec18 = DAT_801feb2c;
      (*DAT_801feb2c)(3,0);
    }
    iVar3 = DAT_800c51bc;
    if (*(char *)(DAT_800cab14 + 0xbe) == '\x0e') {
      DAT_801fec18 = DAT_801feac0;
      (*DAT_801feac0)(DAT_800c51bc,0x30,0x80820,0x606060);
      DAT_1f8003d0 = 100;
      DAT_1f8003d4 = 0xfffffd44;
      DAT_1f8003d8 = 0;
      DAT_801fec18 = DAT_801fea3c;
      (*DAT_801fea3c)(0,0,0,iVar3 + 0x44,&DAT_1f8003d0,0);
      DAT_801fec18 = DAT_801feac0;
      (*DAT_801feac0)(iVar3 + 0xf8,0x30,0x80820,0x606060);
      DAT_801fec18 = DAT_801fea3c;
      (*DAT_801fea3c)(0,0,0,iVar3 + 0x13c,&DAT_1f8003d0,0);
    }
    sVar2 = *(short *)(DAT_800cab14 + 0xc4);
    *(short *)(DAT_800cab14 + 0xc4) = sVar2 + -1;
    if (sVar2 == 0) {
      *(char *)(DAT_800cab14 + 0x87) = *(char *)(DAT_800cab14 + 0x87) + '\x01';
      *(char *)(DAT_800cab14 + 0xbd) = *(char *)(DAT_800cab14 + 0xbd) + '\x01';
      *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
      *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
      *(undefined1 *)(DAT_800cab14 + 0x8c) = 3;
    }
    break;
  case 6:
    DAT_801fec18 = DAT_801fe9e4;
    iVar3 = (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),
                            *(undefined4 *)(DAT_800cab14 + 0x94),0x400);
    if (iVar3 != 0) {
      *(undefined4 *)(DAT_800cab14 + 0x84) = 1;
    }
  }
  return;
}

// Zombie_BendDownAndEat_Case0 @ 8010b368
/* [function] Switch body 0 of Zombie_BendDownAndEat. */

void switchD_8010b360::Zombie_BendDownAndEat_Case0(void)

{
  *(char *)(DAT_800cab14 + 0x87) = *(char *)(DAT_800cab14 + 0x87) + '\x01';
  *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
  *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
  *(undefined1 *)(DAT_800cab14 + 0xbd) = 0;
  *(undefined2 *)(DAT_800cab14 + 0xc4) = 0x3c;
  *(undefined1 *)(DAT_800cab14 + 0x8c) = 3;
  return;
}

// Zombie_BendDownAndEat_Case1 @ 8010b3f0
/* [function] Switch body 1 of Zombie_BendDownAndEat. */

void switchD_8010b360::Zombie_BendDownAndEat_Case1(void)

{
  short sVar1;
  
  DAT_801fec18 = DAT_801fe9e4;
  (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),0x400)
  ;
  sVar1 = *(short *)(DAT_800cab14 + 0xc4) + -1;
  *(short *)(DAT_800cab14 + 0xc4) = sVar1;
  if (sVar1 == 0) {
    *(char *)(DAT_800cab14 + 0x87) = *(char *)(DAT_800cab14 + 0x87) + '\x01';
  }
  return;
}

// Zombie_BendDownAndEat_Case2 @ 8010b4a0
/* [function] Switch body 2 of Zombie_BendDownAndEat. */

void switchD_8010b360::Zombie_BendDownAndEat_Case2(void)

{
  char cVar1;
  short sVar2;
  
  *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
  *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
  *(char *)(DAT_800cab14 + 0x87) = *(char *)(DAT_800cab14 + 0x87) + '\x01';
  *(undefined1 *)(DAT_800cab14 + 0x8c) = 3;
  *(undefined1 *)(DAT_800cab14 + 0xbd) = 0xb;
  DAT_801fec18 = DAT_801fe9e4;
  cVar1 = (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),
                          *(undefined4 *)(DAT_800cab14 + 0x94),0x400);
  *(char *)(DAT_800cab14 + 0x87) = *(char *)(DAT_800cab14 + 0x87) + cVar1;
  DAT_801fec18 = DAT_801fea1c;
  sVar2 = (*DAT_801fea1c)(&DAT_800c5158,0x20);
  *(short *)(DAT_800cab14 + 0x74) = *(short *)(DAT_800cab14 + 0x74) + sVar2;
  return;
}

// Zombie_BendDownAndEat_Case3 @ 8010b510
/* [function] Switch body 3 of Zombie_BendDownAndEat. */

void switchD_8010b360::Zombie_BendDownAndEat_Case3(void)

{
  char cVar1;
  short sVar2;
  
  DAT_801fec18 = DAT_801fe9e4;
  cVar1 = (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),
                          *(undefined4 *)(DAT_800cab14 + 0x94),0x400);
  *(char *)(DAT_800cab14 + 0x87) = *(char *)(DAT_800cab14 + 0x87) + cVar1;
  DAT_801fec18 = DAT_801fea1c;
  sVar2 = (*DAT_801fea1c)(&DAT_800c5158,0x20);
  *(short *)(DAT_800cab14 + 0x74) = *(short *)(DAT_800cab14 + 0x74) + sVar2;
  return;
}

// Zombie_BendDownAndEat_Case4 @ 8010b5c4
/* [function] Switch body 4 of Zombie_BendDownAndEat. */

void switchD_8010b360::Zombie_BendDownAndEat_Case4(void)

{
  short sVar1;
  int unaff_s8;
  
  *(char *)(DAT_800cab14 + 0x87) = *(char *)(DAT_800cab14 + 0x87) + '\x01';
  *(char *)(DAT_800cab14 + 0xbd) = *(char *)(DAT_800cab14 + 0xbd) + '\x01';
  *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
  *(undefined2 *)(DAT_800cab14 + 0xc4) = 0x78;
  DAT_801fec18 = DAT_801fe9e4;
  (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),0x400)
  ;
  if ((*(byte *)(DAT_800cab14 + 0xbe) & 7) == 0) {
    DAT_1f8003d0 = 800;
    DAT_1f8003d4 = 0xfffffed4;
    DAT_1f8003d8 = 0;
    DAT_801fec18 = DAT_801fea3c;
    (*DAT_801fea3c)(0,0,0,DAT_800cab14 + 0x20);
    DAT_801fec18 = DAT_801feb2c;
    (*DAT_801feb2c)(3,0);
  }
  if (*(char *)(DAT_800cab14 + 0xbe) == '\x0e') {
    *(undefined4 *)(unaff_s8 + 0x18) = DAT_800c51bc;
    DAT_801fec18 = DAT_801feac0;
    (*DAT_801feac0)(*(undefined4 *)(unaff_s8 + 0x18),0x30,0x80820,0x606060);
    DAT_1f8003d0 = 100;
    DAT_1f8003d4 = 0xfffffd44;
    DAT_1f8003d8 = 0;
    DAT_801fec18 = DAT_801fea3c;
    (*DAT_801fea3c)(0,0,0,*(int *)(unaff_s8 + 0x18) + 0x44);
    DAT_801fec18 = DAT_801feac0;
    (*DAT_801feac0)(*(int *)(unaff_s8 + 0x18) + 0xf8,0x30,0x80820,0x606060);
    DAT_801fec18 = DAT_801fea3c;
    (*DAT_801fea3c)(0,0,0,*(int *)(unaff_s8 + 0x18) + 0x13c);
  }
  sVar1 = *(short *)(DAT_800cab14 + 0xc4);
  *(short *)(DAT_800cab14 + 0xc4) = sVar1 + -1;
  if (sVar1 == 0) {
    *(char *)(DAT_800cab14 + 0x87) = *(char *)(DAT_800cab14 + 0x87) + '\x01';
    *(char *)(DAT_800cab14 + 0xbd) = *(char *)(DAT_800cab14 + 0xbd) + '\x01';
    *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
    *(undefined1 *)(DAT_800cab14 + 0x8c) = 3;
  }
  return;
}

// Zombie_BendDownAndEat_Case5 @ 8010b644
/* [function] Switch body 5 of Zombie_BendDownAndEat. */

void switchD_8010b360::Zombie_BendDownAndEat_Case5(void)

{
  short sVar1;
  int unaff_s8;
  
  DAT_801fec18 = DAT_801fe9e4;
  (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),0x400)
  ;
  if ((*(byte *)(DAT_800cab14 + 0xbe) & 7) == 0) {
    DAT_1f8003d0 = 800;
    DAT_1f8003d4 = 0xfffffed4;
    DAT_1f8003d8 = 0;
    DAT_801fec18 = DAT_801fea3c;
    (*DAT_801fea3c)(0,0,0,DAT_800cab14 + 0x20);
    DAT_801fec18 = DAT_801feb2c;
    (*DAT_801feb2c)(3,0);
  }
  if (*(char *)(DAT_800cab14 + 0xbe) == '\x0e') {
    *(undefined4 *)(unaff_s8 + 0x18) = DAT_800c51bc;
    DAT_801fec18 = DAT_801feac0;
    (*DAT_801feac0)(*(undefined4 *)(unaff_s8 + 0x18),0x30,0x80820,0x606060);
    DAT_1f8003d0 = 100;
    DAT_1f8003d4 = 0xfffffd44;
    DAT_1f8003d8 = 0;
    DAT_801fec18 = DAT_801fea3c;
    (*DAT_801fea3c)(0,0,0,*(int *)(unaff_s8 + 0x18) + 0x44);
    DAT_801fec18 = DAT_801feac0;
    (*DAT_801feac0)(*(int *)(unaff_s8 + 0x18) + 0xf8,0x30,0x80820,0x606060);
    DAT_801fec18 = DAT_801fea3c;
    (*DAT_801fea3c)(0,0,0,*(int *)(unaff_s8 + 0x18) + 0x13c);
  }
  sVar1 = *(short *)(DAT_800cab14 + 0xc4);
  *(short *)(DAT_800cab14 + 0xc4) = sVar1 + -1;
  if (sVar1 == 0) {
    *(char *)(DAT_800cab14 + 0x87) = *(char *)(DAT_800cab14 + 0x87) + '\x01';
    *(char *)(DAT_800cab14 + 0xbd) = *(char *)(DAT_800cab14 + 0xbd) + '\x01';
    *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
    *(undefined1 *)(DAT_800cab14 + 0x8c) = 3;
  }
  return;
}

// Zombie_BendDownAndEat_Case6 @ 8010b92c
/* [function] Switch body 6 of Zombie_BendDownAndEat. */

void switchD_8010b360::Zombie_BendDownAndEat_Case6(void)

{
  int iVar1;
  
  DAT_801fec18 = DAT_801fe9e4;
  iVar1 = (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),
                          *(undefined4 *)(DAT_800cab14 + 0x94),0x400);
  if (iVar1 != 0) {
    *(undefined4 *)(DAT_800cab14 + 0x84) = 1;
  }
  return;
}

// Zombie_TurnTowardsPlayer @ 8010b9a0
/* [function] Action 5 (turn towards player / lunge): animation 3, moves along the lunge speed from
   the attack-data table at 0x8012248C. */

void Zombie_TurnTowardsPlayer(void)

{
  short sVar1;
  
  if (*(char *)(DAT_800cab14 + 0x87) == '\0') {
    *(undefined1 *)(DAT_800cab14 + 0x87) = 1;
    *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
    *(undefined1 *)(DAT_800cab14 + 0x8c) = 3;
    *(undefined1 *)(DAT_800cab14 + 0xbd) = 3;
    *(undefined2 *)(DAT_800cab14 + 0xc2) = 0x2d;
    DAT_801fec18 = DAT_801fea20;
    (*DAT_801fea20)((int)*(short *)(&Zombie_AttackDataTable +
                                   (uint)*(byte *)(DAT_800cab14 + 0x16c) * 6));
    *(undefined2 *)(DAT_800cab14 + 0xc4) =
         *(undefined2 *)(&DAT_8012248e + (uint)*(byte *)(DAT_800cab14 + 0x16c) * 6);
  }
  if (*(char *)(DAT_800cab14 + 0xbf) == '\x01') {
    if (*(char *)(DAT_800cab14 + 0xbe) == '\b') {
      DAT_801fec18 = DAT_801feb2c;
      (*DAT_801feb2c)(1,0);
    }
    if (*(char *)(DAT_800cab14 + 0xbe) == '\x1d') {
      DAT_801fec18 = DAT_801feb2c;
      (*DAT_801feb2c)(1,0);
    }
  }
  *(short *)(DAT_800cab14 + 0x74) =
       *(short *)(DAT_800cab14 + 0x74) -
       *(short *)(&DAT_80122490 + (uint)*(byte *)(DAT_800cab14 + 0x16c) * 6);
  DAT_801fec18 = DAT_801fe9e4;
  (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),0x400)
  ;
  sVar1 = *(short *)(DAT_800cab14 + 0xc4);
  *(short *)(DAT_800cab14 + 0xc4) = sVar1 + -1;
  if (sVar1 == 0) {
    *(undefined1 *)(DAT_800cab14 + 0x85) = 1;
    *(undefined2 *)(DAT_800cab14 + 0x86) = 4;
  }
  *(int *)(DAT_800cab14 + 0x34) =
       *(int *)(DAT_800cab14 + 0x34) + (int)*(short *)(DAT_800cab14 + 0x78);
  *(int *)(DAT_800cab14 + 0x38) =
       *(int *)(DAT_800cab14 + 0x38) + (int)*(short *)(DAT_800cab14 + 0x7a);
  *(int *)(DAT_800cab14 + 0x3c) =
       *(int *)(DAT_800cab14 + 0x3c) + (int)*(short *)(DAT_800cab14 + 0x7c);
  return;
}

// Zombie_PushedWalkLong @ 8010bcf0
/* [function] Pushed-back walk, long impulse (action != 0 of Zombie_PushedAction). */

void Zombie_PushedWalkLong(void)

{
  byte bVar1;
  short sVar2;
  undefined2 uVar3;
  
  bVar1 = *(byte *)(DAT_800cab14 + 0x87);
  if (bVar1 != 1) {
    if (1 < bVar1) {
      if (bVar1 == 2) {
        if (((*(char *)(DAT_800cab14 + 0xbe) == '\a') || (*(char *)(DAT_800cab14 + 0xbe) == '\x18'))
           && (*(char *)(DAT_800cab14 + 0xbf) == '\x01')) {
          DAT_801fec18 = DAT_801feb2c;
          (*DAT_801feb2c)(2,0);
        }
        DAT_801fec18 = DAT_801fe9e4;
        (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),
                        0x400);
        Zombie_ComputeHeadAngle(1);
        if (((*(byte *)(*(int *)(DAT_800cab14 + 0x98) + 0x1f0) & 4) != 0) &&
           (0x11 < *(byte *)(DAT_800cab14 + 0xbe))) {
          return;
        }
        DAT_1f8003d0 = (int)*(short *)(DAT_800cab14 + 0x166);
        DAT_1f8003d8 = (int)*(short *)(DAT_800cab14 + 0x168);
        DAT_1f8003d4 = 0;
        DAT_801fec18 = DAT_801fea1c;
        uVar3 = (*DAT_801fea1c)(&DAT_1f8003d0,8);
        *(undefined2 *)(DAT_800cab14 + 0x170) = uVar3;
        if ((*(byte *)(DAT_800cab14 + 0x16d) & 0x80) != 0) {
          *(short *)(DAT_800cab14 + 0x170) = -*(short *)(DAT_800cab14 + 0x170);
          *(undefined1 *)(DAT_800cab14 + 0x87) = 3;
          *(ushort *)(DAT_800cab14 + 0xc4) = (DAT_800c867a & 0x1f) + 0x1e;
        }
        *(short *)(DAT_800cab14 + 0x74) =
             *(short *)(DAT_800cab14 + 0x74) + *(short *)(DAT_800cab14 + 0x170);
        DAT_801fec18 = DAT_801fea20;
        (*DAT_801fea20)(0);
      }
      else if (bVar1 == 3) {
        DAT_801fec18 = DAT_801fe9e4;
        (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),
                        0x400);
        Zombie_ComputeHeadAngle(1);
        *(short *)(DAT_800cab14 + 0x74) =
             *(short *)(DAT_800cab14 + 0x74) + *(short *)(DAT_800cab14 + 0x170);
        DAT_801fec18 = DAT_801fea20;
        (*DAT_801fea20)(0);
        sVar2 = *(short *)(DAT_800cab14 + 0xc4);
        *(short *)(DAT_800cab14 + 0xc4) = sVar2 + -1;
        if (sVar2 == 0) {
          *(undefined1 *)(DAT_800cab14 + 0x87) = 3;
        }
      }
      goto LAB_8010c1a0;
    }
    if (bVar1 != 0) goto LAB_8010c1a0;
    *(undefined1 *)(DAT_800cab14 + 0x87) = 1;
    *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
    *(undefined1 *)(DAT_800cab14 + 0x8c) = 3;
    *(undefined1 *)(DAT_800cab14 + 0xbd) = 0xe;
  }
  DAT_801fec18 = DAT_801fe9e4;
  (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),0x400)
  ;
  if (*(char *)(DAT_800cab14 + 0xbe) == '\x05') {
    *(undefined1 *)(DAT_800cab14 + 0x87) = 2;
    *(undefined1 *)(DAT_800cab14 + 0x8c) = 3;
    *(undefined2 *)(DAT_800cab14 + 0xc2) = 0x14;
    *(undefined2 *)(DAT_800cab14 + 0xc4) = 1;
  }
LAB_8010c1a0:
  if ((*(byte *)(DAT_800cab14 + 0xdc) & 8) != 0) {
    *(char *)(DAT_800cab14 + 2) = *(char *)(DAT_800cab14 + 2) + '\x01';
  }
  return;
}

// Zombie_Vomiting @ 8010c20c
/* [function] Action 6 (vomit): animation 0, vomit sub-states and recovery. */

void Zombie_Vomiting(void)

{
  byte bVar1;
  char cVar2;
  short sVar3;
  
  bVar1 = *(byte *)(DAT_800cab14 + 0x87);
  if (bVar1 != 1) {
    if (1 < bVar1) {
      if (bVar1 == 2) {
        *(char *)(DAT_800cab14 + 0x87) = *(char *)(DAT_800cab14 + 0x87) + '\x01';
        *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
        *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
        *(undefined1 *)(DAT_800cab14 + 0xbd) = 0;
        *(ushort *)(DAT_800cab14 + 0xc4) = (DAT_800c867a & 0x1f) + 0x14;
        *(undefined1 *)(DAT_800cab14 + 0x8c) = 3;
      }
      else if (bVar1 != 3) {
        return;
      }
      DAT_801fec18 = DAT_801fe9e4;
      (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),
                      0x400);
      sVar3 = *(short *)(DAT_800cab14 + 0xc4) + -1;
      *(short *)(DAT_800cab14 + 0xc4) = sVar3;
      if (sVar3 != 0) {
        return;
      }
      *(undefined1 *)(DAT_800cab14 + 0x85) = 0;
      *(undefined2 *)(DAT_800cab14 + 0x86) = 0;
      return;
    }
    if (bVar1 != 0) {
      return;
    }
    *(char *)(DAT_800cab14 + 0x87) = *(char *)(DAT_800cab14 + 0x87) + '\x01';
    *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbd) = 5;
    DAT_1f8003d0 = 500;
    DAT_1f8003d8 = 0;
    DAT_1f8003d4 = 0xfffff63c;
    DAT_801fec18 = DAT_801fea3c;
    (*DAT_801fea3c)(0x20,0,0,DAT_800cab14 + 0x20,&DAT_1f8003d0,0);
    DAT_801fec18 = DAT_801feb2c;
    (*DAT_801feb2c)(7,0);
  }
  DAT_801fec18 = DAT_801fe9e4;
  cVar2 = (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),
                          *(undefined4 *)(DAT_800cab14 + 0x94),0x400);
  *(char *)(DAT_800cab14 + 0x87) = *(char *)(DAT_800cab14 + 0x87) + cVar2;
  return;
}

// Zombie_Eating @ 8010c510
/* [function] Behaviour 5/7. Eating loop; on action_state 2 it advances, then falls back to
   Zombie_ShortPushBack for the animation/timer work. */

void Zombie_Eating(void)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  
  bVar1 = *(byte *)(DAT_800cab14 + 0x87);
  if (bVar1 != 1) {
    if (1 < bVar1) {
      if (bVar1 == 2) {
        *(char *)(DAT_800cab14 + 0x87) = *(char *)(DAT_800cab14 + 0x87) + '\x01';
        *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
        *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
        *(undefined1 *)(DAT_800cab14 + 0xbd) = 0xd;
      }
      else if (bVar1 != 3) {
        return;
      }
      DAT_801fec18 = DAT_801fe9e4;
      iVar2 = (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),
                              *(undefined4 *)(DAT_800cab14 + 0x94),0x400);
      if (iVar2 == 0) {
        return;
      }
      *(undefined1 *)(DAT_800cab14 + 2) = 0;
      if (DAT_800c8660 == 0x504) {
        *(undefined1 *)(DAT_800cab14 + 2) = 4;
      }
      *(undefined4 *)(DAT_800cab14 + 0x84) = 0x30101;
      *(undefined4 *)(DAT_800cab14 + 0x38) = 0;
      return;
    }
    if (bVar1 != 0) {
      return;
    }
    *(char *)(DAT_800cab14 + 0x87) = *(char *)(DAT_800cab14 + 0x87) + '\x01';
    *(byte *)(DAT_800cab14 + 0xbe) = (byte)DAT_800c867a & 0x1f;
    *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
    *(undefined1 *)(DAT_800cab14 + 0x8c) = 3;
    *(undefined1 *)(DAT_800cab14 + 0xbd) = 0x1e;
    *(ushort *)(DAT_800cab14 + 0xc4) = (DAT_800c867a & 0xf) + 0x2d;
  }
  DAT_801fec18 = DAT_801fe9e4;
  iVar2 = (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),
                          *(undefined4 *)(DAT_800cab14 + 0x94),0x400);
  if (iVar2 != 0) {
    if ((DAT_800c867a & 1) == 0) {
      *(undefined1 *)(DAT_800cab14 + 0xbd) = 0x1e;
    }
    else {
      *(undefined1 *)(DAT_800cab14 + 0xbd) = 0x1d;
    }
  }
  if (*(char *)(DAT_800cab14 + 0xbe) == '\x19') {
    DAT_1f8003d0 = 800;
    DAT_1f8003d4 = 0xfffffed4;
    DAT_1f8003d8 = 0;
    DAT_801fec18 = DAT_801fea3c;
    (*DAT_801fea3c)(0,0,0,DAT_800cab14 + 0x20,&DAT_1f8003d0,0);
    DAT_801fec18 = DAT_801feb2c;
    (*DAT_801feb2c)(3,0);
  }
  iVar2 = DAT_800c5158 - *(int *)(DAT_800cab14 + 0x34);
  if (iVar2 < 0) {
    iVar2 = -iVar2;
  }
  iVar3 = DAT_800c5160 - *(int *)(DAT_800cab14 + 0x3c);
  if (iVar3 < 0) {
    iVar3 = -iVar3;
  }
  DAT_1f800000 = iVar2 + iVar3;
  if (DAT_1f800000 < 3000) {
    *(char *)(DAT_800cab14 + 0x87) = *(char *)(DAT_800cab14 + 0x87) + '\x01';
  }
  return;
}

// Zombie_FallDown @ 8010c908
/* [function] Action 7 (fall down): fall animation, ground snap and recovery. */

void Zombie_FallDown(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  short sVar2;
  int iVar3;
  
  bVar1 = *(byte *)(DAT_800cab14 + 0x87);
  if (bVar1 != 1) {
    if (1 < bVar1) {
      if (bVar1 == 2) {
        sVar2 = *(short *)(DAT_800cab14 + 0xc4);
        *(short *)(DAT_800cab14 + 0xc4) = sVar2 + -1;
        if (sVar2 != 0) {
          return;
        }
        *(undefined1 *)(DAT_800cab14 + 0x87) = 3;
        *(undefined1 *)(DAT_800cab14 + 0x8c) = 0;
        *(undefined1 *)(DAT_800cab14 + 0x8a) = 1;
        DAT_801fec18 = DAT_801feb2c;
        (*DAT_801feb2c)(5,0,param_3,param_4,0xde);
        return;
      }
      if (bVar1 != 3) {
        return;
      }
      *(byte *)(DAT_800cab14 + 0x17e) = *(byte *)(DAT_800cab14 + 0x17e) & 0xfb;
      *(undefined1 *)(DAT_800cab14 + 0x8a) = 1;
      *(byte *)(DAT_800cab14 + 0x17c) = *(byte *)(DAT_800cab14 + 0x17c) | 0x80;
      if (0x1a < *(byte *)(DAT_800cab14 + 0xbe)) {
        *(byte *)(DAT_800cab14 + 0x17c) = *(byte *)(DAT_800cab14 + 0x17c) & 0x7f;
        *(byte *)(DAT_800cab14 + 0x17e) = *(byte *)(DAT_800cab14 + 0x17e) | 4;
        *(undefined1 *)(DAT_800cab14 + 0x8a) = 0;
      }
      DAT_801fec18 = DAT_801fe9e4;
      iVar3 = (*DAT_801fe9e4)(1,*(undefined4 *)(DAT_800cab14 + 0x90),
                              *(undefined4 *)(DAT_800cab14 + 0x94),0x200);
      if (iVar3 != 0) {
        if (*(char *)(DAT_800cab14 + 0x188) == '\0') {
          *(undefined *)(DAT_800cab14 + 0x188) = (&Zombie_StaggerTable)[DAT_800c867a & 0x1f];
          *(byte *)(DAT_800cab14 + 0x17c) = *(byte *)(DAT_800cab14 + 0x17c) & 0x7f;
        }
        else {
          *(undefined1 *)(DAT_800cab14 + 0x17c) = 0;
        }
        *(undefined1 *)(DAT_800cab14 + 0x8a) = 0;
        *(undefined4 *)(DAT_800cab14 + 0x84) = 0x30101;
        *(byte *)(DAT_800cab14 + 0x17e) = *(byte *)(DAT_800cab14 + 0x17e) & 0xfb;
        *(undefined4 *)(DAT_800cab14 + 0x38) = 0;
      }
      DAT_801fec18 = DAT_801fea20;
      (*DAT_801fea20)(0x800);
      return;
    }
    if (bVar1 != 0) {
      return;
    }
    *(undefined1 *)(DAT_800cab14 + 0x87) = 1;
    *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbd) = 8;
    *(undefined1 *)(DAT_800cab14 + 0x8c) = 7;
    *(undefined2 *)(DAT_800cab14 + 0xc2) = 0x14;
    DAT_801fec18 = DAT_801feb2c;
    (*DAT_801feb2c)(5,0);
    *(undefined4 *)(DAT_800cab14 + 0x38) = 1;
  }
  *(byte *)(DAT_800cab14 + 0x17e) = *(byte *)(DAT_800cab14 + 0x17e) & 0xfb;
  *(undefined1 *)(DAT_800cab14 + 0x8a) = 1;
  *(byte *)(DAT_800cab14 + 0x17c) = *(byte *)(DAT_800cab14 + 0x17c) | 0x80;
  if (*(byte *)(DAT_800cab14 + 0xbe) < 4) {
    *(byte *)(DAT_800cab14 + 0x17c) = *(byte *)(DAT_800cab14 + 0x17c) & 0x7f;
    *(byte *)(DAT_800cab14 + 0x17e) = *(byte *)(DAT_800cab14 + 0x17e) | 4;
    *(undefined1 *)(DAT_800cab14 + 0x8a) = 0;
  }
  if (*(char *)(DAT_800cab14 + 0xbf) == '\x01') {
    if (*(char *)(DAT_800cab14 + 0xbe) == '\b') {
      DAT_801fec18 = DAT_801feb2c;
      (*DAT_801feb2c)(1,0);
    }
    if (*(char *)(DAT_800cab14 + 0xbe) == '\x1a') {
      DAT_801fec18 = DAT_801feb2c;
      (*DAT_801feb2c)(0,0);
    }
  }
  DAT_801fec18 = DAT_801fe9e4;
  iVar3 = (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),
                          *(undefined4 *)(DAT_800cab14 + 0x94),0x200);
  if (iVar3 != 0) {
    *(undefined1 *)(DAT_800cab14 + 0x8a) = 0;
    *(ushort *)(DAT_800cab14 + 0xc4) = (ushort)(byte)(&DAT_801224a4)[DAT_800c867a & 0xf] * 0x1e;
    *(undefined1 *)(DAT_800cab14 + 0x87) = 2;
  }
  DAT_801fec18 = DAT_801fea20;
  (*DAT_801fea20)(0);
  return;
}

// Zombie_DeathKnockdown @ 8010cfc8
/* [function] Death variant 2: plays the knockdown animation, disables the entity collision flags,
   sets the corpse shadow and jumps to the dead animation once the fall completes. */

void Zombie_DeathKnockdown(void)

{
  int iVar1;
  
  if (*(char *)(DAT_800cab14 + 0x87) == '\0') {
    *(byte *)(DAT_800cab14 + 0x17e) = *(byte *)(DAT_800cab14 + 0x17e) | 1;
    *(undefined2 *)(DAT_800cab14 + 0xc2) = 0x2d;
    *(char *)(DAT_800cab14 + 0x87) = *(char *)(DAT_800cab14 + 0x87) + '\x01';
    *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbd) = 3;
    *(undefined1 *)(DAT_800cab14 + 0x8c) = 3;
  }
  else if (*(char *)(DAT_800cab14 + 0x87) != '\x01') goto LAB_8010d1d4;
  DAT_801fec18 = DAT_801fea24;
  (*DAT_801fea24)(&DAT_800c5158,0x20);
  if (*(char *)(DAT_800cab14 + 0xbf) == '\x01') {
    if (*(char *)(DAT_800cab14 + 0xbe) == '\b') {
      DAT_801fec18 = DAT_801feb2c;
      (*DAT_801feb2c)(1,0);
    }
    if (*(char *)(DAT_800cab14 + 0xbe) == '\x1d') {
      DAT_801fec18 = DAT_801feb2c;
      (*DAT_801feb2c)(1,0);
    }
  }
  DAT_801fec18 = DAT_801fe9e4;
  iVar1 = (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),
                          *(undefined4 *)(DAT_800cab14 + 0x94),0x400);
  if (iVar1 != 0) {
    *(undefined4 *)(DAT_800cab14 + 0x84) = 0x103;
  }
LAB_8010d1d4:
  DAT_801fec18 = DAT_801fea20;
  (*DAT_801fea20)(0);
  return;
}

// Zombie_FastBurst @ 8010d208
/* [function] Behaviour 10 (DC fast-zombie burst, the 0xC/0xD/0xE spawn marker path): first frame
   sets action state 1, animation 0x1D and a 45+rand timer; once the animation event 0x14 fires it
   plays sound 4 and, if the lunge moved the entity, snaps the direction by 0x400 and returns to
   state 1 with the standard SCA box restored. */

void Zombie_FastBurst(void)

{
  byte *pbVar1;
  int iVar2;
  
  if (DAT_800cab14[0x87] == 0) {
    DAT_800cab14[0x87] = 1;
    DAT_800cab14[0xbe] = 0;
    DAT_800cab14[0xbf] = 0;
    DAT_800cab14[0x8c] = 3;
    DAT_800cab14[0xbd] = 0x1d;
    *(ushort *)(DAT_800cab14 + 0xc4) = (DAT_800c867a & 0xf) + 0x2d;
  }
  else if (DAT_800cab14[0x87] != 1) {
    return;
  }
  if (DAT_800cab14[0xbe] == 0x14) {
    DAT_801fec18 = DAT_801feb2c;
    (*DAT_801feb2c)(4,0);
  }
  DAT_801fec18 = DAT_801fe9e4;
  iVar2 = (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),
                          *(undefined4 *)(DAT_800cab14 + 0x94),0x400);
  if (iVar2 != 0) {
    pbVar1 = DAT_800cab14;
    pbVar1[0xc2] = 0xe7;
    pbVar1[0xc3] = 1;
    DAT_801fec18 = DAT_801fea20;
    (*DAT_801fea20)(0);
    pbVar1 = DAT_800cab14;
    pbVar1[0xc2] = 0xdf;
    pbVar1[0xc3] = 3;
    DAT_801fec18 = DAT_801fea20;
    (*DAT_801fea20)(0x400);
    *(short *)(DAT_800cab14 + 0x74) = *(short *)(DAT_800cab14 + 0x74) + 0x400;
    DAT_800cab14[2] = 0;
    pbVar1 = DAT_800cab14;
    pbVar1[0x84] = 1;
    pbVar1[0x85] = 1;
    pbVar1[0x86] = 3;
    pbVar1[0x87] = 0;
    *(undefined **)(DAT_800cab14 + 4) = Zombie_ScaInfoTable;
    *DAT_800cab14 = *DAT_800cab14 & 0xfb;
  }
  return;
}

// Zombie_ShortPushBack @ 8010d438
/* [function] Damage behaviour 0/1 (short push back): sets animation 4 or 5 depending on
   action_behavior, applies the small speed impulse and returns to state 1 via the 0x00030101 dword.
    */

void Zombie_ShortPushBack(void)

{
  undefined1 uVar1;
  int iVar2;
  char cVar3;
  
  if ((*(byte *)(DAT_800cab14 + 2) & 0x40) == 0) {
    if (*(char *)(DAT_800cab14 + 0x86) == '\0') {
      uVar1 = 4;
    }
    else {
      uVar1 = 5;
    }
    *(undefined1 *)(DAT_800cab14 + 0xbd) = uVar1;
  }
  *(undefined2 *)(DAT_800cab14 + 0xc2) = 0xf;
  if (*(char *)(DAT_800cab14 + 0x87) == '\0') {
    *(undefined1 *)(DAT_800cab14 + 0x87) = 1;
    *(undefined2 *)(DAT_800cab14 + 0xc2) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
    *(undefined1 *)(DAT_800cab14 + 0x8c) = 3;
    if ((*(byte *)(DAT_800cab14 + 2) & 0x40) != 0) {
      DAT_1f8003d0 = 100;
      DAT_1f8003d4 = 0xfffff5c4;
      DAT_1f8003d8 = 0;
      DAT_801fec18 = DAT_801fea3c;
      (*DAT_801fea3c)(0,0,0,DAT_800cab14 + 0x20,&DAT_1f8003d0,0);
    }
    iVar2 = *(int *)(DAT_800cab14 + 0x98);
    if ((((*(byte *)(DAT_800cab14 + 0x8a) & 7) == 3) && ((*(byte *)(iVar2 + 0x1f0) & 4) == 0)) &&
       ((0x40 >> (DAT_800c867a & 7) & 1U) != 0)) {
      *(byte *)(iVar2 + 0x1f0) = *(byte *)(iVar2 + 0x1f0) | 0xc;
      DAT_1f8003d8 = 0;
      DAT_1f8003d4 = 0;
      DAT_1f8003d0 = 0;
      DAT_801fec18 = DAT_801fea3c;
      (*DAT_801fea3c)(0,0,0,iVar2 + 0x234,&DAT_1f8003d0,0);
      DAT_801fec18 = DAT_801fea3c;
      (*DAT_801fea3c)(0,0,0,0,iVar2 + 0x248,0);
      *(byte *)(iVar2 + 0x26c) = *(byte *)(iVar2 + 0x26c) | 0x10;
      DAT_801fec18 = DAT_801feac0;
      (*DAT_801feac0)(iVar2 + 0x1f0,0x30,0x80820,0x606060);
      DAT_801fec18 = DAT_801feac0;
      (*DAT_801feac0)(iVar2 + 0x174,0x30,0x80820,0x606060);
    }
    if (*(char *)(DAT_800cab14 + 0x182) == '\0') {
      DAT_801fec18 = DAT_801feb2c;
      (*DAT_801feb2c)(9,0);
      *(undefined1 *)(DAT_800cab14 + 0x182) = 0x96;
    }
  }
  DAT_801fec18 = DAT_801fe9e4;
  iVar2 = (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),
                          *(undefined4 *)(DAT_800cab14 + 0x94),0x400);
  if (iVar2 != 0) {
    *(char *)(DAT_800cab14 + 0x87) = *(char *)(DAT_800cab14 + 0x87) + '\x01';
    if ((*(byte *)(DAT_800cab14 + 2) & 0x40) == 0) {
      if ((*(byte *)(DAT_800cab14 + 2) & 0xf) == 5) {
        *(undefined1 *)(DAT_800cab14 + 2) = 0;
      }
      *(undefined4 *)(DAT_800cab14 + 0x84) = 0x30101;
    }
    *(undefined2 *)(DAT_800cab14 + 0x166) = (undefined2)DAT_800c5158;
    *(undefined2 *)(DAT_800cab14 + 0x168) = (undefined2)DAT_800c5160;
    *(undefined1 *)(DAT_800cab14 + 0x8a) = 0;
  }
  if ((*(byte *)(DAT_800cab14 + 0x8a) & 1) != 0) {
    cVar3 = *(char *)(DAT_800cab14 + 0x17f) + '\x01';
    *(char *)(DAT_800cab14 + 0x17f) = cVar3;
    if (cVar3 == '\x02') {
      *(undefined1 *)(DAT_800cab14 + 0x180) = 0x14;
      *(undefined1 *)(DAT_800cab14 + 0x181) = 0xe;
    }
  }
  DAT_801fec18 = DAT_801fea20;
  (*DAT_801fea20)(0);
  return;
}

// Zombie_PushAndStagger @ 8010da28
/* [function] Damage behaviour 2/3 (push and stagger): animation 6 or 7, speed 0x800 vs 0, and the
   0x00030101 recovery state. */

void Zombie_PushAndStagger(void)

{
  int iVar1;
  undefined2 local_10;
  
  if (*(char *)(DAT_800cab14 + 0x86) == '\x02') {
    *(undefined1 *)(DAT_800cab14 + 0xbd) = 7;
    local_10 = 0x800;
  }
  else {
    *(undefined1 *)(DAT_800cab14 + 0xbd) = 6;
    local_10 = 0;
  }
  *(undefined2 *)(DAT_800cab14 + 0xc2) = 0xf;
  if (*(char *)(DAT_800cab14 + 0x87) == '\0') {
    *(undefined1 *)(DAT_800cab14 + 0x87) = 1;
    *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
    *(undefined1 *)(DAT_800cab14 + 0x8c) = 3;
    *(undefined1 *)(DAT_800cab14 + 0xbd) = 6;
    if (*(char *)(DAT_800cab14 + 0x182) == '\0') {
      DAT_801fec18 = DAT_801feb2c;
      (*DAT_801feb2c)(9,0);
      *(undefined1 *)(DAT_800cab14 + 0x182) = 0x96;
    }
  }
  DAT_801fec18 = DAT_801fe9e4;
  iVar1 = (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),
                          *(undefined4 *)(DAT_800cab14 + 0x94),0x400);
  if (iVar1 == 0) {
    if (*(byte *)(DAT_800cab14 + 0xbe) < 5) {
      *(short *)(DAT_800cab14 + 0xc2) = *(short *)(DAT_800cab14 + 0xc2) + 0x5a;
    }
    if (*(char *)(DAT_800cab14 + 0xbe) == '\x14') {
      *(undefined1 *)(DAT_800cab14 + 0x8a) = 0;
    }
  }
  else {
    if ((*(byte *)(DAT_800cab14 + 2) & 0xf) == 5) {
      *(undefined1 *)(DAT_800cab14 + 2) = 0;
    }
    *(undefined4 *)(DAT_800cab14 + 0x84) = 0x30101;
    *(undefined2 *)(DAT_800cab14 + 0x166) = (undefined2)DAT_800c5158;
    *(undefined2 *)(DAT_800cab14 + 0x168) = (undefined2)DAT_800c5160;
    *(undefined1 *)(DAT_800cab14 + 0x8a) = 0;
  }
  DAT_801fec18 = DAT_801fea20;
  (*DAT_801fea20)(local_10);
  return;
}

// Zombie_ExplodeLegAndDrop @ 8010dcf0
/* [function] Damage behaviour 5 (explode leg and drop): disables the leg joints (+0x4D8/+0x554),
   spawns the gore keyframes and the 0x96-frame timer, then the corpse/death path. */

void Zombie_ExplodeLegAndDrop(void)

{
  undefined1 *puVar1;
  uint uVar2;
  byte *pbVar3;
  char cVar4;
  byte bVar5;
  int iVar6;
  undefined1 auStack_28 [4];
  undefined1 auStack_24 [4];
  undefined1 auStack_20 [4];
  undefined1 auStack_1c [4];
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  puVar1 = auStack_28 + 3;
  uVar2 = (uint)puVar1 & 3;
  *(uint *)(puVar1 + -uVar2) =
       *(uint *)(puVar1 + -uVar2) & -1 << (uVar2 + 1) * 8 | DAT_801054ac >> (3 - uVar2) * 8;
  auStack_28 = (undefined1  [4])DAT_801054ac;
  puVar1 = auStack_24 + 3;
  uVar2 = (uint)puVar1 & 3;
  *(uint *)(puVar1 + -uVar2) =
       *(uint *)(puVar1 + -uVar2) & -1 << (uVar2 + 1) * 8 | DAT_801054b0 >> (3 - uVar2) * 8;
  auStack_24 = (undefined1  [4])DAT_801054b0;
  puVar1 = auStack_20 + 3;
  uVar2 = (uint)puVar1 & 3;
  *(uint *)(puVar1 + -uVar2) =
       *(uint *)(puVar1 + -uVar2) & -1 << (uVar2 + 1) * 8 | DAT_801054b4 >> (3 - uVar2) * 8;
  auStack_20 = (undefined1  [4])DAT_801054b4;
  puVar1 = auStack_1c + 3;
  uVar2 = (uint)puVar1 & 3;
  *(uint *)(puVar1 + -uVar2) =
       *(uint *)(puVar1 + -uVar2) & -1 << (uVar2 + 1) * 8 | DAT_801054b8 >> (3 - uVar2) * 8;
  auStack_1c = (undefined1  [4])DAT_801054b8;
  switch(DAT_800cab14[0x87]) {
  case 0:
    DAT_800cab14[0x87] = 1;
    DAT_800cab14[0xbc] = 0x46;
    DAT_800cab14[0xbe] = 0;
    DAT_800cab14[0xbf] = 0;
    DAT_800cab14[0x8c] = 3;
    DAT_800cab14[0xbd] = 8;
    pbVar3 = DAT_800cab14;
    pbVar3[0xc2] = 0x14;
    pbVar3[0xc3] = 0;
    iVar6 = *(int *)(DAT_800cab14 + 0x98);
    DAT_801fec18 = DAT_801fea40;
    (*DAT_801fea40)(iVar6 + 0x4d8,0x14,5,3);
    DAT_801fec18 = DAT_801fea40;
    (*DAT_801fea40)(iVar6 + 0x554,0x14,5,3);
    DAT_1f8003d0 = *(undefined4 *)(DAT_801fec10 + 0x14);
    DAT_1f8003d4 = *(undefined4 *)(DAT_801fec10 + 0x18);
    DAT_1f8003d8 = *(undefined4 *)(DAT_801fec10 + 0x1c);
    DAT_1f8003dc = *(undefined4 *)(DAT_801fec10 + 0x20);
    DAT_801fec18 = DAT_801fea3c;
    (*DAT_801fea3c)(0,0,0,iVar6 + 0x4a0,&DAT_1f8003d0,0);
    DAT_801fec18 = DAT_801fea3c;
    (*DAT_801fea3c)(0,0,0,iVar6 + 0x51c,&DAT_1f8003d0,0);
    DAT_801fec18 = DAT_801fea3c;
    (*DAT_801fea3c)(0,0,0,iVar6 + 0x690,&DAT_1f8003d0,0);
    DAT_801fec18 = DAT_801feb2c;
    (*DAT_801feb2c)(6,0);
    if (DAT_800cab14[0x182] == 0) {
      DAT_801fec18 = DAT_801feb2c;
      (*DAT_801feb2c)(9,0);
      DAT_800cab14[0x182] = 0x96;
    }
    if (*(short *)(DAT_800cab14 + 0x88) < 0) {
      pbVar3 = DAT_800cab14;
      pbVar3[0x88] = 1;
      pbVar3[0x89] = 0;
    }
    pbVar3 = DAT_800cab14;
    pbVar3[0x38] = 1;
    pbVar3[0x39] = 0;
    pbVar3[0x3a] = 0;
    pbVar3[0x3b] = 0;
  case 1:
    DAT_801fec18 = DAT_801fe9e4;
    cVar4 = (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),
                            *(undefined4 *)(DAT_800cab14 + 0x94),0x400);
    DAT_800cab14[0x87] = DAT_800cab14[0x87] + cVar4;
    if (DAT_800cab14[0xbf] == 1) {
      if (DAT_800cab14[0xbe] == 8) {
        DAT_801fec18 = DAT_801feb2c;
        (*DAT_801feb2c)(1,0);
      }
      if (DAT_800cab14[0xbe] == 0x1a) {
        DAT_801fec18 = DAT_801feb2c;
        (*DAT_801feb2c)(0,0);
      }
    }
    switchD_8010dd94::Zombie_ExplodeLegAndDrop_Case4();
    return;
  case 2:
    uStack_18 = *(undefined4 *)(DAT_800cab14 + 0x34);
    uStack_14 = *(undefined4 *)(DAT_800cab14 + 0x38);
    uStack_10 = *(undefined4 *)(DAT_800cab14 + 0x3c);
    uStack_c = *(undefined4 *)(DAT_800cab14 + 0x40);
    *DAT_800cab14 = *DAT_800cab14 | 0xe;
    DAT_801fec18 = DAT_801fe9f4;
    DAT_1f800000 = (*DAT_801fe9f4)(auStack_28,auStack_20);
    pbVar3 = DAT_800cab14;
    *(undefined4 *)(DAT_800cab14 + 0x34) = uStack_18;
    *(undefined4 *)(pbVar3 + 0x38) = uStack_14;
    *(undefined4 *)(pbVar3 + 0x3c) = uStack_10;
    *(undefined4 *)(pbVar3 + 0x40) = uStack_c;
    if ((((DAT_800cab14[2] == 4) || (DAT_800c8660 == 0x201)) || (DAT_1f800000 != 0)) ||
       (*(short *)(DAT_800cab14 + 0x88) < 1)) {
      pbVar3 = DAT_800cab14;
      pbVar3[0x88] = 0xff;
      pbVar3[0x89] = 0xff;
      DAT_801fec18 = DAT_801fea44;
      (*DAT_801fea44)(DAT_800cab14 + 0xe4,1,2,0xffff50);
      DAT_801fec18 = DAT_801fea48;
      (*DAT_801fea48)(DAT_800cab14 + 0xe4,0xffffff9c,0xffffff9c);
      DAT_801fec18 = DAT_801feb38;
      (*DAT_801feb38)(&DAT_800c86bc,DAT_800cab14[0x163]);
      DAT_800cab14[0x87] = 3;
      *DAT_800cab14 = *DAT_800cab14 | 0xe;
      pbVar3 = DAT_800cab14;
      pbVar3[0xc2] = 0;
      pbVar3[0xc3] = 0;
      goto switchD_8010dd94_Zombie_ExplodeLegAndDrop_Case3;
    }
    if ((DAT_800c867a & 3) == 0) {
      bVar5 = 3;
    }
    else {
      bVar5 = 2;
    }
    DAT_800cab14[2] = bVar5;
    pbVar3 = DAT_800cab14;
    pbVar3[0x84] = 1;
    pbVar3[0x85] = 0;
    pbVar3[0x86] = 0;
    pbVar3[0x87] = 0;
    DAT_800cab14[0x8a] = 0;
    *(undefined2 *)(DAT_800cab14 + 0x166) = (undefined2)DAT_800c5158;
    *(undefined2 *)(DAT_800cab14 + 0x168) = (undefined2)DAT_800c5160;
    *DAT_800cab14 = *DAT_800cab14 & 0xf1;
    break;
  case 3:
switchD_8010dd94_Zombie_ExplodeLegAndDrop_Case3:
    DAT_801fec18 = DAT_801fea48;
    (*DAT_801fea48)(DAT_800cab14 + 0xe4,6,6);
    bVar5 = DAT_800cab14[0xbc];
    DAT_800cab14[0xbc] = bVar5 - 1;
    if (bVar5 == 1) {
      DAT_800cab14[0x87] = 4;
    }
    switchD_8010dd94::Zombie_ExplodeLegAndDrop_Case4();
    return;
  default:
    DAT_801fec18 = DAT_801fea20;
    (*DAT_801fea20)(0);
  }
  return;
}

// Zombie_ExplodeLegAndDrop_Case0 @ 8010dd9c
/* [function] Switch body 0 of Zombie_ExplodeLegAndDrop. */

void switchD_8010dd94::Zombie_ExplodeLegAndDrop_Case0(void)

{
  char cVar1;
  int unaff_s8;
  
  *(undefined1 *)(DAT_800cab14 + 0x87) = 1;
  *(undefined1 *)(DAT_800cab14 + 0xbc) = 0x46;
  *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
  *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
  *(undefined1 *)(DAT_800cab14 + 0x8c) = 3;
  *(undefined1 *)(DAT_800cab14 + 0xbd) = 8;
  *(undefined2 *)(DAT_800cab14 + 0xc2) = 0x14;
  *(undefined4 *)(unaff_s8 + 0x18) = *(undefined4 *)(DAT_800cab14 + 0x98);
  DAT_801fec18 = DAT_801fea40;
  (*DAT_801fea40)(*(int *)(unaff_s8 + 0x18) + 0x4d8,0x14,5,3);
  DAT_801fec18 = DAT_801fea40;
  (*DAT_801fea40)(*(int *)(unaff_s8 + 0x18) + 0x554,0x14,5,3);
  DAT_1f8003d0 = *(undefined4 *)(DAT_801fec10 + 0x14);
  DAT_1f8003d4 = *(undefined4 *)(DAT_801fec10 + 0x18);
  DAT_1f8003d8 = *(undefined4 *)(DAT_801fec10 + 0x1c);
  DAT_1f8003dc = *(undefined4 *)(DAT_801fec10 + 0x20);
  DAT_801fec18 = DAT_801fea3c;
  (*DAT_801fea3c)(0,0,0,*(int *)(unaff_s8 + 0x18) + 0x4a0);
  DAT_801fec18 = DAT_801fea3c;
  (*DAT_801fea3c)(0,0,0,*(int *)(unaff_s8 + 0x18) + 0x51c);
  DAT_801fec18 = DAT_801fea3c;
  (*DAT_801fea3c)(0,0,0,*(int *)(unaff_s8 + 0x18) + 0x690);
  DAT_801fec18 = DAT_801feb2c;
  (*DAT_801feb2c)(6,0);
  if (*(char *)(DAT_800cab14 + 0x182) == '\0') {
    DAT_801fec18 = DAT_801feb2c;
    (*DAT_801feb2c)(9,0);
    *(undefined1 *)(DAT_800cab14 + 0x182) = 0x96;
  }
  if (*(short *)(DAT_800cab14 + 0x88) < 0) {
    *(undefined2 *)(DAT_800cab14 + 0x88) = 1;
  }
  *(undefined4 *)(DAT_800cab14 + 0x38) = 1;
  DAT_801fec18 = DAT_801fe9e4;
  cVar1 = (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),
                          *(undefined4 *)(DAT_800cab14 + 0x94),0x400);
  *(char *)(DAT_800cab14 + 0x87) = *(char *)(DAT_800cab14 + 0x87) + cVar1;
  if (*(char *)(DAT_800cab14 + 0xbf) == '\x01') {
    if (*(char *)(DAT_800cab14 + 0xbe) == '\b') {
      DAT_801fec18 = DAT_801feb2c;
      (*DAT_801feb2c)(1,0);
    }
    if (*(char *)(DAT_800cab14 + 0xbe) == '\x1a') {
      DAT_801fec18 = DAT_801feb2c;
      (*DAT_801feb2c)(0,0);
    }
  }
  Zombie_ExplodeLegAndDrop_Case4();
  return;
}

// Zombie_ExplodeLegAndDrop_Case1 @ 8010e050
/* [function] Switch body 1 of Zombie_ExplodeLegAndDrop. */

void switchD_8010dd94::Zombie_ExplodeLegAndDrop_Case1(void)

{
  char cVar1;
  
  DAT_801fec18 = DAT_801fe9e4;
  cVar1 = (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),
                          *(undefined4 *)(DAT_800cab14 + 0x94),0x400);
  *(char *)(DAT_800cab14 + 0x87) = *(char *)(DAT_800cab14 + 0x87) + cVar1;
  if (*(char *)(DAT_800cab14 + 0xbf) == '\x01') {
    if (*(char *)(DAT_800cab14 + 0xbe) == '\b') {
      DAT_801fec18 = DAT_801feb2c;
      (*DAT_801feb2c)(1,0);
    }
    if (*(char *)(DAT_800cab14 + 0xbe) == '\x1a') {
      DAT_801fec18 = DAT_801feb2c;
      (*DAT_801feb2c)(0,0);
    }
  }
  Zombie_ExplodeLegAndDrop_Case4();
  return;
}

// Zombie_ExplodeLegAndDrop_Case2 @ 8010e14c
/* [function] Switch body 2 of Zombie_ExplodeLegAndDrop. */

void switchD_8010dd94::Zombie_ExplodeLegAndDrop_Case2(void)

{
  byte *pbVar1;
  byte bVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int unaff_s8;
  
  uVar4 = *(undefined4 *)(DAT_800cab14 + 0x38);
  uVar5 = *(undefined4 *)(DAT_800cab14 + 0x3c);
  uVar3 = *(undefined4 *)(DAT_800cab14 + 0x40);
  *(undefined4 *)(unaff_s8 + 0x30) = *(undefined4 *)(DAT_800cab14 + 0x34);
  *(undefined4 *)(unaff_s8 + 0x34) = uVar4;
  *(undefined4 *)(unaff_s8 + 0x38) = uVar5;
  *(undefined4 *)(unaff_s8 + 0x3c) = uVar3;
  *DAT_800cab14 = *DAT_800cab14 | 0xe;
  DAT_801fec18 = DAT_801fe9f4;
  DAT_1f800000 = (*DAT_801fe9f4)(unaff_s8 + 0x20,unaff_s8 + 0x28);
  pbVar1 = DAT_800cab14;
  uVar4 = *(undefined4 *)(unaff_s8 + 0x34);
  uVar5 = *(undefined4 *)(unaff_s8 + 0x38);
  uVar3 = *(undefined4 *)(unaff_s8 + 0x3c);
  *(undefined4 *)(DAT_800cab14 + 0x34) = *(undefined4 *)(unaff_s8 + 0x30);
  *(undefined4 *)(pbVar1 + 0x38) = uVar4;
  *(undefined4 *)(pbVar1 + 0x3c) = uVar5;
  *(undefined4 *)(pbVar1 + 0x40) = uVar3;
  if ((((DAT_800cab14[2] != 4) && (DAT_800c8660 != 0x201)) && (DAT_1f800000 == 0)) &&
     (0 < *(short *)(DAT_800cab14 + 0x88))) {
    if ((DAT_800c867a & 3) == 0) {
      bVar2 = 3;
    }
    else {
      bVar2 = 2;
    }
    DAT_800cab14[2] = bVar2;
    pbVar1 = DAT_800cab14;
    pbVar1[0x84] = 1;
    pbVar1[0x85] = 0;
    pbVar1[0x86] = 0;
    pbVar1[0x87] = 0;
    DAT_800cab14[0x8a] = 0;
    *(undefined2 *)(DAT_800cab14 + 0x166) = (undefined2)DAT_800c5158;
    *(undefined2 *)(DAT_800cab14 + 0x168) = (undefined2)DAT_800c5160;
    *DAT_800cab14 = *DAT_800cab14 & 0xf1;
    return;
  }
  pbVar1 = DAT_800cab14;
  pbVar1[0x88] = 0xff;
  pbVar1[0x89] = 0xff;
  DAT_801fec18 = DAT_801fea44;
  (*DAT_801fea44)(DAT_800cab14 + 0xe4,1,2,0xffff50);
  DAT_801fec18 = DAT_801fea48;
  (*DAT_801fea48)(DAT_800cab14 + 0xe4,0xffffff9c,0xffffff9c);
  DAT_801fec18 = DAT_801feb38;
  (*DAT_801feb38)(&DAT_800c86bc,DAT_800cab14[0x163]);
  DAT_800cab14[0x87] = 3;
  *DAT_800cab14 = *DAT_800cab14 | 0xe;
  pbVar1 = DAT_800cab14;
  pbVar1[0xc2] = 0;
  pbVar1[0xc3] = 0;
  DAT_801fec18 = DAT_801fea48;
  (*DAT_801fea48)(DAT_800cab14 + 0xe4,6,6);
  bVar2 = DAT_800cab14[0xbc];
  DAT_800cab14[0xbc] = bVar2 - 1;
  if (bVar2 == 1) {
    DAT_800cab14[0x87] = 4;
  }
  Zombie_ExplodeLegAndDrop_Case4();
  return;
}

// Zombie_ExplodeLegAndDrop_Case3 @ 8010e424
/* [function] Switch body 3 of Zombie_ExplodeLegAndDrop. */

void switchD_8010dd94::Zombie_ExplodeLegAndDrop_Case3(void)

{
  char cVar1;
  
  DAT_801fec18 = DAT_801fea48;
  (*DAT_801fea48)(DAT_800cab14 + 0xe4,6,6);
  cVar1 = *(char *)(DAT_800cab14 + 0xbc);
  *(char *)(DAT_800cab14 + 0xbc) = cVar1 + -1;
  if (cVar1 == '\x01') {
    *(undefined1 *)(DAT_800cab14 + 0x87) = 4;
  }
  Zombie_ExplodeLegAndDrop_Case4();
  return;
}

// Zombie_ExplodeLegAndDrop_Case4 @ 8010e4ac
/* [function] Switch body 4 of Zombie_ExplodeLegAndDrop. */

void switchD_8010dd94::Zombie_ExplodeLegAndDrop_Case4(void)

{
  DAT_801fec18 = DAT_801fea20;
  (*DAT_801fea20)(0);
  return;
}

// Zombie_PushAndDrop @ 8010e4e0
/* [function] Damage behaviour 4 (push and drop): plays animation 0xF, plays sound 9 and sets the
   0x96-frame recovery timer. */

void Zombie_PushAndDrop(void)

{
  int iVar1;
  
  if (*(char *)(DAT_800cab14 + 0x87) == '\0') {
    *(undefined1 *)(DAT_800cab14 + 0x87) = 1;
    *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbd) = 0xf;
    if (*(char *)(DAT_800cab14 + 0x182) == '\0') {
      DAT_801fec18 = DAT_801feb2c;
      (*DAT_801feb2c)(9,0);
      *(undefined1 *)(DAT_800cab14 + 0x182) = 0x96;
    }
  }
  DAT_801fec18 = DAT_801fe9e4;
  iVar1 = (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),
                          *(undefined4 *)(DAT_800cab14 + 0x94),0x400);
  if (iVar1 != 0) {
    *(undefined4 *)(DAT_800cab14 + 0x84) = 0x10001;
    *(undefined2 *)(DAT_800cab14 + 0x166) = (undefined2)DAT_800c5158;
    *(undefined2 *)(DAT_800cab14 + 0x168) = (undefined2)DAT_800c5160;
    *(undefined1 *)(DAT_800cab14 + 0x8a) = 0;
    if ((((*(byte *)(DAT_800cab14 + 0xdc) & 8) == 0) && ((*(byte *)(DAT_800cab14 + 2) & 0x20) == 0))
       && ((*(byte *)(DAT_800cab14 + 2) & 0xf) == 3)) {
      *(undefined1 *)(DAT_800cab14 + 2) = 2;
    }
  }
  return;
}

// Zombie_LongPushBack @ 8010e6e4
/* [function] Damage behaviour 6 (long push back): plays animation 0xD, counts the recovery timer
   and re-arms the chase waypoint. */

void Zombie_LongPushBack(void)

{
  byte bVar1;
  short sVar2;
  int iVar3;
  
  bVar1 = *(byte *)(DAT_800cab14 + 0x87);
  if (bVar1 != 1) {
    if (1 < bVar1) {
      if ((bVar1 == 2) &&
         (sVar2 = *(short *)(DAT_800cab14 + 0xc4), *(short *)(DAT_800cab14 + 0xc4) = sVar2 + -1,
         sVar2 == 0)) {
        *(undefined4 *)(DAT_800cab14 + 0x84) = 0x2020001;
        *(undefined2 *)(DAT_800cab14 + 0x166) = (undefined2)DAT_800c5158;
        *(undefined2 *)(DAT_800cab14 + 0x168) = (undefined2)DAT_800c5160;
        *(undefined1 *)(DAT_800cab14 + 0x8a) = 0;
      }
      goto LAB_8010e8ec;
    }
    if (bVar1 != 0) goto LAB_8010e8ec;
    *(undefined1 *)(DAT_800cab14 + 0x87) = 1;
    *(undefined1 *)(DAT_800cab14 + 0xbe) = 0xc;
    *(undefined1 *)(DAT_800cab14 + 0xbf) = 1;
    *(undefined1 *)(DAT_800cab14 + 0x8a) = 1;
    *(undefined1 *)(DAT_800cab14 + 0xbd) = 7;
    *(undefined2 *)(DAT_800cab14 + 0xc2) = 0x1e;
  }
  DAT_801fec18 = DAT_801fe9e4;
  iVar3 = (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),
                          *(undefined4 *)(DAT_800cab14 + 0x94),0x400);
  if (iVar3 == 0) {
    if (*(char *)(DAT_800cab14 + 0xbe) == '\x14') {
      *(undefined1 *)(DAT_800cab14 + 0x8a) = 0;
    }
  }
  else {
    *(undefined1 *)(DAT_800cab14 + 0x87) = 2;
    *(ushort *)(DAT_800cab14 + 0xc4) = DAT_800c867a + 0x10U & 7;
    *(undefined2 *)(DAT_800cab14 + 0xc2) = 0xf;
  }
LAB_8010e8ec:
  DAT_801fec18 = DAT_801fea20;
  (*DAT_801fea20)(0x800);
  return;
}

// Zombie_BendDownAndStandUp @ 8010e920
/* [function] Damage behaviour 7 (bend down and stand up): animation 0xD, then returns to the normal
   state via the 0x00030101 dword. */

void Zombie_BendDownAndStandUp(void)

{
  int iVar1;
  
  if (*(char *)(DAT_800cab14 + 0x87) == '\0') {
    *(char *)(DAT_800cab14 + 0x87) = *(char *)(DAT_800cab14 + 0x87) + '\x01';
    *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbd) = 0xd;
  }
  else if (*(char *)(DAT_800cab14 + 0x87) != '\x01') {
    return;
  }
  DAT_801fec18 = DAT_801fe9e4;
  iVar1 = (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),
                          *(undefined4 *)(DAT_800cab14 + 0x94),0x400);
  if (iVar1 != 0) {
    *(undefined4 *)(DAT_800cab14 + 0x84) = 0x30101;
    *(undefined1 *)(DAT_800cab14 + 2) = 0;
    if (DAT_800c8660 == 0x504) {
      *(undefined1 *)(DAT_800cab14 + 2) = 4;
    }
    *(undefined1 *)(DAT_800cab14 + 0x8a) = 0;
  }
  return;
}

// Zombie_DeadAnimation @ 8010ea7c
/* [function] Death animation driver: holds the corpse, counts the death timer, shrinks the shadow,
   raises the death event flag and takes the get-back-up path when the animation finishes. */

void Zombie_DeadAnimation(void)

{
  undefined1 *puVar1;
  uint uVar2;
  byte *pbVar3;
  char cVar4;
  byte bVar5;
  undefined1 auStack_30 [4];
  undefined1 auStack_2c [4];
  undefined1 auStack_28 [4];
  undefined1 auStack_24 [4];
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined2 local_10;
  int local_c;
  
  puVar1 = auStack_30 + 3;
  uVar2 = (uint)puVar1 & 3;
  *(uint *)(puVar1 + -uVar2) =
       *(uint *)(puVar1 + -uVar2) & -1 << (uVar2 + 1) * 8 | DAT_801054ac >> (3 - uVar2) * 8;
  auStack_30 = (undefined1  [4])DAT_801054ac;
  puVar1 = auStack_2c + 3;
  uVar2 = (uint)puVar1 & 3;
  *(uint *)(puVar1 + -uVar2) =
       *(uint *)(puVar1 + -uVar2) & -1 << (uVar2 + 1) * 8 | DAT_801054b0 >> (3 - uVar2) * 8;
  auStack_2c = (undefined1  [4])DAT_801054b0;
  puVar1 = auStack_28 + 3;
  uVar2 = (uint)puVar1 & 3;
  *(uint *)(puVar1 + -uVar2) =
       *(uint *)(puVar1 + -uVar2) & -1 << (uVar2 + 1) * 8 | DAT_801054b4 >> (3 - uVar2) * 8;
  auStack_28 = (undefined1  [4])DAT_801054b4;
  puVar1 = auStack_24 + 3;
  uVar2 = (uint)puVar1 & 3;
  *(uint *)(puVar1 + -uVar2) =
       *(uint *)(puVar1 + -uVar2) & -1 << (uVar2 + 1) * 8 | DAT_801054b8 >> (3 - uVar2) * 8;
  auStack_24 = (undefined1  [4])DAT_801054b8;
  local_10 = 0;
  local_c = *(int *)(DAT_800cab14 + 0x98);
  switch(DAT_800cab14[0x87]) {
  case 0:
    DAT_800cab14[0x87] = 1;
    DAT_800cab14[0xbe] = 0;
    DAT_800cab14[0xbf] = 0;
    DAT_800cab14[0xbc] = 0x46;
    DAT_800cab14[0x8c] = 3;
    DAT_800cab14[0x8a] = 1;
    if (((DAT_800cab14[0x17e] & 1) == 0) && ((*(byte *)(local_c + 0xf8) & 0xcc) == 0)) {
      DAT_801fec18 = DAT_801feb2c;
      (*DAT_801feb2c)(5,0);
    }
  case 1:
    DAT_801fec18 = DAT_801fe9e4;
    cVar4 = (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),
                            *(undefined4 *)(DAT_800cab14 + 0x94),0x400);
    DAT_800cab14[0x87] = DAT_800cab14[0x87] + cVar4;
    break;
  case 2:
    local_10 = *(undefined2 *)(DAT_800cab14 + 0x74);
    local_20 = *(undefined4 *)(DAT_800cab14 + 0x34);
    local_1c = *(undefined4 *)(DAT_800cab14 + 0x38);
    local_18 = *(undefined4 *)(DAT_800cab14 + 0x3c);
    local_14 = *(undefined4 *)(DAT_800cab14 + 0x40);
    DAT_801fec18 = DAT_801fe9f4;
    DAT_1f800000 = (*DAT_801fe9f4)(auStack_30,auStack_28);
    pbVar3 = DAT_800cab14;
    *(undefined4 *)(DAT_800cab14 + 0x34) = local_20;
    *(undefined4 *)(pbVar3 + 0x38) = local_1c;
    *(undefined4 *)(pbVar3 + 0x3c) = local_18;
    *(undefined4 *)(pbVar3 + 0x40) = local_14;
    *(undefined2 *)(DAT_800cab14 + 0x74) = local_10;
    local_c = *(int *)(DAT_800cab14 + 0x98);
    if ((((((DAT_800cab14[2] & 0x40) == 0) && (DAT_800cab14[2] != 4)) &&
         ((*(byte *)(local_c + 0xf8) & 0xcc) == 0)) &&
        ((DAT_800c8660 != 0x201 && (DAT_800cab14[0xbd] == 8)))) &&
       ((DAT_1f800000 == 0 && (((DAT_800c867a & 3) == 0 && ((DAT_800c3000 & 0x10000) == 0)))))) {
      if ((DAT_800c867a & 3) == 0) {
        bVar5 = 3;
      }
      else {
        bVar5 = 2;
      }
      DAT_800cab14[2] = bVar5;
      pbVar3 = DAT_800cab14;
      pbVar3[0x88] = 1;
      pbVar3[0x89] = 0;
      pbVar3 = DAT_800cab14;
      pbVar3[0x84] = 1;
      pbVar3[0x85] = 0;
      pbVar3[0x86] = 0;
      pbVar3[0x87] = 0;
      DAT_800cab14[0x8a] = 0;
      pbVar3 = DAT_800cab14;
      pbVar3[0x38] = 1;
      pbVar3[0x39] = 0;
      pbVar3[0x3a] = 0;
      pbVar3[0x3b] = 0;
      DAT_800cab14[0x17e] = DAT_800cab14[0x17e] & 0xfb;
      *DAT_800cab14 = *DAT_800cab14 & 0x1f;
      return;
    }
    pbVar3 = DAT_800cab14;
    pbVar3[0x88] = 0xff;
    pbVar3[0x89] = 0xff;
    DAT_801fec18 = DAT_801fea44;
    (*DAT_801fea44)(DAT_800cab14 + 0xe4,1,2,0xffff50);
    DAT_801fec18 = DAT_801fea48;
    (*DAT_801fea48)(DAT_800cab14 + 0xe4,0xffffff9c,0xffffff9c);
    DAT_801fec18 = DAT_801feb38;
    (*DAT_801feb38)(&DAT_800c86bc,DAT_800cab14[0x163]);
    DAT_800cab14[0x87] = 3;
    *DAT_800cab14 = *DAT_800cab14 | 0xe;
  case 3:
    pbVar3 = DAT_800cab14;
    pbVar3[0xc2] = 0;
    pbVar3[0xc3] = 0;
    DAT_801fec18 = DAT_801fea48;
    (*DAT_801fea48)(DAT_800cab14 + 0xe4,6,6);
    bVar5 = DAT_800cab14[0xbc];
    DAT_800cab14[0xbc] = bVar5 - 1;
    if ((byte)(bVar5 - 1) == 0) {
      DAT_800cab14[0x87] = 4;
    }
    break;
  case 4:
    pbVar3 = DAT_800cab14;
    pbVar3[0xc2] = 0;
    pbVar3[0xc3] = 0;
    if ((DAT_800cab14[2] & 0x40) != 0) {
      DAT_801fec18 = DAT_801feb38;
      (*DAT_801feb38)(&DAT_800c3008,DAT_800cab14[0xdb]);
      pbVar3 = DAT_800cab14;
      pbVar3[0x86] = 0;
      pbVar3[0x87] = 0;
    }
  }
  return;
}

// Zombie_DeadAnimation_Case0 @ 8010eb44
/* [function] Switch body 0 of Zombie_DeadAnimation. */

void switchD_8010eb3c::Zombie_DeadAnimation_Case0(void)

{
  char cVar1;
  int unaff_s8;
  
  *(undefined1 *)(DAT_800cab14 + 0x87) = 1;
  *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
  *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
  *(undefined1 *)(DAT_800cab14 + 0xbc) = 0x46;
  *(undefined1 *)(DAT_800cab14 + 0x8c) = 3;
  *(undefined1 *)(DAT_800cab14 + 0x8a) = 1;
  if (((*(byte *)(DAT_800cab14 + 0x17e) & 1) == 0) &&
     ((*(byte *)(*(int *)(unaff_s8 + 0x34) + 0xf8) & 0xcc) == 0)) {
    DAT_801fec18 = DAT_801feb2c;
    (*DAT_801feb2c)(5,0);
  }
  DAT_801fec18 = DAT_801fe9e4;
  cVar1 = (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),
                          *(undefined4 *)(DAT_800cab14 + 0x94),0x400);
  *(char *)(DAT_800cab14 + 0x87) = *(char *)(DAT_800cab14 + 0x87) + cVar1;
  return;
}

// Zombie_DeadAnimation_Case1 @ 8010ec18
/* [function] Switch body 1 of Zombie_DeadAnimation. */

void switchD_8010eb3c::Zombie_DeadAnimation_Case1(void)

{
  char cVar1;
  
  DAT_801fec18 = DAT_801fe9e4;
  cVar1 = (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),
                          *(undefined4 *)(DAT_800cab14 + 0x94),0x400);
  *(char *)(DAT_800cab14 + 0x87) = *(char *)(DAT_800cab14 + 0x87) + cVar1;
  return;
}

// Zombie_DeadAnimation_Case2 @ 8010ec80
/* [function] Switch body 2 of Zombie_DeadAnimation. */

void switchD_8010eb3c::Zombie_DeadAnimation_Case2(void)

{
  byte *pbVar1;
  byte bVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int unaff_s8;
  
  *(undefined2 *)(unaff_s8 + 0x30) = *(undefined2 *)(DAT_800cab14 + 0x74);
  uVar4 = *(undefined4 *)(DAT_800cab14 + 0x38);
  uVar5 = *(undefined4 *)(DAT_800cab14 + 0x3c);
  uVar3 = *(undefined4 *)(DAT_800cab14 + 0x40);
  *(undefined4 *)(unaff_s8 + 0x20) = *(undefined4 *)(DAT_800cab14 + 0x34);
  *(undefined4 *)(unaff_s8 + 0x24) = uVar4;
  *(undefined4 *)(unaff_s8 + 0x28) = uVar5;
  *(undefined4 *)(unaff_s8 + 0x2c) = uVar3;
  DAT_801fec18 = DAT_801fe9f4;
  DAT_1f800000 = (*DAT_801fe9f4)(unaff_s8 + 0x10,unaff_s8 + 0x18);
  pbVar1 = DAT_800cab14;
  uVar4 = *(undefined4 *)(unaff_s8 + 0x24);
  uVar5 = *(undefined4 *)(unaff_s8 + 0x28);
  uVar3 = *(undefined4 *)(unaff_s8 + 0x2c);
  *(undefined4 *)(DAT_800cab14 + 0x34) = *(undefined4 *)(unaff_s8 + 0x20);
  *(undefined4 *)(pbVar1 + 0x38) = uVar4;
  *(undefined4 *)(pbVar1 + 0x3c) = uVar5;
  *(undefined4 *)(pbVar1 + 0x40) = uVar3;
  *(undefined2 *)(DAT_800cab14 + 0x74) = *(undefined2 *)(unaff_s8 + 0x30);
  *(undefined4 *)(unaff_s8 + 0x34) = *(undefined4 *)(DAT_800cab14 + 0x98);
  if ((((((DAT_800cab14[2] & 0x40) == 0) && (DAT_800cab14[2] != 4)) &&
       ((*(byte *)(*(int *)(unaff_s8 + 0x34) + 0xf8) & 0xcc) == 0)) &&
      ((DAT_800c8660 != 0x201 && (DAT_800cab14[0xbd] == 8)))) &&
     ((DAT_1f800000 == 0 && (((DAT_800c867a & 3) == 0 && ((DAT_800c3000 & 0x10000) == 0)))))) {
    if ((DAT_800c867a & 3) == 0) {
      bVar2 = 3;
    }
    else {
      bVar2 = 2;
    }
    DAT_800cab14[2] = bVar2;
    pbVar1 = DAT_800cab14;
    pbVar1[0x88] = 1;
    pbVar1[0x89] = 0;
    pbVar1 = DAT_800cab14;
    pbVar1[0x84] = 1;
    pbVar1[0x85] = 0;
    pbVar1[0x86] = 0;
    pbVar1[0x87] = 0;
    DAT_800cab14[0x8a] = 0;
    pbVar1 = DAT_800cab14;
    pbVar1[0x38] = 1;
    pbVar1[0x39] = 0;
    pbVar1[0x3a] = 0;
    pbVar1[0x3b] = 0;
    DAT_800cab14[0x17e] = DAT_800cab14[0x17e] & 0xfb;
    *DAT_800cab14 = *DAT_800cab14 & 0x1f;
  }
  else {
    pbVar1 = DAT_800cab14;
    pbVar1[0x88] = 0xff;
    pbVar1[0x89] = 0xff;
    DAT_801fec18 = DAT_801fea44;
    (*DAT_801fea44)(DAT_800cab14 + 0xe4,1,2,0xffff50);
    DAT_801fec18 = DAT_801fea48;
    (*DAT_801fea48)(DAT_800cab14 + 0xe4,0xffffff9c,0xffffff9c);
    DAT_801fec18 = DAT_801feb38;
    (*DAT_801feb38)(&DAT_800c86bc,DAT_800cab14[0x163]);
    DAT_800cab14[0x87] = 3;
    *DAT_800cab14 = *DAT_800cab14 | 0xe;
    pbVar1 = DAT_800cab14;
    pbVar1[0xc2] = 0;
    pbVar1[0xc3] = 0;
    DAT_801fec18 = DAT_801fea48;
    (*DAT_801fea48)(DAT_800cab14 + 0xe4,6,6);
    bVar2 = DAT_800cab14[0xbc];
    DAT_800cab14[0xbc] = bVar2 - 1;
    if ((byte)(bVar2 - 1) == 0) {
      DAT_800cab14[0x87] = 4;
    }
  }
  return;
}

// Zombie_DeadAnimation_Case3 @ 8010f010
/* [function] Switch body 3 of Zombie_DeadAnimation. */

void switchD_8010eb3c::Zombie_DeadAnimation_Case3(void)

{
  char cVar1;
  
  *(undefined2 *)(DAT_800cab14 + 0xc2) = 0;
  DAT_801fec18 = DAT_801fea48;
  (*DAT_801fea48)(DAT_800cab14 + 0xe4,6,6);
  cVar1 = *(char *)(DAT_800cab14 + 0xbc) + -1;
  *(char *)(DAT_800cab14 + 0xbc) = cVar1;
  if (cVar1 == '\0') {
    *(undefined1 *)(DAT_800cab14 + 0x87) = 4;
  }
  return;
}

// Zombie_DeadAnimation_Case4 @ 8010f0a8
/* [function] Switch body 4 of Zombie_DeadAnimation. */

void switchD_8010eb3c::Zombie_DeadAnimation_Case4(void)

{
  *(undefined2 *)(DAT_800cab14 + 0xc2) = 0;
  if ((*(byte *)(DAT_800cab14 + 2) & 0x40) != 0) {
    DAT_801fec18 = DAT_801feb38;
    (*DAT_801feb38)(&DAT_800c3008,*(undefined1 *)(DAT_800cab14 + 0xdb));
    *(undefined2 *)(DAT_800cab14 + 0x86) = 0;
  }
  return;
}

// Zombie_PlayerGrab @ 8010f13c
/* [function] Player-animation frame callback registered at DAT_800CAA18 by Stage1_RegisterHandlers.
   Runs while the player is held by a zombie: state 0 snaps the player to the zombie mouth
   (+0xC6/+0xC8) and starts the grab, 1/2 pull the player along the grab axis and wait for the
   animation event, 3/4 finish the bite, push the player out and arm the 0x96-frame recovery timer.
    */

void Zombie_PlayerGrab(void)

{
  int iVar1;
  
  switch(DAT_800c51a8 >> 0x18) {
  case 0:
    DAT_800c51e2 = 0;
    DAT_800c51e3 = 0;
    DAT_800c51a8 = CONCAT13(1,(undefined3)DAT_800c51a8);
    DAT_800c51b0 = 0;
    DAT_800c5158 = (uint)*(ushort *)(DAT_800cab14 + 0xc6);
    DAT_800c5160 = (uint)*(ushort *)(DAT_800cab14 + 200);
    DAT_801fec18 = DAT_801feaa0;
    (*DAT_801feaa0)(3,0,0,&DAT_800c5158);
    DAT_800c5124 = DAT_800c5124 | 2;
  case 1:
    DAT_801fec18 = DAT_801fea34;
    (*DAT_801fea34)(&DAT_800c5124,DAT_800c5290,DAT_800c5294);
    DAT_801fec18 = DAT_801fe9e4;
    iVar1 = (*DAT_801fe9e4)(0,DAT_800c5290,DAT_800c5294,0x400);
    if (iVar1 != 0) {
      DAT_800c51e1 = DAT_800c51e1 + '\x01';
      DAT_800c51a8 = CONCAT13(2,(undefined3)DAT_800c51a8);
      DAT_800c51e3 = 0;
    }
    break;
  case 2:
    DAT_801fec18 = DAT_801fea34;
    (*DAT_801fea34)(&DAT_800c5124,DAT_800c5290,DAT_800c5294);
    DAT_801fec18 = DAT_801fe9e4;
    (*DAT_801fe9e4)(0,DAT_800c5290,DAT_800c5294,0x400);
    break;
  case 3:
    DAT_800c51e1 = DAT_800c51e1 + '\x01';
    DAT_800c51a8 = CONCAT13(4,(undefined3)DAT_800c51a8);
    DAT_800c51e2 = 0;
    DAT_800c51e3 = 0;
  case 4:
    DAT_801fec18 = DAT_801fea34;
    (*DAT_801fea34)(&DAT_800c5124,DAT_800c5290,DAT_800c5294);
    DAT_801fec18 = DAT_801fe9e4;
    iVar1 = (*DAT_801fe9e4)(0,DAT_800c5290,DAT_800c5294,0x400);
    if (iVar1 != 0) {
      DAT_800c51a8 = 1;
      DAT_800c5124 = DAT_800c5124 & 0xfd;
      if ((DAT_800c51e1 == '\x02') || (DAT_800c51e1 == '\b')) {
        DAT_800c5198 = DAT_800c5198 + 0x800;
      }
      DAT_800c51ae = 0;
      if (DAT_800c5206 == 0) {
        DAT_800c5206 = 0x96;
      }
    }
  }
  return;
}

// Zombie_PlayerGrab_Case0 @ 8010f188
/* [function] Switch body of Zombie_PlayerGrab (Ghidra switch promotion). */

void switchD_8010f180::Zombie_PlayerGrab_Case0(void)

{
  int iVar1;
  
  DAT_800c51e2 = 0;
  DAT_800c51e3 = 0;
  DAT_800c51a8._3_1_ = 1;
  DAT_800c51b0 = 0;
  DAT_800c5158 = (uint)*(ushort *)(DAT_800cab14 + 0xc6);
  DAT_800c5160 = (uint)*(ushort *)(DAT_800cab14 + 200);
  DAT_801fec18 = DAT_801feaa0;
  (*DAT_801feaa0)(3,0,0,&DAT_800c5158);
  DAT_800c5124 = DAT_800c5124 | 2;
  DAT_801fec18 = DAT_801fea34;
  (*DAT_801fea34)(&DAT_800c5124,DAT_800c5290,DAT_800c5294);
  DAT_801fec18 = DAT_801fe9e4;
  iVar1 = (*DAT_801fe9e4)(0,DAT_800c5290,DAT_800c5294,0x400);
  if (iVar1 != 0) {
    DAT_800c51e1 = DAT_800c51e1 + '\x01';
    DAT_800c51a8._3_1_ = 2;
    DAT_800c51e3 = 0;
  }
  return;
}

// Zombie_PlayerGrab_Case1 @ 8010f220
/* [function] Switch body of Zombie_PlayerGrab (Ghidra switch promotion). */

void switchD_8010f180::Zombie_PlayerGrab_Case1(void)

{
  int iVar1;
  
  DAT_801fec18 = DAT_801fea34;
  (*DAT_801fea34)(&DAT_800c5124,DAT_800c5290,DAT_800c5294);
  DAT_801fec18 = DAT_801fe9e4;
  iVar1 = (*DAT_801fe9e4)(0,DAT_800c5290,DAT_800c5294,0x400);
  if (iVar1 != 0) {
    DAT_800c51e1 = DAT_800c51e1 + '\x01';
    DAT_800c51a8._3_1_ = 2;
    DAT_800c51e3 = 0;
  }
  return;
}

// Zombie_PlayerGrab_Case2 @ 8010f2c0
/* [function] Switch body of Zombie_PlayerGrab (Ghidra switch promotion). */

void switchD_8010f180::Zombie_PlayerGrab_Case2(void)

{
  DAT_801fec18 = DAT_801fea34;
  (*DAT_801fea34)(&DAT_800c5124,DAT_800c5290,DAT_800c5294);
  DAT_801fec18 = DAT_801fe9e4;
  (*DAT_801fe9e4)(0,DAT_800c5290,DAT_800c5294,0x400);
  return;
}

// Zombie_PlayerGrab_Case3 @ 8010f328
/* [function] Switch body of Zombie_PlayerGrab (Ghidra switch promotion). */

void switchD_8010f180::Zombie_PlayerGrab_Case3(void)

{
  int iVar1;
  
  DAT_800c51e1 = DAT_800c51e1 + '\x01';
  DAT_800c51a8 = CONCAT13(4,(undefined3)DAT_800c51a8);
  DAT_800c51e2 = 0;
  DAT_800c51e3 = 0;
  DAT_801fec18 = DAT_801fea34;
  (*DAT_801fea34)(&DAT_800c5124,DAT_800c5290,DAT_800c5294);
  DAT_801fec18 = DAT_801fe9e4;
  iVar1 = (*DAT_801fe9e4)(0,DAT_800c5290,DAT_800c5294,0x400);
  if (iVar1 != 0) {
    DAT_800c51a8 = 1;
    DAT_800c5124 = DAT_800c5124 & 0xfd;
    if ((DAT_800c51e1 == '\x02') || (DAT_800c51e1 == '\b')) {
      DAT_800c5198 = DAT_800c5198 + 0x800;
    }
    DAT_800c51ae = 0;
    if (DAT_800c5206 == 0) {
      DAT_800c5206 = 0x96;
    }
  }
  return;
}

// Zombie_PlayerGrab_Case4 @ 8010f360
/* [function] Switch body of Zombie_PlayerGrab (Ghidra switch promotion). */

void switchD_8010f180::Zombie_PlayerGrab_Case4(void)

{
  int iVar1;
  
  DAT_801fec18 = DAT_801fea34;
  (*DAT_801fea34)(&DAT_800c5124,DAT_800c5290,DAT_800c5294);
  DAT_801fec18 = DAT_801fe9e4;
  iVar1 = (*DAT_801fe9e4)(0,DAT_800c5290,DAT_800c5294,0x400);
  if (iVar1 != 0) {
    DAT_800c51a8 = 1;
    DAT_800c5124 = DAT_800c5124 & 0xfd;
    if ((DAT_800c51e1 == '\x02') || (DAT_800c51e1 == '\b')) {
      DAT_800c5198 = DAT_800c5198 + 0x800;
    }
    DAT_800c51ae = 0;
    if (DAT_800c5206 == 0) {
      DAT_800c5206 = 0x96;
    }
  }
  return;
}

// Zombie_ComputeHeadAngle @ 8010f474
/* [function] Builds the head/joint transform, aims it at the player and stores the resulting angle
   into entity+0xC2; called by the pushed-back walk. */

void Zombie_ComputeHeadAngle(byte param_1)

{
  undefined2 uVar1;
  int iVar2;
  byte local_18;
  
  iVar2 = *(int *)(DAT_800cab14 + 0x98);
  DAT_801fec18 = DAT_801fe960;
  (*DAT_801fe960)(DAT_800cab14 + 0x72,DAT_800cab14 + 0x20);
  DAT_801fec18 = DAT_801feb14;
  (*DAT_801feb14)(DAT_800cab14 + 0x20,iVar2 + 0x24,&DAT_1f8003e0);
  DAT_801fec18 = DAT_801feb4c;
  (*DAT_801feb4c)(&DAT_1f8003e0,iVar2 + 0xa0);
  iVar2 = iVar2 + (uint)param_1 * 0x174 + 0x26c;
  for (local_18 = 3; local_18 != 0; local_18 = local_18 - 1) {
    DAT_801fec18 = DAT_801feb4c;
    (*DAT_801feb4c)(&DAT_1f8003e0,iVar2 + (uint)local_18 * -0x7c + 0xa0);
  }
  DAT_1f8003f4 = DAT_1f8003f4 - *(int *)(iVar2 + 0x58);
  DAT_1f8003f8 = 0;
  DAT_1f8003fc = DAT_1f8003fc - *(int *)(iVar2 + 0x60);
  DAT_801fec18 = DAT_801fea50;
  (*DAT_801fea50)(&DAT_1f8003f4,&DAT_1f8003d0);
  DAT_801fec18 = DAT_801fea54;
  uVar1 = (*DAT_801fea54)(DAT_1f8003d0 + DAT_1f8003d8);
  *(undefined2 *)(DAT_800cab14 + 0xc2) = uVar1;
  return;
}

// Zombie_SettleProneBody @ 8010f6dc
/* [function] Prone/corpse body settle: when the body-part Y is below -100 (or the animation frame
   is below 6) it offsets the model joints +0x58/+0x60 so the body lies flat on the floor. */

void Zombie_SettleProneBody(byte *param_1,short param_2)

{
  int iVar1;
  short local_30;
  short local_2e;
  short local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  int local_18;
  
  if ((DAT_800c3000 & 1) != 0) {
    local_18 = *(int *)(DAT_800cab14 + 0xac) + 0xf8;
  }
  if ((*(int *)(param_1 + 0x5c) < -100) || ((param_1[3] & 0x1f) < 6)) {
    local_2e = (6 - (param_1[3] & 0x1f)) * 0x10;
    local_30 = (6 - (param_1[3] & 0x1f)) * 8;
    local_2c = 0x40;
    DAT_801fec18 = DAT_801fe960;
    (*DAT_801fe960)(&local_30,&DAT_1f8003e0);
    DAT_801fec18 = DAT_801feac4;
    (*DAT_801feac4)(param_1 + 0x44,&DAT_1f8003e0);
    DAT_1f8003e0 = *DAT_801fec10;
    DAT_1f8003e4 = DAT_801fec10[1];
    DAT_1f8003e8 = DAT_801fec10[2];
    DAT_1f8003ec = DAT_801fec10[3];
    DAT_1f8003f0 = DAT_801fec10[4];
    DAT_1f8003f4 = DAT_801fec10[5];
    DAT_1f8003f8 = DAT_801fec10[6];
    DAT_1f8003fc = DAT_801fec10[7];
    DAT_801fec18 = DAT_801feab8;
    (*DAT_801feab8)((int)*(short *)(DAT_800cab14 + 0x74),&DAT_1f8003e0);
    DAT_801fec18 = DAT_801feabc;
    (*DAT_801feabc)(&DAT_1f8003e0,param_1 + 4,&local_30);
    local_28 = *(undefined4 *)(param_1 + 0x58);
    local_24 = *(undefined4 *)(param_1 + 0x5c);
    local_20 = *(undefined4 *)(param_1 + 0x60);
    local_1c = *(undefined4 *)(param_1 + 100);
    *(uint *)(param_1 + 0x58) =
         *(int *)(param_1 + 0x58) + ((int)local_30 - (int)local_30 * ((param_1[3] & 0x40) >> 6) * 2)
    ;
    *(uint *)(param_1 + 0x60) =
         *(int *)(param_1 + 0x60) + ((int)local_2c - (int)local_2c * (uint)(param_1[3] >> 7) * 2);
    DAT_1f8003cc = 0;
    DAT_1f8003ca = 0;
    DAT_1f8003c8 = 0;
    DAT_801fec18 = DAT_801feac8;
    iVar1 = (*DAT_801feac8)(param_1 + 0x58,&DAT_1f8003c8);
    if (iVar1 != 0) {
      *(undefined4 *)(param_1 + 0x58) = local_28;
      *(undefined4 *)(param_1 + 0x60) = local_20;
      param_1[3] = param_1[3] ^ 0x40;
      *(uint *)(param_1 + 0x58) =
           *(int *)(param_1 + 0x58) +
           ((int)local_30 - (int)local_30 * ((param_1[3] & 0x40) >> 6) * 2);
      *(uint *)(param_1 + 0x60) =
           *(int *)(param_1 + 0x60) + ((int)local_2c - (int)local_2c * (uint)(param_1[3] >> 7) * 2);
      DAT_801fec18 = DAT_801feac8;
      iVar1 = (*DAT_801feac8)(param_1 + 0x58,&DAT_1f8003c8);
      if (iVar1 != 0) {
        param_1[3] = param_1[3] ^ 0xc0;
      }
      *(undefined4 *)(param_1 + 0x58) = local_28;
      *(undefined4 *)(param_1 + 0x60) = local_20;
      *(short *)(param_1 + 4) = *(short *)(param_1 + 4) >> 1;
      DAT_1f8003d8 = 0;
      DAT_1f8003d4 = 0;
      DAT_1f8003d0 = 0;
      DAT_801fec18 = DAT_801fea3c;
      (*DAT_801fea3c)(0,0,0,param_1 + 0x44,&DAT_1f8003d0,0);
    }
    *(ushort *)(param_1 + 6) = *(short *)(param_1 + 6) - param_2 * (ushort)param_1[2];
    *(int *)(param_1 + 0x5c) = *(int *)(param_1 + 0x5c) - (int)*(short *)(param_1 + 6);
    if (-0x65 < *(int *)(param_1 + 0x5c)) {
      param_1[0x5c] = 0x9c;
      param_1[0x5d] = 0xff;
      param_1[0x5e] = 0xff;
      param_1[0x5f] = 0xff;
      param_1[3] = param_1[3] + 1;
      *(short *)(param_1 + 6) = -*(short *)(param_1 + 6);
      *(short *)(param_1 + 6) = *(short *)(param_1 + 6) >> 2;
      param_1[2] = 0;
      *(short *)(param_1 + 4) = *(short *)(param_1 + 4) + 0x28;
      DAT_1f8003d8 = 0;
      DAT_1f8003d4 = 0;
      DAT_1f8003d0 = 0;
      DAT_801fec18 = DAT_801fea3c;
      (*DAT_801fea3c)(0,0,0,param_1 + 0x44,&DAT_1f8003d0,0);
      DAT_801fec18 = DAT_801feb2c;
      (*DAT_801feb2c)(8,0);
    }
    if (0 < *(short *)(param_1 + 4)) {
      param_1[4] = 0;
      param_1[5] = 0;
    }
    param_1[2] = param_1[2] + 1;
  }
  else {
    *param_1 = *param_1 & 0xfc;
  }
  return;
}

// Zombie_GetGrabEscapeInput @ 8010fdec
/* [function] Reads the pad bits at 0x800CF850 (0xF000 / 0xF0 groups) and returns 0-3; the attack
   FSM uses it to vary the player grab escape. */

char Zombie_GetGrabEscapeInput(void)

{
  undefined1 local_10;
  
  local_10 = '\0';
  if ((DAT_800cf850 & 0xf000) != 0) {
    local_10 = '\x03';
  }
  if ((DAT_800cf850 & 0xf0) != 0) {
    local_10 = local_10 + '\x02';
  }
  return local_10;
}

// Zombie_ActionUpdate @ 8010fe74
/* [function] State 8 (SCD-driven path). Tail-jumps through Zombie_SCDActionTable[entity+0x86]; only
   slots 0, 2, 10, 11, 12, 13 are live. */

void Zombie_ActionUpdate(void)

{
  (*(code *)(&Zombie_SCDActionTable)[*(byte *)(DAT_800cab14 + 0x86)])();
  return;
}

// Zombie_SCD_NoAction @ 8010fee0
/* [function] SCD action 0: empty no-op. */

void Zombie_SCD_NoAction(void)

{
  return;
}

// Zombie_SCD_Roar @ 8010ff00
/* [function] SCD action 2 (aggressive roar): walks to the SCD target at +0xC6/+0xC8, plays the roar
   and hands back to the normal chase. */

void Zombie_SCD_Roar(void)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  
  bVar1 = *(byte *)(DAT_800cab14 + 0x87);
  if (bVar1 != 1) {
    if (1 < bVar1) {
      if (bVar1 == 2) {
        DAT_1f8003d0 = (uint)*(ushort *)(DAT_800cab14 + 0xc6);
        DAT_1f8003d8 = (uint)*(ushort *)(DAT_800cab14 + 200);
        DAT_1f8003d4 = 0;
        DAT_801fec18 = DAT_801fea24;
        (*DAT_801fea24)(&DAT_1f8003d0,0x40);
        if (*(char *)(DAT_800cab14 + 0xbe) == '\b') {
          DAT_801fec18 = DAT_801feb2c;
          (*DAT_801feb2c)(1,0);
        }
        if (*(char *)(DAT_800cab14 + 0xbe) == '\x1d') {
          DAT_801fec18 = DAT_801feb2c;
          (*DAT_801feb2c)(1,0);
        }
        DAT_801fec18 = DAT_801fe9e4;
        (*DAT_801fe9e4)(*(ushort *)(DAT_800cab14 + 0xe0) & 1,*(undefined4 *)(DAT_800cab14 + 0x90),
                        *(undefined4 *)(DAT_800cab14 + 0x94),0x400);
        DAT_801fec18 = DAT_801fea54;
        uVar3 = (*DAT_801fea54)((*(int *)(DAT_800cab14 + 0x34) -
                                (uint)*(ushort *)(DAT_800cab14 + 0xc6)) *
                                (*(int *)(DAT_800cab14 + 0x34) -
                                (uint)*(ushort *)(DAT_800cab14 + 0xc6)) +
                                (*(int *)(DAT_800cab14 + 0x3c) -
                                (uint)*(ushort *)(DAT_800cab14 + 200)) *
                                (*(int *)(DAT_800cab14 + 0x3c) -
                                (uint)*(ushort *)(DAT_800cab14 + 200)));
        if (uVar3 < 0x96) {
          *(char *)(DAT_800cab14 + 0x87) = *(char *)(DAT_800cab14 + 0x87) + '\x01';
        }
      }
      else if (bVar1 == 3) {
        DAT_801fec18 = DAT_801feb38;
        (*DAT_801feb38)(&DAT_800c3008,*(undefined1 *)(DAT_800cab14 + 0xdb));
        if ((*(byte *)(DAT_800cab14 + 0xdc) & 0x80) == 0) {
          *(undefined2 *)(DAT_800cab14 + 0x86) = 0;
        }
        else {
          *(undefined1 *)(DAT_800cab14 + 0x87) = 2;
        }
      }
      goto LAB_80110388;
    }
    if (bVar1 != 0) goto LAB_80110388;
    *(char *)(DAT_800cab14 + 0x87) = *(char *)(DAT_800cab14 + 0x87) + '\x01';
    *(undefined2 *)(DAT_800cab14 + 0xc2) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbd) = 2;
    *(undefined1 *)(DAT_800cab14 + 0x8c) = 3;
    DAT_801fec18 = DAT_801feb2c;
    (*DAT_801feb2c)(4,0);
  }
  DAT_801fec18 = DAT_801fe9e4;
  iVar2 = (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),
                          *(undefined4 *)(DAT_800cab14 + 0x94),0x400);
  if (iVar2 != 0) {
    *(char *)(DAT_800cab14 + 0x87) = *(char *)(DAT_800cab14 + 0x87) + '\x01';
    *(undefined2 *)(DAT_800cab14 + 0xc2) = 0x23;
    *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbd) = 3;
    *(undefined1 *)(DAT_800cab14 + 0x8c) = 3;
  }
LAB_80110388:
  DAT_801fec18 = DAT_801fea20;
  (*DAT_801fea20)(0);
  return;
}

// Zombie_SCD_Headshot @ 801103bc
/* [function] SCD action 10 (headshot): bursts the head joint (+0xF8), emits the bone/billboard
   effects aimed away from the shooter and plays the head-explosion sound. */

void Zombie_SCD_Headshot(void)

{
  int iVar1;
  
  *(undefined1 *)(DAT_800cab14 + 0xbd) = 8;
  *(undefined2 *)(DAT_800cab14 + 0xc2) = 0x14;
  if (*(char *)(DAT_800cab14 + 0x87) == '\0') {
    DAT_1f8003d0 = 100;
    DAT_1f8003d4 = 0xfffff5c4;
    DAT_1f8003d8 = 0;
    iVar1 = *(int *)(DAT_800cab14 + 0x98);
    DAT_801fec18 = DAT_801fea40;
    (*DAT_801fea40)(iVar1 + 0xf8,0x1e,2,3);
    DAT_801fec18 = DAT_801fea3c;
    (*DAT_801fea3c)(3,0,((int)DAT_800c5198 - (int)*(short *)(DAT_800cab14 + 0x74)) + 0x800,
                    DAT_800cab14 + 0x20,&DAT_1f8003d0,0);
    DAT_1f8003d0 = 0;
    DAT_1f8003d4 = 0xfffffda8;
    DAT_1f8003d8 = 0;
    DAT_801fec18 = DAT_801fea3c;
    (*DAT_801fea3c)(0,3,0,iVar1 + 0x44,&DAT_1f8003d0,0);
    DAT_801fec18 = DAT_801fea3c;
    (*DAT_801fea3c)(4,0,((int)DAT_800c5198 - (int)*(short *)(DAT_800cab14 + 0x74)) + 0x600,
                    DAT_800cab14 + 0x20,&DAT_1f8003d0,0);
    DAT_801fec18 = DAT_801fea3c;
    (*DAT_801fea3c)(4,2,((int)DAT_800c5198 - (int)*(short *)(DAT_800cab14 + 0x74)) + 0x700,
                    DAT_800cab14 + 0x20,&DAT_1f8003d0,0);
    DAT_801fec18 = DAT_801fea3c;
    (*DAT_801fea3c)(4,3,((int)DAT_800c5198 - (int)*(short *)(DAT_800cab14 + 0x74)) + 0x900,
                    DAT_800cab14 + 0x20,&DAT_1f8003d0,0);
    DAT_801fec18 = DAT_801feb2c;
    (*DAT_801feb2c)(6,0);
  }
  if (*(char *)(DAT_800cab14 + 0xbe) == '\b') {
    DAT_801fec18 = DAT_801feb2c;
    (*DAT_801feb2c)(1,0);
  }
  if (*(char *)(DAT_800cab14 + 0xbe) == '\x1a') {
    DAT_801fec18 = DAT_801feb2c;
    (*DAT_801feb2c)(0,0);
  }
  Zombie_DeadAnimation();
  DAT_801fec18 = DAT_801fea20;
  (*DAT_801fea20)(0);
  return;
}

// Zombie_SCD_Dying @ 80110748
/* [function] SCD action 11 (crawl and die): plays animation 0xA and the dead-animation driver with
   the crawl speed. */

void Zombie_SCD_Dying(void)

{
  *(undefined1 *)(DAT_800cab14 + 0xbd) = 10;
  *(undefined2 *)(DAT_800cab14 + 0xc2) = 0x14;
  if (*(char *)(DAT_800cab14 + 0xbe) == '\x12') {
    DAT_801fec18 = DAT_801feb2c;
    (*DAT_801feb2c)(2,0);
  }
  if (*(byte *)(DAT_800cab14 + 0xbe) < 5) {
    *(short *)(DAT_800cab14 + 0xc2) = *(short *)(DAT_800cab14 + 0xc2) + 0x5a;
  }
  Zombie_DeadAnimation();
  DAT_801fec18 = DAT_801fea20;
  (*DAT_801fea20)(0x800);
  return;
}

// Zombie_SCD_Vomiting @ 80110834
/* [function] SCD action 12 (vomit variant 1): animation 4 through Zombie_ShortPushBack. */

void Zombie_SCD_Vomiting(void)

{
  *(undefined1 *)(DAT_800cab14 + 0xbd) = 4;
  Zombie_ShortPushBack();
  if ((*(byte *)(DAT_800cab14 + 0x87) & 2) != 0) {
    DAT_801fec18 = DAT_801feb38;
    (*DAT_801feb38)(&DAT_800c3008,*(undefined1 *)(DAT_800cab14 + 0xdb));
    *(undefined2 *)(DAT_800cab14 + 0x86) = 0;
  }
  return;
}

// Zombie_SCD_Vomiting2 @ 801108e0
/* [function] SCD action 13 (vomit variant 2): animation 5 through Zombie_ShortPushBack. */

void Zombie_SCD_Vomiting2(void)

{
  *(undefined1 *)(DAT_800cab14 + 0xbd) = 5;
  Zombie_ShortPushBack();
  if ((*(byte *)(DAT_800cab14 + 0x87) & 2) != 0) {
    DAT_801fec18 = DAT_801feb38;
    (*DAT_801feb38)(&DAT_800c3008,*(undefined1 *)(DAT_800cab14 + 0xdb));
    *(undefined2 *)(DAT_800cab14 + 0x86) = 0;
  }
  return;
}
