// src/game/Motion.c - Game logic
// SLUS_007.47 (Resident Evil Director's Cut DualShock, PS1 NTSC-U) - Ghidra decompilation
// Author:  Mohammed Taher
// https://github.com/mohammedtaher991/Resident-Evil-1-PS1-Director-s-Cut-DualShock-Decompilation
// 5 functions
// Addresses are virtual addresses in the loaded program (base 0x80010000).

// AdvanceMotionFrame @ 8001bea0
/* [game] Core actor-motion stepper: moves the 0x18-byte keyframe pointer forward, interpolates the
   frame fields (position, rotation, height, scale) into the actor record 0x800C3024+idx*0x84 and
   re-enters the walk cycle. Called by almost every motion opcode. */

void AdvanceMotionFrame(undefined4 param_1,undefined4 param_2,uint param_3,uint param_4)

{
  undefined *puVar1;
  undefined1 uVar2;
  undefined2 uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint in_t0;
  uint uVar11;
  
  *(int *)(&DAT_800c30a4 + (uint)DAT_800cf86e * 0x84) =
       *(int *)(&DAT_800c30a4 + (uint)DAT_800cf86e * 0x84) + 0x18;
  uVar6 = (uint)DAT_800cf86e;
  uVar4 = uVar6 * 0x84;
  uVar3 = *(undefined2 *)(&DAT_800c303a + uVar4);
  uVar7 = *(uint *)(&DAT_800c30a4 + uVar4);
  uVar2 = (&DAT_800c3027)[uVar4];
  uVar8 = uVar7 + 3 & 3;
  uVar11 = uVar7 & 3;
  uVar5 = (*(int *)((uVar7 + 3) - uVar8) << (3 - uVar8) * 8 | uVar4 & 0xffffffffU >> (uVar8 + 1) * 8
          ) & -1 << (4 - uVar11) * 8 | *(uint *)(uVar7 - uVar11) >> uVar11 * 8;
  uVar8 = uVar7 + 7 & 3;
  uVar11 = uVar7 + 4 & 3;
  uVar9 = (*(int *)((uVar7 + 7) - uVar8) << (3 - uVar8) * 8 |
          param_3 & 0xffffffffU >> (uVar8 + 1) * 8) & -1 << (4 - uVar11) * 8 |
          *(uint *)((uVar7 + 4) - uVar11) >> uVar11 * 8;
  uVar8 = uVar7 + 0xb & 3;
  uVar11 = uVar7 + 8 & 3;
  uVar10 = (*(int *)((uVar7 + 0xb) - uVar8) << (3 - uVar8) * 8 |
           param_4 & 0xffffffffU >> (uVar8 + 1) * 8) & -1 << (4 - uVar11) * 8 |
           *(uint *)((uVar7 + 8) - uVar11) >> uVar11 * 8;
  uVar8 = uVar7 + 0xf & 3;
  uVar11 = uVar7 + 0xc & 3;
  uVar11 = (*(int *)((uVar7 + 0xf) - uVar8) << (3 - uVar8) * 8 |
           in_t0 & 0xffffffffU >> (uVar8 + 1) * 8) & -1 << (4 - uVar11) * 8 |
           *(uint *)((uVar7 + 0xc) - uVar11) >> uVar11 * 8;
  puVar1 = &DAT_800c3027 + uVar4;
  uVar8 = (uint)puVar1 & 3;
  *(uint *)(puVar1 + -uVar8) =
       *(uint *)(puVar1 + -uVar8) & -1 << (uVar8 + 1) * 8 | uVar5 >> (3 - uVar8) * 8;
  *(uint *)(&DAT_800c3024 + uVar6 * 0x42) = uVar5;
  puVar1 = &DAT_800c302b + uVar4;
  uVar8 = (uint)puVar1 & 3;
  *(uint *)(puVar1 + -uVar8) =
       *(uint *)(puVar1 + -uVar8) & -1 << (uVar8 + 1) * 8 | uVar9 >> (3 - uVar8) * 8;
  *(uint *)(&DAT_800c3028 + uVar4) = uVar9;
  puVar1 = &UNK_800c302f + uVar4;
  uVar8 = (uint)puVar1 & 3;
  *(uint *)(puVar1 + -uVar8) =
       *(uint *)(puVar1 + -uVar8) & -1 << (uVar8 + 1) * 8 | uVar10 >> (3 - uVar8) * 8;
  *(uint *)(&DAT_800c302c + uVar4) = uVar10;
  puVar1 = &UNK_800c3033 + uVar4;
  uVar8 = (uint)puVar1 & 3;
  *(uint *)(puVar1 + -uVar8) =
       *(uint *)(puVar1 + -uVar8) & -1 << (uVar8 + 1) * 8 | uVar11 >> (3 - uVar8) * 8;
  *(uint *)(&DAT_800c3030 + uVar4) = uVar11;
  uVar8 = uVar7 + 0x13 & 3;
  uVar11 = uVar7 + 0x10 & 3;
  uVar5 = (*(int *)((uVar7 + 0x13) - uVar8) << (3 - uVar8) * 8 |
          uVar5 & 0xffffffffU >> (uVar8 + 1) * 8) & -1 << (4 - uVar11) * 8 |
          *(uint *)((uVar7 + 0x10) - uVar11) >> uVar11 * 8;
  uVar8 = uVar7 + 0x17 & 3;
  uVar11 = uVar7 + 0x14 & 3;
  uVar11 = (*(int *)((uVar7 + 0x17) - uVar8) << (3 - uVar8) * 8 |
           uVar9 & 0xffffffffU >> (uVar8 + 1) * 8) & -1 << (4 - uVar11) * 8 |
           *(uint *)((uVar7 + 0x14) - uVar11) >> uVar11 * 8;
  puVar1 = &UNK_800c3037 + uVar4;
  uVar8 = (uint)puVar1 & 3;
  *(uint *)(puVar1 + -uVar8) =
       *(uint *)(puVar1 + -uVar8) & -1 << (uVar8 + 1) * 8 | uVar5 >> (3 - uVar8) * 8;
  *(uint *)(&DAT_800c3034 + uVar4) = uVar5;
  puVar1 = &UNK_800c303b + uVar4;
  uVar8 = (uint)puVar1 & 3;
  *(uint *)(puVar1 + -uVar8) =
       *(uint *)(puVar1 + -uVar8) & -1 << (uVar8 + 1) * 8 | uVar11 >> (3 - uVar8) * 8;
  *(uint *)(&DAT_800c3038 + uVar4) = uVar11;
  uVar8 = (uint)DAT_800cf86e;
  if (*(char *)(&DAT_800c3024 + uVar8 * 0x42) == '\0') {
    EndMotionSequence();
    uVar8 = (uint)DAT_800cf86e;
  }
  *(undefined2 *)(&DAT_800c303a + uVar8 * 0x84) = uVar3;
  (&DAT_800c3027)[(uint)DAT_800cf86e * 0x84] = uVar2;
  return;
}

