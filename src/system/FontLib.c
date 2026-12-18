// src/system/FontLib.c - System / PsyQ runtime support
// SLUS_007.47 (Resident Evil Director's Cut DualShock, PS1 NTSC-U) - Ghidra decompilation
// Author:  Mohammed Taher
// https://github.com/mohammedtaher991/Resident-Evil-1-PS1-Director-s-Cut-DualShock-Decompilation
// 19 functions
// Addresses are virtual addresses in the loaded program (base 0x80010000).

// SetDumpFnt @ 80063930
void SetDumpFnt(int id)

{
  if ((-1 < id) && (id <= DAT_800aa018)) {
    PTR_printf_800aaa74 = FntPrint;
    DAT_800aa01c = id;
  }
  return;
}

// FntLoad @ 80063970
void FntLoad(int tx,int ty)

{
  DAT_800b6d84 = LoadClut2((u_long *)&DAT_800aa020,tx,ty + 0x80);
  DAT_800b6d80 = LoadTPage((u_long *)&DAT_800aa220,0,0,tx,ty,0x80,0x20);
  DAT_800aa018 = 0;
  memset("",'\0',0x180);
  return;
}

// FntOpen @ 80063a14
int FntOpen(int x,int y,int w,int h,int isbg,int n)

{
  int iVar1;
  int iVar2;
  SPRT_8 *p;
  RECT local_38 [2];
  
  if (7 < DAT_800aa018) {
    iVar1 = FONT_OBJ_36C();
    return iVar1;
  }
  if (DAT_800aa018 == 0) {
    DAT_800aaa20 = 0;
  }
  iVar1 = DAT_800aaa20;
  iVar2 = DAT_800aa018 * 0x30;
  *(uint *)(&DAT_800a9ec4 + iVar2) = (uint)(w == 0);
  if (0x400 < iVar1 + n) {
    n = 0x400 - iVar1;
  }
  local_38[0].w = 0x100;
  local_38[0].h = 0x100;
  local_38[0].x = 0;
  local_38[0].y = 0;
  SetDrawMode((DR_MODE *)(&UNK_800a9ea8 + iVar2),0,0,(uint)DAT_800b6d80,local_38);
  if (isbg != 0) {
    SetTile((TILE *)(&DAT_800a9e98 + DAT_800aa018 * 0x30));
    (&DAT_800a9e9c)[DAT_800aa018 * 0x30] = 0;
    (&DAT_800a9e9d)[DAT_800aa018 * 0x30] = 0;
    (&DAT_800a9e9e)[DAT_800aa018 * 0x30] = 0;
    SetSemiTrans(&DAT_800a9e98 + DAT_800aa018 * 0x30,(uint)(isbg == 2));
  }
  iVar1 = DAT_800aaa20;
  iVar2 = DAT_800aa018 * 0x30;
  *(short *)(&DAT_800a9ea0 + iVar2) = (short)x;
  *(short *)(&DAT_800a9ea2 + iVar2) = (short)y;
  *(short *)(&DAT_800a9ea4 + iVar2) = (short)w;
  *(short *)(&DAT_800a9ea6 + iVar2) = (short)h;
  *(int *)(&DAT_800a9eb4 + iVar2) = n;
  *(undefined4 *)(&DAT_800a9ec0 + iVar2) = 0;
  *(undefined1 **)(&DAT_800a9ebc + iVar2) = &DAT_800b2980 + iVar1;
  *(undefined **)(&DAT_800a9eb8 + iVar2) = &DAT_800b2d80 + iVar1 * 0x10;
  **(undefined1 **)(&DAT_800a9ebc + iVar2) = 0;
  p = *(SPRT_8 **)(&DAT_800a9eb8 + DAT_800aa018 * 0x30);
  iVar1 = 0;
  if (0 < n) {
    do {
      SetSprt8(p);
      iVar1 = iVar1 + 1;
      p->clut = DAT_800b6d84;
      p = p + 1;
    } while (iVar1 < n);
  }
  iVar1 = DAT_800aa018;
  DAT_800aaa20 = DAT_800aaa20 + n;
  DAT_800aa018 = DAT_800aa018 + 1;
  return iVar1;
}

// FONT_OBJ_36C @ 80063c9c
void FONT_OBJ_36C(void)

{
  return;
}

// FntFlush @ 80063ccc
u_long * FntFlush(int id)

