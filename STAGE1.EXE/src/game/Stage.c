// src/game/Stage.c - STAGE1.EXE stage overlay
// Resident Evil Director's Cut DualShock (PS1 NTSC-U) - Ghidra decompilation
// Author:  Mohammed Taher
// https://github.com/mohammedtaher991/Resident-Evil-1-PS1-Director-s-Cut-DualShock-Decompilation
// 4 functions
// Addresses are virtual addresses in the loaded program.

// Stage1_RegisterHandlers @ 80105534
/* [function] Stage overlay entry init (called from start): installs the per-stage callbacks into
   the resident globals - entity-id handler table 0x801221E4 (DAT_801FEC1C),
   DAT_800CAA18/0x800CAAB8/0x800CAA78/0x800CAAA0, DAT_801FEC04, DAT_801FEC08, and the mode table
   DAT_801FEC00 (normal 0x80122014 / arrange 0x801220FC selected by g_status_flags bit 0x20000),
   then jumps to the stage main loop. */

void Stage1_RegisterHandlers(void)

{
  MonsterPlant_NoAction();
  DAT_801fec1c = &Stage1_EntityHandlerTable;
  DAT_800caa18 = Zombie_PlayerGrab;
  DAT_800caab8 = Cerberus_PlayerGrab;
  DAT_800caa78 = Crow_PlayerGrab;
  DAT_800caaa0 = MonsterPlant_PlayerGrab;
  DAT_801fec04 = &Stage1_Data_801222A4;
  DAT_801fec08 = &Stage1_Data_80121EE8;
  if ((DAT_800c3004 & 0x20000) == 0) {
    DAT_801fec00 = &Stage1_ModeTable_Normal;
  }
  else {
    DAT_801fec00 = &Stage1_ModeTable_Arrange;
  }
  DAT_801fec18 = DAT_801fe908;
  (*DAT_801fe908)();
  return;
}

// Stage_Enemy2_Update @ 8011098c
/* [function] Second enemy-type update dispatcher (STAGE1): tail-jumps through
   Stage_Enemy2_StateTable[entity+0x84]. 28 states. */

void Stage_Enemy2_Update(void)

{
  byte *pbVar1;
  char cVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  
  iVar4 = *(int *)(DAT_800cab14 + 0x34);
  iVar5 = *(int *)(DAT_800cab14 + 0x3c);
  if ((DAT_800cab00 & 4) != 0) {
    (*(code *)(&Stage_Enemy2_StateTable)[DAT_800cab14[0x84]])();
    DAT_801fec18 = DAT_801fe9e8;
    (*DAT_801fe9e8)(DAT_800cab14);
    DAT_801fec18 = DAT_801fe9ec;
    (*DAT_801fe9ec)(&DAT_800c5124,DAT_800cab14);
    DAT_801fec18 = DAT_801fe9f0;
    (*DAT_801fe9f0)();
    *(ushort *)(DAT_800cab14 + 0x178) = (*(ushort *)(DAT_800cab14 + 0x178) & 7) << 1;
    if ((*DAT_800cab14 & 4) == 0) {
      cVar2 = Cerberus_CheckMovement();
      *(ushort *)(DAT_800cab14 + 0x178) = *(ushort *)(DAT_800cab14 + 0x178) | (short)cVar2;
    }
    else {
      *(undefined2 *)(DAT_800cab14 + 0x6c) = *(undefined2 *)(DAT_800cab14 + 0x34);
      *(undefined2 *)(DAT_800cab14 + 0x6e) = *(undefined2 *)(DAT_800cab14 + 0x38);
      *(undefined2 *)(DAT_800cab14 + 0x70) = *(undefined2 *)(DAT_800cab14 + 0x3c);
    }
  }
  if ((((*(ushort *)(DAT_800cab14 + 0x178) & 1) == 0) && (*(int *)(DAT_800cab14 + 0x34) == iVar4))
     && (*(int *)(DAT_800cab14 + 0x3c) == iVar5)) {
    *(ushort *)(DAT_800cab14 + 0x178) = *(ushort *)(DAT_800cab14 + 0x178) | 0x10;
  }
  pbVar1 = DAT_800cab14;
  pbVar1[0x1c] = 0;
  pbVar1[0x1d] = 0;
  pbVar1[0x1e] = 0;
  pbVar1[0x1f] = 0;
  DAT_801fec18 = DAT_801fe9fc;
  bVar3 = (*DAT_801fe9fc)(DAT_800cab14 + 0x34,DAT_800cab0c);
  DAT_800cab14[3] = bVar3;
  if (DAT_800cab14[3] != 0) {
    DAT_801fec18 = DAT_801fea00;
    (*DAT_801fea00)(DAT_800cab14 + 0x34,DAT_800cab14 + 0xe4,0,(int)*(short *)(DAT_800cab14 + 0x74));
  }
  return;
}

// Stage_Enemy3_Update @ 80111f00
/* [function] Third enemy-type update dispatcher (STAGE1): action_behavior path, tail-jumps through
   Stage_Enemy3_ActionTable[entity+0x86]. 28 entries. */

void Stage_Enemy3_Update(void)

{
  int iVar1;
  
  if (*(byte *)(DAT_800cab14 + 0x86) < 2) {
    DAT_801fec18 = DAT_801fea20;
    (*DAT_801fea20)(0);
  }
  (*(code *)(&Stage_Enemy3_ActionTable)[*(byte *)(DAT_800cab14 + 0x86)])();
  Cerberus_BiteDecision();
  DAT_801fec18 = DAT_801fe9e4;
  iVar1 = (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),
                          *(undefined4 *)(DAT_800cab14 + 0x94),0x200);
  if (iVar1 != 0) {
    DAT_801fec18 = DAT_801feb2c;
    (*DAT_801feb2c)(0,0);
  }
  return;
}

// Stage_Enemy4_Update @ 8011dc20
/* [function] Fourth enemy-type update dispatcher (STAGE1): tail-jumps through
   Stage_Enemy4_StateTable[entity+0x84]. 37 states. */

void Stage_Enemy4_Update(void)

{
  undefined1 uVar1;
  int iVar2;
  
  iVar2 = *(int *)(DAT_800cab14 + 0x98);
  if ((DAT_800cab00 & 4) != 0) {
    (*(code *)(&Stage_Enemy4_StateTable)[*(byte *)(DAT_800cab14 + 0x84)])();
    **(short **)(DAT_800cab14 + 8) = *(short *)(iVar2 + 0x5ac) - *(short *)(DAT_800cab14 + 0x34);
    *(short *)(*(int *)(DAT_800cab14 + 8) + 2) =
         *(short *)(iVar2 + 0x5b0) - *(short *)(DAT_800cab14 + 0x38);
    *(short *)(*(int *)(DAT_800cab14 + 8) + 4) =
         *(short *)(iVar2 + 0x5b4) - *(short *)(DAT_800cab14 + 0x3c);
  }
  *(undefined4 *)(DAT_800cab14 + 0x1c) = 0;
  DAT_801fec18 = DAT_801fe9fc;
  uVar1 = (*DAT_801fe9fc)(DAT_800cab14 + 0x34,DAT_800cab0c);
  *(undefined1 *)(DAT_800cab14 + 3) = uVar1;
  if ((*(char *)(DAT_800cab14 + 3) != '\0') && ((*(ushort *)(DAT_800cab14 + 0x182) & 1) != 0)) {
    DAT_801fec18 = DAT_801fea00;
    (*DAT_801fea00)(iVar2 + 0x5ac,DAT_800cab14 + 0xe4,0,(int)*(short *)(DAT_800cab14 + 0x74));
  }
  return;
}