// LoadMotionFrame @ 8001c114
/* [game] Loads the motion frame selected by the actor's frame index into the current-frame block
   and resolves the sprite/primitive pointers. */

void LoadMotionFrame(void)

{
  int iVar1;
  
  *(undefined4 *)(&DAT_800c3094 + (uint)DAT_800cf86e * 0x84) =
       *(undefined4 *)(&DAT_800c3090 + (uint)DAT_800cf86e * 0x84);
  iVar1 = (uint)DAT_800cf86e * 0x84;
  *(uint *)(&DAT_800c3094 + iVar1) =
       (uint)(byte)(&DAT_800c3028)[iVar1] * 4 + *(int *)(&DAT_800c3094 + iVar1);
  (&DAT_800c3042)[(uint)DAT_800cf86e * 0x84] =
       *(undefined1 *)(*(int *)(&DAT_800c3094 + (uint)DAT_800cf86e * 0x84) + 1);
  iVar1 = (uint)DAT_800cf86e * 0x84;
  *(uint *)(&DAT_800c309c + iVar1) =
       (uint)**(byte **)(&DAT_800c3094 + iVar1) * 4 + *(int *)(&DAT_800c3098 + iVar1);
  return;
}

// EndMotionSequence @ 80020870
/* [game] Terminates the actor's current motion sequence: increments the global sequence counter
   DAT_800CF62E and marks the actor idle. */

void EndMotionSequence(void)