{
  byte bVar1;
  bool bVar2;
  u_long *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  byte *pbVar9;
  int iVar10;
  void *p;
  void *pvVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int local_50;
  
  local_50 = 0;
  if (((id < 0) || (DAT_800aa018 <= id)) &&
     (id = DAT_800aa01c, *(int *)(&DAT_800a9ebc + DAT_800aa01c * 0x30) == 0)) {
    puVar3 = (u_long *)FONT_OBJ_680();
    return puVar3;
  }
  iVar4 = id * 0x30;
  puVar3 = (u_long *)(&UNK_800a9ea8 + iVar4);
  pbVar9 = *(byte **)(&DAT_800a9ebc + iVar4);
  iVar15 = *(int *)(&DAT_800a9eb4 + iVar4);
  iVar10 = (int)*(short *)(&DAT_800a9ea0 + iVar4);
  iVar12 = (int)*(short *)(&DAT_800a9ea2 + iVar4);
  iVar6 = iVar12 + *(short *)(&DAT_800a9ea6 + iVar4);
  p = *(void **)(&DAT_800a9eb8 + iVar4);
  iVar13 = *(int *)(&DAT_800a9ec4 + iVar4);
  iVar14 = iVar10 + *(short *)(&DAT_800a9ea4 + iVar4);
  TermPrim(puVar3);
  bVar1 = *pbVar9;
  for (; (bVar1 != 0 && (iVar15 != 0)); iVar15 = iVar15 + -1) {
    bVar2 = false;
    pvVar11 = p;
    if (bVar1 == 0x20) {
FONT_OBJ_5B8:
      iVar10 = iVar10 + 8;
      if ((iVar14 <= iVar10) && (iVar13 == 0)) {
FONT_OBJ_5D0:
        bVar2 = true;
      }
    }
    else {
      if (bVar1 < 0x21) {
        if (bVar1 == 9) {
          puVar3 = (u_long *)FONT_OBJ_5BC();
          return puVar3;
        }
        if (bVar1 != 10) {
          puVar3 = (u_long *)FONT_OBJ_534();
          return puVar3;
        }
        goto FONT_OBJ_5D0;
      }
      if (bVar1 != 0x7e) {
        uVar7 = (uint)*pbVar9;
        if (uVar7 - 0x61 < 0x1a) {
          puVar3 = (u_long *)FONT_OBJ_558();
          return puVar3;
        }
        iVar8 = uVar7 - 0x20;
        iVar5 = iVar8;
        if (iVar8 < 0) {
          iVar5 = uVar7 - 0x11;
        }
        *(char *)((int)p + 0xc) = ((char)iVar8 + (char)(iVar5 >> 4) * -0x10) * '\b';
        *(char *)((int)p + 0xd) = (char)((iVar5 >> 4) << 3);
        *(short *)((int)p + 8) = (short)iVar10;
        *(short *)((int)p + 10) = (short)iVar12;
        *(undefined1 *)((int)p + 4) = 0x80;
        *(undefined1 *)((int)p + 5) = 0x80;
        *(undefined1 *)((int)p + 6) = 0x80;
        pvVar11 = (void *)((int)p + 0x10);
        AddPrim(puVar3,p);
        goto FONT_OBJ_5B8;
      }
      pbVar9 = pbVar9 + 1;
      if (*pbVar9 == 99) {
        puVar3 = (u_long *)FONT_OBJ_5D4();
        return puVar3;
      }
    }
    if (bVar2) {
      if (local_50 < iVar10) {
        local_50 = iVar10;
      }
      iVar12 = iVar12 + 8;
      iVar10 = (int)*(short *)(&DAT_800a9ea0 + iVar4);
      if (iVar6 <= iVar12) break;
    }
    pbVar9 = pbVar9 + 1;
    bVar1 = *pbVar9;
    p = pvVar11;
  }
  if (((&UNK_800a9e9f)[iVar4] != '\0') && (AddPrim(puVar3,&DAT_800a9e98 + iVar4), iVar13 != 0)) {
    *(short *)(&DAT_800a9ea4 + iVar4) = (short)local_50 - *(short *)(&DAT_800a9ea0 + iVar4);
    *(short *)(&DAT_800a9ea6 + iVar4) = (short)iVar12 - (*(short *)(&DAT_800a9ea2 + iVar4) + -8);
  }
  DrawOTag(puVar3);
  *(undefined4 *)(&DAT_800a9ec0 + iVar4) = 0;
  **(undefined1 **)(&DAT_800a9ebc + iVar4) = 0;
  return puVar3;
}

// FONT_OBJ_534 @ 80063e64
u_long * FONT_OBJ_534(void)

{
  byte bVar1;
  u_long *puVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  byte *pbVar6;
  byte *unaff_s0;
  int unaff_s1;
  void *unaff_s2;
  void *pvVar7;
  void *unaff_s3;
  int unaff_s4;
  int unaff_s5;
  int unaff_s6;
  int unaff_s7;
  int unaff_s8;
  u_long *in_stack_00000010;
  int in_stack_00000018;
  int in_stack_00000020;
  undefined1 in_stack_00000028;
  undefined1 in_stack_00000030;
  undefined1 in_stack_00000038;
  
code_r0x80063e64:
  uVar4 = (uint)*unaff_s0;
  if (uVar4 - 0x61 < 0x1a) {
    puVar2 = (u_long *)FONT_OBJ_558();
    return puVar2;
  }
  iVar5 = uVar4 - 0x20;
  iVar3 = iVar5;
  if (iVar5 < 0) {
    iVar3 = uVar4 - 0x11;
  }
  *(char *)((int)unaff_s2 + 0xc) = ((char)iVar5 + (char)(iVar3 >> 4) * -0x10) * '\b';
  *(char *)((int)unaff_s2 + 0xd) = (char)((iVar3 >> 4) << 3);
  *(short *)((int)unaff_s2 + 8) = (short)unaff_s1;
  *(short *)((int)unaff_s2 + 10) = (short)unaff_s5;
  *(undefined1 *)((int)unaff_s2 + 4) = in_stack_00000028;
  *(undefined1 *)((int)unaff_s2 + 5) = in_stack_00000030;
  *(undefined1 *)((int)unaff_s2 + 6) = in_stack_00000038;
  pvVar7 = (void *)((int)unaff_s2 + 0x10);
  AddPrim(in_stack_00000010,unaff_s2);
FONT_OBJ_5B8:
  pbVar6 = unaff_s0;
  unaff_s1 = unaff_s1 + 8;
  if (unaff_s1 < unaff_s7) goto code_r0x80063f04;
  if (unaff_s6 != 0) goto code_r0x80063f04;
FONT_OBJ_5D0:
  unaff_s4 = 1;
code_r0x80063f04:
  do {
    if (unaff_s4 != 0) {
      if (in_stack_00000018 < unaff_s1) {
        in_stack_00000018 = unaff_s1;
      }
      unaff_s5 = unaff_s5 + 8;
      unaff_s1 = (int)*(short *)((int)unaff_s3 + 8);
      if (in_stack_00000020 <= unaff_s5) goto FONT_OBJ_620;
    }
    unaff_s0 = pbVar6 + 1;
    bVar1 = *unaff_s0;
    unaff_s8 = unaff_s8 + -1;
    if ((bVar1 == 0) || (unaff_s8 == 0)) {
FONT_OBJ_620:
      if ((*(char *)((int)unaff_s3 + 7) != '\0') &&
         (AddPrim(in_stack_00000010,unaff_s3), unaff_s6 != 0)) {
        *(short *)((int)unaff_s3 + 0xc) = (short)in_stack_00000018 - *(short *)((int)unaff_s3 + 8);
        *(short *)((int)unaff_s3 + 0xe) = (short)unaff_s5 - (*(short *)((int)unaff_s3 + 10) + -8);
      }
      DrawOTag(in_stack_00000010);
      *(undefined4 *)((int)unaff_s3 + 0x28) = 0;
      **(undefined1 **)((int)unaff_s3 + 0x24) = 0;
      return in_stack_00000010;
    }
    unaff_s4 = 0;
    if (bVar1 == 0x20) goto FONT_OBJ_5B8;
    if (bVar1 < 0x21) break;
    unaff_s2 = pvVar7;
    if (bVar1 != 0x7e) goto code_r0x80063e64;
    pbVar6 = pbVar6 + 2;
    if (*pbVar6 == 99) {
      puVar2 = (u_long *)FONT_OBJ_5D4();
      return puVar2;
    }
  } while( true );
  if (bVar1 == 9) {
    puVar2 = (u_long *)FONT_OBJ_5BC();
    return puVar2;
  }
  pbVar6 = unaff_s0;
  if (bVar1 != 10) {
    puVar2 = (u_long *)FONT_OBJ_534();
    return puVar2;
  }
  goto FONT_OBJ_5D0;
}

