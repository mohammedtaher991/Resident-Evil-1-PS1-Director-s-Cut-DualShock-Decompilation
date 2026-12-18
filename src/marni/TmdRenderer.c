// src/marni/TmdRenderer.c - Marni / PS1 engine layer
// SLUS_007.47 (Resident Evil Director's Cut DualShock, PS1 NTSC-U) - Ghidra decompilation
// Author:  Mohammed Taher
// https://github.com/mohammedtaher991/Resident-Evil-1-PS1-Director-s-Cut-DualShock-Decompilation
// 15 functions
// Addresses are virtual addresses in the loaded program (base 0x80010000).

// Model_AllocJointSlots @ 80030c50
/* [game] Assigns the entity's joint storage: reads the joint count from the model header (+0x90 to
   +0x8D), sets +0x98 to the arena and advances 0x800CAB1C by count*stride. */

void Model_AllocJointSlots(int param_1,uint param_2)

{
  *(undefined1 *)(param_1 + 0x8d) = *(undefined1 *)(*(int *)(param_1 + 0x90) + 4);
  *(int *)(param_1 + 0x98) = DAT_800cab1c;
  DAT_800cab1c = ((param_2 & 0xffff) >> 2) * (uint)*(byte *)(param_1 + 0x8d) * 4 + DAT_800cab1c;
  return;
}

// Model_ReverseJoints @ 80030f8c
/* [game] Reverses the joint order in a model's 0x1C-byte joint table (swaps entries from both
   ends). */

void Model_ReverseJoints(int param_1)

{
  undefined2 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined2 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined2 *puVar8;
  uint uVar9;
  
  iVar6 = *(int *)(*(int *)(param_1 + 8) + 0x10);
  uVar9 = (uint)*(ushort *)(*(int *)(param_1 + 8) + 0x14);
  iVar2 = (uVar9 - 1) * 0x1c;
  puVar7 = (undefined4 *)(iVar6 + iVar2 + 0x14);
  puVar8 = (undefined2 *)(iVar6 + iVar2 + 8);
  puVar5 = puVar7 + 1;
  puVar4 = puVar8 + 2;
  do {
    uVar1 = *puVar8;
    uVar9 = uVar9 + 0xffff;
    *puVar8 = *puVar4;
    *puVar4 = uVar1;
    puVar4 = puVar4 + -0xe;
    uVar3 = *puVar7;
    puVar8 = puVar8 + -0xe;
    *puVar7 = *puVar5;
    *puVar5 = uVar3;
    puVar5 = puVar5 + -7;
    puVar7 = puVar7 + -7;
  } while ((uVar9 & 0xffff) != 0);
  return;
}

// Model_CloneJoints @ 8003100c
/* [game] Clones the entity's joint block and model data into the scratch arena, relinking the
   GsDOBJ5 objects to the copy. */

void Model_CloneJoints(void)

{
  int iVar1;
  u_long *puVar2;
  int iVar3;
  int *piVar4;
  uint n;
  GsDOBJ5 *objp;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  
  iVar7 = (int)DAT_800cab1c;
  iVar1 = DAT_800cab14;
  uVar8 = (uint)*(byte *)(DAT_800cab14 + 0x8d);
  *(u_long **)(DAT_800cab14 + 0xac) = DAT_800cab1c;
  DAT_800cab1c = (u_long *)(uVar8 * 0x7c + (int)DAT_800cab1c);
  iVar5 = *(int *)(iVar1 + 0x98);
  piVar4 = *(int **)(iVar5 + 0x14);
  iVar1 = *piVar4;
  MemCopy(DAT_800cab1c,piVar4,iVar1 - (int)piVar4);
  MemCopy(iVar7,iVar5,uVar8 * 0x7c);
  puVar2 = (u_long *)((iVar1 - (int)piVar4 & 0xfffffffcU) + (int)DAT_800cab1c);
  *(u_long **)(iVar7 + 0x14) = DAT_800cab1c;
  iVar3 = *(int *)(iVar7 + 0x14);
  iVar1 = *(int *)(iVar5 + 0x14);
  uVar6 = 0;
  DAT_1f800020 = (ulong)DAT_800cab1c;
  DAT_800cab1c = puVar2;
  if (uVar8 != 0) {
    piVar4 = (int *)(iVar7 + 0x14);
    do {
      objp = (GsDOBJ5 *)(iVar7 + 0xc);
      n = uVar6 & 0xff;
      uVar6 = uVar6 + 1;
      GsLinkObject5(DAT_1f800020,objp,n);
      iVar5 = *piVar4;
      piVar4[-1] = iVar7 + 0x20;
      piVar4 = piVar4 + 0x1f;
      iVar7 = iVar7 + 0x7c;
      *(int *)(iVar5 + 0x10) = (iVar3 - iVar1) + *(int *)(iVar5 + 0x10);
      Model_ReverseJoints(objp);
      DAT_800cab1c = GsPresetObject(objp,DAT_800cab1c);
    } while ((uVar6 & 0xff) < uVar8);
  }
  return;
}

// Model_AllocDrawBuffers @ 8003116c
/* [game] Allocates the two model draw buffers (entity+0xB0/+0xB4, 0x7A00/0x1A00 bytes) from the
   model arena. */

void Model_AllocDrawBuffers(void)

{
  int iVar1;
  
  iVar1 = DAT_800cab14;
  *(int *)(DAT_800cab14 + 0xb0) = DAT_800cab1c;
  *(int *)(iVar1 + 0xb4) = DAT_800cab1c + 0x7a00;
  DAT_800cab1c = DAT_800cab1c + 0x9400;
  return;
}

// Model_CloneJointMesh @ 800311a0
/* [game] Clones one joint's mesh into the draw buffer, relinks its GsDOBJ5 and presets the object.
    */