{
  uint uVar1;
  
  uVar1 = (uint)DAT_800cf86e;
  DAT_800cf62e = DAT_800cf62e + '\x01';
  *(undefined1 *)((int)&DAT_800c3024 + uVar1 * 0x84 + 1) = 0;
  *(undefined1 *)(&DAT_800c3024 + uVar1 * 0x42) = 0;
  return;
}

// Motion_SetKeyframeChecked @ 80022848
/* [game (recovered)] Immediate wrapper around SetMotionKeyframe that returns the result as an int
   (used where the motion opcode table needs a status value). */

int Motion_SetKeyframeChecked
              (undefined1 param_1,undefined1 param_2,undefined4 param_3,undefined4 param_4,
              undefined4 param_5,undefined1 param_6)

{
  char cVar1;
  
  cVar1 = SetMotionKeyframe(param_1,param_2,param_3,param_4,param_5,param_6);
  return (int)cVar1;
}

// SetMotionKeyframe @ 80022884
/* [game] Motion/keyframe engine entry: interpolates a 0x18-byte motion keyframe between the current
   and next frame for the actor and writes the resulting position/rotation into the GTE target
   block. Used by the motion opcodes and by scripted camera moves. */

int SetMotionKeyframe(byte param_1,uint param_2,short param_3,uint param_4,undefined4 *param_5,
                     char param_6)