// FONT_OBJ_558 @ 80063e88
u_long * FONT_OBJ_558(void)

{
  byte bVar1;
  u_long *puVar2;
  int iVar3;
  int in_v1;
  byte *pbVar4;
  byte *unaff_s0;
  int unaff_s1;
  void *unaff_s2;
  void *unaff_s3;
  int unaff_s4;
  int unaff_s5;
  int unaff_s6;
  int unaff_s7;
  int unaff_s8;
  u_long *in_stack_00000010;
  int in_stack_00000018;
  int in_stack_00000020;
  undefined1 in_stack_00000028;
  undefined1 in_stack_00000030;
  undefined1 in_stack_00000038;
  
code_r0x80063e88:
  iVar3 = in_v1;
  if (in_v1 < 0) {
    iVar3 = in_v1 + 0xf;
  }
  *(char *)((int)unaff_s2 + 0xc) = ((char)in_v1 + (char)(iVar3 >> 4) * -0x10) * '\b';
  *(char *)((int)unaff_s2 + 0xd) = (char)((iVar3 >> 4) << 3);
  *(short *)((int)unaff_s2 + 8) = (short)unaff_s1;
  *(short *)((int)unaff_s2 + 10) = (short)unaff_s5;
  *(undefined1 *)((int)unaff_s2 + 4) = in_stack_00000028;
  *(undefined1 *)((int)unaff_s2 + 5) = in_stack_00000030;
  *(undefined1 *)((int)unaff_s2 + 6) = in_stack_00000038;
  AddPrim(in_stack_00000010,unaff_s2);
FONT_OBJ_5B8:
  pbVar4 = unaff_s0;
  unaff_s1 = unaff_s1 + 8;
  if (unaff_s1 < unaff_s7) goto code_r0x80063f04;
  if (unaff_s6 != 0) goto code_r0x80063f04;
FONT_OBJ_5D0:
  unaff_s4 = 1;
code_r0x80063f04:
  do {
    if (unaff_s4 != 0) {
      if (in_stack_00000018 < unaff_s1) {
        in_stack_00000018 = unaff_s1;
      }
      unaff_s5 = unaff_s5 + 8;
      unaff_s1 = (int)*(short *)((int)unaff_s3 + 8);
      if (in_stack_00000020 <= unaff_s5) goto FONT_OBJ_620;
    }
    unaff_s0 = pbVar4 + 1;
    bVar1 = *unaff_s0;
    unaff_s8 = unaff_s8 + -1;
    if ((bVar1 == 0) || (unaff_s8 == 0)) {
FONT_OBJ_620:
      if ((*(char *)((int)unaff_s3 + 7) != '\0') &&
         (AddPrim(in_stack_00000010,unaff_s3), unaff_s6 != 0)) {
        *(short *)((int)unaff_s3 + 0xc) = (short)in_stack_00000018 - *(short *)((int)unaff_s3 + 8);
        *(short *)((int)unaff_s3 + 0xe) = (short)unaff_s5 - (*(short *)((int)unaff_s3 + 10) + -8);
      }
      DrawOTag(in_stack_00000010);
      *(undefined4 *)((int)unaff_s3 + 0x28) = 0;
      **(undefined1 **)((int)unaff_s3 + 0x24) = 0;
      return in_stack_00000010;
    }
    unaff_s4 = 0;
    if (bVar1 == 0x20) goto FONT_OBJ_5B8;
    if (bVar1 < 0x21) break;
    if (bVar1 != 0x7e) {
      if (*unaff_s0 - 0x61 < 0x1a) {
        puVar2 = (u_long *)FONT_OBJ_558();
        return puVar2;
      }
      in_v1 = *unaff_s0 - 0x20;
      unaff_s2 = (void *)((int)unaff_s2 + 0x10);
      goto code_r0x80063e88;
    }
    pbVar4 = pbVar4 + 2;
    if (*pbVar4 == 99) {
      puVar2 = (u_long *)FONT_OBJ_5D4();
      return puVar2;
    }
  } while( true );
  if (bVar1 == 9) {
    puVar2 = (u_long *)FONT_OBJ_5BC();
    return puVar2;
  }
  pbVar4 = unaff_s0;
  if (bVar1 != 10) {
    puVar2 = (u_long *)FONT_OBJ_534();
    return puVar2;
  }
  goto FONT_OBJ_5D0;
}

// FONT_OBJ_5BC @ 80063eec
u_long * FONT_OBJ_5BC(void)