void Model_CloneJointMesh(uint param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  GsDOBJ5 *objp;
  int iVar4;
  
  iVar1 = (param_1 & 0xff) * 0x7c;
  iVar4 = *(int *)(DAT_800cab14 + 0x98) + iVar1;
  piVar3 = *(int **)(iVar4 + 0x14);
  iVar1 = *(int *)(DAT_800cab14 + 0xac) + iVar1;
  MemCopy(*(undefined4 *)(DAT_800cab14 + 0xb0),piVar3,*piVar3 - (int)piVar3);
  iVar2 = DAT_800cab14;
  objp = (GsDOBJ5 *)(iVar1 + 0xc);
  *(undefined4 *)(iVar1 + 0x14) = *(undefined4 *)(DAT_800cab14 + 0xb0);
  *(undefined4 *)(iVar1 + 0x18) = *(undefined4 *)(iVar2 + 0xb4);
  GsLinkObject5(*(ulong *)(iVar2 + 0xb0),objp,0);
  iVar2 = *(int *)(iVar1 + 0x14);
  *(int *)(iVar2 + 0x10) = (iVar2 - *(int *)(iVar4 + 0x14)) + *(int *)(iVar2 + 0x10);
  Model_ReverseJoints(objp);
  GsPresetObject(objp,*(u_long **)(DAT_800cab14 + 0xb4));
  return;
}

// Model_CopyJointState @ 8003127c
/* [game] Copies the joint state blocks (0x7C each) from the animation copy to the draw copy for all
   joints. */

void Model_CopyJointState(void)

{
  char cVar1;
  byte bVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  byte *pbVar7;
  byte *pbVar8;
  byte *pbVar9;
  uint uVar10;
  
  uVar10 = (uint)*(byte *)(DAT_800cab14 + 0x8d);
  iVar3 = uVar10 * 0x7c + -0x7c;
  pbVar8 = (byte *)(*(int *)(DAT_800cab14 + 0x98) + iVar3);
  pbVar7 = (byte *)(*(int *)(DAT_800cab14 + 0xac) + iVar3);
  pbVar9 = pbVar7 + 0x58;
  do {
    *pbVar7 = *pbVar8;
    uVar4 = *(undefined4 *)(pbVar8 + 0x48);
    uVar5 = *(undefined4 *)(pbVar8 + 0x4c);
    uVar6 = *(undefined4 *)(pbVar8 + 0x50);
    *(undefined4 *)(pbVar9 + -0x14) = *(undefined4 *)(pbVar8 + 0x44);
    *(undefined4 *)(pbVar9 + -0x10) = uVar4;
    *(undefined4 *)(pbVar9 + -0xc) = uVar5;
    *(undefined4 *)(pbVar9 + -8) = uVar6;
    uVar4 = *(undefined4 *)(pbVar8 + 0x58);
    uVar5 = *(undefined4 *)(pbVar8 + 0x5c);
    uVar6 = *(undefined4 *)(pbVar8 + 0x60);
    *(undefined4 *)(pbVar9 + -4) = *(undefined4 *)(pbVar8 + 0x54);
    *(undefined4 *)pbVar9 = uVar4;
    *(undefined4 *)(pbVar9 + 4) = uVar5;
    *(undefined4 *)(pbVar9 + 8) = uVar6;
    if ((*pbVar7 & 0x40) != 0) {
      cVar1 = Room_TestViewLine((uint)DAT_800c8662 * 0x2c + DAT_800cab10 + 0x9c,
                                (DAT_800c3000 & 2) != 0,pbVar9);
      if (cVar1 == '\0') {
        bVar2 = *pbVar7 & 0xfe;
      }
      else {
        bVar2 = *pbVar7 | 1;
      }
      *pbVar7 = bVar2;
      if ((*pbVar8 & 1) == 0) {
        *pbVar7 = *pbVar7 & 0xfe;
      }
    }
    pbVar8 = pbVar8 + -0x7c;
    pbVar9 = pbVar9 + -0x7c;
    uVar10 = uVar10 - 1;
    pbVar7 = pbVar7 + -0x7c;
  } while ((uVar10 & 0xff) != 0);
  return;
}

// Model_AdvancePointer @ 8003ffe8
/* [game (recovered)] Advances the current model pointer 0x800CAB1C by (param & 0xFF) * 0x78 (one
   0x78-byte model descriptor per entity type). */

void Model_AdvancePointer(uint param_1)

{
  DAT_800cab1c = (param_1 & 0xff) * 0x78 + DAT_800cab1c;
  return;
}

// EntityModel_InitRoomModels @ 8005530c
/* [game] Room-load entity model setup: points the model buffer base 0x800CAB1C at the overlay
   region 0x80105400, resets the model list, calls EntityModel_SetupDrawCallbacks, marks the current
   room's model slot as loaded in 0x800CF870 and LoadImage's the 0x40x0x38 model palette block to
   VRAM before InitRoomScene. Called by InitRoom and LoadRoom. */

void EntityModel_InitRoomModels(void)

{
  RECT local_18;
  
  DAT_800c8663 = 0x1f;
  DAT_800cf870 = &DAT_800c879c + (uint)(byte)DAT_800c8660 * 0x20;
  if (-1 < DAT_800cf62f) {
    Sound_StopAllVoices();
  }
  DAT_800b9d08 = 0xff;
  DAT_800cab1c = (u_long *)&DAT_80105400;
  EntityModel_SetupDrawCallbacks();
  DAT_800cab20 = DAT_800cab1c;
  if ((DAT_800c3004 & 0x10000000) != 0) {
    DAT_800cf870[DAT_800c8660._1_1_] = 0xff;
  }
  local_18.x = 0x3c0;
  local_18.y = 0x1c4;
  local_18.w = 0x40;
  local_18.h = 0x38;
  LoadImage(&local_18,DAT_800cab1c);
  InitRoomScene();
  return;
}

// EntityModel_SetupDrawCallbacks @ 80055410
/* [game] Installs the entity draw-function table in the 0x801FEC1C overlay block: sets entry +0x4C
   to Player_DrawModel and every other handler (+0x5C..+0xBC) to the generic entity draw function
   FUN_8005B400, and rebases 0x800CAB1C by 0x801FED44. Called from EntityModel_InitRoomModels. */

void EntityModel_SetupDrawCallbacks(void)