{
  undefined *puVar1;
  undefined2 uVar2;
  bool bVar3;
  bool bVar4;
  int iVar5;
  char *pcVar6;
  undefined4 uVar7;
  uint uVar8;
  undefined4 uVar9;
  uint uVar10;
  uint uVar11;
  undefined4 uVar12;
  uint *puVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  int iVar18;
  uint in_t2;
  uint *in_t3;
  
  bVar4 = true;
  iVar18 = 0;
  if (DAT_800cf62e != '\0') {
    uVar17 = param_4;
    do {
      bVar3 = true;
      iVar18 = 0x40;
      pcVar6 = &DAT_800c50a0;
      uVar10 = 0x2100;
      do {
        uVar15 = uVar10;
        iVar18 = iVar18 + -1;
        if (*pcVar6 == '\0') {
          bVar3 = false;
          DAT_800cf62e = DAT_800cf62e + -1;
        }
      } while ((iVar18 != 0) && (pcVar6 = pcVar6 + -0x84, uVar10 = uVar15 - 0x84, bVar3));
      if (bVar3) {
        return -1;
      }
      *(undefined2 *)(&UNK_800c2fbc + uVar15) = 0;
      *(undefined2 *)(&UNK_800c2fba + uVar15) = 0;
      *(undefined2 *)(&UNK_800c2fb8 + uVar15) = 0;
      *(undefined2 *)(&UNK_800c2fc4 + uVar15) = 0;
      *(undefined2 *)(&UNK_800c2fc2 + uVar15) = 0;
      *(undefined2 *)(&UNK_800c2fc0 + uVar15) = 0;
      *(undefined2 *)(&UNK_800c2fd4 + uVar15) = 0;
      *(undefined2 *)(&UNK_800c2fd2 + uVar15) = 0;
      *(undefined2 *)(&UNK_800c2fd0 + uVar15) = 0;
      *(undefined2 *)(&UNK_800c2fda + uVar15) = 0;
      *(undefined2 *)(&UNK_800c2fd8 + uVar15) = 0;
      *(undefined2 *)(&UNK_800c2fd6 + uVar15) = 0;
      *(undefined2 *)(&UNK_800c2fe0 + uVar15) = 0;
      *(undefined2 *)(&UNK_800c2fde + uVar15) = 0;
      *(undefined2 *)(&UNK_800c2fdc + uVar15) = 0;
      *(undefined4 *)(&UNK_800c2fec + uVar15) = 0;
      *(undefined4 *)(&UNK_800c2fe8 + uVar15) = 0;
      *(undefined4 *)(&UNK_800c2fe4 + uVar15) = 0;
      *(undefined2 *)(&UNK_800c2fce + uVar15) = 0;
      *(undefined4 *)(&UNK_800c2ff0 + uVar15) = 0;
      (&UNK_800c2fc6)[uVar15] = param_1;
      (&UNK_800c2fc7)[uVar15] = (char)param_2;
      *(undefined2 *)(&UNK_800c2fc8 + uVar15) = *(undefined2 *)param_5;
      *(undefined2 *)(&UNK_800c2fca + uVar15) = *(undefined2 *)(param_5 + 1);
      uVar2 = *(undefined2 *)(param_5 + 2);
      *(uint *)((int)&DAT_800c3004 + uVar15) = param_4;
      *(undefined2 *)(&UNK_800c2fcc + uVar15) = uVar2;
      uVar7 = param_5[1];
      uVar9 = param_5[2];
      uVar12 = param_5[3];
      *(undefined4 *)(&UNK_800c2ff4 + uVar15) = *param_5;
      *(undefined4 *)(&UNK_800c2ff8 + uVar15) = uVar7;
      *(undefined4 *)(&UNK_800c2ffc + uVar15) = uVar9;
      *(undefined4 *)((int)&DAT_800c3000 + uVar15) = uVar12;
      *(undefined4 *)((int)&DAT_800c3008 + uVar15) = (&DAT_800cf894)[param_1];
      iVar5 = (&DAT_800cf894)[param_1];
      *(int *)(&DAT_800c3010 + uVar15) = iVar5 + 8;
      *(int *)((int)&DAT_800c300c + uVar15) = iVar5 + 8;
      iVar5 = (uint)*(ushort *)((&DAT_800cf894)[param_1] + 2) * 4 + 8 + (&DAT_800cf894)[param_1];
      *(int *)(&UNK_800c3018 + uVar15) = iVar5;
      *(int *)(&DAT_800c3014 + uVar15) = iVar5;
      (&UNK_800c2fbe)[uVar15] = *(undefined1 *)(*(int *)((int)&DAT_800c300c + uVar15) + 1);
      (&UNK_800c2fbf)[uVar15] = **(undefined1 **)((int)&DAT_800c300c + uVar15);
      uVar10 = 1;
      if (bVar4) {
        bVar4 = false;
        in_t3 = (uint *)((&DAT_800cf95c)[param_1] +
                        (uint)*(byte *)((&DAT_800cf95c)[param_1] + (param_2 & 7)) * 4);
        in_t2 = *in_t3;
      }
      puVar13 = in_t3 + 1;
      if (1 < in_t2) {
        do {
          uVar10 = uVar10 + 1;
          puVar13 = puVar13 + *puVar13 * 6 + 1;
        } while (uVar10 < in_t2);
      }
      iVar5 = iVar18 * 0x84;
      *(uint **)(&DAT_800c30a4 + iVar5) = puVar13 + 1;
      uVar8 = *(uint *)(&DAT_800c30a4 + iVar5);
      *(uint **)(&DAT_800c30a0 + iVar5) = puVar13 + 1;
      uVar16 = uVar8 + 3 & 3;
      uVar11 = uVar8 & 3;
      uVar11 = (*(int *)((uVar8 + 3) - uVar16) << (3 - uVar16) * 8 |
               uVar10 & 0xffffffffU >> (uVar16 + 1) * 8) & -1 << (4 - uVar11) * 8 |
               *(uint *)(uVar8 - uVar11) >> uVar11 * 8;
      uVar10 = uVar8 + 7 & 3;
      uVar16 = uVar8 + 4 & 3;
      uVar14 = (*(int *)((uVar8 + 7) - uVar10) << (3 - uVar10) * 8 |
               (uint)puVar13 & 0xffffffffU >> (uVar10 + 1) * 8) & -1 << (4 - uVar16) * 8 |
               *(uint *)((uVar8 + 4) - uVar16) >> uVar16 * 8;
      uVar10 = uVar8 + 0xb & 3;
      uVar16 = uVar8 + 8 & 3;
      uVar16 = (*(int *)((uVar8 + 0xb) - uVar10) << (3 - uVar10) * 8 |
               uVar15 - 0x84 & 0xffffffffU >> (uVar10 + 1) * 8) & -1 << (4 - uVar16) * 8 |
               *(uint *)((uVar8 + 8) - uVar16) >> uVar16 * 8;
      uVar10 = uVar8 + 0xf & 3;
      uVar15 = uVar8 + 0xc & 3;
      uVar17 = (*(int *)((uVar8 + 0xf) - uVar10) << (3 - uVar10) * 8 |
               uVar17 & 0xffffffffU >> (uVar10 + 1) * 8) & -1 << (4 - uVar15) * 8 |
               *(uint *)((uVar8 + 0xc) - uVar15) >> uVar15 * 8;
      puVar1 = &DAT_800c3027 + iVar5;
      uVar10 = (uint)puVar1 & 3;
      *(uint *)(puVar1 + -uVar10) =
           *(uint *)(puVar1 + -uVar10) & -1 << (uVar10 + 1) * 8 | uVar11 >> (3 - uVar10) * 8;
      *(uint *)(&DAT_800c3024 + iVar18 * 0x42) = uVar11;
      puVar1 = &DAT_800c302b + iVar5;
      uVar10 = (uint)puVar1 & 3;
      *(uint *)(puVar1 + -uVar10) =
           *(uint *)(puVar1 + -uVar10) & -1 << (uVar10 + 1) * 8 | uVar14 >> (3 - uVar10) * 8;
      *(uint *)(&DAT_800c3028 + iVar5) = uVar14;
      puVar1 = &UNK_800c302f + iVar5;
      uVar10 = (uint)puVar1 & 3;
      *(uint *)(puVar1 + -uVar10) =
           *(uint *)(puVar1 + -uVar10) & -1 << (uVar10 + 1) * 8 | uVar16 >> (3 - uVar10) * 8;
      *(uint *)(&DAT_800c302c + iVar5) = uVar16;
      puVar1 = &UNK_800c3033 + iVar5;
      uVar10 = (uint)puVar1 & 3;
      *(uint *)(puVar1 + -uVar10) =
           *(uint *)(puVar1 + -uVar10) & -1 << (uVar10 + 1) * 8 | uVar17 >> (3 - uVar10) * 8;
      *(uint *)(&DAT_800c3030 + iVar5) = uVar17;
      uVar10 = uVar8 + 0x13 & 3;
      uVar15 = uVar8 + 0x10 & 3;
      uVar16 = (*(int *)((uVar8 + 0x13) - uVar10) << (3 - uVar10) * 8 |
               uVar11 & 0xffffffffU >> (uVar10 + 1) * 8) & -1 << (4 - uVar15) * 8 |
               *(uint *)((uVar8 + 0x10) - uVar15) >> uVar15 * 8;
      uVar10 = uVar8 + 0x17 & 3;
      uVar15 = uVar8 + 0x14 & 3;
      uVar15 = (*(int *)((uVar8 + 0x17) - uVar10) << (3 - uVar10) * 8 |
               uVar14 & 0xffffffffU >> (uVar10 + 1) * 8) & -1 << (4 - uVar15) * 8 |
               *(uint *)((uVar8 + 0x14) - uVar15) >> uVar15 * 8;
      puVar1 = &UNK_800c3037 + iVar5;
      uVar10 = (uint)puVar1 & 3;
      *(uint *)(puVar1 + -uVar10) =
           *(uint *)(puVar1 + -uVar10) & -1 << (uVar10 + 1) * 8 | uVar16 >> (3 - uVar10) * 8;
      *(uint *)(&DAT_800c3034 + iVar5) = uVar16;
      puVar1 = &UNK_800c303b + iVar5;
      uVar10 = (uint)puVar1 & 3;
      *(uint *)(puVar1 + -uVar10) =
           *(uint *)(puVar1 + -uVar10) & -1 << (uVar10 + 1) * 8 | uVar15 >> (3 - uVar10) * 8;
      *(uint *)(&DAT_800c3038 + iVar5) = uVar15;
      if (param_6 != '\0') {
        (&DAT_800c3027)[iVar5] = param_6;
      }
      (&DAT_800c3026)[iVar5] = 1;
      *(short *)(&DAT_800c303a + iVar5) = *(short *)(&DAT_800c303a + iVar5) + param_3;
      in_t2 = in_t2 - 1;
      if (param_4 == 0) {
        *(undefined4 **)(&DAT_800c3088 + iVar5) = &DAT_800bc4c8;
      }
    } while (in_t2 != 0);
    iVar18 = iVar18 * 0x1000000 >> 0x18;
  }
  return iVar18;
}