{
  byte bVar1;
  u_long *puVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  byte *unaff_s0;
  byte *pbVar6;
  int unaff_s1;
  void *pvVar7;
  void *unaff_s2;
  void *unaff_s3;
  int unaff_s4;
  int unaff_s5;
  int unaff_s6;
  int unaff_s7;
  int unaff_s8;
  u_long *in_stack_00000010;
  int in_stack_00000018;
  int in_stack_00000020;
  undefined1 in_stack_00000028;
  undefined1 in_stack_00000030;
  undefined1 in_stack_00000038;
  
code_r0x80063eec:
  if (unaff_s1 < unaff_s7) goto code_r0x80063f04;
  if (unaff_s6 != 0) goto code_r0x80063f04;
FONT_OBJ_5D0:
  unaff_s4 = 1;
code_r0x80063f04:
  do {
    if (unaff_s4 != 0) {
      if (in_stack_00000018 < unaff_s1) {
        in_stack_00000018 = unaff_s1;
      }
      unaff_s5 = unaff_s5 + 8;
      unaff_s1 = (int)*(short *)((int)unaff_s3 + 8);
      if (in_stack_00000020 <= unaff_s5) goto FONT_OBJ_620;
    }
    pbVar6 = unaff_s0 + 1;
    bVar1 = *pbVar6;
    unaff_s8 = unaff_s8 + -1;
    if ((bVar1 == 0) || (unaff_s8 == 0)) {
FONT_OBJ_620:
      if ((*(char *)((int)unaff_s3 + 7) != '\0') &&
         (AddPrim(in_stack_00000010,unaff_s3), unaff_s6 != 0)) {
        *(short *)((int)unaff_s3 + 0xc) = (short)in_stack_00000018 - *(short *)((int)unaff_s3 + 8);
        *(short *)((int)unaff_s3 + 0xe) = (short)unaff_s5 - (*(short *)((int)unaff_s3 + 10) + -8);
      }
      DrawOTag(in_stack_00000010);
      *(undefined4 *)((int)unaff_s3 + 0x28) = 0;
      **(undefined1 **)((int)unaff_s3 + 0x24) = 0;
      return in_stack_00000010;
    }
    unaff_s4 = 0;
    pvVar7 = unaff_s2;
    if (bVar1 == 0x20) {
FONT_OBJ_5B8:
      unaff_s1 = unaff_s1 + 8;
      unaff_s0 = pbVar6;
      unaff_s2 = pvVar7;
      goto code_r0x80063eec;
    }
    if (bVar1 < 0x21) break;
    if (bVar1 != 0x7e) {
      uVar4 = (uint)*pbVar6;
      if (uVar4 - 0x61 < 0x1a) {
        puVar2 = (u_long *)FONT_OBJ_558();
        return puVar2;
      }
      iVar5 = uVar4 - 0x20;
      iVar3 = iVar5;
      if (iVar5 < 0) {
        iVar3 = uVar4 - 0x11;
      }
      *(char *)((int)unaff_s2 + 0xc) = ((char)iVar5 + (char)(iVar3 >> 4) * -0x10) * '\b';
      *(char *)((int)unaff_s2 + 0xd) = (char)((iVar3 >> 4) << 3);
      *(short *)((int)unaff_s2 + 8) = (short)unaff_s1;
      *(short *)((int)unaff_s2 + 10) = (short)unaff_s5;
      *(undefined1 *)((int)unaff_s2 + 4) = in_stack_00000028;
      *(undefined1 *)((int)unaff_s2 + 5) = in_stack_00000030;
      *(undefined1 *)((int)unaff_s2 + 6) = in_stack_00000038;
      pvVar7 = (void *)((int)unaff_s2 + 0x10);
      AddPrim(in_stack_00000010,unaff_s2);
      goto FONT_OBJ_5B8;
    }
    unaff_s0 = unaff_s0 + 2;
    if (*unaff_s0 == 99) {
      puVar2 = (u_long *)FONT_OBJ_5D4();
      return puVar2;
    }
  } while( true );
  if (bVar1 == 9) {
    puVar2 = (u_long *)FONT_OBJ_5BC();
    return puVar2;
  }
  unaff_s0 = pbVar6;
  if (bVar1 != 10) {
    puVar2 = (u_long *)FONT_OBJ_534();
    return puVar2;
  }
  goto FONT_OBJ_5D0;
}

// FONT_OBJ_5D4 @ 80063f04
u_long * FONT_OBJ_5D4(void)

{
  byte bVar1;
  u_long *puVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  byte *unaff_s0;
  byte *pbVar6;
  int unaff_s1;
  void *pvVar7;
  void *unaff_s2;
  void *unaff_s3;
  int unaff_s4;
  int unaff_s5;
  int unaff_s6;
  int unaff_s7;
  int unaff_s8;
  u_long *in_stack_00000010;
  int in_stack_00000018;
  int in_stack_00000020;
  undefined1 in_stack_00000028;
  undefined1 in_stack_00000030;
  undefined1 in_stack_00000038;
  
code_r0x80063f04:
  do {
    if (unaff_s4 != 0) {
      if (in_stack_00000018 < unaff_s1) {
        in_stack_00000018 = unaff_s1;
      }
      unaff_s5 = unaff_s5 + 8;
      unaff_s1 = (int)*(short *)((int)unaff_s3 + 8);
      if (in_stack_00000020 <= unaff_s5) goto FONT_OBJ_620;
    }
    pbVar6 = unaff_s0 + 1;
    bVar1 = *pbVar6;
    unaff_s8 = unaff_s8 + -1;
    if ((bVar1 == 0) || (unaff_s8 == 0)) {
FONT_OBJ_620:
      if ((*(char *)((int)unaff_s3 + 7) != '\0') &&
         (AddPrim(in_stack_00000010,unaff_s3), unaff_s6 != 0)) {
        *(short *)((int)unaff_s3 + 0xc) = (short)in_stack_00000018 - *(short *)((int)unaff_s3 + 8);
        *(short *)((int)unaff_s3 + 0xe) = (short)unaff_s5 - (*(short *)((int)unaff_s3 + 10) + -8);
      }
      DrawOTag(in_stack_00000010);
      *(undefined4 *)((int)unaff_s3 + 0x28) = 0;
      **(undefined1 **)((int)unaff_s3 + 0x24) = 0;
      return in_stack_00000010;
    }
    unaff_s4 = 0;
    pvVar7 = unaff_s2;
    if (bVar1 == 0x20) {
FONT_OBJ_5B8:
      unaff_s1 = unaff_s1 + 8;
      unaff_s0 = pbVar6;
      unaff_s2 = pvVar7;
      if ((unaff_s7 <= unaff_s1) && (unaff_s6 == 0)) {
FONT_OBJ_5D0:
        unaff_s4 = 1;
        unaff_s0 = pbVar6;
        unaff_s2 = pvVar7;
      }
      goto code_r0x80063f04;
    }
    if (bVar1 < 0x21) {
      if (bVar1 == 9) {
        puVar2 = (u_long *)FONT_OBJ_5BC();
        return puVar2;
      }
      if (bVar1 != 10) {
        puVar2 = (u_long *)FONT_OBJ_534();
        return puVar2;
      }
      goto FONT_OBJ_5D0;
    }
    if (bVar1 != 0x7e) {
      uVar4 = (uint)*pbVar6;
      if (uVar4 - 0x61 < 0x1a) {
        puVar2 = (u_long *)FONT_OBJ_558();
        return puVar2;
      }
      iVar5 = uVar4 - 0x20;
      iVar3 = iVar5;
      if (iVar5 < 0) {
        iVar3 = uVar4 - 0x11;
      }
      *(char *)((int)unaff_s2 + 0xc) = ((char)iVar5 + (char)(iVar3 >> 4) * -0x10) * '\b';
      *(char *)((int)unaff_s2 + 0xd) = (char)((iVar3 >> 4) << 3);
      *(short *)((int)unaff_s2 + 8) = (short)unaff_s1;
      *(short *)((int)unaff_s2 + 10) = (short)unaff_s5;
      *(undefined1 *)((int)unaff_s2 + 4) = in_stack_00000028;
      *(undefined1 *)((int)unaff_s2 + 5) = in_stack_00000030;
      *(undefined1 *)((int)unaff_s2 + 6) = in_stack_00000038;
      pvVar7 = (void *)((int)unaff_s2 + 0x10);
      AddPrim(in_stack_00000010,unaff_s2);
      goto FONT_OBJ_5B8;
    }
    unaff_s0 = unaff_s0 + 2;
    if (*unaff_s0 == 99) {
      puVar2 = (u_long *)FONT_OBJ_5D4();
      return puVar2;
    }
  } while( true );
}