{
  int iVar1;
  
  Overlay_LoadFileBlock(2,*(undefined2 *)(&DAT_8009697c + (uint)(byte)DAT_800c8660 * 2));
  DAT_800cab1c = &DAT_80105400 + DAT_801fed44;
  WaitVSync(1);
  iVar1 = DAT_801fec1c;
  *(code **)(DAT_801fec1c + 0x4c) = Player_DrawModel;
  *(code **)(iVar1 + 0x5c) = Player_DrawShadow;
  *(code **)(iVar1 + 0x60) = Player_DrawShadow;
  *(code **)(iVar1 + 100) = Player_DrawShadow;
  *(code **)(iVar1 + 0x68) = Player_DrawShadow;
  *(code **)(iVar1 + 0x6c) = Player_DrawShadow;
  *(code **)(iVar1 + 0x70) = Player_DrawShadow;
  *(code **)(iVar1 + 0x74) = Player_DrawShadow;
  *(code **)(iVar1 + 0x78) = Player_DrawShadow;
  *(code **)(iVar1 + 0x7c) = Player_DrawShadow;
  *(code **)(iVar1 + 0x80) = Player_DrawShadow;
  *(code **)(iVar1 + 0x84) = Player_DrawShadow;
  *(code **)(iVar1 + 0x88) = Player_DrawShadow;
  *(code **)(iVar1 + 0x8c) = Player_DrawShadow;
  *(code **)(iVar1 + 0x90) = Player_DrawShadow;
  *(code **)(iVar1 + 0x94) = Player_DrawShadow;
  *(code **)(iVar1 + 0x98) = Player_DrawShadow;
  *(code **)(iVar1 + 0x9c) = Player_DrawShadow;
  *(code **)(iVar1 + 0xa0) = Player_DrawShadow;
  *(code **)(iVar1 + 0xa4) = Player_DrawShadow;
  *(code **)(iVar1 + 0xa8) = Player_DrawShadow;
  *(code **)(iVar1 + 0xac) = Player_DrawShadow;
  *(code **)(iVar1 + 0xb0) = Player_DrawShadow;
  *(code **)(iVar1 + 0xb4) = Player_DrawShadow;
  *(code **)(iVar1 + 0xb8) = Player_DrawShadow;
  *(code **)(iVar1 + 0xbc) = Player_DrawShadow;
  return;
}

// Model_ApplyTexturePageOffset @ 8005c83c
/* [game (recovered)] Walks the GsDOBJ primitive list of a model (param_2) and patches the
   texture-page/CLUT fields of every primitive flagged 0x4000000: param_1 0 = U offset (param_3), 1
   = V offset (param_4), 2 = both. */

undefined4 Model_ApplyTexturePageOffset(byte param_1,undefined4 *param_2,int param_3,int param_4)

{
  uint *puVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uVar7;
  
  uVar7 = *param_2;
  if (param_2[1] == 0) {
    GsMapModelingData(param_2 + 1);
  }
  uVar6 = param_2[2];
  uVar4 = 0;
  if (uVar6 != 0) {
    puVar2 = param_2 + 8;
    do {
      uVar5 = *puVar2;
      puVar1 = (uint *)puVar2[-1];
      uVar3 = 0;
      if (uVar5 != 0) {
        do {
          if ((*puVar1 & 0x4000000) != 0) {
            if (param_1 == 1) {
LAB_8005c90c:
              puVar1[1] = param_4 * 0x400000 + puVar1[1];
            }
            else if (param_1 < 2) {
              if (param_1 == 0) {
                puVar1[2] = param_3 * 0x10000 + puVar1[2];
              }
            }
            else if (param_1 == 2) {
              puVar1[2] = param_3 * 0x10000 + puVar1[2];
              goto LAB_8005c90c;
            }
          }
          puVar1 = puVar1 + (*puVar1 >> 8 & 0xff) + 1;
          uVar3 = uVar3 + 1;
        } while (uVar3 < uVar5);
      }
      uVar4 = uVar4 + 1;
      puVar2 = puVar2 + 7;
    } while (uVar4 < uVar6);
  }
  return uVar7;
}

// Model_LinkObjectAndPreset @ 8005c988
/* [game (recovered)] Maps the modeling data of param_1, links the GsDOBJ5 at +0xC to param_2 with
   coord param_3, clears the attribute and presets the object into the 0x800CAB1C chain. */

void Model_LinkObjectAndPreset(int param_1,GsDOBJ5 *param_2,GsCOORDINATE2 *param_3)

{
  if (*(int *)(param_1 + 4) == 0) {
    GsMapModelingData((ulong *)(param_1 + 4));
  }
  GsLinkObject5(param_1 + 0xc,param_2,0);
  param_2->coord2 = param_3;
  param_2->attribute = 0;
  DAT_800cab1c = GsPresetObject(param_2,DAT_800cab1c);
  return;
}

// Model_SetMeshColorGT3 @ 8005f53c
/* [game] Recolours every POLY_GT3 in a model's primitive list: walks the packet list at +0x18 and
   writes the three colours (param_2/3/4) into each 0x28-byte packet. */

void Model_SetMeshColorGT3(byte *param_1,undefined1 param_2,undefined1 param_3,undefined1 param_4)

{
  undefined1 *puVar1;
  POLY_GT3 *p;
  uint uVar2;
  
  if ((*param_1 & 1) != 0) {
    uVar2 = 0;
    *param_1 = *param_1 & 0xfe | 0x28;
    DAT_1f800000 = *(int *)(*(int *)(param_1 + 0x14) + 0x14) << 1;
    p = (POLY_GT3 *)(*(int *)(param_1 + 0x18) + 8);
    if (0 < DAT_1f800000) {
      puVar1 = (undefined1 *)(*(int *)(param_1 + 0x18) + 0xe);
      do {
        SetPolyGT3(p);
        puVar1[0x16] = param_2;
        puVar1[10] = param_2;
        puVar1[-2] = param_2;
        puVar1[0x17] = param_3;
        puVar1[0xb] = param_3;
        puVar1[-1] = param_3;
        puVar1[0x18] = param_4;
        puVar1[0xc] = param_4;
        *puVar1 = param_4;
        puVar1 = puVar1 + 0x28;
        uVar2 = uVar2 + 1;
        p = p + 1;
      } while ((int)(uVar2 & 0xffff) < DAT_1f800000);
    }
  }
  return;
}