// FONT_OBJ_680 @ 80063fb0
void FONT_OBJ_680(void)

{
  return;
}

// FntPrint @ 80063fe4
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int FntPrint(void)

{
  int iVar1;
  char *in_a0;
  int iVar2;
  char cVar3;
  char *in_a1;
  char *local_res0;
  
  if ((((-1 < (int)in_a0) && (local_res0 = in_a0, (int)in_a0 < DAT_800aa018)) ||
      (local_res0 = DAT_800aa01c, in_a1 = in_a0,
      *(int *)(&DAT_800a9ebc + (int)DAT_800aa01c * 0x30) != 0)) &&
     (iVar1 = (int)local_res0 * 0x30,
     *(int *)(&DAT_800a9ec0 + iVar1) <= *(int *)(&DAT_800a9eb4 + iVar1))) {
    cVar3 = *in_a1;
    while( true ) {
      if (cVar3 == '\0') {
        *(undefined1 *)(*(int *)(&DAT_800a9ebc + iVar1) + *(int *)(&DAT_800a9ec0 + iVar1)) = 0;
        return *(int *)(&DAT_800a9ec0 + iVar1);
      }
      if (cVar3 == '%') {
        in_a1 = in_a1 + 1;
        cVar3 = *in_a1;
        if (cVar3 != '%') {
          iVar1 = FONT_OBJ_820();
          return iVar1;
        }
      }
      iVar2 = *(int *)(&DAT_800a9ec0 + iVar1);
      *(int *)(&DAT_800a9ec0 + iVar1) = iVar2 + 1;
      *(char *)(*(int *)(&DAT_800a9ebc + iVar1) + iVar2) = cVar3;
      in_a1 = in_a1 + 1;
      if (*(int *)(&DAT_800a9eb4 + iVar1) < *(int *)(&DAT_800a9ec0 + iVar1)) break;
      cVar3 = *in_a1;
    }
    iVar1 = FONT_OBJ_A6C();
    return iVar1;
  }
  iVar1 = FONT_OBJ_A6C();
  return iVar1;
}

// FONT_OBJ_820 @ 80064150
undefined4 FONT_OBJ_820(undefined4 param_1,uint param_2,int param_3,char param_4)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  byte bVar5;
  char cVar6;
  char *pcVar7;
  char *pcVar8;
  int unaff_s1;
  int unaff_s2;
  byte *unaff_s3;
  byte *pbVar9;
  uint unaff_s4;
  uint unaff_s5;
  uint *in_stack_00000210;
  
  while (param_2 - 0x30 < 10) {
    unaff_s2 = unaff_s2 * 10 + -0x30 + param_2;
    unaff_s3 = unaff_s3 + 1;
    param_2 = (uint)*unaff_s3;
  }
  if (unaff_s2 < 1) {
    unaff_s2 = 1;
  }
  pcVar8 = &stack0x00000210;
  switch(param_2) {
  case 0x58:
  case 0x78:
    param_3 = 0;
    uVar3 = *in_stack_00000210;
    do {
      do {
        pcVar8 = pcVar8 + -1;
        uVar2 = uVar3 & 0xf;
        uVar3 = uVar3 >> 4;
        param_3 = param_3 + 1;
        *pcVar8 = PTR_s_0123456789ABCDEF_800aaa24[uVar2];
      } while (param_3 == 0);
    } while (uVar3 != 0);
    if (param_4 != '\0') {
      if (param_3 < unaff_s2) {
        do {
          pcVar8 = pcVar8 + -1;
          param_3 = param_3 + 1;
          *pcVar8 = '0';
        } while (param_3 < unaff_s2);
        uVar1 = FONT_OBJ_9A4();
        return uVar1;
      }
joined_r0x80064324:
      do {
        param_3 = param_3 + -1;
        if (param_3 == -1) {
          do {
            pbVar9 = unaff_s3 + 1;
            bVar5 = *pbVar9;
            if (bVar5 == 0) {
              *(undefined1 *)(*(int *)(unaff_s1 + 0x24) + *(int *)(unaff_s1 + 0x28)) = 0;
              return *(undefined4 *)(unaff_s1 + 0x28);
            }
            if (bVar5 == unaff_s4) {
              pbVar9 = unaff_s3 + 2;
              bVar5 = *pbVar9;
              if (bVar5 != unaff_s4) {
                uVar1 = FONT_OBJ_820();
                return uVar1;
              }
            }
            iVar4 = *(int *)(unaff_s1 + 0x28);
            *(int *)(unaff_s1 + 0x28) = iVar4 + 1;
            *(byte *)(*(int *)(unaff_s1 + 0x24) + iVar4) = bVar5;
            unaff_s3 = pbVar9;
          } while (*(int *)(unaff_s1 + 0x28) <= *(int *)(unaff_s1 + 0x1c));
          uVar1 = FONT_OBJ_A6C();
          return uVar1;
        }
        iVar4 = *(int *)(unaff_s1 + 0x28);
        *(int *)(unaff_s1 + 0x28) = iVar4 + 1;
        *(char *)(*(int *)(unaff_s1 + 0x24) + iVar4) = *pcVar8;
        pcVar8 = pcVar8 + 1;
      } while (*(int *)(unaff_s1 + 0x28) <= *(int *)(unaff_s1 + 0x1c));
      goto FONT_OBJ_73C;
    }
    break;
  case 99:
    uVar1 = FONT_OBJ_9A0(param_1,param_2,1);
    return uVar1;
  case 100:
    uVar3 = *in_stack_00000210;
    cVar6 = '\0';
    if ((int)uVar3 < 0) {
      uVar3 = -uVar3;
      cVar6 = '-';
    }
    param_3 = 0;
    do {
      do {
        pcVar7 = pcVar8;
        iVar4 = param_3;
        pcVar8 = pcVar7 + -1;
        param_3 = iVar4 + 1;
        uVar2 = (uint)((ulonglong)uVar3 * (ulonglong)unaff_s5 >> 0x23);
        *pcVar8 = (char)uVar3 + (char)uVar2 * -10 + '0';
        uVar3 = uVar2;
      } while (param_3 == 0);
    } while (uVar2 != 0);
    if (cVar6 != '\0') {
      pcVar7[-2] = cVar6;
      uVar1 = FONT_OBJ_9A0(0,cVar6,iVar4 + 2);
      return uVar1;
    }
    goto joined_r0x800642d4;
  case 0x73:
    pcVar8 = (char *)*in_stack_00000210;
    param_3 = strlen();
  }
joined_r0x800642d4:
  do {
    if (unaff_s2 <= param_3) goto joined_r0x80064324;
    iVar4 = *(int *)(unaff_s1 + 0x28);
    *(int *)(unaff_s1 + 0x28) = iVar4 + 1;
    *(undefined1 *)(*(int *)(unaff_s1 + 0x24) + iVar4) = 0x20;
    unaff_s2 = unaff_s2 + -1;
  } while (*(int *)(unaff_s1 + 0x28) <= *(int *)(unaff_s1 + 0x1c));
FONT_OBJ_73C:
  uVar1 = FONT_OBJ_A6C();
  return uVar1;
}

// FONT_OBJ_868 @ 80064198
undefined4 FONT_OBJ_868(void)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  byte bVar5;
  char cVar6;
  int iVar7;
  int iVar8;
  char *unaff_s0;
  char *pcVar9;
  int unaff_s1;
  int unaff_s2;
  byte *unaff_s3;
  byte *pbVar10;
  uint unaff_s4;
  uint unaff_s5;
  uint *in_stack_00000210;
  
  uVar3 = *in_stack_00000210;
  cVar6 = '\0';
  if ((int)uVar3 < 0) {
    uVar3 = -uVar3;
    cVar6 = '-';
  }
  iVar7 = 0;
  do {
    do {
      pcVar9 = unaff_s0;
      iVar8 = iVar7;
      unaff_s0 = pcVar9 + -1;
      iVar7 = iVar8 + 1;
      uVar2 = (uint)((ulonglong)uVar3 * (ulonglong)unaff_s5 >> 0x23);
      *unaff_s0 = (char)uVar3 + (char)uVar2 * -10 + '0';
      uVar3 = uVar2;
    } while (iVar7 == 0);
  } while (uVar2 != 0);
  if (cVar6 != '\0') {
    pcVar9[-2] = cVar6;
    uVar1 = FONT_OBJ_9A0(0,cVar6,iVar8 + 2);
    return uVar1;
  }
  do {
    if (unaff_s2 <= iVar7) goto joined_r0x80064324;
    iVar4 = *(int *)(unaff_s1 + 0x28);
    *(int *)(unaff_s1 + 0x28) = iVar4 + 1;
    *(undefined1 *)(*(int *)(unaff_s1 + 0x24) + iVar4) = 0x20;
    unaff_s2 = unaff_s2 + -1;
  } while (*(int *)(unaff_s1 + 0x28) <= *(int *)(unaff_s1 + 0x1c));
FONT_OBJ_73C:
  uVar1 = FONT_OBJ_A6C();
  return uVar1;
joined_r0x80064324:
  while( true ) {
    if (iVar8 == -1) {
      do {
        pbVar10 = unaff_s3 + 1;
        bVar5 = *pbVar10;
        if (bVar5 == 0) {
          *(undefined1 *)(*(int *)(unaff_s1 + 0x24) + *(int *)(unaff_s1 + 0x28)) = 0;
          return *(undefined4 *)(unaff_s1 + 0x28);
        }
        if (bVar5 == unaff_s4) {
          pbVar10 = unaff_s3 + 2;
          bVar5 = *pbVar10;
          if (bVar5 != unaff_s4) {
            uVar1 = FONT_OBJ_820();
            return uVar1;
          }
        }
        iVar7 = *(int *)(unaff_s1 + 0x28);
        *(int *)(unaff_s1 + 0x28) = iVar7 + 1;
        *(byte *)(*(int *)(unaff_s1 + 0x24) + iVar7) = bVar5;
        unaff_s3 = pbVar10;
      } while (*(int *)(unaff_s1 + 0x28) <= *(int *)(unaff_s1 + 0x1c));
      uVar1 = FONT_OBJ_A6C();
      return uVar1;
    }
    iVar7 = *(int *)(unaff_s1 + 0x28);
    *(int *)(unaff_s1 + 0x28) = iVar7 + 1;
    *(char *)(*(int *)(unaff_s1 + 0x24) + iVar7) = *unaff_s0;
    unaff_s0 = unaff_s0 + 1;
    if (*(int *)(unaff_s1 + 0x1c) < *(int *)(unaff_s1 + 0x28)) break;
    iVar8 = iVar8 + -1;
  }
  goto FONT_OBJ_73C;
}