// Model_SetMeshColor @ 8005f624
/* [game] Recolours a model's flat primitives: sets the 0x80 flag and writes the three colours into
   every 0x28-byte packet, also handling the mirrored draw copy when 0x800C3000 bit 0 is set. */

void Model_SetMeshColor(byte *param_1,uint param_2,uint param_3,uint param_4)

{
  uint *puVar1;
  uint uVar2;
  
  *param_1 = *param_1 | 0x80;
  DAT_1f800000 = *(int *)(*(int *)(param_1 + 0x14) + 0x14) << 1;
  uVar2 = 0;
  if (0 < DAT_1f800000) {
    puVar1 = (uint *)(*(int *)(param_1 + 0x18) + 0x24);
    do {
      uVar2 = uVar2 + 1;
      puVar1[-6] = param_2 & 0xffffff | puVar1[-6] & 0xff000000;
      puVar1[-3] = param_3 & 0xffffff | puVar1[-3] & 0xff000000;
      *puVar1 = param_4 & 0xffffff | *puVar1 & 0xff000000;
      puVar1 = puVar1 + 10;
    } while ((int)(uVar2 & 0xffff) < DAT_1f800000);
  }
  if ((DAT_800c3000 & 1) != 0) {
    param_1 = param_1 + (*(int *)(DAT_800cab14 + 0xac) - *(int *)(DAT_800cab14 + 0x98));
    DAT_1f800018 = param_1;
    *param_1 = *param_1 | 0x80;
    DAT_1f800000 = *(int *)(*(int *)(param_1 + 0x14) + 0x14) << 1;
    uVar2 = 0;
    if (0 < DAT_1f800000) {
      puVar1 = (uint *)(*(int *)(param_1 + 0x18) + 0x24);
      do {
        uVar2 = uVar2 + 1;
        puVar1[-6] = param_2 & 0xffffff | puVar1[-6] & 0xff000000;
        puVar1[-3] = param_3 & 0xffffff | puVar1[-3] & 0xff000000;
        *puVar1 = param_4 & 0xffffff | *puVar1 & 0xff000000;
        puVar1 = puVar1 + 10;
      } while ((int)(uVar2 & 0xffff) < DAT_1f800000);
    }
  }
  return;
}

// Tmd_InitPrimPackets @ 80060988
/* [game (recovered)] Builds the DR_MODE + semi-transparent POLY_F4 packet pairs for param_1 model
   parts in the model buffer at param_2 (0x100-byte slots), sets the prim colours and advances the
   model pointer 0x800CAB1C by param_1*0x100. */

void Tmd_InitPrimPackets(uint param_1,int param_2,undefined4 param_3)

{
  char cVar1;
  char cVar2;
  char cVar3;
  int iVar4;
  void *p0;
  int iVar5;
  
  DAT_1f800000 = (param_1 & 0xff) - 1;
  if (DAT_1f800000 != -1) {
    cVar3 = (char)((uint)param_3 >> 8);
    cVar2 = (char)((uint)param_3 >> 0x10);
    do {
      SetPolyF4((POLY_F4 *)(param_2 + DAT_1f800000 * 0x100 + 0xc));
      SetSemiTrans((void *)(param_2 + DAT_1f800000 * 0x100 + 0xc),1);
      iVar4 = GetGraphType();
      iVar5 = 0x200;
      if (iVar4 != 1) {
        iVar4 = GetGraphType();
        iVar5 = 0x80;
        if (iVar4 == 2) {
          iVar5 = 0x200;
        }
      }
      SetDrawMode((DR_MODE *)(param_2 + DAT_1f800000 * 0x100),0,0,iVar5,(RECT *)0x0);
      cVar1 = (char)param_3;
      *(char *)(DAT_1f800000 * 0x100 + param_2 + 0x10) = cVar1 + (char)DAT_1f800000 * '\b';
      *(char *)(DAT_1f800000 * 0x100 + param_2 + 0x11) = cVar3 + (char)DAT_1f800000 * '\x10';
      *(char *)(DAT_1f800000 * 0x100 + param_2 + 0x12) = cVar2 + (char)DAT_1f800000 * '\x10';
      p0 = (void *)(param_2 + DAT_1f800000 * 0x100);
      MargePrim(p0,(void *)((int)p0 + 0xc));
      SetPolyF4((POLY_F4 *)(param_2 + DAT_1f800000 * 0x100 + 0x30));
      SetSemiTrans((void *)(param_2 + DAT_1f800000 * 0x100 + 0x30),1);
      iVar4 = GetGraphType();
      iVar5 = 0x200;
      if (iVar4 != 1) {
        iVar4 = GetGraphType();
        iVar5 = 0x80;
        if (iVar4 == 2) {
          iVar5 = 0x200;
        }
      }
      SetDrawMode((DR_MODE *)(param_2 + DAT_1f800000 * 0x100 + 0x24),0,0,iVar5,(RECT *)0x0);
      *(char *)(DAT_1f800000 * 0x100 + param_2 + 0x34) = cVar1 + (char)DAT_1f800000 * '\b';
      *(char *)(DAT_1f800000 * 0x100 + param_2 + 0x35) = cVar3 + (char)DAT_1f800000 * '\x10';
      *(char *)(DAT_1f800000 * 0x100 + param_2 + 0x36) = cVar2 + (char)DAT_1f800000 * '\x10';
      iVar4 = param_2 + DAT_1f800000 * 0x100;
      MargePrim((void *)(iVar4 + 0x24),(void *)(iVar4 + 0x30));
      SetPolyF4((POLY_F4 *)(param_2 + DAT_1f800000 * 0x100 + 0x54));
      SetSemiTrans((void *)(param_2 + DAT_1f800000 * 0x100 + 0x54),1);
      iVar4 = GetGraphType();
      iVar5 = 0x200;
      if (iVar4 != 1) {
        iVar4 = GetGraphType();
        iVar5 = 0x80;
        if (iVar4 == 2) {
          iVar5 = 0x200;
        }
      }
      SetDrawMode((DR_MODE *)(param_2 + DAT_1f800000 * 0x100 + 0x48),0,0,iVar5,(RECT *)0x0);
      *(char *)(DAT_1f800000 * 0x100 + param_2 + 0x58) = cVar1 + (char)DAT_1f800000 * '\b';
      *(char *)(DAT_1f800000 * 0x100 + param_2 + 0x59) = cVar3 + (char)DAT_1f800000 * '\x10';
      *(char *)(DAT_1f800000 * 0x100 + param_2 + 0x5a) = cVar2 + (char)DAT_1f800000 * '\x10';
      iVar4 = param_2 + DAT_1f800000 * 0x100;
      MargePrim((void *)(iVar4 + 0x48),(void *)(iVar4 + 0x54));
      SetPolyF4((POLY_F4 *)(param_2 + DAT_1f800000 * 0x100 + 0x78));
      SetSemiTrans((void *)(param_2 + DAT_1f800000 * 0x100 + 0x78),1);
      iVar4 = GetGraphType();
      iVar5 = 0x200;
      if (iVar4 != 1) {
        iVar4 = GetGraphType();
        iVar5 = 0x80;
        if (iVar4 == 2) {
          iVar5 = 0x200;
        }
      }
      SetDrawMode((DR_MODE *)(param_2 + DAT_1f800000 * 0x100 + 0x6c),0,0,iVar5,(RECT *)0x0);
      *(char *)(DAT_1f800000 * 0x100 + param_2 + 0x7c) = cVar1 + (char)DAT_1f800000 * '\b';
      *(char *)(DAT_1f800000 * 0x100 + param_2 + 0x7d) = cVar3 + (char)DAT_1f800000 * '\x10';
      *(char *)(DAT_1f800000 * 0x100 + param_2 + 0x7e) = cVar2 + (char)DAT_1f800000 * '\x10';
      iVar4 = param_2 + DAT_1f800000 * 0x100;
      MargePrim((void *)(iVar4 + 0x6c),(void *)(iVar4 + 0x78));
      DAT_1f800000 = DAT_1f800000 + -1;
    } while (DAT_1f800000 != -1);
  }
  DAT_800cab1c = (param_1 & 0xff) * 0x100 + DAT_800cab1c;
  return;
}