// FONT_OBJ_8E8 @ 80064218
undefined4 FONT_OBJ_8E8(void)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  byte bVar5;
  int iVar6;
  int iVar7;
  char in_a3;
  undefined1 *unaff_s0;
  int unaff_s1;
  int unaff_s2;
  byte *unaff_s3;
  byte *pbVar8;
  uint unaff_s4;
  uint *in_stack_00000210;
  
  uVar3 = *in_stack_00000210;
  iVar6 = 0;
  do {
    do {
      iVar7 = iVar6;
      unaff_s0 = unaff_s0 + -1;
      uVar1 = uVar3 & 0xf;
      uVar3 = uVar3 >> 4;
      iVar6 = iVar7 + 1;
      *unaff_s0 = PTR_s_0123456789ABCDEF_800aaa24[uVar1];
    } while (iVar6 == 0);
  } while (uVar3 != 0);
  if (in_a3 == '\0') {
    do {
      if (unaff_s2 <= iVar6) goto joined_r0x80064324;
      iVar4 = *(int *)(unaff_s1 + 0x28);
      *(int *)(unaff_s1 + 0x28) = iVar4 + 1;
      *(undefined1 *)(*(int *)(unaff_s1 + 0x24) + iVar4) = 0x20;
      unaff_s2 = unaff_s2 + -1;
    } while (*(int *)(unaff_s1 + 0x28) <= *(int *)(unaff_s1 + 0x1c));
  }
  else {
    if (iVar6 < unaff_s2) {
      do {
        unaff_s0 = unaff_s0 + -1;
        iVar6 = iVar6 + 1;
                    /* Possible PsyQ macro: setPolyG3() */
        *unaff_s0 = 0x30;
      } while (iVar6 < unaff_s2);
      uVar2 = FONT_OBJ_9A4();
      return uVar2;
    }
joined_r0x80064324:
    while( true ) {
      if (iVar7 == -1) {
        do {
          pbVar8 = unaff_s3 + 1;
          bVar5 = *pbVar8;
          if (bVar5 == 0) {
            *(undefined1 *)(*(int *)(unaff_s1 + 0x24) + *(int *)(unaff_s1 + 0x28)) = 0;
            return *(undefined4 *)(unaff_s1 + 0x28);
          }
          if (bVar5 == unaff_s4) {
            pbVar8 = unaff_s3 + 2;
            bVar5 = *pbVar8;
            if (bVar5 != unaff_s4) {
              uVar2 = FONT_OBJ_820();
              return uVar2;
            }
          }
          iVar6 = *(int *)(unaff_s1 + 0x28);
          *(int *)(unaff_s1 + 0x28) = iVar6 + 1;
          *(byte *)(*(int *)(unaff_s1 + 0x24) + iVar6) = bVar5;
          unaff_s3 = pbVar8;
        } while (*(int *)(unaff_s1 + 0x28) <= *(int *)(unaff_s1 + 0x1c));
        uVar2 = FONT_OBJ_A6C();
        return uVar2;
      }
      iVar6 = *(int *)(unaff_s1 + 0x28);
      *(int *)(unaff_s1 + 0x28) = iVar6 + 1;
      *(undefined1 *)(*(int *)(unaff_s1 + 0x24) + iVar6) = *unaff_s0;
      unaff_s0 = unaff_s0 + 1;
      if (*(int *)(unaff_s1 + 0x1c) < *(int *)(unaff_s1 + 0x28)) break;
      iVar7 = iVar7 + -1;
    }
  }
  uVar2 = FONT_OBJ_A6C();
  return uVar2;
}

// FONT_OBJ_960 @ 80064290
void FONT_OBJ_960(undefined4 param_1,undefined4 param_2)

{
  int unaff_s0;
  undefined4 *in_stack_00000210;
  
  *(char *)(unaff_s0 + -1) = (char)*in_stack_00000210;
  FONT_OBJ_9A0(param_1,param_2,1);
  return;
}

// FONT_OBJ_980 @ 800642b0
undefined4 FONT_OBJ_980(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  byte bVar4;
  undefined1 *puVar5;
  int unaff_s1;
  int unaff_s2;
  byte *unaff_s3;
  byte *pbVar6;
  uint unaff_s4;
  undefined4 *in_stack_00000210;
  
  puVar5 = (undefined1 *)*in_stack_00000210;
  iVar2 = strlen();
  do {
    if (unaff_s2 <= iVar2) goto joined_r0x80064324;
    iVar3 = *(int *)(unaff_s1 + 0x28);
    *(int *)(unaff_s1 + 0x28) = iVar3 + 1;
    *(undefined1 *)(*(int *)(unaff_s1 + 0x24) + iVar3) = 0x20;
    unaff_s2 = unaff_s2 + -1;
  } while (*(int *)(unaff_s1 + 0x28) <= *(int *)(unaff_s1 + 0x1c));
FONT_OBJ_73C:
  uVar1 = FONT_OBJ_A6C();
  return uVar1;
joined_r0x80064324:
  do {
    iVar2 = iVar2 + -1;
    if (iVar2 == -1) {
      do {
        pbVar6 = unaff_s3 + 1;
        bVar4 = *pbVar6;
        if (bVar4 == 0) {
          *(undefined1 *)(*(int *)(unaff_s1 + 0x24) + *(int *)(unaff_s1 + 0x28)) = 0;
          return *(undefined4 *)(unaff_s1 + 0x28);
        }
        if (bVar4 == unaff_s4) {
          pbVar6 = unaff_s3 + 2;
          bVar4 = *pbVar6;
          if (bVar4 != unaff_s4) {
            uVar1 = FONT_OBJ_820();
            return uVar1;
          }
        }
        iVar2 = *(int *)(unaff_s1 + 0x28);
        *(int *)(unaff_s1 + 0x28) = iVar2 + 1;
        *(byte *)(*(int *)(unaff_s1 + 0x24) + iVar2) = bVar4;
        unaff_s3 = pbVar6;
      } while (*(int *)(unaff_s1 + 0x28) <= *(int *)(unaff_s1 + 0x1c));
      uVar1 = FONT_OBJ_A6C();
      return uVar1;
    }
    iVar3 = *(int *)(unaff_s1 + 0x28);
    *(int *)(unaff_s1 + 0x28) = iVar3 + 1;
    *(undefined1 *)(*(int *)(unaff_s1 + 0x24) + iVar3) = *puVar5;
    puVar5 = puVar5 + 1;
  } while (*(int *)(unaff_s1 + 0x28) <= *(int *)(unaff_s1 + 0x1c));
  goto FONT_OBJ_73C;
}