// Tmd_DrawModelPrim @ 80060dd8
/* [game (recovered)] TMD model-part renderer: copies the two 4x4 matrices into the part slot at
   param_1+0x90/+0xB0 and, in draw mode, transforms the four corners (ApplyMatrixSV), projects them
   with RotAverage4 and adds the quad to the ordering table. param_6 = part index, param_7 = 0 build
   / non-zero draw. */

void Tmd_DrawModelPrim(int param_1,short *param_2,short *param_3,uint param_4,uint param_5,
                      byte param_6,byte param_7)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  uint uVar9;
  SVECTOR SStack_e0;
  SVECTOR SStack_d8;
  SVECTOR SStack_d0;
  SVECTOR SStack_c8;
  long lStack_c0;
  long alStack_bc [37];
  
  uVar9 = (uint)param_7;
  if (uVar9 == 0) {
    param_1 = (uint)param_6 * 0x100 + param_1;
    uVar4 = *(undefined4 *)(param_2 + 2);
    uVar7 = *(undefined4 *)(param_2 + 4);
    uVar8 = *(undefined4 *)(param_2 + 6);
    *(undefined4 *)(param_1 + 0x90) = *(undefined4 *)param_2;
    *(undefined4 *)(param_1 + 0x94) = uVar4;
    *(undefined4 *)(param_1 + 0x98) = uVar7;
    *(undefined4 *)(param_1 + 0x9c) = uVar8;
    uVar4 = *(undefined4 *)(param_2 + 10);
    uVar7 = *(undefined4 *)(param_2 + 0xc);
    uVar8 = *(undefined4 *)(param_2 + 0xe);
    *(undefined4 *)(param_1 + 0xa0) = *(undefined4 *)(param_2 + 8);
    *(undefined4 *)(param_1 + 0xa4) = uVar4;
    *(undefined4 *)(param_1 + 0xa8) = uVar7;
    *(undefined4 *)(param_1 + 0xac) = uVar8;
    uVar4 = *(undefined4 *)(param_3 + 2);
    uVar7 = *(undefined4 *)(param_3 + 4);
    uVar8 = *(undefined4 *)(param_3 + 6);
    *(undefined4 *)(param_1 + 0xb0) = *(undefined4 *)param_3;
    *(undefined4 *)(param_1 + 0xb4) = uVar4;
    *(undefined4 *)(param_1 + 0xb8) = uVar7;
    *(undefined4 *)(param_1 + 0xbc) = uVar8;
    uVar4 = *(undefined4 *)(param_3 + 10);
    uVar7 = *(undefined4 *)(param_3 + 0xc);
    uVar8 = *(undefined4 *)(param_3 + 0xe);
    *(undefined4 *)(param_1 + 0xc0) = *(undefined4 *)(param_3 + 8);
    *(undefined4 *)(param_1 + 0xc4) = uVar4;
    *(undefined4 *)(param_1 + 200) = uVar7;
    *(undefined4 *)(param_1 + 0xcc) = uVar8;
    *(short *)(param_1 + 0xd0) = *param_2 + (short)(((int)*param_3 - (int)*param_2) / 2);
    *(short *)(param_1 + 0xd2) = param_2[1] + (short)(((int)param_3[1] - (int)param_2[1]) / 2);
    *(short *)(param_1 + 0xd4) = param_2[2] + (short)(((int)param_3[2] - (int)param_2[2]) / 2);
    *(short *)(param_1 + 0xd6) = param_2[3] + (short)(((int)param_3[3] - (int)param_2[3]) / 2);
    *(short *)(param_1 + 0xd8) = param_2[4] + (short)(((int)param_3[4] - (int)param_2[4]) / 2);
    *(short *)(param_1 + 0xda) = param_2[5] + (short)(((int)param_3[5] - (int)param_2[5]) / 2);
    *(short *)(param_1 + 0xdc) = param_2[6] + (short)(((int)param_3[6] - (int)param_2[6]) / 2);
    *(short *)(param_1 + 0xde) = param_2[7] + (short)(((int)param_3[7] - (int)param_2[7]) / 2);
    *(short *)(param_1 + 0xe0) = param_2[8] + (short)(((int)param_3[8] - (int)param_2[8]) / 2);
    *(int *)(param_1 + 0xe4) =
         (*(int *)(param_3 + 10) - *(int *)(param_2 + 10)) / 2 + *(int *)(param_2 + 10);
    *(int *)(param_1 + 0xe8) =
         (*(int *)(param_3 + 0xc) - *(int *)(param_2 + 0xc)) / 2 + *(int *)(param_2 + 0xc);
    iVar2 = *(int *)(param_3 + 0xe) - *(int *)(param_2 + 0xe);
    uVar3 = iVar2 / 2 + *(int *)(param_2 + 0xe);
    *(uint *)(param_1 + 0xec) = uVar3;
    uVar9 = param_4 + 3 & 3;
    uVar6 = param_4 & 3;
    uVar3 = (*(int *)((param_4 + 3) - uVar9) << (3 - uVar9) * 8 |
            uVar3 & 0xffffffffU >> (uVar9 + 1) * 8) & -1 << (4 - uVar6) * 8 |
            *(uint *)(param_4 - uVar6) >> uVar6 * 8;
    uVar9 = param_4 + 7 & 3;
    uVar6 = param_4 + 4 & 3;
    uVar5 = (*(int *)((param_4 + 7) - uVar9) << (3 - uVar9) * 8 |
            -(iVar2 >> 0x1f) & 0xffffffffU >> (uVar9 + 1) * 8) & -1 << (4 - uVar6) * 8 |
            *(uint *)((param_4 + 4) - uVar6) >> uVar6 * 8;
    uVar9 = param_1 + 0xf3U & 3;
    puVar1 = (uint *)((param_1 + 0xf3U) - uVar9);
    *puVar1 = *puVar1 & -1 << (uVar9 + 1) * 8 | uVar3 >> (3 - uVar9) * 8;
    uVar9 = param_1 + 0xf0U & 3;
    puVar1 = (uint *)((param_1 + 0xf0U) - uVar9);
    *puVar1 = *puVar1 & 0xffffffffU >> (4 - uVar9) * 8 | uVar3 << uVar9 * 8;
    uVar9 = param_1 + 0xf7U & 3;
    puVar1 = (uint *)((param_1 + 0xf7U) - uVar9);
    *puVar1 = *puVar1 & -1 << (uVar9 + 1) * 8 | uVar5 >> (3 - uVar9) * 8;
    uVar9 = param_1 + 0xf4U & 3;
    puVar1 = (uint *)((param_1 + 0xf4U) - uVar9);
    *puVar1 = *puVar1 & 0xffffffffU >> (4 - uVar9) * 8 | uVar5 << uVar9 * 8;
    uVar9 = param_5 + 3 & 3;
    uVar6 = param_5 & 3;
    uVar3 = (*(int *)((param_5 + 3) - uVar9) << (3 - uVar9) * 8 |
            uVar3 & 0xffffffffU >> (uVar9 + 1) * 8) & -1 << (4 - uVar6) * 8 |
            *(uint *)(param_5 - uVar6) >> uVar6 * 8;
    uVar9 = param_5 + 7 & 3;
    uVar6 = param_5 + 4 & 3;
    uVar6 = (*(int *)((param_5 + 7) - uVar9) << (3 - uVar9) * 8 |
            uVar5 & 0xffffffffU >> (uVar9 + 1) * 8) & -1 << (4 - uVar6) * 8 |
            *(uint *)((param_5 + 4) - uVar6) >> uVar6 * 8;
    uVar9 = param_1 + 0xfbU & 3;
    puVar1 = (uint *)((param_1 + 0xfbU) - uVar9);
    *puVar1 = *puVar1 & -1 << (uVar9 + 1) * 8 | uVar3 >> (3 - uVar9) * 8;
    uVar9 = param_1 + 0xf8U & 3;
    puVar1 = (uint *)((param_1 + 0xf8U) - uVar9);
    *puVar1 = *puVar1 & 0xffffffffU >> (4 - uVar9) * 8 | uVar3 << uVar9 * 8;
    uVar9 = param_1 + 0xffU & 3;
    puVar1 = (uint *)((param_1 + 0xffU) - uVar9);
    *puVar1 = *puVar1 & -1 << (uVar9 + 1) * 8 | uVar6 >> (3 - uVar9) * 8;
    uVar9 = param_1 + 0xfcU & 3;
    puVar1 = (uint *)((param_1 + 0xfcU) - uVar9);
    *puVar1 = *puVar1 & 0xffffffffU >> (4 - uVar9) * 8 | uVar6 << uVar9 * 8;
  }
  else {
    DAT_1f800000 = uVar9 - 1;
    do {
      iVar2 = DAT_1f800000 * 0x100 + param_1;
      *(undefined4 *)(iVar2 + 400) = *(undefined4 *)(iVar2 + 0x90);
      *(undefined4 *)(iVar2 + 0x194) = *(undefined4 *)(iVar2 + 0x94);
      *(undefined4 *)(iVar2 + 0x198) = *(undefined4 *)(iVar2 + 0x98);
      *(undefined4 *)(iVar2 + 0x19c) = *(undefined4 *)(iVar2 + 0x9c);
      *(undefined4 *)(iVar2 + 0x1a0) = *(undefined4 *)(iVar2 + 0xa0);
      *(undefined4 *)(iVar2 + 0x1a4) = *(undefined4 *)(iVar2 + 0xa4);
      *(undefined4 *)(iVar2 + 0x1a8) = *(undefined4 *)(iVar2 + 0xa8);
      *(undefined4 *)(iVar2 + 0x1ac) = *(undefined4 *)(iVar2 + 0xac);
      iVar2 = DAT_1f800000 * 0x100 + param_1;
      *(undefined4 *)(iVar2 + 0x1b0) = *(undefined4 *)(iVar2 + 0xb0);
      *(undefined4 *)(iVar2 + 0x1b4) = *(undefined4 *)(iVar2 + 0xb4);
      *(undefined4 *)(iVar2 + 0x1b8) = *(undefined4 *)(iVar2 + 0xb8);
      *(undefined4 *)(iVar2 + 0x1bc) = *(undefined4 *)(iVar2 + 0xbc);
      *(undefined4 *)(iVar2 + 0x1c0) = *(undefined4 *)(iVar2 + 0xc0);
      *(undefined4 *)(iVar2 + 0x1c4) = *(undefined4 *)(iVar2 + 0xc4);
      *(undefined4 *)(iVar2 + 0x1c8) = *(undefined4 *)(iVar2 + 200);
      *(undefined4 *)(iVar2 + 0x1cc) = *(undefined4 *)(iVar2 + 0xcc);
      iVar2 = DAT_1f800000 * 0x100 + param_1;
      *(undefined4 *)(iVar2 + 0x1d0) = *(undefined4 *)(iVar2 + 0xd0);
      *(undefined4 *)(iVar2 + 0x1d4) = *(undefined4 *)(iVar2 + 0xd4);
      *(undefined4 *)(iVar2 + 0x1d8) = *(undefined4 *)(iVar2 + 0xd8);
      *(undefined4 *)(iVar2 + 0x1dc) = *(undefined4 *)(iVar2 + 0xdc);
      *(undefined4 *)(iVar2 + 0x1e0) = *(undefined4 *)(iVar2 + 0xe0);
      *(undefined4 *)(iVar2 + 0x1e4) = *(undefined4 *)(iVar2 + 0xe4);
      *(undefined4 *)(iVar2 + 0x1e8) = *(undefined4 *)(iVar2 + 0xe8);
      *(undefined4 *)(iVar2 + 0x1ec) = *(undefined4 *)(iVar2 + 0xec);
      DAT_1f800000 = DAT_1f800000 + -1;
    } while (DAT_1f800000 != -1);
    uVar4 = *(undefined4 *)(param_2 + 2);
    uVar7 = *(undefined4 *)(param_2 + 4);
    uVar8 = *(undefined4 *)(param_2 + 6);
    *(undefined4 *)(param_1 + 0x90) = *(undefined4 *)param_2;
    *(undefined4 *)(param_1 + 0x94) = uVar4;
    *(undefined4 *)(param_1 + 0x98) = uVar7;
    *(undefined4 *)(param_1 + 0x9c) = uVar8;
    uVar4 = *(undefined4 *)(param_2 + 10);
    uVar7 = *(undefined4 *)(param_2 + 0xc);
    uVar8 = *(undefined4 *)(param_2 + 0xe);
    *(undefined4 *)(param_1 + 0xa0) = *(undefined4 *)(param_2 + 8);
    *(undefined4 *)(param_1 + 0xa4) = uVar4;
    *(undefined4 *)(param_1 + 0xa8) = uVar7;
    *(undefined4 *)(param_1 + 0xac) = uVar8;
    uVar4 = *(undefined4 *)(param_3 + 2);
    uVar7 = *(undefined4 *)(param_3 + 4);
    uVar8 = *(undefined4 *)(param_3 + 6);
    *(undefined4 *)(param_1 + 0xb0) = *(undefined4 *)param_3;
    *(undefined4 *)(param_1 + 0xb4) = uVar4;
    *(undefined4 *)(param_1 + 0xb8) = uVar7;
    *(undefined4 *)(param_1 + 0xbc) = uVar8;
    uVar4 = *(undefined4 *)(param_3 + 10);
    uVar7 = *(undefined4 *)(param_3 + 0xc);
    uVar8 = *(undefined4 *)(param_3 + 0xe);
    *(undefined4 *)(param_1 + 0xc0) = *(undefined4 *)(param_3 + 8);
    *(undefined4 *)(param_1 + 0xc4) = uVar4;
    *(undefined4 *)(param_1 + 200) = uVar7;
    *(undefined4 *)(param_1 + 0xcc) = uVar8;
    DAT_1f800000 = uVar9 - 1;
    *(short *)(param_1 + 0xd0) = *param_2 + (short)(((int)*param_3 - (int)*param_2) / 2);
    *(short *)(param_1 + 0xd2) = param_2[1] + (short)(((int)param_3[1] - (int)param_2[1]) / 2);
    iVar2 = param_1 + DAT_1f800000 * 0x100;
    *(short *)(param_1 + 0xd4) = param_2[2] + (short)(((int)param_3[2] - (int)param_2[2]) / 2);
    *(short *)(param_1 + 0xd6) = param_2[3] + (short)(((int)param_3[3] - (int)param_2[3]) / 2);
    *(short *)(param_1 + 0xd8) = param_2[4] + (short)(((int)param_3[4] - (int)param_2[4]) / 2);
    *(short *)(param_1 + 0xda) = param_2[5] + (short)(((int)param_3[5] - (int)param_2[5]) / 2);
    *(short *)(param_1 + 0xdc) = param_2[6] + (short)(((int)param_3[6] - (int)param_2[6]) / 2);
    *(short *)(param_1 + 0xde) = param_2[7] + (short)(((int)param_3[7] - (int)param_2[7]) / 2);
    *(short *)(param_1 + 0xe0) = param_2[8] + (short)(((int)param_3[8] - (int)param_2[8]) / 2);
    *(int *)(param_1 + 0xe4) =
         (*(int *)(param_3 + 10) - *(int *)(param_2 + 10)) / 2 + *(int *)(param_2 + 10);
    *(int *)(param_1 + 0xe8) =
         (*(int *)(param_3 + 0xc) - *(int *)(param_2 + 0xc)) / 2 + *(int *)(param_2 + 0xc);
    *(int *)(param_1 + 0xec) =
         (*(int *)(param_3 + 0xe) - *(int *)(param_2 + 0xe)) / 2 + *(int *)(param_2 + 0xe);
    ApplyMatrixSV((MATRIX *)(iVar2 + 0x1b0),(SVECTOR *)(iVar2 + 0x1f0),&SStack_d0);
    iVar2 = DAT_1f800000 * 0x100 + param_1;
    SStack_d0.vx = SStack_d0.vx + *(short *)(iVar2 + 0x1c4);
    SStack_d0.vy = SStack_d0.vy + *(short *)(iVar2 + 0x1c8);
    SStack_d0.vz = SStack_d0.vz + *(short *)(iVar2 + 0x1cc);
    ApplyMatrixSV((MATRIX *)(iVar2 + 400),(SVECTOR *)(iVar2 + 0x1f8),&SStack_c8);
    iVar2 = DAT_1f800000 * 0x100 + param_1;
    SStack_c8.vx = SStack_c8.vx + *(short *)(iVar2 + 0x1c4);
    SStack_c8.vy = SStack_c8.vy + *(short *)(iVar2 + 0x1c8);
    SStack_c8.vz = SStack_c8.vz + *(short *)(iVar2 + 0x1cc);
    do {
      iVar2 = DAT_1f800000 * 0x100 + param_1;
      *(short *)(iVar2 + 0xf2) = *(short *)(iVar2 + 0xf2) + 0x32;
      *(short *)(iVar2 + 0xfa) = *(short *)(iVar2 + 0xfa) + 100;
      ApplyMatrixSV((MATRIX *)(iVar2 + 0xd0),(SVECTOR *)(iVar2 + 0xf0),&SStack_e0);
      iVar2 = DAT_1f800000 * 0x100 + param_1;
      SStack_e0.vx = SStack_e0.vx + *(short *)(iVar2 + 0xe4);
      SStack_e0.vy = SStack_e0.vy + *(short *)(iVar2 + 0xe8);
      SStack_e0.vz = SStack_e0.vz + *(short *)(iVar2 + 0xec);
      ApplyMatrixSV((MATRIX *)(iVar2 + 0xd0),(SVECTOR *)(iVar2 + 0xf8),&SStack_d8);
      iVar2 = DAT_1f800000 * 0x100 + param_1;
      SStack_d8.vx = SStack_d8.vx + *(short *)(iVar2 + 0xe4);
      SStack_d8.vy = SStack_d8.vy + *(short *)(iVar2 + 0xe8);
      SStack_d8.vz = SStack_d8.vz + *(short *)(iVar2 + 0xec);
      *(short *)(iVar2 + 0xf2) = *(short *)(iVar2 + 0xf2) + -0x32;
      *(short *)(iVar2 + 0xfa) = *(short *)(iVar2 + 0xfa) + -100;
      SetRotMatrix(DAT_801fec14);
      SetTransMatrix(DAT_801fec14);
      iVar2 = param_1 + DAT_1f800000 * 0x100;
      uVar9 = RotAverage4(&SStack_e0,&SStack_d8,&SStack_d0,&SStack_c8,
                          (long *)(iVar2 + (uint)DAT_800c3010 * 0x24 + 0x14),
                          (long *)(iVar2 + (uint)DAT_800c3010 * 0x24 + 0x18),
                          (long *)(iVar2 + (uint)DAT_800c3010 * 0x24 + 0x1c),
                          (long *)(iVar2 + (uint)DAT_800c3010 * 0x24 + 0x20),&lStack_c0,alStack_bc);
      if (0xfef < uVar9) {
        uVar9 = 0xff0;
      }
      AddPrim((void *)((uVar9 >> 4) * 4 + (&DAT_800c88cc)[(uint)DAT_800c3010 * 5]),
              (void *)(param_1 + DAT_1f800000 * 0x100 + (uint)DAT_800c3010 * 0x24));
      iVar2 = param_1 + DAT_1f800000 * 0x100;
      ApplyMatrixSV((MATRIX *)(iVar2 + 0xb0),(SVECTOR *)(iVar2 + 0xf0),&SStack_d0);
      iVar2 = DAT_1f800000 * 0x100 + param_1;
      SStack_d0.vx = SStack_d0.vx + *(short *)(iVar2 + 0xc4);
      SStack_d0.vy = SStack_d0.vy + *(short *)(iVar2 + 200);
      SStack_d0.vz = SStack_d0.vz + *(short *)(iVar2 + 0xcc);
      ApplyMatrixSV((MATRIX *)(iVar2 + 0xb0),(SVECTOR *)(iVar2 + 0xf8),&SStack_c8);
      iVar2 = DAT_1f800000 * 0x100 + param_1;
      SStack_c8.vx = SStack_c8.vx + *(short *)(iVar2 + 0xc4);
      SStack_c8.vy = SStack_c8.vy + *(short *)(iVar2 + 200);
      SStack_c8.vz = SStack_c8.vz + *(short *)(iVar2 + 0xcc);
      SetRotMatrix(DAT_801fec14);
      SetTransMatrix(DAT_801fec14);
      iVar2 = param_1 + DAT_1f800000 * 0x100;
      uVar9 = RotAverage4(&SStack_e0,&SStack_d8,&SStack_d0,&SStack_c8,
                          (long *)((uint)DAT_800c3010 * 0x24 + iVar2 + 0x5c),
                          (long *)((uint)DAT_800c3010 * 0x24 + iVar2 + 0x60),
                          (long *)((uint)DAT_800c3010 * 0x24 + iVar2 + 100),
                          (long *)((uint)DAT_800c3010 * 0x24 + iVar2 + 0x68),&lStack_c0,alStack_bc);
      if (0xfef < uVar9) {
        uVar9 = 0xff0;
      }
      AddPrim((void *)((uVar9 >> 4) * 4 + (&DAT_800c88cc)[(uint)DAT_800c3010 * 5]),
              (void *)(param_1 + DAT_1f800000 * 0x100 + (uint)DAT_800c3010 * 0x24 + 0x48));
      DAT_1f800000 = DAT_1f800000 + -1;
    } while (DAT_1f800000 != -1);
  }
  return;
}