// FONT_OBJ_9A0 @ 800642d0
undefined4 FONT_OBJ_9A0(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  byte bVar3;
  undefined1 *unaff_s0;
  int unaff_s1;
  int unaff_s2;
  byte *unaff_s3;
  byte *pbVar4;
  uint unaff_s4;
  
  do {
    if (unaff_s2 <= param_3) goto joined_r0x80064324;
    iVar2 = *(int *)(unaff_s1 + 0x28);
    *(int *)(unaff_s1 + 0x28) = iVar2 + 1;
    *(undefined1 *)(*(int *)(unaff_s1 + 0x24) + iVar2) = 0x20;
    unaff_s2 = unaff_s2 + -1;
  } while (*(int *)(unaff_s1 + 0x28) <= *(int *)(unaff_s1 + 0x1c));
FONT_OBJ_73C:
  uVar1 = FONT_OBJ_A6C();
  return uVar1;
joined_r0x80064324:
  do {
    param_3 = param_3 + -1;
    if (param_3 == -1) {
      do {
        pbVar4 = unaff_s3 + 1;
        bVar3 = *pbVar4;
        if (bVar3 == 0) {
          *(undefined1 *)(*(int *)(unaff_s1 + 0x24) + *(int *)(unaff_s1 + 0x28)) = 0;
          return *(undefined4 *)(unaff_s1 + 0x28);
        }
        if (bVar3 == unaff_s4) {
          pbVar4 = unaff_s3 + 2;
          bVar3 = *pbVar4;
          if (bVar3 != unaff_s4) {
            uVar1 = FONT_OBJ_820();
            return uVar1;
          }
        }
        iVar2 = *(int *)(unaff_s1 + 0x28);
        *(int *)(unaff_s1 + 0x28) = iVar2 + 1;
        *(byte *)(*(int *)(unaff_s1 + 0x24) + iVar2) = bVar3;
        unaff_s3 = pbVar4;
      } while (*(int *)(unaff_s1 + 0x28) <= *(int *)(unaff_s1 + 0x1c));
      uVar1 = FONT_OBJ_A6C();
      return uVar1;
    }
    iVar2 = *(int *)(unaff_s1 + 0x28);
    *(int *)(unaff_s1 + 0x28) = iVar2 + 1;
    *(undefined1 *)(*(int *)(unaff_s1 + 0x24) + iVar2) = *unaff_s0;
    unaff_s0 = unaff_s0 + 1;
  } while (*(int *)(unaff_s1 + 0x28) <= *(int *)(unaff_s1 + 0x1c));
  goto FONT_OBJ_73C;
}

// FONT_OBJ_9A4 @ 800642d4
undefined4 FONT_OBJ_9A4(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int in_v0;
  int iVar2;
  byte bVar3;
  undefined1 *unaff_s0;
  int unaff_s1;
  int unaff_s2;
  byte *unaff_s3;
  byte *pbVar4;
  uint unaff_s4;
  
  if (in_v0 != 0) {
    do {
      iVar2 = *(int *)(unaff_s1 + 0x28);
      *(int *)(unaff_s1 + 0x28) = iVar2 + 1;
                    /* Possible PsyQ macro: setPolyF3() */
      *(undefined1 *)(*(int *)(unaff_s1 + 0x24) + iVar2) = 0x20;
      unaff_s2 = unaff_s2 + -1;
      if (*(int *)(unaff_s1 + 0x1c) < *(int *)(unaff_s1 + 0x28)) goto FONT_OBJ_73C;
    } while (param_3 < unaff_s2);
  }
  do {
    param_3 = param_3 + -1;
    if (param_3 == -1) {
      do {
        pbVar4 = unaff_s3 + 1;
        bVar3 = *pbVar4;
        if (bVar3 == 0) {
          *(undefined1 *)(*(int *)(unaff_s1 + 0x24) + *(int *)(unaff_s1 + 0x28)) = 0;
          return *(undefined4 *)(unaff_s1 + 0x28);
        }
        if (bVar3 == unaff_s4) {
          pbVar4 = unaff_s3 + 2;
          bVar3 = *pbVar4;
          if (bVar3 != unaff_s4) {
            uVar1 = FONT_OBJ_820();
            return uVar1;
          }
        }
        iVar2 = *(int *)(unaff_s1 + 0x28);
        *(int *)(unaff_s1 + 0x28) = iVar2 + 1;
        *(byte *)(*(int *)(unaff_s1 + 0x24) + iVar2) = bVar3;
        unaff_s3 = pbVar4;
      } while (*(int *)(unaff_s1 + 0x28) <= *(int *)(unaff_s1 + 0x1c));
      uVar1 = FONT_OBJ_A6C();
      return uVar1;
    }
    iVar2 = *(int *)(unaff_s1 + 0x28);
    *(int *)(unaff_s1 + 0x28) = iVar2 + 1;
    *(undefined1 *)(*(int *)(unaff_s1 + 0x24) + iVar2) = *unaff_s0;
    unaff_s0 = unaff_s0 + 1;
  } while (*(int *)(unaff_s1 + 0x28) <= *(int *)(unaff_s1 + 0x1c));
FONT_OBJ_73C:
  uVar1 = FONT_OBJ_A6C();
  return uVar1;
}

// FONT_OBJ_A6C @ 8006439c
void FONT_OBJ_A6C(void)

{
  return;
}
