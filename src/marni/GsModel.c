// src/marni/GsModel.c - Marni / PS1 engine layer
// SLUS_007.47 (Resident Evil Director's Cut DualShock, PS1 NTSC-U) - Ghidra decompilation
// Author:  Mohammed Taher
// https://github.com/mohammedtaher991/Resident-Evil-1-PS1-Director-s-Cut-DualShock-Decompilation
// 282 functions
// Addresses are virtual addresses in the loaded program (base 0x80010000).

// 2MBYTE_OBJ_B4 @ 80061934
/* WARNING: Control flow encountered bad instruction data */
/* [library (PsyQ data symbol)] PsyQ linker/data label (name 2MBYTE_OBJ_B4) inside the startup data
   area at 0x80061930; the byte is an alignment word, not a game function. Excluded from the game
   worklist. */

void _MBYTE_OBJ_B4(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

// GsSortLine @ 80067d64
void GsSortLine(GsLINE *lp,GsOT *ot,ushort pri)

{
  uchar uVar1;
  int iVar2;
  short sVar3;
  short sVar4;
  ulong uVar5;
  
  iVar2 = DAT_800bae44;
  uVar5 = lp->attribute;
  if (-1 < (int)uVar5) {
                    /* Probable PsyQ macro: setDrawTPage() if setlen(p, 1), setDrawMode() if
                       setlen(p, 2). */
    *(uint *)(DAT_800bae44 + 4) = (int)uVar5 >> 0x17 & 0x60U | 0xe1000200;
    *(uchar *)(iVar2 + 8) = lp->r;
    *(uchar *)(iVar2 + 9) = lp->g;
    uVar1 = lp->b;
    *(byte *)(iVar2 + 0xb) = (byte)((int)uVar5 >> 0x1d) & 2 | 0x40;
    *(uchar *)(iVar2 + 10) = uVar1;
    sVar4 = DAT_800bc368;
    sVar3 = DAT_800bc362;
    *(short *)(iVar2 + 0xc) = lp->x0 + DAT_800bc362;
    *(short *)(iVar2 + 0xe) = lp->y0 + sVar4;
    *(short *)(iVar2 + 0x10) = lp->x1 + sVar3;
    *(short *)(iVar2 + 0x12) = lp->y1 + sVar4;
    DAT_800bae44 = _make_packet(iVar2,ot,pri,4);
  }
  return;
}

// _make_packet @ 80067e3c
int * _make_packet(int *param_1,int param_2,uint param_3,byte param_4)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = (param_3 & 0xffff) - *(int *)(param_2 + 8);
  if (iVar2 < 0) {
    printf("ps_sort_sprite,bg: z resolution overflow\n");
  }
  piVar1 = (int *)(*(int *)(param_2 + 4) + iVar2 * 4);
  *param_1 = *piVar1;
  *(byte *)((int)param_1 + 3) = param_4;
  *piVar1 = (int)param_1;
  *(undefined1 *)((int)piVar1 + 3) = 0;
  return param_1 + param_4 + 1;
}

// GsSortGLine @ 80067ed0
void GsSortGLine(GsGLINE *lp,GsOT *ot,ushort pri)

{
  uchar uVar1;
  int iVar2;
  ulong uVar3;
  
  iVar2 = DAT_800bae44;
  uVar3 = lp->attribute;
  if (-1 < (int)uVar3) {
                    /* Probable PsyQ macro: setDrawTPage() if setlen(p, 1), setDrawMode() if
                       setlen(p, 2). */
    *(uint *)(DAT_800bae44 + 4) = (int)uVar3 >> 0x17 & 0x60U | 0xe1000200;
    *(uchar *)(iVar2 + 8) = lp->r0;
    *(uchar *)(iVar2 + 9) = lp->g0;
    uVar1 = lp->b0;
    *(byte *)(iVar2 + 0xb) = (byte)((int)uVar3 >> 0x1d) & 2 | 0x50;
    *(uchar *)(iVar2 + 10) = uVar1;
    *(short *)(iVar2 + 0xc) = lp->x0 + DAT_800bc362;
    *(short *)(iVar2 + 0xe) = lp->y0 + DAT_800bc368;
    *(uchar *)(iVar2 + 0x10) = lp->r1;
    *(uchar *)(iVar2 + 0x11) = lp->g1;
    *(uchar *)(iVar2 + 0x12) = lp->b1;
    *(short *)(iVar2 + 0x14) = lp->x1 + DAT_800bc362;
    *(short *)(iVar2 + 0x16) = lp->y1 + DAT_800bc368;
    DAT_800bae44 = _make_packet(iVar2,ot,pri,5);
  }
  return;
}

// GsSortBoxFill @ 80067fd8
void GsSortBoxFill(GsBOXF *bp,GsOT *ot,ushort pri)

{
  uchar uVar1;
  int iVar2;
  ulong uVar3;
  
  iVar2 = DAT_800bae44;
  uVar3 = bp->attribute;
  if (-1 < (int)uVar3) {
                    /* Probable PsyQ macro: setDrawTPage() if setlen(p, 1), setDrawMode() if
                       setlen(p, 2). */
    *(uint *)(DAT_800bae44 + 4) =
         (int)uVar3 >> 0x11 & 0x180U | (int)uVar3 >> 0x17 & 0x60U | 0xe1000200;
    *(uchar *)(iVar2 + 8) = bp->r;
    *(uchar *)(iVar2 + 9) = bp->g;
    uVar1 = bp->b;
    *(byte *)(iVar2 + 0xb) = (byte)((int)uVar3 >> 0x1d) & 2 | 0x60;
    *(uchar *)(iVar2 + 10) = uVar1;
    *(short *)(iVar2 + 0xc) = bp->x + DAT_800bc362;
    *(short *)(iVar2 + 0xe) = bp->y + DAT_800bc368;
    *(ushort *)(iVar2 + 0x10) = bp->w;
    *(ushort *)(iVar2 + 0x12) = bp->h;
    DAT_800bae44 = _make_packet(iVar2,ot,pri,4);
  }
  return;
}

// GsSortSprite @ 800680b0
void GsSortSprite(GsSPRITE *_29,GsOT *ot,ushort pri)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  short sVar6;
  short sVar7;
  ushort uVar8;
  ushort uVar9;
  ushort uVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  uint uVar16;
  MATRIX local_88;
  SVECTOR local_68;
  VECTOR local_60;
  SVECTOR local_50;
  SVECTOR local_48;
  SVECTOR local_40;
  SVECTOR local_38;
  long local_30;
  long local_2c;
  long local_28;
  long local_24;
  long lStack_20;
  long lStack_1c;
  
  iVar11 = DAT_800bae44;
  uVar16 = _29->attribute;
  if ((int)uVar16 < 0) {
    return;
  }
  if (_29->w == 0) {
    return;
  }
  uVar14 = 0;
  if (_29->h == 0) {
    return;
  }
  iVar12._0_2_ = _29->scalex;
  iVar12._2_2_ = _29->scaley;
  uVar13 = uVar16 >> 0x1b & 1;
  if (iVar12 == 0x10001000) {
    if (_29->rotate != 0) goto _D_SP0_OBJ_94;
    uVar14 = (uint)((uVar16 & 0xc00000) == 0);
  }
  uVar13 = uVar13 | uVar14;
_D_SP0_OBJ_94:
  if (uVar13 != 0) {
                    /* Probable PsyQ macro: setDrawTPage() if setlen(p, 1), setDrawMode() if
                       setlen(p, 2). */
    sVar6 = _29->x;
    sVar7 = _29->y;
    *(uint *)(DAT_800bae44 + 4) =
         _29->tpage & 0x1f | uVar16 >> 0x11 & 0x180 | 0xe1000200 | uVar16 >> 0x17 & 0x60;
    iVar15 = (int)DAT_800bc362;
    iVar12 = (int)DAT_800bc368;
    *(uint *)(iVar11 + 8) =
         uVar16 >> 5 & 0x2000000 | (uVar16 & 0x40) << 0x12 | 0x64000000 | (uint)_29->b << 0x10 |
         (uint)_29->g << 8 | (uint)_29->r;
    *(uint *)(iVar11 + 0xc) =
         (sVar6 + iVar15) - (int)_29->mx & 0xffffU | ((sVar7 + iVar12) - (int)_29->my) * 0x10000;
    uVar9._0_1_ = _29->u;
    uVar9._1_1_ = _29->v;
    *(uint *)(iVar11 + 0x10) = (uint)uVar9 | (int)_29->cy << 0x16 | ((int)_29->cx & 0x3f0U) << 0xc;
    _D_SP0_OBJ_4C0(iVar11,ot,pri,5);
    return;
  }
  if (_29->rotate != 0) {
    local_68.vx = 0;
    local_68.vy = 0;
    local_68.vz = (short)((ulonglong)((longlong)_29->rotate * 0xb60b60b7) >> 0x28) -
                  (short)(_29->rotate >> 0x1f);
    RotMatrix(&local_68,&local_88);
    iVar15._0_2_ = _29->scalex;
    iVar15._2_2_ = _29->scaley;
    if (iVar15 != 0x10001000) {
      local_60.vx = (long)_29->scalex;
      local_60.vy = (long)_29->scaley;
      local_60.vz = 0;
      ScaleMatrix(&local_88,&local_60);
    }
    local_60.vx = (long)_29->x;
    local_60.vy = (long)_29->y;
    local_60.vz = FUN_8006e65c();
    FUN_8006e44c(&local_88,&local_60);
    SetRotMatrix(&local_88);
    SetTransMatrix(&local_88);
    local_50.vz = 0;
    local_50.vx = -_29->mx;
    local_50.vy = -_29->my;
    local_48.vz = 0;
    local_48.vx = _29->w + local_50.vx;
    local_40.vz = 0;
    local_40.vy = _29->h + local_50.vy;
    local_38.vx = _29->w + local_50.vx;
    local_38.vz = 0;
    local_38.vy = _29->h + local_50.vy;
    local_48.vy = local_50.vy;
    local_40.vx = local_50.vx;
    RotTransPers4(&local_50,&local_48,&local_40,&local_38,&local_30,&local_2c,&local_28,&local_24,
                  &lStack_20,&lStack_1c);
    if ((uVar16 & 0x800000) == 0) {
      bVar1 = _29->u;
      uVar9 = _29->w;
      if ((uVar16 & 0x400000) == 0) {
        bVar2 = _29->v;
        uVar10 = _29->h;
        bVar3 = _29->b;
        bVar4 = _29->g;
        bVar5 = _29->r;
        *(long *)(iVar11 + 8) = local_30;
        *(uint *)(iVar11 + 4) =
             uVar16 >> 5 & 0x2000000 | (uVar16 & 0x40) << 0x12 | 0x2c000000 | (uint)bVar3 << 0x10 |
             (uint)bVar4 << 8 | (uint)bVar5;
        sVar6 = _29->cy;
        sVar7 = _29->cx;
        *(long *)(iVar11 + 0x10) = local_2c;
        *(uint *)(iVar11 + 0xc) =
             (uint)CONCAT11(bVar2,bVar1) | (int)sVar6 << 0x16 | ((int)sVar7 & 0x3f0U) << 0xc;
        uVar8 = _29->tpage;
        *(long *)(iVar11 + 0x18) = local_28;
        uVar14 = (((uint)bVar2 + (uint)(byte)uVar10) - 1 & 0xff) << 8;
        *(uint *)(iVar11 + 0x1c) = bVar1 | uVar14;
        *(long *)(iVar11 + 0x20) = local_24;
        uVar13 = ((uint)bVar1 + (uint)(byte)uVar9) - 1 & 0xff;
        *(uint *)(iVar11 + 0x24) = uVar13 | uVar14;
        *(uint *)(iVar11 + 0x14) =
             uVar13 | (uint)bVar2 << 8 | (uVar8 & 0x1f) << 0x10 | uVar16 >> 1 & 0x1800000 |
             uVar16 >> 7 & 0x600000;
        DAT_800bae44 = _make_packet(iVar11,ot,pri,9);
        return;
      }
      _D_SP0_OBJ_3C8();
      return;
    }
    _D_SP0_OBJ_388();
    return;
  }
  local_88.m[0]._0_4_ = DAT_800bc4c8;
  local_88.m._4_4_ = DAT_800bc4cc;
  local_88.m[1]._2_4_ = DAT_800bc4d0;
  local_88.m[2]._0_4_ = DAT_800bc4d4;
  local_88._16_4_ = DAT_800bc4d8;
  local_88.t[0] = DAT_800bc4dc;
  local_88.t[1] = DAT_800bc4e0;
  local_88.t[2] = DAT_800bc4e4;
  _D_SP0_OBJ_240();
  return;
}

// 2D_SP0_OBJ_240 @ 800682f0
void _D_SP0_OBJ_240(void)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  short sVar8;
  short sVar9;
  ushort uVar10;
  uint uVar11;
  uint in_v1;
  uint uVar12;
  int unaff_s0;
  uint unaff_s1;
  int unaff_s2;
  int iStack00000050;
  int iStack00000054;
  long in_stack_00000058;
  short in_stack_00000060;
  short sStack00000062;
  short in_stack_00000064;
  short in_stack_00000068;
  short sStack0000006a;
  short in_stack_0000006c;
  short in_stack_00000070;
  short sStack00000072;
  short in_stack_00000074;
  short in_stack_00000078;
  short sStack0000007a;
  short in_stack_0000007c;
  long in_stack_00000080;
  long in_stack_00000084;
  long in_stack_00000088;
  long in_stack_0000008c;
  
  if (*(uint *)(unaff_s0 + 0x1c) != (in_v1 | 0x1000)) {
    iStack00000050 = (int)*(short *)(unaff_s0 + 0x1c);
    iStack00000054 = (int)*(short *)(unaff_s0 + 0x1e);
    in_stack_00000058 = 0;
    ScaleMatrix((MATRIX *)&stack0x00000028,(VECTOR *)&stack0x00000050);
  }
  iStack00000050 = (int)*(short *)(unaff_s0 + 4);
  iStack00000054 = (int)*(short *)(unaff_s0 + 6);
  in_stack_00000058 = FUN_8006e65c();
  FUN_8006e44c(&stack0x00000028,&stack0x00000050);
  SetRotMatrix((MATRIX *)&stack0x00000028);
  SetTransMatrix((MATRIX *)&stack0x00000028);
  in_stack_00000064 = 0;
  in_stack_00000060 = -*(short *)(unaff_s0 + 0x18);
  sStack00000062 = -*(short *)(unaff_s0 + 0x1a);
  in_stack_0000006c = 0;
  in_stack_00000068 = *(short *)(unaff_s0 + 8) + in_stack_00000060;
  in_stack_00000074 = 0;
  sStack00000072 = *(short *)(unaff_s0 + 10) + sStack00000062;
  in_stack_00000078 = *(short *)(unaff_s0 + 8) + in_stack_00000060;
  in_stack_0000007c = 0;
  sStack0000007a = *(short *)(unaff_s0 + 10) + sStack00000062;
  sStack0000006a = sStack00000062;
  in_stack_00000070 = in_stack_00000060;
  RotTransPers4((SVECTOR *)&stack0x00000060,(SVECTOR *)&stack0x00000068,(SVECTOR *)&stack0x00000070,
                (SVECTOR *)&stack0x00000078,&stack0x00000080,&stack0x00000084,&stack0x00000088,
                &stack0x0000008c,(long *)&stack0x00000090,(long *)&stack0x00000094);
  if ((unaff_s1 & 0x800000) != 0) {
    _D_SP0_OBJ_388();
    return;
  }
  bVar1 = *(byte *)(unaff_s0 + 0xe);
  bVar2 = *(byte *)(unaff_s0 + 8);
  if ((unaff_s1 & 0x400000) != 0) {
    _D_SP0_OBJ_3C8();
    return;
  }
  bVar3 = *(byte *)(unaff_s0 + 0xf);
  bVar4 = *(byte *)(unaff_s0 + 10);
  bVar5 = *(byte *)(unaff_s0 + 0x16);
  bVar6 = *(byte *)(unaff_s0 + 0x15);
  bVar7 = *(byte *)(unaff_s0 + 0x14);
  *(long *)(unaff_s2 + 8) = in_stack_00000080;
  *(uint *)(unaff_s2 + 4) =
       unaff_s1 >> 5 & 0x2000000 | (unaff_s1 & 0x40) << 0x12 | 0x2c000000 | (uint)bVar5 << 0x10 |
       (uint)bVar6 << 8 | (uint)bVar7;
  sVar8 = *(short *)(unaff_s0 + 0x12);
  sVar9 = *(short *)(unaff_s0 + 0x10);
  *(long *)(unaff_s2 + 0x10) = in_stack_00000084;
  *(uint *)(unaff_s2 + 0xc) =
       (uint)CONCAT11(bVar3,bVar1) | (int)sVar8 << 0x16 | ((int)sVar9 & 0x3f0U) << 0xc;
  uVar10 = *(ushort *)(unaff_s0 + 0xc);
  *(long *)(unaff_s2 + 0x18) = in_stack_00000088;
  uVar11 = (((uint)bVar3 + (uint)bVar4) - 1 & 0xff) << 8;
  *(uint *)(unaff_s2 + 0x1c) = bVar1 | uVar11;
  *(long *)(unaff_s2 + 0x20) = in_stack_0000008c;
  uVar12 = ((uint)bVar1 + (uint)bVar2) - 1 & 0xff;
  *(uint *)(unaff_s2 + 0x24) = uVar12 | uVar11;
  *(uint *)(unaff_s2 + 0x14) =
       uVar12 | (uint)bVar3 << 8 | (uVar10 & 0x1f) << 0x10 | unaff_s1 >> 1 & 0x1800000 |
       unaff_s1 >> 7 & 0x600000;
  DAT_800bae44 = _make_packet();
  return;
}

// 2D_SP0_OBJ_388 @ 80068438
void _D_SP0_OBJ_388(void)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  short sVar6;
  short sVar7;
  ushort uVar8;
  uint uVar9;
  uint in_t1;
  uint uVar10;
  uint in_t4;
  int unaff_s0;
  uint unaff_s1;
  int unaff_s2;
  undefined4 in_stack_00000080;
  undefined4 in_stack_00000084;
  undefined4 in_stack_00000088;
  undefined4 in_stack_0000008c;
  
  if ((unaff_s1 & 0x400000) != 0) {
    _D_SP0_OBJ_3C8();
    return;
  }
  bVar1 = *(byte *)(unaff_s0 + 0xf);
  bVar2 = *(byte *)(unaff_s0 + 10);
  uVar10 = (uint)bVar1 << 8;
  bVar3 = *(byte *)(unaff_s0 + 0x16);
  bVar4 = *(byte *)(unaff_s0 + 0x15);
  bVar5 = *(byte *)(unaff_s0 + 0x14);
  *(undefined4 *)(unaff_s2 + 8) = in_stack_00000080;
  *(uint *)(unaff_s2 + 4) =
       unaff_s1 >> 5 & 0x2000000 | (unaff_s1 & 0x40) << 0x12 | 0x2c000000 | (uint)bVar3 << 0x10 |
       (uint)bVar4 << 8 | (uint)bVar5;
  sVar6 = *(short *)(unaff_s0 + 0x12);
  sVar7 = *(short *)(unaff_s0 + 0x10);
  *(undefined4 *)(unaff_s2 + 0x10) = in_stack_00000084;
  *(uint *)(unaff_s2 + 0xc) =
       in_t1 & 0xff | uVar10 | (int)sVar6 << 0x16 | ((int)sVar7 & 0x3f0U) << 0xc;
  uVar8 = *(ushort *)(unaff_s0 + 0xc);
  *(undefined4 *)(unaff_s2 + 0x18) = in_stack_00000088;
  uVar9 = (((uint)bVar1 + (uint)bVar2) - 1 & 0xff) << 8;
  *(uint *)(unaff_s2 + 0x1c) = in_t1 & 0xff | uVar9;
  *(undefined4 *)(unaff_s2 + 0x20) = in_stack_0000008c;
  *(uint *)(unaff_s2 + 0x24) = in_t4 & 0xff | uVar9;
  *(uint *)(unaff_s2 + 0x14) =
       in_t4 & 0xff | uVar10 | (uVar8 & 0x1f) << 0x10 | unaff_s1 >> 1 & 0x1800000 |
       unaff_s1 >> 7 & 0x600000;
  DAT_800bae44 = _make_packet();
  return;
}

// 2D_SP0_OBJ_3C8 @ 80068478
void _D_SP0_OBJ_3C8(void)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  short sVar4;
  short sVar5;
  ushort uVar6;
  uint uVar7;
  uint in_t1;
  uint in_t2;
  uint uVar8;
  uint in_t3;
  uint in_t4;
  int unaff_s0;
  uint unaff_s1;
  int unaff_s2;
  undefined4 in_stack_00000080;
  undefined4 in_stack_00000084;
  undefined4 in_stack_00000088;
  undefined4 in_stack_0000008c;
  
  uVar8 = (in_t2 & 0xff) << 8;
  bVar1 = *(byte *)(unaff_s0 + 0x16);
  bVar2 = *(byte *)(unaff_s0 + 0x15);
  bVar3 = *(byte *)(unaff_s0 + 0x14);
  *(undefined4 *)(unaff_s2 + 8) = in_stack_00000080;
  *(uint *)(unaff_s2 + 4) =
       unaff_s1 >> 5 & 0x2000000 | (unaff_s1 & 0x40) << 0x12 | 0x2c000000 | (uint)bVar1 << 0x10 |
       (uint)bVar2 << 8 | (uint)bVar3;
  sVar4 = *(short *)(unaff_s0 + 0x12);
  sVar5 = *(short *)(unaff_s0 + 0x10);
  *(undefined4 *)(unaff_s2 + 0x10) = in_stack_00000084;
  *(uint *)(unaff_s2 + 0xc) =
       in_t1 & 0xff | uVar8 | (int)sVar4 << 0x16 | ((int)sVar5 & 0x3f0U) << 0xc;
  uVar6 = *(ushort *)(unaff_s0 + 0xc);
  *(undefined4 *)(unaff_s2 + 0x18) = in_stack_00000088;
  uVar7 = (in_t3 & 0xff) << 8;
  *(uint *)(unaff_s2 + 0x1c) = in_t1 & 0xff | uVar7;
  *(undefined4 *)(unaff_s2 + 0x20) = in_stack_0000008c;
  *(uint *)(unaff_s2 + 0x24) = in_t4 & 0xff | uVar7;
  *(uint *)(unaff_s2 + 0x14) =
       in_t4 & 0xff | uVar8 | (uVar6 & 0x1f) << 0x10 | unaff_s1 >> 1 & 0x1800000 |
       unaff_s1 >> 7 & 0x600000;
  DAT_800bae44 = _make_packet();
  return;
}

// 2D_SP0_OBJ_4C0 @ 80068570
void _D_SP0_OBJ_4C0(int param_1)

{
  uint in_v0;
  uint in_v1;
  
  *(uint *)(param_1 + 0x14) = in_v1 | in_v0;
  DAT_800bae44 = _make_packet();
  return;
}

// GsSortFastSprite @ 800685ac
void GsSortFastSprite(GsSPRITE *_29,GsOT *ot,ushort pri)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  ushort uVar4;
  ushort uVar5;
  ulong uVar6;
  GsOT_TAG *pGVar7;
  GsOT_TAG GVar8;
  uint uVar9;
  
  uVar9 = _29->attribute;
  if (((-1 < (int)uVar9) && (_29->w != 0)) && (_29->h != 0)) {
                    /* Probable PsyQ macro: setDrawTPage() if setlen(p, 1), setDrawMode() if
                       setlen(p, 2). */
    uVar4 = _29->y;
    uVar5 = _29->x;
    GVar8 = (GsOT_TAG)((uint)DAT_800bae44 & 0xffffff);
    DAT_800bae44[1] = _29->tpage & 0x1f | uVar9 >> 0x11 & 0x180 | 0xe1000200 | uVar9 >> 0x17 & 0x60;
    bVar1 = _29->b;
    bVar2 = _29->g;
    bVar3 = _29->r;
    DAT_800bae44[3] =
         (uint)uVar5 + (uint)DAT_800bc362 & 0xffff | ((uint)uVar4 + (uint)DAT_800bc368) * 0x10000;
    DAT_800bae44[2] =
         uVar9 >> 5 & 0x2000000 | (uVar9 & 0x40) << 0x12 | 0x64000000 | (uint)bVar1 << 0x10 |
         (uint)bVar2 << 8 | (uint)bVar3;
    uVar4._0_1_ = _29->u;
    uVar4._1_1_ = _29->v;
    DAT_800bae44[4] = (uint)uVar4 | (int)_29->cy << 0x16 | ((int)_29->cx & 0x3f0U) << 0xc;
    DAT_800bae44[5] = *(int *)&_29->w;
    pGVar7 = ot->org;
    uVar6 = ot->offset;
    *DAT_800bae44 = (int)pGVar7[pri - uVar6] + 0x5000000;
    DAT_800bae44 = DAT_800bae44 + 6;
    pGVar7[pri - uVar6] = GVar8;
  }
  return;
}

// GsSortFlipSprite @ 80068728
void GsSortFlipSprite(GsSPRITE *_29,GsOT *ot,ushort pri)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  ushort uVar6;
  ushort uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  
  iVar8 = DAT_800bae44;
  uVar11 = _29->attribute;
  if (((-1 < (int)uVar11) && (uVar6 = _29->w, uVar6 != 0)) && (_29->h != 0)) {
    uVar13 = ((int)_29->x + (int)DAT_800bc362) - (int)_29->mx;
    iVar12 = ((int)_29->y + (int)DAT_800bc368) - (int)_29->my;
    if ((uVar11 & 0x800000) != 0) {
      _D_SP2_OBJ_B8();
      return;
    }
    bVar1 = _29->u;
    if ((uVar11 & 0x400000) != 0) {
      _D_SP2_OBJ_F4();
      return;
    }
    bVar2 = _29->v;
    uVar7 = _29->h;
    bVar3 = _29->b;
    bVar4 = _29->g;
    bVar5 = _29->r;
    *(uint *)(DAT_800bae44 + 8) = uVar13 & 0xffff | iVar12 * 0x10000;
    uVar10 = (uint)uVar6 + (uint)bVar1 & 0xff;
    *(uint *)(iVar8 + 4) =
         uVar11 >> 5 & 0x2000000 | (uVar11 & 0x40) << 0x12 | 0x2c000000 | (uint)bVar3 << 0x10 |
         (uint)bVar4 << 8 | (uint)bVar5;
    *(uint *)(iVar8 + 0xc) =
         (uint)CONCAT11(bVar2,bVar1) | (int)_29->cy << 0x16 | ((int)_29->cx & 0x3f0U) << 0xc;
    uVar9 = ((uint)bVar2 + (uint)(byte)uVar7 & 0xff) << 8;
    *(uint *)(iVar8 + 0x10) = uVar13 + _29->w & 0xffff | iVar12 * 0x10000;
    *(uint *)(iVar8 + 0x14) =
         uVar10 | (uint)bVar2 << 8 | (_29->tpage & 0x1f) << 0x10 | uVar11 >> 1 & 0x1800000 |
         uVar11 >> 7 & 0x600000;
    uVar6 = _29->h;
    *(uint *)(iVar8 + 0x1c) = bVar1 | uVar9;
    *(uint *)(iVar8 + 0x18) = uVar13 & 0xffff | (iVar12 + (uint)uVar6) * 0x10000;
    uVar6 = _29->w;
    uVar7 = _29->h;
    *(uint *)(iVar8 + 0x24) = uVar10 | uVar9;
    *(uint *)(iVar8 + 0x20) = uVar13 + uVar6 & 0xffff | (iVar12 + (uint)uVar7) * 0x10000;
    DAT_800bae44 = _make_packet(iVar8,ot,pri,9);
  }
  return;
}

// 2D_SP2_OBJ_B8 @ 800687e0
void _D_SP2_OBJ_B8(void)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  ushort uVar6;
  ushort uVar7;
  uint uVar8;
  uint uVar9;
  int in_t2;
  int in_t3;
  uint in_t5;
  uint in_t6;
  int in_t7;
  uint in_t8;
  uint in_t9;
  
  if ((in_t5 & 0x400000) != 0) {
    _D_SP2_OBJ_F4();
    return;
  }
  bVar1 = *(byte *)(in_t2 + 0xf);
  bVar2 = *(byte *)(in_t2 + 10);
  bVar3 = *(byte *)(in_t2 + 0x16);
  bVar4 = *(byte *)(in_t2 + 0x15);
  bVar5 = *(byte *)(in_t2 + 0x14);
  *(uint *)(in_t3 + 8) = in_t8 & 0xffff | in_t7 << 0x10;
  uVar9 = (uint)bVar1 << 8;
  *(uint *)(in_t3 + 4) =
       in_t5 >> 5 & 0x2000000 | (in_t5 & 0x40) << 0x12 | 0x2c000000 | (uint)bVar3 << 0x10 |
       (uint)bVar4 << 8 | (uint)bVar5;
  *(uint *)(in_t3 + 0xc) =
       in_t6 & 0xff | uVar9 | (int)*(short *)(in_t2 + 0x12) << 0x16 |
       ((int)*(short *)(in_t2 + 0x10) & 0x3f0U) << 0xc;
  uVar8 = ((uint)bVar1 + (uint)bVar2 & 0xff) << 8;
  *(uint *)(in_t3 + 0x10) = in_t8 + *(ushort *)(in_t2 + 8) & 0xffff | in_t7 << 0x10;
  *(uint *)(in_t3 + 0x14) =
       in_t9 & 0xff | uVar9 | (*(ushort *)(in_t2 + 0xc) & 0x1f) << 0x10 | in_t5 >> 1 & 0x1800000 |
       in_t5 >> 7 & 0x600000;
  uVar6 = *(ushort *)(in_t2 + 10);
  *(uint *)(in_t3 + 0x1c) = in_t6 & 0xff | uVar8;
  *(uint *)(in_t3 + 0x18) = in_t8 & 0xffff | (in_t7 + (uint)uVar6) * 0x10000;
  uVar6 = *(ushort *)(in_t2 + 8);
  uVar7 = *(ushort *)(in_t2 + 10);
  *(uint *)(in_t3 + 0x24) = in_t9 & 0xff | uVar8;
  *(uint *)(in_t3 + 0x20) = in_t8 + uVar6 & 0xffff | (in_t7 + (uint)uVar7) * 0x10000;
  DAT_800bae44 = _make_packet();
  return;
}

// 2D_SP2_OBJ_F4 @ 8006881c
void _D_SP2_OBJ_F4(void)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  ushort uVar4;
  ushort uVar5;
  uint uVar6;
  uint uVar7;
  int in_t2;
  int in_t3;
  uint in_t4;
  uint in_t5;
  uint in_t6;
  int in_t7;
  uint unaff_s0;
  uint in_t8;
  uint in_t9;
  
  bVar1 = *(byte *)(in_t2 + 0x16);
  bVar2 = *(byte *)(in_t2 + 0x15);
  bVar3 = *(byte *)(in_t2 + 0x14);
  *(uint *)(in_t3 + 8) = in_t8 & 0xffff | in_t7 << 0x10;
  uVar7 = (in_t4 & 0xff) << 8;
  *(uint *)(in_t3 + 4) =
       in_t5 >> 5 & 0x2000000 | (in_t5 & 0x40) << 0x12 | 0x2c000000 | (uint)bVar1 << 0x10 |
       (uint)bVar2 << 8 | (uint)bVar3;
  *(uint *)(in_t3 + 0xc) =
       in_t6 & 0xff | uVar7 | (int)*(short *)(in_t2 + 0x12) << 0x16 |
       ((int)*(short *)(in_t2 + 0x10) & 0x3f0U) << 0xc;
  uVar6 = (unaff_s0 & 0xff) << 8;
  *(uint *)(in_t3 + 0x10) = in_t8 + *(ushort *)(in_t2 + 8) & 0xffff | in_t7 << 0x10;
  *(uint *)(in_t3 + 0x14) =
       in_t9 & 0xff | uVar7 | (*(ushort *)(in_t2 + 0xc) & 0x1f) << 0x10 | in_t5 >> 1 & 0x1800000 |
       in_t5 >> 7 & 0x600000;
  uVar4 = *(ushort *)(in_t2 + 10);
  *(uint *)(in_t3 + 0x1c) = in_t6 & 0xff | uVar6;
  *(uint *)(in_t3 + 0x18) = in_t8 & 0xffff | (in_t7 + (uint)uVar4) * 0x10000;
  uVar4 = *(ushort *)(in_t2 + 8);
  uVar5 = *(ushort *)(in_t2 + 10);
  *(uint *)(in_t3 + 0x24) = in_t9 & 0xff | uVar6;
  *(uint *)(in_t3 + 0x20) = in_t8 + uVar4 & 0xffff | (in_t7 + (uint)uVar5) * 0x10000;
  DAT_800bae44 = _make_packet();
  return;
}

// GsInitGraph @ 8006897c
void GsInitGraph(ushort x,ushort y,ushort intmode,ushort dith,ushort varmmode)

{
  gpu_init(x,y,intmode,dith,varmmode);
  gte_init();
  DAT_800be8e8 = 0;
  valiable_init(x,y);
  GsSetDrawBuffClip();
  GsSetDrawBuffOffset();
  return;
}

// GsInitGraph2 @ 80068b64
void GsInitGraph2(u_short x,u_short y,u_short intmode,u_short dith,u_short vrammode)

{
  DAT_800bc350 = (byte)intmode & 1;
  DAT_800be908 = intmode & 4;
  DAT_800bc2f4 = 0;
  DAT_800bc2f6 = (undefined1)dith;
  DAT_800bc2f7 = 0;
  DAT_800bc2f8 = 0;
  DAT_800bc351 = (undefined1)vrammode;
  DAT_800bc344 = x;
  DAT_800bc346 = y;
  valiable_init(x,y);
  return;
}

// valiable_init @ 80068bdc
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void valiable_init(ushort param_1,ushort param_2)

{
  DAT_800bc4bc = (uint)param_2;
  DAT_800bc4ac = (uint)param_1;
  if (DAT_800bc4ac == 0) {
    trap(0x1c00);
  }
  if ((DAT_800bc4ac == 0xffffffff) && (DAT_800bc4bc == 0x20000)) {
    trap(0x1800);
  }
  DAT_800bc4cc = 0;
  DAT_800bc4d4 = 0;
  DAT_800bc4e4 = 0;
  DAT_800bc4e0 = 0;
  DAT_800bc4dc = 0;
  DAT_800bc4c8 = 0x1000;
  DAT_800bc4d0 = 0x1000;
  DAT_800bc4d8 = CONCAT22(DAT_800bc4d8._2_2_,0x1000);
  DAT_800bc848 = 0x1000;
  DAT_800bc84c = 0;
  DAT_800bc854 = 0;
  DAT_800bc858 = DAT_800bc4d8;
  DAT_800bc85c = 0;
  DAT_800bc860 = 0;
  DAT_800bc864 = 0;
  DAT_800bb924 = 0;
  DAT_800bb92c = 0;
  DAT_800bb934 = 0;
  DAT_800bb938 = 0;
  DAT_800bb93c = 0;
  DAT_800bb930 = (uint)DAT_800bc4d8._2_2_ << 0x10;
  DAT_800bb928 = 0;
  DAT_800bb920 = 0;
  DAT_800bc370 = 0;
  DAT_800bc374 = 0;
  DAT_800bc378 = 0;
  DAT_800bc37c = 0;
  DAT_800bc380 = DAT_800bb930;
  DAT_800bc384 = 0;
  DAT_800bc388 = 0;
  DAT_800bc38c = 0;
  DAT_800bae24 = 0;
  DAT_800bae26 = 0;
  DAT_800bae30 = 0;
  DAT_800bae32 = 0;
  DAT_800bae3e = 0;
  DAT_800bae3c = 0;
  DAT_800bc8c2 = 0;
  _DAT_800bc850 =
       (uint)(ushort)((ulonglong)
                      ((longlong)(int)((DAT_800bc4bc << 0xe) / DAT_800bc4ac) * 0x55555556) >> 0x20);
  DAT_800bc8c0 = 0;
  DAT_800b6ed7 = 2;
  DAT_800b6ee7 = 2;
  DAT_800bc8c4 = param_1;
  DAT_800bc8c6 = param_2;
  DAT_800b6ed3 = 3;
  DAT_800b6ee3 = 3;
  DAT_800be8e4 = 1;
  return;
}

// GsSortClear @ 80068e40
void GsSortClear(uchar param_1,uchar param_2,uchar param_3,GsOT *param_4)

{
  undefined2 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  
  (&DAT_800b6ed4)[DAT_800be8e8 * 0x10] = param_1;
  (&DAT_800b6ed5)[DAT_800be8e8 * 0x10] = param_2;
  (&DAT_800b6ed6)[DAT_800be8e8 * 0x10] = param_3;
  uVar2 = DAT_800bc4bc;
  iVar3 = (int)DAT_800be8e8;
  iVar4 = iVar3 * 0x10;
  *(undefined2 *)(&DAT_800b6ed8 + iVar4) = (&DAT_800ba360)[iVar3];
  uVar1 = (&DAT_800ba364)[iVar3];
  *(short *)(&DAT_800b6ede + iVar4) = (short)uVar2;
  *(undefined2 *)(&DAT_800b6eda + iVar4) = uVar1;
  if (DAT_800bc351 != '\0') {
    *(short *)(&DAT_800b6edc + iVar4) = (short)((DAT_800bc4ac * 3) / 2);
    GS_001_OBJ_5D0();
    return;
  }
  *(short *)(&DAT_800b6edc + iVar4) = (short)DAT_800bc4ac;
  AddPrim(param_4->tag,&UNK_800b6ed0 + DAT_800be8e8 * 0x10);
  return;
}

// GS_001_OBJ_5D0 @ 80068f4c
void GS_001_OBJ_5D0(void)

{
  int in_a3;
  
  AddPrim(*(void **)(in_a3 + 0x10),&UNK_800b6ed0 + DAT_800be8e8 * 0x10);
  return;
}

// GsGetActiveBuff @ 80068f7c
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int GsGetActiveBuff(void)

{
  return (int)DAT_800be8e8;
}

// GsSetDrawBuffOffset @ 80068f8c
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GsSetDrawBuffOffset(void)

{
  short sVar1;
  short sVar2;
  short *psVar3;
  int iVar4;
  int iVar5;
  
  if (DAT_800be908 != 0) {
    DAT_800bc368 = 0;
    DAT_800bc362 = 0;
    DAT_800bc2e8 = DAT_800bae3c + (&DAT_800ba360)[DAT_800be8e8];
    DAT_800bc2ea = DAT_800bae3e + (&DAT_800ba364)[DAT_800be8e8];
    PutDrawEnv((DRAWENV *)&DAT_800bc2e0);
    GS_002_OBJ_10C();
    return;
  }
  psVar3 = &DAT_800ba360;
  iVar5 = (int)DAT_800bae3c;
  if (DAT_800be8e8 == 0) {
    psVar3 = &DAT_800ba362;
  }
  sVar1 = *psVar3;
  psVar3 = &DAT_800ba364;
  iVar4 = (int)DAT_800bae3e;
  if (DAT_800be8e8 == 0) {
    psVar3 = &DAT_800ba366;
  }
  sVar2 = *psVar3;
  FUN_8006e6ac(iVar5 + sVar1,iVar4 + sVar2);
  DAT_800bc362 = (short)(iVar5 + sVar1);
  DAT_800bc368 = (short)(iVar4 + sVar2);
  return;
}

// GS_002_OBJ_10C @ 80069088
void GS_002_OBJ_10C(void)

{
  return;
}

// GsSetDrawBuffClip @ 800690a0
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GsSetDrawBuffClip(void)

{
  DAT_800bc2e4 = DAT_800bc8c4;
  DAT_800bc2e6 = DAT_800bc8c6;
  DAT_800bc2e0 = DAT_800bc8c0 + (&DAT_800ba360)[DAT_800be8e8];
  DAT_800bc2e2 = DAT_800bc8c2 + (&DAT_800ba364)[DAT_800be8e8];
  PutDrawEnv((DRAWENV *)&DAT_800bc2e0);
  return;
}

// GsSetOffset @ 80069130
void GsSetOffset(long x,long y)

{
  short sVar1;
  short sVar2;
  short *psVar3;
  
  if (DAT_800be908 != 0) {
    DAT_800bc368 = 0;
    DAT_800bc362 = 0;
    DAT_800bc2e8 = (&DAT_800ba360)[DAT_800be8e8] + (short)x;
    DAT_800bc2ea = (&DAT_800ba364)[DAT_800be8e8] + (short)y;
    PutDrawEnv((DRAWENV *)&DAT_800bc2e0);
    GS_004_OBJ_E0();
    return;
  }
  psVar3 = &DAT_800ba360;
  if (DAT_800be8e8 == 0) {
    psVar3 = &DAT_800ba362;
  }
  sVar1 = *psVar3;
  psVar3 = &DAT_800ba364;
  if (DAT_800be8e8 == 0) {
    psVar3 = &DAT_800ba366;
  }
  sVar2 = *psVar3;
  FUN_8006e6ac(x + sVar1,y + sVar2);
  DAT_800bc362 = (short)(x + sVar1);
  DAT_800bc368 = (short)(y + sVar2);
  return;
}

// GS_004_OBJ_E0 @ 80069210
void GS_004_OBJ_E0(void)

{
  return;
}

// GsSwapDispBuff @ 80069228
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GsSwapDispBuff(void)

{
  DAT_800bc340 = (&DAT_800ba360)[(short)DAT_800be8e8];
  DAT_800bc342 = (&DAT_800ba364)[(short)DAT_800be8e8];
  PutDispEnv((DISPENV *)&DAT_800bc340);
  SetDispMask(1);
  DAT_800be8e4 = DAT_800be8e4 + 1;
  if (DAT_800be8e4 == 0) {
    DAT_800be8e4 = 1;
  }
  DAT_800be8e8 = (ushort)(DAT_800be8e8 == 0);
  GsSetDrawBuffClip();
  GsSetDrawBuffOffset();
  return;
}

// GsClearDispArea @ 800692dc
void GsClearDispArea(uchar r,uchar g,uchar b)

{
  RECT local_10;
  
  local_10.x = (&DAT_800ba360)[DAT_800be8e8];
  local_10.y = (&DAT_800ba364)[DAT_800be8e8];
  local_10.w = (short)DAT_800bc4ac;
  local_10.h = (short)DAT_800bc4bc;
  ClearImage(&local_10,r,g,b);
  return;
}

// GsInitCoordinate2 @ 80069358
void GsInitCoordinate2(GsCOORDINATE2 *super,GsCOORDINATE2 *base)

{
  undefined4 uVar1;
  undefined4 uVar2;
  long lVar3;
  
  uVar2 = DAT_800bc4d0;
  uVar1 = DAT_800bc4cc;
  *(undefined4 *)(base->coord).m[0] = DAT_800bc4c8;
  *(undefined4 *)((base->coord).m[0] + 2) = uVar1;
  *(undefined4 *)((base->coord).m[1] + 1) = uVar2;
  lVar3 = DAT_800bc4dc;
  uVar1 = DAT_800bc4d8;
  *(undefined4 *)(base->coord).m[2] = DAT_800bc4d4;
  *(undefined4 *)((base->coord).m[2] + 2) = uVar1;
  (base->coord).t[0] = lVar3;
  lVar3 = DAT_800bc4e4;
  (base->coord).t[1] = DAT_800bc4e0;
  (base->coord).t[2] = lVar3;
  base->super = super;
  base->flg = 0;
  if ((super != (GsCOORDINATE2 *)0x0) && (super != (GsCOORDINATE2 *)0x1)) {
    base->super->sub = base;
  }
  return;
}

// GsInitCoord2param @ 800693d4
void GsInitCoord2param(GsCOORD2PARAM *param_1)

{
  (param_1->rotate).vz = 0;
  (param_1->rotate).vy = 0;
  (param_1->rotate).vx = 0;
  (param_1->scale).vz = 0x1000;
  (param_1->scale).vy = 0x1000;
  (param_1->scale).vx = 0x1000;
  (param_1->trans).vz = 0;
  (param_1->trans).vy = 0;
  (param_1->trans).vx = 0;
  return;
}

// GsSetLsMatrix @ 80069400
void GsSetLsMatrix(MATRIX *mp)

{
  SetRotMatrix(mp);
  SetTransMatrix(mp);
  return;
}

// GsSetLightMatrix @ 80069430
void GsSetLightMatrix(MATRIX *mp)

{
  MATRIX local_30;
  
  local_30.m[0]._0_4_ = DAT_800bb920;
  local_30.m._4_4_ = DAT_800bb924;
  local_30.m[1]._2_4_ = DAT_800bb928;
  local_30.m[2]._0_4_ = DAT_800bb92c;
  local_30._16_4_ = DAT_800bb930;
  local_30.t[0] = DAT_800bb934;
  local_30.t[1] = DAT_800bb938;
  local_30.t[2] = DAT_800bb93c;
  PushMatrix();
  MulMatrix(&local_30,mp);
  PopMatrix();
  SetLightMatrix(&local_30);
  return;
}

// GsSetLightMatrix2 @ 800694cc
void GsSetLightMatrix2(MATRIX *mp)

{
  MATRIX *m;
  
  m = MulMatrix2((MATRIX *)&DAT_800bb920,mp);
  SetLightMatrix(m);
  return;
}

// GsMulCoord0 @ 80069500
void GsMulCoord0(MATRIX *m1,MATRIX *m2,MATRIX *m3)

{
  ApplyMatrixLV(m1,(VECTOR *)m2->t,(VECTOR *)m3->t);
  MulMatrix0(m1,m2,m3);
  m3->t[0] = m3->t[0] + m1->t[0];
  m3->t[1] = m3->t[1] + m1->t[1];
  m3->t[2] = m3->t[2] + m1->t[2];
  return;
}

// GsMulCoord2 @ 80069594
void GsMulCoord2(MATRIX *m1,MATRIX *m2)

{
  VECTOR local_20;
  
  ApplyMatrixLV(m1,(VECTOR *)m2->t,&local_20);
  MulMatrix2(m1,m2);
  m2->t[0] = local_20.vx + m1->t[0];
  m2->t[1] = local_20.vy + m1->t[1];
  m2->t[2] = local_20.vz + m1->t[2];
  return;
}

// GsMulCoord3 @ 80069618
void GsMulCoord3(MATRIX *m1,MATRIX *m2)

{
  VECTOR local_20;
  
  ApplyMatrixLV(m1,(VECTOR *)m2->t,&local_20);
  MulMatrix(m1,m2);
  m1->t[0] = local_20.vx + m1->t[0];
  m1->t[1] = local_20.vy + m1->t[1];
  m1->t[2] = local_20.vz + m1->t[2];
  return;
}

// GsInit3D @ 800697f0
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GsInit3D(void)

{
  DAT_800bae3c = (undefined2)(DAT_800bc4ac / 2);
  DAT_800bae3e = (undefined2)(DAT_800bc4bc / 2);
  GsSetDrawBuffOffset();
  DAT_800be5a0 = 10;
  DAT_800be594 = 0;
  DAT_800bc720 = 0x3fff;
  return;
}

// GsMapModelingData @ 80069868
void GsMapModelingData(ulong *p)

{
  ulong *puVar1;
  ulong *puVar2;
  int iVar3;
  ulong uVar4;
  
  if ((*p & 1) == 0) {
    *p = *p | 1;
    iVar3 = 0;
    uVar4 = p[1];
    puVar1 = p + 2;
    puVar2 = puVar1;
    if (0 < (int)uVar4) {
      do {
        iVar3 = iVar3 + 1;
        *puVar2 = *puVar2 + (int)puVar1;
        puVar2[4] = puVar2[4] + (int)puVar1;
        puVar2[2] = puVar2[2] + (int)puVar1;
        puVar2 = puVar2 + 7;
      } while (iVar3 < (int)uVar4);
    }
  }
  return;
}

// FUN_800698e0 @ 800698e0
/* Possible GS_106.OBJ/GsSetProjection
   Possible _OP_VDEL.OBJ/__builtin_vec_delete
   Possible _OP_VNEW.OBJ/__builtin_vec_new
   Possible SSNOFF.OBJ/SsSetNoiseOff
   Possible SSQUIT.OBJ/SsQuit */

void FUN_800698e0(void)

{
  FUN_8006e6cc();
  return;
}

// GsSetFlatLight @ 80069900
int GsSetFlatLight(int id,GsF_LIGHT *lt)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  long lVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  undefined4 local_90;
  undefined2 local_80;
  undefined2 local_7e;
  undefined2 local_7c;
  undefined2 local_7a;
  undefined2 local_78;
  undefined2 local_76;
  undefined2 local_74;
  undefined2 local_72;
  undefined2 local_70;
  
  uVar7 = DAT_800bb93c;
  uVar6 = DAT_800bb938;
  uVar5 = DAT_800bb934;
  uVar4 = DAT_800bb930;
  uVar3 = DAT_800bb928;
  uVar2 = DAT_800bb924;
  uVar1 = DAT_800bb920;
  uVar11 = (uint)lt->r;
  uVar12 = (uint)lt->g;
  uVar13 = (uint)lt->b;
  gte_read_lc(&local_80);
  lVar8 = SquareRoot0(lt->vx * lt->vx + lt->vy * lt->vy + lt->vz * lt->vz);
  if (lVar8 == 0) {
    iVar9 = GS_107_OBJ_4B8();
    return iVar9;
  }
  if (id == 1) {
    if (lVar8 == 0) {
      trap(0x1c00);
    }
    if ((lVar8 == -1) && (lt->vx * -0x1000 == -0x80000000)) {
      trap(0x1800);
    }
    if (lVar8 == 0) {
      trap(0x1c00);
    }
    if ((lVar8 == -1) && (lt->vy * -0x1000 == -0x80000000)) {
      trap(0x1800);
    }
    if (lVar8 == 0) {
      trap(0x1c00);
    }
    if ((lVar8 == -1) && (lt->vz * -0x1000 == -0x80000000)) {
      trap(0x1800);
    }
    local_7e = (undefined2)((uVar11 * 0x1000) / 0xff);
    local_78 = (undefined2)((uVar12 * 0x1000) / 0xff);
    local_72 = (undefined2)((uVar13 * 0x1000) / 0xff);
    iVar9 = GS_107_OBJ_464();
    return iVar9;
  }
  if (1 < id) {
    if (id != 2) {
      iVar9 = GS_107_OBJ_464();
      return iVar9;
    }
    iVar9 = lt->vx * -0x1000;
    if (lVar8 == 0) {
      trap(0x1c00);
    }
    if ((lVar8 == -1) && (iVar9 == -0x80000000)) {
      trap(0x1800);
    }
    iVar10 = lt->vy * -0x1000;
    if (lVar8 == 0) {
      trap(0x1c00);
    }
    if ((lVar8 == -1) && (iVar10 == -0x80000000)) {
      trap(0x1800);
    }
    DAT_800bb92c = CONCAT22((short)(iVar10 / lVar8),(short)(iVar9 / lVar8));
    iVar9 = lt->vz * -0x1000;
    if (lVar8 == 0) {
      trap(0x1c00);
    }
    if ((lVar8 == -1) && (iVar9 == -0x80000000)) {
      trap(0x1800);
    }
    local_7c = (undefined2)((uVar11 * 0x1000) / 0xff);
    local_76 = (undefined2)((uVar12 * 0x1000) / 0xff);
    local_70 = (undefined2)((uVar13 * 0x1000) / 0xff);
    local_90 = CONCAT22((short)((uint)uVar4 >> 0x10),(short)(iVar9 / lVar8));
    DAT_800bb930 = local_90;
    DAT_800bb920 = uVar1;
    DAT_800bb924 = uVar2;
    DAT_800bb928 = uVar3;
    DAT_800bb934 = uVar5;
    DAT_800bb938 = uVar6;
    DAT_800bb93c = uVar7;
    gte_set_lc(&local_80);
    return 0;
  }
  if (id != 0) {
    iVar9 = GS_107_OBJ_464();
    return iVar9;
  }
  if (lVar8 == 0) {
    trap(0x1c00);
  }
  if ((lVar8 == -1) && (lt->vx * -0x1000 == -0x80000000)) {
    trap(0x1800);
  }
  if (lVar8 == 0) {
    trap(0x1c00);
  }
  if ((lVar8 == -1) && (lt->vy * -0x1000 == -0x80000000)) {
    trap(0x1800);
  }
  if (lVar8 == 0) {
    trap(0x1c00);
  }
  if ((lVar8 == -1) && (lt->vz * -0x1000 == -0x80000000)) {
    trap(0x1800);
  }
  local_80 = (undefined2)((uVar11 * 0x1000) / 0xff);
  local_7a = (undefined2)((uVar12 * 0x1000) / 0xff);
  local_74 = (undefined2)((uVar13 * 0x1000) / 0xff);
  iVar9 = GS_107_OBJ_464();
  return iVar9;
}

// GS_107_OBJ_464 @ 80069d64
undefined4 GS_107_OBJ_464(void)

{
  undefined4 in_stack_00000010;
  undefined4 in_stack_00000014;
  undefined4 in_stack_00000018;
  undefined4 in_stack_0000001c;
  undefined4 in_stack_00000020;
  undefined4 in_stack_00000024;
  undefined4 in_stack_00000028;
  undefined4 in_stack_0000002c;
  
  DAT_800bb920 = in_stack_00000010;
  DAT_800bb924 = in_stack_00000014;
  DAT_800bb928 = in_stack_00000018;
  DAT_800bb92c = in_stack_0000001c;
  DAT_800bb930 = in_stack_00000020;
  DAT_800bb934 = in_stack_00000024;
  DAT_800bb938 = in_stack_00000028;
  DAT_800bb93c = in_stack_0000002c;
  gte_set_lc(&stack0x00000030);
  return 0;
}

// GS_107_OBJ_4B8 @ 80069db8
void GS_107_OBJ_4B8(void)

{
  return;
}

// GsSetLightMode @ 80069e94
void GsSetLightMode(int mode)

{
  if (mode != 1) {
    if (mode < 2) {
      if (mode != 0) {
        GS_108_OBJ_6C();
        return;
      }
      DAT_800be594 = 0;
      GS_108_OBJ_7C();
      return;
    }
    if ((mode != 2) && (mode != 3)) {
      GS_108_OBJ_6C();
      return;
    }
  }
  DAT_800be594 = mode;
  GS_108_OBJ_7C();
  return;
}

// GS_108_OBJ_6C @ 80069f00
void GS_108_OBJ_6C(void)

{
  printf("not supported light mode %d\n");
  return;
}

// GS_108_OBJ_7C @ 80069f10
void GS_108_OBJ_7C(void)

{
  return;
}

// GsSetAmbient @ 80069f20
void GsSetAmbient(long r,long g,long b)

{
  SetBackColor(r >> 4,g >> 4,b >> 4);
  return;
}

// GsClearOt @ 80069f48
void GsClearOt(ushort offset,ushort point,GsOT *otp)

{
  otp->offset = (uint)offset;
  otp->point = (uint)point;
  otp->tag = (GsOT_TAG *)((int)&otp->org[-1].p + (4 << (otp->length & 0x1f)));
  ClearOTagR((u_long *)otp->org,1 << (otp->length & 0x1f));
  return;
}

// GsGetTimInfo @ 80069fec
void GsGetTimInfo(ulong *im,GsIMAGE *tim)

{
  ushort uVar1;
  uint uVar2;
  uint *puVar3;
  
  uVar2 = *im;
  tim->pmode = uVar2;
  if ((uVar2 >> 3 & 1) != 0) {
    puVar3 = im + 1;
    uVar2 = *puVar3 & 0xfffffffc;
    tim->cx = (short)im[2];
    tim->cy = *(short *)((int)im + 10);
    tim->cw = (ushort)im[3];
    uVar1 = *(ushort *)((int)im + 0xe);
    tim->clut = im + 4;
    tim->ch = uVar1;
    tim->px = (short)*(undefined4 *)((int)puVar3 + uVar2 + 4);
    tim->py = *(short *)((int)puVar3 + uVar2 + 6);
    tim->pw = (ushort)*(undefined4 *)((int)puVar3 + uVar2 + 8);
    uVar1 = *(ushort *)((int)puVar3 + uVar2 + 10);
    tim->pixel = (ulong *)((int)puVar3 + uVar2 + 0xc);
    tim->ph = uVar1;
    GS_122_OBJ_DC();
    return;
  }
  tim->px = (short)im[2];
  tim->py = *(short *)((int)im + 10);
  tim->pw = (ushort)im[3];
  uVar1 = *(ushort *)((int)im + 0xe);
  tim->pixel = im + 4;
  tim->ph = uVar1;
  return;
}

// GS_122_OBJ_DC @ 8006a0c8
void GS_122_OBJ_DC(void)

{
  return;
}

// GsSetRefView2 @ 8006a0e0
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int GsSetRefView2(GsRVIEW2 *pv)

{
  long lVar1;
  int iVar2;
  long lVar3;
  int iVar4;
  int local_b0;
  int local_ac;
  int local_a8;
  int local_a4;
  int local_a0;
  int local_9c;
  undefined1 auStack_90 [32];
  MATRIX local_70 [2];
  VECTOR local_30;
  
  DAT_800bc520 = DAT_800bc848;
  DAT_800bc524 = DAT_800bc84c;
  DAT_800bc528 = _DAT_800bc850;
  DAT_800bc52c = DAT_800bc854;
  DAT_800bc530 = DAT_800bc858;
  DAT_800bc534 = DAT_800bc85c;
  DAT_800bc538 = DAT_800bc860;
  DAT_800bc53c = DAT_800bc864;
  gte_rotate_z_matrix((MATRIX *)&DAT_800bc520,-pv->rz);
  scale_view_param(pv,&local_b0);
  lVar1 = SquareRoot0((local_a4 - local_b0) * (local_a4 - local_b0) +
                      (local_a0 - local_ac) * (local_a0 - local_ac) +
                      (local_9c - local_a8) * (local_9c - local_a8));
  iVar2 = 1;
  if (lVar1 != 0) {
    iVar2 = (local_ac - local_a0) * 0x1000;
    if (lVar1 == 0) {
      trap(0x1c00);
    }
    if ((lVar1 == -1) && (iVar2 == -0x80000000)) {
      trap(0x1800);
    }
    lVar3 = SquareRoot0((local_a4 - local_b0) * (local_a4 - local_b0) +
                        (local_9c - local_a8) * (local_9c - local_a8));
    if (lVar1 == 0) {
      trap(0x1c00);
    }
    if ((lVar1 == -1) && (lVar3 << 0xc == -0x80000000)) {
      trap(0x1800);
    }
    Gssub_make_matrix((MATRIX *)auStack_90,-(short)(iVar2 / lVar1),(short)((lVar3 << 0xc) / lVar1),
                      'x');
    MulMatrix((MATRIX *)&DAT_800bc520,(MATRIX *)auStack_90);
    if (lVar3 != 0) {
      iVar2 = (local_a4 - local_b0) * 0x1000;
      if (lVar3 == 0) {
        trap(0x1c00);
      }
      if ((lVar3 == -1) && (iVar2 == -0x80000000)) {
        trap(0x1800);
      }
      iVar4 = (local_9c - local_a8) * 0x1000;
      if (lVar3 == 0) {
        trap(0x1c00);
      }
      if ((lVar3 == -1) && (iVar4 == -0x80000000)) {
        trap(0x1800);
      }
      Gssub_make_matrix((MATRIX *)auStack_90,-(short)(iVar2 / lVar3),(short)(iVar4 / lVar3),'y');
      MulMatrix((MATRIX *)&DAT_800bc520,(MATRIX *)auStack_90);
    }
    local_30.vx = -pv->vpx;
    local_30.vy = -pv->vpy;
    local_30.vz = -pv->vpz;
    ApplyMatrixLV((MATRIX *)&DAT_800bc520,&local_30,(VECTOR *)&DAT_800bc534);
    if (pv->super != (GsCOORDINATE2 *)0x0) {
      GsGetLw(pv->super,(MATRIX *)auStack_90);
      TransposeMatrix((MATRIX *)auStack_90,local_70);
      ApplyMatrixLV(local_70,(VECTOR *)(auStack_90 + 0x14),&local_30);
      local_70[0].t[0] = -local_30.vx;
      local_70[0].t[2] = -local_30.vz;
      local_70[0].t[1] = -local_30.vy;
      GsMulCoord2((MATRIX *)&DAT_800bc520,local_70);
      DAT_800bc520._0_2_ = local_70[0].m[0][0];
      DAT_800bc520._2_2_ = local_70[0].m[0][1];
      DAT_800bc524._0_2_ = local_70[0].m[0][2];
      DAT_800bc524._2_2_ = local_70[0].m[1][0];
      DAT_800bc528._0_2_ = local_70[0].m[1][1];
      DAT_800bc528._2_2_ = local_70[0].m[1][2];
      DAT_800bc52c._0_2_ = local_70[0].m[2][0];
      DAT_800bc52c._2_2_ = local_70[0].m[2][1];
      DAT_800bc530._0_2_ = local_70[0].m[2][2];
      DAT_800bc530._2_2_ = local_70[0]._18_2_;
      DAT_800bc534 = local_70[0].t[0];
      DAT_800bc538 = local_70[0].t[1];
      DAT_800bc53c = local_70[0].t[2];
    }
    DAT_800bae98._0_2_ = (short)DAT_800bc520;
    DAT_800bae98._2_2_ = DAT_800bc520._2_2_;
    DAT_800bae9c._0_2_ = (short)DAT_800bc524;
    DAT_800bae9c._2_2_ = DAT_800bc524._2_2_;
    DAT_800baea0._0_2_ = (short)DAT_800bc528;
    DAT_800baea0._2_2_ = DAT_800bc528._2_2_;
    DAT_800baea4._0_2_ = (short)DAT_800bc52c;
    DAT_800baea4._2_2_ = DAT_800bc52c._2_2_;
    DAT_800baea8._0_2_ = (short)DAT_800bc530;
    DAT_800baea8._2_2_ = DAT_800bc530._2_2_;
    DAT_800baeac = DAT_800bc534;
    DAT_800baeb0 = DAT_800bc538;
    DAT_800baeb4 = DAT_800bc53c;
    iVar2 = 0;
  }
  return iVar2;
}

// scale_view_param @ 8006a4b4
void scale_view_param(int *param_1,int *param_2)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  
  uVar1 = select_max_param();
  iVar2 = len_param(uVar1);
  uVar3 = iVar2 - 0xf;
  if (0xf < iVar2) {
    *param_2 = *param_1 >> (uVar3 & 0x1f);
    param_2[1] = param_1[1] >> (uVar3 & 0x1f);
    param_2[2] = param_1[2] >> (uVar3 & 0x1f);
    param_2[3] = param_1[3] >> (uVar3 & 0x1f);
    param_2[4] = param_1[4] >> (uVar3 & 0x1f);
    GS_131_OBJ_4A4();
    return;
  }
  *param_2 = *param_1;
  param_2[1] = param_1[1];
  param_2[2] = param_1[2];
  param_2[3] = param_1[3];
  param_2[4] = param_1[4];
  param_2[5] = param_1[5];
  return;
}

// GS_131_OBJ_4A4 @ 8006a584
void GS_131_OBJ_4A4(void)

{
  undefined4 in_v0;
  int unaff_s1;
  
  *(undefined4 *)(unaff_s1 + 0x14) = in_v0;
  return;
}

// select_max_param @ 8006a5a4
int select_max_param(int *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *param_1;
  iVar2 = param_1[1];
  if (iVar1 < 0) {
    iVar1 = -iVar1;
  }
  if (iVar2 < 0) {
    iVar2 = -iVar2;
  }
  if (iVar1 < iVar2) {
    iVar1 = iVar2;
  }
  iVar2 = param_1[2];
  if (iVar2 < 0) {
    iVar2 = -iVar2;
  }
  if (iVar1 < iVar2) {
    iVar1 = iVar2;
  }
  iVar2 = param_1[3];
  if (iVar2 < 0) {
    iVar2 = -iVar2;
  }
  if (iVar1 < iVar2) {
    iVar1 = iVar2;
  }
  iVar2 = param_1[4];
  if (iVar2 < 0) {
    iVar2 = -iVar2;
  }
  if (iVar1 < iVar2) {
    iVar1 = iVar2;
  }
  iVar2 = param_1[5];
  if (iVar2 < 0) {
    iVar2 = -iVar2;
  }
  if (iVar1 < iVar2) {
    iVar1 = iVar2;
  }
  return iVar1;
}

// len_param @ 8006a66c
int len_param(int param_1)

{
  int iVar1;
  
  iVar1 = 0;
  for (; 0 < param_1; param_1 = param_1 >> 1) {
    iVar1 = iVar1 + 1;
  }
  return iVar1;
}

// Gssub_make_matrix @ 8006a740
void Gssub_make_matrix(MATRIX *mp,short s,short c,char rotate)

{
  undefined4 uVar1;
  undefined4 uVar2;
  long lVar3;
  
  uVar2 = DAT_800bc4d0;
  uVar1 = DAT_800bc4cc;
  *(undefined4 *)mp->m[0] = DAT_800bc4c8;
  *(undefined4 *)(mp->m[0] + 2) = uVar1;
  *(undefined4 *)(mp->m[1] + 1) = uVar2;
  lVar3 = DAT_800bc4dc;
  uVar1 = DAT_800bc4d8;
  *(undefined4 *)mp->m[2] = DAT_800bc4d4;
  *(undefined4 *)(mp->m[2] + 2) = uVar1;
  mp->t[0] = lVar3;
  lVar3 = DAT_800bc4e4;
  mp->t[1] = DAT_800bc4e0;
  mp->t[2] = lVar3;
  switch(rotate) {
  case 'X':
  case 'x':
    mp->m[1][1] = c;
    mp->m[2][2] = c;
    mp->m[1][2] = -s;
    mp->m[2][1] = s;
    GS_123_OBJ_BC();
    return;
  case 'Y':
  case 'y':
    mp->m[0][0] = c;
    mp->m[2][2] = c;
    mp->m[0][2] = s;
    mp->m[2][0] = -s;
    GS_123_OBJ_BC();
    return;
  case 'Z':
  case 'z':
    mp->m[0][0] = c;
    mp->m[1][1] = c;
    mp->m[0][1] = -s;
    mp->m[1][0] = s;
  }
  return;
}

// GS_123_OBJ_78 @ 8006a7b8
void GS_123_OBJ_78(undefined4 param_1,short param_2,undefined2 param_3)

{
  int in_t1;
  
  *(undefined2 *)(in_t1 + 8) = param_3;
  *(undefined2 *)(in_t1 + 0x10) = param_3;
  *(short *)(in_t1 + 10) = -param_2;
  *(short *)(in_t1 + 0xe) = param_2;
  GS_123_OBJ_BC();
  return;
}

// GS_123_OBJ_90 @ 8006a7d0
void GS_123_OBJ_90(undefined4 param_1,short param_2,undefined2 param_3)

{
  undefined2 *in_t1;
  
  *in_t1 = param_3;
  in_t1[8] = param_3;
  in_t1[2] = param_2;
  in_t1[6] = -param_2;
  GS_123_OBJ_BC();
  return;
}

// GS_123_OBJ_A8 @ 8006a7e8
void GS_123_OBJ_A8(undefined4 param_1,short param_2,undefined2 param_3)

{
  undefined2 *in_t1;
  
  *in_t1 = param_3;
  in_t1[4] = param_3;
  in_t1[1] = -param_2;
  in_t1[3] = param_2;
  return;
}

// GS_123_OBJ_BC @ 8006a7fc
void GS_123_OBJ_BC(void)

{
  return;
}

// GsGetLw @ 8006a804
void GsGetLw(GsCOORDINATE2 *m,MATRIX *out)

{
  int iVar1;
  undefined4 uVar2;
  long lVar3;
  undefined4 uVar4;
  long lVar5;
  int iVar6;
  undefined4 uVar7;
  long lVar8;
  int iVar9;
  
  iVar9 = 0;
  iVar6 = 100;
  while( true ) {
    (&DAT_800be510)[iVar9] = (int)m;
    iVar1 = DAT_800be510;
    if (m->super == (_GsCOORDINATE2 *)0x0) break;
    if (m->flg == DAT_800be8e4) {
      uVar2 = *(undefined4 *)((m->workm).m[0] + 2);
      uVar4 = *(undefined4 *)((m->workm).m[1] + 1);
      uVar7 = *(undefined4 *)(m->workm).m[2];
      *(undefined4 *)out->m[0] = *(undefined4 *)(m->workm).m[0];
      *(undefined4 *)(out->m[0] + 2) = uVar2;
      *(undefined4 *)(out->m[1] + 1) = uVar4;
      *(undefined4 *)out->m[2] = uVar7;
      lVar3 = (m->workm).t[0];
      lVar5 = (m->workm).t[1];
      lVar8 = (m->workm).t[2];
      *(undefined4 *)(out->m[2] + 2) = *(undefined4 *)((m->workm).m[2] + 2);
      out->t[0] = lVar3;
      out->t[1] = lVar5;
      out->t[2] = lVar8;
      GS_133_OBJ_224();
      return;
    }
    if (m->flg == 0) {
      iVar6 = iVar9;
    }
    iVar9 = iVar9 + 1;
    m = m->super;
  }
  if ((m->flg != DAT_800be8e4) && (m->flg != 0)) {
    if (iVar6 == 100) {
      uVar2 = *(undefined4 *)(DAT_800be510 + 0x28);
      uVar4 = *(undefined4 *)(DAT_800be510 + 0x2c);
      uVar7 = *(undefined4 *)(DAT_800be510 + 0x30);
      *(undefined4 *)out->m[0] = *(undefined4 *)(DAT_800be510 + 0x24);
      *(undefined4 *)(out->m[0] + 2) = uVar2;
      *(undefined4 *)(out->m[1] + 1) = uVar4;
      *(undefined4 *)out->m[2] = uVar7;
      lVar3 = *(long *)(iVar1 + 0x38);
      lVar5 = *(long *)(iVar1 + 0x3c);
      lVar8 = *(long *)(iVar1 + 0x40);
      *(undefined4 *)(out->m[2] + 2) = *(undefined4 *)(iVar1 + 0x34);
      out->t[0] = lVar3;
      out->t[1] = lVar5;
      out->t[2] = lVar8;
      GS_133_OBJ_224();
      return;
    }
    iVar6 = (&DAT_800be510)[iVar6 + 1];
    uVar2 = *(undefined4 *)(iVar6 + 0x28);
    uVar4 = *(undefined4 *)(iVar6 + 0x2c);
    uVar7 = *(undefined4 *)(iVar6 + 0x30);
    *(undefined4 *)out->m[0] = *(undefined4 *)(iVar6 + 0x24);
    *(undefined4 *)(out->m[0] + 2) = uVar2;
    *(undefined4 *)(out->m[1] + 1) = uVar4;
    *(undefined4 *)out->m[2] = uVar7;
    lVar3 = *(long *)(iVar6 + 0x38);
    lVar5 = *(long *)(iVar6 + 0x3c);
    lVar8 = *(long *)(iVar6 + 0x40);
    *(undefined4 *)(out->m[2] + 2) = *(undefined4 *)(iVar6 + 0x34);
    out->t[0] = lVar3;
    out->t[1] = lVar5;
    out->t[2] = lVar8;
    GS_133_OBJ_224();
    return;
  }
  uVar2 = *(undefined4 *)((m->coord).m[0] + 2);
  uVar4 = *(undefined4 *)((m->coord).m[1] + 1);
  uVar7 = *(undefined4 *)(m->coord).m[2];
  *(undefined4 *)(m->workm).m[0] = *(undefined4 *)(m->coord).m[0];
  *(undefined4 *)((m->workm).m[0] + 2) = uVar2;
  *(undefined4 *)((m->workm).m[1] + 1) = uVar4;
  *(undefined4 *)(m->workm).m[2] = uVar7;
  lVar3 = (m->coord).t[0];
  lVar5 = (m->coord).t[1];
  lVar8 = (m->coord).t[2];
  *(undefined4 *)((m->workm).m[2] + 2) = *(undefined4 *)((m->coord).m[2] + 2);
  (m->workm).t[0] = lVar3;
  (m->workm).t[1] = lVar5;
  (m->workm).t[2] = lVar8;
  uVar2 = *(undefined4 *)((m->workm).m[0] + 2);
  uVar4 = *(undefined4 *)((m->workm).m[1] + 1);
  uVar7 = *(undefined4 *)(m->workm).m[2];
  *(undefined4 *)out->m[0] = *(undefined4 *)(m->workm).m[0];
  *(undefined4 *)(out->m[0] + 2) = uVar2;
  *(undefined4 *)(out->m[1] + 1) = uVar4;
  *(undefined4 *)out->m[2] = uVar7;
  lVar3 = (m->workm).t[0];
  lVar5 = (m->workm).t[1];
  lVar8 = (m->workm).t[2];
  *(undefined4 *)(out->m[2] + 2) = *(undefined4 *)((m->workm).m[2] + 2);
  out->t[0] = lVar3;
  out->t[1] = lVar5;
  out->t[2] = lVar8;
  m->flg = DAT_800be8e4;
  GS_133_OBJ_224();
  return;
}

// GS_133_OBJ_30 @ 8006a834
void GS_133_OBJ_30(undefined4 param_1,int param_2,int *param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int in_t0;
  int unaff_s1;
  int *unaff_s2;
  
  while( true ) {
    *(int **)(unaff_s1 * 4 + param_4) = param_3;
    iVar1 = DAT_800be510;
    if ((int *)param_3[0x12] == (int *)0x0) break;
    if (*param_3 == DAT_800be8e4) {
      iVar1 = param_3[10];
      iVar2 = param_3[0xb];
      iVar3 = param_3[0xc];
      *unaff_s2 = param_3[9];
      unaff_s2[1] = iVar1;
      unaff_s2[2] = iVar2;
      unaff_s2[3] = iVar3;
      iVar1 = param_3[0xe];
      iVar2 = param_3[0xf];
      iVar3 = param_3[0x10];
      unaff_s2[4] = param_3[0xd];
      unaff_s2[5] = iVar1;
      unaff_s2[6] = iVar2;
      unaff_s2[7] = iVar3;
      GS_133_OBJ_224();
      return;
    }
    if (*param_3 == 0) {
      param_2 = unaff_s1;
    }
    unaff_s1 = unaff_s1 + 1;
    param_3 = (int *)param_3[0x12];
  }
  if ((*param_3 != DAT_800be8e4) && (*param_3 != 0)) {
    if (param_2 == in_t0) {
      iVar2 = *(int *)(DAT_800be510 + 0x28);
      iVar3 = *(int *)(DAT_800be510 + 0x2c);
      iVar4 = *(int *)(DAT_800be510 + 0x30);
      *unaff_s2 = *(int *)(DAT_800be510 + 0x24);
      unaff_s2[1] = iVar2;
      unaff_s2[2] = iVar3;
      unaff_s2[3] = iVar4;
      iVar2 = *(int *)(iVar1 + 0x38);
      iVar3 = *(int *)(iVar1 + 0x3c);
      iVar4 = *(int *)(iVar1 + 0x40);
      unaff_s2[4] = *(int *)(iVar1 + 0x34);
      unaff_s2[5] = iVar2;
      unaff_s2[6] = iVar3;
      unaff_s2[7] = iVar4;
      GS_133_OBJ_224();
      return;
    }
    iVar1 = *(int *)((param_2 + 1) * 4 + param_4);
    iVar2 = *(int *)(iVar1 + 0x28);
    iVar3 = *(int *)(iVar1 + 0x2c);
    iVar4 = *(int *)(iVar1 + 0x30);
    *unaff_s2 = *(int *)(iVar1 + 0x24);
    unaff_s2[1] = iVar2;
    unaff_s2[2] = iVar3;
    unaff_s2[3] = iVar4;
    iVar2 = *(int *)(iVar1 + 0x38);
    iVar3 = *(int *)(iVar1 + 0x3c);
    iVar4 = *(int *)(iVar1 + 0x40);
    unaff_s2[4] = *(int *)(iVar1 + 0x34);
    unaff_s2[5] = iVar2;
    unaff_s2[6] = iVar3;
    unaff_s2[7] = iVar4;
    GS_133_OBJ_224();
    return;
  }
  param_3[9] = param_3[1];
  param_3[10] = param_3[2];
  param_3[0xb] = param_3[3];
  param_3[0xc] = param_3[4];
  param_3[0xd] = param_3[5];
  param_3[0xe] = param_3[6];
  param_3[0xf] = param_3[7];
  param_3[0x10] = param_3[8];
  iVar1 = param_3[10];
  iVar2 = param_3[0xb];
  iVar3 = param_3[0xc];
  *unaff_s2 = param_3[9];
  unaff_s2[1] = iVar1;
  unaff_s2[2] = iVar2;
  unaff_s2[3] = iVar3;
  iVar1 = param_3[0xe];
  iVar2 = param_3[0xf];
  iVar3 = param_3[0x10];
  unaff_s2[4] = param_3[0xd];
  unaff_s2[5] = iVar1;
  unaff_s2[6] = iVar2;
  unaff_s2[7] = iVar3;
  *param_3 = DAT_800be8e4;
  GS_133_OBJ_224();
  return;
}

// GS_133_OBJ_224 @ 8006aa28
void GS_133_OBJ_224(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  long lVar4;
  undefined4 uVar5;
  long lVar6;
  undefined4 uVar7;
  long lVar8;
  int *piVar9;
  int unaff_s1;
  MATRIX *unaff_s2;
  
  if (0 < unaff_s1) {
    piVar9 = &DAT_800be50c + unaff_s1;
    do {
      GsMulCoord3(unaff_s2,(MATRIX *)(*piVar9 + 4));
      iVar1 = *piVar9;
      unaff_s1 = unaff_s1 + -1;
      uVar3 = *(undefined4 *)(unaff_s2->m[0] + 2);
      uVar5 = *(undefined4 *)(unaff_s2->m[1] + 1);
      uVar7 = *(undefined4 *)unaff_s2->m[2];
      *(undefined4 *)(iVar1 + 0x24) = *(undefined4 *)unaff_s2->m[0];
      *(undefined4 *)(iVar1 + 0x28) = uVar3;
      *(undefined4 *)(iVar1 + 0x2c) = uVar5;
      *(undefined4 *)(iVar1 + 0x30) = uVar7;
      lVar4 = unaff_s2->t[0];
      lVar6 = unaff_s2->t[1];
      lVar8 = unaff_s2->t[2];
      *(undefined4 *)(iVar1 + 0x34) = *(undefined4 *)(unaff_s2->m[2] + 2);
      *(long *)(iVar1 + 0x38) = lVar4;
      *(long *)(iVar1 + 0x3c) = lVar6;
      *(long *)(iVar1 + 0x40) = lVar8;
      puVar2 = (undefined4 *)*piVar9;
      piVar9 = piVar9 + -1;
      *puVar2 = DAT_800be8e4;
    } while (0 < unaff_s1);
  }
  return;
}

// GsGetLs @ 8006aac8
void GsGetLs(GsCOORDINATE2 *m,MATRIX *out)

{
  int iVar1;
  undefined4 uVar2;
  long lVar3;
  undefined4 uVar4;
  long lVar5;
  int iVar6;
  undefined4 uVar7;
  long lVar8;
  int iVar9;
  
  iVar9 = 0;
  iVar6 = 100;
  while( true ) {
    (&DAT_800be510)[iVar9] = (int)m;
    iVar1 = DAT_800be510;
    if (m->super == (_GsCOORDINATE2 *)0x0) break;
    if (m->flg == DAT_800be8e4) {
      uVar2 = *(undefined4 *)((m->workm).m[0] + 2);
      uVar4 = *(undefined4 *)((m->workm).m[1] + 1);
      uVar7 = *(undefined4 *)(m->workm).m[2];
      *(undefined4 *)out->m[0] = *(undefined4 *)(m->workm).m[0];
      *(undefined4 *)(out->m[0] + 2) = uVar2;
      *(undefined4 *)(out->m[1] + 1) = uVar4;
      *(undefined4 *)out->m[2] = uVar7;
      lVar3 = (m->workm).t[0];
      lVar5 = (m->workm).t[1];
      lVar8 = (m->workm).t[2];
      *(undefined4 *)(out->m[2] + 2) = *(undefined4 *)((m->workm).m[2] + 2);
      out->t[0] = lVar3;
      out->t[1] = lVar5;
      out->t[2] = lVar8;
      GS_134_OBJ_224();
      return;
    }
    if (m->flg == 0) {
      iVar6 = iVar9;
    }
    iVar9 = iVar9 + 1;
    m = m->super;
  }
  if ((m->flg != DAT_800be8e4) && (m->flg != 0)) {
    if (iVar6 == 100) {
      uVar2 = *(undefined4 *)(DAT_800be510 + 0x28);
      uVar4 = *(undefined4 *)(DAT_800be510 + 0x2c);
      uVar7 = *(undefined4 *)(DAT_800be510 + 0x30);
      *(undefined4 *)out->m[0] = *(undefined4 *)(DAT_800be510 + 0x24);
      *(undefined4 *)(out->m[0] + 2) = uVar2;
      *(undefined4 *)(out->m[1] + 1) = uVar4;
      *(undefined4 *)out->m[2] = uVar7;
      lVar3 = *(long *)(iVar1 + 0x38);
      lVar5 = *(long *)(iVar1 + 0x3c);
      lVar8 = *(long *)(iVar1 + 0x40);
      *(undefined4 *)(out->m[2] + 2) = *(undefined4 *)(iVar1 + 0x34);
      out->t[0] = lVar3;
      out->t[1] = lVar5;
      out->t[2] = lVar8;
      GS_134_OBJ_224();
      return;
    }
    iVar6 = (&DAT_800be510)[iVar6 + 1];
    uVar2 = *(undefined4 *)(iVar6 + 0x28);
    uVar4 = *(undefined4 *)(iVar6 + 0x2c);
    uVar7 = *(undefined4 *)(iVar6 + 0x30);
    *(undefined4 *)out->m[0] = *(undefined4 *)(iVar6 + 0x24);
    *(undefined4 *)(out->m[0] + 2) = uVar2;
    *(undefined4 *)(out->m[1] + 1) = uVar4;
    *(undefined4 *)out->m[2] = uVar7;
    lVar3 = *(long *)(iVar6 + 0x38);
    lVar5 = *(long *)(iVar6 + 0x3c);
    lVar8 = *(long *)(iVar6 + 0x40);
    *(undefined4 *)(out->m[2] + 2) = *(undefined4 *)(iVar6 + 0x34);
    out->t[0] = lVar3;
    out->t[1] = lVar5;
    out->t[2] = lVar8;
    GS_134_OBJ_224();
    return;
  }
  uVar2 = *(undefined4 *)((m->coord).m[0] + 2);
  uVar4 = *(undefined4 *)((m->coord).m[1] + 1);
  uVar7 = *(undefined4 *)(m->coord).m[2];
  *(undefined4 *)(m->workm).m[0] = *(undefined4 *)(m->coord).m[0];
  *(undefined4 *)((m->workm).m[0] + 2) = uVar2;
  *(undefined4 *)((m->workm).m[1] + 1) = uVar4;
  *(undefined4 *)(m->workm).m[2] = uVar7;
  lVar3 = (m->coord).t[0];
  lVar5 = (m->coord).t[1];
  lVar8 = (m->coord).t[2];
  *(undefined4 *)((m->workm).m[2] + 2) = *(undefined4 *)((m->coord).m[2] + 2);
  (m->workm).t[0] = lVar3;
  (m->workm).t[1] = lVar5;
  (m->workm).t[2] = lVar8;
  uVar2 = *(undefined4 *)((m->workm).m[0] + 2);
  uVar4 = *(undefined4 *)((m->workm).m[1] + 1);
  uVar7 = *(undefined4 *)(m->workm).m[2];
  *(undefined4 *)out->m[0] = *(undefined4 *)(m->workm).m[0];
  *(undefined4 *)(out->m[0] + 2) = uVar2;
  *(undefined4 *)(out->m[1] + 1) = uVar4;
  *(undefined4 *)out->m[2] = uVar7;
  lVar3 = (m->workm).t[0];
  lVar5 = (m->workm).t[1];
  lVar8 = (m->workm).t[2];
  *(undefined4 *)(out->m[2] + 2) = *(undefined4 *)((m->workm).m[2] + 2);
  out->t[0] = lVar3;
  out->t[1] = lVar5;
  out->t[2] = lVar8;
  m->flg = DAT_800be8e4;
  GS_134_OBJ_224();
  return;
}

// GS_134_OBJ_30 @ 8006aaf8
void GS_134_OBJ_30(undefined4 param_1,int param_2,int *param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int in_t0;
  int unaff_s1;
  int *unaff_s2;
  
  while( true ) {
    *(int **)(unaff_s1 * 4 + param_4) = param_3;
    iVar1 = DAT_800be510;
    if ((int *)param_3[0x12] == (int *)0x0) break;
    if (*param_3 == DAT_800be8e4) {
      iVar1 = param_3[10];
      iVar2 = param_3[0xb];
      iVar3 = param_3[0xc];
      *unaff_s2 = param_3[9];
      unaff_s2[1] = iVar1;
      unaff_s2[2] = iVar2;
      unaff_s2[3] = iVar3;
      iVar1 = param_3[0xe];
      iVar2 = param_3[0xf];
      iVar3 = param_3[0x10];
      unaff_s2[4] = param_3[0xd];
      unaff_s2[5] = iVar1;
      unaff_s2[6] = iVar2;
      unaff_s2[7] = iVar3;
      GS_134_OBJ_224();
      return;
    }
    if (*param_3 == 0) {
      param_2 = unaff_s1;
    }
    unaff_s1 = unaff_s1 + 1;
    param_3 = (int *)param_3[0x12];
  }
  if ((*param_3 != DAT_800be8e4) && (*param_3 != 0)) {
    if (param_2 == in_t0) {
      iVar2 = *(int *)(DAT_800be510 + 0x28);
      iVar3 = *(int *)(DAT_800be510 + 0x2c);
      iVar4 = *(int *)(DAT_800be510 + 0x30);
      *unaff_s2 = *(int *)(DAT_800be510 + 0x24);
      unaff_s2[1] = iVar2;
      unaff_s2[2] = iVar3;
      unaff_s2[3] = iVar4;
      iVar2 = *(int *)(iVar1 + 0x38);
      iVar3 = *(int *)(iVar1 + 0x3c);
      iVar4 = *(int *)(iVar1 + 0x40);
      unaff_s2[4] = *(int *)(iVar1 + 0x34);
      unaff_s2[5] = iVar2;
      unaff_s2[6] = iVar3;
      unaff_s2[7] = iVar4;
      GS_134_OBJ_224();
      return;
    }
    iVar1 = *(int *)((param_2 + 1) * 4 + param_4);
    iVar2 = *(int *)(iVar1 + 0x28);
    iVar3 = *(int *)(iVar1 + 0x2c);
    iVar4 = *(int *)(iVar1 + 0x30);
    *unaff_s2 = *(int *)(iVar1 + 0x24);
    unaff_s2[1] = iVar2;
    unaff_s2[2] = iVar3;
    unaff_s2[3] = iVar4;
    iVar2 = *(int *)(iVar1 + 0x38);
    iVar3 = *(int *)(iVar1 + 0x3c);
    iVar4 = *(int *)(iVar1 + 0x40);
    unaff_s2[4] = *(int *)(iVar1 + 0x34);
    unaff_s2[5] = iVar2;
    unaff_s2[6] = iVar3;
    unaff_s2[7] = iVar4;
    GS_134_OBJ_224();
    return;
  }
  param_3[9] = param_3[1];
  param_3[10] = param_3[2];
  param_3[0xb] = param_3[3];
  param_3[0xc] = param_3[4];
  param_3[0xd] = param_3[5];
  param_3[0xe] = param_3[6];
  param_3[0xf] = param_3[7];
  param_3[0x10] = param_3[8];
  iVar1 = param_3[10];
  iVar2 = param_3[0xb];
  iVar3 = param_3[0xc];
  *unaff_s2 = param_3[9];
  unaff_s2[1] = iVar1;
  unaff_s2[2] = iVar2;
  unaff_s2[3] = iVar3;
  iVar1 = param_3[0xe];
  iVar2 = param_3[0xf];
  iVar3 = param_3[0x10];
  unaff_s2[4] = param_3[0xd];
  unaff_s2[5] = iVar1;
  unaff_s2[6] = iVar2;
  unaff_s2[7] = iVar3;
  *param_3 = DAT_800be8e4;
  GS_134_OBJ_224();
  return;
}

// GS_134_OBJ_224 @ 8006acec
void GS_134_OBJ_224(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  long lVar4;
  undefined4 uVar5;
  long lVar6;
  undefined4 uVar7;
  long lVar8;
  int *piVar9;
  int unaff_s1;
  MATRIX *unaff_s2;
  
  if (0 < unaff_s1) {
    piVar9 = &DAT_800be50c + unaff_s1;
    do {
      GsMulCoord3(unaff_s2,(MATRIX *)(*piVar9 + 4));
      iVar1 = *piVar9;
      unaff_s1 = unaff_s1 + -1;
      uVar3 = *(undefined4 *)(unaff_s2->m[0] + 2);
      uVar5 = *(undefined4 *)(unaff_s2->m[1] + 1);
      uVar7 = *(undefined4 *)unaff_s2->m[2];
      *(undefined4 *)(iVar1 + 0x24) = *(undefined4 *)unaff_s2->m[0];
      *(undefined4 *)(iVar1 + 0x28) = uVar3;
      *(undefined4 *)(iVar1 + 0x2c) = uVar5;
      *(undefined4 *)(iVar1 + 0x30) = uVar7;
      lVar4 = unaff_s2->t[0];
      lVar6 = unaff_s2->t[1];
      lVar8 = unaff_s2->t[2];
      *(undefined4 *)(iVar1 + 0x34) = *(undefined4 *)(unaff_s2->m[2] + 2);
      *(long *)(iVar1 + 0x38) = lVar4;
      *(long *)(iVar1 + 0x3c) = lVar6;
      *(long *)(iVar1 + 0x40) = lVar8;
      puVar2 = (undefined4 *)*piVar9;
      piVar9 = piVar9 + -1;
      *puVar2 = DAT_800be8e4;
    } while (0 < unaff_s1);
  }
  GsMulCoord2((MATRIX *)&DAT_800bc520,unaff_s2);
  return;
}

// GsLinkObject5 @ 8006ad9c
void GsLinkObject5(ulong tmd_base,GsDOBJ5 *objp,int n)

{
  objp->tmd = (ulong *)(tmd_base + n * 0x1c);
  objp->attribute = 0;
  return;
}

// GsPresetObject @ 8006adb8
u_long * GsPresetObject(GsDOBJ5 *objp,u_long *base_addr)

{
  uint uVar1;
  u_long *puVar2;
  uint uVar3;
  uint in_t0;
  uint uVar4;
  uint *puVar5;
  uint *puVar6;
  uint *puVar7;
  uint *puVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  
  uVar10 = 0;
  uVar4 = 0;
  puVar8 = (uint *)objp->tmd[4];
  uVar1 = objp->tmd[5];
  uVar3 = 0;
  objp->packet = base_addr;
  puVar6 = base_addr + 2;
  if (uVar1 != 0) {
    puVar7 = puVar8 + 4;
    uVar9 = 0;
    uVar11 = uVar10;
    do {
      in_t0 = uVar9;
      uVar10 = *puVar8 >> 0x18;
      uVar9 = *puVar8 >> 0x10 & 4;
      puVar5 = puVar6;
      if ((uVar11 != 0) && ((uVar10 != uVar11 || (uVar9 != in_t0)))) {
        if (in_t0 != 0) {
          *base_addr = uVar11 << 0x18 | (uint)puVar6 & 0xffffff | 0x10000000;
          puVar2 = (u_long *)PRESET_OBJ_108();
          return puVar2;
        }
        *base_addr = uVar11 << 0x18 | (uint)puVar6 & 0xffffff;
        base_addr[1] = uVar3;
        uVar3 = 0;
        puVar5 = puVar6 + 2;
        base_addr = puVar6;
      }
      puVar6 = puVar5 + 1;
      switch(uVar10 & 0xfd) {
      case 0x20:
        if (uVar9 != 0) {
          *puVar6 = puVar8[1] | 0x10000000;
          puVar5[3] = puVar8[2];
          puVar5[5] = puVar8[3];
          puVar5[8] = puVar8[1] | 0x10000000;
          puVar5[10] = puVar8[2];
          puVar2 = (u_long *)PRESET_OBJ_748();
          return puVar2;
        }
      case 0x21:
        *puVar6 = puVar8[1];
        puVar5[6] = puVar8[1];
        puVar2 = (u_long *)PRESET_OBJ_8FC();
        return puVar2;
      case 0x24:
        *puVar6 = *puVar8 & 0xff000000 | 0x808080;
        puVar5[3] = puVar8[1];
        puVar5[5] = puVar8[2];
        puVar5[7] = puVar8[3];
        puVar5[9] = *puVar8 & 0xff000000 | 0x808080;
        puVar5[0xb] = puVar8[1];
        puVar5[0xd] = puVar8[2];
        puVar2 = (u_long *)PRESET_OBJ_8C0();
        return puVar2;
      case 0x25:
        *puVar6 = *puVar8 & 0xfe000000 | *puVar7;
        puVar5[3] = puVar8[1];
        puVar5[5] = puVar8[2];
        puVar5[7] = puVar8[3];
        puVar5[9] = *puVar8 & 0xfe000000 | *puVar7;
        puVar5[0xb] = puVar8[1];
        puVar5[0xd] = puVar8[2];
        puVar2 = (u_long *)PRESET_OBJ_8C0();
        return puVar2;
      case 0x28:
        *puVar6 = puVar8[1];
        puVar2 = (u_long *)PRESET_OBJ_3B4();
        return puVar2;
      case 0x29:
        *puVar6 = puVar8[1];
        puVar5[7] = puVar8[1];
        puVar2 = (u_long *)PRESET_OBJ_8FC();
        return puVar2;
      case 0x2c:
        *puVar6 = *puVar8 & 0xff000000 | 0x808080;
        puVar5[3] = puVar8[1];
        puVar5[5] = puVar8[2];
        puVar5[7] = puVar8[3];
        puVar5[9] = *puVar7;
        puVar5[0xb] = *puVar8 & 0xff000000 | 0x808080;
        puVar5[0xd] = puVar8[1];
        puVar5[0xf] = puVar8[2];
        puVar5[0x11] = puVar8[3];
        puVar2 = (u_long *)PRESET_OBJ_8C0();
        return puVar2;
      case 0x2d:
        *puVar6 = *puVar8 & 0xfe000000 | puVar8[5];
        puVar5[3] = puVar8[1];
        puVar5[5] = puVar8[2];
        puVar5[7] = puVar8[3];
        puVar5[9] = *puVar7;
        puVar5[0xb] = *puVar8 & 0xfe000000 | puVar8[5];
        puVar5[0xd] = puVar8[1];
        puVar5[0xf] = puVar8[2];
        puVar5[0x11] = puVar8[3];
        puVar2 = (u_long *)PRESET_OBJ_8C0();
        return puVar2;
      case 0x30:
        if (uVar9 != 0) {
          *puVar6 = puVar8[1] | 0x10000000;
          puVar5[3] = puVar8[2];
          puVar5[5] = puVar8[3];
          puVar5[8] = puVar8[1] | 0x10000000;
          puVar5[10] = puVar8[2];
          puVar2 = (u_long *)PRESET_OBJ_744();
          return puVar2;
        }
        *puVar6 = puVar8[1];
        puVar5[3] = puVar8[1];
        puVar5[5] = puVar8[1];
        puVar5[8] = puVar8[1];
        puVar5[10] = puVar8[1];
        puVar2 = (u_long *)PRESET_OBJ_748();
        return puVar2;
      case 0x31:
        *puVar6 = puVar8[1];
        puVar5[3] = puVar8[2];
        puVar5[5] = puVar8[3];
        puVar5[8] = puVar8[1];
        puVar5[10] = puVar8[2];
        puVar2 = (u_long *)PRESET_OBJ_748();
        return puVar2;
      case 0x34:
        *puVar6 = *puVar8 & 0xff000000 | 0x808080;
        puVar5[3] = puVar8[1];
        puVar5[4] = 0x808080;
        puVar5[6] = puVar8[2];
        puVar5[7] = 0x808080;
        puVar5[9] = puVar8[3];
        puVar5[0xb] = *puVar8 & 0xff000000 | 0x808080;
        puVar5[0xd] = puVar8[1];
        puVar5[0xe] = 0x808080;
        puVar5[0x10] = puVar8[2];
        puVar5[0x11] = 0x808080;
        puVar2 = (u_long *)PRESET_OBJ_8C0();
        return puVar2;
      case 0x35:
        *puVar6 = *puVar8 & 0xfe000000 | *puVar7;
        puVar5[3] = puVar8[1];
        puVar5[4] = puVar8[5];
        puVar5[6] = puVar8[2];
        puVar5[7] = puVar8[6];
        puVar5[9] = puVar8[3];
        puVar5[0xb] = *puVar8 & 0xfe000000 | *puVar7;
        puVar5[0xd] = puVar8[1];
        puVar5[0xe] = puVar8[5];
        puVar5[0x10] = puVar8[2];
        puVar5[0x11] = puVar8[6];
        puVar2 = (u_long *)PRESET_OBJ_8C0();
        return puVar2;
      case 0x38:
        *puVar6 = puVar8[1];
        puVar5[3] = puVar8[1];
        puVar5[5] = puVar8[1];
        puVar5[7] = puVar8[1];
        puVar5[10] = puVar8[1];
        puVar5[0xc] = puVar8[1];
        puVar5[0xe] = puVar8[1];
        puVar2 = (u_long *)PRESET_OBJ_748();
        return puVar2;
      case 0x39:
        *puVar6 = puVar8[1];
        puVar5[3] = puVar8[2];
        puVar5[5] = puVar8[3];
        puVar5[7] = *puVar7;
        puVar5[10] = puVar8[1];
        puVar5[0xc] = puVar8[2];
        puVar5[0xe] = puVar8[3];
        puVar5[0x10] = *puVar7;
        puVar2 = (u_long *)PRESET_OBJ_8FC();
        return puVar2;
      case 0x3c:
        *puVar6 = *puVar8 & 0xff000000 | 0x808080;
        puVar5[3] = puVar8[1];
        puVar5[4] = 0x808080;
        puVar5[6] = puVar8[2];
        puVar5[7] = 0x808080;
        puVar5[9] = puVar8[3];
        puVar5[10] = 0x808080;
        puVar5[0xc] = *puVar7;
        puVar5[0xe] = *puVar8 & 0xff000000 | 0x808080;
        puVar5[0x10] = puVar8[1];
        puVar5[0x11] = 0x808080;
        puVar5[0x13] = puVar8[2];
        puVar5[0x14] = 0x808080;
        puVar5[0x16] = puVar8[3];
        puVar5[0x17] = 0x808080;
        puVar2 = (u_long *)PRESET_OBJ_8C0();
        return puVar2;
      case 0x3d:
        *puVar6 = *puVar8 & 0xfe000000 | puVar8[5];
        puVar5[3] = puVar8[1];
        puVar5[4] = puVar8[6];
        puVar5[6] = puVar8[2];
        puVar5[7] = puVar8[7];
        puVar5[9] = puVar8[3];
        puVar5[10] = puVar8[8];
        puVar5[0xc] = *puVar7;
        puVar5[0xe] = *puVar8 & 0xfe000000 | puVar8[5];
        puVar5[0x10] = puVar8[1];
        puVar5[0x11] = puVar8[6];
        puVar5[0x13] = puVar8[2];
        puVar5[0x14] = puVar8[7];
        puVar5[0x16] = puVar8[3];
        puVar5[0x17] = puVar8[8];
        puVar5[0x19] = *puVar7;
        puVar2 = (u_long *)PRESET_OBJ_8FC();
        return puVar2;
      }
      printf("GPU CODE %02xH not assigned.\n",(uint)(byte)*puVar8);
      uVar4 = uVar4 + 1;
      uVar3 = uVar3 + 1;
      uVar11 = uVar10;
    } while (uVar4 < uVar1);
  }
  uVar10 = uVar10 << 0x18;
  if ((in_t0 & 0xff) != 0) {
    uVar10 = uVar10 | 0x10000000;
  }
  *base_addr = uVar10;
  base_addr[1] = uVar3;
  return puVar6;
}

// PRESET_OBJ_108 @ 8006aea4
uint * PRESET_OBJ_108(undefined4 param_1,undefined4 param_2,uint param_3,uint param_4,uint param_5)

{
  uint *puVar1;
  uint uVar2;
  uint in_t0;
  uint uVar3;
  uint in_t1;
  uint *unaff_s0;
  uint *puVar4;
  uint *unaff_s1;
  uint *unaff_s2;
  uint unaff_s3;
  uint *unaff_s4;
  uint unaff_s5;
  uint unaff_s6;
  uint unaff_s7;
  uint unaff_s8;
  
  do {
    puVar4 = unaff_s0;
    unaff_s4[1] = param_3;
    param_3 = 0;
    uVar3 = in_t0;
    puVar1 = puVar4 + 2;
    do {
      uVar2 = unaff_s8;
      in_t0 = unaff_s7;
      unaff_s0 = puVar1 + 1;
      switch(uVar2 & 0xfd) {
      case 0x20:
        if (in_t0 != 0) {
          *unaff_s0 = unaff_s1[-3] | param_4;
          puVar1[3] = unaff_s1[-2];
          puVar1[5] = unaff_s1[-1];
          puVar1[8] = unaff_s1[-3] | param_4;
          puVar1[10] = unaff_s1[-2];
          puVar1 = (uint *)PRESET_OBJ_748();
          return puVar1;
        }
      case 0x21:
        *unaff_s0 = unaff_s1[-3];
        puVar1[6] = unaff_s1[-3];
        puVar1 = (uint *)PRESET_OBJ_8FC();
        return puVar1;
      case 0x24:
        *unaff_s0 = *unaff_s2 & unaff_s6 | unaff_s3;
        puVar1[3] = unaff_s1[-3];
        puVar1[5] = unaff_s1[-2];
        puVar1[7] = unaff_s1[-1];
        puVar1[9] = *unaff_s2 & unaff_s6 | unaff_s3;
        puVar1[0xb] = unaff_s1[-3];
        puVar1[0xd] = unaff_s1[-2];
        puVar1 = (uint *)PRESET_OBJ_8C0();
        return puVar1;
      case 0x25:
        *unaff_s0 = *unaff_s2 & unaff_s5 | *unaff_s1;
        puVar1[3] = unaff_s1[-3];
        puVar1[5] = unaff_s1[-2];
        puVar1[7] = unaff_s1[-1];
        puVar1[9] = *unaff_s2 & unaff_s5 | *unaff_s1;
        puVar1[0xb] = unaff_s1[-3];
        puVar1[0xd] = unaff_s1[-2];
        puVar1 = (uint *)PRESET_OBJ_8C0();
        return puVar1;
      case 0x28:
        *unaff_s0 = unaff_s1[-3];
        puVar1 = (uint *)PRESET_OBJ_3B4();
        return puVar1;
      case 0x29:
        *unaff_s0 = unaff_s1[-3];
        puVar1[7] = unaff_s1[-3];
        puVar1 = (uint *)PRESET_OBJ_8FC();
        return puVar1;
      case 0x2c:
        *unaff_s0 = *unaff_s2 & unaff_s6 | unaff_s3;
        puVar1[3] = unaff_s1[-3];
        puVar1[5] = unaff_s1[-2];
        puVar1[7] = unaff_s1[-1];
        puVar1[9] = *unaff_s1;
        puVar1[0xb] = *unaff_s2 & unaff_s6 | unaff_s3;
        puVar1[0xd] = unaff_s1[-3];
        puVar1[0xf] = unaff_s1[-2];
        puVar1[0x11] = unaff_s1[-1];
        puVar1 = (uint *)PRESET_OBJ_8C0();
        return puVar1;
      case 0x2d:
        *unaff_s0 = *unaff_s2 & unaff_s5 | unaff_s1[1];
        puVar1[3] = unaff_s1[-3];
        puVar1[5] = unaff_s1[-2];
        puVar1[7] = unaff_s1[-1];
        puVar1[9] = *unaff_s1;
        puVar1[0xb] = *unaff_s2 & unaff_s5 | unaff_s1[1];
        puVar1[0xd] = unaff_s1[-3];
        puVar1[0xf] = unaff_s1[-2];
        puVar1[0x11] = unaff_s1[-1];
        puVar1 = (uint *)PRESET_OBJ_8C0();
        return puVar1;
      case 0x30:
        if (in_t0 != 0) {
          *unaff_s0 = unaff_s1[-3] | param_4;
          puVar1[3] = unaff_s1[-2];
          puVar1[5] = unaff_s1[-1];
          puVar1[8] = unaff_s1[-3] | param_4;
          puVar1[10] = unaff_s1[-2];
          puVar1 = (uint *)PRESET_OBJ_744();
          return puVar1;
        }
        *unaff_s0 = unaff_s1[-3];
        puVar1[3] = unaff_s1[-3];
        puVar1[5] = unaff_s1[-3];
        puVar1[8] = unaff_s1[-3];
        puVar1[10] = unaff_s1[-3];
        puVar1 = (uint *)PRESET_OBJ_748();
        return puVar1;
      case 0x31:
        *unaff_s0 = unaff_s1[-3];
        puVar1[3] = unaff_s1[-2];
        puVar1[5] = unaff_s1[-1];
        puVar1[8] = unaff_s1[-3];
        puVar1[10] = unaff_s1[-2];
        puVar1 = (uint *)PRESET_OBJ_748();
        return puVar1;
      case 0x34:
        *unaff_s0 = *unaff_s2 & unaff_s6 | unaff_s3;
        puVar1[3] = unaff_s1[-3];
        puVar1[4] = unaff_s3;
        puVar1[6] = unaff_s1[-2];
        puVar1[7] = unaff_s3;
        puVar1[9] = unaff_s1[-1];
        puVar1[0xb] = *unaff_s2 & unaff_s6 | unaff_s3;
        puVar1[0xd] = unaff_s1[-3];
        puVar1[0xe] = unaff_s3;
        puVar1[0x10] = unaff_s1[-2];
        puVar1[0x11] = unaff_s3;
        puVar1 = (uint *)PRESET_OBJ_8C0();
        return puVar1;
      case 0x35:
        *unaff_s0 = *unaff_s2 & unaff_s5 | *unaff_s1;
        puVar1[3] = unaff_s1[-3];
        puVar1[4] = unaff_s1[1];
        puVar1[6] = unaff_s1[-2];
        puVar1[7] = unaff_s1[2];
        puVar1[9] = unaff_s1[-1];
        puVar1[0xb] = *unaff_s2 & unaff_s5 | *unaff_s1;
        puVar1[0xd] = unaff_s1[-3];
        puVar1[0xe] = unaff_s1[1];
        puVar1[0x10] = unaff_s1[-2];
        puVar1[0x11] = unaff_s1[2];
        puVar1 = (uint *)PRESET_OBJ_8C0();
        return puVar1;
      case 0x38:
        *unaff_s0 = unaff_s1[-3];
        puVar1[3] = unaff_s1[-3];
        puVar1[5] = unaff_s1[-3];
        puVar1[7] = unaff_s1[-3];
        puVar1[10] = unaff_s1[-3];
        puVar1[0xc] = unaff_s1[-3];
        puVar1[0xe] = unaff_s1[-3];
        puVar1 = (uint *)PRESET_OBJ_748();
        return puVar1;
      case 0x39:
        *unaff_s0 = unaff_s1[-3];
        puVar1[3] = unaff_s1[-2];
        puVar1[5] = unaff_s1[-1];
        puVar1[7] = *unaff_s1;
        puVar1[10] = unaff_s1[-3];
        puVar1[0xc] = unaff_s1[-2];
        puVar1[0xe] = unaff_s1[-1];
        puVar1[0x10] = *unaff_s1;
        puVar1 = (uint *)PRESET_OBJ_8FC();
        return puVar1;
      case 0x3c:
        *unaff_s0 = *unaff_s2 & unaff_s6 | unaff_s3;
        puVar1[3] = unaff_s1[-3];
        puVar1[4] = unaff_s3;
        puVar1[6] = unaff_s1[-2];
        puVar1[7] = unaff_s3;
        puVar1[9] = unaff_s1[-1];
        puVar1[10] = unaff_s3;
        puVar1[0xc] = *unaff_s1;
        puVar1[0xe] = *unaff_s2 & unaff_s6 | unaff_s3;
        puVar1[0x10] = unaff_s1[-3];
        puVar1[0x11] = unaff_s3;
        puVar1[0x13] = unaff_s1[-2];
        puVar1[0x14] = unaff_s3;
        puVar1[0x16] = unaff_s1[-1];
        puVar1[0x17] = unaff_s3;
        puVar1 = (uint *)PRESET_OBJ_8C0();
        return puVar1;
      case 0x3d:
        *unaff_s0 = *unaff_s2 & unaff_s5 | unaff_s1[1];
        puVar1[3] = unaff_s1[-3];
        puVar1[4] = unaff_s1[2];
        puVar1[6] = unaff_s1[-2];
        puVar1[7] = unaff_s1[3];
        puVar1[9] = unaff_s1[-1];
        puVar1[10] = unaff_s1[4];
        puVar1[0xc] = *unaff_s1;
        puVar1[0xe] = *unaff_s2 & unaff_s5 | unaff_s1[1];
        puVar1[0x10] = unaff_s1[-3];
        puVar1[0x11] = unaff_s1[2];
        puVar1[0x13] = unaff_s1[-2];
        puVar1[0x14] = unaff_s1[3];
        puVar1[0x16] = unaff_s1[-1];
        puVar1[0x17] = unaff_s1[4];
        puVar1[0x19] = *unaff_s1;
        puVar1 = (uint *)PRESET_OBJ_8FC();
        return puVar1;
      }
      printf("GPU CODE %02xH not assigned.\n",(uint)(byte)*unaff_s2);
      in_t1 = in_t1 + 1;
      param_3 = param_3 + 1;
      if (param_5 <= in_t1) {
        uVar2 = uVar2 << 0x18;
        if ((uVar3 & 0xff) != 0) {
          uVar2 = uVar2 | 0x10000000;
        }
        *puVar4 = uVar2;
        puVar4[1] = param_3;
        return unaff_s0;
      }
      unaff_s8 = *unaff_s2 >> 0x18;
      unaff_s7 = *unaff_s2 >> 0x10 & 4;
      uVar3 = in_t0;
      puVar1 = unaff_s0;
    } while (((uVar2 & 0xff) == 0) || ((unaff_s8 == (uVar2 & 0xff) && (unaff_s7 == (in_t0 & 0xff))))
            );
    if ((in_t0 & 0xff) != 0) {
      *puVar4 = uVar2 << 0x18 | (uint)unaff_s0 & 0xffffff | param_4;
      puVar1 = (uint *)PRESET_OBJ_108();
      return puVar1;
    }
    *puVar4 = uVar2 << 0x18 | (uint)unaff_s0 & 0xffffff;
    unaff_s4 = puVar4;
  } while( true );
}

// PRESET_OBJ_14C @ 8006aee8
void PRESET_OBJ_14C(void)

{
  uint in_a3;
  uint *unaff_s0;
  int unaff_s1;
  int unaff_s7;
  
  if (unaff_s7 != 0) {
    *unaff_s0 = *(uint *)(unaff_s1 + -0xc) | in_a3;
    unaff_s0[2] = *(uint *)(unaff_s1 + -8);
    unaff_s0[4] = *(uint *)(unaff_s1 + -4);
    unaff_s0[7] = *(uint *)(unaff_s1 + -0xc) | in_a3;
    unaff_s0[9] = *(uint *)(unaff_s1 + -8);
    PRESET_OBJ_748();
    return;
  }
  *unaff_s0 = *(uint *)(unaff_s1 + -0xc);
  unaff_s0[5] = *(uint *)(unaff_s1 + -0xc);
  PRESET_OBJ_8FC();
  return;
}

// PRESET_OBJ_1A8 @ 8006af44
void PRESET_OBJ_1A8(void)

{
  undefined4 *unaff_s0;
  int unaff_s1;
  
  *unaff_s0 = *(undefined4 *)(unaff_s1 + -0xc);
  unaff_s0[5] = *(undefined4 *)(unaff_s1 + -0xc);
  PRESET_OBJ_8FC();
  return;
}

// PRESET_OBJ_1CC @ 8006af68
void PRESET_OBJ_1CC(void)

{
  uint *unaff_s0;
  int unaff_s1;
  uint *unaff_s2;
  uint unaff_s3;
  uint unaff_s6;
  
  *unaff_s0 = *unaff_s2 & unaff_s6 | unaff_s3;
  unaff_s0[2] = *(uint *)(unaff_s1 + -0xc);
  unaff_s0[4] = *(uint *)(unaff_s1 + -8);
  unaff_s0[6] = *(uint *)(unaff_s1 + -4);
  unaff_s0[8] = *unaff_s2 & unaff_s6 | unaff_s3;
  unaff_s0[10] = *(uint *)(unaff_s1 + -0xc);
  unaff_s0[0xc] = *(uint *)(unaff_s1 + -8);
  PRESET_OBJ_8C0();
  return;
}

// PRESET_OBJ_244 @ 8006afe0
void PRESET_OBJ_244(void)

{
  uint in_a3;
  uint *unaff_s0;
  int unaff_s1;
  int unaff_s7;
  
  if (unaff_s7 != 0) {
    *unaff_s0 = *(uint *)(unaff_s1 + -0xc) | in_a3;
    unaff_s0[2] = *(uint *)(unaff_s1 + -8);
    unaff_s0[4] = *(uint *)(unaff_s1 + -4);
    unaff_s0[7] = *(uint *)(unaff_s1 + -0xc) | in_a3;
    unaff_s0[9] = *(uint *)(unaff_s1 + -8);
    PRESET_OBJ_744();
    return;
  }
  *unaff_s0 = *(uint *)(unaff_s1 + -0xc);
  unaff_s0[2] = *(uint *)(unaff_s1 + -0xc);
  unaff_s0[4] = *(uint *)(unaff_s1 + -0xc);
  unaff_s0[7] = *(uint *)(unaff_s1 + -0xc);
  unaff_s0[9] = *(uint *)(unaff_s1 + -0xc);
  PRESET_OBJ_748();
  return;
}

// PRESET_OBJ_2E8 @ 8006b084
void PRESET_OBJ_2E8(void)

{
  uint *unaff_s0;
  int unaff_s1;
  uint *unaff_s2;
  uint unaff_s3;
  uint unaff_s6;
  
  *unaff_s0 = *unaff_s2 & unaff_s6 | unaff_s3;
  unaff_s0[2] = *(uint *)(unaff_s1 + -0xc);
  unaff_s0[3] = unaff_s3;
  unaff_s0[5] = *(uint *)(unaff_s1 + -8);
  unaff_s0[6] = unaff_s3;
  unaff_s0[8] = *(uint *)(unaff_s1 + -4);
  unaff_s0[10] = *unaff_s2 & unaff_s6 | unaff_s3;
  unaff_s0[0xc] = *(uint *)(unaff_s1 + -0xc);
  unaff_s0[0xd] = unaff_s3;
  unaff_s0[0xf] = *(uint *)(unaff_s1 + -8);
  unaff_s0[0x10] = unaff_s3;
  PRESET_OBJ_8C0();
  return;
}

// PRESET_OBJ_380 @ 8006b11c
void PRESET_OBJ_380(void)

{
  undefined4 *unaff_s0;
  int unaff_s1;
  
  *unaff_s0 = *(undefined4 *)(unaff_s1 + -0xc);
  PRESET_OBJ_3B4();
  return;
}

// PRESET_OBJ_39C @ 8006b138
void PRESET_OBJ_39C(void)

{
  undefined4 *unaff_s0;
  int unaff_s1;
  
  *unaff_s0 = *(undefined4 *)(unaff_s1 + -0xc);
  unaff_s0[6] = *(undefined4 *)(unaff_s1 + -0xc);
  PRESET_OBJ_8FC();
  return;
}

// PRESET_OBJ_3B4 @ 8006b150
void PRESET_OBJ_3B4(void)

{
  undefined4 in_v0;
  undefined4 *unaff_s0;
  
  *unaff_s0 = in_v0;
  PRESET_OBJ_8FC();
  return;
}

// PRESET_OBJ_3C0 @ 8006b15c
void PRESET_OBJ_3C0(void)

{
  uint *unaff_s0;
  uint *unaff_s1;
  uint *unaff_s2;
  uint unaff_s3;
  uint unaff_s6;
  
  *unaff_s0 = *unaff_s2 & unaff_s6 | unaff_s3;
  unaff_s0[2] = unaff_s1[-3];
  unaff_s0[4] = unaff_s1[-2];
  unaff_s0[6] = unaff_s1[-1];
  unaff_s0[8] = *unaff_s1;
  unaff_s0[10] = *unaff_s2 & unaff_s6 | unaff_s3;
  unaff_s0[0xc] = unaff_s1[-3];
  unaff_s0[0xe] = unaff_s1[-2];
  unaff_s0[0x10] = unaff_s1[-1];
  PRESET_OBJ_8C0();
  return;
}

// PRESET_OBJ_450 @ 8006b1ec
void PRESET_OBJ_450(void)

{
  undefined4 *unaff_s0;
  int unaff_s1;
  
  *unaff_s0 = *(undefined4 *)(unaff_s1 + -0xc);
  unaff_s0[2] = *(undefined4 *)(unaff_s1 + -0xc);
  unaff_s0[4] = *(undefined4 *)(unaff_s1 + -0xc);
  unaff_s0[6] = *(undefined4 *)(unaff_s1 + -0xc);
  unaff_s0[9] = *(undefined4 *)(unaff_s1 + -0xc);
  unaff_s0[0xb] = *(undefined4 *)(unaff_s1 + -0xc);
  unaff_s0[0xd] = *(undefined4 *)(unaff_s1 + -0xc);
  PRESET_OBJ_748();
  return;
}

// PRESET_OBJ_4B4 @ 8006b250
void PRESET_OBJ_4B4(void)

{
  uint *unaff_s0;
  uint *unaff_s1;
  uint *unaff_s2;
  uint unaff_s3;
  uint unaff_s6;
  
  *unaff_s0 = *unaff_s2 & unaff_s6 | unaff_s3;
  unaff_s0[2] = unaff_s1[-3];
  unaff_s0[3] = unaff_s3;
  unaff_s0[5] = unaff_s1[-2];
  unaff_s0[6] = unaff_s3;
  unaff_s0[8] = unaff_s1[-1];
  unaff_s0[9] = unaff_s3;
  unaff_s0[0xb] = *unaff_s1;
  unaff_s0[0xd] = *unaff_s2 & unaff_s6 | unaff_s3;
  unaff_s0[0xf] = unaff_s1[-3];
  unaff_s0[0x10] = unaff_s3;
  unaff_s0[0x12] = unaff_s1[-2];
  unaff_s0[0x13] = unaff_s3;
  unaff_s0[0x15] = unaff_s1[-1];
  unaff_s0[0x16] = unaff_s3;
  PRESET_OBJ_8C0();
  return;
}

// PRESET_OBJ_574 @ 8006b310
void PRESET_OBJ_574(void)

{
  undefined4 *unaff_s0;
  int unaff_s1;
  
  *unaff_s0 = *(undefined4 *)(unaff_s1 + -0xc);
  unaff_s0[2] = *(undefined4 *)(unaff_s1 + -8);
  unaff_s0[4] = *(undefined4 *)(unaff_s1 + -4);
  unaff_s0[7] = *(undefined4 *)(unaff_s1 + -0xc);
  unaff_s0[9] = *(undefined4 *)(unaff_s1 + -8);
  PRESET_OBJ_748();
  return;
}

// PRESET_OBJ_5C0 @ 8006b35c
void PRESET_OBJ_5C0(void)

{
  uint *unaff_s0;
  uint *unaff_s1;
  uint *unaff_s2;
  uint unaff_s5;
  
  *unaff_s0 = *unaff_s2 & unaff_s5 | *unaff_s1;
  unaff_s0[2] = unaff_s1[-3];
  unaff_s0[4] = unaff_s1[-2];
  unaff_s0[6] = unaff_s1[-1];
  unaff_s0[8] = *unaff_s2 & unaff_s5 | *unaff_s1;
  unaff_s0[10] = unaff_s1[-3];
  unaff_s0[0xc] = unaff_s1[-2];
  PRESET_OBJ_8C0();
  return;
}

// PRESET_OBJ_63C @ 8006b3d8
void PRESET_OBJ_63C(void)

{
  uint *unaff_s0;
  uint *unaff_s1;
  uint *unaff_s2;
  uint unaff_s5;
  
  *unaff_s0 = *unaff_s2 & unaff_s5 | *unaff_s1;
  unaff_s0[2] = unaff_s1[-3];
  unaff_s0[3] = unaff_s1[1];
  unaff_s0[5] = unaff_s1[-2];
  unaff_s0[6] = unaff_s1[2];
  unaff_s0[8] = unaff_s1[-1];
  unaff_s0[10] = *unaff_s2 & unaff_s5 | *unaff_s1;
  unaff_s0[0xc] = unaff_s1[-3];
  unaff_s0[0xd] = unaff_s1[1];
  unaff_s0[0xf] = unaff_s1[-2];
  unaff_s0[0x10] = unaff_s1[2];
  PRESET_OBJ_8C0();
  return;
}

// PRESET_OBJ_6E8 @ 8006b484
void PRESET_OBJ_6E8(void)

{
  undefined4 *unaff_s0;
  undefined4 *unaff_s1;
  
  *unaff_s0 = unaff_s1[-3];
  unaff_s0[2] = unaff_s1[-2];
  unaff_s0[4] = unaff_s1[-1];
  unaff_s0[6] = *unaff_s1;
  unaff_s0[9] = unaff_s1[-3];
  unaff_s0[0xb] = unaff_s1[-2];
  unaff_s0[0xd] = unaff_s1[-1];
  unaff_s0[0xf] = *unaff_s1;
  PRESET_OBJ_8FC();
  return;
}

// PRESET_OBJ_744 @ 8006b4e0
void PRESET_OBJ_744(void)

{
  undefined4 in_v0;
  undefined4 *unaff_s0;
  
  *unaff_s0 = in_v0;
  PRESET_OBJ_8FC();
  return;
}

// PRESET_OBJ_748 @ 8006b4e4
void PRESET_OBJ_748(void)

{
  undefined4 in_v0;
  undefined4 *unaff_s0;
  
  *unaff_s0 = in_v0;
  PRESET_OBJ_8FC();
  return;
}

// PRESET_OBJ_754 @ 8006b4f0
void PRESET_OBJ_754(void)

{
  uint *unaff_s0;
  uint *unaff_s1;
  uint *unaff_s2;
  uint unaff_s5;
  
  *unaff_s0 = *unaff_s2 & unaff_s5 | unaff_s1[1];
  unaff_s0[2] = unaff_s1[-3];
  unaff_s0[4] = unaff_s1[-2];
  unaff_s0[6] = unaff_s1[-1];
  unaff_s0[8] = *unaff_s1;
  unaff_s0[10] = *unaff_s2 & unaff_s5 | unaff_s1[1];
  unaff_s0[0xc] = unaff_s1[-3];
  unaff_s0[0xe] = unaff_s1[-2];
  unaff_s0[0x10] = unaff_s1[-1];
  PRESET_OBJ_8C0();
  return;
}

// PRESET_OBJ_7E8 @ 8006b584
void PRESET_OBJ_7E8(void)

{
  uint *unaff_s0;
  uint *unaff_s1;
  uint *unaff_s2;
  uint unaff_s5;
  
  *unaff_s0 = *unaff_s2 & unaff_s5 | unaff_s1[1];
  unaff_s0[2] = unaff_s1[-3];
  unaff_s0[3] = unaff_s1[2];
  unaff_s0[5] = unaff_s1[-2];
  unaff_s0[6] = unaff_s1[3];
  unaff_s0[8] = unaff_s1[-1];
  unaff_s0[9] = unaff_s1[4];
  unaff_s0[0xb] = *unaff_s1;
  unaff_s0[0xd] = *unaff_s2 & unaff_s5 | unaff_s1[1];
  unaff_s0[0xf] = unaff_s1[-3];
  unaff_s0[0x10] = unaff_s1[2];
  unaff_s0[0x12] = unaff_s1[-2];
  unaff_s0[0x13] = unaff_s1[3];
  unaff_s0[0x15] = unaff_s1[-1];
  unaff_s0[0x16] = unaff_s1[4];
  unaff_s0[0x18] = *unaff_s1;
  PRESET_OBJ_8FC();
  return;
}

// PRESET_OBJ_8C0 @ 8006b65c
void PRESET_OBJ_8C0(void)

{
  undefined4 in_v0;
  undefined4 *unaff_s0;
  
  *unaff_s0 = in_v0;
  PRESET_OBJ_8FC();
  return;
}

// PRESET_OBJ_8CC @ 8006b668
uint * PRESET_OBJ_8CC(undefined4 param_1,undefined4 param_2,uint param_3,uint param_4,uint param_5)

{
  uint *puVar1;
  uint uVar2;
  uint in_t0;
  uint in_t1;
  uint *unaff_s0;
  uint *unaff_s1;
  uint *unaff_s2;
  uint unaff_s3;
  uint *unaff_s4;
  uint unaff_s5;
  uint unaff_s6;
  uint unaff_s7;
  uint uVar3;
  uint unaff_s8;
  uint uStack00000020;
  uint uStack00000024;
  uint uStack00000028;
  uint uStack0000002c;
  
  uStack00000024 = param_4;
  do {
    uStack00000020 = param_3;
    uStack00000028 = in_t0;
    uStack0000002c = in_t1;
    printf("GPU CODE %02xH not assigned.\n",(uint)(byte)*unaff_s2);
    in_t1 = uStack0000002c + 1;
    param_3 = uStack00000020 + 1;
    if (param_5 <= in_t1) {
      uVar2 = unaff_s8 << 0x18;
      if ((uStack00000028 & 0xff) != 0) {
        uVar2 = uVar2 | 0x10000000;
      }
      *unaff_s4 = uVar2;
      unaff_s4[1] = param_3;
      return unaff_s0;
    }
    uVar3 = *unaff_s2 >> 0x18;
    uVar2 = *unaff_s2 >> 0x10 & 4;
    puVar1 = unaff_s0;
    if (((unaff_s8 & 0xff) != 0) && ((uVar3 != (unaff_s8 & 0xff) || (uVar2 != (unaff_s7 & 0xff)))))
    {
      if ((unaff_s7 & 0xff) != 0) {
        *unaff_s4 = unaff_s8 << 0x18 | (uint)unaff_s0 & 0xffffff | uStack00000024;
        puVar1 = (uint *)PRESET_OBJ_108();
        return puVar1;
      }
      *unaff_s4 = unaff_s8 << 0x18 | (uint)unaff_s0 & 0xffffff;
      unaff_s4[1] = param_3;
      param_3 = 0;
      puVar1 = unaff_s0 + 2;
      unaff_s4 = unaff_s0;
    }
    unaff_s0 = puVar1 + 1;
    in_t0 = unaff_s7;
    unaff_s7 = uVar2;
    unaff_s8 = uVar3;
    switch(uVar3 & 0xfd) {
    case 0x20:
      if (uVar2 != 0) {
        *unaff_s0 = unaff_s1[-3] | uStack00000024;
        puVar1[3] = unaff_s1[-2];
        puVar1[5] = unaff_s1[-1];
        puVar1[8] = unaff_s1[-3] | uStack00000024;
        puVar1[10] = unaff_s1[-2];
        puVar1 = (uint *)PRESET_OBJ_748();
        return puVar1;
      }
    case 0x21:
      *unaff_s0 = unaff_s1[-3];
      puVar1[6] = unaff_s1[-3];
      puVar1 = (uint *)PRESET_OBJ_8FC();
      return puVar1;
    case 0x24:
      *unaff_s0 = *unaff_s2 & unaff_s6 | unaff_s3;
      puVar1[3] = unaff_s1[-3];
      puVar1[5] = unaff_s1[-2];
      puVar1[7] = unaff_s1[-1];
      puVar1[9] = *unaff_s2 & unaff_s6 | unaff_s3;
      puVar1[0xb] = unaff_s1[-3];
      puVar1[0xd] = unaff_s1[-2];
      puVar1 = (uint *)PRESET_OBJ_8C0();
      return puVar1;
    case 0x25:
      *unaff_s0 = *unaff_s2 & unaff_s5 | *unaff_s1;
      puVar1[3] = unaff_s1[-3];
      puVar1[5] = unaff_s1[-2];
      puVar1[7] = unaff_s1[-1];
      puVar1[9] = *unaff_s2 & unaff_s5 | *unaff_s1;
      puVar1[0xb] = unaff_s1[-3];
      puVar1[0xd] = unaff_s1[-2];
      puVar1 = (uint *)PRESET_OBJ_8C0();
      return puVar1;
    case 0x28:
      *unaff_s0 = unaff_s1[-3];
      puVar1 = (uint *)PRESET_OBJ_3B4();
      return puVar1;
    case 0x29:
      *unaff_s0 = unaff_s1[-3];
      puVar1[7] = unaff_s1[-3];
      puVar1 = (uint *)PRESET_OBJ_8FC();
      return puVar1;
    case 0x2c:
      *unaff_s0 = *unaff_s2 & unaff_s6 | unaff_s3;
      puVar1[3] = unaff_s1[-3];
      puVar1[5] = unaff_s1[-2];
      puVar1[7] = unaff_s1[-1];
      puVar1[9] = *unaff_s1;
      puVar1[0xb] = *unaff_s2 & unaff_s6 | unaff_s3;
      puVar1[0xd] = unaff_s1[-3];
      puVar1[0xf] = unaff_s1[-2];
      puVar1[0x11] = unaff_s1[-1];
      puVar1 = (uint *)PRESET_OBJ_8C0();
      return puVar1;
    case 0x2d:
      *unaff_s0 = *unaff_s2 & unaff_s5 | unaff_s1[1];
      puVar1[3] = unaff_s1[-3];
      puVar1[5] = unaff_s1[-2];
      puVar1[7] = unaff_s1[-1];
      puVar1[9] = *unaff_s1;
      puVar1[0xb] = *unaff_s2 & unaff_s5 | unaff_s1[1];
      puVar1[0xd] = unaff_s1[-3];
      puVar1[0xf] = unaff_s1[-2];
      puVar1[0x11] = unaff_s1[-1];
      puVar1 = (uint *)PRESET_OBJ_8C0();
      return puVar1;
    case 0x30:
      if (uVar2 != 0) {
        *unaff_s0 = unaff_s1[-3] | uStack00000024;
        puVar1[3] = unaff_s1[-2];
        puVar1[5] = unaff_s1[-1];
        puVar1[8] = unaff_s1[-3] | uStack00000024;
        puVar1[10] = unaff_s1[-2];
        puVar1 = (uint *)PRESET_OBJ_744();
        return puVar1;
      }
      *unaff_s0 = unaff_s1[-3];
      puVar1[3] = unaff_s1[-3];
      puVar1[5] = unaff_s1[-3];
      puVar1[8] = unaff_s1[-3];
      puVar1[10] = unaff_s1[-3];
      puVar1 = (uint *)PRESET_OBJ_748();
      return puVar1;
    case 0x31:
      *unaff_s0 = unaff_s1[-3];
      puVar1[3] = unaff_s1[-2];
      puVar1[5] = unaff_s1[-1];
      puVar1[8] = unaff_s1[-3];
      puVar1[10] = unaff_s1[-2];
      puVar1 = (uint *)PRESET_OBJ_748();
      return puVar1;
    case 0x34:
      *unaff_s0 = *unaff_s2 & unaff_s6 | unaff_s3;
      puVar1[3] = unaff_s1[-3];
      puVar1[4] = unaff_s3;
      puVar1[6] = unaff_s1[-2];
      puVar1[7] = unaff_s3;
      puVar1[9] = unaff_s1[-1];
      puVar1[0xb] = *unaff_s2 & unaff_s6 | unaff_s3;
      puVar1[0xd] = unaff_s1[-3];
      puVar1[0xe] = unaff_s3;
      puVar1[0x10] = unaff_s1[-2];
      puVar1[0x11] = unaff_s3;
      puVar1 = (uint *)PRESET_OBJ_8C0();
      return puVar1;
    case 0x35:
      *unaff_s0 = *unaff_s2 & unaff_s5 | *unaff_s1;
      puVar1[3] = unaff_s1[-3];
      puVar1[4] = unaff_s1[1];
      puVar1[6] = unaff_s1[-2];
      puVar1[7] = unaff_s1[2];
      puVar1[9] = unaff_s1[-1];
      puVar1[0xb] = *unaff_s2 & unaff_s5 | *unaff_s1;
      puVar1[0xd] = unaff_s1[-3];
      puVar1[0xe] = unaff_s1[1];
      puVar1[0x10] = unaff_s1[-2];
      puVar1[0x11] = unaff_s1[2];
      puVar1 = (uint *)PRESET_OBJ_8C0();
      return puVar1;
    case 0x38:
      *unaff_s0 = unaff_s1[-3];
      puVar1[3] = unaff_s1[-3];
      puVar1[5] = unaff_s1[-3];
      puVar1[7] = unaff_s1[-3];
      puVar1[10] = unaff_s1[-3];
      puVar1[0xc] = unaff_s1[-3];
      puVar1[0xe] = unaff_s1[-3];
      puVar1 = (uint *)PRESET_OBJ_748();
      return puVar1;
    case 0x39:
      *unaff_s0 = unaff_s1[-3];
      puVar1[3] = unaff_s1[-2];
      puVar1[5] = unaff_s1[-1];
      puVar1[7] = *unaff_s1;
      puVar1[10] = unaff_s1[-3];
      puVar1[0xc] = unaff_s1[-2];
      puVar1[0xe] = unaff_s1[-1];
      puVar1[0x10] = *unaff_s1;
      puVar1 = (uint *)PRESET_OBJ_8FC();
      return puVar1;
    case 0x3c:
      *unaff_s0 = *unaff_s2 & unaff_s6 | unaff_s3;
      puVar1[3] = unaff_s1[-3];
      puVar1[4] = unaff_s3;
      puVar1[6] = unaff_s1[-2];
      puVar1[7] = unaff_s3;
      puVar1[9] = unaff_s1[-1];
      puVar1[10] = unaff_s3;
      puVar1[0xc] = *unaff_s1;
      puVar1[0xe] = *unaff_s2 & unaff_s6 | unaff_s3;
      puVar1[0x10] = unaff_s1[-3];
      puVar1[0x11] = unaff_s3;
      puVar1[0x13] = unaff_s1[-2];
      puVar1[0x14] = unaff_s3;
      puVar1[0x16] = unaff_s1[-1];
      puVar1[0x17] = unaff_s3;
      puVar1 = (uint *)PRESET_OBJ_8C0();
      return puVar1;
    case 0x3d:
      *unaff_s0 = *unaff_s2 & unaff_s5 | unaff_s1[1];
      puVar1[3] = unaff_s1[-3];
      puVar1[4] = unaff_s1[2];
      puVar1[6] = unaff_s1[-2];
      puVar1[7] = unaff_s1[3];
      puVar1[9] = unaff_s1[-1];
      puVar1[10] = unaff_s1[4];
      puVar1[0xc] = *unaff_s1;
      puVar1[0xe] = *unaff_s2 & unaff_s5 | unaff_s1[1];
      puVar1[0x10] = unaff_s1[-3];
      puVar1[0x11] = unaff_s1[2];
      puVar1[0x13] = unaff_s1[-2];
      puVar1[0x14] = unaff_s1[3];
      puVar1[0x16] = unaff_s1[-1];
      puVar1[0x17] = unaff_s1[4];
      puVar1[0x19] = *unaff_s1;
      puVar1 = (uint *)PRESET_OBJ_8FC();
      return puVar1;
    }
  } while( true );
}

// PRESET_OBJ_8FC @ 8006b698
uint * PRESET_OBJ_8FC(undefined4 param_1,undefined4 param_2,uint param_3,uint param_4,uint param_5)

{
  uint *puVar1;
  uint uVar2;
  uint in_t0;
  uint in_t1;
  uint *unaff_s0;
  uint *unaff_s1;
  uint *unaff_s2;
  uint unaff_s3;
  uint *unaff_s4;
  uint unaff_s5;
  uint unaff_s6;
  uint unaff_s7;
  uint uVar3;
  uint unaff_s8;
  
  do {
    in_t1 = in_t1 + 1;
    param_3 = param_3 + 1;
    if (param_5 <= in_t1) {
      uVar2 = unaff_s8 << 0x18;
      if ((in_t0 & 0xff) != 0) {
        uVar2 = uVar2 | 0x10000000;
      }
      *unaff_s4 = uVar2;
      unaff_s4[1] = param_3;
      return unaff_s0;
    }
    uVar3 = *unaff_s2 >> 0x18;
    uVar2 = *unaff_s2 >> 0x10 & 4;
    puVar1 = unaff_s0;
    if (((unaff_s8 & 0xff) != 0) && ((uVar3 != (unaff_s8 & 0xff) || (uVar2 != (unaff_s7 & 0xff)))))
    {
      if ((unaff_s7 & 0xff) != 0) {
        *unaff_s4 = unaff_s8 << 0x18 | (uint)unaff_s0 & 0xffffff | param_4;
        puVar1 = (uint *)PRESET_OBJ_108();
        return puVar1;
      }
      *unaff_s4 = unaff_s8 << 0x18 | (uint)unaff_s0 & 0xffffff;
      unaff_s4[1] = param_3;
      param_3 = 0;
      puVar1 = unaff_s0 + 2;
      unaff_s4 = unaff_s0;
    }
    unaff_s0 = puVar1 + 1;
    switch(uVar3 & 0xfd) {
    case 0x20:
      if (uVar2 != 0) {
        *unaff_s0 = unaff_s1[-3] | param_4;
        puVar1[3] = unaff_s1[-2];
        puVar1[5] = unaff_s1[-1];
        puVar1[8] = unaff_s1[-3] | param_4;
        puVar1[10] = unaff_s1[-2];
        puVar1 = (uint *)PRESET_OBJ_748();
        return puVar1;
      }
    case 0x21:
      *unaff_s0 = unaff_s1[-3];
      puVar1[6] = unaff_s1[-3];
      puVar1 = (uint *)PRESET_OBJ_8FC();
      return puVar1;
    default:
      printf("GPU CODE %02xH not assigned.\n",(uint)(byte)*unaff_s2);
      in_t0 = unaff_s7;
      unaff_s7 = uVar2;
      unaff_s8 = uVar3;
      break;
    case 0x24:
      *unaff_s0 = *unaff_s2 & unaff_s6 | unaff_s3;
      puVar1[3] = unaff_s1[-3];
      puVar1[5] = unaff_s1[-2];
      puVar1[7] = unaff_s1[-1];
      puVar1[9] = *unaff_s2 & unaff_s6 | unaff_s3;
      puVar1[0xb] = unaff_s1[-3];
      puVar1[0xd] = unaff_s1[-2];
      puVar1 = (uint *)PRESET_OBJ_8C0();
      return puVar1;
    case 0x25:
      *unaff_s0 = *unaff_s2 & unaff_s5 | *unaff_s1;
      puVar1[3] = unaff_s1[-3];
      puVar1[5] = unaff_s1[-2];
      puVar1[7] = unaff_s1[-1];
      puVar1[9] = *unaff_s2 & unaff_s5 | *unaff_s1;
      puVar1[0xb] = unaff_s1[-3];
      puVar1[0xd] = unaff_s1[-2];
      puVar1 = (uint *)PRESET_OBJ_8C0();
      return puVar1;
    case 0x28:
      *unaff_s0 = unaff_s1[-3];
      puVar1 = (uint *)PRESET_OBJ_3B4();
      return puVar1;
    case 0x29:
      *unaff_s0 = unaff_s1[-3];
      puVar1[7] = unaff_s1[-3];
      puVar1 = (uint *)PRESET_OBJ_8FC();
      return puVar1;
    case 0x2c:
      *unaff_s0 = *unaff_s2 & unaff_s6 | unaff_s3;
      puVar1[3] = unaff_s1[-3];
      puVar1[5] = unaff_s1[-2];
      puVar1[7] = unaff_s1[-1];
      puVar1[9] = *unaff_s1;
      puVar1[0xb] = *unaff_s2 & unaff_s6 | unaff_s3;
      puVar1[0xd] = unaff_s1[-3];
      puVar1[0xf] = unaff_s1[-2];
      puVar1[0x11] = unaff_s1[-1];
      puVar1 = (uint *)PRESET_OBJ_8C0();
      return puVar1;
    case 0x2d:
      *unaff_s0 = *unaff_s2 & unaff_s5 | unaff_s1[1];
      puVar1[3] = unaff_s1[-3];
      puVar1[5] = unaff_s1[-2];
      puVar1[7] = unaff_s1[-1];
      puVar1[9] = *unaff_s1;
      puVar1[0xb] = *unaff_s2 & unaff_s5 | unaff_s1[1];
      puVar1[0xd] = unaff_s1[-3];
      puVar1[0xf] = unaff_s1[-2];
      puVar1[0x11] = unaff_s1[-1];
      puVar1 = (uint *)PRESET_OBJ_8C0();
      return puVar1;
    case 0x30:
      if (uVar2 != 0) {
        *unaff_s0 = unaff_s1[-3] | param_4;
        puVar1[3] = unaff_s1[-2];
        puVar1[5] = unaff_s1[-1];
        puVar1[8] = unaff_s1[-3] | param_4;
        puVar1[10] = unaff_s1[-2];
        puVar1 = (uint *)PRESET_OBJ_744();
        return puVar1;
      }
      *unaff_s0 = unaff_s1[-3];
      puVar1[3] = unaff_s1[-3];
      puVar1[5] = unaff_s1[-3];
      puVar1[8] = unaff_s1[-3];
      puVar1[10] = unaff_s1[-3];
      puVar1 = (uint *)PRESET_OBJ_748();
      return puVar1;
    case 0x31:
      *unaff_s0 = unaff_s1[-3];
      puVar1[3] = unaff_s1[-2];
      puVar1[5] = unaff_s1[-1];
      puVar1[8] = unaff_s1[-3];
      puVar1[10] = unaff_s1[-2];
      puVar1 = (uint *)PRESET_OBJ_748();
      return puVar1;
    case 0x34:
      *unaff_s0 = *unaff_s2 & unaff_s6 | unaff_s3;
      puVar1[3] = unaff_s1[-3];
      puVar1[4] = unaff_s3;
      puVar1[6] = unaff_s1[-2];
      puVar1[7] = unaff_s3;
      puVar1[9] = unaff_s1[-1];
      puVar1[0xb] = *unaff_s2 & unaff_s6 | unaff_s3;
      puVar1[0xd] = unaff_s1[-3];
      puVar1[0xe] = unaff_s3;
      puVar1[0x10] = unaff_s1[-2];
      puVar1[0x11] = unaff_s3;
      puVar1 = (uint *)PRESET_OBJ_8C0();
      return puVar1;
    case 0x35:
      *unaff_s0 = *unaff_s2 & unaff_s5 | *unaff_s1;
      puVar1[3] = unaff_s1[-3];
      puVar1[4] = unaff_s1[1];
      puVar1[6] = unaff_s1[-2];
      puVar1[7] = unaff_s1[2];
      puVar1[9] = unaff_s1[-1];
      puVar1[0xb] = *unaff_s2 & unaff_s5 | *unaff_s1;
      puVar1[0xd] = unaff_s1[-3];
      puVar1[0xe] = unaff_s1[1];
      puVar1[0x10] = unaff_s1[-2];
      puVar1[0x11] = unaff_s1[2];
      puVar1 = (uint *)PRESET_OBJ_8C0();
      return puVar1;
    case 0x38:
      *unaff_s0 = unaff_s1[-3];
      puVar1[3] = unaff_s1[-3];
      puVar1[5] = unaff_s1[-3];
      puVar1[7] = unaff_s1[-3];
      puVar1[10] = unaff_s1[-3];
      puVar1[0xc] = unaff_s1[-3];
      puVar1[0xe] = unaff_s1[-3];
      puVar1 = (uint *)PRESET_OBJ_748();
      return puVar1;
    case 0x39:
      *unaff_s0 = unaff_s1[-3];
      puVar1[3] = unaff_s1[-2];
      puVar1[5] = unaff_s1[-1];
      puVar1[7] = *unaff_s1;
      puVar1[10] = unaff_s1[-3];
      puVar1[0xc] = unaff_s1[-2];
      puVar1[0xe] = unaff_s1[-1];
      puVar1[0x10] = *unaff_s1;
      puVar1 = (uint *)PRESET_OBJ_8FC();
      return puVar1;
    case 0x3c:
      *unaff_s0 = *unaff_s2 & unaff_s6 | unaff_s3;
      puVar1[3] = unaff_s1[-3];
      puVar1[4] = unaff_s3;
      puVar1[6] = unaff_s1[-2];
      puVar1[7] = unaff_s3;
      puVar1[9] = unaff_s1[-1];
      puVar1[10] = unaff_s3;
      puVar1[0xc] = *unaff_s1;
      puVar1[0xe] = *unaff_s2 & unaff_s6 | unaff_s3;
      puVar1[0x10] = unaff_s1[-3];
      puVar1[0x11] = unaff_s3;
      puVar1[0x13] = unaff_s1[-2];
      puVar1[0x14] = unaff_s3;
      puVar1[0x16] = unaff_s1[-1];
      puVar1[0x17] = unaff_s3;
      puVar1 = (uint *)PRESET_OBJ_8C0();
      return puVar1;
    case 0x3d:
      *unaff_s0 = *unaff_s2 & unaff_s5 | unaff_s1[1];
      puVar1[3] = unaff_s1[-3];
      puVar1[4] = unaff_s1[2];
      puVar1[6] = unaff_s1[-2];
      puVar1[7] = unaff_s1[3];
      puVar1[9] = unaff_s1[-1];
      puVar1[10] = unaff_s1[4];
      puVar1[0xc] = *unaff_s1;
      puVar1[0xe] = *unaff_s2 & unaff_s5 | unaff_s1[1];
      puVar1[0x10] = unaff_s1[-3];
      puVar1[0x11] = unaff_s1[2];
      puVar1[0x13] = unaff_s1[-2];
      puVar1[0x14] = unaff_s1[3];
      puVar1[0x16] = unaff_s1[-1];
      puVar1[0x17] = unaff_s1[4];
      puVar1[0x19] = *unaff_s1;
      puVar1 = (uint *)PRESET_OBJ_8FC();
      return puVar1;
    }
  } while( true );
}

// GsSortObject5 @ 8006b704
/* WARNING: Removing unreachable block (ram,0x8006b85c) */
/* WARNING: Removing unreachable block (ram,0x8006b88c) */
/* WARNING: Removing unreachable block (ram,0x8006bd7c) */
/* WARNING: Removing unreachable block (ram,0x8006bb28) */
/* WARNING: Removing unreachable block (ram,0x8006bce8) */
/* WARNING: Removing unreachable block (ram,0x8006bae4) */
/* WARNING: Removing unreachable block (ram,0x8006bc9c) */
/* WARNING: Removing unreachable block (ram,0x8006b9e4) */
/* WARNING: Removing unreachable block (ram,0x8006bc00) */
/* WARNING: Removing unreachable block (ram,0x8006b958) */
/* WARNING: Removing unreachable block (ram,0x8006b96c) */
/* WARNING: Removing unreachable block (ram,0x8006b988) */
/* WARNING: Removing unreachable block (ram,0x8006bd30) */
/* WARNING: Removing unreachable block (ram,0x8006baa0) */
/* WARNING: Removing unreachable block (ram,0x8006bbb4) */
/* WARNING: Removing unreachable block (ram,0x8006ba40) */
/* WARNING: Removing unreachable block (ram,0x8006bc54) */
/* WARNING: Removing unreachable block (ram,0x8006b914) */
/* WARNING: Removing unreachable block (ram,0x8006bb88) */
/* WARNING: Removing unreachable block (ram,0x8006b8a4) */
/* WARNING: Removing unreachable block (ram,0x8006b8b8) */
/* WARNING: Removing unreachable block (ram,0x8006b8d4) */
/* WARNING: Removing unreachable block (ram,0x8006bdd8) */
/* WARNING: Removing unreachable block (ram,0x8006be00) */
/* WARNING: Recovered jumptable eliminated as dead code */
/* Possible PRESET3.OBJ/GsSortObject5J */

void GsSortObject5(GsDOBJ5 *objp,GsOT *ot,int shift,u_long *scratch)

{
  u_long uVar1;
  u_long uVar2;
  ulong *puVar3;
  uint uVar4;
  ulong uVar5;
  uint *puVar6;
  ulong uVar7;
  ulong uVar8;
  
  uVar2 = DAT_800bc4bc;
  uVar1 = DAT_800bc4ac;
  if (-1 < (int)objp->attribute) {
    DAT_800ba36c = objp->attribute >> 3 & 3;
    DAT_800ba380 = objp->attribute >> 5 & 1;
    DAT_800ba368 = objp->attribute >> 6 & 1;
    uVar4 = objp->attribute >> 9 & 7;
    DAT_800be4e8 = objp->attribute >> 0x1e & 1;
    DAT_800be9d8 = uVar4;
    if (uVar4 != 0) {
      *scratch = uVar4;
      scratch[1] = uVar1;
      scratch[2] = uVar2;
      PRESET2_OBJ_D0(objp,uVar4,1);
      return;
    }
    if (DAT_800ba368 == 1) {
      PRESET2_OBJ_13C(objp,2);
      return;
    }
    if (((DAT_800ba380 == 0) && (DAT_800be594 == 1)) || ((DAT_800ba380 == 1 && (DAT_800ba36c == 1)))
       ) {
      PRESET2_OBJ_13C(objp,1);
      return;
    }
    puVar3 = objp->tmd;
    puVar6 = objp->packet;
    uVar5 = puVar3[4];
    uVar7 = *puVar3;
    uVar8 = puVar3[2];
    if (DAT_800be8e8 == 1) {
      do {
        uVar4 = *(byte *)(uVar5 + 3) & 0xfd;
        switch(uVar4) {
        case 0x20:
          if ((*(ushort *)(uVar5 + 2) & 4) == 0) {
            (*(code *)PTR_GsPrstF3L_800aaba0)(uVar5,uVar7,uVar8,puVar6 + 7,puVar6[1],shift,ot);
            PRESET2_OBJ_FE0();
            return;
          }
          (*(code *)PTR_GsPrstF3GL_800aaca0)(uVar5,uVar7,uVar8,puVar6 + 9,puVar6[1],shift,ot);
          PRESET2_OBJ_1020();
          return;
        case 0x21:
          PRESET2_OBJ_FD8(uVar5,uVar7,puVar6 + 7,puVar6[1],shift,ot);
          return;
        case 0x24:
          (*(code *)PTR_GsPrstTF3L_800aabe0)(uVar5,uVar7,uVar8,puVar6 + 10,puVar6[1],shift,ot);
          PRESET2_OBJ_1020();
          return;
        case 0x25:
          (*(code *)PTR_GsPrstTNF3_800aabf8)(uVar5,uVar7,puVar6 + 10,puVar6[1],shift,ot);
          PRESET2_OBJ_116C();
          return;
        case 0x28:
          (*(code *)PTR_GsPrstF4L_800aac20)(uVar5,uVar7,uVar8,puVar6 + 8,puVar6[1],shift,ot);
          PRESET2_OBJ_1170();
          return;
        case 0x29:
          (*(code *)PTR_GsPrstNF4_800aac38)(uVar5,uVar7,puVar6 + 8,puVar6[1],shift,ot);
          PRESET2_OBJ_118C();
          return;
        case 0x2c:
          (*(code *)PTR_GsPrstTF4L_800aac60)(uVar5,uVar7,uVar8,puVar6 + 0xc,puVar6[1],shift,ot);
          PRESET2_OBJ_1118();
          return;
        case 0x2d:
          (*(code *)PTR_GsPrstTNF4_800aac78)(uVar5,uVar7,puVar6 + 0xc,puVar6[1],shift,ot);
          PRESET2_OBJ_118C();
          return;
        case 0x30:
          if ((*(ushort *)(uVar5 + 2) & 4) == 0) {
            (*(code *)PTR_GsPrstG3L_800aabc0)(uVar5,uVar7,uVar8,puVar6 + 9,puVar6[1],shift,ot);
            PRESET2_OBJ_1170();
            return;
          }
          (*(code *)PTR_GsPrstG3GL_800aacac)(uVar5,uVar7,uVar8,puVar6 + 9,puVar6[1],shift,ot);
          PRESET2_OBJ_116C();
          return;
        case 0x31:
          (*(code *)PTR_GsPrstNG3_800aabd8)(uVar5,uVar7,puVar6 + 9,puVar6[1],shift,ot);
          PRESET2_OBJ_118C();
          return;
        case 0x34:
          (*(code *)PTR_GsPrstTG3L_800aac00)(uVar5,uVar7,uVar8,puVar6 + 0xc,puVar6[1],shift,ot);
          PRESET2_OBJ_116C();
          return;
        case 0x35:
          (*(code *)PTR_GsPrstTNG3_800aac18)(uVar5,uVar7,puVar6 + 0xc,puVar6[1],shift,ot);
          PRESET2_OBJ_1170();
          return;
        case 0x38:
          (*(code *)PTR_GsPrstG4L_800aac40)(uVar5,uVar7,uVar8,puVar6 + 0xb,puVar6[1],shift,ot);
          PRESET2_OBJ_1020();
          return;
        case 0x39:
          (*(code *)PTR_GsPrstNG4_800aac58)(uVar5,uVar7,puVar6 + 0xb,puVar6[1],shift,ot);
          PRESET2_OBJ_116C();
          return;
        case 0x3c:
          (*(code *)PTR_GsPrstTG4L_800aac80)(uVar5,uVar7,uVar8,puVar6 + 0xf,puVar6[1],shift,ot);
          PRESET2_OBJ_1170();
          return;
        case 0x3d:
          (*(code *)PTR_GsPrstTNG4_800aac98)(uVar5,uVar7,puVar6 + 0xf,puVar6[1],shift,ot);
          PRESET2_OBJ_118C();
          return;
        }
        printf("non suppported code %x %x\n",uVar4,puVar6);
        puVar6 = (uint *)(*puVar6 & 0xffffff);
      } while (puVar6 != (uint *)0x0);
    }
    else {
      uVar4 = *(byte *)(uVar5 + 3) & 0xfd;
      switch(uVar4) {
      case 0x20:
        if ((*(ushort *)(uVar5 + 2) & 4) == 0) {
          (*(code *)PTR_GsPrstF3L_800aaba0)(uVar5,uVar7,uVar8,puVar6 + 2,puVar6[1],shift,ot);
          PRESET2_OBJ_A94();
          return;
        }
        (*(code *)PTR_GsPrstF3GL_800aaca0)(uVar5,uVar7,uVar8,puVar6 + 2,puVar6[1],shift,ot);
        PRESET2_OBJ_AD4();
        return;
      case 0x21:
        PRESET2_OBJ_A88(uVar5,uVar7,0,puVar6[1],shift,ot);
        return;
      default:
        printf("non suppported code %x %x\n",uVar4,puVar6);
        if ((*puVar6 & 0xffffff) != 0) {
          PRESET2_OBJ_738();
          return;
        }
        break;
      case 0x24:
        (*(code *)PTR_GsPrstTF3L_800aabe0)(uVar5,uVar7,uVar8,puVar6 + 2,puVar6[1],shift,ot);
        PRESET2_OBJ_AD4();
        return;
      case 0x25:
        (*(code *)PTR_GsPrstTNF3_800aabf8)(uVar5,uVar7,puVar6 + 2,puVar6[1],shift,ot);
        PRESET2_OBJ_C20();
        return;
      case 0x28:
        (*(code *)PTR_GsPrstF4L_800aac20)(uVar5,uVar7,uVar8,puVar6 + 2,puVar6[1],shift,ot);
        PRESET2_OBJ_C24();
        return;
      case 0x29:
        (*(code *)PTR_GsPrstNF4_800aac38)(uVar5,uVar7,puVar6 + 2,puVar6[1],shift,ot);
        PRESET2_OBJ_C40();
        return;
      case 0x2c:
        (*(code *)PTR_GsPrstTF4L_800aac60)(uVar5,uVar7,uVar8,puVar6 + 2,puVar6[1],shift,ot);
        PRESET2_OBJ_BCC();
        return;
      case 0x2d:
        (*(code *)PTR_GsPrstTNF4_800aac78)(uVar5,uVar7,puVar6 + 2,puVar6[1],shift,ot);
        PRESET2_OBJ_C40();
        return;
      case 0x30:
        if ((*(ushort *)(uVar5 + 2) & 4) == 0) {
          (*(code *)PTR_GsPrstG3L_800aabc0)(uVar5,uVar7,uVar8,puVar6 + 2,puVar6[1],shift,ot);
          PRESET2_OBJ_C24();
          return;
        }
        (*(code *)PTR_GsPrstG3GL_800aacac)(uVar5,uVar7,uVar8,puVar6 + 2,puVar6[1],shift,ot);
        PRESET2_OBJ_C20();
        return;
      case 0x31:
        (*(code *)PTR_GsPrstNG3_800aabd8)(uVar5,uVar7,puVar6 + 2,puVar6[1],shift,ot);
        PRESET2_OBJ_C40();
        return;
      case 0x34:
        (*(code *)PTR_GsPrstTG3L_800aac00)(uVar5,uVar7,uVar8,puVar6 + 2,puVar6[1],shift,ot);
        PRESET2_OBJ_C20();
        return;
      case 0x35:
        (*(code *)PTR_GsPrstTNG3_800aac18)(uVar5,uVar7,puVar6 + 2,puVar6[1],shift,ot);
        PRESET2_OBJ_C24();
        return;
      case 0x38:
        (*(code *)PTR_GsPrstG4L_800aac40)(uVar5,uVar7,uVar8,puVar6 + 2,puVar6[1],shift,ot);
        PRESET2_OBJ_AD4();
        return;
      case 0x39:
        (*(code *)PTR_GsPrstNG4_800aac58)(uVar5,uVar7,puVar6 + 2,puVar6[1],shift,ot);
        PRESET2_OBJ_C20();
        return;
      case 0x3c:
        (*(code *)PTR_GsPrstTG4L_800aac80)(uVar5,uVar7,uVar8,puVar6 + 2,puVar6[1],shift,ot);
        PRESET2_OBJ_C24();
        return;
      case 0x3d:
        (*(code *)PTR_GsPrstTNG4_800aac98)(uVar5,uVar7,puVar6 + 2,puVar6[1],shift,ot);
        PRESET2_OBJ_C40();
        return;
      }
    }
  }
  return;
}

// PRESET2_OBJ_D0 @ 8006b7d4
/* Possible PRESET3.OBJ/PRESET3_OBJ_D0 */

void PRESET2_OBJ_D0(int param_1,undefined4 param_2,int param_3)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  uint *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  if (DAT_800ba368 == 1) {
    PRESET2_OBJ_13C(param_1,2);
    return;
  }
  if (((DAT_800ba380 != 0) || (DAT_800be594 != 1)) && ((DAT_800ba380 != 1 || (DAT_800ba36c != 1))))
  {
    puVar1 = *(undefined4 **)(param_1 + 8);
    puVar4 = *(uint **)(param_1 + 0xc);
    iVar3 = puVar1[4];
    uVar5 = *puVar1;
    uVar6 = puVar1[2];
    if (param_3 == 0) {
      if (DAT_800be8e8 == 1) {
        do {
          uVar2 = *(byte *)(iVar3 + 3) & 0xfd;
          switch(uVar2) {
          case 0x20:
            if ((*(ushort *)(iVar3 + 2) & 4) != 0) {
              (*(code *)PTR_GsPrstF3GL_800aaca0)(iVar3,uVar5,uVar6,puVar4 + 9);
              PRESET2_OBJ_1020();
              return;
            }
            (*(code *)PTR_GsPrstF3L_800aaba0)(iVar3,uVar5,uVar6,puVar4 + 7);
            PRESET2_OBJ_FE0();
            return;
          case 0x21:
            PRESET2_OBJ_FD8(iVar3,uVar5,puVar4 + 7,puVar4[1]);
            return;
          case 0x24:
            (*(code *)PTR_GsPrstTF3L_800aabe0)(iVar3,uVar5,uVar6,puVar4 + 10);
            PRESET2_OBJ_1020();
            return;
          case 0x25:
            (*(code *)PTR_GsPrstTNF3_800aabf8)(iVar3,uVar5,puVar4 + 10,puVar4[1]);
            PRESET2_OBJ_116C();
            return;
          case 0x28:
            (*(code *)PTR_GsPrstF4L_800aac20)(iVar3,uVar5,uVar6,puVar4 + 8);
            PRESET2_OBJ_1170();
            return;
          case 0x29:
            (*(code *)PTR_GsPrstNF4_800aac38)(iVar3,uVar5,puVar4 + 8,puVar4[1]);
            PRESET2_OBJ_118C();
            return;
          case 0x2c:
            (*(code *)PTR_GsPrstTF4L_800aac60)(iVar3,uVar5,uVar6,puVar4 + 0xc);
            PRESET2_OBJ_1118();
            return;
          case 0x2d:
            (*(code *)PTR_GsPrstTNF4_800aac78)(iVar3,uVar5,puVar4 + 0xc,puVar4[1]);
            PRESET2_OBJ_118C();
            return;
          case 0x30:
            if ((*(ushort *)(iVar3 + 2) & 4) != 0) {
              (*(code *)PTR_GsPrstG3GL_800aacac)(iVar3,uVar5,uVar6,puVar4 + 9);
              PRESET2_OBJ_116C();
              return;
            }
            (*(code *)PTR_GsPrstG3L_800aabc0)(iVar3,uVar5,uVar6,puVar4 + 9);
            PRESET2_OBJ_1170();
            return;
          case 0x31:
            (*(code *)PTR_GsPrstNG3_800aabd8)(iVar3,uVar5,puVar4 + 9,puVar4[1]);
            PRESET2_OBJ_118C();
            return;
          case 0x34:
            (*(code *)PTR_GsPrstTG3L_800aac00)(iVar3,uVar5,uVar6,puVar4 + 0xc);
            PRESET2_OBJ_116C();
            return;
          case 0x35:
            (*(code *)PTR_GsPrstTNG3_800aac18)(iVar3,uVar5,puVar4 + 0xc,puVar4[1]);
            PRESET2_OBJ_1170();
            return;
          case 0x38:
            (*(code *)PTR_GsPrstG4L_800aac40)(iVar3,uVar5,uVar6,puVar4 + 0xb);
            PRESET2_OBJ_1020();
            return;
          case 0x39:
            (*(code *)PTR_GsPrstNG4_800aac58)(iVar3,uVar5,puVar4 + 0xb,puVar4[1]);
            PRESET2_OBJ_116C();
            return;
          case 0x3c:
            (*(code *)PTR_GsPrstTG4L_800aac80)(iVar3,uVar5,uVar6,puVar4 + 0xf);
            PRESET2_OBJ_1170();
            return;
          case 0x3d:
            (*(code *)PTR_GsPrstTNG4_800aac98)(iVar3,uVar5,puVar4 + 0xf,puVar4[1]);
            PRESET2_OBJ_118C();
            return;
          }
          printf("non suppported code %x %x\n",uVar2,puVar4);
          puVar4 = (uint *)(*puVar4 & 0xffffff);
        } while (puVar4 != (uint *)0x0);
      }
      else {
        uVar2 = *(byte *)(iVar3 + 3) & 0xfd;
        switch(uVar2) {
        case 0x20:
          if ((*(ushort *)(iVar3 + 2) & 4) != 0) {
            (*(code *)PTR_GsPrstF3GL_800aaca0)(iVar3,uVar5,uVar6,puVar4 + 2);
            PRESET2_OBJ_AD4();
            return;
          }
          (*(code *)PTR_GsPrstF3L_800aaba0)(iVar3,uVar5,uVar6,puVar4 + 2);
          PRESET2_OBJ_A94();
          return;
        case 0x21:
          PRESET2_OBJ_A88(iVar3,uVar5,0,puVar4[1]);
          return;
        default:
          printf("non suppported code %x %x\n",uVar2,puVar4);
          if ((*puVar4 & 0xffffff) != 0) {
            PRESET2_OBJ_738();
            return;
          }
          break;
        case 0x24:
          (*(code *)PTR_GsPrstTF3L_800aabe0)(iVar3,uVar5,uVar6,puVar4 + 2);
          PRESET2_OBJ_AD4();
          return;
        case 0x25:
          (*(code *)PTR_GsPrstTNF3_800aabf8)(iVar3,uVar5,puVar4 + 2,puVar4[1]);
          PRESET2_OBJ_C20();
          return;
        case 0x28:
          (*(code *)PTR_GsPrstF4L_800aac20)(iVar3,uVar5,uVar6,puVar4 + 2);
          PRESET2_OBJ_C24();
          return;
        case 0x29:
          (*(code *)PTR_GsPrstNF4_800aac38)(iVar3,uVar5,puVar4 + 2,puVar4[1]);
          PRESET2_OBJ_C40();
          return;
        case 0x2c:
          (*(code *)PTR_GsPrstTF4L_800aac60)(iVar3,uVar5,uVar6,puVar4 + 2);
          PRESET2_OBJ_BCC();
          return;
        case 0x2d:
          (*(code *)PTR_GsPrstTNF4_800aac78)(iVar3,uVar5,puVar4 + 2,puVar4[1]);
          PRESET2_OBJ_C40();
          return;
        case 0x30:
          if ((*(ushort *)(iVar3 + 2) & 4) != 0) {
            (*(code *)PTR_GsPrstG3GL_800aacac)(iVar3,uVar5,uVar6,puVar4 + 2);
            PRESET2_OBJ_C20();
            return;
          }
          (*(code *)PTR_GsPrstG3L_800aabc0)(iVar3,uVar5,uVar6,puVar4 + 2);
          PRESET2_OBJ_C24();
          return;
        case 0x31:
          (*(code *)PTR_GsPrstNG3_800aabd8)(iVar3,uVar5,puVar4 + 2,puVar4[1]);
          PRESET2_OBJ_C40();
          return;
        case 0x34:
          (*(code *)PTR_GsPrstTG3L_800aac00)(iVar3,uVar5,uVar6,puVar4 + 2);
          PRESET2_OBJ_C20();
          return;
        case 0x35:
          (*(code *)PTR_GsPrstTNG3_800aac18)(iVar3,uVar5,puVar4 + 2,puVar4[1]);
          PRESET2_OBJ_C24();
          return;
        case 0x38:
          (*(code *)PTR_GsPrstG4L_800aac40)(iVar3,uVar5,uVar6,puVar4 + 2);
          PRESET2_OBJ_AD4();
          return;
        case 0x39:
          (*(code *)PTR_GsPrstNG4_800aac58)(iVar3,uVar5,puVar4 + 2,puVar4[1]);
          PRESET2_OBJ_C20();
          return;
        case 0x3c:
          (*(code *)PTR_GsPrstTG4L_800aac80)(iVar3,uVar5,uVar6,puVar4 + 2);
          PRESET2_OBJ_C24();
          return;
        case 0x3d:
          (*(code *)PTR_GsPrstTNG4_800aac98)(iVar3,uVar5,puVar4 + 2,puVar4[1]);
          PRESET2_OBJ_C40();
          return;
        }
      }
    }
    else {
      uVar2 = *(byte *)(iVar3 + 3) & 0xfd;
      switch(uVar2) {
      case 0x20:
        if ((*(ushort *)(iVar3 + 2) & 4) != 0) {
          printf("Not supported yet!!\n");
          PRESET2_OBJ_540();
          return;
        }
        PRESET2_OBJ_4DC(iVar3,uVar5,uVar6,DAT_800bae44);
        return;
      case 0x21:
        PRESET2_OBJ_4D8(iVar3,uVar2,DAT_800bae44,puVar4[1]);
        return;
      default:
        printf("non supported code %x %x\n",uVar2,puVar4);
        if ((*puVar4 & 0xffffff) != 0) {
          PRESET2_OBJ_16C();
          return;
        }
        break;
      case 0x24:
        PRESET2_OBJ_528(iVar3,uVar5,uVar6,DAT_800bae44);
        return;
      case 0x25:
        DAT_800bae44 = (*(code *)(&PTR_GsPrstTNF3_800aabf8)[param_3])
                                 (iVar3,uVar5,DAT_800bae44,puVar4[1]);
        PRESET2_OBJ_6C4();
        return;
      case 0x28:
        DAT_800bae44 = (*(code *)(&PTR_GsPrstF4L_800aac20)[param_3 * 3])
                                 (iVar3,uVar5,uVar6,DAT_800bae44);
        PRESET2_OBJ_6C8();
        return;
      case 0x29:
        DAT_800bae44 = (*(code *)(&PTR_GsPrstNF4_800aac38)[param_3])
                                 (iVar3,uVar5,DAT_800bae44,puVar4[1]);
        PRESET2_OBJ_6E4();
        return;
      case 0x2c:
        PRESET2_OBJ_658(iVar3,uVar5,uVar6,DAT_800bae44);
        return;
      case 0x2d:
        DAT_800bae44 = (*(code *)(&PTR_GsPrstTNF4_800aac78)[param_3])
                                 (iVar3,uVar5,DAT_800bae44,puVar4[1]);
        PRESET2_OBJ_6E4();
        return;
      case 0x30:
        if ((*(ushort *)(iVar3 + 2) & 4) != 0) {
          printf("Not supported yet!!\n");
          PRESET2_OBJ_6C4();
          return;
        }
        DAT_800bae44 = (*(code *)(&PTR_GsPrstG3L_800aabc0)[param_3 * 3])
                                 (iVar3,uVar5,uVar6,DAT_800bae44);
        PRESET2_OBJ_6C8();
        return;
      case 0x31:
        DAT_800bae44 = (*(code *)(&PTR_GsPrstNG3_800aabd8)[param_3])
                                 (iVar3,uVar5,DAT_800bae44,puVar4[1]);
        PRESET2_OBJ_6E4();
        return;
      case 0x34:
        DAT_800bae44 = (*(code *)(&PTR_GsPrstTG3L_800aac00)[param_3 * 3])
                                 (iVar3,uVar5,uVar6,DAT_800bae44);
        PRESET2_OBJ_6C4();
        return;
      case 0x35:
        DAT_800bae44 = (*(code *)(&PTR_GsPrstTNG3_800aac18)[param_3])
                                 (iVar3,uVar5,DAT_800bae44,puVar4[1]);
        PRESET2_OBJ_6C8();
        return;
      case 0x38:
        PRESET2_OBJ_528(iVar3,uVar5,uVar6,DAT_800bae44);
        return;
      case 0x39:
        DAT_800bae44 = (*(code *)(&PTR_GsPrstNG4_800aac58)[param_3])
                                 (iVar3,uVar5,DAT_800bae44,puVar4[1]);
        PRESET2_OBJ_6C4();
        return;
      case 0x3c:
        DAT_800bae44 = (*(code *)(&PTR_GsPrstTG4L_800aac80)[param_3 * 3])
                                 (iVar3,uVar5,uVar6,DAT_800bae44);
        PRESET2_OBJ_6C8();
        return;
      case 0x3d:
        DAT_800bae44 = (*(code *)(&PTR_GsPrstTNG4_800aac98)[param_3])
                                 (iVar3,uVar5,DAT_800bae44,puVar4[1]);
        PRESET2_OBJ_6E4();
        return;
      }
    }
    return;
  }
  PRESET2_OBJ_13C(param_1,1);
  return;
}

// PRESET2_OBJ_13C @ 8006b840
/* Possible PRESET3.OBJ/PRESET3_OBJ_13C */

void PRESET2_OBJ_13C(int param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  uint *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  puVar1 = *(undefined4 **)(param_1 + 8);
  puVar4 = *(uint **)(param_1 + 0xc);
  iVar3 = puVar1[4];
  uVar5 = *puVar1;
  uVar6 = puVar1[2];
  if (param_3 == 0) {
    if (DAT_800be8e8 == 1) {
      do {
        uVar2 = *(byte *)(iVar3 + 3) & 0xfd;
        switch(uVar2) {
        case 0x20:
          if ((*(ushort *)(iVar3 + 2) & 4) != 0) {
            (*(code *)(&PTR_GsPrstF3GL_800aaca0)[param_2])(iVar3,uVar5,uVar6,puVar4 + 9);
            PRESET2_OBJ_1020();
            return;
          }
          (*(code *)(&PTR_GsPrstF3L_800aaba0)[param_2])(iVar3,uVar5,uVar6,puVar4 + 7);
          PRESET2_OBJ_FE0();
          return;
        case 0x21:
          PRESET2_OBJ_FD8(iVar3,uVar5,puVar4 + 7,puVar4[1]);
          return;
        case 0x24:
          (*(code *)(&PTR_GsPrstTF3L_800aabe0)[param_2])(iVar3,uVar5,uVar6,puVar4 + 10);
          PRESET2_OBJ_1020();
          return;
        case 0x25:
          (*(code *)PTR_GsPrstTNF3_800aabf8)(iVar3,uVar5,puVar4 + 10,puVar4[1]);
          PRESET2_OBJ_116C();
          return;
        case 0x28:
          (*(code *)(&PTR_GsPrstF4L_800aac20)[param_2])(iVar3,uVar5,uVar6,puVar4 + 8);
          PRESET2_OBJ_1170();
          return;
        case 0x29:
          (*(code *)PTR_GsPrstNF4_800aac38)(iVar3,uVar5,puVar4 + 8,puVar4[1]);
          PRESET2_OBJ_118C();
          return;
        case 0x2c:
          (*(code *)(&PTR_GsPrstTF4L_800aac60)[param_2])(iVar3,uVar5,uVar6,puVar4 + 0xc);
          PRESET2_OBJ_1118();
          return;
        case 0x2d:
          (*(code *)PTR_GsPrstTNF4_800aac78)(iVar3,uVar5,puVar4 + 0xc,puVar4[1]);
          PRESET2_OBJ_118C();
          return;
        case 0x30:
          if ((*(ushort *)(iVar3 + 2) & 4) != 0) {
            (*(code *)(&PTR_GsPrstG3GL_800aacac)[param_2])(iVar3,uVar5,uVar6,puVar4 + 9);
            PRESET2_OBJ_116C();
            return;
          }
          (*(code *)(&PTR_GsPrstG3L_800aabc0)[param_2])(iVar3,uVar5,uVar6,puVar4 + 9);
          PRESET2_OBJ_1170();
          return;
        case 0x31:
          (*(code *)PTR_GsPrstNG3_800aabd8)(iVar3,uVar5,puVar4 + 9,puVar4[1]);
          PRESET2_OBJ_118C();
          return;
        case 0x34:
          (*(code *)(&PTR_GsPrstTG3L_800aac00)[param_2])(iVar3,uVar5,uVar6,puVar4 + 0xc);
          PRESET2_OBJ_116C();
          return;
        case 0x35:
          (*(code *)PTR_GsPrstTNG3_800aac18)(iVar3,uVar5,puVar4 + 0xc,puVar4[1]);
          PRESET2_OBJ_1170();
          return;
        case 0x38:
          (*(code *)(&PTR_GsPrstG4L_800aac40)[param_2])(iVar3,uVar5,uVar6,puVar4 + 0xb);
          PRESET2_OBJ_1020();
          return;
        case 0x39:
          (*(code *)PTR_GsPrstNG4_800aac58)(iVar3,uVar5,puVar4 + 0xb,puVar4[1]);
          PRESET2_OBJ_116C();
          return;
        case 0x3c:
          (*(code *)(&PTR_GsPrstTG4L_800aac80)[param_2])(iVar3,uVar5,uVar6,puVar4 + 0xf);
          PRESET2_OBJ_1170();
          return;
        case 0x3d:
          (*(code *)PTR_GsPrstTNG4_800aac98)(iVar3,uVar5,puVar4 + 0xf,puVar4[1]);
          PRESET2_OBJ_118C();
          return;
        }
        printf("non suppported code %x %x\n",uVar2,puVar4);
        puVar4 = (uint *)(*puVar4 & 0xffffff);
      } while (puVar4 != (uint *)0x0);
    }
    else {
      uVar2 = *(byte *)(iVar3 + 3) & 0xfd;
      switch(uVar2) {
      case 0x20:
        if ((*(ushort *)(iVar3 + 2) & 4) != 0) {
          (*(code *)(&PTR_GsPrstF3GL_800aaca0)[param_2])(iVar3,uVar5,uVar6,puVar4 + 2);
          PRESET2_OBJ_AD4();
          return;
        }
        (*(code *)(&PTR_GsPrstF3L_800aaba0)[param_2])(iVar3,uVar5,uVar6,puVar4 + 2);
        PRESET2_OBJ_A94();
        return;
      case 0x21:
        PRESET2_OBJ_A88(iVar3,uVar5,0,puVar4[1]);
        return;
      default:
        printf("non suppported code %x %x\n",uVar2,puVar4);
        if ((*puVar4 & 0xffffff) != 0) {
          PRESET2_OBJ_738();
          return;
        }
        break;
      case 0x24:
        (*(code *)(&PTR_GsPrstTF3L_800aabe0)[param_2])(iVar3,uVar5,uVar6,puVar4 + 2);
        PRESET2_OBJ_AD4();
        return;
      case 0x25:
        (*(code *)PTR_GsPrstTNF3_800aabf8)(iVar3,uVar5,puVar4 + 2,puVar4[1]);
        PRESET2_OBJ_C20();
        return;
      case 0x28:
        (*(code *)(&PTR_GsPrstF4L_800aac20)[param_2])(iVar3,uVar5,uVar6,puVar4 + 2);
        PRESET2_OBJ_C24();
        return;
      case 0x29:
        (*(code *)PTR_GsPrstNF4_800aac38)(iVar3,uVar5,puVar4 + 2,puVar4[1]);
        PRESET2_OBJ_C40();
        return;
      case 0x2c:
        (*(code *)(&PTR_GsPrstTF4L_800aac60)[param_2])(iVar3,uVar5,uVar6,puVar4 + 2);
        PRESET2_OBJ_BCC();
        return;
      case 0x2d:
        (*(code *)PTR_GsPrstTNF4_800aac78)(iVar3,uVar5,puVar4 + 2,puVar4[1]);
        PRESET2_OBJ_C40();
        return;
      case 0x30:
        if ((*(ushort *)(iVar3 + 2) & 4) != 0) {
          (*(code *)(&PTR_GsPrstG3GL_800aacac)[param_2])(iVar3,uVar5,uVar6,puVar4 + 2);
          PRESET2_OBJ_C20();
          return;
        }
        (*(code *)(&PTR_GsPrstG3L_800aabc0)[param_2])(iVar3,uVar5,uVar6,puVar4 + 2);
        PRESET2_OBJ_C24();
        return;
      case 0x31:
        (*(code *)PTR_GsPrstNG3_800aabd8)(iVar3,uVar5,puVar4 + 2,puVar4[1]);
        PRESET2_OBJ_C40();
        return;
      case 0x34:
        (*(code *)(&PTR_GsPrstTG3L_800aac00)[param_2])(iVar3,uVar5,uVar6,puVar4 + 2);
        PRESET2_OBJ_C20();
        return;
      case 0x35:
        (*(code *)PTR_GsPrstTNG3_800aac18)(iVar3,uVar5,puVar4 + 2,puVar4[1]);
        PRESET2_OBJ_C24();
        return;
      case 0x38:
        (*(code *)(&PTR_GsPrstG4L_800aac40)[param_2])(iVar3,uVar5,uVar6,puVar4 + 2);
        PRESET2_OBJ_AD4();
        return;
      case 0x39:
        (*(code *)PTR_GsPrstNG4_800aac58)(iVar3,uVar5,puVar4 + 2,puVar4[1]);
        PRESET2_OBJ_C20();
        return;
      case 0x3c:
        (*(code *)(&PTR_GsPrstTG4L_800aac80)[param_2])(iVar3,uVar5,uVar6,puVar4 + 2);
        PRESET2_OBJ_C24();
        return;
      case 0x3d:
        (*(code *)PTR_GsPrstTNG4_800aac98)(iVar3,uVar5,puVar4 + 2,puVar4[1]);
        PRESET2_OBJ_C40();
        return;
      }
    }
  }
  else {
    uVar2 = *(byte *)(iVar3 + 3) & 0xfd;
    switch(uVar2) {
    case 0x20:
      if ((*(ushort *)(iVar3 + 2) & 4) != 0) {
        printf("Not supported yet!!\n");
        PRESET2_OBJ_540();
        return;
      }
      PRESET2_OBJ_4DC(iVar3,uVar5,uVar6,DAT_800bae44);
      return;
    case 0x21:
      PRESET2_OBJ_4D8(iVar3,uVar2,DAT_800bae44,puVar4[1]);
      return;
    default:
      printf("non supported code %x %x\n",uVar2,puVar4);
      if ((*puVar4 & 0xffffff) != 0) {
        PRESET2_OBJ_16C();
        return;
      }
      break;
    case 0x24:
      PRESET2_OBJ_528(iVar3,uVar5,uVar6,DAT_800bae44);
      return;
    case 0x25:
      DAT_800bae44 = (*(code *)(&PTR_GsPrstTNF3_800aabf8)[param_3])
                               (iVar3,uVar5,DAT_800bae44,puVar4[1]);
      PRESET2_OBJ_6C4();
      return;
    case 0x28:
      DAT_800bae44 = (*(code *)(&PTR_GsPrstF4L_800aac20)[param_3 * 3 + param_2])
                               (iVar3,uVar5,uVar6,DAT_800bae44);
      PRESET2_OBJ_6C8();
      return;
    case 0x29:
      DAT_800bae44 = (*(code *)(&PTR_GsPrstNF4_800aac38)[param_3])
                               (iVar3,uVar5,DAT_800bae44,puVar4[1]);
      PRESET2_OBJ_6E4();
      return;
    case 0x2c:
      PRESET2_OBJ_658(iVar3,uVar5,uVar6,DAT_800bae44);
      return;
    case 0x2d:
      DAT_800bae44 = (*(code *)(&PTR_GsPrstTNF4_800aac78)[param_3])
                               (iVar3,uVar5,DAT_800bae44,puVar4[1]);
      PRESET2_OBJ_6E4();
      return;
    case 0x30:
      if ((*(ushort *)(iVar3 + 2) & 4) != 0) {
        printf("Not supported yet!!\n");
        PRESET2_OBJ_6C4();
        return;
      }
      DAT_800bae44 = (*(code *)(&PTR_GsPrstG3L_800aabc0)[param_3 * 3 + param_2])
                               (iVar3,uVar5,uVar6,DAT_800bae44);
      PRESET2_OBJ_6C8();
      return;
    case 0x31:
      DAT_800bae44 = (*(code *)(&PTR_GsPrstNG3_800aabd8)[param_3])
                               (iVar3,uVar5,DAT_800bae44,puVar4[1]);
      PRESET2_OBJ_6E4();
      return;
    case 0x34:
      DAT_800bae44 = (*(code *)(&PTR_GsPrstTG3L_800aac00)[param_3 * 3 + param_2])
                               (iVar3,uVar5,uVar6,DAT_800bae44);
      PRESET2_OBJ_6C4();
      return;
    case 0x35:
      DAT_800bae44 = (*(code *)(&PTR_GsPrstTNG3_800aac18)[param_3])
                               (iVar3,uVar5,DAT_800bae44,puVar4[1]);
      PRESET2_OBJ_6C8();
      return;
    case 0x38:
      PRESET2_OBJ_528(iVar3,uVar5,uVar6,DAT_800bae44);
      return;
    case 0x39:
      DAT_800bae44 = (*(code *)(&PTR_GsPrstNG4_800aac58)[param_3])
                               (iVar3,uVar5,DAT_800bae44,puVar4[1]);
      PRESET2_OBJ_6C4();
      return;
    case 0x3c:
      DAT_800bae44 = (*(code *)(&PTR_GsPrstTG4L_800aac80)[param_3 * 3 + param_2])
                               (iVar3,uVar5,uVar6,DAT_800bae44);
      PRESET2_OBJ_6C8();
      return;
    case 0x3d:
      DAT_800bae44 = (*(code *)(&PTR_GsPrstTNG4_800aac98)[param_3])
                               (iVar3,uVar5,DAT_800bae44,puVar4[1]);
      PRESET2_OBJ_6E4();
      return;
    }
  }
  return;
}

// PRESET2_OBJ_16C @ 8006b870
/* Possible PRESET3.OBJ/PRESET3_OBJ_16C */

void PRESET2_OBJ_16C(void)

{
  int unaff_s0;
  uint *unaff_s1;
  int unaff_s7;
  int unaff_s8;
  int in_stack_00000020;
  
  switch(*(byte *)(unaff_s0 + 3) & 0xfd) {
  case 0x20:
    break;
  case 0x21:
    PRESET2_OBJ_4D8();
    return;
  default:
    printf("non supported code %x %x\n");
    if ((*unaff_s1 & 0xffffff) != 0) {
      PRESET2_OBJ_16C();
      return;
    }
    return;
  case 0x24:
    PRESET2_OBJ_528();
    return;
  case 0x25:
    DAT_800bae44 = (**(code **)((int)&PTR_GsPrstTNF3_800aabf8 + unaff_s7))();
    PRESET2_OBJ_6C4();
    return;
  case 0x28:
    DAT_800bae44 = (**(code **)((int)&PTR_GsPrstF4L_800aac20 + unaff_s8 + in_stack_00000020))();
    PRESET2_OBJ_6C8();
    return;
  case 0x29:
    DAT_800bae44 = (**(code **)((int)&PTR_GsPrstNF4_800aac38 + unaff_s7))();
    PRESET2_OBJ_6E4();
    return;
  case 0x2c:
    PRESET2_OBJ_658();
    return;
  case 0x2d:
    DAT_800bae44 = (**(code **)((int)&PTR_GsPrstTNF4_800aac78 + unaff_s7))();
    PRESET2_OBJ_6E4();
    return;
  case 0x30:
    if ((*(ushort *)(unaff_s0 + 2) & 4) != 0) {
      printf("Not supported yet!!\n");
      PRESET2_OBJ_6C4();
      return;
    }
    DAT_800bae44 = (**(code **)((int)&PTR_GsPrstG3L_800aabc0 + unaff_s8 + in_stack_00000020))();
    PRESET2_OBJ_6C8();
    return;
  case 0x31:
    DAT_800bae44 = (**(code **)((int)&PTR_GsPrstNG3_800aabd8 + unaff_s7))();
    PRESET2_OBJ_6E4();
    return;
  case 0x34:
    DAT_800bae44 = (**(code **)((int)&PTR_GsPrstTG3L_800aac00 + unaff_s8 + in_stack_00000020))();
    PRESET2_OBJ_6C4();
    return;
  case 0x35:
    DAT_800bae44 = (**(code **)((int)&PTR_GsPrstTNG3_800aac18 + unaff_s7))();
    PRESET2_OBJ_6C8();
    return;
  case 0x38:
    PRESET2_OBJ_528();
    return;
  case 0x39:
    DAT_800bae44 = (**(code **)((int)&PTR_GsPrstNG4_800aac58 + unaff_s7))();
    PRESET2_OBJ_6C4();
    return;
  case 0x3c:
    DAT_800bae44 = (**(code **)((int)&PTR_GsPrstTG4L_800aac80 + unaff_s8 + in_stack_00000020))();
    PRESET2_OBJ_6C8();
    return;
  case 0x3d:
    DAT_800bae44 = (**(code **)((int)&PTR_GsPrstTNG4_800aac98 + unaff_s7))();
    PRESET2_OBJ_6E4();
    return;
  }
  if ((*(ushort *)(unaff_s0 + 2) & 4) != 0) {
    printf("Not supported yet!!\n");
    PRESET2_OBJ_540();
    return;
  }
  PRESET2_OBJ_4DC();
  return;
}

// PRESET2_OBJ_1A0 @ 8006b8a4
/* Possible PRESET3.OBJ/PRESET3_OBJ_1A0 */

void PRESET2_OBJ_1A0(void)

{
  int unaff_s0;
  
  if ((*(ushort *)(unaff_s0 + 2) & 4) != 0) {
    printf("Not supported yet!!\n");
    PRESET2_OBJ_540();
    return;
  }
  PRESET2_OBJ_4DC();
  return;
}

// PRESET2_OBJ_210 @ 8006b914
/* Possible PRESET3.OBJ/PRESET3_OBJ_210 */

void PRESET2_OBJ_210(void)

{
  int unaff_s1;
  undefined4 uStack00000010;
  
  uStack00000010 = *(undefined4 *)(unaff_s1 + 4);
  PRESET2_OBJ_528();
  return;
}

// PRESET2_OBJ_254 @ 8006b958
/* Possible PRESET3.OBJ/PRESET3_OBJ_254 */

void PRESET2_OBJ_254(void)

{
  int unaff_s0;
  int unaff_s8;
  int in_stack_00000020;
  
  if ((*(ushort *)(unaff_s0 + 2) & 4) != 0) {
    printf("Not supported yet!!\n");
    PRESET2_OBJ_6C4();
    return;
  }
  DAT_800bae44 = (**(code **)((int)&PTR_GsPrstG3L_800aabc0 + unaff_s8 + in_stack_00000020))();
  PRESET2_OBJ_6C8();
  return;
}

// PRESET2_OBJ_2E0 @ 8006b9e4
/* Possible PRESET3.OBJ/PRESET3_OBJ_2E0 */

void PRESET2_OBJ_2E0(void)

{
  int unaff_s1;
  int unaff_s8;
  undefined4 uStack00000010;
  int in_stack_00000020;
  
  uStack00000010 = *(undefined4 *)(unaff_s1 + 4);
  DAT_800bae44 = (**(code **)((int)&PTR_GsPrstTG3L_800aac00 + unaff_s8 + in_stack_00000020))();
  PRESET2_OBJ_6C4();
  return;
}

// PRESET2_OBJ_33C @ 8006ba40
/* Possible PRESET3.OBJ/PRESET3_OBJ_33C */

void PRESET2_OBJ_33C(void)

{
  int unaff_s1;
  int unaff_s8;
  undefined4 uStack00000010;
  int in_stack_00000020;
  
  uStack00000010 = *(undefined4 *)(unaff_s1 + 4);
  DAT_800bae44 = (**(code **)((int)&PTR_GsPrstF4L_800aac20 + unaff_s8 + in_stack_00000020))();
  PRESET2_OBJ_6C8();
  return;
}

// PRESET2_OBJ_39C @ 8006baa0
/* Possible PRESET3.OBJ/PRESET3_OBJ_39C */

void PRESET2_OBJ_39C(void)

{
  int unaff_s1;
  undefined4 uStack00000010;
  
  uStack00000010 = *(undefined4 *)(unaff_s1 + 4);
  PRESET2_OBJ_658();
  return;
}

// PRESET2_OBJ_3E0 @ 8006bae4
/* Possible PRESET3.OBJ/PRESET3_OBJ_3E0 */

void PRESET2_OBJ_3E0(void)

{
  int unaff_s1;
  undefined4 uStack00000010;
  
  uStack00000010 = *(undefined4 *)(unaff_s1 + 4);
  PRESET2_OBJ_528();
  return;
}

// PRESET2_OBJ_424 @ 8006bb28
/* Possible PRESET3.OBJ/PRESET3_OBJ_424 */

void PRESET2_OBJ_424(void)

{
  int unaff_s1;
  int unaff_s8;
  undefined4 uStack00000010;
  int in_stack_00000020;
  
  uStack00000010 = *(undefined4 *)(unaff_s1 + 4);
  DAT_800bae44 = (**(code **)((int)&PTR_GsPrstTG4L_800aac80 + unaff_s8 + in_stack_00000020))();
  PRESET2_OBJ_6C8();
  return;
}

// PRESET2_OBJ_484 @ 8006bb88
/* Possible PRESET3.OBJ/PRESET3_OBJ_484 */

void PRESET2_OBJ_484(void)

{
  PRESET2_OBJ_4D8();
  return;
}

// PRESET2_OBJ_4B0 @ 8006bbb4
/* Possible PRESET3.OBJ/PRESET3_OBJ_4B0 */

void PRESET2_OBJ_4B0(void)

{
  int unaff_s7;
  
  DAT_800bae44 = (**(code **)((int)&PTR_GsPrstNF4_800aac38 + unaff_s7))();
  PRESET2_OBJ_6E4();
  return;
}

// PRESET2_OBJ_4D8 @ 8006bbdc
/* Possible PRESET3.OBJ/PRESET3_OBJ_4D8 */

void PRESET2_OBJ_4D8(void)

{
  code *in_v0;
  
  DAT_800bae44 = (*in_v0)();
  PRESET2_OBJ_6E4();
  return;
}

// PRESET2_OBJ_4DC @ 8006bbe0
/* Possible PRESET3.OBJ/PRESET3_OBJ_4DC */

void PRESET2_OBJ_4DC(void)

{
  code *in_v0;
  
  DAT_800bae44 = (*in_v0)();
  PRESET2_OBJ_6E4();
  return;
}

// PRESET2_OBJ_4FC @ 8006bc00
/* Possible PRESET3.OBJ/PRESET3_OBJ_4FC */

void PRESET2_OBJ_4FC(void)

{
  int unaff_s7;
  
  DAT_800bae44 = (**(code **)((int)&PTR_GsPrstNG3_800aabd8 + unaff_s7))();
  PRESET2_OBJ_6E4();
  return;
}

// PRESET2_OBJ_528 @ 8006bc2c
/* Possible PRESET3.OBJ/PRESET3_OBJ_528 */

void PRESET2_OBJ_528(void)

{
  code *in_v0;
  
  DAT_800bae44 = (*in_v0)();
  PRESET2_OBJ_6E4();
  return;
}

// PRESET2_OBJ_540 @ 8006bc44
/* Possible PRESET3.OBJ/PRESET3_OBJ_540 */

void PRESET2_OBJ_540(void)

{
  PRESET2_OBJ_6E4();
  return;
}

// PRESET2_OBJ_550 @ 8006bc54
/* Possible PRESET3.OBJ/PRESET3_OBJ_550 */

void PRESET2_OBJ_550(void)

{
  int unaff_s7;
  
  DAT_800bae44 = (**(code **)((int)&PTR_GsPrstTNF3_800aabf8 + unaff_s7))();
  PRESET2_OBJ_6C4();
  return;
}

// PRESET2_OBJ_598 @ 8006bc9c
/* Possible PRESET3.OBJ/PRESET3_OBJ_598 */

void PRESET2_OBJ_598(void)

{
  int unaff_s7;
  
  DAT_800bae44 = (**(code **)((int)&PTR_GsPrstTNG3_800aac18 + unaff_s7))();
  PRESET2_OBJ_6C8();
  return;
}

// PRESET2_OBJ_5E4 @ 8006bce8
/* Possible PRESET3.OBJ/PRESET3_OBJ_5E4 */

void PRESET2_OBJ_5E4(void)

{
  int unaff_s7;
  
  DAT_800bae44 = (**(code **)((int)&PTR_GsPrstNG4_800aac58 + unaff_s7))();
  PRESET2_OBJ_6C4();
  return;
}

// PRESET2_OBJ_62C @ 8006bd30
/* Possible PRESET3.OBJ/PRESET3_OBJ_62C */

void PRESET2_OBJ_62C(void)

{
  int unaff_s7;
  
  DAT_800bae44 = (**(code **)((int)&PTR_GsPrstTNF4_800aac78 + unaff_s7))();
  PRESET2_OBJ_6E4();
  return;
}

// PRESET2_OBJ_658 @ 8006bd5c
/* Possible PRESET3.OBJ/PRESET3_OBJ_658 */

void PRESET2_OBJ_658(void)

{
  code *in_v0;
  
  DAT_800bae44 = (*in_v0)();
  PRESET2_OBJ_6E4();
  return;
}

// PRESET2_OBJ_678 @ 8006bd7c
/* Possible PRESET3.OBJ/PRESET3_OBJ_678 */

void PRESET2_OBJ_678(void)

{
  int unaff_s7;
  
  DAT_800bae44 = (**(code **)((int)&PTR_GsPrstTNG4_800aac98 + unaff_s7))();
  PRESET2_OBJ_6E4();
  return;
}

// PRESET2_OBJ_6C4 @ 8006bdc8
/* Possible PRESET3.OBJ/PRESET3_OBJ_6C4 */

void PRESET2_OBJ_6C4(void)

{
  PRESET2_OBJ_6E4();
  return;
}

// PRESET2_OBJ_6C8 @ 8006bdcc
/* Possible PRESET3.OBJ/PRESET3_OBJ_6C8 */

void PRESET2_OBJ_6C8(void)

{
  PRESET2_OBJ_6E4();
  return;
}

// PRESET2_OBJ_6D4 @ 8006bdd8
/* Possible PRESET3.OBJ/PRESET3_OBJ_6D4 */

void PRESET2_OBJ_6D4(void)

{
  uint *unaff_s1;
  
  printf("non supported code %x %x\n");
  if ((*unaff_s1 & 0xffffff) != 0) {
    PRESET2_OBJ_16C();
    return;
  }
  return;
}

// PRESET2_OBJ_6E4 @ 8006bde8
/* Possible PRESET3.OBJ/PRESET3_OBJ_6E4 */

void PRESET2_OBJ_6E4(void)

{
  uint *unaff_s1;
  
  if ((*unaff_s1 & 0xffffff) != 0) {
    PRESET2_OBJ_16C();
    return;
  }
  return;
}

// PRESET2_OBJ_738 @ 8006be3c
/* Possible PRESET3.OBJ/PRESET3_OBJ_738 */

void PRESET2_OBJ_738(void)

{
  int unaff_s0;
  uint *unaff_s1;
  int unaff_s5;
  int unaff_s7;
  int unaff_s8;
  undefined4 *in_stack_00000028;
  
  switch(*(byte *)(unaff_s0 + 3) & 0xfd) {
  case 0x20:
    break;
  case 0x21:
    PRESET2_OBJ_A88();
    return;
  default:
    printf("non suppported code %x %x\n");
    if ((*unaff_s1 & 0xffffff) != 0) {
      PRESET2_OBJ_738();
      return;
    }
    return;
  case 0x24:
    (**(code **)((int)&PTR_GsPrstTF3L_800aabe0 + unaff_s5 + unaff_s8))();
    PRESET2_OBJ_AD4();
    return;
  case 0x25:
    (**(code **)((int)&PTR_GsPrstTNF3_800aabf8 + unaff_s7))();
    PRESET2_OBJ_C20();
    return;
  case 0x28:
    (**(code **)((int)&PTR_GsPrstF4L_800aac20 + unaff_s5 + unaff_s8))();
    PRESET2_OBJ_C24();
    return;
  case 0x29:
    (**(code **)((int)&PTR_GsPrstNF4_800aac38 + unaff_s7))();
    PRESET2_OBJ_C40();
    return;
  case 0x2c:
    (**(code **)((int)&PTR_GsPrstTF4L_800aac60 + unaff_s5 + unaff_s8))();
    PRESET2_OBJ_BCC();
    return;
  case 0x2d:
    (**(code **)((int)&PTR_GsPrstTNF4_800aac78 + unaff_s7))();
    PRESET2_OBJ_C40();
    return;
  case 0x30:
    if ((*(ushort *)(unaff_s0 + 2) & 4) != 0) {
      (**(code **)((int)&PTR_GsPrstG3GL_800aacac + unaff_s5))();
      PRESET2_OBJ_C20();
      return;
    }
    (**(code **)((int)&PTR_GsPrstG3L_800aabc0 + unaff_s5 + unaff_s8))();
    PRESET2_OBJ_C24();
    return;
  case 0x31:
    (**(code **)((int)&PTR_GsPrstNG3_800aabd8 + unaff_s7))();
    PRESET2_OBJ_C40();
    return;
  case 0x34:
    (**(code **)((int)&PTR_GsPrstTG3L_800aac00 + unaff_s5 + unaff_s8))();
    PRESET2_OBJ_C20();
    return;
  case 0x35:
    (**(code **)((int)&PTR_GsPrstTNG3_800aac18 + unaff_s7))();
    PRESET2_OBJ_C24();
    return;
  case 0x38:
    (**(code **)((int)&PTR_GsPrstG4L_800aac40 + unaff_s5 + unaff_s8))();
    PRESET2_OBJ_AD4();
    return;
  case 0x39:
    (**(code **)((int)&PTR_GsPrstNG4_800aac58 + unaff_s7))();
    PRESET2_OBJ_C20();
    return;
  case 0x3c:
    (**(code **)((int)&PTR_GsPrstTG4L_800aac80 + unaff_s5 + unaff_s8))();
    PRESET2_OBJ_C24();
    return;
  case 0x3d:
    (**(code **)((int)&PTR_GsPrstTNG4_800aac98 + unaff_s7))();
    PRESET2_OBJ_C40();
    return;
  }
  if ((*(ushort *)(unaff_s0 + 2) & 4) != 0) {
    (*(code *)*in_stack_00000028)();
    PRESET2_OBJ_AD4();
    return;
  }
  (**(code **)((int)&PTR_GsPrstF3L_800aaba0 + unaff_s5 + unaff_s8))();
  PRESET2_OBJ_A94();
  return;
}

// PRESET2_OBJ_76C @ 8006be70
/* Possible PRESET3.OBJ/PRESET3_OBJ_76C */

void PRESET2_OBJ_76C(void)

{
  int unaff_s0;
  int unaff_s1;
  int unaff_s5;
  int unaff_s8;
  undefined4 uStack00000010;
  undefined4 *in_stack_00000028;
  
  if ((*(ushort *)(unaff_s0 + 2) & 4) != 0) {
    uStack00000010 = *(undefined4 *)(unaff_s1 + 4);
    (*(code *)*in_stack_00000028)();
    PRESET2_OBJ_AD4();
    return;
  }
  uStack00000010 = *(undefined4 *)(unaff_s1 + 4);
  (**(code **)((int)&PTR_GsPrstF3L_800aaba0 + unaff_s5 + unaff_s8))();
  PRESET2_OBJ_A94();
  return;
}

// PRESET2_OBJ_7F4 @ 8006bef8
/* Possible PRESET3.OBJ/PRESET3_OBJ_7F4 */

void PRESET2_OBJ_7F4(void)

{
  int unaff_s1;
  int unaff_s5;
  int unaff_s8;
  undefined4 uStack00000010;
  
  uStack00000010 = *(undefined4 *)(unaff_s1 + 4);
  (**(code **)((int)&PTR_GsPrstTF3L_800aabe0 + unaff_s5 + unaff_s8))();
  PRESET2_OBJ_AD4();
  return;
}

// PRESET2_OBJ_838 @ 8006bf3c
/* Possible PRESET3.OBJ/PRESET3_OBJ_838 */

void PRESET2_OBJ_838(void)

{
  int unaff_s0;
  int unaff_s1;
  int unaff_s5;
  int unaff_s8;
  undefined4 uStack00000010;
  
  if ((*(ushort *)(unaff_s0 + 2) & 4) != 0) {
    uStack00000010 = *(undefined4 *)(unaff_s1 + 4);
    (**(code **)((int)&PTR_GsPrstG3GL_800aacac + unaff_s5))();
    PRESET2_OBJ_C20();
    return;
  }
  uStack00000010 = *(undefined4 *)(unaff_s1 + 4);
  (**(code **)((int)&PTR_GsPrstG3L_800aabc0 + unaff_s5 + unaff_s8))();
  PRESET2_OBJ_C24();
  return;
}

// PRESET2_OBJ_8D4 @ 8006bfd8
/* Possible PRESET3.OBJ/PRESET3_OBJ_8D4 */

void PRESET2_OBJ_8D4(void)

{
  int unaff_s1;
  int unaff_s5;
  int unaff_s8;
  undefined4 uStack00000010;
  
  uStack00000010 = *(undefined4 *)(unaff_s1 + 4);
  (**(code **)((int)&PTR_GsPrstTG3L_800aac00 + unaff_s5 + unaff_s8))();
  PRESET2_OBJ_C20();
  return;
}

// PRESET2_OBJ_91C @ 8006c020
/* Possible PRESET3.OBJ/PRESET3_OBJ_91C */

void PRESET2_OBJ_91C(void)

{
  int unaff_s1;
  int unaff_s5;
  int unaff_s8;
  undefined4 uStack00000010;
  
  uStack00000010 = *(undefined4 *)(unaff_s1 + 4);
  (**(code **)((int)&PTR_GsPrstF4L_800aac20 + unaff_s5 + unaff_s8))();
  PRESET2_OBJ_C24();
  return;
}

// PRESET2_OBJ_96C @ 8006c070
/* Possible PRESET3.OBJ/PRESET3_OBJ_96C */

void PRESET2_OBJ_96C(void)

{
  int unaff_s1;
  int unaff_s5;
  int unaff_s8;
  undefined4 uStack00000010;
  
  uStack00000010 = *(undefined4 *)(unaff_s1 + 4);
  (**(code **)((int)&PTR_GsPrstTF4L_800aac60 + unaff_s5 + unaff_s8))();
  PRESET2_OBJ_BCC();
  return;
}

// PRESET2_OBJ_9B0 @ 8006c0b4
/* Possible PRESET3.OBJ/PRESET3_OBJ_9B0 */

void PRESET2_OBJ_9B0(void)

{
  int unaff_s1;
  int unaff_s5;
  int unaff_s8;
  undefined4 uStack00000010;
  
  uStack00000010 = *(undefined4 *)(unaff_s1 + 4);
  (**(code **)((int)&PTR_GsPrstG4L_800aac40 + unaff_s5 + unaff_s8))();
  PRESET2_OBJ_AD4();
  return;
}

// PRESET2_OBJ_9F4 @ 8006c0f8
/* Possible PRESET3.OBJ/PRESET3_OBJ_9F4 */

void PRESET2_OBJ_9F4(void)

{
  int unaff_s1;
  int unaff_s5;
  int unaff_s8;
  undefined4 uStack00000010;
  
  uStack00000010 = *(undefined4 *)(unaff_s1 + 4);
  (**(code **)((int)&PTR_GsPrstTG4L_800aac80 + unaff_s5 + unaff_s8))();
  PRESET2_OBJ_C24();
  return;
}

// PRESET2_OBJ_A44 @ 8006c148
/* Possible PRESET3.OBJ/PRESET3_OBJ_A44 */

void PRESET2_OBJ_A44(void)

{
  PRESET2_OBJ_A88();
  return;
}

// PRESET2_OBJ_A68 @ 8006c16c
/* Possible PRESET3.OBJ/PRESET3_OBJ_A68 */

void PRESET2_OBJ_A68(void)

{
  int unaff_s7;
  
  (**(code **)((int)&PTR_GsPrstNF4_800aac38 + unaff_s7))();
  PRESET2_OBJ_C40();
  return;
}

// PRESET2_OBJ_A88 @ 8006c18c
/* Possible PRESET3.OBJ/PRESET3_OBJ_A88 */

void PRESET2_OBJ_A88(undefined4 param_1,undefined4 param_2)

{
  code *in_v0;
  int unaff_s1;
  
  (*in_v0)(param_1,param_2,unaff_s1 + 8);
  PRESET2_OBJ_C40();
  return;
}

// PRESET2_OBJ_A94 @ 8006c198
/* Possible PRESET3.OBJ/PRESET3_OBJ_A94 */

void PRESET2_OBJ_A94(void)

{
  PRESET2_OBJ_C40();
  return;
}

// PRESET2_OBJ_AA8 @ 8006c1ac
/* Possible PRESET3.OBJ/PRESET3_OBJ_AA8 */

void PRESET2_OBJ_AA8(void)

{
  int unaff_s7;
  
  (**(code **)((int)&PTR_GsPrstNG3_800aabd8 + unaff_s7))();
  PRESET2_OBJ_C40();
  return;
}

// PRESET2_OBJ_AD4 @ 8006c1d8
/* Possible PRESET3.OBJ/PRESET3_OBJ_AD4 */

void PRESET2_OBJ_AD4(void)

{
  PRESET2_OBJ_C40();
  return;
}

// PRESET2_OBJ_AF0 @ 8006c1f4
/* Possible PRESET3.OBJ/PRESET3_OBJ_AF0 */

void PRESET2_OBJ_AF0(void)

{
  int unaff_s7;
  
  (**(code **)((int)&PTR_GsPrstTNF3_800aabf8 + unaff_s7))();
  PRESET2_OBJ_C20();
  return;
}

// PRESET2_OBJ_B28 @ 8006c22c
/* Possible PRESET3.OBJ/PRESET3_OBJ_B28 */

void PRESET2_OBJ_B28(void)

{
  int unaff_s7;
  
  (**(code **)((int)&PTR_GsPrstTNG3_800aac18 + unaff_s7))();
  PRESET2_OBJ_C24();
  return;
}

// PRESET2_OBJ_B68 @ 8006c26c
/* Possible PRESET3.OBJ/PRESET3_OBJ_B68 */

void PRESET2_OBJ_B68(void)

{
  int unaff_s7;
  
  (**(code **)((int)&PTR_GsPrstNG4_800aac58 + unaff_s7))();
  PRESET2_OBJ_C20();
  return;
}

// PRESET2_OBJ_BA0 @ 8006c2a4
/* Possible PRESET3.OBJ/PRESET3_OBJ_BA0 */

void PRESET2_OBJ_BA0(void)

{
  int unaff_s7;
  
  (**(code **)((int)&PTR_GsPrstTNF4_800aac78 + unaff_s7))();
  PRESET2_OBJ_C40();
  return;
}

// PRESET2_OBJ_BCC @ 8006c2d0
/* Possible PRESET3.OBJ/PRESET3_OBJ_BCC */

void PRESET2_OBJ_BCC(void)

{
  PRESET2_OBJ_C40();
  return;
}

// PRESET2_OBJ_BE0 @ 8006c2e4
/* Possible PRESET3.OBJ/PRESET3_OBJ_BE0 */

void PRESET2_OBJ_BE0(void)

{
  int unaff_s7;
  
  (**(code **)((int)&PTR_GsPrstTNG4_800aac98 + unaff_s7))();
  PRESET2_OBJ_C40();
  return;
}

// PRESET2_OBJ_C20 @ 8006c324
/* Possible PRESET3.OBJ/PRESET3_OBJ_C20 */

void PRESET2_OBJ_C20(void)

{
  PRESET2_OBJ_C40();
  return;
}

// PRESET2_OBJ_C24 @ 8006c328
/* Possible PRESET3.OBJ/PRESET3_OBJ_C24 */

void PRESET2_OBJ_C24(void)

{
  PRESET2_OBJ_C40();
  return;
}

// PRESET2_OBJ_C30 @ 8006c334
/* Possible PRESET3.OBJ/PRESET3_OBJ_C30 */

void PRESET2_OBJ_C30(void)

{
  uint *unaff_s1;
  
  printf("non suppported code %x %x\n");
  if ((*unaff_s1 & 0xffffff) != 0) {
    PRESET2_OBJ_738();
    return;
  }
  return;
}

// PRESET2_OBJ_C40 @ 8006c344
/* Possible PRESET3.OBJ/PRESET3_OBJ_C40 */

void PRESET2_OBJ_C40(void)

{
  uint *unaff_s1;
  
  if ((*unaff_s1 & 0xffffff) != 0) {
    PRESET2_OBJ_738();
    return;
  }
  return;
}

// PRESET2_OBJ_CB4 @ 8006c3b8
/* Possible PRESET3.OBJ/PRESET3_OBJ_CB4 */

void PRESET2_OBJ_CB4(void)

{
  int unaff_s0;
  int unaff_s1;
  int unaff_s5;
  int unaff_s8;
  undefined4 uStack00000010;
  undefined4 *in_stack_00000030;
  
  if ((*(ushort *)(unaff_s0 + 2) & 4) != 0) {
    uStack00000010 = *(undefined4 *)(unaff_s1 + 4);
    (*(code *)*in_stack_00000030)();
    PRESET2_OBJ_1020();
    return;
  }
  uStack00000010 = *(undefined4 *)(unaff_s1 + 4);
  (**(code **)((int)&PTR_GsPrstF3L_800aaba0 + unaff_s5 + unaff_s8))();
  PRESET2_OBJ_FE0();
  return;
}

// PRESET2_OBJ_D3C @ 8006c440
/* Possible PRESET3.OBJ/PRESET3_OBJ_D3C */

void PRESET2_OBJ_D3C(void)

{
  int unaff_s1;
  int unaff_s5;
  int unaff_s8;
  undefined4 uStack00000010;
  
  uStack00000010 = *(undefined4 *)(unaff_s1 + 4);
  (**(code **)((int)&PTR_GsPrstTF3L_800aabe0 + unaff_s5 + unaff_s8))();
  PRESET2_OBJ_1020();
  return;
}

// PRESET2_OBJ_D80 @ 8006c484
/* Possible PRESET3.OBJ/PRESET3_OBJ_D80 */

void PRESET2_OBJ_D80(void)

{
  int unaff_s0;
  int unaff_s1;
  int unaff_s5;
  int unaff_s8;
  undefined4 uStack00000010;
  
  if ((*(ushort *)(unaff_s0 + 2) & 4) != 0) {
    uStack00000010 = *(undefined4 *)(unaff_s1 + 4);
    (**(code **)((int)&PTR_GsPrstG3GL_800aacac + unaff_s5))();
    PRESET2_OBJ_116C();
    return;
  }
  uStack00000010 = *(undefined4 *)(unaff_s1 + 4);
  (**(code **)((int)&PTR_GsPrstG3L_800aabc0 + unaff_s5 + unaff_s8))();
  PRESET2_OBJ_1170();
  return;
}

// PRESET2_OBJ_E1C @ 8006c520
/* Possible PRESET3.OBJ/PRESET3_OBJ_E1C */

void PRESET2_OBJ_E1C(void)

{
  int unaff_s1;
  int unaff_s5;
  int unaff_s8;
  undefined4 uStack00000010;
  
  uStack00000010 = *(undefined4 *)(unaff_s1 + 4);
  (**(code **)((int)&PTR_GsPrstTG3L_800aac00 + unaff_s5 + unaff_s8))();
  PRESET2_OBJ_116C();
  return;
}

// PRESET2_OBJ_E64 @ 8006c568
/* Possible PRESET3.OBJ/PRESET3_OBJ_E64 */

void PRESET2_OBJ_E64(void)

{
  int unaff_s1;
  int unaff_s5;
  int unaff_s8;
  undefined4 uStack00000010;
  
  uStack00000010 = *(undefined4 *)(unaff_s1 + 4);
  (**(code **)((int)&PTR_GsPrstF4L_800aac20 + unaff_s5 + unaff_s8))();
  PRESET2_OBJ_1170();
  return;
}

// PRESET2_OBJ_EB4 @ 8006c5b8
/* Possible PRESET3.OBJ/PRESET3_OBJ_EB4 */

void PRESET2_OBJ_EB4(void)

{
  int unaff_s1;
  int unaff_s5;
  int unaff_s8;
  undefined4 uStack00000010;
  
  uStack00000010 = *(undefined4 *)(unaff_s1 + 4);
  (**(code **)((int)&PTR_GsPrstTF4L_800aac60 + unaff_s5 + unaff_s8))();
  PRESET2_OBJ_1118();
  return;
}

// PRESET2_OBJ_EF8 @ 8006c5fc
/* Possible PRESET3.OBJ/PRESET3_OBJ_EF8 */

void PRESET2_OBJ_EF8(void)

{
  int unaff_s1;
  int unaff_s5;
  int unaff_s8;
  undefined4 uStack00000010;
  
  uStack00000010 = *(undefined4 *)(unaff_s1 + 4);
  (**(code **)((int)&PTR_GsPrstG4L_800aac40 + unaff_s5 + unaff_s8))();
  PRESET2_OBJ_1020();
  return;
}

// PRESET2_OBJ_F3C @ 8006c640
/* Possible PRESET3.OBJ/PRESET3_OBJ_F3C */

void PRESET2_OBJ_F3C(void)

{
  int unaff_s1;
  int unaff_s5;
  int unaff_s8;
  undefined4 uStack00000010;
  
  uStack00000010 = *(undefined4 *)(unaff_s1 + 4);
  (**(code **)((int)&PTR_GsPrstTG4L_800aac80 + unaff_s5 + unaff_s8))();
  PRESET2_OBJ_1170();
  return;
}

// PRESET2_OBJ_F8C @ 8006c690
/* Possible PRESET3.OBJ/PRESET3_OBJ_F8C */

void PRESET2_OBJ_F8C(void)

{
  PRESET2_OBJ_FD8();
  return;
}

// PRESET2_OBJ_FB4 @ 8006c6b8
/* Possible PRESET3.OBJ/PRESET3_OBJ_FB4 */

void PRESET2_OBJ_FB4(void)

{
  int unaff_s7;
  
  (**(code **)((int)&PTR_GsPrstNF4_800aac38 + unaff_s7))();
  PRESET2_OBJ_118C();
  return;
}

// PRESET2_OBJ_FD8 @ 8006c6dc
/* Possible PRESET3.OBJ/PRESET3_OBJ_FD8 */

void PRESET2_OBJ_FD8(void)

{
  code *in_v0;
  
  (*in_v0)();
  PRESET2_OBJ_118C();
  return;
}

// PRESET2_OBJ_FE0 @ 8006c6e4
/* Possible PRESET3.OBJ/PRESET3_OBJ_FE0 */

void PRESET2_OBJ_FE0(void)

{
  PRESET2_OBJ_118C();
  return;
}

// PRESET2_OBJ_FF4 @ 8006c6f8
/* Possible PRESET3.OBJ/PRESET3_OBJ_FF4 */

void PRESET2_OBJ_FF4(void)

{
  int unaff_s7;
  
  (**(code **)((int)&PTR_GsPrstNG3_800aabd8 + unaff_s7))();
  PRESET2_OBJ_118C();
  return;
}

// PRESET2_OBJ_1020 @ 8006c724
/* Possible PRESET3.OBJ/PRESET3_OBJ_1020 */

void PRESET2_OBJ_1020(void)

{
  PRESET2_OBJ_118C();
  return;
}

// PRESET2_OBJ_103C @ 8006c740
/* Possible PRESET3.OBJ/PRESET3_OBJ_103C */

void PRESET2_OBJ_103C(void)

{
  int unaff_s7;
  
  (**(code **)((int)&PTR_GsPrstTNF3_800aabf8 + unaff_s7))();
  PRESET2_OBJ_116C();
  return;
}

// PRESET2_OBJ_1074 @ 8006c778
/* Possible PRESET3.OBJ/PRESET3_OBJ_1074 */

void PRESET2_OBJ_1074(void)

{
  int unaff_s7;
  
  (**(code **)((int)&PTR_GsPrstTNG3_800aac18 + unaff_s7))();
  PRESET2_OBJ_1170();
  return;
}

// PRESET2_OBJ_10B4 @ 8006c7b8
/* Possible PRESET3.OBJ/PRESET3_OBJ_10B4 */

void PRESET2_OBJ_10B4(void)

{
  int unaff_s7;
  
  (**(code **)((int)&PTR_GsPrstNG4_800aac58 + unaff_s7))();
  PRESET2_OBJ_116C();
  return;
}

// PRESET2_OBJ_10EC @ 8006c7f0
/* Possible PRESET3.OBJ/PRESET3_OBJ_10EC */

void PRESET2_OBJ_10EC(void)

{
  int unaff_s7;
  
  (**(code **)((int)&PTR_GsPrstTNF4_800aac78 + unaff_s7))();
  PRESET2_OBJ_118C();
  return;
}

// PRESET2_OBJ_1118 @ 8006c81c
/* Possible PRESET3.OBJ/PRESET3_OBJ_1118 */

void PRESET2_OBJ_1118(void)

{
  PRESET2_OBJ_118C();
  return;
}

// PRESET2_OBJ_112C @ 8006c830
/* Possible PRESET3.OBJ/PRESET3_OBJ_112C */

void PRESET2_OBJ_112C(void)

{
  int unaff_s7;
  
  (**(code **)((int)&PTR_GsPrstTNG4_800aac98 + unaff_s7))();
  PRESET2_OBJ_118C();
  return;
}

// PRESET2_OBJ_116C @ 8006c870
/* Possible PRESET3.OBJ/PRESET3_OBJ_116C */

void PRESET2_OBJ_116C(void)

{
  PRESET2_OBJ_118C();
  return;
}

// PRESET2_OBJ_1170 @ 8006c874
/* Possible PRESET3.OBJ/PRESET3_OBJ_1170 */

void PRESET2_OBJ_1170(void)

{
  PRESET2_OBJ_118C();
  return;
}

// PRESET2_OBJ_117C @ 8006c880
/* Possible PRESET3.OBJ/PRESET3_OBJ_117C */

void PRESET2_OBJ_117C(undefined4 param_1,uint param_2)

{
  int unaff_s0;
  uint *unaff_s1;
  int unaff_s5;
  int unaff_s7;
  int unaff_s8;
  undefined4 *in_stack_00000030;
  
  do {
    printf("non suppported code %x %x\n",param_2,unaff_s1);
    unaff_s1 = (uint *)(*unaff_s1 & 0xffffff);
    if (unaff_s1 == (uint *)0x0) {
      return;
    }
    param_2 = *(byte *)(unaff_s0 + 3) & 0xfd;
    switch(param_2) {
    case 0x20:
      if ((*(ushort *)(unaff_s0 + 2) & 4) != 0) {
        (*(code *)*in_stack_00000030)();
        PRESET2_OBJ_1020();
        return;
      }
      (**(code **)((int)&PTR_GsPrstF3L_800aaba0 + unaff_s5 + unaff_s8))();
      PRESET2_OBJ_FE0();
      return;
    case 0x21:
      PRESET2_OBJ_FD8();
      return;
    case 0x24:
      (**(code **)((int)&PTR_GsPrstTF3L_800aabe0 + unaff_s5 + unaff_s8))();
      PRESET2_OBJ_1020();
      return;
    case 0x25:
      (**(code **)((int)&PTR_GsPrstTNF3_800aabf8 + unaff_s7))();
      PRESET2_OBJ_116C();
      return;
    case 0x28:
      (**(code **)((int)&PTR_GsPrstF4L_800aac20 + unaff_s5 + unaff_s8))();
      PRESET2_OBJ_1170();
      return;
    case 0x29:
      (**(code **)((int)&PTR_GsPrstNF4_800aac38 + unaff_s7))();
      PRESET2_OBJ_118C();
      return;
    case 0x2c:
      (**(code **)((int)&PTR_GsPrstTF4L_800aac60 + unaff_s5 + unaff_s8))();
      PRESET2_OBJ_1118();
      return;
    case 0x2d:
      (**(code **)((int)&PTR_GsPrstTNF4_800aac78 + unaff_s7))();
      PRESET2_OBJ_118C();
      return;
    case 0x30:
      if ((*(ushort *)(unaff_s0 + 2) & 4) != 0) {
        (**(code **)((int)&PTR_GsPrstG3GL_800aacac + unaff_s5))();
        PRESET2_OBJ_116C();
        return;
      }
      (**(code **)((int)&PTR_GsPrstG3L_800aabc0 + unaff_s5 + unaff_s8))();
      PRESET2_OBJ_1170();
      return;
    case 0x31:
      (**(code **)((int)&PTR_GsPrstNG3_800aabd8 + unaff_s7))();
      PRESET2_OBJ_118C();
      return;
    case 0x34:
      (**(code **)((int)&PTR_GsPrstTG3L_800aac00 + unaff_s5 + unaff_s8))();
      PRESET2_OBJ_116C();
      return;
    case 0x35:
      (**(code **)((int)&PTR_GsPrstTNG3_800aac18 + unaff_s7))();
      PRESET2_OBJ_1170();
      return;
    case 0x38:
      (**(code **)((int)&PTR_GsPrstG4L_800aac40 + unaff_s5 + unaff_s8))();
      PRESET2_OBJ_1020();
      return;
    case 0x39:
      (**(code **)((int)&PTR_GsPrstNG4_800aac58 + unaff_s7))();
      PRESET2_OBJ_116C();
      return;
    case 0x3c:
      (**(code **)((int)&PTR_GsPrstTG4L_800aac80 + unaff_s5 + unaff_s8))();
      PRESET2_OBJ_1170();
      return;
    case 0x3d:
      (**(code **)((int)&PTR_GsPrstTNG4_800aac98 + unaff_s7))();
      PRESET2_OBJ_118C();
      return;
    }
  } while( true );
}

// PRESET2_OBJ_118C @ 8006c890
/* Possible PRESET3.OBJ/PRESET3_OBJ_118C */

void PRESET2_OBJ_118C(void)

{
  uint uVar1;
  int unaff_s0;
  uint *unaff_s1;
  int unaff_s5;
  int unaff_s7;
  int unaff_s8;
  undefined4 *in_stack_00000030;
  
  do {
    unaff_s1 = (uint *)(*unaff_s1 & 0xffffff);
    if (unaff_s1 == (uint *)0x0) {
      return;
    }
    uVar1 = *(byte *)(unaff_s0 + 3) & 0xfd;
    switch(uVar1) {
    case 0x20:
      if ((*(ushort *)(unaff_s0 + 2) & 4) != 0) {
        (*(code *)*in_stack_00000030)();
        PRESET2_OBJ_1020();
        return;
      }
      (**(code **)((int)&PTR_GsPrstF3L_800aaba0 + unaff_s5 + unaff_s8))();
      PRESET2_OBJ_FE0();
      return;
    case 0x21:
      PRESET2_OBJ_FD8();
      return;
    default:
      printf("non suppported code %x %x\n",uVar1,unaff_s1);
      break;
    case 0x24:
      (**(code **)((int)&PTR_GsPrstTF3L_800aabe0 + unaff_s5 + unaff_s8))();
      PRESET2_OBJ_1020();
      return;
    case 0x25:
      (**(code **)((int)&PTR_GsPrstTNF3_800aabf8 + unaff_s7))();
      PRESET2_OBJ_116C();
      return;
    case 0x28:
      (**(code **)((int)&PTR_GsPrstF4L_800aac20 + unaff_s5 + unaff_s8))();
      PRESET2_OBJ_1170();
      return;
    case 0x29:
      (**(code **)((int)&PTR_GsPrstNF4_800aac38 + unaff_s7))();
      PRESET2_OBJ_118C();
      return;
    case 0x2c:
      (**(code **)((int)&PTR_GsPrstTF4L_800aac60 + unaff_s5 + unaff_s8))();
      PRESET2_OBJ_1118();
      return;
    case 0x2d:
      (**(code **)((int)&PTR_GsPrstTNF4_800aac78 + unaff_s7))();
      PRESET2_OBJ_118C();
      return;
    case 0x30:
      if ((*(ushort *)(unaff_s0 + 2) & 4) != 0) {
        (**(code **)((int)&PTR_GsPrstG3GL_800aacac + unaff_s5))();
        PRESET2_OBJ_116C();
        return;
      }
      (**(code **)((int)&PTR_GsPrstG3L_800aabc0 + unaff_s5 + unaff_s8))();
      PRESET2_OBJ_1170();
      return;
    case 0x31:
      (**(code **)((int)&PTR_GsPrstNG3_800aabd8 + unaff_s7))();
      PRESET2_OBJ_118C();
      return;
    case 0x34:
      (**(code **)((int)&PTR_GsPrstTG3L_800aac00 + unaff_s5 + unaff_s8))();
      PRESET2_OBJ_116C();
      return;
    case 0x35:
      (**(code **)((int)&PTR_GsPrstTNG3_800aac18 + unaff_s7))();
      PRESET2_OBJ_1170();
      return;
    case 0x38:
      (**(code **)((int)&PTR_GsPrstG4L_800aac40 + unaff_s5 + unaff_s8))();
      PRESET2_OBJ_1020();
      return;
    case 0x39:
      (**(code **)((int)&PTR_GsPrstNG4_800aac58 + unaff_s7))();
      PRESET2_OBJ_116C();
      return;
    case 0x3c:
      (**(code **)((int)&PTR_GsPrstTG4L_800aac80 + unaff_s5 + unaff_s8))();
      PRESET2_OBJ_1170();
      return;
    case 0x3d:
      (**(code **)((int)&PTR_GsPrstTNG4_800aac98 + unaff_s7))();
      PRESET2_OBJ_118C();
      return;
    }
  } while( true );
}

// GsPrstG3GL @ 8006c8dc
PACKET * GsPrstG3GL(TMD_P_G3G *op,VERT *vp,VERT *np,PACKET *pk,int n,int shift,GsOT *ot,
                   u_long *scratch)

{
  GsOT_TAG *pGVar1;
  u_short *puVar2;
  int iVar3;
  uint uVar4;
  u_long *r0;
  
  pGVar1 = ot->org;
  iVar3 = 0;
  scratch[3] = shift;
  scratch[4] = (u_long)pGVar1;
  if (0 < n) {
    r0 = scratch + 6;
    uVar4 = 0xffffff;
    puVar2 = &op->n2;
    do {
      gte_ldv3((SVECTOR *)(vp + puVar2[-3]),(SVECTOR *)(vp + puVar2[-1]),(SVECTOR *)(vp + puVar2[1])
              );
      gte_rtpt();
      gte_stflg((long *)(scratch + 9));
      if (-1 < (int)scratch[9]) {
        gte_nclip();
        gte_stopz((long *)r0);
        if (0 < (int)scratch[6]) {
          gte_stsxy3_g3((u_long *)pk);
          gte_avsz3();
          gte_stotz((long *)r0);
          gte_ldrgb((CVECTOR *)&op->r0);
          gte_ldv0((SVECTOR *)(np + puVar2[-4]));
          gte_nccs();
          scratch[0xd] = scratch[4] + ((int)scratch[6] >> (scratch[3] & 0x1f)) * 4;
          gte_strgb((CVECTOR *)((int)pk + 4));
          gte_ldrgb((CVECTOR *)&op->r1);
          gte_ldv0((SVECTOR *)(np + puVar2[-2]));
          gte_nccs();
          *(uint *)pk = *(uint *)scratch[0xd] & uVar4 | 0x6000000;
          gte_strgb((CVECTOR *)((int)pk + 0xc));
          gte_ldrgb((CVECTOR *)&op->r2);
          gte_ldv0((SVECTOR *)(np + *puVar2));
          gte_nccs();
          *(uint *)scratch[0xd] = (uint)pk & uVar4;
          gte_strgb((CVECTOR *)((int)pk + 0x14));
        }
      }
      iVar3 = iVar3 + 1;
      puVar2 = puVar2 + 0xe;
      op = op + 1;
      pk = (PACKET *)((int)pk + 0x38);
    } while (iVar3 < n);
  }
  return (PACKET *)(uint *)pk;
}

// GsPrstG3GLFG @ 8006cac8
PACKET * GsPrstG3GLFG(TMD_P_G3G *op,VERT *vp,VERT *np,PACKET *pk,int n,int shift,GsOT *ot,
                     u_long *scratch)

{
  GsOT_TAG *pGVar1;
  u_short *puVar2;
  int iVar3;
  uint uVar4;
  u_long *r0;
  
  pGVar1 = ot->org;
  iVar3 = 0;
  scratch[3] = shift;
  scratch[4] = (u_long)pGVar1;
  if (0 < n) {
    r0 = scratch + 6;
    uVar4 = 0xffffff;
    puVar2 = &op->n2;
    do {
      gte_ldv3((SVECTOR *)(vp + puVar2[-3]),(SVECTOR *)(vp + puVar2[-1]),(SVECTOR *)(vp + puVar2[1])
              );
      gte_rtpt();
      gte_stflg((long *)(scratch + 9));
      if (-1 < (int)scratch[9]) {
        gte_nclip();
        gte_stopz((long *)r0);
        if (0 < (int)scratch[6]) {
          gte_stsxy3_g3((u_long *)pk);
          gte_avsz3();
          gte_stotz((long *)r0);
          gte_ldrgb((CVECTOR *)&op->r0);
          gte_ldv0((SVECTOR *)(np + puVar2[-4]));
          gte_ncds();
          scratch[0xd] = scratch[4] + ((int)scratch[6] >> (scratch[3] & 0x1f)) * 4;
          gte_strgb((CVECTOR *)((int)pk + 4));
          gte_ldrgb((CVECTOR *)&op->r1);
          gte_ldv0((SVECTOR *)(np + puVar2[-2]));
          gte_ncds();
          *(uint *)pk = *(uint *)scratch[0xd] & uVar4 | 0x6000000;
          gte_strgb((CVECTOR *)((int)pk + 0xc));
          gte_ldrgb((CVECTOR *)&op->r2);
          gte_ldv0((SVECTOR *)(np + *puVar2));
          gte_ncds();
          *(uint *)scratch[0xd] = (uint)pk & uVar4;
          gte_strgb((CVECTOR *)((int)pk + 0x14));
        }
      }
      iVar3 = iVar3 + 1;
      puVar2 = puVar2 + 0xe;
      op = op + 1;
      pk = (PACKET *)((int)pk + 0x38);
    } while (iVar3 < n);
  }
  return (PACKET *)(uint *)pk;
}

// GsPrstG3GNL @ 8006ccb4
PACKET * GsPrstG3GNL(TMD_P_G3G *op,VERT *vp,VERT *np,PACKET *pk,int n,int shift,GsOT *ot,
                    u_long *scratch)

{
  uint *puVar1;
  GsOT_TAG *pGVar2;
  u_short *puVar3;
  int iVar4;
  uint uVar5;
  u_long *r0;
  u_long *r0_00;
  uint uVar6;
  
  pGVar2 = ot->org;
  iVar4 = 0;
  scratch[3] = shift;
  scratch[4] = (u_long)pGVar2;
  if (0 < n) {
    r0_00 = scratch + 9;
    uVar6 = 0x80000000;
    r0 = scratch + 6;
    uVar5 = 0xffffff;
    puVar3 = &op->v2;
    do {
      gte_ldv3((SVECTOR *)(vp + puVar3[-4]),(SVECTOR *)(vp + puVar3[-2]),(SVECTOR *)(vp + *puVar3));
      gte_rtpt();
      gte_stflg((long *)r0_00);
      if ((scratch[9] & uVar6) == 0) {
        gte_nclip();
        gte_stopz((long *)r0);
        if (0 < (int)scratch[6]) {
          gte_stsxy3_g3((u_long *)pk);
          gte_avsz3();
          gte_stotz((long *)r0);
          puVar1 = (uint *)(scratch[4] + ((int)scratch[6] >> (scratch[3] & 0x1f)) * 4);
          scratch[0xd] = (u_long)puVar1;
          *(uint *)pk = *puVar1 & uVar5 | 0x6000000;
          *(uint *)scratch[0xd] = (uint)pk & uVar5;
        }
      }
      iVar4 = iVar4 + 1;
      puVar3 = puVar3 + 0xe;
      pk = (PACKET *)((int)pk + 0x38);
    } while (iVar4 < n);
  }
  return (PACKET *)(uint *)pk;
}

// GsPrstF3GL @ 8006cdfc
PACKET * GsPrstF3GL(TMD_P_F3G *op,VERT *vp,VERT *np,PACKET *pk,int n,int shift,GsOT *ot,
                   u_long *scratch)

{
  GsOT_TAG *pGVar1;
  u_short *puVar2;
  int iVar3;
  uint uVar4;
  u_long *r0;
  
  pGVar1 = ot->org;
  iVar3 = 0;
  scratch[3] = shift;
  scratch[4] = (u_long)pGVar1;
  if (0 < n) {
    r0 = scratch + 6;
    uVar4 = 0xffffff;
    puVar2 = &op->n0;
    do {
      gte_ldv3((SVECTOR *)(vp + puVar2[1]),(SVECTOR *)(vp + puVar2[2]),(SVECTOR *)(vp + puVar2[3]));
      gte_rtpt();
      *scratch = (u_long)*(CVECTOR *)(puVar2 + -6);
                    /* Possible PsyQ macro: setPolyG3() */
      ((CVECTOR *)scratch)->cd = '0';
      gte_stflg((long *)(scratch + 9));
      if (-1 < (int)*(CVECTOR *)(scratch + 9)) {
        gte_nclip();
        gte_stopz((long *)r0);
        if (0 < (int)*(CVECTOR *)(scratch + 6)) {
          gte_stsxy3_g3((u_long *)pk);
          gte_avsz3();
          gte_stotz((long *)r0);
          gte_ldrgb((CVECTOR *)scratch);
          gte_ldv0((SVECTOR *)(np + *puVar2));
          gte_nccs();
          *(int *)(scratch + 0xd) =
               (int)*(CVECTOR *)(scratch + 4) +
               ((int)*(CVECTOR *)(scratch + 6) >> ((uint)*(CVECTOR *)(scratch + 3) & 0x1f)) * 4;
          gte_strgb((CVECTOR *)((int)pk + 4));
          gte_ldrgb((CVECTOR *)&op->r1);
          gte_ldv0((SVECTOR *)(np + *puVar2));
          gte_nccs();
          *(uint *)pk = *(uint *)*(CVECTOR *)(scratch + 0xd) & uVar4 | 0x6000000;
          gte_strgb((CVECTOR *)((int)pk + 0xc));
          gte_ldrgb((CVECTOR *)&op->r2);
          gte_ldv0((SVECTOR *)(np + *puVar2));
          gte_nccs();
          *(uint *)*(CVECTOR *)(scratch + 0xd) = (uint)pk & uVar4;
          gte_strgb((CVECTOR *)((int)pk + 0x14));
        }
      }
      iVar3 = iVar3 + 1;
      puVar2 = puVar2 + 0xc;
      op = op + 1;
      pk = (PACKET *)((int)pk + 0x38);
    } while (iVar3 < n);
  }
  return (PACKET *)(uint *)pk;
}

// GsPrstF3GLFG @ 8006cff8
PACKET * GsPrstF3GLFG(TMD_P_F3G *op,VERT *vp,VERT *np,PACKET *pk,int n,int shift,GsOT *ot,
                     u_long *scratch)

{
  GsOT_TAG *pGVar1;
  u_short *puVar2;
  int iVar3;
  uint uVar4;
  u_long *r0;
  
  pGVar1 = ot->org;
  iVar3 = 0;
  scratch[3] = shift;
  scratch[4] = (u_long)pGVar1;
  if (0 < n) {
    r0 = scratch + 6;
    uVar4 = 0xffffff;
    puVar2 = &op->n0;
    do {
      gte_ldv3((SVECTOR *)(vp + puVar2[1]),(SVECTOR *)(vp + puVar2[2]),(SVECTOR *)(vp + puVar2[3]));
      gte_rtpt();
      *scratch = (u_long)*(CVECTOR *)(puVar2 + -6);
                    /* Possible PsyQ macro: setPolyG3() */
      ((CVECTOR *)scratch)->cd = '0';
      gte_stflg((long *)(scratch + 9));
      if (-1 < (int)*(CVECTOR *)(scratch + 9)) {
        gte_nclip();
        gte_stopz((long *)r0);
        if (0 < (int)*(CVECTOR *)(scratch + 6)) {
          gte_stsxy3_g3((u_long *)pk);
          gte_avsz3();
          gte_stotz((long *)r0);
          gte_ldrgb((CVECTOR *)scratch);
          gte_ldv0((SVECTOR *)(np + *puVar2));
          gte_ncds();
          *(int *)(scratch + 0xd) =
               (int)*(CVECTOR *)(scratch + 4) +
               ((int)*(CVECTOR *)(scratch + 6) >> ((uint)*(CVECTOR *)(scratch + 3) & 0x1f)) * 4;
          gte_strgb((CVECTOR *)((int)pk + 4));
          gte_ldrgb((CVECTOR *)&op->r1);
          gte_ldv0((SVECTOR *)(np + *puVar2));
          gte_ncds();
          *(uint *)pk = *(uint *)*(CVECTOR *)(scratch + 0xd) & uVar4 | 0x6000000;
          gte_strgb((CVECTOR *)((int)pk + 0xc));
          gte_ldrgb((CVECTOR *)&op->r2);
          gte_ldv0((SVECTOR *)(np + *puVar2));
          gte_ncds();
          *(uint *)*(CVECTOR *)(scratch + 0xd) = (uint)pk & uVar4;
          gte_strgb((CVECTOR *)((int)pk + 0x14));
        }
      }
      iVar3 = iVar3 + 1;
      puVar2 = puVar2 + 0xc;
      op = op + 1;
      pk = (PACKET *)((int)pk + 0x38);
    } while (iVar3 < n);
  }
  return (PACKET *)(uint *)pk;
}

// GsPrstF3GNL @ 8006d1f4
PACKET * GsPrstF3GNL(TMD_P_F3G *op,VERT *vp,VERT *np,PACKET *pk,int n,int shift,GsOT *ot,
                    u_long *scratch)

{
  uint *puVar1;
  GsOT_TAG *pGVar2;
  u_short *puVar3;
  int iVar4;
  uint uVar5;
  u_long *r0;
  u_long *r0_00;
  uint uVar6;
  
  pGVar2 = ot->org;
  iVar4 = 0;
  scratch[3] = shift;
  scratch[4] = (u_long)pGVar2;
  if (0 < n) {
    r0_00 = scratch + 9;
    uVar6 = 0x80000000;
    r0 = scratch + 6;
    uVar5 = 0xffffff;
    puVar3 = &op->v2;
    do {
      gte_ldv3((SVECTOR *)(vp + puVar3[-2]),(SVECTOR *)(vp + puVar3[-1]),(SVECTOR *)(vp + *puVar3));
      gte_rtpt();
      gte_stflg((long *)r0_00);
      if ((scratch[9] & uVar6) == 0) {
        gte_nclip();
        gte_stopz((long *)r0);
        if (0 < (int)scratch[6]) {
          gte_stsxy3_g3((u_long *)pk);
          gte_avsz3();
          gte_stotz((long *)r0);
          puVar1 = (uint *)(scratch[4] + ((int)scratch[6] >> (scratch[3] & 0x1f)) * 4);
          scratch[0xd] = (u_long)puVar1;
          *(uint *)pk = *puVar1 & uVar5 | 0x6000000;
          *(uint *)scratch[0xd] = (uint)pk & uVar5;
        }
      }
      iVar4 = iVar4 + 1;
      puVar3 = puVar3 + 0xc;
      pk = (PACKET *)((int)pk + 0x38);
    } while (iVar4 < n);
  }
  return (PACKET *)(uint *)pk;
}

// GEO_00_OBJ_2C @ 8006d368
void GEO_00_OBJ_2C(void)

{
  return;
}

// GEO_00_OBJ_C4 @ 8006d400
void GEO_00_OBJ_C4(void)

{
  return;
}

// GEO_01_OBJ_98 @ 8006d4a0
void GEO_01_OBJ_98(void)

{
  return;
}

// FGO_01_OBJ_64 @ 8006eb30
void FGO_01_OBJ_64(int param_1,undefined2 *param_2)

{
  short sVar1;
  int in_t0;
  int iVar2;
  int iVar3;
  int in_t3;
  int iVar4;
  short sVar5;
  undefined2 uVar6;
  int iVar7;
  
  if (*(short *)(param_1 + 2) < 0) {
    FGO_01_OBJ_CC();
    return;
  }
  sVar5 = (short)*(int *)(&DAT_800abb4c + ((int)*(short *)(param_1 + 2) & 0xfffU) * 4);
  iVar7 = -(int)sVar5;
  iVar2 = *(int *)(&DAT_800abb4c + ((int)*(short *)(param_1 + 2) & 0xfffU) * 4) >> 0x10;
  sVar1 = *(short *)(param_1 + 4);
  param_2[2] = sVar5;
  param_2[5] = (short)(-(iVar2 * in_t3) >> 0xc);
  uVar6 = (undefined2)(iVar2 * in_t0 >> 0xc);
  if (-1 < sVar1) {
    param_2[8] = uVar6;
    iVar4 = (int)(short)*(int *)(&DAT_800abb4c + ((int)sVar1 & 0xfffU) * 4);
    iVar3 = *(int *)(&DAT_800abb4c + ((int)sVar1 & 0xfffU) * 4) >> 0x10;
    *param_2 = (short)(iVar3 * iVar2 >> 0xc);
    param_2[1] = (short)(-(iVar4 * iVar2) >> 0xc);
    iVar2 = iVar3 * iVar7 >> 0xc;
    param_2[3] = (short)(iVar4 * in_t0 >> 0xc) - (short)(iVar2 * in_t3 >> 0xc);
    param_2[6] = (short)(iVar4 * in_t3 >> 0xc) + (short)(iVar2 * in_t0 >> 0xc);
    iVar7 = iVar4 * iVar7 >> 0xc;
    param_2[4] = (short)(iVar3 * in_t0 >> 0xc) + (short)(iVar7 * in_t3 >> 0xc);
    param_2[7] = (short)(iVar3 * in_t3 >> 0xc) - (short)(iVar7 * in_t0 >> 0xc);
    return;
  }
  param_2[8] = uVar6;
  FGO_01_OBJ_160();
  return;
}

// FGO_01_OBJ_CC @ 8006eb98
void FGO_01_OBJ_CC(int param_1,undefined2 *param_2)

{
  short sVar1;
  int in_t0;
  int in_t1;
  int iVar2;
  int in_t3;
  int in_t4;
  int iVar3;
  undefined2 in_t6;
  undefined2 uVar4;
  int iVar5;
  
  sVar1 = *(short *)(param_1 + 4);
  param_2[2] = in_t6;
  param_2[5] = (short)(-(in_t1 * in_t3) >> 0xc);
  uVar4 = (undefined2)(in_t1 * in_t0 >> 0xc);
  if (-1 < sVar1) {
    param_2[8] = uVar4;
    iVar3 = (int)(short)*(int *)(&DAT_800abb4c + ((int)sVar1 & 0xfffU) * 4);
    iVar2 = *(int *)(&DAT_800abb4c + ((int)sVar1 & 0xfffU) * 4) >> 0x10;
    *param_2 = (short)(iVar2 * in_t1 >> 0xc);
    param_2[1] = (short)(-(iVar3 * in_t1) >> 0xc);
    iVar5 = iVar2 * in_t4 >> 0xc;
    param_2[3] = (short)(iVar3 * in_t0 >> 0xc) - (short)(iVar5 * in_t3 >> 0xc);
    param_2[6] = (short)(iVar3 * in_t3 >> 0xc) + (short)(iVar5 * in_t0 >> 0xc);
    iVar3 = iVar3 * in_t4 >> 0xc;
    param_2[4] = (short)(iVar2 * in_t0 >> 0xc) + (short)(iVar3 * in_t3 >> 0xc);
    param_2[7] = (short)(iVar2 * in_t3 >> 0xc) - (short)(iVar3 * in_t0 >> 0xc);
    return;
  }
  param_2[8] = uVar4;
  FGO_01_OBJ_160();
  return;
}

// FGO_01_OBJ_160 @ 8006ec2c
void FGO_01_OBJ_160(undefined4 param_1,undefined2 *param_2)

{
  int in_t0;
  int in_t1;
  int in_t2;
  int in_t3;
  int in_t4;
  int in_t5;
  int iVar1;
  
  *param_2 = (short)(in_t2 * in_t1 >> 0xc);
  param_2[1] = (short)(-(in_t5 * in_t1) >> 0xc);
  iVar1 = in_t2 * in_t4 >> 0xc;
  param_2[3] = (short)(in_t5 * in_t0 >> 0xc) - (short)(iVar1 * in_t3 >> 0xc);
  param_2[6] = (short)(in_t5 * in_t3 >> 0xc) + (short)(iVar1 * in_t0 >> 0xc);
  iVar1 = in_t5 * in_t4 >> 0xc;
  param_2[4] = (short)(in_t2 * in_t0 >> 0xc) + (short)(iVar1 * in_t3 >> 0xc);
  param_2[7] = (short)(in_t2 * in_t3 >> 0xc) - (short)(iVar1 * in_t0 >> 0xc);
  return;
}

// FGO_02_OBJ_68 @ 8006edc4
void FGO_02_OBJ_68(int param_1,short *param_2)

{
  short sVar1;
  int in_t0;
  int iVar2;
  int iVar3;
  int in_t3;
  int iVar4;
  int iVar5;
  short in_t6;
  short sVar6;
  int iVar7;
  
  if (*(short *)(param_1 + 2) < 0) {
    FGO_02_OBJ_CC();
    return;
  }
  iVar4 = (int)(short)*(int *)(&DAT_800abb4c + ((int)*(short *)(param_1 + 2) & 0xfffU) * 4);
  iVar2 = *(int *)(&DAT_800abb4c + ((int)*(short *)(param_1 + 2) & 0xfffU) * 4) >> 0x10;
  sVar1 = *(short *)(param_1 + 4);
  param_2[5] = in_t6;
  param_2[2] = (short)(iVar4 * in_t0 >> 0xc);
  sVar6 = (short)(iVar2 * in_t0 >> 0xc);
  if (-1 < sVar1) {
    param_2[8] = sVar6;
    iVar5 = (int)(short)*(int *)(&DAT_800abb4c + ((int)sVar1 & 0xfffU) * 4);
    iVar3 = *(int *)(&DAT_800abb4c + ((int)sVar1 & 0xfffU) * 4) >> 0x10;
    param_2[3] = (short)(iVar5 * in_t0 >> 0xc);
    param_2[4] = (short)(iVar3 * in_t0 >> 0xc);
    iVar7 = iVar4 * in_t3 >> 0xc;
    *param_2 = (short)(iVar2 * iVar3 >> 0xc) + (short)(iVar7 * iVar5 >> 0xc);
    param_2[1] = (short)(iVar7 * iVar3 >> 0xc) - (short)(iVar2 * iVar5 >> 0xc);
    iVar2 = iVar2 * in_t3 >> 0xc;
    param_2[7] = (short)(iVar4 * iVar5 >> 0xc) + (short)(iVar2 * iVar3 >> 0xc);
    param_2[6] = (short)(iVar2 * iVar5 >> 0xc) - (short)(iVar4 * iVar3 >> 0xc);
    return;
  }
  param_2[8] = sVar6;
  FGO_02_OBJ_160();
  return;
}

// FGO_02_OBJ_CC @ 8006ee28
void FGO_02_OBJ_CC(int param_1,short *param_2)

{
  short sVar1;
  int in_t0;
  int in_t1;
  int iVar2;
  int in_t3;
  int in_t4;
  int iVar3;
  short in_t6;
  short sVar4;
  int iVar5;
  
  sVar1 = *(short *)(param_1 + 4);
  param_2[5] = in_t6;
  param_2[2] = (short)(in_t4 * in_t0 >> 0xc);
  sVar4 = (short)(in_t1 * in_t0 >> 0xc);
  if (-1 < sVar1) {
    param_2[8] = sVar4;
    iVar3 = (int)(short)*(int *)(&DAT_800abb4c + ((int)sVar1 & 0xfffU) * 4);
    iVar2 = *(int *)(&DAT_800abb4c + ((int)sVar1 & 0xfffU) * 4) >> 0x10;
    param_2[3] = (short)(iVar3 * in_t0 >> 0xc);
    param_2[4] = (short)(iVar2 * in_t0 >> 0xc);
    iVar5 = in_t4 * in_t3 >> 0xc;
    *param_2 = (short)(in_t1 * iVar2 >> 0xc) + (short)(iVar5 * iVar3 >> 0xc);
    param_2[1] = (short)(iVar5 * iVar2 >> 0xc) - (short)(in_t1 * iVar3 >> 0xc);
    iVar5 = in_t1 * in_t3 >> 0xc;
    param_2[7] = (short)(in_t4 * iVar3 >> 0xc) + (short)(iVar5 * iVar2 >> 0xc);
    param_2[6] = (short)(iVar5 * iVar3 >> 0xc) - (short)(in_t4 * iVar2 >> 0xc);
    return;
  }
  param_2[8] = sVar4;
  FGO_02_OBJ_160();
  return;
}

// FGO_02_OBJ_160 @ 8006eebc
void FGO_02_OBJ_160(undefined4 param_1,short *param_2)

{
  int in_t0;
  int in_t1;
  int in_t2;
  int in_t3;
  int in_t4;
  int in_t5;
  int iVar1;
  
  param_2[3] = (short)(in_t5 * in_t0 >> 0xc);
  param_2[4] = (short)(in_t2 * in_t0 >> 0xc);
  iVar1 = in_t4 * in_t3 >> 0xc;
  *param_2 = (short)(in_t1 * in_t2 >> 0xc) + (short)(iVar1 * in_t5 >> 0xc);
  param_2[1] = (short)(iVar1 * in_t2 >> 0xc) - (short)(in_t1 * in_t5 >> 0xc);
  iVar1 = in_t1 * in_t3 >> 0xc;
  param_2[7] = (short)(in_t4 * in_t5 >> 0xc) + (short)(iVar1 * in_t2 >> 0xc);
  param_2[6] = (short)(iVar1 * in_t5 >> 0xc) - (short)(in_t4 * in_t2 >> 0xc);
  return;
}

// FGO_05_OBJ_64 @ 8006f050
void FGO_05_OBJ_64(undefined4 param_1,short *param_2)

{
  short sVar1;
  short sVar2;
  short sVar3;
  int in_t0;
  int in_t1;
  
  sVar1 = *param_2;
  sVar2 = param_2[1];
  sVar3 = param_2[2];
  *param_2 = (short)(in_t0 * sVar1 - in_t1 * param_2[6] >> 0xc);
  param_2[1] = (short)(in_t0 * sVar2 - in_t1 * param_2[7] >> 0xc);
  param_2[2] = (short)(in_t0 * sVar3 - in_t1 * param_2[8] >> 0xc);
  param_2[6] = (short)(in_t1 * sVar1 + in_t0 * param_2[6] >> 0xc);
  param_2[7] = (short)(in_t1 * sVar2 + in_t0 * param_2[7] >> 0xc);
  param_2[8] = (short)(in_t1 * sVar3 + in_t0 * param_2[8] >> 0xc);
  return;
}

// GsPrstNF3 @ 8006f18c
int GsPrstNF3(int param_1,int param_2,u_long *param_3,int param_4,uint param_5,int param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  SVECTOR *r0;
  SVECTOR *r1;
  SVECTOR *r2;
  uint uVar4;
  uint *puVar5;
  
  iVar2 = *(int *)(param_6 + 4);
  if (param_4 != 0) {
    iVar3 = *(int *)(param_6 + 8);
    r0 = (SVECTOR *)((*(uint *)(param_1 + 8) & 0xffff) * 8 + param_2);
    r1 = (SVECTOR *)((*(uint *)(param_1 + 8) >> 0x10) * 8 + param_2);
    r2 = (SVECTOR *)((uint)*(ushort *)(param_1 + 0xc) * 8 + param_2);
    iVar1 = param_1;
    do {
      gte_ldv3(r0,r1,r2);
      gte_rtpt_b();
      param_1 = iVar1 + 0x10;
      r0 = (SVECTOR *)((*(uint *)(iVar1 + 0x18) & 0xffff) * 8 + param_2);
      r1 = (SVECTOR *)((*(uint *)(iVar1 + 0x18) >> 0x10) * 8 + param_2);
      r2 = (SVECTOR *)((uint)*(ushort *)(iVar1 + 0x1c) * 8 + param_2);
      iVar1 = gte_stFLAG();
      if (-1 < iVar1) {
        gte_nclip_b();
        iVar1 = gte_stMAC0();
        if (0 < iVar1) {
          gte_avsz3_b();
          iVar1 = gte_stOTZ();
          puVar5 = (uint *)(((uint)(iVar1 - iVar3) >> (param_5 & 0x1f) & 0xffff) * 4 + iVar2);
          uVar4 = *puVar5;
          *param_3 = uVar4 & 0xffffff | 0x4000000;
          *puVar5 = ((uint)param_3 ^ uVar4) & 0xffffff ^ uVar4;
          gte_stsxy3_f3(param_3);
        }
      }
      param_3 = param_3 + 10;
      param_4 = param_4 + -1;
      iVar1 = param_1;
    } while (param_4 != 0);
  }
  return param_1;
}

// GsPrstF3NL @ 8006f2ac
int GsPrstF3NL(int param_1,int param_2,undefined4 param_3,u_long *param_4,int param_5,uint param_6,
              int param_7)

{
  int iVar1;
  int iVar2;
  int iVar3;
  SVECTOR *r0;
  SVECTOR *r1;
  SVECTOR *r2;
  uint uVar4;
  uint *puVar5;
  
  iVar2 = *(int *)(param_7 + 4);
  if (param_5 != 0) {
    iVar3 = *(int *)(param_7 + 8);
    r0 = (SVECTOR *)((uint)*(ushort *)(param_1 + 10) * 8 + param_2);
    r1 = (SVECTOR *)((*(uint *)(param_1 + 0xc) & 0xffff) * 8 + param_2);
    r2 = (SVECTOR *)((*(uint *)(param_1 + 0xc) >> 0x10) * 8 + param_2);
    iVar1 = param_1;
    do {
      gte_ldv3(r0,r1,r2);
      gte_rtpt_b();
      param_1 = iVar1 + 0x10;
      r0 = (SVECTOR *)((uint)*(ushort *)(iVar1 + 0x1a) * 8 + param_2);
      r1 = (SVECTOR *)((*(uint *)(iVar1 + 0x1c) & 0xffff) * 8 + param_2);
      r2 = (SVECTOR *)((*(uint *)(iVar1 + 0x1c) >> 0x10) * 8 + param_2);
      iVar1 = gte_stFLAG();
      if (-1 < iVar1) {
        gte_nclip_b();
        iVar1 = gte_stMAC0();
        if (0 < iVar1) {
          gte_avsz3_b();
          iVar1 = gte_stOTZ();
          puVar5 = (uint *)(((uint)(iVar1 - iVar3) >> (param_6 & 0x1f) & 0xffff) * 4 + iVar2);
          uVar4 = *puVar5;
          *param_4 = uVar4 & 0xffffff | 0x4000000;
          *puVar5 = ((uint)param_4 ^ uVar4) & 0xffffff ^ uVar4;
          gte_stsxy3_f3(param_4);
        }
      }
      param_4 = param_4 + 10;
      param_5 = param_5 + -1;
      iVar1 = param_1;
    } while (param_5 != 0);
  }
  return param_1;
}

// GsPrstF3L @ 8006f3d0
int GsPrstF3L(int param_1,int param_2,int param_3,u_long *param_4,int param_5,uint param_6,
             int param_7)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  SVECTOR *r0;
  uint uVar6;
  uint *puVar7;
  
  iVar2 = *(int *)(param_7 + 4);
  if (param_5 != 0) {
    iVar3 = *(int *)(param_7 + 8);
    uVar4 = *(uint *)(param_1 + 8);
    uVar5 = *(uint *)(param_1 + 0xc);
    r0 = (SVECTOR *)((uVar4 >> 0x10) * 8 + param_2);
    iVar1 = param_1;
    do {
      gte_ldv0(r0);
      gte_ldv1((SVECTOR *)((uVar5 & 0xffff) * 8 + param_2));
      gte_ldv2((SVECTOR *)((uVar5 >> 0x10) * 8 + param_2));
      gte_rtpt_b();
      uVar6 = uVar4 & 0xffff;
      gte_ldRGB(iVar1 + 4);
      param_1 = iVar1 + 0x10;
      uVar4 = *(uint *)(iVar1 + 0x18);
      uVar5 = *(uint *)(iVar1 + 0x1c);
      r0 = (SVECTOR *)((uVar4 >> 0x10) * 8 + param_2);
      iVar1 = gte_stFLAG();
      if (-1 < iVar1) {
        gte_nclip_b();
        iVar1 = gte_stMAC0();
        if (0 < iVar1) {
          gte_avsz3_b();
          gte_ldv0((SVECTOR *)(uVar6 * 8 + param_3));
          iVar1 = gte_stOTZ();
          gte_nccs_b();
          puVar7 = (uint *)(((uint)(iVar1 - iVar3) >> (param_6 & 0x1f) & 0xffff) * 4 + iVar2);
          uVar6 = *puVar7;
          *param_4 = uVar6 & 0xffffff | 0x4000000;
          *puVar7 = ((uint)param_4 ^ uVar6) & 0xffffff ^ uVar6;
          gte_stsxy3_f3(param_4);
          gte_stRGB2();
        }
      }
      param_4 = param_4 + 10;
      param_5 = param_5 + -1;
      iVar1 = param_1;
    } while (param_5 != 0);
  }
  return param_1;
}

// GsPrstF3LFG @ 8006f504
int GsPrstF3LFG(int param_1,int param_2,int param_3,u_long *param_4,int param_5,uint param_6,
               int param_7)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  SVECTOR *r0;
  uint uVar6;
  uint *puVar7;
  
  iVar2 = *(int *)(param_7 + 4);
  if (param_5 != 0) {
    iVar3 = *(int *)(param_7 + 8);
    uVar4 = *(uint *)(param_1 + 8);
    uVar5 = *(uint *)(param_1 + 0xc);
    r0 = (SVECTOR *)((uVar4 >> 0x10) * 8 + param_2);
    iVar1 = param_1;
    do {
      gte_ldv0(r0);
      gte_ldv1((SVECTOR *)((uVar5 & 0xffff) * 8 + param_2));
      gte_ldv2((SVECTOR *)((uVar5 >> 0x10) * 8 + param_2));
      gte_rtpt_b();
      uVar6 = uVar4 & 0xffff;
      gte_ldRGB(iVar1 + 4);
      param_1 = iVar1 + 0x10;
      uVar4 = *(uint *)(iVar1 + 0x18);
      uVar5 = *(uint *)(iVar1 + 0x1c);
      r0 = (SVECTOR *)((uVar4 >> 0x10) * 8 + param_2);
      iVar1 = gte_stFLAG();
      if (-1 < iVar1) {
        gte_nclip_b();
        iVar1 = gte_stMAC0();
        if (0 < iVar1) {
          gte_avsz3_b();
          gte_ldv0((SVECTOR *)(uVar6 * 8 + param_3));
          iVar1 = gte_stOTZ();
          gte_ncds_b();
          puVar7 = (uint *)(((uint)(iVar1 - iVar3) >> (param_6 & 0x1f) & 0xffff) * 4 + iVar2);
          uVar6 = *puVar7;
          *param_4 = uVar6 & 0xffffff | 0x4000000;
          *puVar7 = ((uint)param_4 ^ uVar6) & 0xffffff ^ uVar6;
          gte_stsxy3_f3(param_4);
          gte_stRGB2();
        }
      }
      param_4 = param_4 + 10;
      param_5 = param_5 + -1;
      iVar1 = param_1;
    } while (param_5 != 0);
  }
  return param_1;
}

// GsPrstNF4 @ 8006f63c
int GsPrstNF4(int param_1,int param_2,uint *param_3,int param_4,uint param_5,int param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  SVECTOR *r0;
  SVECTOR *r1;
  SVECTOR *r2;
  uint uVar5;
  uint *puVar6;
  
  iVar3 = *(int *)(param_6 + 4);
  if (param_4 != 0) {
    iVar4 = *(int *)(param_6 + 8);
    r0 = (SVECTOR *)((*(uint *)(param_1 + 8) & 0xffff) * 8 + param_2);
    r1 = (SVECTOR *)((*(uint *)(param_1 + 8) >> 0x10) * 8 + param_2);
    r2 = (SVECTOR *)((uint)*(ushort *)(param_1 + 0xc) * 8 + param_2);
    iVar2 = param_1;
    do {
      gte_ldv3(r0,r1,r2);
      gte_rtpt_b();
      param_1 = iVar2 + 0x10;
      r0 = (SVECTOR *)((*(uint *)(iVar2 + 0x18) & 0xffff) * 8 + param_2);
      r1 = (SVECTOR *)((*(uint *)(iVar2 + 0x18) >> 0x10) * 8 + param_2);
      r2 = (SVECTOR *)((uint)*(ushort *)(iVar2 + 0x1c) * 8 + param_2);
      iVar1 = gte_stFLAG();
      if (-1 < iVar1) {
        gte_nclip_b();
        gte_ldv0((SVECTOR *)((uint)*(ushort *)(iVar2 + 0xe) * 8 + param_2));
        iVar2 = gte_stMAC0();
        if (0 < iVar2) {
          gte_stsxy3_f3(param_3);
          gte_rtps_b();
          iVar2 = gte_stFLAG();
          if (-1 < iVar2) {
            gte_avsz4_b();
            iVar2 = gte_stOTZ();
            gte_stSXY2();
            puVar6 = (uint *)(((uint)(iVar2 - iVar4) >> (param_5 & 0x1f) & 0xffff) * 4 + iVar3);
            uVar5 = *puVar6;
            *param_3 = uVar5 & 0xffffff | 0x5000000;
            *puVar6 = ((uint)param_3 ^ uVar5) & 0xffffff ^ uVar5;
          }
        }
      }
      param_3 = param_3 + 0xc;
      param_4 = param_4 + -1;
      iVar2 = param_1;
    } while (param_4 != 0);
  }
  return param_1;
}

// GsPrstF4NL @ 8006f788
int GsPrstF4NL(int param_1,int param_2,undefined4 param_3,uint *param_4,int param_5,uint param_6,
              int param_7)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  SVECTOR *r0;
  SVECTOR *r1;
  SVECTOR *r2;
  uint uVar5;
  uint *puVar6;
  
  iVar3 = *(int *)(param_7 + 4);
  if (param_5 != 0) {
    iVar4 = *(int *)(param_7 + 8);
    r0 = (SVECTOR *)((uint)*(ushort *)(param_1 + 10) * 8 + param_2);
    r1 = (SVECTOR *)((*(uint *)(param_1 + 0xc) & 0xffff) * 8 + param_2);
    r2 = (SVECTOR *)((*(uint *)(param_1 + 0xc) >> 0x10) * 8 + param_2);
    iVar2 = param_1;
    do {
      gte_ldv3(r0,r1,r2);
      gte_rtpt_b();
      param_1 = iVar2 + 0x14;
      r0 = (SVECTOR *)((uint)*(ushort *)(iVar2 + 0x1e) * 8 + param_2);
      r1 = (SVECTOR *)((*(uint *)(iVar2 + 0x20) & 0xffff) * 8 + param_2);
      r2 = (SVECTOR *)((*(uint *)(iVar2 + 0x20) >> 0x10) * 8 + param_2);
      iVar1 = gte_stFLAG();
      if (-1 < iVar1) {
        gte_nclip_b();
        gte_ldv0((SVECTOR *)((uint)*(ushort *)(iVar2 + 0x10) * 8 + param_2));
        iVar2 = gte_stMAC0();
        if (0 < iVar2) {
          gte_stsxy3_f3(param_4);
          gte_rtps_b();
          iVar2 = gte_stFLAG();
          if (-1 < iVar2) {
            gte_avsz4_b();
            iVar2 = gte_stOTZ();
            gte_stSXY2();
            puVar6 = (uint *)(((uint)(iVar2 - iVar4) >> (param_6 & 0x1f) & 0xffff) * 4 + iVar3);
            uVar5 = *puVar6;
            *param_4 = uVar5 & 0xffffff | 0x5000000;
            *puVar6 = ((uint)param_4 ^ uVar5) & 0xffffff ^ uVar5;
          }
        }
      }
      param_4 = param_4 + 0xc;
      param_5 = param_5 + -1;
      iVar2 = param_1;
    } while (param_5 != 0);
  }
  return param_1;
}

// GsPrstF4L @ 8006f8d8
int GsPrstF4L(int param_1,int param_2,int param_3,uint *param_4,int param_5,uint param_6,int param_7
             )

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  SVECTOR *r0;
  SVECTOR *r0_00;
  uint uVar7;
  uint *puVar8;
  
  iVar3 = *(int *)(param_7 + 4);
  if (param_5 != 0) {
    iVar4 = *(int *)(param_7 + 8);
    uVar5 = *(uint *)(param_1 + 8);
    uVar6 = *(uint *)(param_1 + 0xc);
    r0 = (SVECTOR *)((uVar5 >> 0x10) * 8 + param_2);
    iVar2 = param_1;
    do {
      gte_ldv0(r0);
      gte_ldv1((SVECTOR *)((uVar6 & 0xffff) * 8 + param_2));
      gte_ldv2((SVECTOR *)((uVar6 >> 0x10) * 8 + param_2));
      gte_rtpt_b();
      r0_00 = (SVECTOR *)((uVar5 & 0xffff) * 8 + param_3);
      gte_ldRGB(iVar2 + 4);
      param_1 = iVar2 + 0x14;
      uVar5 = *(uint *)(iVar2 + 0x1c);
      uVar6 = *(uint *)(iVar2 + 0x20);
      r0 = (SVECTOR *)((uVar5 >> 0x10) * 8 + param_2);
      iVar1 = gte_stFLAG();
      if (-1 < iVar1) {
        gte_nclip_b();
        gte_ldv0((SVECTOR *)((uint)*(ushort *)(iVar2 + 0x10) * 8 + param_2));
        iVar2 = gte_stMAC0();
        if (0 < iVar2) {
          gte_stsxy3_f3(param_4);
          gte_rtps_b();
          iVar2 = gte_stFLAG();
          if (-1 < iVar2) {
            gte_avsz4_b();
            gte_ldv0(r0_00);
            iVar2 = gte_stOTZ();
            gte_nccs_b();
            puVar8 = (uint *)(((uint)(iVar2 - iVar4) >> (param_6 & 0x1f) & 0xffff) * 4 + iVar3);
            uVar7 = *puVar8;
            *param_4 = uVar7 & 0xffffff | 0x5000000;
            *puVar8 = ((uint)param_4 ^ uVar7) & 0xffffff ^ uVar7;
            gte_stSXY2();
            gte_stRGB2();
          }
        }
      }
      param_4 = param_4 + 0xc;
      param_5 = param_5 + -1;
      iVar2 = param_1;
    } while (param_5 != 0);
  }
  return param_1;
}

// GsPrstF4LFG @ 8006fa3c
int GsPrstF4LFG(int param_1,int param_2,int param_3,uint *param_4,int param_5,uint param_6,
               int param_7)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  SVECTOR *r0;
  SVECTOR *r0_00;
  uint uVar7;
  uint *puVar8;
  
  iVar3 = *(int *)(param_7 + 4);
  if (param_5 != 0) {
    iVar4 = *(int *)(param_7 + 8);
    uVar5 = *(uint *)(param_1 + 8);
    uVar6 = *(uint *)(param_1 + 0xc);
    r0 = (SVECTOR *)((uVar5 >> 0x10) * 8 + param_2);
    iVar2 = param_1;
    do {
      gte_ldv0(r0);
      gte_ldv1((SVECTOR *)((uVar6 & 0xffff) * 8 + param_2));
      gte_ldv2((SVECTOR *)((uVar6 >> 0x10) * 8 + param_2));
      gte_rtpt_b();
      r0_00 = (SVECTOR *)((uVar5 & 0xffff) * 8 + param_3);
      gte_ldRGB(iVar2 + 4);
      param_1 = iVar2 + 0x14;
      uVar5 = *(uint *)(iVar2 + 0x1c);
      uVar6 = *(uint *)(iVar2 + 0x20);
      r0 = (SVECTOR *)((uVar5 >> 0x10) * 8 + param_2);
      iVar1 = gte_stFLAG();
      if (-1 < iVar1) {
        gte_nclip_b();
        gte_ldv0((SVECTOR *)((uint)*(ushort *)(iVar2 + 0x10) * 8 + param_2));
        iVar2 = gte_stMAC0();
        if (0 < iVar2) {
          gte_stsxy3_f3(param_4);
          gte_rtps_b();
          iVar2 = gte_stFLAG();
          if (-1 < iVar2) {
            gte_avsz4_b();
            gte_ldv0(r0_00);
            iVar2 = gte_stOTZ();
            gte_ncds_b();
            puVar8 = (uint *)(((uint)(iVar2 - iVar4) >> (param_6 & 0x1f) & 0xffff) * 4 + iVar3);
            uVar7 = *puVar8;
            *param_4 = uVar7 & 0xffffff | 0x5000000;
            *puVar8 = ((uint)param_4 ^ uVar7) & 0xffffff ^ uVar7;
            gte_stSXY2();
            gte_stRGB2();
          }
        }
      }
      param_4 = param_4 + 0xc;
      param_5 = param_5 + -1;
      iVar2 = param_1;
    } while (param_5 != 0);
  }
  return param_1;
}

// GsPrstNG3 @ 8006fbac
int GsPrstNG3(int param_1,int param_2,u_long *param_3,int param_4,uint param_5,int param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  SVECTOR *r0;
  SVECTOR *r1;
  SVECTOR *r2;
  uint uVar4;
  uint *puVar5;
  
  iVar2 = *(int *)(param_6 + 4);
  if (param_4 != 0) {
    iVar3 = *(int *)(param_6 + 8);
    r0 = (SVECTOR *)((*(uint *)(param_1 + 0x10) & 0xffff) * 8 + param_2);
    r1 = (SVECTOR *)((*(uint *)(param_1 + 0x10) >> 0x10) * 8 + param_2);
    r2 = (SVECTOR *)((uint)*(ushort *)(param_1 + 0x14) * 8 + param_2);
    iVar1 = param_1;
    do {
      gte_ldv3(r0,r1,r2);
      gte_rtpt_b();
      param_1 = iVar1 + 0x18;
      r0 = (SVECTOR *)((*(uint *)(iVar1 + 0x28) & 0xffff) * 8 + param_2);
      r1 = (SVECTOR *)((*(uint *)(iVar1 + 0x28) >> 0x10) * 8 + param_2);
      r2 = (SVECTOR *)((uint)*(ushort *)(iVar1 + 0x2c) * 8 + param_2);
      iVar1 = gte_stFLAG();
      if (-1 < iVar1) {
        gte_nclip_b();
        iVar1 = gte_stMAC0();
        if (0 < iVar1) {
          gte_avsz3_b();
          iVar1 = gte_stOTZ();
          puVar5 = (uint *)(((uint)(iVar1 - iVar3) >> (param_5 & 0x1f) & 0xffff) * 4 + iVar2);
          uVar4 = *puVar5;
          *param_3 = uVar4 & 0xffffff | 0x6000000;
          *puVar5 = ((uint)param_3 ^ uVar4) & 0xffffff ^ uVar4;
          gte_stsxy3_g3(param_3);
        }
      }
      param_3 = param_3 + 0xe;
      param_4 = param_4 + -1;
      iVar1 = param_1;
    } while (param_4 != 0);
  }
  return param_1;
}

// GsPrstG3NL @ 8006fccc
int GsPrstG3NL(int param_1,int param_2,undefined4 param_3,u_long *param_4,int param_5,uint param_6,
              int param_7)

{
  int iVar1;
  int iVar2;
  int iVar3;
  SVECTOR *r0;
  SVECTOR *r1;
  SVECTOR *r2;
  uint uVar4;
  uint *puVar5;
  
  iVar2 = *(int *)(param_7 + 4);
  if (param_5 != 0) {
    iVar3 = *(int *)(param_7 + 8);
    r0 = (SVECTOR *)((uint)*(ushort *)(param_1 + 10) * 8 + param_2);
    r1 = (SVECTOR *)((uint)*(ushort *)(param_1 + 0xe) * 8 + param_2);
    r2 = (SVECTOR *)((uint)*(ushort *)(param_1 + 0x12) * 8 + param_2);
    iVar1 = param_1;
    do {
      gte_ldv3(r0,r1,r2);
      gte_rtpt_b();
      param_1 = iVar1 + 0x14;
      r0 = (SVECTOR *)((uint)*(ushort *)(iVar1 + 0x1e) * 8 + param_2);
      r1 = (SVECTOR *)((uint)*(ushort *)(iVar1 + 0x22) * 8 + param_2);
      r2 = (SVECTOR *)((uint)*(ushort *)(iVar1 + 0x26) * 8 + param_2);
      iVar1 = gte_stFLAG();
      if (-1 < iVar1) {
        gte_nclip_b();
        iVar1 = gte_stMAC0();
        if (0 < iVar1) {
          gte_avsz3_b();
          iVar1 = gte_stOTZ();
          puVar5 = (uint *)(((uint)(iVar1 - iVar3) >> (param_6 & 0x1f) & 0xffff) * 4 + iVar2);
          uVar4 = *puVar5;
          *param_4 = uVar4 & 0xffffff | 0x6000000;
          *puVar5 = ((uint)param_4 ^ uVar4) & 0xffffff ^ uVar4;
          gte_stsxy3_g3(param_4);
        }
      }
      param_4 = param_4 + 0xe;
      param_5 = param_5 + -1;
      iVar1 = param_1;
    } while (param_5 != 0);
  }
  return param_1;
}

// GsPrstG3L @ 8006fde8
int GsPrstG3L(int param_1,int param_2,int param_3,u_long *param_4,int param_5,uint param_6,
             int param_7)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint *puVar8;
  
  iVar2 = *(int *)(param_7 + 4);
  if (param_5 != 0) {
    iVar3 = *(int *)(param_7 + 8);
    do {
      uVar4 = *(uint *)(param_1 + 8);
      uVar5 = *(uint *)(param_1 + 0xc);
      uVar6 = *(uint *)(param_1 + 0x10);
      while( true ) {
        gte_ldv0((SVECTOR *)((uVar4 >> 0x10) * 8 + param_2));
        gte_ldv1((SVECTOR *)((uVar5 >> 0x10) * 8 + param_2));
        gte_ldv2((SVECTOR *)((uVar6 >> 0x10) * 8 + param_2));
        gte_rtpt_b();
        iVar1 = gte_stFLAG();
        if (iVar1 < 0) break;
        gte_nclip_b();
        gte_ldRGB(param_1 + 4);
        iVar1 = gte_stMAC0();
        if (iVar1 < 1) break;
        gte_avsz3_b();
        gte_ldv3((SVECTOR *)((uVar4 & 0xffff) * 8 + param_3),
                 (SVECTOR *)((uVar5 & 0xffff) * 8 + param_3),
                 (SVECTOR *)((uVar6 & 0xffff) * 8 + param_3));
        iVar7 = gte_stOTZ();
        gte_ncct_b();
        iVar1 = param_1 + 0x14;
        puVar8 = (uint *)(((uint)(iVar7 - iVar3) >> (param_6 & 0x1f) & 0xffff) * 4 + iVar2);
        uVar4 = *puVar8;
        *param_4 = uVar4 & 0xffffff | 0x6000000;
        *puVar8 = ((uint)param_4 ^ uVar4) & 0xffffff ^ uVar4;
        uVar4 = *(uint *)(param_1 + 0x1c);
        uVar5 = *(uint *)(param_1 + 0x20);
        uVar6 = *(uint *)(param_1 + 0x24);
        gte_stsxy3_g3(param_4);
        gte_strgb3_g3(param_4);
        param_4 = param_4 + 0xe;
        param_5 = param_5 + -1;
        param_1 = iVar1;
        if (param_5 == 0) {
          return iVar1;
        }
      }
      param_1 = param_1 + 0x14;
      param_4 = param_4 + 0xe;
      param_5 = param_5 + -1;
    } while (param_5 != 0);
  }
  return param_1;
}

// GsPrstG3LFG @ 8006ff68
int GsPrstG3LFG(int param_1,int param_2,int param_3,u_long *param_4,int param_5,uint param_6,
               int param_7)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint *puVar8;
  
  iVar2 = *(int *)(param_7 + 4);
  if (param_5 != 0) {
    iVar3 = *(int *)(param_7 + 8);
    do {
      uVar4 = *(uint *)(param_1 + 8);
      uVar5 = *(uint *)(param_1 + 0xc);
      uVar6 = *(uint *)(param_1 + 0x10);
      while( true ) {
        gte_ldv0((SVECTOR *)((uVar4 >> 0x10) * 8 + param_2));
        gte_ldv1((SVECTOR *)((uVar5 >> 0x10) * 8 + param_2));
        gte_ldv2((SVECTOR *)((uVar6 >> 0x10) * 8 + param_2));
        gte_rtpt_b();
        iVar1 = gte_stFLAG();
        if (iVar1 < 0) break;
        gte_nclip_b();
        gte_ldRGB(param_1 + 4);
        iVar1 = gte_stMAC0();
        if (iVar1 < 1) break;
        gte_avsz3_b();
        gte_ldv3((SVECTOR *)((uVar4 & 0xffff) * 8 + param_3),
                 (SVECTOR *)((uVar5 & 0xffff) * 8 + param_3),
                 (SVECTOR *)((uVar6 & 0xffff) * 8 + param_3));
        iVar7 = gte_stOTZ();
        gte_ncdt_b();
        iVar1 = param_1 + 0x14;
        puVar8 = (uint *)(((uint)(iVar7 - iVar3) >> (param_6 & 0x1f) & 0xffff) * 4 + iVar2);
        uVar4 = *puVar8;
        *param_4 = uVar4 & 0xffffff | 0x6000000;
        *puVar8 = ((uint)param_4 ^ uVar4) & 0xffffff ^ uVar4;
        uVar4 = *(uint *)(param_1 + 0x1c);
        uVar5 = *(uint *)(param_1 + 0x20);
        uVar6 = *(uint *)(param_1 + 0x24);
        gte_stsxy3_g3(param_4);
        gte_strgb3_g3(param_4);
        param_4 = param_4 + 0xe;
        param_5 = param_5 + -1;
        param_1 = iVar1;
        if (param_5 == 0) {
          return iVar1;
        }
      }
      param_1 = param_1 + 0x14;
      param_4 = param_4 + 0xe;
      param_5 = param_5 + -1;
    } while (param_5 != 0);
  }
  return param_1;
}

// GsPrstNG4 @ 800700ec
int GsPrstNG4(int param_1,int param_2,uint *param_3,int param_4,uint param_5,int param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  SVECTOR *r0;
  SVECTOR *r1;
  SVECTOR *r2;
  uint uVar5;
  uint *puVar6;
  
  iVar3 = *(int *)(param_6 + 4);
  if (param_4 != 0) {
    iVar4 = *(int *)(param_6 + 8);
    r0 = (SVECTOR *)((*(uint *)(param_1 + 0x14) & 0xffff) * 8 + param_2);
    r1 = (SVECTOR *)((*(uint *)(param_1 + 0x14) >> 0x10) * 8 + param_2);
    r2 = (SVECTOR *)((uint)*(ushort *)(param_1 + 0x18) * 8 + param_2);
    iVar2 = param_1;
    do {
      gte_ldv3(r0,r1,r2);
      gte_rtpt_b();
      param_1 = iVar2 + 0x1c;
      r0 = (SVECTOR *)((*(uint *)(iVar2 + 0x30) & 0xffff) * 8 + param_2);
      r1 = (SVECTOR *)((*(uint *)(iVar2 + 0x30) >> 0x10) * 8 + param_2);
      r2 = (SVECTOR *)((uint)*(ushort *)(iVar2 + 0x34) * 8 + param_2);
      iVar1 = gte_stFLAG();
      if (-1 < iVar1) {
        gte_nclip_b();
        gte_ldv0((SVECTOR *)((uint)*(ushort *)(iVar2 + 0x1a) * 8 + param_2));
        iVar2 = gte_stMAC0();
        if (0 < iVar2) {
          gte_stsxy3_g3(param_3);
          gte_rtps_b();
          iVar2 = gte_stFLAG();
          if (-1 < iVar2) {
            gte_avsz4_b();
            iVar2 = gte_stOTZ();
            gte_stSXY2();
            puVar6 = (uint *)(((uint)(iVar2 - iVar4) >> (param_5 & 0x1f) & 0xffff) * 4 + iVar3);
            uVar5 = *puVar6;
            *param_3 = uVar5 & 0xffffff | 0x8000000;
            *puVar6 = ((uint)param_3 ^ uVar5) & 0xffffff ^ uVar5;
          }
        }
      }
      param_3 = param_3 + 0x12;
      param_4 = param_4 + -1;
      iVar2 = param_1;
    } while (param_4 != 0);
  }
  return param_1;
}

// GsPrstG4NL @ 80070238
int GsPrstG4NL(int param_1,int param_2,undefined4 param_3,uint *param_4,int param_5,uint param_6,
              int param_7)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  SVECTOR *r0;
  SVECTOR *r1;
  SVECTOR *r2;
  uint uVar5;
  uint *puVar6;
  
  iVar3 = *(int *)(param_7 + 4);
  if (param_5 != 0) {
    iVar4 = *(int *)(param_7 + 8);
    r0 = (SVECTOR *)((uint)*(ushort *)(param_1 + 10) * 8 + param_2);
    r1 = (SVECTOR *)((uint)*(ushort *)(param_1 + 0xe) * 8 + param_2);
    r2 = (SVECTOR *)((uint)*(ushort *)(param_1 + 0x12) * 8 + param_2);
    iVar2 = param_1;
    do {
      gte_ldv3(r0,r1,r2);
      gte_rtpt_b();
      param_1 = iVar2 + 0x18;
      r0 = (SVECTOR *)((uint)*(ushort *)(iVar2 + 0x22) * 8 + param_2);
      r1 = (SVECTOR *)((uint)*(ushort *)(iVar2 + 0x26) * 8 + param_2);
      r2 = (SVECTOR *)((uint)*(ushort *)(iVar2 + 0x2a) * 8 + param_2);
      iVar1 = gte_stFLAG();
      if (-1 < iVar1) {
        gte_nclip_b();
        gte_ldv0((SVECTOR *)((uint)*(ushort *)(iVar2 + 0x16) * 8 + param_2));
        iVar2 = gte_stMAC0();
        if (0 < iVar2) {
          gte_stsxy3_g3(param_4);
          gte_rtps_b();
          iVar2 = gte_stFLAG();
          if (-1 < iVar2) {
            gte_avsz4_b();
            iVar2 = gte_stOTZ();
            puVar6 = (uint *)(((uint)(iVar2 - iVar4) >> (param_6 & 0x1f) & 0xffff) * 4 + iVar3);
            uVar5 = *puVar6;
            *param_4 = uVar5 & 0xffffff | 0x8000000;
            *puVar6 = ((uint)param_4 ^ uVar5) & 0xffffff ^ uVar5;
            gte_stSXY2();
          }
        }
      }
      param_4 = param_4 + 0x12;
      param_5 = param_5 + -1;
      iVar2 = param_1;
    } while (param_5 != 0);
  }
  return param_1;
}

// GsPrstG4L @ 80070384
int GsPrstG4L(int param_1,int param_2,int param_3,u_long *param_4,int param_5,uint param_6,
             int param_7)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  SVECTOR *r0;
  uint uVar5;
  SVECTOR *r0_00;
  uint uVar6;
  SVECTOR *r0_01;
  SVECTOR *r0_02;
  int iVar7;
  uint *puVar8;
  
  iVar2 = *(int *)(param_7 + 4);
  if (param_5 != 0) {
    iVar3 = *(int *)(param_7 + 8);
    do {
      uVar4 = *(uint *)(param_1 + 8);
      uVar5 = *(uint *)(param_1 + 0xc);
      uVar6 = *(uint *)(param_1 + 0x10);
      while( true ) {
        gte_ldv0((SVECTOR *)((uVar4 >> 0x10) * 8 + param_2));
        gte_ldv1((SVECTOR *)((uVar5 >> 0x10) * 8 + param_2));
        gte_ldv2((SVECTOR *)((uVar6 >> 0x10) * 8 + param_2));
        gte_rtpt_b();
        r0 = (SVECTOR *)((uVar4 & 0xffff) * 8 + param_3);
        r0_00 = (SVECTOR *)((uVar5 & 0xffff) * 8 + param_3);
        r0_01 = (SVECTOR *)((uVar6 & 0xffff) * 8 + param_3);
        r0_02 = (SVECTOR *)((*(uint *)(param_1 + 0x14) & 0xffff) * 8 + param_3);
        iVar1 = gte_stFLAG();
        if (iVar1 < 0) break;
        gte_nclip_b();
        gte_ldv0((SVECTOR *)((*(uint *)(param_1 + 0x14) >> 0x10) * 8 + param_2));
        iVar1 = gte_stMAC0();
        if (iVar1 < 1) break;
        gte_stsxy3_g3(param_4);
        gte_rtps_b();
        gte_ldv1(r0_00);
        gte_ldv2(r0_01);
        iVar1 = gte_stFLAG();
        if (iVar1 < 0) break;
        gte_avsz4_b();
        gte_ldv0(r0_02);
        gte_ldRGB(param_1 + 4);
        iVar7 = gte_stOTZ();
        gte_nccs_b();
        gte_stRGB2();
        gte_ldv0(r0);
        gte_ncct_b();
        iVar1 = param_1 + 0x18;
        puVar8 = (uint *)(((uint)(iVar7 - iVar3) >> (param_6 & 0x1f) & 0xffff) * 4 + iVar2);
        uVar4 = *puVar8;
        *param_4 = uVar4 & 0xffffff | 0x8000000;
        *puVar8 = ((uint)param_4 ^ uVar4) & 0xffffff ^ uVar4;
        uVar4 = *(uint *)(param_1 + 0x20);
        uVar5 = *(uint *)(param_1 + 0x24);
        uVar6 = *(uint *)(param_1 + 0x28);
        gte_stSXY2();
        gte_strgb3_g3(param_4);
        param_4 = param_4 + 0x12;
        param_5 = param_5 + -1;
        param_1 = iVar1;
        if (param_5 == 0) {
          return iVar1;
        }
      }
      param_1 = param_1 + 0x18;
      param_4 = param_4 + 0x12;
      param_5 = param_5 + -1;
    } while (param_5 != 0);
  }
  return param_1;
}

// GsPrstG4LFG @ 80070550
int GsPrstG4LFG(int param_1,int param_2,int param_3,u_long *param_4,int param_5,uint param_6,
               int param_7)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  SVECTOR *r0;
  uint uVar5;
  SVECTOR *r0_00;
  uint uVar6;
  SVECTOR *r0_01;
  SVECTOR *r0_02;
  int iVar7;
  uint *puVar8;
  
  iVar2 = *(int *)(param_7 + 4);
  if (param_5 != 0) {
    iVar3 = *(int *)(param_7 + 8);
    do {
      uVar4 = *(uint *)(param_1 + 8);
      uVar5 = *(uint *)(param_1 + 0xc);
      uVar6 = *(uint *)(param_1 + 0x10);
      while( true ) {
        gte_ldv0((SVECTOR *)((uVar4 >> 0x10) * 8 + param_2));
        gte_ldv1((SVECTOR *)((uVar5 >> 0x10) * 8 + param_2));
        gte_ldv2((SVECTOR *)((uVar6 >> 0x10) * 8 + param_2));
        gte_rtpt_b();
        r0 = (SVECTOR *)((uVar4 & 0xffff) * 8 + param_3);
        r0_00 = (SVECTOR *)((uVar5 & 0xffff) * 8 + param_3);
        r0_01 = (SVECTOR *)((uVar6 & 0xffff) * 8 + param_3);
        r0_02 = (SVECTOR *)((*(uint *)(param_1 + 0x14) & 0xffff) * 8 + param_3);
        iVar1 = gte_stFLAG();
        if (iVar1 < 0) break;
        gte_nclip_b();
        gte_ldv0((SVECTOR *)((*(uint *)(param_1 + 0x14) >> 0x10) * 8 + param_2));
        iVar1 = gte_stMAC0();
        if (iVar1 < 1) break;
        gte_stsxy3_g3(param_4);
        gte_rtps_b();
        gte_ldv1(r0_00);
        gte_ldv2(r0_01);
        iVar1 = gte_stFLAG();
        if (iVar1 < 0) break;
        gte_avsz4_b();
        gte_ldv0(r0_02);
        gte_ldRGB(param_1 + 4);
        iVar7 = gte_stOTZ();
        gte_ncds_b();
        gte_stRGB2();
        gte_ldv0(r0);
        gte_ncdt_b();
        iVar1 = param_1 + 0x18;
        puVar8 = (uint *)(((uint)(iVar7 - iVar3) >> (param_6 & 0x1f) & 0xffff) * 4 + iVar2);
        uVar4 = *puVar8;
        *param_4 = uVar4 & 0xffffff | 0x8000000;
        *puVar8 = ((uint)param_4 ^ uVar4) & 0xffffff ^ uVar4;
        uVar4 = *(uint *)(param_1 + 0x20);
        uVar5 = *(uint *)(param_1 + 0x24);
        uVar6 = *(uint *)(param_1 + 0x28);
        gte_stSXY2();
        gte_strgb3_g3(param_4);
        param_4 = param_4 + 0x12;
        param_5 = param_5 + -1;
        param_1 = iVar1;
        if (param_5 == 0) {
          return iVar1;
        }
      }
      param_1 = param_1 + 0x18;
      param_4 = param_4 + 0x12;
      param_5 = param_5 + -1;
    } while (param_5 != 0);
  }
  return param_1;
}

// GsPrstTNF3 @ 8007071c
int GsPrstTNF3(int param_1,int param_2,u_long *param_3,int param_4,uint param_5,int param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  SVECTOR *r0;
  SVECTOR *r1;
  SVECTOR *r2;
  uint uVar4;
  uint *puVar5;
  
  iVar2 = *(int *)(param_6 + 4);
  if (param_4 != 0) {
    iVar3 = *(int *)(param_6 + 8);
    r0 = (SVECTOR *)((*(uint *)(param_1 + 0x14) & 0xffff) * 8 + param_2);
    r1 = (SVECTOR *)((*(uint *)(param_1 + 0x14) >> 0x10) * 8 + param_2);
    r2 = (SVECTOR *)((uint)*(ushort *)(param_1 + 0x18) * 8 + param_2);
    iVar1 = param_1;
    do {
      gte_ldv3(r0,r1,r2);
      gte_rtpt_b();
      param_1 = iVar1 + 0x1c;
      r0 = (SVECTOR *)((*(uint *)(iVar1 + 0x30) & 0xffff) * 8 + param_2);
      r1 = (SVECTOR *)((*(uint *)(iVar1 + 0x30) >> 0x10) * 8 + param_2);
      r2 = (SVECTOR *)((uint)*(ushort *)(iVar1 + 0x34) * 8 + param_2);
      iVar1 = gte_stFLAG();
      if (-1 < iVar1) {
        gte_nclip_b();
        iVar1 = gte_stMAC0();
        if (0 < iVar1) {
          gte_avsz3_b();
          iVar1 = gte_stOTZ();
          puVar5 = (uint *)(((uint)(iVar1 - iVar3) >> (param_5 & 0x1f) & 0xffff) * 4 + iVar2);
          uVar4 = *puVar5;
          *param_3 = uVar4 & 0xffffff | 0x7000000;
          *puVar5 = ((uint)param_3 ^ uVar4) & 0xffffff ^ uVar4;
          gte_stsxy3_g3(param_3);
        }
      }
      param_3 = param_3 + 0x10;
      param_4 = param_4 + -1;
      iVar1 = param_1;
    } while (param_4 != 0);
  }
  return param_1;
}

// GsPrstTF3NL @ 8007083c
int GsPrstTF3NL(int param_1,int param_2,undefined4 param_3,u_long *param_4,int param_5,uint param_6,
               int param_7)

{
  int iVar1;
  int iVar2;
  int iVar3;
  SVECTOR *r0;
  SVECTOR *r1;
  SVECTOR *r2;
  uint uVar4;
  uint *puVar5;
  
  iVar2 = *(int *)(param_7 + 4);
  if (param_5 != 0) {
    iVar3 = *(int *)(param_7 + 8);
    r0 = (SVECTOR *)((uint)*(ushort *)(param_1 + 0x12) * 8 + param_2);
    r1 = (SVECTOR *)((*(uint *)(param_1 + 0x14) & 0xffff) * 8 + param_2);
    r2 = (SVECTOR *)((*(uint *)(param_1 + 0x14) >> 0x10) * 8 + param_2);
    iVar1 = param_1;
    do {
      gte_ldv3(r0,r1,r2);
      gte_rtpt_b();
      param_1 = iVar1 + 0x18;
      r0 = (SVECTOR *)((uint)*(ushort *)(iVar1 + 0x2a) * 8 + param_2);
      r1 = (SVECTOR *)((*(uint *)(iVar1 + 0x2c) & 0xffff) * 8 + param_2);
      r2 = (SVECTOR *)((*(uint *)(iVar1 + 0x2c) >> 0x10) * 8 + param_2);
      iVar1 = gte_stFLAG();
      if (-1 < iVar1) {
        gte_nclip_b();
        iVar1 = gte_stMAC0();
        if (0 < iVar1) {
          gte_avsz3_b();
          iVar1 = gte_stOTZ();
          puVar5 = (uint *)(((uint)(iVar1 - iVar3) >> (param_6 & 0x1f) & 0xffff) * 4 + iVar2);
          uVar4 = *puVar5;
          *param_4 = uVar4 & 0xffffff | 0x7000000;
          *puVar5 = ((uint)param_4 ^ uVar4) & 0xffffff ^ uVar4;
          gte_stsxy3_g3(param_4);
        }
      }
      param_4 = param_4 + 0x10;
      param_5 = param_5 + -1;
      iVar1 = param_1;
    } while (param_5 != 0);
  }
  return param_1;
}

// GsPrstTF3L @ 80070960
int GsPrstTF3L(int param_1,int param_2,int param_3,u_long *param_4,int param_5,uint param_6,
              int param_7)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  SVECTOR *r0;
  uint uVar6;
  uint *puVar7;
  
  iVar2 = *(int *)(param_7 + 4);
  if (param_5 != 0) {
    iVar3 = *(int *)(param_7 + 8);
    uVar4 = *(uint *)(param_1 + 0x10);
    uVar5 = *(uint *)(param_1 + 0x14);
    r0 = (SVECTOR *)((uVar4 >> 0x10) * 8 + param_2);
    iVar1 = param_1;
    do {
      gte_ldv0(r0);
      gte_ldv1((SVECTOR *)((uVar5 & 0xffff) * 8 + param_2));
      gte_ldv2((SVECTOR *)((uVar5 >> 0x10) * 8 + param_2));
      gte_rtpt_b();
      gte_ldRGB((int)*(char *)(iVar1 + 3) << 0x18 | 0x808080);
      uVar6 = uVar4 & 0xffff;
      param_1 = iVar1 + 0x18;
      uVar4 = *(uint *)(iVar1 + 0x28);
      uVar5 = *(uint *)(iVar1 + 0x2c);
      r0 = (SVECTOR *)((uVar4 >> 0x10) * 8 + param_2);
      iVar1 = gte_stFLAG();
      if (-1 < iVar1) {
        gte_nclip_b();
        iVar1 = gte_stMAC0();
        if (0 < iVar1) {
          gte_avsz3_b();
          gte_ldv0((SVECTOR *)(uVar6 * 8 + param_3));
          iVar1 = gte_stOTZ();
          gte_nccs_b();
          puVar7 = (uint *)(((uint)(iVar1 - iVar3) >> (param_6 & 0x1f) & 0xffff) * 4 + iVar2);
          uVar6 = *puVar7;
          *param_4 = uVar6 & 0xffffff | 0x7000000;
          *puVar7 = ((uint)param_4 ^ uVar6) & 0xffffff ^ uVar6;
          gte_stsxy3_g3(param_4);
          gte_stRGB2();
        }
      }
      param_4 = param_4 + 0x10;
      param_5 = param_5 + -1;
      iVar1 = param_1;
    } while (param_5 != 0);
  }
  return param_1;
}

// GsPrstTF3LFG @ 80070aa8
int GsPrstTF3LFG(int param_1,int param_2,int param_3,u_long *param_4,int param_5,uint param_6,
                int param_7)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  SVECTOR *r0;
  uint uVar6;
  uint *puVar7;
  
  iVar2 = *(int *)(param_7 + 4);
  if (param_5 != 0) {
    iVar3 = *(int *)(param_7 + 8);
    uVar4 = *(uint *)(param_1 + 0x10);
    uVar5 = *(uint *)(param_1 + 0x14);
    r0 = (SVECTOR *)((uVar4 >> 0x10) * 8 + param_2);
    iVar1 = param_1;
    do {
      gte_ldv0(r0);
      gte_ldv1((SVECTOR *)((uVar5 & 0xffff) * 8 + param_2));
      gte_ldv2((SVECTOR *)((uVar5 >> 0x10) * 8 + param_2));
      gte_rtpt_b();
      gte_ldRGB((int)*(char *)(iVar1 + 3) << 0x18 | 0x808080);
      uVar6 = uVar4 & 0xffff;
      param_1 = iVar1 + 0x18;
      uVar4 = *(uint *)(iVar1 + 0x28);
      uVar5 = *(uint *)(iVar1 + 0x2c);
      r0 = (SVECTOR *)((uVar4 >> 0x10) * 8 + param_2);
      iVar1 = gte_stFLAG();
      if (-1 < iVar1) {
        gte_nclip_b();
        iVar1 = gte_stMAC0();
        if (0 < iVar1) {
          gte_avsz3_b();
          gte_ldv0((SVECTOR *)(uVar6 * 8 + param_3));
          iVar1 = gte_stOTZ();
          gte_ncds_b();
          puVar7 = (uint *)(((uint)(iVar1 - iVar3) >> (param_6 & 0x1f) & 0xffff) * 4 + iVar2);
          uVar6 = *puVar7;
          *param_4 = uVar6 & 0xffffff | 0x7000000;
          *puVar7 = ((uint)param_4 ^ uVar6) & 0xffffff ^ uVar6;
          gte_stsxy3_g3(param_4);
          gte_stRGB2();
        }
      }
      param_4 = param_4 + 0x10;
      param_5 = param_5 + -1;
      iVar1 = param_1;
    } while (param_5 != 0);
  }
  return param_1;
}

// GsPrstTNF4 @ 80070bfc
int GsPrstTNF4(int param_1,int param_2,uint *param_3,int param_4,uint param_5,int param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  SVECTOR *r0;
  SVECTOR *r1;
  SVECTOR *r2;
  uint uVar5;
  uint *puVar6;
  
  iVar3 = *(int *)(param_6 + 4);
  if (param_4 != 0) {
    iVar4 = *(int *)(param_6 + 8);
    r0 = (SVECTOR *)((*(uint *)(param_1 + 0x18) & 0xffff) * 8 + param_2);
    r1 = (SVECTOR *)((*(uint *)(param_1 + 0x18) >> 0x10) * 8 + param_2);
    r2 = (SVECTOR *)((uint)*(ushort *)(param_1 + 0x1c) * 8 + param_2);
    iVar2 = param_1;
    do {
      gte_ldv3(r0,r1,r2);
      gte_rtpt_b();
      param_1 = iVar2 + 0x20;
      r0 = (SVECTOR *)((*(uint *)(iVar2 + 0x38) & 0xffff) * 8 + param_2);
      r1 = (SVECTOR *)((*(uint *)(iVar2 + 0x38) >> 0x10) * 8 + param_2);
      r2 = (SVECTOR *)((uint)*(ushort *)(iVar2 + 0x3c) * 8 + param_2);
      iVar1 = gte_stFLAG();
      if (-1 < iVar1) {
        gte_nclip_b();
        gte_ldv0((SVECTOR *)((uint)*(ushort *)(iVar2 + 0x1e) * 8 + param_2));
        iVar2 = gte_stMAC0();
        if (0 < iVar2) {
          gte_stsxy3_g3(param_3);
          gte_rtps_b();
          iVar2 = gte_stFLAG();
          if (-1 < iVar2) {
            gte_avsz4_b();
            iVar2 = gte_stOTZ();
            gte_stSXY2();
            puVar6 = (uint *)(((uint)(iVar2 - iVar4) >> (param_5 & 0x1f) & 0xffff) * 4 + iVar3);
            uVar5 = *puVar6;
            *param_3 = uVar5 & 0xffffff | 0x9000000;
            *puVar6 = ((uint)param_3 ^ uVar5) & 0xffffff ^ uVar5;
          }
        }
      }
      param_3 = param_3 + 0x14;
      param_4 = param_4 + -1;
      iVar2 = param_1;
    } while (param_4 != 0);
  }
  return param_1;
}

// GsPrstTF4NL @ 80070d48
int GsPrstTF4NL(int param_1,int param_2,undefined4 param_3,uint *param_4,int param_5,uint param_6,
               int param_7)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  SVECTOR *r0;
  SVECTOR *r1;
  SVECTOR *r2;
  uint uVar5;
  uint *puVar6;
  
  iVar3 = *(int *)(param_7 + 4);
  if (param_5 != 0) {
    iVar4 = *(int *)(param_7 + 8);
    r0 = (SVECTOR *)((uint)*(ushort *)(param_1 + 0x16) * 8 + param_2);
    r1 = (SVECTOR *)((*(uint *)(param_1 + 0x18) & 0xffff) * 8 + param_2);
    r2 = (SVECTOR *)((*(uint *)(param_1 + 0x18) >> 0x10) * 8 + param_2);
    iVar2 = param_1;
    do {
      gte_ldv3(r0,r1,r2);
      gte_rtpt_b();
      param_1 = iVar2 + 0x20;
      r0 = (SVECTOR *)((uint)*(ushort *)(iVar2 + 0x36) * 8 + param_2);
      r1 = (SVECTOR *)((*(uint *)(iVar2 + 0x38) & 0xffff) * 8 + param_2);
      r2 = (SVECTOR *)((*(uint *)(iVar2 + 0x38) >> 0x10) * 8 + param_2);
      iVar1 = gte_stFLAG();
      if (-1 < iVar1) {
        gte_nclip_b();
        gte_ldv0((SVECTOR *)((uint)*(ushort *)(iVar2 + 0x1c) * 8 + param_2));
        iVar2 = gte_stMAC0();
        if (0 < iVar2) {
          gte_stsxy3_g3(param_4);
          gte_rtps_b();
          iVar2 = gte_stFLAG();
          if (-1 < iVar2) {
            gte_avsz4_b();
            iVar2 = gte_stOTZ();
            gte_stSXY2();
            puVar6 = (uint *)(((uint)(iVar2 - iVar4) >> (param_6 & 0x1f) & 0xffff) * 4 + iVar3);
            uVar5 = *puVar6;
            *param_4 = uVar5 & 0xffffff | 0x9000000;
            *puVar6 = ((uint)param_4 ^ uVar5) & 0xffffff ^ uVar5;
          }
        }
      }
      param_4 = param_4 + 0x14;
      param_5 = param_5 + -1;
      iVar2 = param_1;
    } while (param_5 != 0);
  }
  return param_1;
}

// GsPrstTF4L @ 80070e98
int GsPrstTF4L(int param_1,int param_2,int param_3,uint *param_4,int param_5,uint param_6,
              int param_7)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  SVECTOR *r0;
  SVECTOR *r0_00;
  uint uVar7;
  uint *puVar8;
  
  iVar3 = *(int *)(param_7 + 4);
  if (param_5 != 0) {
    iVar4 = *(int *)(param_7 + 8);
    uVar5 = *(uint *)(param_1 + 0x14);
    uVar6 = *(uint *)(param_1 + 0x18);
    r0 = (SVECTOR *)((uVar5 >> 0x10) * 8 + param_2);
    iVar2 = param_1;
    do {
      gte_ldv0(r0);
      gte_ldv1((SVECTOR *)((uVar6 & 0xffff) * 8 + param_2));
      gte_ldv2((SVECTOR *)((uVar6 >> 0x10) * 8 + param_2));
      gte_rtpt_b();
      r0_00 = (SVECTOR *)((uVar5 & 0xffff) * 8 + param_3);
      param_1 = iVar2 + 0x20;
      uVar5 = *(uint *)(iVar2 + 0x34);
      uVar6 = *(uint *)(iVar2 + 0x38);
      r0 = (SVECTOR *)((uVar5 >> 0x10) * 8 + param_2);
      iVar1 = gte_stFLAG();
      if (-1 < iVar1) {
        gte_nclip_b();
        gte_ldv0((SVECTOR *)((uint)*(ushort *)(iVar2 + 0x1c) * 8 + param_2));
        iVar2 = gte_stMAC0();
        if (0 < iVar2) {
          gte_stsxy3_g3(param_4);
          gte_rtps_b();
          gte_ldRGB((int)*(char *)(param_1 + -0x1d) << 0x18 | 0x808080);
          iVar2 = gte_stFLAG();
          if (-1 < iVar2) {
            gte_avsz4_b();
            gte_ldv0(r0_00);
            iVar2 = gte_stOTZ();
            gte_nccs_b();
            puVar8 = (uint *)(((uint)(iVar2 - iVar4) >> (param_6 & 0x1f) & 0xffff) * 4 + iVar3);
            uVar7 = *puVar8;
            *param_4 = uVar7 & 0xffffff | 0x9000000;
            *puVar8 = ((uint)param_4 ^ uVar7) & 0xffffff ^ uVar7;
            gte_stSXY2();
            gte_stRGB2();
          }
        }
      }
      param_4 = param_4 + 0x14;
      param_5 = param_5 + -1;
      iVar2 = param_1;
    } while (param_5 != 0);
  }
  return param_1;
}

// GsPrstTF4LFG @ 80071010
int GsPrstTF4LFG(int param_1,int param_2,int param_3,uint *param_4,int param_5,uint param_6,
                int param_7)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  SVECTOR *r0;
  SVECTOR *r0_00;
  uint uVar7;
  uint *puVar8;
  
  iVar3 = *(int *)(param_7 + 4);
  if (param_5 != 0) {
    iVar4 = *(int *)(param_7 + 8);
    uVar5 = *(uint *)(param_1 + 0x14);
    uVar6 = *(uint *)(param_1 + 0x18);
    r0 = (SVECTOR *)((uVar5 >> 0x10) * 8 + param_2);
    iVar2 = param_1;
    do {
      gte_ldv0(r0);
      gte_ldv1((SVECTOR *)((uVar6 & 0xffff) * 8 + param_2));
      gte_ldv2((SVECTOR *)((uVar6 >> 0x10) * 8 + param_2));
      gte_rtpt_b();
      r0_00 = (SVECTOR *)((uVar5 & 0xffff) * 8 + param_3);
      param_1 = iVar2 + 0x20;
      uVar5 = *(uint *)(iVar2 + 0x34);
      uVar6 = *(uint *)(iVar2 + 0x38);
      r0 = (SVECTOR *)((uVar5 >> 0x10) * 8 + param_2);
      iVar1 = gte_stFLAG();
      if (-1 < iVar1) {
        gte_nclip_b();
        gte_ldv0((SVECTOR *)((uint)*(ushort *)(iVar2 + 0x1c) * 8 + param_2));
        iVar2 = gte_stMAC0();
        if (0 < iVar2) {
          gte_stsxy3_g3(param_4);
          gte_rtps_b();
          gte_ldRGB((int)*(char *)(param_1 + -0x1d) << 0x18 | 0x808080);
          iVar2 = gte_stFLAG();
          if (-1 < iVar2) {
            gte_avsz4_b();
            gte_ldv0(r0_00);
            iVar2 = gte_stOTZ();
            gte_ncds_b();
            puVar8 = (uint *)(((uint)(iVar2 - iVar4) >> (param_6 & 0x1f) & 0xffff) * 4 + iVar3);
            uVar7 = *puVar8;
            *param_4 = uVar7 & 0xffffff | 0x9000000;
            *puVar8 = ((uint)param_4 ^ uVar7) & 0xffffff ^ uVar7;
            gte_stSXY2();
            gte_stRGB2();
          }
        }
      }
      param_4 = param_4 + 0x14;
      param_5 = param_5 + -1;
      iVar2 = param_1;
    } while (param_5 != 0);
  }
  return param_1;
}

// GsPrstTNG3 @ 8007118c
int GsPrstTNG3(int param_1,int param_2,u_long *param_3,int param_4,uint param_5,int param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  SVECTOR *r0;
  SVECTOR *r1;
  SVECTOR *r2;
  uint uVar4;
  uint *puVar5;
  
  iVar2 = *(int *)(param_6 + 4);
  if (param_4 != 0) {
    iVar3 = *(int *)(param_6 + 8);
    r0 = (SVECTOR *)((*(uint *)(param_1 + 0x1c) & 0xffff) * 8 + param_2);
    r1 = (SVECTOR *)((*(uint *)(param_1 + 0x1c) >> 0x10) * 8 + param_2);
    r2 = (SVECTOR *)((uint)*(ushort *)(param_1 + 0x20) * 8 + param_2);
    iVar1 = param_1;
    do {
      gte_ldv3(r0,r1,r2);
      gte_rtpt_b();
      param_1 = iVar1 + 0x24;
      r0 = (SVECTOR *)((*(uint *)(iVar1 + 0x40) & 0xffff) * 8 + param_2);
      r1 = (SVECTOR *)((*(uint *)(iVar1 + 0x40) >> 0x10) * 8 + param_2);
      r2 = (SVECTOR *)((uint)*(ushort *)(iVar1 + 0x44) * 8 + param_2);
      iVar1 = gte_stFLAG();
      if (-1 < iVar1) {
        gte_nclip_b();
        iVar1 = gte_stMAC0();
        if (0 < iVar1) {
          gte_avsz3_b();
          iVar1 = gte_stOTZ();
          puVar5 = (uint *)(((uint)(iVar1 - iVar3) >> (param_5 & 0x1f) & 0xffff) * 4 + iVar2);
          uVar4 = *puVar5;
          *param_3 = uVar4 & 0xffffff | 0x9000000;
          *puVar5 = ((uint)param_3 ^ uVar4) & 0xffffff ^ uVar4;
          gte_stsxy3_gt3(param_3);
        }
      }
      param_3 = param_3 + 0x14;
      param_4 = param_4 + -1;
      iVar1 = param_1;
    } while (param_4 != 0);
  }
  return param_1;
}

// GsPrstTG3NL @ 800712ac
int GsPrstTG3NL(int param_1,int param_2,undefined4 param_3,u_long *param_4,int param_5,uint param_6,
               int param_7)

{
  int iVar1;
  int iVar2;
  int iVar3;
  SVECTOR *r0;
  SVECTOR *r1;
  SVECTOR *r2;
  uint uVar4;
  uint *puVar5;
  
  iVar2 = *(int *)(param_7 + 4);
  if (param_5 != 0) {
    iVar3 = *(int *)(param_7 + 8);
    r0 = (SVECTOR *)((uint)*(ushort *)(param_1 + 0x12) * 8 + param_2);
    r1 = (SVECTOR *)((uint)*(ushort *)(param_1 + 0x16) * 8 + param_2);
    r2 = (SVECTOR *)((uint)*(ushort *)(param_1 + 0x1a) * 8 + param_2);
    iVar1 = param_1;
    do {
      gte_ldv3(r0,r1,r2);
      gte_rtpt_b();
      param_1 = iVar1 + 0x1c;
      r0 = (SVECTOR *)((uint)*(ushort *)(iVar1 + 0x2e) * 8 + param_2);
      r1 = (SVECTOR *)((uint)*(ushort *)(iVar1 + 0x32) * 8 + param_2);
      r2 = (SVECTOR *)((uint)*(ushort *)(iVar1 + 0x36) * 8 + param_2);
      iVar1 = gte_stFLAG();
      if (-1 < iVar1) {
        gte_nclip_b();
        iVar1 = gte_stMAC0();
        if (0 < iVar1) {
          gte_avsz3_b();
          iVar1 = gte_stOTZ();
          puVar5 = (uint *)(((uint)(iVar1 - iVar3) >> (param_6 & 0x1f) & 0xffff) * 4 + iVar2);
          uVar4 = *puVar5;
          *param_4 = uVar4 & 0xffffff | 0x9000000;
          *puVar5 = ((uint)param_4 ^ uVar4) & 0xffffff ^ uVar4;
          gte_stsxy3_gt3(param_4);
        }
      }
      param_4 = param_4 + 0x14;
      param_5 = param_5 + -1;
      iVar1 = param_1;
    } while (param_5 != 0);
  }
  return param_1;
}

// GsPrstTG3L @ 800713c8
int GsPrstTG3L(int param_1,int param_2,int param_3,u_long *param_4,int param_5,uint param_6,
              int param_7)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint *puVar8;
  
  iVar2 = *(int *)(param_7 + 4);
  if (param_5 != 0) {
    iVar3 = *(int *)(param_7 + 8);
    do {
      uVar4 = *(uint *)(param_1 + 0x10);
      uVar5 = *(uint *)(param_1 + 0x14);
      uVar6 = *(uint *)(param_1 + 0x18);
      while( true ) {
        gte_ldv0((SVECTOR *)((uVar4 >> 0x10) * 8 + param_2));
        gte_ldv1((SVECTOR *)((uVar5 >> 0x10) * 8 + param_2));
        gte_ldv2((SVECTOR *)((uVar6 >> 0x10) * 8 + param_2));
        gte_rtpt_b();
        gte_ldRGB((int)*(char *)(param_1 + 3) << 0x18 | 0x808080);
        iVar1 = gte_stFLAG();
        if (iVar1 < 0) break;
        gte_nclip_b();
        iVar1 = gte_stMAC0();
        if (iVar1 < 1) break;
        gte_avsz3_b();
        gte_ldv3((SVECTOR *)((uVar4 & 0xffff) * 8 + param_3),
                 (SVECTOR *)((uVar5 & 0xffff) * 8 + param_3),
                 (SVECTOR *)((uVar6 & 0xffff) * 8 + param_3));
        iVar7 = gte_stOTZ();
        gte_ncct_b();
        iVar1 = param_1 + 0x1c;
        puVar8 = (uint *)(((uint)(iVar7 - iVar3) >> (param_6 & 0x1f) & 0xffff) * 4 + iVar2);
        uVar4 = *puVar8;
        *param_4 = uVar4 & 0xffffff | 0x9000000;
        *puVar8 = ((uint)param_4 ^ uVar4) & 0xffffff ^ uVar4;
        uVar4 = *(uint *)(param_1 + 0x2c);
        uVar5 = *(uint *)(param_1 + 0x30);
        uVar6 = *(uint *)(param_1 + 0x34);
        gte_stsxy3_gt3(param_4);
        gte_strgb3_gt3(param_4);
        param_4 = param_4 + 0x14;
        param_5 = param_5 + -1;
        param_1 = iVar1;
        if (param_5 == 0) {
          return iVar1;
        }
      }
      param_1 = param_1 + 0x1c;
      param_4 = param_4 + 0x14;
      param_5 = param_5 + -1;
    } while (param_5 != 0);
  }
  return param_1;
}

// GsPrstTG3LFG @ 8007155c
int GsPrstTG3LFG(int param_1,int param_2,int param_3,u_long *param_4,int param_5,uint param_6,
                int param_7)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint *puVar8;
  
  iVar2 = *(int *)(param_7 + 4);
  if (param_5 != 0) {
    iVar3 = *(int *)(param_7 + 8);
    do {
      uVar4 = *(uint *)(param_1 + 0x10);
      uVar5 = *(uint *)(param_1 + 0x14);
      uVar6 = *(uint *)(param_1 + 0x18);
      while( true ) {
        gte_ldv0((SVECTOR *)((uVar4 >> 0x10) * 8 + param_2));
        gte_ldv1((SVECTOR *)((uVar5 >> 0x10) * 8 + param_2));
        gte_ldv2((SVECTOR *)((uVar6 >> 0x10) * 8 + param_2));
        gte_rtpt_b();
        gte_ldRGB((int)*(char *)(param_1 + 3) << 0x18 | 0x808080);
        iVar1 = gte_stFLAG();
        if (iVar1 < 0) break;
        gte_nclip_b();
        iVar1 = gte_stMAC0();
        if (iVar1 < 1) break;
        gte_avsz3_b();
        gte_ldv3((SVECTOR *)((uVar4 & 0xffff) * 8 + param_3),
                 (SVECTOR *)((uVar5 & 0xffff) * 8 + param_3),
                 (SVECTOR *)((uVar6 & 0xffff) * 8 + param_3));
        iVar7 = gte_stOTZ();
        gte_ncdt_b();
        iVar1 = param_1 + 0x1c;
        puVar8 = (uint *)(((uint)(iVar7 - iVar3) >> (param_6 & 0x1f) & 0xffff) * 4 + iVar2);
        uVar4 = *puVar8;
        *param_4 = uVar4 & 0xffffff | 0x9000000;
        *puVar8 = ((uint)param_4 ^ uVar4) & 0xffffff ^ uVar4;
        uVar4 = *(uint *)(param_1 + 0x2c);
        uVar5 = *(uint *)(param_1 + 0x30);
        uVar6 = *(uint *)(param_1 + 0x34);
        gte_stsxy3_gt3(param_4);
        gte_strgb3_gt3(param_4);
        param_4 = param_4 + 0x14;
        param_5 = param_5 + -1;
        param_1 = iVar1;
        if (param_5 == 0) {
          return iVar1;
        }
      }
      param_1 = param_1 + 0x1c;
      param_4 = param_4 + 0x14;
      param_5 = param_5 + -1;
    } while (param_5 != 0);
  }
  return param_1;
}

// GsPrstTNG4 @ 800716fc
int GsPrstTNG4(int param_1,int param_2,uint *param_3,int param_4,uint param_5,int param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  SVECTOR *r0;
  SVECTOR *r1;
  SVECTOR *r2;
  uint uVar5;
  uint *puVar6;
  
  iVar3 = *(int *)(param_6 + 4);
  if (param_4 != 0) {
    iVar4 = *(int *)(param_6 + 8);
    r0 = (SVECTOR *)((*(uint *)(param_1 + 0x24) & 0xffff) * 8 + param_2);
    r1 = (SVECTOR *)((*(uint *)(param_1 + 0x24) >> 0x10) * 8 + param_2);
    r2 = (SVECTOR *)((uint)*(ushort *)(param_1 + 0x28) * 8 + param_2);
    iVar2 = param_1;
    do {
      gte_ldv3(r0,r1,r2);
      gte_rtpt_b();
      param_1 = iVar2 + 0x2c;
      r0 = (SVECTOR *)((*(uint *)(iVar2 + 0x50) & 0xffff) * 8 + param_2);
      r1 = (SVECTOR *)((*(uint *)(iVar2 + 0x50) >> 0x10) * 8 + param_2);
      r2 = (SVECTOR *)((uint)*(ushort *)(iVar2 + 0x54) * 8 + param_2);
      iVar1 = gte_stFLAG();
      if (-1 < iVar1) {
        gte_nclip_b();
        gte_ldv0((SVECTOR *)((uint)*(ushort *)(iVar2 + 0x2a) * 8 + param_2));
        iVar2 = gte_stMAC0();
        if (0 < iVar2) {
          gte_stsxy3_gt3(param_3);
          gte_rtps_b();
          iVar2 = gte_stFLAG();
          if (-1 < iVar2) {
            gte_avsz4_b();
            iVar2 = gte_stOTZ();
            gte_stSXY2();
            puVar6 = (uint *)(((uint)(iVar2 - iVar4) >> (param_5 & 0x1f) & 0xffff) * 4 + iVar3);
            uVar5 = *puVar6;
            *param_3 = uVar5 & 0xffffff | 0xc000000;
            *puVar6 = ((uint)param_3 ^ uVar5) & 0xffffff ^ uVar5;
          }
        }
      }
      param_3 = param_3 + 0x1a;
      param_4 = param_4 + -1;
      iVar2 = param_1;
    } while (param_4 != 0);
  }
  return param_1;
}

// GsPrstTG4NL @ 80071848
int GsPrstTG4NL(int param_1,int param_2,undefined4 param_3,uint *param_4,int param_5,uint param_6,
               int param_7)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  SVECTOR *r0;
  SVECTOR *r1;
  SVECTOR *r2;
  uint uVar5;
  uint *puVar6;
  
  iVar3 = *(int *)(param_7 + 4);
  if (param_5 != 0) {
    iVar4 = *(int *)(param_7 + 8);
    r0 = (SVECTOR *)((uint)*(ushort *)(param_1 + 0x16) * 8 + param_2);
    r1 = (SVECTOR *)((uint)*(ushort *)(param_1 + 0x1a) * 8 + param_2);
    r2 = (SVECTOR *)((uint)*(ushort *)(param_1 + 0x1e) * 8 + param_2);
    iVar2 = param_1;
    do {
      gte_ldv3(r0,r1,r2);
      gte_rtpt_b();
      param_1 = iVar2 + 0x24;
      r0 = (SVECTOR *)((uint)*(ushort *)(iVar2 + 0x3a) * 8 + param_2);
      r1 = (SVECTOR *)((uint)*(ushort *)(iVar2 + 0x3e) * 8 + param_2);
      r2 = (SVECTOR *)((uint)*(ushort *)(iVar2 + 0x42) * 8 + param_2);
      iVar1 = gte_stFLAG();
      if (-1 < iVar1) {
        gte_nclip_b();
        gte_ldv0((SVECTOR *)((uint)*(ushort *)(iVar2 + 0x22) * 8 + param_2));
        iVar2 = gte_stMAC0();
        if (0 < iVar2) {
          gte_stsxy3_gt3(param_4);
          gte_rtps_b();
          iVar2 = gte_stFLAG();
          if (-1 < iVar2) {
            gte_avsz4_b();
            iVar2 = gte_stOTZ();
            puVar6 = (uint *)(((uint)(iVar2 - iVar4) >> (param_6 & 0x1f) & 0xffff) * 4 + iVar3);
            uVar5 = *puVar6;
            *param_4 = uVar5 & 0xffffff | 0xc000000;
            *puVar6 = ((uint)param_4 ^ uVar5) & 0xffffff ^ uVar5;
            gte_stSXY2();
          }
        }
      }
      param_4 = param_4 + 0x1a;
      param_5 = param_5 + -1;
      iVar2 = param_1;
    } while (param_5 != 0);
  }
  return param_1;
}

// GsPrstTG4L @ 80071994
int GsPrstTG4L(int param_1,int param_2,int param_3,u_long *param_4,int param_5,uint param_6,
              int param_7)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  SVECTOR *r0;
  uint uVar5;
  SVECTOR *r0_00;
  uint uVar6;
  SVECTOR *r0_01;
  SVECTOR *r0_02;
  int iVar7;
  uint *puVar8;
  
  iVar2 = *(int *)(param_7 + 4);
  if (param_5 != 0) {
    iVar3 = *(int *)(param_7 + 8);
    do {
      uVar4 = *(uint *)(param_1 + 0x14);
      uVar5 = *(uint *)(param_1 + 0x18);
      uVar6 = *(uint *)(param_1 + 0x1c);
      while( true ) {
        gte_ldv0((SVECTOR *)((uVar4 >> 0x10) * 8 + param_2));
        gte_ldv1((SVECTOR *)((uVar5 >> 0x10) * 8 + param_2));
        gte_ldv2((SVECTOR *)((uVar6 >> 0x10) * 8 + param_2));
        gte_rtpt_b();
        gte_ldRGB((int)*(char *)(param_1 + 3) << 0x18 | 0x808080);
        r0 = (SVECTOR *)((uVar4 & 0xffff) * 8 + param_3);
        r0_00 = (SVECTOR *)((uVar5 & 0xffff) * 8 + param_3);
        r0_01 = (SVECTOR *)((uVar6 & 0xffff) * 8 + param_3);
        r0_02 = (SVECTOR *)((*(uint *)(param_1 + 0x20) & 0xffff) * 8 + param_3);
        iVar1 = gte_stFLAG();
        if (iVar1 < 0) break;
        gte_nclip_b();
        gte_ldv0((SVECTOR *)((*(uint *)(param_1 + 0x20) >> 0x10) * 8 + param_2));
        iVar1 = gte_stMAC0();
        if (iVar1 < 1) break;
        gte_stsxy3_gt3(param_4);
        gte_rtps_b();
        gte_ldv1(r0_00);
        gte_ldv2(r0_01);
        iVar1 = gte_stFLAG();
        if (iVar1 < 0) break;
        gte_avsz4_b();
        gte_ldv0(r0_02);
        iVar7 = gte_stOTZ();
        gte_nccs_b();
        gte_stRGB2();
        gte_ldv0(r0);
        gte_ncct_b();
        iVar1 = param_1 + 0x24;
        puVar8 = (uint *)(((uint)(iVar7 - iVar3) >> (param_6 & 0x1f) & 0xffff) * 4 + iVar2);
        uVar4 = *puVar8;
        *param_4 = uVar4 & 0xffffff | 0xc000000;
        *puVar8 = ((uint)param_4 ^ uVar4) & 0xffffff ^ uVar4;
        uVar4 = *(uint *)(param_1 + 0x38);
        uVar5 = *(uint *)(param_1 + 0x3c);
        uVar6 = *(uint *)(param_1 + 0x40);
        gte_stSXY2();
        gte_strgb3_gt3(param_4);
        param_4 = param_4 + 0x1a;
        param_5 = param_5 + -1;
        param_1 = iVar1;
        if (param_5 == 0) {
          return iVar1;
        }
      }
      param_1 = param_1 + 0x24;
      param_4 = param_4 + 0x1a;
      param_5 = param_5 + -1;
    } while (param_5 != 0);
  }
  return param_1;
}

// GsPrstTG4LFG @ 80071b74
int GsPrstTG4LFG(int param_1,int param_2,int param_3,u_long *param_4,int param_5,uint param_6,
                int param_7)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  SVECTOR *r0;
  uint uVar5;
  SVECTOR *r0_00;
  uint uVar6;
  SVECTOR *r0_01;
  SVECTOR *r0_02;
  int iVar7;
  uint *puVar8;
  
  iVar2 = *(int *)(param_7 + 4);
  if (param_5 != 0) {
    iVar3 = *(int *)(param_7 + 8);
    do {
      uVar4 = *(uint *)(param_1 + 0x14);
      uVar5 = *(uint *)(param_1 + 0x18);
      uVar6 = *(uint *)(param_1 + 0x1c);
      while( true ) {
        gte_ldv0((SVECTOR *)((uVar4 >> 0x10) * 8 + param_2));
        gte_ldv1((SVECTOR *)((uVar5 >> 0x10) * 8 + param_2));
        gte_ldv2((SVECTOR *)((uVar6 >> 0x10) * 8 + param_2));
        gte_rtpt_b();
        gte_ldRGB((int)*(char *)(param_1 + 3) << 0x18 | 0x808080);
        r0 = (SVECTOR *)((uVar4 & 0xffff) * 8 + param_3);
        r0_00 = (SVECTOR *)((uVar5 & 0xffff) * 8 + param_3);
        r0_01 = (SVECTOR *)((uVar6 & 0xffff) * 8 + param_3);
        r0_02 = (SVECTOR *)((*(uint *)(param_1 + 0x20) & 0xffff) * 8 + param_3);
        iVar1 = gte_stFLAG();
        if (iVar1 < 0) break;
        gte_nclip_b();
        gte_ldv0((SVECTOR *)((*(uint *)(param_1 + 0x20) >> 0x10) * 8 + param_2));
        iVar1 = gte_stMAC0();
        if (iVar1 < 1) break;
        gte_stsxy3_gt3(param_4);
        gte_rtps_b();
        gte_ldv1(r0_00);
        gte_ldv2(r0_01);
        iVar1 = gte_stFLAG();
        if (iVar1 < 0) break;
        gte_avsz4_b();
        gte_ldv0(r0_02);
        iVar7 = gte_stOTZ();
        gte_ncds_b();
        gte_stRGB2();
        gte_ldv0(r0);
        gte_ncdt_b();
        iVar1 = param_1 + 0x24;
        puVar8 = (uint *)(((uint)(iVar7 - iVar3) >> (param_6 & 0x1f) & 0xffff) * 4 + iVar2);
        uVar4 = *puVar8;
        *param_4 = uVar4 & 0xffffff | 0xc000000;
        *puVar8 = ((uint)param_4 ^ uVar4) & 0xffffff ^ uVar4;
        uVar4 = *(uint *)(param_1 + 0x38);
        uVar5 = *(uint *)(param_1 + 0x3c);
        uVar6 = *(uint *)(param_1 + 0x40);
        gte_stSXY2();
        gte_strgb3_gt3(param_4);
        param_4 = param_4 + 0x1a;
        param_5 = param_5 + -1;
        param_1 = iVar1;
        if (param_5 == 0) {
          return iVar1;
        }
      }
      param_1 = param_1 + 0x24;
      param_4 = param_4 + 0x1a;
      param_5 = param_5 + -1;
    } while (param_5 != 0);
  }
  return param_1;
}

// GsTMDdivF3L @ 80071d5c
/* Possible DVF3_01.OBJ/GsTMDdivF3LFG */

undefined4
GsTMDdivF3L(short *param_1,SVECTOR *param_2,SVECTOR *param_3,undefined4 param_4,uint param_5,
           uint param_6,int param_7,SVECTOR *param_8)

{
  undefined1 *puVar1;
  uint uVar2;
  uint *puVar3;
  int iVar4;
  long lVar5;
  undefined4 in_v1;
  uint uVar6;
  SVECTOR *pSVar7;
  uint uVar8;
  short *psVar9;
  SVECTOR *pSVar10;
  byte *pbVar11;
  SVECTOR *v2;
  SVECTOR *_3;
  SVECTOR *_2;
  uint uVar12;
  short *psVar13;
  undefined8 uVar14;
  ushort local_48 [2];
  long lStack_44;
  SVECTOR *local_40;
  SVECTOR *local_38;
  
  uVar14 = CONCAT44(in_v1,param_4);
  _2 = param_8 + 3;
  _3 = param_8 + 6;
  v2 = param_8 + 9;
  local_38 = param_8 + 0xc;
  *(SVECTOR **)(param_8 + 0x15) = _2;
  *(SVECTOR **)&param_8[0x15].vz = _3;
  *(SVECTOR **)(param_8 + 0x16) = v2;
  uVar12 = 0;
  if (param_5 != 0) {
    pbVar11 = (byte *)((int)param_1 + 3);
    pSVar10 = param_2;
    psVar13 = param_1;
    local_40 = param_3;
    do {
      psVar9 = (short *)uVar14;
      pSVar7 = param_2 + *(ushort *)(pbVar11 + 7);
      puVar1 = (undefined1 *)((int)&pSVar7->vy + 1);
      uVar2 = (uint)puVar1 & 3;
      uVar8 = (uint)pSVar7 & 3;
      uVar6 = (*(int *)(puVar1 + -uVar2) << (3 - uVar2) * 8 |
              (uint)((ulonglong)uVar14 >> 0x20) & 0xffffffffU >> (uVar2 + 1) * 8) &
              -1 << (4 - uVar8) * 8 | *(uint *)((int)pSVar7 - uVar8) >> uVar8 * 8;
      puVar1 = (undefined1 *)((int)&pSVar7->pad + 1);
      uVar2 = (uint)puVar1 & 3;
      uVar8 = (uint)&pSVar7->vz & 3;
      uVar8 = (*(int *)(puVar1 + -uVar2) << (3 - uVar2) * 8 |
              (uint)param_1 & 0xffffffffU >> (uVar2 + 1) * 8) & -1 << (4 - uVar8) * 8 |
              *(uint *)((int)&pSVar7->vz - uVar8) >> uVar8 * 8;
      puVar1 = (undefined1 *)((int)&param_8[3].vy + 1);
      uVar2 = (uint)puVar1 & 3;
      puVar3 = (uint *)(puVar1 + -uVar2);
      *puVar3 = *puVar3 & -1 << (uVar2 + 1) * 8 | uVar6 >> (3 - uVar2) * 8;
      uVar2 = (uint)_2 & 3;
      *(uint *)((int)_2 - uVar2) =
           *(uint *)((int)_2 - uVar2) & 0xffffffffU >> (4 - uVar2) * 8 | uVar6 << uVar2 * 8;
      puVar1 = (undefined1 *)((int)&param_8[3].pad + 1);
      uVar2 = (uint)puVar1 & 3;
      puVar3 = (uint *)(puVar1 + -uVar2);
      *puVar3 = *puVar3 & -1 << (uVar2 + 1) * 8 | uVar8 >> (3 - uVar2) * 8;
      uVar2 = (uint)&param_8[3].vz & 3;
      puVar3 = (uint *)((int)&param_8[3].vz - uVar2);
      *puVar3 = *puVar3 & 0xffffffffU >> (4 - uVar2) * 8 | uVar8 << uVar2 * 8;
      pSVar7 = param_2 + *(ushort *)(pbVar11 + 9);
      puVar1 = (undefined1 *)((int)&pSVar7->vy + 1);
      uVar2 = (uint)puVar1 & 3;
      uVar8 = (uint)pSVar7 & 3;
      uVar6 = (*(int *)(puVar1 + -uVar2) << (3 - uVar2) * 8 | uVar6 & 0xffffffffU >> (uVar2 + 1) * 8
              ) & -1 << (4 - uVar8) * 8 | *(uint *)((int)pSVar7 - uVar8) >> uVar8 * 8;
      puVar1 = (undefined1 *)((int)&pSVar7->pad + 1);
      uVar2 = (uint)puVar1 & 3;
      uVar8 = (uint)&pSVar7->vz & 3;
      uVar8 = (*(int *)(puVar1 + -uVar2) << (3 - uVar2) * 8 |
              (uint)pSVar10 & 0xffffffffU >> (uVar2 + 1) * 8) & -1 << (4 - uVar8) * 8 |
              *(uint *)((int)&pSVar7->vz - uVar8) >> uVar8 * 8;
      puVar1 = (undefined1 *)((int)&param_8[6].vy + 1);
      uVar2 = (uint)puVar1 & 3;
      puVar3 = (uint *)(puVar1 + -uVar2);
      *puVar3 = *puVar3 & -1 << (uVar2 + 1) * 8 | uVar6 >> (3 - uVar2) * 8;
      uVar2 = (uint)_3 & 3;
      *(uint *)((int)_3 - uVar2) =
           *(uint *)((int)_3 - uVar2) & 0xffffffffU >> (4 - uVar2) * 8 | uVar6 << uVar2 * 8;
      puVar1 = (undefined1 *)((int)&param_8[6].pad + 1);
      uVar2 = (uint)puVar1 & 3;
      puVar3 = (uint *)(puVar1 + -uVar2);
      *puVar3 = *puVar3 & -1 << (uVar2 + 1) * 8 | uVar8 >> (3 - uVar2) * 8;
      uVar2 = (uint)&param_8[6].vz & 3;
      puVar3 = (uint *)((int)&param_8[6].vz - uVar2);
      *puVar3 = *puVar3 & 0xffffffffU >> (4 - uVar2) * 8 | uVar8 << uVar2 * 8;
      pSVar10 = param_2 + *(ushort *)(pbVar11 + 0xb);
      puVar1 = (undefined1 *)((int)&pSVar10->vy + 1);
      uVar2 = (uint)puVar1 & 3;
      uVar8 = (uint)pSVar10 & 3;
      uVar6 = (*(int *)(puVar1 + -uVar2) << (3 - uVar2) * 8 | uVar6 & 0xffffffffU >> (uVar2 + 1) * 8
              ) & -1 << (4 - uVar8) * 8 | *(uint *)((int)pSVar10 - uVar8) >> uVar8 * 8;
      puVar1 = (undefined1 *)((int)&pSVar10->pad + 1);
      uVar2 = (uint)puVar1 & 3;
      uVar8 = (uint)&pSVar10->vz & 3;
      uVar8 = (*(int *)(puVar1 + -uVar2) << (3 - uVar2) * 8 |
              (uint)param_3 & 0xffffffffU >> (uVar2 + 1) * 8) & -1 << (4 - uVar8) * 8 |
              *(uint *)((int)&pSVar10->vz - uVar8) >> uVar8 * 8;
      puVar1 = (undefined1 *)((int)&param_8[9].vy + 1);
      uVar2 = (uint)puVar1 & 3;
      puVar3 = (uint *)(puVar1 + -uVar2);
      *puVar3 = *puVar3 & -1 << (uVar2 + 1) * 8 | uVar6 >> (3 - uVar2) * 8;
      uVar2 = (uint)v2 & 3;
      *(uint *)((int)v2 - uVar2) =
           *(uint *)((int)v2 - uVar2) & 0xffffffffU >> (4 - uVar2) * 8 | uVar6 << uVar2 * 8;
      puVar1 = (undefined1 *)((int)&param_8[9].pad + 1);
      uVar2 = (uint)puVar1 & 3;
      puVar3 = (uint *)(puVar1 + -uVar2);
      *puVar3 = *puVar3 & -1 << (uVar2 + 1) * 8 | uVar8 >> (3 - uVar2) * 8;
      uVar2 = (uint)&param_8[9].vz & 3;
      puVar3 = (uint *)((int)&param_8[9].vz - uVar2);
      *puVar3 = *puVar3 & 0xffffffffU >> (4 - uVar2) * 8 | uVar8 << uVar2 * 8;
      pSVar7 = local_40 + *(ushort *)(pbVar11 + 5);
      pSVar10 = _3;
      param_3 = v2;
      lVar5 = RotAverageNclipColorCol3
                        (_2,_3,v2,local_40 + *(ushort *)(pbVar11 + 5),
                         local_40 + *(ushort *)(pbVar11 + 5),pSVar7,(CVECTOR *)(psVar13 + 2),
                         (long *)(param_8 + 5),(long *)(param_8 + 8),(long *)(param_8 + 0xb),
                         (CVECTOR *)(param_8 + 2),(CVECTOR *)&param_8[7].vz,
                         (CVECTOR *)&param_8[10].vz,(long *)local_48,&lStack_44);
      uVar14 = CONCAT44(pSVar7,psVar9);
      param_1 = &param_8[5].vz;
      if (0 < lVar5) {
        FUN_80071f94(&param_8[5].vz,&param_8[8].vz,&param_8[0xb].vz);
        iVar4 = DAT_800be4e8;
        param_3 = (SVECTOR *)0x0;
        *(uint *)&param_8[2].vz =
             *(int *)(param_7 + 4) +
             ((uint)local_48[0] - *(int *)(param_7 + 8) >> (param_6 & 0x1f)) * 4;
        *(byte *)((int)&param_8[2].vy + 1) = *pbVar11 | (byte)(iVar4 << 1);
        pSVar10 = param_8;
        uVar14 = RCpolyF3A();
        param_1 = psVar9;
      }
      param_4 = (undefined4)uVar14;
      pbVar11 = pbVar11 + 0x10;
      uVar12 = uVar12 + 1;
      psVar13 = psVar13 + 8;
    } while (uVar12 < param_5);
  }
  return param_4;
}

// FUN_80071f94 @ 80071f94
/* Possible REG04.OBJ/ReadSZfifo3 */

void FUN_80071f94(long *param_1,long *param_2,long *param_3)

{
  gte_stsz3(param_1,param_2,param_3);
  return;
}

// RotAverageNclipColorCol3 @ 80071fb4
/* WARNING: Instruction at (ram,0x80072008) overlaps instruction at (ram,0x80072004)
    */

long RotAverageNclipColorCol3
               (SVECTOR *_2,SVECTOR *_3,SVECTOR *v2,SVECTOR *v3,SVECTOR *v4,SVECTOR *v5,CVECTOR *v6,
               long *sxy0,long *sxy1,long *sxy2,CVECTOR *v7,CVECTOR *v8,CVECTOR *v9,long *otz,
               long *flag)

{
  long lVar1;
  undefined4 uVar2;
  CVECTOR *pCVar3;
  CVECTOR *r1;
  CVECTOR *r2;
  undefined1 auStackX_0 [16];
  
  gte_ldv3(_2,_3,v2);
  gte_rtpt_b();
  uVar2 = gte_stFLAG();
  **(undefined4 **)((int)register0x00000074 + 0x38) = uVar2;
  gte_nclip_b();
  pCVar3 = *(CVECTOR **)((int)register0x00000074 + 0x18);
  lVar1 = gte_stMAC0();
  if (lVar1 < 1) {
    gte_ldv3(v3,*(SVECTOR **)((int)register0x00000074 + 0x10),
             *(SVECTOR **)((int)register0x00000074 + 0x14));
  }
  else {
    gte_ldv3(v3,*(SVECTOR **)((int)register0x00000074 + 0x10),
             *(SVECTOR **)((int)register0x00000074 + 0x14));
    gte_ldrgb(pCVar3);
    gte_ncct_b();
    pCVar3 = *(CVECTOR **)((int)register0x00000074 + 0x28);
    r1 = *(CVECTOR **)((int)register0x00000074 + 0x2c);
    r2 = *(CVECTOR **)((int)register0x00000074 + 0x30);
    gte_stsxy3(*(long **)((int)register0x00000074 + 0x1c),*(long **)((int)register0x00000074 + 0x20)
               ,*(long **)((int)register0x00000074 + 0x24));
    gte_strgb3(pCVar3,r1,r2);
    gte_avsz3_b();
    uVar2 = gte_stOTZ();
    **(undefined4 **)((int)register0x00000074 + 0x34) = uVar2;
  }
  return lVar1;
}

// FUN_80072084 @ 80072084
/* [game (recovered)] Recovered by pointer scan: address is referenced as a function pointer but was
   absent from the original REA extraction. */

undefined4
FUN_80072084(short *param_1,SVECTOR *param_2,SVECTOR *param_3,undefined4 param_4,uint param_5,
            uint param_6,int param_7,SVECTOR *param_8)

{
  undefined1 *puVar1;
  uint uVar2;
  uint *puVar3;
  int iVar4;
  long lVar5;
  undefined4 in_v1;
  uint uVar6;
  SVECTOR *pSVar7;
  uint uVar8;
  short *psVar9;
  SVECTOR *pSVar10;
  byte *pbVar11;
  SVECTOR *v2;
  SVECTOR *_3;
  SVECTOR *_2;
  uint uVar12;
  short *psVar13;
  undefined8 uVar14;
  ushort auStack_48 [2];
  long lStack_44;
  SVECTOR *pSStack_40;
  SVECTOR *pSStack_38;
  
  uVar14 = CONCAT44(in_v1,param_4);
  _2 = param_8 + 3;
  _3 = param_8 + 6;
  v2 = param_8 + 9;
  pSStack_38 = param_8 + 0xc;
  *(SVECTOR **)(param_8 + 0x15) = _2;
  *(SVECTOR **)&param_8[0x15].vz = _3;
  *(SVECTOR **)(param_8 + 0x16) = v2;
  uVar12 = 0;
  if (param_5 != 0) {
    pbVar11 = (byte *)((int)param_1 + 3);
    pSVar10 = param_2;
    psVar13 = param_1;
    pSStack_40 = param_3;
    do {
      psVar9 = (short *)uVar14;
      pSVar7 = param_2 + *(ushort *)(pbVar11 + 7);
      puVar1 = (undefined1 *)((int)&pSVar7->vy + 1);
      uVar2 = (uint)puVar1 & 3;
      uVar8 = (uint)pSVar7 & 3;
      uVar6 = (*(int *)(puVar1 + -uVar2) << (3 - uVar2) * 8 |
              (uint)((ulonglong)uVar14 >> 0x20) & 0xffffffffU >> (uVar2 + 1) * 8) &
              -1 << (4 - uVar8) * 8 | *(uint *)((int)pSVar7 - uVar8) >> uVar8 * 8;
      puVar1 = (undefined1 *)((int)&pSVar7->pad + 1);
      uVar2 = (uint)puVar1 & 3;
      uVar8 = (uint)&pSVar7->vz & 3;
      uVar8 = (*(int *)(puVar1 + -uVar2) << (3 - uVar2) * 8 |
              (uint)param_1 & 0xffffffffU >> (uVar2 + 1) * 8) & -1 << (4 - uVar8) * 8 |
              *(uint *)((int)&pSVar7->vz - uVar8) >> uVar8 * 8;
      puVar1 = (undefined1 *)((int)&param_8[3].vy + 1);
      uVar2 = (uint)puVar1 & 3;
      puVar3 = (uint *)(puVar1 + -uVar2);
      *puVar3 = *puVar3 & -1 << (uVar2 + 1) * 8 | uVar6 >> (3 - uVar2) * 8;
      uVar2 = (uint)_2 & 3;
      *(uint *)((int)_2 - uVar2) =
           *(uint *)((int)_2 - uVar2) & 0xffffffffU >> (4 - uVar2) * 8 | uVar6 << uVar2 * 8;
      puVar1 = (undefined1 *)((int)&param_8[3].pad + 1);
      uVar2 = (uint)puVar1 & 3;
      puVar3 = (uint *)(puVar1 + -uVar2);
      *puVar3 = *puVar3 & -1 << (uVar2 + 1) * 8 | uVar8 >> (3 - uVar2) * 8;
      uVar2 = (uint)&param_8[3].vz & 3;
      puVar3 = (uint *)((int)&param_8[3].vz - uVar2);
      *puVar3 = *puVar3 & 0xffffffffU >> (4 - uVar2) * 8 | uVar8 << uVar2 * 8;
      pSVar7 = param_2 + *(ushort *)(pbVar11 + 9);
      puVar1 = (undefined1 *)((int)&pSVar7->vy + 1);
      uVar2 = (uint)puVar1 & 3;
      uVar8 = (uint)pSVar7 & 3;
      uVar6 = (*(int *)(puVar1 + -uVar2) << (3 - uVar2) * 8 | uVar6 & 0xffffffffU >> (uVar2 + 1) * 8
              ) & -1 << (4 - uVar8) * 8 | *(uint *)((int)pSVar7 - uVar8) >> uVar8 * 8;
      puVar1 = (undefined1 *)((int)&pSVar7->pad + 1);
      uVar2 = (uint)puVar1 & 3;
      uVar8 = (uint)&pSVar7->vz & 3;
      uVar8 = (*(int *)(puVar1 + -uVar2) << (3 - uVar2) * 8 |
              (uint)pSVar10 & 0xffffffffU >> (uVar2 + 1) * 8) & -1 << (4 - uVar8) * 8 |
              *(uint *)((int)&pSVar7->vz - uVar8) >> uVar8 * 8;
      puVar1 = (undefined1 *)((int)&param_8[6].vy + 1);
      uVar2 = (uint)puVar1 & 3;
      puVar3 = (uint *)(puVar1 + -uVar2);
      *puVar3 = *puVar3 & -1 << (uVar2 + 1) * 8 | uVar6 >> (3 - uVar2) * 8;
      uVar2 = (uint)_3 & 3;
      *(uint *)((int)_3 - uVar2) =
           *(uint *)((int)_3 - uVar2) & 0xffffffffU >> (4 - uVar2) * 8 | uVar6 << uVar2 * 8;
      puVar1 = (undefined1 *)((int)&param_8[6].pad + 1);
      uVar2 = (uint)puVar1 & 3;
      puVar3 = (uint *)(puVar1 + -uVar2);
      *puVar3 = *puVar3 & -1 << (uVar2 + 1) * 8 | uVar8 >> (3 - uVar2) * 8;
      uVar2 = (uint)&param_8[6].vz & 3;
      puVar3 = (uint *)((int)&param_8[6].vz - uVar2);
      *puVar3 = *puVar3 & 0xffffffffU >> (4 - uVar2) * 8 | uVar8 << uVar2 * 8;
      pSVar10 = param_2 + *(ushort *)(pbVar11 + 0xb);
      puVar1 = (undefined1 *)((int)&pSVar10->vy + 1);
      uVar2 = (uint)puVar1 & 3;
      uVar8 = (uint)pSVar10 & 3;
      uVar6 = (*(int *)(puVar1 + -uVar2) << (3 - uVar2) * 8 | uVar6 & 0xffffffffU >> (uVar2 + 1) * 8
              ) & -1 << (4 - uVar8) * 8 | *(uint *)((int)pSVar10 - uVar8) >> uVar8 * 8;
      puVar1 = (undefined1 *)((int)&pSVar10->pad + 1);
      uVar2 = (uint)puVar1 & 3;
      uVar8 = (uint)&pSVar10->vz & 3;
      uVar8 = (*(int *)(puVar1 + -uVar2) << (3 - uVar2) * 8 |
              (uint)param_3 & 0xffffffffU >> (uVar2 + 1) * 8) & -1 << (4 - uVar8) * 8 |
              *(uint *)((int)&pSVar10->vz - uVar8) >> uVar8 * 8;
      puVar1 = (undefined1 *)((int)&param_8[9].vy + 1);
      uVar2 = (uint)puVar1 & 3;
      puVar3 = (uint *)(puVar1 + -uVar2);
      *puVar3 = *puVar3 & -1 << (uVar2 + 1) * 8 | uVar6 >> (3 - uVar2) * 8;
      uVar2 = (uint)v2 & 3;
      *(uint *)((int)v2 - uVar2) =
           *(uint *)((int)v2 - uVar2) & 0xffffffffU >> (4 - uVar2) * 8 | uVar6 << uVar2 * 8;
      puVar1 = (undefined1 *)((int)&param_8[9].pad + 1);
      uVar2 = (uint)puVar1 & 3;
      puVar3 = (uint *)(puVar1 + -uVar2);
      *puVar3 = *puVar3 & -1 << (uVar2 + 1) * 8 | uVar8 >> (3 - uVar2) * 8;
      uVar2 = (uint)&param_8[9].vz & 3;
      puVar3 = (uint *)((int)&param_8[9].vz - uVar2);
      *puVar3 = *puVar3 & 0xffffffffU >> (4 - uVar2) * 8 | uVar8 << uVar2 * 8;
      pSVar7 = pSStack_40 + *(ushort *)(pbVar11 + 5);
      pSVar10 = _3;
      param_3 = v2;
      lVar5 = RotAverageNclipColorDpq3
                        (_2,_3,v2,pSStack_40 + *(ushort *)(pbVar11 + 5),
                         pSStack_40 + *(ushort *)(pbVar11 + 5),pSVar7,(CVECTOR *)(psVar13 + 2),
                         (long *)(param_8 + 5),(long *)(param_8 + 8),(long *)(param_8 + 0xb),
                         (CVECTOR *)(param_8 + 2),(CVECTOR *)&param_8[7].vz,
                         (CVECTOR *)&param_8[10].vz,(long *)auStack_48,&lStack_44);
      uVar14 = CONCAT44(pSVar7,psVar9);
      param_1 = &param_8[5].vz;
      if (0 < lVar5) {
        FUN_80071f94(&param_8[5].vz,&param_8[8].vz,&param_8[0xb].vz);
        iVar4 = DAT_800be4e8;
        param_3 = (SVECTOR *)0x0;
        *(uint *)&param_8[2].vz =
             *(int *)(param_7 + 4) +
             ((uint)auStack_48[0] - *(int *)(param_7 + 8) >> (param_6 & 0x1f)) * 4;
        *(byte *)((int)&param_8[2].vy + 1) = *pbVar11 | (byte)(iVar4 << 1);
        pSVar10 = param_8;
        uVar14 = RCpolyF3A();
        param_1 = psVar9;
      }
      param_4 = (undefined4)uVar14;
      pbVar11 = pbVar11 + 0x10;
      uVar12 = uVar12 + 1;
      psVar13 = psVar13 + 8;
    } while (uVar12 < param_5);
  }
  return param_4;
}

// RotAverageNclipColorDpq3 @ 800722bc
/* WARNING: Instruction at (ram,0x80072310) overlaps instruction at (ram,0x8007230c)
    */

long RotAverageNclipColorDpq3
               (SVECTOR *_2,SVECTOR *_3,SVECTOR *v2,SVECTOR *v3,SVECTOR *v4,SVECTOR *v5,CVECTOR *v6,
               long *sxy0,long *sxy1,long *sxy2,CVECTOR *v7,CVECTOR *v8,CVECTOR *v9,long *otz,
               long *flag)

{
  long lVar1;
  undefined4 uVar2;
  CVECTOR *pCVar3;
  CVECTOR *r1;
  CVECTOR *r2;
  undefined1 auStackX_0 [16];
  
  gte_ldv3(_2,_3,v2);
  gte_rtpt_b();
  uVar2 = gte_stFLAG();
  **(undefined4 **)((int)register0x00000074 + 0x38) = uVar2;
  gte_nclip_b();
  pCVar3 = *(CVECTOR **)((int)register0x00000074 + 0x18);
  lVar1 = gte_stMAC0();
  if (lVar1 < 1) {
    gte_ldv3(v3,*(SVECTOR **)((int)register0x00000074 + 0x10),
             *(SVECTOR **)((int)register0x00000074 + 0x14));
  }
  else {
    gte_ldv3(v3,*(SVECTOR **)((int)register0x00000074 + 0x10),
             *(SVECTOR **)((int)register0x00000074 + 0x14));
    gte_ldrgb(pCVar3);
    gte_ncdt_b();
    pCVar3 = *(CVECTOR **)((int)register0x00000074 + 0x28);
    r1 = *(CVECTOR **)((int)register0x00000074 + 0x2c);
    r2 = *(CVECTOR **)((int)register0x00000074 + 0x30);
    gte_stsxy3(*(long **)((int)register0x00000074 + 0x1c),*(long **)((int)register0x00000074 + 0x20)
               ,*(long **)((int)register0x00000074 + 0x24));
    gte_strgb3(pCVar3,r1,r2);
    gte_avsz3_b();
    uVar2 = gte_stOTZ();
    **(undefined4 **)((int)register0x00000074 + 0x34) = uVar2;
  }
  return lVar1;
}

// GsTMDdivF3NL @ 8007238c
long * GsTMDdivF3NL(int param_1,int param_2,SVECTOR *param_3,long *param_4,uint param_5,uint param_6
                   ,int param_7,int param_8)

{
  uint uVar1;
  uint *puVar2;
  uint uVar3;
  long lVar4;
  undefined4 in_v1;
  uint uVar5;
  uint uVar6;
  byte *pbVar7;
  SVECTOR *v2;
  SVECTOR *_3;
  SVECTOR *_2;
  uint uVar8;
  undefined4 uVar9;
  long *plVar10;
  undefined8 uVar11;
  long lStack_48;
  ushort local_44 [2];
  long alStack_40 [2];
  long *local_38;
  
  uVar11 = CONCAT44(in_v1,param_4);
  _2 = (SVECTOR *)(param_8 + 0x18);
  _3 = (SVECTOR *)(param_8 + 0x30);
  v2 = (SVECTOR *)(param_8 + 0x48);
  local_38 = (long *)(param_8 + 0x60);
  *(SVECTOR **)(param_8 + 0xa8) = _2;
  *(SVECTOR **)(param_8 + 0xac) = _3;
  *(SVECTOR **)(param_8 + 0xb0) = v2;
  uVar8 = 0;
  plVar10 = param_4;
  if (param_5 != 0) {
    pbVar7 = (byte *)(param_1 + 3);
    do {
      uVar9 = (undefined4)uVar11;
      uVar3 = (uint)*(ushort *)(pbVar7 + 7) * 8 + param_2;
      uVar1 = uVar3 + 3 & 3;
      uVar6 = uVar3 & 3;
      uVar5 = (*(int *)((uVar3 + 3) - uVar1) << (3 - uVar1) * 8 |
              (uint)((ulonglong)uVar11 >> 0x20) & 0xffffffffU >> (uVar1 + 1) * 8) &
              -1 << (4 - uVar6) * 8 | *(uint *)(uVar3 - uVar6) >> uVar6 * 8;
      uVar1 = uVar3 + 7 & 3;
      uVar6 = uVar3 + 4 & 3;
      uVar6 = (*(int *)((uVar3 + 7) - uVar1) << (3 - uVar1) * 8 |
              (uint)param_3 & 0xffffffffU >> (uVar1 + 1) * 8) & -1 << (4 - uVar6) * 8 |
              *(uint *)((uVar3 + 4) - uVar6) >> uVar6 * 8;
      uVar1 = param_8 + 0x1bU & 3;
      puVar2 = (uint *)((param_8 + 0x1bU) - uVar1);
      *puVar2 = *puVar2 & -1 << (uVar1 + 1) * 8 | uVar5 >> (3 - uVar1) * 8;
      uVar1 = (uint)_2 & 3;
      *(uint *)((int)_2 - uVar1) =
           *(uint *)((int)_2 - uVar1) & 0xffffffffU >> (4 - uVar1) * 8 | uVar5 << uVar1 * 8;
      uVar1 = param_8 + 0x1fU & 3;
      puVar2 = (uint *)((param_8 + 0x1fU) - uVar1);
      *puVar2 = *puVar2 & -1 << (uVar1 + 1) * 8 | uVar6 >> (3 - uVar1) * 8;
      uVar1 = param_8 + 0x1cU & 3;
      puVar2 = (uint *)((param_8 + 0x1cU) - uVar1);
      *puVar2 = *puVar2 & 0xffffffffU >> (4 - uVar1) * 8 | uVar6 << uVar1 * 8;
      uVar3 = (uint)*(ushort *)(pbVar7 + 9) * 8 + param_2;
      uVar1 = uVar3 + 3 & 3;
      uVar6 = uVar3 & 3;
      uVar5 = (*(int *)((uVar3 + 3) - uVar1) << (3 - uVar1) * 8 |
              uVar5 & 0xffffffffU >> (uVar1 + 1) * 8) & -1 << (4 - uVar6) * 8 |
              *(uint *)(uVar3 - uVar6) >> uVar6 * 8;
      uVar1 = uVar3 + 7 & 3;
      uVar6 = uVar3 + 4 & 3;
      uVar6 = (*(int *)((uVar3 + 7) - uVar1) << (3 - uVar1) * 8 |
              (uint)param_4 & 0xffffffffU >> (uVar1 + 1) * 8) & -1 << (4 - uVar6) * 8 |
              *(uint *)((uVar3 + 4) - uVar6) >> uVar6 * 8;
      uVar1 = param_8 + 0x33U & 3;
      puVar2 = (uint *)((param_8 + 0x33U) - uVar1);
      *puVar2 = *puVar2 & -1 << (uVar1 + 1) * 8 | uVar5 >> (3 - uVar1) * 8;
      uVar1 = (uint)_3 & 3;
      *(uint *)((int)_3 - uVar1) =
           *(uint *)((int)_3 - uVar1) & 0xffffffffU >> (4 - uVar1) * 8 | uVar5 << uVar1 * 8;
      uVar1 = param_8 + 0x37U & 3;
      puVar2 = (uint *)((param_8 + 0x37U) - uVar1);
      *puVar2 = *puVar2 & -1 << (uVar1 + 1) * 8 | uVar6 >> (3 - uVar1) * 8;
      uVar1 = param_8 + 0x34U & 3;
      puVar2 = (uint *)((param_8 + 0x34U) - uVar1);
      *puVar2 = *puVar2 & 0xffffffffU >> (4 - uVar1) * 8 | uVar6 << uVar1 * 8;
      param_4 = (long *)(param_8 + 0x28);
      uVar3 = (uint)*(ushort *)(pbVar7 + 0xb) * 8 + param_2;
      uVar1 = uVar3 + 3 & 3;
      uVar6 = uVar3 & 3;
      uVar5 = (*(int *)((uVar3 + 3) - uVar1) << (3 - uVar1) * 8 |
              uVar5 & 0xffffffffU >> (uVar1 + 1) * 8) & -1 << (4 - uVar6) * 8 |
              *(uint *)(uVar3 - uVar6) >> uVar6 * 8;
      uVar1 = uVar3 + 7 & 3;
      uVar6 = uVar3 + 4 & 3;
      uVar6 = (*(int *)((uVar3 + 7) - uVar1) << (3 - uVar1) * 8 |
              param_5 & 0xffffffffU >> (uVar1 + 1) * 8) & -1 << (4 - uVar6) * 8 |
              *(uint *)((uVar3 + 4) - uVar6) >> uVar6 * 8;
      uVar1 = param_8 + 0x4bU & 3;
      puVar2 = (uint *)((param_8 + 0x4bU) - uVar1);
      *puVar2 = *puVar2 & -1 << (uVar1 + 1) * 8 | uVar5 >> (3 - uVar1) * 8;
      uVar1 = (uint)v2 & 3;
      *(uint *)((int)v2 - uVar1) =
           *(uint *)((int)v2 - uVar1) & 0xffffffffU >> (4 - uVar1) * 8 | uVar5 << uVar1 * 8;
      uVar1 = param_8 + 0x4fU & 3;
      puVar2 = (uint *)((param_8 + 0x4fU) - uVar1);
      *puVar2 = *puVar2 & -1 << (uVar1 + 1) * 8 | uVar6 >> (3 - uVar1) * 8;
      uVar1 = param_8 + 0x4cU & 3;
      puVar2 = (uint *)((param_8 + 0x4cU) - uVar1);
      *puVar2 = *puVar2 & 0xffffffffU >> (4 - uVar1) * 8 | uVar6 << uVar1 * 8;
      param_3 = v2;
      lVar4 = RotAverageNclip3(_2,_3,v2,param_4,(long *)(param_8 + 0x40),(long *)(param_8 + 0x58),
                               &lStack_48,(long *)local_44,alStack_40);
      uVar11 = CONCAT44(uVar5,uVar9);
      if (0 < lVar4) {
        FUN_80071f94(param_8 + 0x2c,param_8 + 0x44,param_8 + 0x5c);
        *(uint *)(param_8 + 0x14) =
             *(int *)(param_7 + 4) +
             ((uint)local_44[0] - *(int *)(param_7 + 8) >> (param_6 & 0x1f)) * 4;
        param_3 = (SVECTOR *)0x0;
        *(undefined4 *)(param_8 + 0x10) = *(undefined4 *)(pbVar7 + 1);
        *(byte *)(param_8 + 0x13) = *pbVar7 | (byte)(DAT_800be4e8 << 1);
        param_4 = local_38;
        uVar11 = RCpolyF3A(uVar9,param_8);
      }
      plVar10 = (long *)uVar11;
      uVar8 = uVar8 + 1;
      pbVar7 = pbVar7 + 0x10;
    } while (uVar8 < param_5);
  }
  return plVar10;
}

// RotAverageNclip3 @ 80072574
long RotAverageNclip3(SVECTOR *_2,SVECTOR *_3,SVECTOR *v2,long *sxy0,long *sxy1,long *sxy2,long *p,
                     long *otz,long *flag)

{
  long lVar1;
  undefined4 uVar2;
  long *r0;
  undefined1 auStackX_0 [16];
  
  gte_ldv3(_2,_3,v2);
  gte_rtpt_b();
  uVar2 = gte_stFLAG();
  **(undefined4 **)((int)register0x00000074 + 0x20) = uVar2;
  gte_nclip_b();
  r0 = *(long **)((int)register0x00000074 + 0x18);
  lVar1 = gte_stMAC0();
  if (0 < lVar1) {
    gte_stsxy3(sxy0,*(long **)((int)register0x00000074 + 0x10),
               *(long **)((int)register0x00000074 + 0x14));
    gte_stdp(r0);
    gte_avsz3_b();
    uVar2 = gte_stOTZ();
    **(undefined4 **)((int)register0x00000074 + 0x1c) = uVar2;
  }
  return lVar1;
}

// GsTMDdivNF3 @ 80072604
SVECTOR * GsTMDdivNF3(int param_1,int param_2,SVECTOR *param_3,long *param_4,uint param_5,
                     long *param_6,int param_7)

{
  uint uVar1;
  uint *puVar2;
  uint uVar3;
  long lVar4;
  undefined4 in_v1;
  uint uVar5;
  uint uVar6;
  long *sxy0;
  long *plVar7;
  byte *pbVar8;
  SVECTOR *v2;
  SVECTOR *_3;
  SVECTOR *_2;
  long *plVar9;
  undefined4 uVar10;
  SVECTOR *pSVar11;
  undefined8 uVar12;
  long lStack_48;
  ushort local_44 [2];
  long alStack_40 [2];
  long *local_38;
  
  uVar12 = CONCAT44(in_v1,param_3);
  plVar9 = (long *)0x0;
  _2 = (SVECTOR *)(param_7 + 0x18);
  _3 = (SVECTOR *)(param_7 + 0x30);
  v2 = (SVECTOR *)(param_7 + 0x48);
  plVar7 = (long *)(param_7 + 0x60);
  *(SVECTOR **)(param_7 + 0xa8) = _2;
  *(SVECTOR **)(param_7 + 0xac) = _3;
  *(SVECTOR **)(param_7 + 0xb0) = v2;
  pSVar11 = param_3;
  if (param_4 != (long *)0x0) {
    pbVar8 = (byte *)(param_1 + 3);
    sxy0 = param_4;
    local_38 = plVar7;
    do {
      uVar10 = (undefined4)uVar12;
      uVar3 = (uint)*(ushort *)(pbVar8 + 5) * 8 + param_2;
      uVar1 = uVar3 + 3 & 3;
      uVar6 = uVar3 & 3;
      uVar5 = (*(int *)((uVar3 + 3) - uVar1) << (3 - uVar1) * 8 |
              (uint)((ulonglong)uVar12 >> 0x20) & 0xffffffffU >> (uVar1 + 1) * 8) &
              -1 << (4 - uVar6) * 8 | *(uint *)(uVar3 - uVar6) >> uVar6 * 8;
      uVar1 = uVar3 + 7 & 3;
      uVar6 = uVar3 + 4 & 3;
      uVar6 = (*(int *)((uVar3 + 7) - uVar1) << (3 - uVar1) * 8 |
              (uint)param_3 & 0xffffffffU >> (uVar1 + 1) * 8) & -1 << (4 - uVar6) * 8 |
              *(uint *)((uVar3 + 4) - uVar6) >> uVar6 * 8;
      uVar1 = param_7 + 0x1bU & 3;
      puVar2 = (uint *)((param_7 + 0x1bU) - uVar1);
      *puVar2 = *puVar2 & -1 << (uVar1 + 1) * 8 | uVar5 >> (3 - uVar1) * 8;
      uVar1 = (uint)_2 & 3;
      *(uint *)((int)_2 - uVar1) =
           *(uint *)((int)_2 - uVar1) & 0xffffffffU >> (4 - uVar1) * 8 | uVar5 << uVar1 * 8;
      uVar1 = param_7 + 0x1fU & 3;
      puVar2 = (uint *)((param_7 + 0x1fU) - uVar1);
      *puVar2 = *puVar2 & -1 << (uVar1 + 1) * 8 | uVar6 >> (3 - uVar1) * 8;
      uVar1 = param_7 + 0x1cU & 3;
      puVar2 = (uint *)((param_7 + 0x1cU) - uVar1);
      *puVar2 = *puVar2 & 0xffffffffU >> (4 - uVar1) * 8 | uVar6 << uVar1 * 8;
      uVar3 = (uint)*(ushort *)(pbVar8 + 7) * 8 + param_2;
      uVar1 = uVar3 + 3 & 3;
      uVar6 = uVar3 & 3;
      uVar5 = (*(int *)((uVar3 + 3) - uVar1) << (3 - uVar1) * 8 |
              uVar5 & 0xffffffffU >> (uVar1 + 1) * 8) & -1 << (4 - uVar6) * 8 |
              *(uint *)(uVar3 - uVar6) >> uVar6 * 8;
      uVar1 = uVar3 + 7 & 3;
      uVar6 = uVar3 + 4 & 3;
      uVar6 = (*(int *)((uVar3 + 7) - uVar1) << (3 - uVar1) * 8 |
              (uint)sxy0 & 0xffffffffU >> (uVar1 + 1) * 8) & -1 << (4 - uVar6) * 8 |
              *(uint *)((uVar3 + 4) - uVar6) >> uVar6 * 8;
      uVar1 = param_7 + 0x33U & 3;
      puVar2 = (uint *)((param_7 + 0x33U) - uVar1);
      *puVar2 = *puVar2 & -1 << (uVar1 + 1) * 8 | uVar5 >> (3 - uVar1) * 8;
      uVar1 = (uint)_3 & 3;
      *(uint *)((int)_3 - uVar1) =
           *(uint *)((int)_3 - uVar1) & 0xffffffffU >> (4 - uVar1) * 8 | uVar5 << uVar1 * 8;
      uVar1 = param_7 + 0x37U & 3;
      puVar2 = (uint *)((param_7 + 0x37U) - uVar1);
      *puVar2 = *puVar2 & -1 << (uVar1 + 1) * 8 | uVar6 >> (3 - uVar1) * 8;
      uVar1 = param_7 + 0x34U & 3;
      puVar2 = (uint *)((param_7 + 0x34U) - uVar1);
      *puVar2 = *puVar2 & 0xffffffffU >> (4 - uVar1) * 8 | uVar6 << uVar1 * 8;
      sxy0 = (long *)(param_7 + 0x28);
      uVar3 = (uint)*(ushort *)(pbVar8 + 9) * 8 + param_2;
      uVar1 = uVar3 + 3 & 3;
      uVar6 = uVar3 & 3;
      uVar5 = (*(int *)((uVar3 + 3) - uVar1) << (3 - uVar1) * 8 |
              uVar5 & 0xffffffffU >> (uVar1 + 1) * 8) & -1 << (4 - uVar6) * 8 |
              *(uint *)(uVar3 - uVar6) >> uVar6 * 8;
      uVar1 = uVar3 + 7 & 3;
      uVar6 = uVar3 + 4 & 3;
      plVar7 = (long *)((*(int *)((uVar3 + 7) - uVar1) << (3 - uVar1) * 8 |
                        (uint)plVar7 & 0xffffffffU >> (uVar1 + 1) * 8) & -1 << (4 - uVar6) * 8 |
                       *(uint *)((uVar3 + 4) - uVar6) >> uVar6 * 8);
      uVar1 = param_7 + 0x4bU & 3;
      puVar2 = (uint *)((param_7 + 0x4bU) - uVar1);
      *puVar2 = *puVar2 & -1 << (uVar1 + 1) * 8 | uVar5 >> (3 - uVar1) * 8;
      uVar1 = (uint)v2 & 3;
      *(uint *)((int)v2 - uVar1) =
           *(uint *)((int)v2 - uVar1) & 0xffffffffU >> (4 - uVar1) * 8 | uVar5 << uVar1 * 8;
      uVar1 = param_7 + 0x4fU & 3;
      puVar2 = (uint *)((param_7 + 0x4fU) - uVar1);
      *puVar2 = *puVar2 & -1 << (uVar1 + 1) * 8 | (uint)plVar7 >> (3 - uVar1) * 8;
      uVar1 = param_7 + 0x4cU & 3;
      puVar2 = (uint *)((param_7 + 0x4cU) - uVar1);
      *puVar2 = *puVar2 & 0xffffffffU >> (4 - uVar1) * 8 | (int)plVar7 << uVar1 * 8;
      param_3 = v2;
      lVar4 = RotAverageNclip3(_2,_3,v2,sxy0,(long *)(param_7 + 0x40),(long *)(param_7 + 0x58),
                               &lStack_48,(long *)local_44,alStack_40);
      uVar12 = CONCAT44(uVar5,uVar10);
      if (0 < lVar4) {
        FUN_80071f94(param_7 + 0x2c,param_7 + 0x44,param_7 + 0x5c);
        *(uint *)(param_7 + 0x14) =
             param_6[1] + ((uint)local_44[0] - param_6[2] >> (param_5 & 0x1f)) * 4;
        param_3 = (SVECTOR *)0x0;
        *(undefined4 *)(param_7 + 0x10) = *(undefined4 *)(pbVar8 + 1);
        *(byte *)(param_7 + 0x13) = *pbVar8 | (byte)(DAT_800be4e8 << 1);
        sxy0 = local_38;
        plVar7 = param_6;
        uVar12 = RCpolyF3A(uVar10,param_7);
      }
      pSVar11 = (SVECTOR *)uVar12;
      plVar9 = (long *)((int)plVar9 + 1);
      pbVar8 = pbVar8 + 0x10;
    } while (plVar9 < param_4);
  }
  return pSVar11;
}

// GsTMDdivTF3L @ 800727ec
undefined4
GsTMDdivTF3L(uint param_1,int param_2,int param_3,undefined4 param_4,uint param_5,uint param_6,
            int param_7,int param_8)

{
  uint uVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;
  long lVar5;
  undefined4 uVar6;
  undefined4 in_v1;
  uint uVar7;
  SVECTOR *pSVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  SVECTOR *v3;
  undefined4 *puVar12;
  SVECTOR *v2;
  SVECTOR *_3;
  SVECTOR *_2;
  uint uVar13;
  undefined8 uVar14;
  CVECTOR local_48;
  ushort local_44 [2];
  long lStack_40;
  long lStack_3c;
  int local_38;
  
  uVar14 = CONCAT44(in_v1,param_4);
  local_48.r = 0x80;
  local_48.g = 0x80;
  local_48.b = 0x80;
  local_48.cd = '$';
  _2 = (SVECTOR *)(param_8 + 0x18);
  _3 = (SVECTOR *)(param_8 + 0x30);
  v2 = (SVECTOR *)(param_8 + 0x48);
  local_38 = param_8 + 0x60;
  *(SVECTOR **)(param_8 + 0xa8) = _2;
  *(SVECTOR **)(param_8 + 0xac) = _3;
  *(SVECTOR **)(param_8 + 0xb0) = v2;
  uVar13 = 0;
  if (param_5 != 0) {
    puVar12 = (undefined4 *)(param_1 + 0xc);
    do {
      uVar11 = (uint)uVar14;
      uVar4 = (uint)*(ushort *)((int)puVar12 + 6) * 8 + param_2;
      uVar1 = uVar4 + 3 & 3;
      uVar10 = uVar4 & 3;
      uVar7 = (*(int *)((uVar4 + 3) - uVar1) << (3 - uVar1) * 8 |
              (uint)((ulonglong)uVar14 >> 0x20) & 0xffffffffU >> (uVar1 + 1) * 8) &
              -1 << (4 - uVar10) * 8 | *(uint *)(uVar4 - uVar10) >> uVar10 * 8;
      uVar1 = uVar4 + 7 & 3;
      uVar10 = uVar4 + 4 & 3;
      uVar9 = (*(int *)((uVar4 + 7) - uVar1) << (3 - uVar1) * 8 |
              param_1 & 0xffffffffU >> (uVar1 + 1) * 8) & -1 << (4 - uVar10) * 8 |
              *(uint *)((uVar4 + 4) - uVar10) >> uVar10 * 8;
      uVar1 = param_8 + 0x1bU & 3;
      puVar2 = (uint *)((param_8 + 0x1bU) - uVar1);
      *puVar2 = *puVar2 & -1 << (uVar1 + 1) * 8 | uVar7 >> (3 - uVar1) * 8;
      uVar1 = (uint)_2 & 3;
      *(uint *)((int)_2 - uVar1) =
           *(uint *)((int)_2 - uVar1) & 0xffffffffU >> (4 - uVar1) * 8 | uVar7 << uVar1 * 8;
      uVar1 = param_8 + 0x1fU & 3;
      puVar2 = (uint *)((param_8 + 0x1fU) - uVar1);
      *puVar2 = *puVar2 & -1 << (uVar1 + 1) * 8 | uVar9 >> (3 - uVar1) * 8;
      uVar1 = param_8 + 0x1cU & 3;
      puVar2 = (uint *)((param_8 + 0x1cU) - uVar1);
      *puVar2 = *puVar2 & 0xffffffffU >> (4 - uVar1) * 8 | uVar9 << uVar1 * 8;
      uVar4 = (uint)*(ushort *)(puVar12 + 2) * 8 + param_2;
      uVar1 = uVar4 + 3 & 3;
      uVar10 = uVar4 & 3;
      uVar7 = (*(int *)((uVar4 + 3) - uVar1) << (3 - uVar1) * 8 |
              uVar7 & 0xffffffffU >> (uVar1 + 1) * 8) & -1 << (4 - uVar10) * 8 |
              *(uint *)(uVar4 - uVar10) >> uVar10 * 8;
      uVar1 = uVar4 + 7 & 3;
      uVar10 = uVar4 + 4 & 3;
      uVar9 = (*(int *)((uVar4 + 7) - uVar1) << (3 - uVar1) * 8 |
              uVar9 & 0xffffffffU >> (uVar1 + 1) * 8) & -1 << (4 - uVar10) * 8 |
              *(uint *)((uVar4 + 4) - uVar10) >> uVar10 * 8;
      uVar1 = param_8 + 0x33U & 3;
      puVar2 = (uint *)((param_8 + 0x33U) - uVar1);
      *puVar2 = *puVar2 & -1 << (uVar1 + 1) * 8 | uVar7 >> (3 - uVar1) * 8;
      uVar1 = (uint)_3 & 3;
      *(uint *)((int)_3 - uVar1) =
           *(uint *)((int)_3 - uVar1) & 0xffffffffU >> (4 - uVar1) * 8 | uVar7 << uVar1 * 8;
      uVar1 = param_8 + 0x37U & 3;
      puVar2 = (uint *)((param_8 + 0x37U) - uVar1);
      *puVar2 = *puVar2 & -1 << (uVar1 + 1) * 8 | uVar9 >> (3 - uVar1) * 8;
      uVar1 = param_8 + 0x34U & 3;
      puVar2 = (uint *)((param_8 + 0x34U) - uVar1);
      *puVar2 = *puVar2 & 0xffffffffU >> (4 - uVar1) * 8 | uVar9 << uVar1 * 8;
      uVar4 = (uint)*(ushort *)((int)puVar12 + 10) * 8 + param_2;
      uVar1 = uVar4 + 3 & 3;
      uVar10 = uVar4 & 3;
      uVar7 = (*(int *)((uVar4 + 3) - uVar1) << (3 - uVar1) * 8 |
              uVar7 & 0xffffffffU >> (uVar1 + 1) * 8) & -1 << (4 - uVar10) * 8 |
              *(uint *)(uVar4 - uVar10) >> uVar10 * 8;
      uVar1 = uVar4 + 7 & 3;
      uVar10 = uVar4 + 4 & 3;
      uVar10 = (*(int *)((uVar4 + 7) - uVar1) << (3 - uVar1) * 8 |
               uVar9 & 0xffffffffU >> (uVar1 + 1) * 8) & -1 << (4 - uVar10) * 8 |
               *(uint *)((uVar4 + 4) - uVar10) >> uVar10 * 8;
      uVar1 = param_8 + 0x4bU & 3;
      puVar2 = (uint *)((param_8 + 0x4bU) - uVar1);
      *puVar2 = *puVar2 & -1 << (uVar1 + 1) * 8 | uVar7 >> (3 - uVar1) * 8;
      uVar1 = (uint)v2 & 3;
      *(uint *)((int)v2 - uVar1) =
           *(uint *)((int)v2 - uVar1) & 0xffffffffU >> (4 - uVar1) * 8 | uVar7 << uVar1 * 8;
      uVar1 = param_8 + 0x4fU & 3;
      puVar2 = (uint *)((param_8 + 0x4fU) - uVar1);
      *puVar2 = *puVar2 & -1 << (uVar1 + 1) * 8 | uVar10 >> (3 - uVar1) * 8;
      uVar1 = param_8 + 0x4cU & 3;
      puVar2 = (uint *)((param_8 + 0x4cU) - uVar1);
      *puVar2 = *puVar2 & 0xffffffffU >> (4 - uVar1) * 8 | uVar10 << uVar1 * 8;
      if ((*(byte *)((int)puVar12 + -10) & 2) == 0) {
        v3 = (SVECTOR *)(param_3 + (uint)*(ushort *)(puVar12 + 1) * 8);
        pSVar8 = (SVECTOR *)(param_3 + (uint)*(ushort *)(puVar12 + 1) * 8);
        lVar5 = RotAverageNclipColorCol3
                          (_2,_3,v2,v3,v3,pSVar8,&local_48,(long *)(param_8 + 0x28),
                           (long *)(param_8 + 0x40),(long *)(param_8 + 0x58),
                           (CVECTOR *)(param_8 + 0x10),(CVECTOR *)(param_8 + 0x3c),
                           (CVECTOR *)(param_8 + 0x54),(long *)local_44,&lStack_40);
        uVar14 = CONCAT44(pSVar8,uVar11);
        uVar11 = param_8 + 0x2c;
        if (0 < lVar5) {
          uVar6 = DVFT3_00_OBJ_210();
          return uVar6;
        }
      }
      else {
        lVar5 = RotAverage3(_2,_3,v2,(long *)(param_8 + 0x28),(long *)(param_8 + 0x40),
                            (long *)(param_8 + 0x58),&lStack_3c,&lStack_40);
        local_44[0] = (ushort)lVar5;
        pSVar8 = (SVECTOR *)(param_3 + (uint)*(ushort *)(puVar12 + 1) * 8);
        NormalColorCol3(pSVar8,pSVar8,pSVar8,&local_48,(CVECTOR *)(param_8 + 0x10),
                        (CVECTOR *)(param_8 + 0x3c),(CVECTOR *)(param_8 + 0x54));
        FUN_80071f94(param_8 + 0x2c,param_8 + 0x44,param_8 + 0x5c);
        iVar3 = DAT_800be4e8;
        *(uint *)(param_8 + 0x14) =
             *(int *)(param_7 + 4) +
             ((uint)local_44[0] - *(int *)(param_7 + 8) >> (param_6 & 0x1f)) * 4;
        *(byte *)(param_8 + 0x13) = *(byte *)((int)puVar12 + -9) | (byte)(iVar3 << 1);
        *(undefined2 *)(param_8 + 0xc) = *(undefined2 *)((int)puVar12 + -6);
        *(undefined2 *)(param_8 + 0xe) = *(undefined2 *)((int)puVar12 + -2);
        *(undefined4 *)(param_8 + 0x20) = puVar12[-2];
        *(undefined4 *)(param_8 + 0x38) = puVar12[-1];
        *(undefined4 *)(param_8 + 0x50) = *puVar12;
        uVar14 = RCpolyFT3A(uVar11,param_8,0,local_38);
      }
      param_4 = (undefined4)uVar14;
      uVar13 = uVar13 + 1;
      puVar12 = puVar12 + 6;
      param_1 = uVar11;
    } while (uVar13 < param_5);
  }
  return param_4;
}

// DVFT3_00_OBJ_210 @ 800729fc
short * DVFT3_00_OBJ_210(short *param_1)

{
  undefined1 *puVar1;
  uint uVar2;
  uint *puVar3;
  int iVar4;
  uint uVar5;
  long lVar6;
  short *psVar7;
  undefined4 uVar8;
  uint uVar9;
  SVECTOR *pSVar10;
  uint uVar11;
  uint uVar12;
  SVECTOR *v3;
  undefined4 *unaff_s0;
  undefined4 *puVar13;
  SVECTOR *unaff_s1;
  SVECTOR *unaff_s2;
  SVECTOR *unaff_s3;
  int unaff_s4;
  short *unaff_s5;
  uint unaff_s6;
  int unaff_s7;
  int unaff_s8;
  undefined8 uVar14;
  ushort in_stack_00000044;
  undefined4 in_stack_00000050;
  uint in_stack_00000098;
  uint in_stack_0000009c;
  int in_stack_000000a0;
  
  do {
    FUN_80071f94(param_1,&unaff_s2[2].vz,&unaff_s1[2].vz);
    iVar4 = DAT_800be4e8;
    *(uint *)(unaff_s4 + 0x14) =
         *(int *)(in_stack_000000a0 + 4) +
         ((uint)in_stack_00000044 - *(int *)(in_stack_000000a0 + 8) >> (in_stack_0000009c & 0x1f)) *
         4;
    *(byte *)(unaff_s4 + 0x13) = *(byte *)((int)unaff_s0 + -9) | (byte)(iVar4 << 1);
    *(undefined2 *)(unaff_s4 + 0xc) = *(undefined2 *)((int)unaff_s0 + -6);
    *(undefined2 *)(unaff_s4 + 0xe) = *(undefined2 *)((int)unaff_s0 + -2);
    uVar8 = unaff_s0[-2];
    unaff_s3[1].vx = (short)uVar8;
    unaff_s3[1].vy = (short)((uint)uVar8 >> 0x10);
    uVar8 = unaff_s0[-1];
    unaff_s2[1].vx = (short)uVar8;
    unaff_s2[1].vy = (short)((uint)uVar8 >> 0x10);
    uVar8 = *unaff_s0;
    unaff_s1[1].vx = (short)uVar8;
    unaff_s1[1].vy = (short)((uint)uVar8 >> 0x10);
    uVar14 = RCpolyFT3A();
    pSVar10 = (SVECTOR *)((ulonglong)uVar14 >> 0x20);
    puVar13 = unaff_s0;
    while( true ) {
      unaff_s6 = unaff_s6 + 1;
      unaff_s0 = puVar13 + 6;
      if (in_stack_00000098 <= unaff_s6) {
        return (short *)uVar14;
      }
      uVar5 = (uint)*(ushort *)((int)puVar13 + 0x1e) * 8 + unaff_s7;
      uVar2 = uVar5 + 3 & 3;
      uVar12 = uVar5 & 3;
      uVar9 = (*(int *)((uVar5 + 3) - uVar2) << (3 - uVar2) * 8 |
              (uint)pSVar10 & 0xffffffffU >> (uVar2 + 1) * 8) & -1 << (4 - uVar12) * 8 |
              *(uint *)(uVar5 - uVar12) >> uVar12 * 8;
      uVar2 = uVar5 + 7 & 3;
      uVar12 = uVar5 + 4 & 3;
      uVar11 = (*(int *)((uVar5 + 7) - uVar2) << (3 - uVar2) * 8 |
               (uint)unaff_s5 & 0xffffffffU >> (uVar2 + 1) * 8) & -1 << (4 - uVar12) * 8 |
               *(uint *)((uVar5 + 4) - uVar12) >> uVar12 * 8;
      puVar1 = (undefined1 *)((int)&unaff_s3->vy + 1);
      uVar2 = (uint)puVar1 & 3;
      puVar3 = (uint *)(puVar1 + -uVar2);
      *puVar3 = *puVar3 & -1 << (uVar2 + 1) * 8 | uVar9 >> (3 - uVar2) * 8;
      uVar2 = (uint)unaff_s3 & 3;
      *(uint *)((int)unaff_s3 - uVar2) =
           *(uint *)((int)unaff_s3 - uVar2) & 0xffffffffU >> (4 - uVar2) * 8 | uVar9 << uVar2 * 8;
      puVar1 = (undefined1 *)((int)&unaff_s3->pad + 1);
      uVar2 = (uint)puVar1 & 3;
      puVar3 = (uint *)(puVar1 + -uVar2);
      *puVar3 = *puVar3 & -1 << (uVar2 + 1) * 8 | uVar11 >> (3 - uVar2) * 8;
      uVar2 = (uint)&unaff_s3->vz & 3;
      puVar3 = (uint *)((int)&unaff_s3->vz - uVar2);
      *puVar3 = *puVar3 & 0xffffffffU >> (4 - uVar2) * 8 | uVar11 << uVar2 * 8;
      uVar5 = (uint)*(ushort *)(puVar13 + 8) * 8 + unaff_s7;
      uVar2 = uVar5 + 3 & 3;
      uVar12 = uVar5 & 3;
      uVar9 = (*(int *)((uVar5 + 3) - uVar2) << (3 - uVar2) * 8 |
              uVar9 & 0xffffffffU >> (uVar2 + 1) * 8) & -1 << (4 - uVar12) * 8 |
              *(uint *)(uVar5 - uVar12) >> uVar12 * 8;
      uVar2 = uVar5 + 7 & 3;
      uVar12 = uVar5 + 4 & 3;
      uVar11 = (*(int *)((uVar5 + 7) - uVar2) << (3 - uVar2) * 8 |
               uVar11 & 0xffffffffU >> (uVar2 + 1) * 8) & -1 << (4 - uVar12) * 8 |
               *(uint *)((uVar5 + 4) - uVar12) >> uVar12 * 8;
      puVar1 = (undefined1 *)((int)&unaff_s2->vy + 1);
      uVar2 = (uint)puVar1 & 3;
      puVar3 = (uint *)(puVar1 + -uVar2);
      *puVar3 = *puVar3 & -1 << (uVar2 + 1) * 8 | uVar9 >> (3 - uVar2) * 8;
      uVar2 = (uint)unaff_s2 & 3;
      *(uint *)((int)unaff_s2 - uVar2) =
           *(uint *)((int)unaff_s2 - uVar2) & 0xffffffffU >> (4 - uVar2) * 8 | uVar9 << uVar2 * 8;
      puVar1 = (undefined1 *)((int)&unaff_s2->pad + 1);
      uVar2 = (uint)puVar1 & 3;
      puVar3 = (uint *)(puVar1 + -uVar2);
      *puVar3 = *puVar3 & -1 << (uVar2 + 1) * 8 | uVar11 >> (3 - uVar2) * 8;
      uVar2 = (uint)&unaff_s2->vz & 3;
      puVar3 = (uint *)((int)&unaff_s2->vz - uVar2);
      *puVar3 = *puVar3 & 0xffffffffU >> (4 - uVar2) * 8 | uVar11 << uVar2 * 8;
      uVar5 = (uint)*(ushort *)((int)puVar13 + 0x22) * 8 + unaff_s7;
      uVar2 = uVar5 + 3 & 3;
      uVar12 = uVar5 & 3;
      uVar9 = (*(int *)((uVar5 + 3) - uVar2) << (3 - uVar2) * 8 |
              uVar9 & 0xffffffffU >> (uVar2 + 1) * 8) & -1 << (4 - uVar12) * 8 |
              *(uint *)(uVar5 - uVar12) >> uVar12 * 8;
      uVar2 = uVar5 + 7 & 3;
      uVar12 = uVar5 + 4 & 3;
      uVar12 = (*(int *)((uVar5 + 7) - uVar2) << (3 - uVar2) * 8 |
               uVar11 & 0xffffffffU >> (uVar2 + 1) * 8) & -1 << (4 - uVar12) * 8 |
               *(uint *)((uVar5 + 4) - uVar12) >> uVar12 * 8;
      puVar1 = (undefined1 *)((int)&unaff_s1->vy + 1);
      uVar2 = (uint)puVar1 & 3;
      puVar3 = (uint *)(puVar1 + -uVar2);
      *puVar3 = *puVar3 & -1 << (uVar2 + 1) * 8 | uVar9 >> (3 - uVar2) * 8;
      uVar2 = (uint)unaff_s1 & 3;
      *(uint *)((int)unaff_s1 - uVar2) =
           *(uint *)((int)unaff_s1 - uVar2) & 0xffffffffU >> (4 - uVar2) * 8 | uVar9 << uVar2 * 8;
      puVar1 = (undefined1 *)((int)&unaff_s1->pad + 1);
      uVar2 = (uint)puVar1 & 3;
      puVar3 = (uint *)(puVar1 + -uVar2);
      *puVar3 = *puVar3 & -1 << (uVar2 + 1) * 8 | uVar12 >> (3 - uVar2) * 8;
      uVar2 = (uint)&unaff_s1->vz & 3;
      puVar3 = (uint *)((int)&unaff_s1->vz - uVar2);
      *puVar3 = *puVar3 & 0xffffffffU >> (4 - uVar2) * 8 | uVar12 << uVar2 * 8;
      if ((*(byte *)((int)puVar13 + 0xe) & 2) != 0) break;
      v3 = (SVECTOR *)(unaff_s8 + (uint)*(ushort *)(puVar13 + 7) * 8);
      pSVar10 = (SVECTOR *)(unaff_s8 + (uint)*(ushort *)(puVar13 + 7) * 8);
      lVar6 = RotAverageNclipColorCol3
                        (unaff_s3,unaff_s2,unaff_s1,v3,v3,pSVar10,(CVECTOR *)&stack0x00000040,
                         (long *)(unaff_s3 + 2),(long *)(unaff_s2 + 2),(long *)(unaff_s1 + 2),
                         (CVECTOR *)(unaff_s4 + 0x10),(CVECTOR *)&unaff_s2[1].vz,
                         (CVECTOR *)&unaff_s1[1].vz,(long *)&stack0x00000044,
                         (long *)&stack0x00000048);
      unaff_s5 = &unaff_s3[2].vz;
      puVar13 = unaff_s0;
      if (0 < lVar6) {
        psVar7 = (short *)DVFT3_00_OBJ_210();
        return psVar7;
      }
    }
    lVar6 = RotAverage3(unaff_s3,unaff_s2,unaff_s1,(long *)(unaff_s3 + 2),(long *)(unaff_s2 + 2),
                        (long *)(unaff_s1 + 2),(long *)&stack0x0000004c,(long *)&stack0x00000048);
    in_stack_00000044 = (ushort)lVar6;
    pSVar10 = (SVECTOR *)(unaff_s8 + (uint)*(ushort *)(puVar13 + 7) * 8);
    NormalColorCol3(pSVar10,pSVar10,pSVar10,(CVECTOR *)&stack0x00000040,(CVECTOR *)(unaff_s4 + 0x10)
                    ,(CVECTOR *)&unaff_s2[1].vz,(CVECTOR *)&unaff_s1[1].vz);
    param_1 = &unaff_s3[2].vz;
    unaff_s5 = (short *)uVar14;
  } while( true );
}

// GsTMDdivTF3LFG @ 80072cc4
undefined4
GsTMDdivTF3LFG(uint param_1,int param_2,int param_3,undefined4 param_4,uint param_5,uint param_6,
              int param_7,int param_8)

{
  uint uVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;
  long lVar5;
  undefined4 uVar6;
  undefined4 in_v1;
  uint uVar7;
  SVECTOR *pSVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  SVECTOR *v3;
  undefined4 *puVar12;
  SVECTOR *v2;
  SVECTOR *_3;
  SVECTOR *_2;
  uint uVar13;
  undefined8 uVar14;
  CVECTOR local_48;
  ushort local_44 [2];
  long lStack_40;
  long local_3c;
  int local_38;
  
  uVar14 = CONCAT44(in_v1,param_4);
  local_48.r = 0x80;
  local_48.g = 0x80;
  local_48.b = 0x80;
  local_48.cd = '$';
  _2 = (SVECTOR *)(param_8 + 0x18);
  _3 = (SVECTOR *)(param_8 + 0x30);
  v2 = (SVECTOR *)(param_8 + 0x48);
  local_38 = param_8 + 0x60;
  *(SVECTOR **)(param_8 + 0xa8) = _2;
  *(SVECTOR **)(param_8 + 0xac) = _3;
  *(SVECTOR **)(param_8 + 0xb0) = v2;
  uVar13 = 0;
  if (param_5 != 0) {
    puVar12 = (undefined4 *)(param_1 + 0xc);
    do {
      uVar11 = (uint)uVar14;
      uVar4 = (uint)*(ushort *)((int)puVar12 + 6) * 8 + param_2;
      uVar1 = uVar4 + 3 & 3;
      uVar10 = uVar4 & 3;
      uVar7 = (*(int *)((uVar4 + 3) - uVar1) << (3 - uVar1) * 8 |
              (uint)((ulonglong)uVar14 >> 0x20) & 0xffffffffU >> (uVar1 + 1) * 8) &
              -1 << (4 - uVar10) * 8 | *(uint *)(uVar4 - uVar10) >> uVar10 * 8;
      uVar1 = uVar4 + 7 & 3;
      uVar10 = uVar4 + 4 & 3;
      uVar9 = (*(int *)((uVar4 + 7) - uVar1) << (3 - uVar1) * 8 |
              param_1 & 0xffffffffU >> (uVar1 + 1) * 8) & -1 << (4 - uVar10) * 8 |
              *(uint *)((uVar4 + 4) - uVar10) >> uVar10 * 8;
      uVar1 = param_8 + 0x1bU & 3;
      puVar2 = (uint *)((param_8 + 0x1bU) - uVar1);
      *puVar2 = *puVar2 & -1 << (uVar1 + 1) * 8 | uVar7 >> (3 - uVar1) * 8;
      uVar1 = (uint)_2 & 3;
      *(uint *)((int)_2 - uVar1) =
           *(uint *)((int)_2 - uVar1) & 0xffffffffU >> (4 - uVar1) * 8 | uVar7 << uVar1 * 8;
      uVar1 = param_8 + 0x1fU & 3;
      puVar2 = (uint *)((param_8 + 0x1fU) - uVar1);
      *puVar2 = *puVar2 & -1 << (uVar1 + 1) * 8 | uVar9 >> (3 - uVar1) * 8;
      uVar1 = param_8 + 0x1cU & 3;
      puVar2 = (uint *)((param_8 + 0x1cU) - uVar1);
      *puVar2 = *puVar2 & 0xffffffffU >> (4 - uVar1) * 8 | uVar9 << uVar1 * 8;
      uVar4 = (uint)*(ushort *)(puVar12 + 2) * 8 + param_2;
      uVar1 = uVar4 + 3 & 3;
      uVar10 = uVar4 & 3;
      uVar7 = (*(int *)((uVar4 + 3) - uVar1) << (3 - uVar1) * 8 |
              uVar7 & 0xffffffffU >> (uVar1 + 1) * 8) & -1 << (4 - uVar10) * 8 |
              *(uint *)(uVar4 - uVar10) >> uVar10 * 8;
      uVar1 = uVar4 + 7 & 3;
      uVar10 = uVar4 + 4 & 3;
      uVar9 = (*(int *)((uVar4 + 7) - uVar1) << (3 - uVar1) * 8 |
              uVar9 & 0xffffffffU >> (uVar1 + 1) * 8) & -1 << (4 - uVar10) * 8 |
              *(uint *)((uVar4 + 4) - uVar10) >> uVar10 * 8;
      uVar1 = param_8 + 0x33U & 3;
      puVar2 = (uint *)((param_8 + 0x33U) - uVar1);
      *puVar2 = *puVar2 & -1 << (uVar1 + 1) * 8 | uVar7 >> (3 - uVar1) * 8;
      uVar1 = (uint)_3 & 3;
      *(uint *)((int)_3 - uVar1) =
           *(uint *)((int)_3 - uVar1) & 0xffffffffU >> (4 - uVar1) * 8 | uVar7 << uVar1 * 8;
      uVar1 = param_8 + 0x37U & 3;
      puVar2 = (uint *)((param_8 + 0x37U) - uVar1);
      *puVar2 = *puVar2 & -1 << (uVar1 + 1) * 8 | uVar9 >> (3 - uVar1) * 8;
      uVar1 = param_8 + 0x34U & 3;
      puVar2 = (uint *)((param_8 + 0x34U) - uVar1);
      *puVar2 = *puVar2 & 0xffffffffU >> (4 - uVar1) * 8 | uVar9 << uVar1 * 8;
      uVar4 = (uint)*(ushort *)((int)puVar12 + 10) * 8 + param_2;
      uVar1 = uVar4 + 3 & 3;
      uVar10 = uVar4 & 3;
      uVar7 = (*(int *)((uVar4 + 3) - uVar1) << (3 - uVar1) * 8 |
              uVar7 & 0xffffffffU >> (uVar1 + 1) * 8) & -1 << (4 - uVar10) * 8 |
              *(uint *)(uVar4 - uVar10) >> uVar10 * 8;
      uVar1 = uVar4 + 7 & 3;
      uVar10 = uVar4 + 4 & 3;
      uVar10 = (*(int *)((uVar4 + 7) - uVar1) << (3 - uVar1) * 8 |
               uVar9 & 0xffffffffU >> (uVar1 + 1) * 8) & -1 << (4 - uVar10) * 8 |
               *(uint *)((uVar4 + 4) - uVar10) >> uVar10 * 8;
      uVar1 = param_8 + 0x4bU & 3;
      puVar2 = (uint *)((param_8 + 0x4bU) - uVar1);
      *puVar2 = *puVar2 & -1 << (uVar1 + 1) * 8 | uVar7 >> (3 - uVar1) * 8;
      uVar1 = (uint)v2 & 3;
      *(uint *)((int)v2 - uVar1) =
           *(uint *)((int)v2 - uVar1) & 0xffffffffU >> (4 - uVar1) * 8 | uVar7 << uVar1 * 8;
      uVar1 = param_8 + 0x4fU & 3;
      puVar2 = (uint *)((param_8 + 0x4fU) - uVar1);
      *puVar2 = *puVar2 & -1 << (uVar1 + 1) * 8 | uVar10 >> (3 - uVar1) * 8;
      uVar1 = param_8 + 0x4cU & 3;
      puVar2 = (uint *)((param_8 + 0x4cU) - uVar1);
      *puVar2 = *puVar2 & 0xffffffffU >> (4 - uVar1) * 8 | uVar10 << uVar1 * 8;
      if ((*(byte *)((int)puVar12 + -10) & 2) == 0) {
        v3 = (SVECTOR *)(param_3 + (uint)*(ushort *)(puVar12 + 1) * 8);
        pSVar8 = (SVECTOR *)(param_3 + (uint)*(ushort *)(puVar12 + 1) * 8);
        lVar5 = RotAverageNclipColorDpq3
                          (_2,_3,v2,v3,v3,pSVar8,&local_48,(long *)(param_8 + 0x28),
                           (long *)(param_8 + 0x40),(long *)(param_8 + 0x58),
                           (CVECTOR *)(param_8 + 0x10),(CVECTOR *)(param_8 + 0x3c),
                           (CVECTOR *)(param_8 + 0x54),(long *)local_44,&lStack_40);
        uVar14 = CONCAT44(pSVar8,uVar11);
        uVar11 = param_8 + 0x2c;
        if (0 < lVar5) {
          uVar6 = DVFT3_01_OBJ_218();
          return uVar6;
        }
      }
      else {
        lVar5 = RotAverage3(_2,_3,v2,(long *)(param_8 + 0x28),(long *)(param_8 + 0x40),
                            (long *)(param_8 + 0x58),&local_3c,&lStack_40);
        local_44[0] = (ushort)lVar5;
        pSVar8 = (SVECTOR *)(param_3 + (uint)*(ushort *)(puVar12 + 1) * 8);
        NormalColorDpq3(pSVar8,pSVar8,pSVar8,&local_48,local_3c,(CVECTOR *)(param_8 + 0x10),
                        (CVECTOR *)(param_8 + 0x3c),(CVECTOR *)(param_8 + 0x54));
        FUN_80071f94(param_8 + 0x2c,param_8 + 0x44,param_8 + 0x5c);
        iVar3 = DAT_800be4e8;
        *(uint *)(param_8 + 0x14) =
             *(int *)(param_7 + 4) +
             ((uint)local_44[0] - *(int *)(param_7 + 8) >> (param_6 & 0x1f)) * 4;
        *(byte *)(param_8 + 0x13) = *(byte *)((int)puVar12 + -9) | (byte)(iVar3 << 1);
        *(undefined2 *)(param_8 + 0xc) = *(undefined2 *)((int)puVar12 + -6);
        *(undefined2 *)(param_8 + 0xe) = *(undefined2 *)((int)puVar12 + -2);
        *(undefined4 *)(param_8 + 0x20) = puVar12[-2];
        *(undefined4 *)(param_8 + 0x38) = puVar12[-1];
        *(undefined4 *)(param_8 + 0x50) = *puVar12;
        uVar14 = RCpolyFT3A(uVar11,param_8,0,local_38);
      }
      param_4 = (undefined4)uVar14;
      uVar13 = uVar13 + 1;
      puVar12 = puVar12 + 6;
      param_1 = uVar11;
    } while (uVar13 < param_5);
  }
  return param_4;
}

// DVFT3_01_OBJ_218 @ 80072edc
short * DVFT3_01_OBJ_218(short *param_1)

{
  undefined1 *puVar1;
  uint uVar2;
  uint *puVar3;
  int iVar4;
  uint uVar5;
  long lVar6;
  short *psVar7;
  undefined4 uVar8;
  uint uVar9;
  SVECTOR *pSVar10;
  uint uVar11;
  uint uVar12;
  SVECTOR *v3;
  undefined4 *unaff_s0;
  undefined4 *puVar13;
  SVECTOR *unaff_s1;
  SVECTOR *unaff_s2;
  SVECTOR *unaff_s3;
  int unaff_s4;
  short *unaff_s5;
  uint unaff_s6;
  int unaff_s7;
  int unaff_s8;
  undefined8 uVar14;
  ushort in_stack_00000044;
  long in_stack_0000004c;
  undefined4 in_stack_00000050;
  uint in_stack_00000098;
  uint in_stack_0000009c;
  int in_stack_000000a0;
  
  do {
    FUN_80071f94(param_1,&unaff_s2[2].vz,&unaff_s1[2].vz);
    iVar4 = DAT_800be4e8;
    *(uint *)(unaff_s4 + 0x14) =
         *(int *)(in_stack_000000a0 + 4) +
         ((uint)in_stack_00000044 - *(int *)(in_stack_000000a0 + 8) >> (in_stack_0000009c & 0x1f)) *
         4;
    *(byte *)(unaff_s4 + 0x13) = *(byte *)((int)unaff_s0 + -9) | (byte)(iVar4 << 1);
    *(undefined2 *)(unaff_s4 + 0xc) = *(undefined2 *)((int)unaff_s0 + -6);
    *(undefined2 *)(unaff_s4 + 0xe) = *(undefined2 *)((int)unaff_s0 + -2);
    uVar8 = unaff_s0[-2];
    unaff_s3[1].vx = (short)uVar8;
    unaff_s3[1].vy = (short)((uint)uVar8 >> 0x10);
    uVar8 = unaff_s0[-1];
    unaff_s2[1].vx = (short)uVar8;
    unaff_s2[1].vy = (short)((uint)uVar8 >> 0x10);
    uVar8 = *unaff_s0;
    unaff_s1[1].vx = (short)uVar8;
    unaff_s1[1].vy = (short)((uint)uVar8 >> 0x10);
    uVar14 = RCpolyFT3A();
    pSVar10 = (SVECTOR *)((ulonglong)uVar14 >> 0x20);
    puVar13 = unaff_s0;
    while( true ) {
      unaff_s6 = unaff_s6 + 1;
      unaff_s0 = puVar13 + 6;
      if (in_stack_00000098 <= unaff_s6) {
        return (short *)uVar14;
      }
      uVar5 = (uint)*(ushort *)((int)puVar13 + 0x1e) * 8 + unaff_s7;
      uVar2 = uVar5 + 3 & 3;
      uVar12 = uVar5 & 3;
      uVar9 = (*(int *)((uVar5 + 3) - uVar2) << (3 - uVar2) * 8 |
              (uint)pSVar10 & 0xffffffffU >> (uVar2 + 1) * 8) & -1 << (4 - uVar12) * 8 |
              *(uint *)(uVar5 - uVar12) >> uVar12 * 8;
      uVar2 = uVar5 + 7 & 3;
      uVar12 = uVar5 + 4 & 3;
      uVar11 = (*(int *)((uVar5 + 7) - uVar2) << (3 - uVar2) * 8 |
               (uint)unaff_s5 & 0xffffffffU >> (uVar2 + 1) * 8) & -1 << (4 - uVar12) * 8 |
               *(uint *)((uVar5 + 4) - uVar12) >> uVar12 * 8;
      puVar1 = (undefined1 *)((int)&unaff_s3->vy + 1);
      uVar2 = (uint)puVar1 & 3;
      puVar3 = (uint *)(puVar1 + -uVar2);
      *puVar3 = *puVar3 & -1 << (uVar2 + 1) * 8 | uVar9 >> (3 - uVar2) * 8;
      uVar2 = (uint)unaff_s3 & 3;
      *(uint *)((int)unaff_s3 - uVar2) =
           *(uint *)((int)unaff_s3 - uVar2) & 0xffffffffU >> (4 - uVar2) * 8 | uVar9 << uVar2 * 8;
      puVar1 = (undefined1 *)((int)&unaff_s3->pad + 1);
      uVar2 = (uint)puVar1 & 3;
      puVar3 = (uint *)(puVar1 + -uVar2);
      *puVar3 = *puVar3 & -1 << (uVar2 + 1) * 8 | uVar11 >> (3 - uVar2) * 8;
      uVar2 = (uint)&unaff_s3->vz & 3;
      puVar3 = (uint *)((int)&unaff_s3->vz - uVar2);
      *puVar3 = *puVar3 & 0xffffffffU >> (4 - uVar2) * 8 | uVar11 << uVar2 * 8;
      uVar5 = (uint)*(ushort *)(puVar13 + 8) * 8 + unaff_s7;
      uVar2 = uVar5 + 3 & 3;
      uVar12 = uVar5 & 3;
      uVar9 = (*(int *)((uVar5 + 3) - uVar2) << (3 - uVar2) * 8 |
              uVar9 & 0xffffffffU >> (uVar2 + 1) * 8) & -1 << (4 - uVar12) * 8 |
              *(uint *)(uVar5 - uVar12) >> uVar12 * 8;
      uVar2 = uVar5 + 7 & 3;
      uVar12 = uVar5 + 4 & 3;
      uVar11 = (*(int *)((uVar5 + 7) - uVar2) << (3 - uVar2) * 8 |
               uVar11 & 0xffffffffU >> (uVar2 + 1) * 8) & -1 << (4 - uVar12) * 8 |
               *(uint *)((uVar5 + 4) - uVar12) >> uVar12 * 8;
      puVar1 = (undefined1 *)((int)&unaff_s2->vy + 1);
      uVar2 = (uint)puVar1 & 3;
      puVar3 = (uint *)(puVar1 + -uVar2);
      *puVar3 = *puVar3 & -1 << (uVar2 + 1) * 8 | uVar9 >> (3 - uVar2) * 8;
      uVar2 = (uint)unaff_s2 & 3;
      *(uint *)((int)unaff_s2 - uVar2) =
           *(uint *)((int)unaff_s2 - uVar2) & 0xffffffffU >> (4 - uVar2) * 8 | uVar9 << uVar2 * 8;
      puVar1 = (undefined1 *)((int)&unaff_s2->pad + 1);
      uVar2 = (uint)puVar1 & 3;
      puVar3 = (uint *)(puVar1 + -uVar2);
      *puVar3 = *puVar3 & -1 << (uVar2 + 1) * 8 | uVar11 >> (3 - uVar2) * 8;
      uVar2 = (uint)&unaff_s2->vz & 3;
      puVar3 = (uint *)((int)&unaff_s2->vz - uVar2);
      *puVar3 = *puVar3 & 0xffffffffU >> (4 - uVar2) * 8 | uVar11 << uVar2 * 8;
      uVar5 = (uint)*(ushort *)((int)puVar13 + 0x22) * 8 + unaff_s7;
      uVar2 = uVar5 + 3 & 3;
      uVar12 = uVar5 & 3;
      uVar9 = (*(int *)((uVar5 + 3) - uVar2) << (3 - uVar2) * 8 |
              uVar9 & 0xffffffffU >> (uVar2 + 1) * 8) & -1 << (4 - uVar12) * 8 |
              *(uint *)(uVar5 - uVar12) >> uVar12 * 8;
      uVar2 = uVar5 + 7 & 3;
      uVar12 = uVar5 + 4 & 3;
      uVar12 = (*(int *)((uVar5 + 7) - uVar2) << (3 - uVar2) * 8 |
               uVar11 & 0xffffffffU >> (uVar2 + 1) * 8) & -1 << (4 - uVar12) * 8 |
               *(uint *)((uVar5 + 4) - uVar12) >> uVar12 * 8;
      puVar1 = (undefined1 *)((int)&unaff_s1->vy + 1);
      uVar2 = (uint)puVar1 & 3;
      puVar3 = (uint *)(puVar1 + -uVar2);
      *puVar3 = *puVar3 & -1 << (uVar2 + 1) * 8 | uVar9 >> (3 - uVar2) * 8;
      uVar2 = (uint)unaff_s1 & 3;
      *(uint *)((int)unaff_s1 - uVar2) =
           *(uint *)((int)unaff_s1 - uVar2) & 0xffffffffU >> (4 - uVar2) * 8 | uVar9 << uVar2 * 8;
      puVar1 = (undefined1 *)((int)&unaff_s1->pad + 1);
      uVar2 = (uint)puVar1 & 3;
      puVar3 = (uint *)(puVar1 + -uVar2);
      *puVar3 = *puVar3 & -1 << (uVar2 + 1) * 8 | uVar12 >> (3 - uVar2) * 8;
      uVar2 = (uint)&unaff_s1->vz & 3;
      puVar3 = (uint *)((int)&unaff_s1->vz - uVar2);
      *puVar3 = *puVar3 & 0xffffffffU >> (4 - uVar2) * 8 | uVar12 << uVar2 * 8;
      if ((*(byte *)((int)puVar13 + 0xe) & 2) != 0) break;
      v3 = (SVECTOR *)(unaff_s8 + (uint)*(ushort *)(puVar13 + 7) * 8);
      pSVar10 = (SVECTOR *)(unaff_s8 + (uint)*(ushort *)(puVar13 + 7) * 8);
      lVar6 = RotAverageNclipColorDpq3
                        (unaff_s3,unaff_s2,unaff_s1,v3,v3,pSVar10,(CVECTOR *)&stack0x00000040,
                         (long *)(unaff_s3 + 2),(long *)(unaff_s2 + 2),(long *)(unaff_s1 + 2),
                         (CVECTOR *)(unaff_s4 + 0x10),(CVECTOR *)&unaff_s2[1].vz,
                         (CVECTOR *)&unaff_s1[1].vz,(long *)&stack0x00000044,
                         (long *)&stack0x00000048);
      unaff_s5 = &unaff_s3[2].vz;
      puVar13 = unaff_s0;
      if (0 < lVar6) {
        psVar7 = (short *)DVFT3_01_OBJ_218();
        return psVar7;
      }
    }
    lVar6 = RotAverage3(unaff_s3,unaff_s2,unaff_s1,(long *)(unaff_s3 + 2),(long *)(unaff_s2 + 2),
                        (long *)(unaff_s1 + 2),&stack0x0000004c,(long *)&stack0x00000048);
    in_stack_00000044 = (ushort)lVar6;
    pSVar10 = (SVECTOR *)(unaff_s8 + (uint)*(ushort *)(puVar13 + 7) * 8);
    NormalColorDpq3(pSVar10,pSVar10,pSVar10,(CVECTOR *)&stack0x00000040,in_stack_0000004c,
                    (CVECTOR *)(unaff_s4 + 0x10),(CVECTOR *)&unaff_s2[1].vz,
                    (CVECTOR *)&unaff_s1[1].vz);
    param_1 = &unaff_s3[2].vz;
    unaff_s5 = (short *)uVar14;
  } while( true );
}

// GsTMDdivTF3NL @ 80072fc4
undefined4
GsTMDdivTF3NL(uint param_1,int param_2,undefined4 param_3,undefined4 param_4,uint param_5,
             uint param_6,int param_7,int param_8)

{
  uint uVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;
  long lVar5;
  undefined4 uVar6;
  undefined4 in_v1;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  undefined4 *puVar13;
  SVECTOR *v2;
  SVECTOR *_3;
  SVECTOR *_2;
  uint uVar14;
  undefined8 uVar15;
  long lStack_50;
  ushort local_4c [2];
  long alStack_48 [2];
  undefined4 local_40;
  int local_38;
  
  uVar15 = CONCAT44(in_v1,param_4);
  local_40 = 0x24808080;
  _2 = (SVECTOR *)(param_8 + 0x18);
  _3 = (SVECTOR *)(param_8 + 0x30);
  v2 = (SVECTOR *)(param_8 + 0x48);
  local_38 = param_8 + 0x60;
  *(SVECTOR **)(param_8 + 0xa8) = _2;
  *(SVECTOR **)(param_8 + 0xac) = _3;
  *(SVECTOR **)(param_8 + 0xb0) = v2;
  uVar14 = 0;
  if (param_5 != 0) {
    puVar13 = (undefined4 *)(param_1 + 0xc);
    do {
      uVar11 = (uint)uVar15;
      uVar4 = (uint)*(ushort *)((int)puVar13 + 6) * 8 + param_2;
      uVar1 = uVar4 + 3 & 3;
      uVar10 = uVar4 & 3;
      uVar7 = (*(int *)((uVar4 + 3) - uVar1) << (3 - uVar1) * 8 |
              (uint)((ulonglong)uVar15 >> 0x20) & 0xffffffffU >> (uVar1 + 1) * 8) &
              -1 << (4 - uVar10) * 8 | *(uint *)(uVar4 - uVar10) >> uVar10 * 8;
      uVar1 = uVar4 + 7 & 3;
      uVar10 = uVar4 + 4 & 3;
      uVar9 = (*(int *)((uVar4 + 7) - uVar1) << (3 - uVar1) * 8 |
              param_1 & 0xffffffffU >> (uVar1 + 1) * 8) & -1 << (4 - uVar10) * 8 |
              *(uint *)((uVar4 + 4) - uVar10) >> uVar10 * 8;
      uVar1 = param_8 + 0x1bU & 3;
      puVar2 = (uint *)((param_8 + 0x1bU) - uVar1);
      *puVar2 = *puVar2 & -1 << (uVar1 + 1) * 8 | uVar7 >> (3 - uVar1) * 8;
      uVar1 = (uint)_2 & 3;
      *(uint *)((int)_2 - uVar1) =
           *(uint *)((int)_2 - uVar1) & 0xffffffffU >> (4 - uVar1) * 8 | uVar7 << uVar1 * 8;
      uVar1 = param_8 + 0x1fU & 3;
      puVar2 = (uint *)((param_8 + 0x1fU) - uVar1);
      *puVar2 = *puVar2 & -1 << (uVar1 + 1) * 8 | uVar9 >> (3 - uVar1) * 8;
      uVar1 = param_8 + 0x1cU & 3;
      puVar2 = (uint *)((param_8 + 0x1cU) - uVar1);
      *puVar2 = *puVar2 & 0xffffffffU >> (4 - uVar1) * 8 | uVar9 << uVar1 * 8;
      uVar4 = (uint)*(ushort *)(puVar13 + 2) * 8 + param_2;
      uVar1 = uVar4 + 3 & 3;
      uVar10 = uVar4 & 3;
      uVar7 = (*(int *)((uVar4 + 3) - uVar1) << (3 - uVar1) * 8 |
              uVar7 & 0xffffffffU >> (uVar1 + 1) * 8) & -1 << (4 - uVar10) * 8 |
              *(uint *)(uVar4 - uVar10) >> uVar10 * 8;
      uVar1 = uVar4 + 7 & 3;
      uVar10 = uVar4 + 4 & 3;
      uVar9 = (*(int *)((uVar4 + 7) - uVar1) << (3 - uVar1) * 8 |
              uVar9 & 0xffffffffU >> (uVar1 + 1) * 8) & -1 << (4 - uVar10) * 8 |
              *(uint *)((uVar4 + 4) - uVar10) >> uVar10 * 8;
      uVar1 = param_8 + 0x33U & 3;
      puVar2 = (uint *)((param_8 + 0x33U) - uVar1);
      *puVar2 = *puVar2 & -1 << (uVar1 + 1) * 8 | uVar7 >> (3 - uVar1) * 8;
      uVar1 = (uint)_3 & 3;
      *(uint *)((int)_3 - uVar1) =
           *(uint *)((int)_3 - uVar1) & 0xffffffffU >> (4 - uVar1) * 8 | uVar7 << uVar1 * 8;
      uVar1 = param_8 + 0x37U & 3;
      puVar2 = (uint *)((param_8 + 0x37U) - uVar1);
      *puVar2 = *puVar2 & -1 << (uVar1 + 1) * 8 | uVar9 >> (3 - uVar1) * 8;
      uVar1 = param_8 + 0x34U & 3;
      puVar2 = (uint *)((param_8 + 0x34U) - uVar1);
      *puVar2 = *puVar2 & 0xffffffffU >> (4 - uVar1) * 8 | uVar9 << uVar1 * 8;
      uVar4 = (uint)*(ushort *)((int)puVar13 + 10) * 8 + param_2;
      uVar1 = uVar4 + 3 & 3;
      uVar10 = uVar4 & 3;
      uVar7 = (*(int *)((uVar4 + 3) - uVar1) << (3 - uVar1) * 8 |
              uVar7 & 0xffffffffU >> (uVar1 + 1) * 8) & -1 << (4 - uVar10) * 8 |
              *(uint *)(uVar4 - uVar10) >> uVar10 * 8;
      uVar1 = uVar4 + 7 & 3;
      uVar10 = uVar4 + 4 & 3;
      uVar10 = (*(int *)((uVar4 + 7) - uVar1) << (3 - uVar1) * 8 |
               uVar9 & 0xffffffffU >> (uVar1 + 1) * 8) & -1 << (4 - uVar10) * 8 |
               *(uint *)((uVar4 + 4) - uVar10) >> uVar10 * 8;
      uVar1 = param_8 + 0x4bU & 3;
      puVar2 = (uint *)((param_8 + 0x4bU) - uVar1);
      *puVar2 = *puVar2 & -1 << (uVar1 + 1) * 8 | uVar7 >> (3 - uVar1) * 8;
      uVar1 = (uint)v2 & 3;
      *(uint *)((int)v2 - uVar1) =
           *(uint *)((int)v2 - uVar1) & 0xffffffffU >> (4 - uVar1) * 8 | uVar7 << uVar1 * 8;
      uVar1 = param_8 + 0x4fU & 3;
      puVar2 = (uint *)((param_8 + 0x4fU) - uVar1);
      *puVar2 = *puVar2 & -1 << (uVar1 + 1) * 8 | uVar10 >> (3 - uVar1) * 8;
      uVar1 = param_8 + 0x4cU & 3;
      puVar2 = (uint *)((param_8 + 0x4cU) - uVar1);
      *puVar2 = *puVar2 & 0xffffffffU >> (4 - uVar1) * 8 | uVar10 << uVar1 * 8;
      if ((*(byte *)((int)puVar13 + -10) & 2) == 0) {
        lVar5 = RotAverageNclip3(_2,_3,v2,(long *)(param_8 + 0x28),(long *)(param_8 + 0x40),
                                 (long *)(param_8 + 0x58),&lStack_50,(long *)local_4c,alStack_48);
        uVar15 = CONCAT44(uVar7,uVar11);
        uVar11 = param_8 + 0x2c;
        if (0 < lVar5) {
          uVar6 = DVFT3_02_OBJ_1A8(uVar11,param_8 + 0x44,param_8 + 0x5c);
          return uVar6;
        }
      }
      else {
        lVar5 = RotAverage3(_2,_3,v2,(long *)(param_8 + 0x28),(long *)(param_8 + 0x40),
                            (long *)(param_8 + 0x58),&lStack_50,alStack_48);
        local_4c[0] = (ushort)lVar5;
        FUN_80071f94(param_8 + 0x2c,param_8 + 0x44,param_8 + 0x5c);
        iVar12 = *(int *)(param_7 + 8);
        iVar8 = *(int *)(param_7 + 4);
        *(undefined4 *)(param_8 + 0x10) = local_40;
        iVar3 = DAT_800be4e8;
        *(uint *)(param_8 + 0x14) = iVar8 + ((uint)local_4c[0] - iVar12 >> (param_6 & 0x1f)) * 4;
        *(byte *)(param_8 + 0x13) = *(byte *)((int)puVar13 + -9) | (byte)(iVar3 << 1);
        *(undefined2 *)(param_8 + 0xc) = *(undefined2 *)((int)puVar13 + -6);
        *(undefined2 *)(param_8 + 0xe) = *(undefined2 *)((int)puVar13 + -2);
        *(undefined4 *)(param_8 + 0x20) = puVar13[-2];
        *(undefined4 *)(param_8 + 0x38) = puVar13[-1];
        *(undefined4 *)(param_8 + 0x50) = *puVar13;
        uVar15 = RCpolyFT3A(uVar11,param_8,0,local_38);
      }
      param_4 = (undefined4)uVar15;
      uVar14 = uVar14 + 1;
      puVar13 = puVar13 + 6;
      param_1 = uVar11;
    } while (uVar14 < param_5);
  }
  return param_4;
}

// DVFT3_02_OBJ_1A8 @ 8007316c
short * DVFT3_02_OBJ_1A8(short *param_1,short *param_2,short *param_3)

{
  undefined1 *puVar1;
  uint uVar2;
  uint *puVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  long lVar7;
  short *psVar8;
  undefined4 uVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  undefined4 *unaff_s0;
  undefined4 *puVar15;
  SVECTOR *unaff_s1;
  SVECTOR *unaff_s2;
  SVECTOR *unaff_s3;
  int unaff_s4;
  short *unaff_s5;
  uint unaff_s6;
  int unaff_s7;
  int unaff_s8;
  undefined8 uVar16;
  ushort in_stack_0000002c;
  undefined4 in_stack_00000038;
  undefined4 in_stack_00000040;
  uint in_stack_00000088;
  uint in_stack_0000008c;
  
  do {
    FUN_80071f94(param_1,param_2,param_3);
    iVar14 = *(int *)(unaff_s7 + 8);
    iVar12 = *(int *)(unaff_s7 + 4);
    *(undefined4 *)(unaff_s4 + 0x10) = in_stack_00000038;
    iVar4 = DAT_800be4e8;
    *(uint *)(unaff_s4 + 0x14) =
         iVar12 + ((uint)in_stack_0000002c - iVar14 >> (in_stack_0000008c & 0x1f)) * 4;
    *(byte *)(unaff_s4 + 0x13) = *(byte *)((int)unaff_s0 + -9) | (byte)(iVar4 << 1);
    *(undefined2 *)(unaff_s4 + 0xc) = *(undefined2 *)((int)unaff_s0 + -6);
    *(undefined2 *)(unaff_s4 + 0xe) = *(undefined2 *)((int)unaff_s0 + -2);
    uVar9 = unaff_s0[-2];
    unaff_s3[1].vx = (short)uVar9;
    unaff_s3[1].vy = (short)((uint)uVar9 >> 0x10);
    uVar9 = unaff_s0[-1];
    unaff_s2[1].vx = (short)uVar9;
    unaff_s2[1].vy = (short)((uint)uVar9 >> 0x10);
    uVar9 = *unaff_s0;
    unaff_s1[1].vx = (short)uVar9;
    unaff_s1[1].vy = (short)((uint)uVar9 >> 0x10);
    uVar16 = RCpolyFT3A();
    uVar11 = (uint)((ulonglong)uVar16 >> 0x20);
    puVar15 = unaff_s0;
    while( true ) {
      unaff_s6 = unaff_s6 + 1;
      unaff_s0 = puVar15 + 6;
      if (in_stack_00000088 <= unaff_s6) {
        return (short *)uVar16;
      }
      uVar5 = (uint)*(ushort *)((int)puVar15 + 0x1e) * 8 + unaff_s8;
      uVar2 = uVar5 + 3 & 3;
      uVar6 = uVar5 & 3;
      uVar10 = (*(int *)((uVar5 + 3) - uVar2) << (3 - uVar2) * 8 |
               uVar11 & 0xffffffffU >> (uVar2 + 1) * 8) & -1 << (4 - uVar6) * 8 |
               *(uint *)(uVar5 - uVar6) >> uVar6 * 8;
      uVar11 = uVar5 + 7 & 3;
      uVar2 = uVar5 + 4 & 3;
      uVar5 = (*(int *)((uVar5 + 7) - uVar11) << (3 - uVar11) * 8 |
              (uint)unaff_s5 & 0xffffffffU >> (uVar11 + 1) * 8) & -1 << (4 - uVar2) * 8 |
              *(uint *)((uVar5 + 4) - uVar2) >> uVar2 * 8;
      puVar1 = (undefined1 *)((int)&unaff_s3->vy + 1);
      uVar11 = (uint)puVar1 & 3;
      puVar3 = (uint *)(puVar1 + -uVar11);
      *puVar3 = *puVar3 & -1 << (uVar11 + 1) * 8 | uVar10 >> (3 - uVar11) * 8;
      uVar11 = (uint)unaff_s3 & 3;
      *(uint *)((int)unaff_s3 - uVar11) =
           *(uint *)((int)unaff_s3 - uVar11) & 0xffffffffU >> (4 - uVar11) * 8 |
           uVar10 << uVar11 * 8;
      puVar1 = (undefined1 *)((int)&unaff_s3->pad + 1);
      uVar11 = (uint)puVar1 & 3;
      puVar3 = (uint *)(puVar1 + -uVar11);
      *puVar3 = *puVar3 & -1 << (uVar11 + 1) * 8 | uVar5 >> (3 - uVar11) * 8;
      uVar11 = (uint)&unaff_s3->vz & 3;
      puVar3 = (uint *)((int)&unaff_s3->vz - uVar11);
      *puVar3 = *puVar3 & 0xffffffffU >> (4 - uVar11) * 8 | uVar5 << uVar11 * 8;
      uVar6 = (uint)*(ushort *)(puVar15 + 8) * 8 + unaff_s8;
      uVar11 = uVar6 + 3 & 3;
      uVar2 = uVar6 & 3;
      uVar10 = (*(int *)((uVar6 + 3) - uVar11) << (3 - uVar11) * 8 |
               uVar10 & 0xffffffffU >> (uVar11 + 1) * 8) & -1 << (4 - uVar2) * 8 |
               *(uint *)(uVar6 - uVar2) >> uVar2 * 8;
      uVar11 = uVar6 + 7 & 3;
      uVar2 = uVar6 + 4 & 3;
      uVar13 = (*(int *)((uVar6 + 7) - uVar11) << (3 - uVar11) * 8 |
               uVar5 & 0xffffffffU >> (uVar11 + 1) * 8) & -1 << (4 - uVar2) * 8 |
               *(uint *)((uVar6 + 4) - uVar2) >> uVar2 * 8;
      puVar1 = (undefined1 *)((int)&unaff_s2->vy + 1);
      uVar11 = (uint)puVar1 & 3;
      puVar3 = (uint *)(puVar1 + -uVar11);
      *puVar3 = *puVar3 & -1 << (uVar11 + 1) * 8 | uVar10 >> (3 - uVar11) * 8;
      uVar11 = (uint)unaff_s2 & 3;
      *(uint *)((int)unaff_s2 - uVar11) =
           *(uint *)((int)unaff_s2 - uVar11) & 0xffffffffU >> (4 - uVar11) * 8 |
           uVar10 << uVar11 * 8;
      puVar1 = (undefined1 *)((int)&unaff_s2->pad + 1);
      uVar11 = (uint)puVar1 & 3;
      puVar3 = (uint *)(puVar1 + -uVar11);
      *puVar3 = *puVar3 & -1 << (uVar11 + 1) * 8 | uVar13 >> (3 - uVar11) * 8;
      uVar11 = (uint)&unaff_s2->vz & 3;
      puVar3 = (uint *)((int)&unaff_s2->vz - uVar11);
      *puVar3 = *puVar3 & 0xffffffffU >> (4 - uVar11) * 8 | uVar13 << uVar11 * 8;
      uVar5 = (uint)*(ushort *)((int)puVar15 + 0x22) * 8 + unaff_s8;
      uVar11 = uVar5 + 3 & 3;
      uVar2 = uVar5 & 3;
      uVar11 = (*(int *)((uVar5 + 3) - uVar11) << (3 - uVar11) * 8 |
               uVar10 & 0xffffffffU >> (uVar11 + 1) * 8) & -1 << (4 - uVar2) * 8 |
               *(uint *)(uVar5 - uVar2) >> uVar2 * 8;
      uVar2 = uVar5 + 7 & 3;
      uVar6 = uVar5 + 4 & 3;
      uVar6 = (*(int *)((uVar5 + 7) - uVar2) << (3 - uVar2) * 8 |
              uVar13 & 0xffffffffU >> (uVar2 + 1) * 8) & -1 << (4 - uVar6) * 8 |
              *(uint *)((uVar5 + 4) - uVar6) >> uVar6 * 8;
      puVar1 = (undefined1 *)((int)&unaff_s1->vy + 1);
      uVar2 = (uint)puVar1 & 3;
      puVar3 = (uint *)(puVar1 + -uVar2);
      *puVar3 = *puVar3 & -1 << (uVar2 + 1) * 8 | uVar11 >> (3 - uVar2) * 8;
      uVar2 = (uint)unaff_s1 & 3;
      *(uint *)((int)unaff_s1 - uVar2) =
           *(uint *)((int)unaff_s1 - uVar2) & 0xffffffffU >> (4 - uVar2) * 8 | uVar11 << uVar2 * 8;
      puVar1 = (undefined1 *)((int)&unaff_s1->pad + 1);
      uVar2 = (uint)puVar1 & 3;
      puVar3 = (uint *)(puVar1 + -uVar2);
      *puVar3 = *puVar3 & -1 << (uVar2 + 1) * 8 | uVar6 >> (3 - uVar2) * 8;
      uVar2 = (uint)&unaff_s1->vz & 3;
      puVar3 = (uint *)((int)&unaff_s1->vz - uVar2);
      *puVar3 = *puVar3 & 0xffffffffU >> (4 - uVar2) * 8 | uVar6 << uVar2 * 8;
      if ((*(byte *)((int)puVar15 + 0xe) & 2) != 0) break;
      lVar7 = RotAverageNclip3(unaff_s3,unaff_s2,unaff_s1,(long *)(unaff_s3 + 2),
                               (long *)(unaff_s2 + 2),(long *)(unaff_s1 + 2),
                               (long *)&stack0x00000028,(long *)&stack0x0000002c,
                               (long *)&stack0x00000030);
      unaff_s5 = &unaff_s3[2].vz;
      puVar15 = unaff_s0;
      if (0 < lVar7) {
        psVar8 = (short *)DVFT3_02_OBJ_1A8(unaff_s5,&unaff_s2[2].vz,&unaff_s1[2].vz);
        return psVar8;
      }
    }
    lVar7 = RotAverage3(unaff_s3,unaff_s2,unaff_s1,(long *)(unaff_s3 + 2),(long *)(unaff_s2 + 2),
                        (long *)(unaff_s1 + 2),(long *)&stack0x00000028,(long *)&stack0x00000030);
    param_1 = &unaff_s3[2].vz;
    param_2 = &unaff_s2[2].vz;
    param_3 = &unaff_s1[2].vz;
    in_stack_0000002c = (ushort)lVar7;
    unaff_s5 = (short *)uVar16;
  } while( true );
}

// GsTMDdivTNF3 @ 8007324c
undefined4
GsTMDdivTNF3(uint param_1,int param_2,undefined4 param_3,uint param_4,uint param_5,int param_6,
            int param_7)

{
  uint uVar1;
  uint *puVar2;
  uint uVar3;
  long lVar4;
  undefined4 uVar5;
  undefined4 in_v1;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  undefined4 *puVar10;
  SVECTOR *v2;
  SVECTOR *_3;
  SVECTOR *_2;
  uint uVar11;
  undefined8 uVar12;
  long lStack_50;
  ushort local_4c [2];
  long alStack_48 [2];
  uint local_40;
  int local_38;
  
  uVar12 = CONCAT44(in_v1,param_3);
  _2 = (SVECTOR *)(param_7 + 0x18);
  _3 = (SVECTOR *)(param_7 + 0x30);
  v2 = (SVECTOR *)(param_7 + 0x48);
  local_38 = param_7 + 0x60;
  *(SVECTOR **)(param_7 + 0xa8) = _2;
  *(SVECTOR **)(param_7 + 0xac) = _3;
  *(SVECTOR **)(param_7 + 0xb0) = v2;
  uVar11 = 0;
  if (param_4 != 0) {
    puVar10 = (undefined4 *)(param_1 + 0xc);
    local_40 = param_4;
    do {
      uVar9 = (uint)uVar12;
      uVar3 = (uint)*(ushort *)(puVar10 + 2) * 8 + param_2;
      uVar1 = uVar3 + 3 & 3;
      uVar8 = uVar3 & 3;
      uVar6 = (*(int *)((uVar3 + 3) - uVar1) << (3 - uVar1) * 8 |
              (uint)((ulonglong)uVar12 >> 0x20) & 0xffffffffU >> (uVar1 + 1) * 8) &
              -1 << (4 - uVar8) * 8 | *(uint *)(uVar3 - uVar8) >> uVar8 * 8;
      uVar1 = uVar3 + 7 & 3;
      uVar8 = uVar3 + 4 & 3;
      uVar7 = (*(int *)((uVar3 + 7) - uVar1) << (3 - uVar1) * 8 |
              param_1 & 0xffffffffU >> (uVar1 + 1) * 8) & -1 << (4 - uVar8) * 8 |
              *(uint *)((uVar3 + 4) - uVar8) >> uVar8 * 8;
      uVar1 = param_7 + 0x1bU & 3;
      puVar2 = (uint *)((param_7 + 0x1bU) - uVar1);
      *puVar2 = *puVar2 & -1 << (uVar1 + 1) * 8 | uVar6 >> (3 - uVar1) * 8;
      uVar1 = (uint)_2 & 3;
      *(uint *)((int)_2 - uVar1) =
           *(uint *)((int)_2 - uVar1) & 0xffffffffU >> (4 - uVar1) * 8 | uVar6 << uVar1 * 8;
      uVar1 = param_7 + 0x1fU & 3;
      puVar2 = (uint *)((param_7 + 0x1fU) - uVar1);
      *puVar2 = *puVar2 & -1 << (uVar1 + 1) * 8 | uVar7 >> (3 - uVar1) * 8;
      uVar1 = param_7 + 0x1cU & 3;
      puVar2 = (uint *)((param_7 + 0x1cU) - uVar1);
      *puVar2 = *puVar2 & 0xffffffffU >> (4 - uVar1) * 8 | uVar7 << uVar1 * 8;
      uVar3 = (uint)*(ushort *)((int)puVar10 + 10) * 8 + param_2;
      uVar1 = uVar3 + 3 & 3;
      uVar8 = uVar3 & 3;
      uVar6 = (*(int *)((uVar3 + 3) - uVar1) << (3 - uVar1) * 8 |
              uVar6 & 0xffffffffU >> (uVar1 + 1) * 8) & -1 << (4 - uVar8) * 8 |
              *(uint *)(uVar3 - uVar8) >> uVar8 * 8;
      uVar1 = uVar3 + 7 & 3;
      uVar8 = uVar3 + 4 & 3;
      uVar7 = (*(int *)((uVar3 + 7) - uVar1) << (3 - uVar1) * 8 |
              uVar7 & 0xffffffffU >> (uVar1 + 1) * 8) & -1 << (4 - uVar8) * 8 |
              *(uint *)((uVar3 + 4) - uVar8) >> uVar8 * 8;
      uVar1 = param_7 + 0x33U & 3;
      puVar2 = (uint *)((param_7 + 0x33U) - uVar1);
      *puVar2 = *puVar2 & -1 << (uVar1 + 1) * 8 | uVar6 >> (3 - uVar1) * 8;
      uVar1 = (uint)_3 & 3;
      *(uint *)((int)_3 - uVar1) =
           *(uint *)((int)_3 - uVar1) & 0xffffffffU >> (4 - uVar1) * 8 | uVar6 << uVar1 * 8;
      uVar1 = param_7 + 0x37U & 3;
      puVar2 = (uint *)((param_7 + 0x37U) - uVar1);
      *puVar2 = *puVar2 & -1 << (uVar1 + 1) * 8 | uVar7 >> (3 - uVar1) * 8;
      uVar1 = param_7 + 0x34U & 3;
      puVar2 = (uint *)((param_7 + 0x34U) - uVar1);
      *puVar2 = *puVar2 & 0xffffffffU >> (4 - uVar1) * 8 | uVar7 << uVar1 * 8;
      uVar3 = (uint)*(ushort *)(puVar10 + 3) * 8 + param_2;
      uVar1 = uVar3 + 3 & 3;
      uVar8 = uVar3 & 3;
      uVar6 = (*(int *)((uVar3 + 3) - uVar1) << (3 - uVar1) * 8 |
              uVar6 & 0xffffffffU >> (uVar1 + 1) * 8) & -1 << (4 - uVar8) * 8 |
              *(uint *)(uVar3 - uVar8) >> uVar8 * 8;
      uVar1 = uVar3 + 7 & 3;
      uVar8 = uVar3 + 4 & 3;
      uVar8 = (*(int *)((uVar3 + 7) - uVar1) << (3 - uVar1) * 8 |
              uVar7 & 0xffffffffU >> (uVar1 + 1) * 8) & -1 << (4 - uVar8) * 8 |
              *(uint *)((uVar3 + 4) - uVar8) >> uVar8 * 8;
      uVar1 = param_7 + 0x4bU & 3;
      puVar2 = (uint *)((param_7 + 0x4bU) - uVar1);
      *puVar2 = *puVar2 & -1 << (uVar1 + 1) * 8 | uVar6 >> (3 - uVar1) * 8;
      uVar1 = (uint)v2 & 3;
      *(uint *)((int)v2 - uVar1) =
           *(uint *)((int)v2 - uVar1) & 0xffffffffU >> (4 - uVar1) * 8 | uVar6 << uVar1 * 8;
      uVar1 = param_7 + 0x4fU & 3;
      puVar2 = (uint *)((param_7 + 0x4fU) - uVar1);
      *puVar2 = *puVar2 & -1 << (uVar1 + 1) * 8 | uVar8 >> (3 - uVar1) * 8;
      uVar1 = param_7 + 0x4cU & 3;
      puVar2 = (uint *)((param_7 + 0x4cU) - uVar1);
      *puVar2 = *puVar2 & 0xffffffffU >> (4 - uVar1) * 8 | uVar8 << uVar1 * 8;
      if ((*(byte *)((int)puVar10 + -10) & 2) == 0) {
        lVar4 = RotAverageNclip3(_2,_3,v2,(long *)(param_7 + 0x28),(long *)(param_7 + 0x40),
                                 (long *)(param_7 + 0x58),&lStack_50,(long *)local_4c,alStack_48);
        uVar12 = CONCAT44(uVar6,uVar9);
        uVar9 = param_7 + 0x2c;
        if (0 < lVar4) {
          uVar5 = DVFT3_03_OBJ_1A0(uVar9,param_7 + 0x44,param_7 + 0x5c);
          return uVar5;
        }
      }
      else {
        lVar4 = RotAverage3(_2,_3,v2,(long *)(param_7 + 0x28),(long *)(param_7 + 0x40),
                            (long *)(param_7 + 0x58),&lStack_50,alStack_48);
        local_4c[0] = (ushort)lVar4;
        FUN_80071f94(param_7 + 0x2c,param_7 + 0x44,param_7 + 0x5c);
        *(uint *)(param_7 + 0x14) =
             *(int *)(param_6 + 4) +
             ((uint)local_4c[0] - *(int *)(param_6 + 8) >> (param_5 & 0x1f)) * 4;
        *(undefined4 *)(param_7 + 0x10) = puVar10[1];
        *(byte *)(param_7 + 0x13) = (byte)(DAT_800be4e8 << 1) | *(byte *)((int)puVar10 + -9) & 0xfe;
        *(undefined2 *)(param_7 + 0xc) = *(undefined2 *)((int)puVar10 + -6);
        *(undefined2 *)(param_7 + 0xe) = *(undefined2 *)((int)puVar10 + -2);
        *(undefined4 *)(param_7 + 0x20) = puVar10[-2];
        *(undefined4 *)(param_7 + 0x38) = puVar10[-1];
        *(undefined4 *)(param_7 + 0x50) = *puVar10;
        uVar12 = RCpolyFT3A(uVar9,param_7,0,local_38);
      }
      param_3 = (undefined4)uVar12;
      uVar11 = uVar11 + 1;
      puVar10 = puVar10 + 7;
      param_1 = uVar9;
    } while (uVar11 < local_40);
  }
  return param_3;
}

// DVFT3_03_OBJ_1A0 @ 800733ec
short * DVFT3_03_OBJ_1A0(short *param_1,short *param_2,short *param_3)

{
  undefined1 *puVar1;
  uint uVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  long lVar6;
  short *psVar7;
  undefined4 uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  undefined4 *unaff_s0;
  undefined4 *puVar12;
  SVECTOR *unaff_s1;
  SVECTOR *unaff_s2;
  SVECTOR *unaff_s3;
  int unaff_s4;
  short *unaff_s5;
  uint unaff_s6;
  int unaff_s7;
  int unaff_s8;
  undefined8 uVar13;
  ushort in_stack_0000002c;
  uint in_stack_00000038;
  undefined4 in_stack_00000040;
  uint in_stack_00000088;
  
  do {
    FUN_80071f94(param_1,param_2,param_3);
    *(uint *)(unaff_s4 + 0x14) =
         *(int *)(unaff_s7 + 4) +
         ((uint)in_stack_0000002c - *(int *)(unaff_s7 + 8) >> (in_stack_00000088 & 0x1f)) * 4;
    *(undefined4 *)(unaff_s4 + 0x10) = unaff_s0[1];
    *(byte *)(unaff_s4 + 0x13) = (byte)(DAT_800be4e8 << 1) | *(byte *)((int)unaff_s0 + -9) & 0xfe;
    *(undefined2 *)(unaff_s4 + 0xc) = *(undefined2 *)((int)unaff_s0 + -6);
    *(undefined2 *)(unaff_s4 + 0xe) = *(undefined2 *)((int)unaff_s0 + -2);
    uVar8 = unaff_s0[-2];
    unaff_s3[1].vx = (short)uVar8;
    unaff_s3[1].vy = (short)((uint)uVar8 >> 0x10);
    uVar8 = unaff_s0[-1];
    unaff_s2[1].vx = (short)uVar8;
    unaff_s2[1].vy = (short)((uint)uVar8 >> 0x10);
    uVar8 = *unaff_s0;
    unaff_s1[1].vx = (short)uVar8;
    unaff_s1[1].vy = (short)((uint)uVar8 >> 0x10);
    uVar13 = RCpolyFT3A();
    uVar10 = (uint)((ulonglong)uVar13 >> 0x20);
    puVar12 = unaff_s0;
    while( true ) {
      unaff_s6 = unaff_s6 + 1;
      unaff_s0 = puVar12 + 7;
      if (in_stack_00000038 <= unaff_s6) {
        return (short *)uVar13;
      }
      uVar4 = (uint)*(ushort *)(puVar12 + 9) * 8 + unaff_s8;
      uVar2 = uVar4 + 3 & 3;
      uVar5 = uVar4 & 3;
      uVar9 = (*(int *)((uVar4 + 3) - uVar2) << (3 - uVar2) * 8 |
              uVar10 & 0xffffffffU >> (uVar2 + 1) * 8) & -1 << (4 - uVar5) * 8 |
              *(uint *)(uVar4 - uVar5) >> uVar5 * 8;
      uVar10 = uVar4 + 7 & 3;
      uVar2 = uVar4 + 4 & 3;
      uVar4 = (*(int *)((uVar4 + 7) - uVar10) << (3 - uVar10) * 8 |
              (uint)unaff_s5 & 0xffffffffU >> (uVar10 + 1) * 8) & -1 << (4 - uVar2) * 8 |
              *(uint *)((uVar4 + 4) - uVar2) >> uVar2 * 8;
      puVar1 = (undefined1 *)((int)&unaff_s3->vy + 1);
      uVar10 = (uint)puVar1 & 3;
      puVar3 = (uint *)(puVar1 + -uVar10);
      *puVar3 = *puVar3 & -1 << (uVar10 + 1) * 8 | uVar9 >> (3 - uVar10) * 8;
      uVar10 = (uint)unaff_s3 & 3;
      *(uint *)((int)unaff_s3 - uVar10) =
           *(uint *)((int)unaff_s3 - uVar10) & 0xffffffffU >> (4 - uVar10) * 8 | uVar9 << uVar10 * 8
      ;
      puVar1 = (undefined1 *)((int)&unaff_s3->pad + 1);
      uVar10 = (uint)puVar1 & 3;
      puVar3 = (uint *)(puVar1 + -uVar10);
      *puVar3 = *puVar3 & -1 << (uVar10 + 1) * 8 | uVar4 >> (3 - uVar10) * 8;
      uVar10 = (uint)&unaff_s3->vz & 3;
      puVar3 = (uint *)((int)&unaff_s3->vz - uVar10);
      *puVar3 = *puVar3 & 0xffffffffU >> (4 - uVar10) * 8 | uVar4 << uVar10 * 8;
      uVar5 = (uint)*(ushort *)((int)puVar12 + 0x26) * 8 + unaff_s8;
      uVar10 = uVar5 + 3 & 3;
      uVar2 = uVar5 & 3;
      uVar9 = (*(int *)((uVar5 + 3) - uVar10) << (3 - uVar10) * 8 |
              uVar9 & 0xffffffffU >> (uVar10 + 1) * 8) & -1 << (4 - uVar2) * 8 |
              *(uint *)(uVar5 - uVar2) >> uVar2 * 8;
      uVar10 = uVar5 + 7 & 3;
      uVar2 = uVar5 + 4 & 3;
      uVar11 = (*(int *)((uVar5 + 7) - uVar10) << (3 - uVar10) * 8 |
               uVar4 & 0xffffffffU >> (uVar10 + 1) * 8) & -1 << (4 - uVar2) * 8 |
               *(uint *)((uVar5 + 4) - uVar2) >> uVar2 * 8;
      puVar1 = (undefined1 *)((int)&unaff_s2->vy + 1);
      uVar10 = (uint)puVar1 & 3;
      puVar3 = (uint *)(puVar1 + -uVar10);
      *puVar3 = *puVar3 & -1 << (uVar10 + 1) * 8 | uVar9 >> (3 - uVar10) * 8;
      uVar10 = (uint)unaff_s2 & 3;
      *(uint *)((int)unaff_s2 - uVar10) =
           *(uint *)((int)unaff_s2 - uVar10) & 0xffffffffU >> (4 - uVar10) * 8 | uVar9 << uVar10 * 8
      ;
      puVar1 = (undefined1 *)((int)&unaff_s2->pad + 1);
      uVar10 = (uint)puVar1 & 3;
      puVar3 = (uint *)(puVar1 + -uVar10);
      *puVar3 = *puVar3 & -1 << (uVar10 + 1) * 8 | uVar11 >> (3 - uVar10) * 8;
      uVar10 = (uint)&unaff_s2->vz & 3;
      puVar3 = (uint *)((int)&unaff_s2->vz - uVar10);
      *puVar3 = *puVar3 & 0xffffffffU >> (4 - uVar10) * 8 | uVar11 << uVar10 * 8;
      uVar4 = (uint)*(ushort *)(puVar12 + 10) * 8 + unaff_s8;
      uVar10 = uVar4 + 3 & 3;
      uVar2 = uVar4 & 3;
      uVar10 = (*(int *)((uVar4 + 3) - uVar10) << (3 - uVar10) * 8 |
               uVar9 & 0xffffffffU >> (uVar10 + 1) * 8) & -1 << (4 - uVar2) * 8 |
               *(uint *)(uVar4 - uVar2) >> uVar2 * 8;
      uVar2 = uVar4 + 7 & 3;
      uVar5 = uVar4 + 4 & 3;
      uVar5 = (*(int *)((uVar4 + 7) - uVar2) << (3 - uVar2) * 8 |
              uVar11 & 0xffffffffU >> (uVar2 + 1) * 8) & -1 << (4 - uVar5) * 8 |
              *(uint *)((uVar4 + 4) - uVar5) >> uVar5 * 8;
      puVar1 = (undefined1 *)((int)&unaff_s1->vy + 1);
      uVar2 = (uint)puVar1 & 3;
      puVar3 = (uint *)(puVar1 + -uVar2);
      *puVar3 = *puVar3 & -1 << (uVar2 + 1) * 8 | uVar10 >> (3 - uVar2) * 8;
      uVar2 = (uint)unaff_s1 & 3;
      *(uint *)((int)unaff_s1 - uVar2) =
           *(uint *)((int)unaff_s1 - uVar2) & 0xffffffffU >> (4 - uVar2) * 8 | uVar10 << uVar2 * 8;
      puVar1 = (undefined1 *)((int)&unaff_s1->pad + 1);
      uVar2 = (uint)puVar1 & 3;
      puVar3 = (uint *)(puVar1 + -uVar2);
      *puVar3 = *puVar3 & -1 << (uVar2 + 1) * 8 | uVar5 >> (3 - uVar2) * 8;
      uVar2 = (uint)&unaff_s1->vz & 3;
      puVar3 = (uint *)((int)&unaff_s1->vz - uVar2);
      *puVar3 = *puVar3 & 0xffffffffU >> (4 - uVar2) * 8 | uVar5 << uVar2 * 8;
      if ((*(byte *)((int)puVar12 + 0x12) & 2) != 0) break;
      lVar6 = RotAverageNclip3(unaff_s3,unaff_s2,unaff_s1,(long *)(unaff_s3 + 2),
                               (long *)(unaff_s2 + 2),(long *)(unaff_s1 + 2),
                               (long *)&stack0x00000028,(long *)&stack0x0000002c,
                               (long *)&stack0x00000030);
      unaff_s5 = &unaff_s3[2].vz;
      puVar12 = unaff_s0;
      if (0 < lVar6) {
        psVar7 = (short *)DVFT3_03_OBJ_1A0(unaff_s5,&unaff_s2[2].vz,&unaff_s1[2].vz);
        return psVar7;
      }
    }
    lVar6 = RotAverage3(unaff_s3,unaff_s2,unaff_s1,(long *)(unaff_s3 + 2),(long *)(unaff_s2 + 2),
                        (long *)(unaff_s1 + 2),(long *)&stack0x00000028,(long *)&stack0x00000030);
    param_1 = &unaff_s3[2].vz;
    param_2 = &unaff_s2[2].vz;
    param_3 = &unaff_s1[2].vz;
    in_stack_0000002c = (ushort)lVar6;
    unaff_s5 = (short *)uVar13;
  } while( true );
}

// GsTMDdivG3L @ 800734d4
/* Possible DVG3_01.OBJ/GsTMDdivG3LFG */

undefined4
GsTMDdivG3L(short *param_1,SVECTOR *param_2,SVECTOR *param_3,undefined4 param_4,uint param_5,
           uint param_6,int param_7,SVECTOR *param_8)

{
  undefined1 *puVar1;
  uint uVar2;
  uint *puVar3;
  int iVar4;
  long lVar5;
  undefined4 in_v1;
  uint uVar6;
  SVECTOR *pSVar7;
  uint uVar8;
  short *psVar9;
  SVECTOR *pSVar10;
  byte *pbVar11;
  SVECTOR *v2;
  SVECTOR *_3;
  SVECTOR *_2;
  uint uVar12;
  short *psVar13;
  undefined8 uVar14;
  ushort local_48 [2];
  long lStack_44;
  SVECTOR *local_40;
  SVECTOR *local_38;
  
  uVar14 = CONCAT44(in_v1,param_4);
  _2 = param_8 + 3;
  _3 = param_8 + 6;
  v2 = param_8 + 9;
  local_38 = param_8 + 0xc;
  *(SVECTOR **)(param_8 + 0x15) = _2;
  *(SVECTOR **)&param_8[0x15].vz = _3;
  *(SVECTOR **)(param_8 + 0x16) = v2;
  uVar12 = 0;
  if (param_5 != 0) {
    pbVar11 = (byte *)((int)param_1 + 3);
    pSVar10 = param_2;
    psVar13 = param_1;
    local_40 = param_3;
    do {
      psVar9 = (short *)uVar14;
      pSVar7 = param_2 + *(ushort *)(pbVar11 + 7);
      puVar1 = (undefined1 *)((int)&pSVar7->vy + 1);
      uVar2 = (uint)puVar1 & 3;
      uVar8 = (uint)pSVar7 & 3;
      uVar6 = (*(int *)(puVar1 + -uVar2) << (3 - uVar2) * 8 |
              (uint)((ulonglong)uVar14 >> 0x20) & 0xffffffffU >> (uVar2 + 1) * 8) &
              -1 << (4 - uVar8) * 8 | *(uint *)((int)pSVar7 - uVar8) >> uVar8 * 8;
      puVar1 = (undefined1 *)((int)&pSVar7->pad + 1);
      uVar2 = (uint)puVar1 & 3;
      uVar8 = (uint)&pSVar7->vz & 3;
      uVar8 = (*(int *)(puVar1 + -uVar2) << (3 - uVar2) * 8 |
              (uint)param_1 & 0xffffffffU >> (uVar2 + 1) * 8) & -1 << (4 - uVar8) * 8 |
              *(uint *)((int)&pSVar7->vz - uVar8) >> uVar8 * 8;
      puVar1 = (undefined1 *)((int)&param_8[3].vy + 1);
      uVar2 = (uint)puVar1 & 3;
      puVar3 = (uint *)(puVar1 + -uVar2);
      *puVar3 = *puVar3 & -1 << (uVar2 + 1) * 8 | uVar6 >> (3 - uVar2) * 8;
      uVar2 = (uint)_2 & 3;
      *(uint *)((int)_2 - uVar2) =
           *(uint *)((int)_2 - uVar2) & 0xffffffffU >> (4 - uVar2) * 8 | uVar6 << uVar2 * 8;
      puVar1 = (undefined1 *)((int)&param_8[3].pad + 1);
      uVar2 = (uint)puVar1 & 3;
      puVar3 = (uint *)(puVar1 + -uVar2);
      *puVar3 = *puVar3 & -1 << (uVar2 + 1) * 8 | uVar8 >> (3 - uVar2) * 8;
      uVar2 = (uint)&param_8[3].vz & 3;
      puVar3 = (uint *)((int)&param_8[3].vz - uVar2);
      *puVar3 = *puVar3 & 0xffffffffU >> (4 - uVar2) * 8 | uVar8 << uVar2 * 8;
      pSVar7 = param_2 + *(ushort *)(pbVar11 + 0xb);
      puVar1 = (undefined1 *)((int)&pSVar7->vy + 1);
      uVar2 = (uint)puVar1 & 3;
      uVar8 = (uint)pSVar7 & 3;
      uVar6 = (*(int *)(puVar1 + -uVar2) << (3 - uVar2) * 8 | uVar6 & 0xffffffffU >> (uVar2 + 1) * 8
              ) & -1 << (4 - uVar8) * 8 | *(uint *)((int)pSVar7 - uVar8) >> uVar8 * 8;
      puVar1 = (undefined1 *)((int)&pSVar7->pad + 1);
      uVar2 = (uint)puVar1 & 3;
      uVar8 = (uint)&pSVar7->vz & 3;
      uVar8 = (*(int *)(puVar1 + -uVar2) << (3 - uVar2) * 8 |
              (uint)pSVar10 & 0xffffffffU >> (uVar2 + 1) * 8) & -1 << (4 - uVar8) * 8 |
              *(uint *)((int)&pSVar7->vz - uVar8) >> uVar8 * 8;
      puVar1 = (undefined1 *)((int)&param_8[6].vy + 1);
      uVar2 = (uint)puVar1 & 3;
      puVar3 = (uint *)(puVar1 + -uVar2);
      *puVar3 = *puVar3 & -1 << (uVar2 + 1) * 8 | uVar6 >> (3 - uVar2) * 8;
      uVar2 = (uint)_3 & 3;
      *(uint *)((int)_3 - uVar2) =
           *(uint *)((int)_3 - uVar2) & 0xffffffffU >> (4 - uVar2) * 8 | uVar6 << uVar2 * 8;
      puVar1 = (undefined1 *)((int)&param_8[6].pad + 1);
      uVar2 = (uint)puVar1 & 3;
      puVar3 = (uint *)(puVar1 + -uVar2);
      *puVar3 = *puVar3 & -1 << (uVar2 + 1) * 8 | uVar8 >> (3 - uVar2) * 8;
      uVar2 = (uint)&param_8[6].vz & 3;
      puVar3 = (uint *)((int)&param_8[6].vz - uVar2);
      *puVar3 = *puVar3 & 0xffffffffU >> (4 - uVar2) * 8 | uVar8 << uVar2 * 8;
      pSVar10 = param_2 + *(ushort *)(pbVar11 + 0xf);
      puVar1 = (undefined1 *)((int)&pSVar10->vy + 1);
      uVar2 = (uint)puVar1 & 3;
      uVar8 = (uint)pSVar10 & 3;
      uVar6 = (*(int *)(puVar1 + -uVar2) << (3 - uVar2) * 8 | uVar6 & 0xffffffffU >> (uVar2 + 1) * 8
              ) & -1 << (4 - uVar8) * 8 | *(uint *)((int)pSVar10 - uVar8) >> uVar8 * 8;
      puVar1 = (undefined1 *)((int)&pSVar10->pad + 1);
      uVar2 = (uint)puVar1 & 3;
      uVar8 = (uint)&pSVar10->vz & 3;
      uVar8 = (*(int *)(puVar1 + -uVar2) << (3 - uVar2) * 8 |
              (uint)param_3 & 0xffffffffU >> (uVar2 + 1) * 8) & -1 << (4 - uVar8) * 8 |
              *(uint *)((int)&pSVar10->vz - uVar8) >> uVar8 * 8;
      puVar1 = (undefined1 *)((int)&param_8[9].vy + 1);
      uVar2 = (uint)puVar1 & 3;
      puVar3 = (uint *)(puVar1 + -uVar2);
      *puVar3 = *puVar3 & -1 << (uVar2 + 1) * 8 | uVar6 >> (3 - uVar2) * 8;
      uVar2 = (uint)v2 & 3;
      *(uint *)((int)v2 - uVar2) =
           *(uint *)((int)v2 - uVar2) & 0xffffffffU >> (4 - uVar2) * 8 | uVar6 << uVar2 * 8;
      puVar1 = (undefined1 *)((int)&param_8[9].pad + 1);
      uVar2 = (uint)puVar1 & 3;
      puVar3 = (uint *)(puVar1 + -uVar2);
      *puVar3 = *puVar3 & -1 << (uVar2 + 1) * 8 | uVar8 >> (3 - uVar2) * 8;
      uVar2 = (uint)&param_8[9].vz & 3;
      puVar3 = (uint *)((int)&param_8[9].vz - uVar2);
      *puVar3 = *puVar3 & 0xffffffffU >> (4 - uVar2) * 8 | uVar8 << uVar2 * 8;
      pSVar7 = local_40 + *(ushort *)(pbVar11 + 0xd);
      pSVar10 = _3;
      param_3 = v2;
      lVar5 = RotAverageNclipColorCol3
                        (_2,_3,v2,local_40 + *(ushort *)(pbVar11 + 5),
                         local_40 + *(ushort *)(pbVar11 + 9),pSVar7,(CVECTOR *)(psVar13 + 2),
                         (long *)(param_8 + 5),(long *)(param_8 + 8),(long *)(param_8 + 0xb),
                         (CVECTOR *)&param_8[4].vz,(CVECTOR *)&param_8[7].vz,
                         (CVECTOR *)&param_8[10].vz,(long *)local_48,&lStack_44);
      uVar14 = CONCAT44(pSVar7,psVar9);
      param_1 = &param_8[5].vz;
      if (0 < lVar5) {
        FUN_80071f94(&param_8[5].vz,&param_8[8].vz,&param_8[0xb].vz);
        iVar4 = DAT_800be4e8;
        param_3 = (SVECTOR *)0x0;
        *(uint *)&param_8[2].vz =
             *(int *)(param_7 + 4) +
             ((uint)local_48[0] - *(int *)(param_7 + 8) >> (param_6 & 0x1f)) * 4;
        *(byte *)((int)&param_8[2].vy + 1) = *pbVar11 | (byte)(iVar4 << 1);
        pSVar10 = param_8;
        uVar14 = RCpolyG3A();
        param_1 = psVar9;
      }
      param_4 = (undefined4)uVar14;
      pbVar11 = pbVar11 + 0x14;
      uVar12 = uVar12 + 1;
      psVar13 = psVar13 + 10;
    } while (uVar12 < param_5);
  }
  return param_4;
}

// FUN_80073718 @ 80073718
/* [game (recovered)] Recovered by pointer scan: address is referenced as a function pointer but was
   absent from the original REA extraction. */

undefined4
FUN_80073718(uint param_1,uint param_2,uint param_3,undefined4 param_4,uint param_5,uint param_6,
            int param_7,uint param_8)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  undefined4 in_v1;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  byte *pbVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  ushort auStack_48 [2];
  undefined1 auStack_44 [4];
  uint uStack_40;
  int iStack_38;
  
  uVar16 = CONCAT44(in_v1,param_4);
  uVar12 = param_8 + 0x18;
  uVar11 = param_8 + 0x30;
  uVar10 = param_8 + 0x48;
  iStack_38 = param_8 + 0x60;
  *(uint *)(param_8 + 0xa8) = uVar12;
  *(uint *)(param_8 + 0xac) = uVar11;
  *(uint *)(param_8 + 0xb0) = uVar10;
  uVar13 = 0;
  if (param_5 != 0) {
    pbVar9 = (byte *)(param_1 + 3);
    uVar8 = param_2;
    uVar14 = param_1;
    uStack_40 = param_3;
    do {
      uVar6 = (uint)uVar16;
      uVar3 = (uint)*(ushort *)(pbVar9 + 7) * 8 + param_2;
      uVar7 = uVar3 + 3 & 3;
      uVar5 = uVar3 & 3;
      uVar4 = (*(int *)((uVar3 + 3) - uVar7) << (3 - uVar7) * 8 |
              (uint)((ulonglong)uVar16 >> 0x20) & 0xffffffffU >> (uVar7 + 1) * 8) &
              -1 << (4 - uVar5) * 8 | *(uint *)(uVar3 - uVar5) >> uVar5 * 8;
      uVar7 = uVar3 + 7 & 3;
      uVar5 = uVar3 + 4 & 3;
      uVar5 = (*(int *)((uVar3 + 7) - uVar7) << (3 - uVar7) * 8 |
              param_1 & 0xffffffffU >> (uVar7 + 1) * 8) & -1 << (4 - uVar5) * 8 |
              *(uint *)((uVar3 + 4) - uVar5) >> uVar5 * 8;
      uVar7 = param_8 + 0x1b & 3;
      puVar1 = (uint *)((param_8 + 0x1b) - uVar7);
      *puVar1 = *puVar1 & -1 << (uVar7 + 1) * 8 | uVar4 >> (3 - uVar7) * 8;
      uVar7 = uVar12 & 3;
      *(uint *)(uVar12 - uVar7) =
           *(uint *)(uVar12 - uVar7) & 0xffffffffU >> (4 - uVar7) * 8 | uVar4 << uVar7 * 8;
      uVar7 = param_8 + 0x1f & 3;
      puVar1 = (uint *)((param_8 + 0x1f) - uVar7);
      *puVar1 = *puVar1 & -1 << (uVar7 + 1) * 8 | uVar5 >> (3 - uVar7) * 8;
      uVar7 = param_8 + 0x1c & 3;
      puVar1 = (uint *)((param_8 + 0x1c) - uVar7);
      *puVar1 = *puVar1 & 0xffffffffU >> (4 - uVar7) * 8 | uVar5 << uVar7 * 8;
      uVar3 = (uint)*(ushort *)(pbVar9 + 0xb) * 8 + param_2;
      uVar7 = uVar3 + 3 & 3;
      uVar5 = uVar3 & 3;
      uVar4 = (*(int *)((uVar3 + 3) - uVar7) << (3 - uVar7) * 8 |
              uVar4 & 0xffffffffU >> (uVar7 + 1) * 8) & -1 << (4 - uVar5) * 8 |
              *(uint *)(uVar3 - uVar5) >> uVar5 * 8;
      uVar7 = uVar3 + 7 & 3;
      uVar5 = uVar3 + 4 & 3;
      uVar7 = (*(int *)((uVar3 + 7) - uVar7) << (3 - uVar7) * 8 |
              uVar8 & 0xffffffffU >> (uVar7 + 1) * 8) & -1 << (4 - uVar5) * 8 |
              *(uint *)((uVar3 + 4) - uVar5) >> uVar5 * 8;
      uVar8 = param_8 + 0x33 & 3;
      puVar1 = (uint *)((param_8 + 0x33) - uVar8);
      *puVar1 = *puVar1 & -1 << (uVar8 + 1) * 8 | uVar4 >> (3 - uVar8) * 8;
      uVar8 = uVar11 & 3;
      *(uint *)(uVar11 - uVar8) =
           *(uint *)(uVar11 - uVar8) & 0xffffffffU >> (4 - uVar8) * 8 | uVar4 << uVar8 * 8;
      uVar8 = param_8 + 0x37 & 3;
      puVar1 = (uint *)((param_8 + 0x37) - uVar8);
      *puVar1 = *puVar1 & -1 << (uVar8 + 1) * 8 | uVar7 >> (3 - uVar8) * 8;
      uVar8 = param_8 + 0x34 & 3;
      puVar1 = (uint *)((param_8 + 0x34) - uVar8);
      *puVar1 = *puVar1 & 0xffffffffU >> (4 - uVar8) * 8 | uVar7 << uVar8 * 8;
      uVar5 = (uint)*(ushort *)(pbVar9 + 0xf) * 8 + param_2;
      uVar8 = uVar5 + 3 & 3;
      uVar7 = uVar5 & 3;
      uVar3 = (*(int *)((uVar5 + 3) - uVar8) << (3 - uVar8) * 8 |
              uVar4 & 0xffffffffU >> (uVar8 + 1) * 8) & -1 << (4 - uVar7) * 8 |
              *(uint *)(uVar5 - uVar7) >> uVar7 * 8;
      uVar8 = uVar5 + 7 & 3;
      uVar7 = uVar5 + 4 & 3;
      uVar7 = (*(int *)((uVar5 + 7) - uVar8) << (3 - uVar8) * 8 |
              param_3 & 0xffffffffU >> (uVar8 + 1) * 8) & -1 << (4 - uVar7) * 8 |
              *(uint *)((uVar5 + 4) - uVar7) >> uVar7 * 8;
      uVar8 = param_8 + 0x4b & 3;
      puVar1 = (uint *)((param_8 + 0x4b) - uVar8);
      *puVar1 = *puVar1 & -1 << (uVar8 + 1) * 8 | uVar3 >> (3 - uVar8) * 8;
      uVar8 = uVar10 & 3;
      *(uint *)(uVar10 - uVar8) =
           *(uint *)(uVar10 - uVar8) & 0xffffffffU >> (4 - uVar8) * 8 | uVar3 << uVar8 * 8;
      uVar8 = param_8 + 0x4f & 3;
      puVar1 = (uint *)((param_8 + 0x4f) - uVar8);
      *puVar1 = *puVar1 & -1 << (uVar8 + 1) * 8 | uVar7 >> (3 - uVar8) * 8;
      uVar8 = param_8 + 0x4c & 3;
      puVar1 = (uint *)((param_8 + 0x4c) - uVar8);
      *puVar1 = *puVar1 & 0xffffffffU >> (4 - uVar8) * 8 | uVar7 << uVar8 * 8;
      uVar8 = uVar11;
      param_3 = uVar10;
      uVar15 = RotAverageNclipColorDpq3_1
                         (uVar12,uVar11,uVar10,uStack_40 + (uint)*(ushort *)(pbVar9 + 5) * 8,
                          uStack_40 + (uint)*(ushort *)(pbVar9 + 9) * 8,
                          uStack_40 + (uint)*(ushort *)(pbVar9 + 0xd) * 8,uVar14 + 4,param_8 + 0x28,
                          param_8 + 0x40,param_8 + 0x58,param_8 + 0x24,param_8 + 0x3c,param_8 + 0x54
                          ,auStack_48,auStack_44);
      uVar16 = CONCAT44((int)((ulonglong)uVar15 >> 0x20),uVar6);
      param_1 = param_8 + 0x2c;
      if (0 < (int)uVar15) {
        FUN_80071f94(param_8 + 0x2c,param_8 + 0x44,param_8 + 0x5c);
        iVar2 = DAT_800be4e8;
        param_3 = 0;
        *(uint *)(param_8 + 0x14) =
             *(int *)(param_7 + 4) +
             ((uint)auStack_48[0] - *(int *)(param_7 + 8) >> (param_6 & 0x1f)) * 4;
        *(byte *)(param_8 + 0x13) = *pbVar9 | (byte)(iVar2 << 1);
        uVar8 = param_8;
        uVar16 = RCpolyG3A();
        param_1 = uVar6;
      }
      param_4 = (undefined4)uVar16;
      pbVar9 = pbVar9 + 0x14;
      uVar13 = uVar13 + 1;
      uVar14 = uVar14 + 0x14;
    } while (uVar13 < param_5);
  }
  return param_4;
}

// RotAverageNclipColorDpq3_1 @ 8007395c
void RotAverageNclipColorDpq3_1(SVECTOR *param_1,SVECTOR *param_2,SVECTOR *param_3,SVECTOR *param_4)

{
  int iVar1;
  undefined4 uVar2;
  SVECTOR *r0;
  SVECTOR *r0_00;
  CVECTOR *pCVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined1 auStackX_0 [16];
  
  gte_ldv0(param_1);
  gte_rtps_b();
  uVar4 = gte_stIR0();
  gte_ldv0(param_2);
  gte_rtps_b();
  uVar5 = gte_stIR0();
  gte_ldv0(param_3);
  gte_rtps_b();
  uVar6 = gte_stIR0();
  uVar2 = gte_stFLAG();
  **(undefined4 **)((int)register0x00000074 + 0x38) = uVar2;
  gte_nclip_b();
  r0 = *(SVECTOR **)((int)register0x00000074 + 0x10);
  r0_00 = *(SVECTOR **)((int)register0x00000074 + 0x14);
  pCVar3 = *(CVECTOR **)((int)register0x00000074 + 0x18);
  iVar1 = gte_stMAC0();
  if (0 < iVar1) {
    gte_ldv0(param_4);
    gte_ldrgb(pCVar3);
    gte_ldIR0(uVar4);
    gte_ncds_b();
    pCVar3 = *(CVECTOR **)((int)register0x00000074 + 0x28);
    gte_stsxy0(*(long **)((int)register0x00000074 + 0x1c));
    gte_strgb(pCVar3);
    gte_ldv0(r0);
    gte_ldIR0(uVar5);
    gte_ncds_b();
    pCVar3 = *(CVECTOR **)((int)register0x00000074 + 0x2c);
    gte_stsxy1(*(long **)((int)register0x00000074 + 0x20));
    gte_strgb(pCVar3);
    gte_ldv0(r0_00);
    gte_ldIR0(uVar6);
    gte_ncds_b();
    pCVar3 = *(CVECTOR **)((int)register0x00000074 + 0x30);
    gte_stsxy(*(long **)((int)register0x00000074 + 0x24));
    gte_strgb(pCVar3);
    gte_avsz3_b();
    uVar2 = gte_stOTZ();
    **(undefined4 **)((int)register0x00000074 + 0x34) = uVar2;
  }
  return;
}

// GsTMDdivG3NL @ 80073a5c
long * GsTMDdivG3NL(int param_1,int param_2,SVECTOR *param_3,long *param_4,uint param_5,uint param_6
                   ,int param_7,int param_8)

{
  uint uVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;
  long lVar5;
  undefined4 in_v1;
  uint uVar6;
  uint uVar7;
  undefined4 *puVar8;
  SVECTOR *v2;
  SVECTOR *_3;
  SVECTOR *_2;
  uint uVar9;
  undefined4 uVar10;
  long *plVar11;
  undefined8 uVar12;
  long lStack_48;
  ushort local_44 [2];
  long alStack_40 [2];
  long *local_38;
  
  uVar12 = CONCAT44(in_v1,param_4);
  _2 = (SVECTOR *)(param_8 + 0x18);
  _3 = (SVECTOR *)(param_8 + 0x30);
  v2 = (SVECTOR *)(param_8 + 0x48);
  local_38 = (long *)(param_8 + 0x60);
  *(SVECTOR **)(param_8 + 0xa8) = _2;
  *(SVECTOR **)(param_8 + 0xac) = _3;
  *(SVECTOR **)(param_8 + 0xb0) = v2;
  uVar9 = 0;
  plVar11 = param_4;
  if (param_5 != 0) {
    puVar8 = (undefined4 *)(param_1 + 4);
    do {
      uVar10 = (undefined4)uVar12;
      uVar4 = (uint)*(ushort *)((int)puVar8 + 6) * 8 + param_2;
      uVar1 = uVar4 + 3 & 3;
      uVar7 = uVar4 & 3;
      uVar6 = (*(int *)((uVar4 + 3) - uVar1) << (3 - uVar1) * 8 |
              (uint)((ulonglong)uVar12 >> 0x20) & 0xffffffffU >> (uVar1 + 1) * 8) &
              -1 << (4 - uVar7) * 8 | *(uint *)(uVar4 - uVar7) >> uVar7 * 8;
      uVar1 = uVar4 + 7 & 3;
      uVar7 = uVar4 + 4 & 3;
      uVar7 = (*(int *)((uVar4 + 7) - uVar1) << (3 - uVar1) * 8 |
              (uint)param_3 & 0xffffffffU >> (uVar1 + 1) * 8) & -1 << (4 - uVar7) * 8 |
              *(uint *)((uVar4 + 4) - uVar7) >> uVar7 * 8;
      uVar1 = param_8 + 0x1bU & 3;
      puVar2 = (uint *)((param_8 + 0x1bU) - uVar1);
      *puVar2 = *puVar2 & -1 << (uVar1 + 1) * 8 | uVar6 >> (3 - uVar1) * 8;
      uVar1 = (uint)_2 & 3;
      *(uint *)((int)_2 - uVar1) =
           *(uint *)((int)_2 - uVar1) & 0xffffffffU >> (4 - uVar1) * 8 | uVar6 << uVar1 * 8;
      uVar1 = param_8 + 0x1fU & 3;
      puVar2 = (uint *)((param_8 + 0x1fU) - uVar1);
      *puVar2 = *puVar2 & -1 << (uVar1 + 1) * 8 | uVar7 >> (3 - uVar1) * 8;
      uVar1 = param_8 + 0x1cU & 3;
      puVar2 = (uint *)((param_8 + 0x1cU) - uVar1);
      *puVar2 = *puVar2 & 0xffffffffU >> (4 - uVar1) * 8 | uVar7 << uVar1 * 8;
      uVar4 = (uint)*(ushort *)((int)puVar8 + 10) * 8 + param_2;
      uVar1 = uVar4 + 3 & 3;
      uVar7 = uVar4 & 3;
      uVar6 = (*(int *)((uVar4 + 3) - uVar1) << (3 - uVar1) * 8 |
              uVar6 & 0xffffffffU >> (uVar1 + 1) * 8) & -1 << (4 - uVar7) * 8 |
              *(uint *)(uVar4 - uVar7) >> uVar7 * 8;
      uVar1 = uVar4 + 7 & 3;
      uVar7 = uVar4 + 4 & 3;
      uVar7 = (*(int *)((uVar4 + 7) - uVar1) << (3 - uVar1) * 8 |
              (uint)param_4 & 0xffffffffU >> (uVar1 + 1) * 8) & -1 << (4 - uVar7) * 8 |
              *(uint *)((uVar4 + 4) - uVar7) >> uVar7 * 8;
      uVar1 = param_8 + 0x33U & 3;
      puVar2 = (uint *)((param_8 + 0x33U) - uVar1);
      *puVar2 = *puVar2 & -1 << (uVar1 + 1) * 8 | uVar6 >> (3 - uVar1) * 8;
      uVar1 = (uint)_3 & 3;
      *(uint *)((int)_3 - uVar1) =
           *(uint *)((int)_3 - uVar1) & 0xffffffffU >> (4 - uVar1) * 8 | uVar6 << uVar1 * 8;
      uVar1 = param_8 + 0x37U & 3;
      puVar2 = (uint *)((param_8 + 0x37U) - uVar1);
      *puVar2 = *puVar2 & -1 << (uVar1 + 1) * 8 | uVar7 >> (3 - uVar1) * 8;
      uVar1 = param_8 + 0x34U & 3;
      puVar2 = (uint *)((param_8 + 0x34U) - uVar1);
      *puVar2 = *puVar2 & 0xffffffffU >> (4 - uVar1) * 8 | uVar7 << uVar1 * 8;
      param_4 = (long *)(param_8 + 0x28);
      uVar4 = (uint)*(ushort *)((int)puVar8 + 0xe) * 8 + param_2;
      uVar1 = uVar4 + 3 & 3;
      uVar7 = uVar4 & 3;
      uVar6 = (*(int *)((uVar4 + 3) - uVar1) << (3 - uVar1) * 8 |
              uVar6 & 0xffffffffU >> (uVar1 + 1) * 8) & -1 << (4 - uVar7) * 8 |
              *(uint *)(uVar4 - uVar7) >> uVar7 * 8;
      uVar1 = uVar4 + 7 & 3;
      uVar7 = uVar4 + 4 & 3;
      uVar7 = (*(int *)((uVar4 + 7) - uVar1) << (3 - uVar1) * 8 |
              param_5 & 0xffffffffU >> (uVar1 + 1) * 8) & -1 << (4 - uVar7) * 8 |
              *(uint *)((uVar4 + 4) - uVar7) >> uVar7 * 8;
      uVar1 = param_8 + 0x4bU & 3;
      puVar2 = (uint *)((param_8 + 0x4bU) - uVar1);
      *puVar2 = *puVar2 & -1 << (uVar1 + 1) * 8 | uVar6 >> (3 - uVar1) * 8;
      uVar1 = (uint)v2 & 3;
      *(uint *)((int)v2 - uVar1) =
           *(uint *)((int)v2 - uVar1) & 0xffffffffU >> (4 - uVar1) * 8 | uVar6 << uVar1 * 8;
      uVar1 = param_8 + 0x4fU & 3;
      puVar2 = (uint *)((param_8 + 0x4fU) - uVar1);
      *puVar2 = *puVar2 & -1 << (uVar1 + 1) * 8 | uVar7 >> (3 - uVar1) * 8;
      uVar1 = param_8 + 0x4cU & 3;
      puVar2 = (uint *)((param_8 + 0x4cU) - uVar1);
      *puVar2 = *puVar2 & 0xffffffffU >> (4 - uVar1) * 8 | uVar7 << uVar1 * 8;
      param_3 = v2;
      lVar5 = RotAverageNclip3(_2,_3,v2,param_4,(long *)(param_8 + 0x40),(long *)(param_8 + 0x58),
                               &lStack_48,(long *)local_44,alStack_40);
      uVar12 = CONCAT44(uVar6,uVar10);
      if (0 < lVar5) {
        FUN_80071f94(param_8 + 0x2c,param_8 + 0x44,param_8 + 0x5c);
        iVar3 = DAT_800be4e8;
        *(uint *)(param_8 + 0x14) =
             *(int *)(param_7 + 4) +
             ((uint)local_44[0] - *(int *)(param_7 + 8) >> (param_6 & 0x1f)) * 4;
        *(byte *)(param_8 + 0x13) = *(byte *)((int)puVar8 + -1) | (byte)(iVar3 << 1);
        *(undefined4 *)(param_8 + 0x24) = *puVar8;
        *(undefined4 *)(param_8 + 0x3c) = *puVar8;
        param_3 = (SVECTOR *)0x0;
        *(undefined4 *)(param_8 + 0x54) = *puVar8;
        param_4 = local_38;
        uVar12 = RCpolyG3A(uVar10,param_8);
      }
      plVar11 = (long *)uVar12;
      uVar9 = uVar9 + 1;
      puVar8 = puVar8 + 5;
    } while (uVar9 < param_5);
  }
  return plVar11;
}

// GsTMDdivNG3 @ 80073c54
SVECTOR * GsTMDdivNG3(int param_1,int param_2,SVECTOR *param_3,long *param_4,uint param_5,
                     long *param_6,int param_7)

{
  uint uVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;
  long lVar5;
  undefined4 in_v1;
  uint uVar6;
  uint uVar7;
  long *sxy0;
  long *plVar8;
  undefined4 *puVar9;
  SVECTOR *v2;
  SVECTOR *_3;
  SVECTOR *_2;
  long *plVar10;
  undefined4 uVar11;
  SVECTOR *pSVar12;
  undefined8 uVar13;
  long lStack_48;
  ushort local_44 [2];
  long alStack_40 [2];
  long *local_38;
  
  uVar13 = CONCAT44(in_v1,param_3);
  plVar10 = (long *)0x0;
  _2 = (SVECTOR *)(param_7 + 0x18);
  _3 = (SVECTOR *)(param_7 + 0x30);
  v2 = (SVECTOR *)(param_7 + 0x48);
  plVar8 = (long *)(param_7 + 0x60);
  *(SVECTOR **)(param_7 + 0xa8) = _2;
  *(SVECTOR **)(param_7 + 0xac) = _3;
  *(SVECTOR **)(param_7 + 0xb0) = v2;
  pSVar12 = param_3;
  if (param_4 != (long *)0x0) {
    puVar9 = (undefined4 *)(param_1 + 0xc);
    sxy0 = param_4;
    local_38 = plVar8;
    do {
      uVar11 = (undefined4)uVar13;
      uVar4 = (uint)*(ushort *)(puVar9 + 1) * 8 + param_2;
      uVar1 = uVar4 + 3 & 3;
      uVar7 = uVar4 & 3;
      uVar6 = (*(int *)((uVar4 + 3) - uVar1) << (3 - uVar1) * 8 |
              (uint)((ulonglong)uVar13 >> 0x20) & 0xffffffffU >> (uVar1 + 1) * 8) &
              -1 << (4 - uVar7) * 8 | *(uint *)(uVar4 - uVar7) >> uVar7 * 8;
      uVar1 = uVar4 + 7 & 3;
      uVar7 = uVar4 + 4 & 3;
      uVar7 = (*(int *)((uVar4 + 7) - uVar1) << (3 - uVar1) * 8 |
              (uint)param_3 & 0xffffffffU >> (uVar1 + 1) * 8) & -1 << (4 - uVar7) * 8 |
              *(uint *)((uVar4 + 4) - uVar7) >> uVar7 * 8;
      uVar1 = param_7 + 0x1bU & 3;
      puVar2 = (uint *)((param_7 + 0x1bU) - uVar1);
      *puVar2 = *puVar2 & -1 << (uVar1 + 1) * 8 | uVar6 >> (3 - uVar1) * 8;
      uVar1 = (uint)_2 & 3;
      *(uint *)((int)_2 - uVar1) =
           *(uint *)((int)_2 - uVar1) & 0xffffffffU >> (4 - uVar1) * 8 | uVar6 << uVar1 * 8;
      uVar1 = param_7 + 0x1fU & 3;
      puVar2 = (uint *)((param_7 + 0x1fU) - uVar1);
      *puVar2 = *puVar2 & -1 << (uVar1 + 1) * 8 | uVar7 >> (3 - uVar1) * 8;
      uVar1 = param_7 + 0x1cU & 3;
      puVar2 = (uint *)((param_7 + 0x1cU) - uVar1);
      *puVar2 = *puVar2 & 0xffffffffU >> (4 - uVar1) * 8 | uVar7 << uVar1 * 8;
      uVar4 = (uint)*(ushort *)((int)puVar9 + 6) * 8 + param_2;
      uVar1 = uVar4 + 3 & 3;
      uVar7 = uVar4 & 3;
      uVar6 = (*(int *)((uVar4 + 3) - uVar1) << (3 - uVar1) * 8 |
              uVar6 & 0xffffffffU >> (uVar1 + 1) * 8) & -1 << (4 - uVar7) * 8 |
              *(uint *)(uVar4 - uVar7) >> uVar7 * 8;
      uVar1 = uVar4 + 7 & 3;
      uVar7 = uVar4 + 4 & 3;
      uVar7 = (*(int *)((uVar4 + 7) - uVar1) << (3 - uVar1) * 8 |
              (uint)sxy0 & 0xffffffffU >> (uVar1 + 1) * 8) & -1 << (4 - uVar7) * 8 |
              *(uint *)((uVar4 + 4) - uVar7) >> uVar7 * 8;
      uVar1 = param_7 + 0x33U & 3;
      puVar2 = (uint *)((param_7 + 0x33U) - uVar1);
      *puVar2 = *puVar2 & -1 << (uVar1 + 1) * 8 | uVar6 >> (3 - uVar1) * 8;
      uVar1 = (uint)_3 & 3;
      *(uint *)((int)_3 - uVar1) =
           *(uint *)((int)_3 - uVar1) & 0xffffffffU >> (4 - uVar1) * 8 | uVar6 << uVar1 * 8;
      uVar1 = param_7 + 0x37U & 3;
      puVar2 = (uint *)((param_7 + 0x37U) - uVar1);
      *puVar2 = *puVar2 & -1 << (uVar1 + 1) * 8 | uVar7 >> (3 - uVar1) * 8;
      uVar1 = param_7 + 0x34U & 3;
      puVar2 = (uint *)((param_7 + 0x34U) - uVar1);
      *puVar2 = *puVar2 & 0xffffffffU >> (4 - uVar1) * 8 | uVar7 << uVar1 * 8;
      sxy0 = (long *)(param_7 + 0x28);
      uVar4 = (uint)*(ushort *)(puVar9 + 2) * 8 + param_2;
      uVar1 = uVar4 + 3 & 3;
      uVar7 = uVar4 & 3;
      uVar6 = (*(int *)((uVar4 + 3) - uVar1) << (3 - uVar1) * 8 |
              uVar6 & 0xffffffffU >> (uVar1 + 1) * 8) & -1 << (4 - uVar7) * 8 |
              *(uint *)(uVar4 - uVar7) >> uVar7 * 8;
      uVar1 = uVar4 + 7 & 3;
      uVar7 = uVar4 + 4 & 3;
      plVar8 = (long *)((*(int *)((uVar4 + 7) - uVar1) << (3 - uVar1) * 8 |
                        (uint)plVar8 & 0xffffffffU >> (uVar1 + 1) * 8) & -1 << (4 - uVar7) * 8 |
                       *(uint *)((uVar4 + 4) - uVar7) >> uVar7 * 8);
      uVar1 = param_7 + 0x4bU & 3;
      puVar2 = (uint *)((param_7 + 0x4bU) - uVar1);
      *puVar2 = *puVar2 & -1 << (uVar1 + 1) * 8 | uVar6 >> (3 - uVar1) * 8;
      uVar1 = (uint)v2 & 3;
      *(uint *)((int)v2 - uVar1) =
           *(uint *)((int)v2 - uVar1) & 0xffffffffU >> (4 - uVar1) * 8 | uVar6 << uVar1 * 8;
      uVar1 = param_7 + 0x4fU & 3;
      puVar2 = (uint *)((param_7 + 0x4fU) - uVar1);
      *puVar2 = *puVar2 & -1 << (uVar1 + 1) * 8 | (uint)plVar8 >> (3 - uVar1) * 8;
      uVar1 = param_7 + 0x4cU & 3;
      puVar2 = (uint *)((param_7 + 0x4cU) - uVar1);
      *puVar2 = *puVar2 & 0xffffffffU >> (4 - uVar1) * 8 | (int)plVar8 << uVar1 * 8;
      param_3 = v2;
      lVar5 = RotAverageNclip3(_2,_3,v2,sxy0,(long *)(param_7 + 0x40),(long *)(param_7 + 0x58),
                               &lStack_48,(long *)local_44,alStack_40);
      uVar13 = CONCAT44(uVar6,uVar11);
      if (0 < lVar5) {
        FUN_80071f94(param_7 + 0x2c,param_7 + 0x44,param_7 + 0x5c);
        iVar3 = DAT_800be4e8;
        *(uint *)(param_7 + 0x14) =
             param_6[1] + ((uint)local_44[0] - param_6[2] >> (param_5 & 0x1f)) * 4;
        *(byte *)(param_7 + 0x13) = *(byte *)((int)puVar9 + -9) | (byte)(iVar3 << 1);
        *(undefined4 *)(param_7 + 0x24) = puVar9[-2];
        *(undefined4 *)(param_7 + 0x3c) = puVar9[-1];
        param_3 = (SVECTOR *)0x0;
        *(undefined4 *)(param_7 + 0x54) = *puVar9;
        sxy0 = local_38;
        plVar8 = param_6;
        uVar13 = RCpolyG3A(uVar11,param_7);
      }
      pSVar12 = (SVECTOR *)uVar13;
      plVar10 = (long *)((int)plVar10 + 1);
      puVar9 = puVar9 + 6;
    } while (plVar10 < param_4);
  }
  return pSVar12;
}

// GsTMDdivTG3L @ 80073e50
/* Possible DVGT3_01.OBJ/GsTMDdivTG3LFG */

undefined4
GsTMDdivTG3L(short *param_1,SVECTOR *param_2,SVECTOR *param_3,undefined4 param_4,uint param_5,
            uint param_6,int param_7,SVECTOR *param_8)

{
  undefined1 *puVar1;
  uint uVar2;
  uint *puVar3;
  int iVar4;
  long lVar5;
  undefined4 uVar6;
  undefined4 in_v1;
  uint uVar7;
  SVECTOR *pSVar8;
  uint uVar9;
  short *psVar10;
  SVECTOR *pSVar11;
  SVECTOR *pSVar12;
  undefined4 *puVar13;
  SVECTOR *v2;
  SVECTOR *_3;
  SVECTOR *_2;
  uint uVar14;
  undefined8 uVar15;
  CVECTOR local_48;
  ushort local_44 [2];
  long alStack_40 [2];
  SVECTOR *local_38;
  
  uVar15 = CONCAT44(in_v1,param_4);
  local_48.r = 0x80;
  local_48.g = 0x80;
  local_48.b = 0x80;
  local_48.cd = '4';
  _2 = param_8 + 3;
  _3 = param_8 + 6;
  v2 = param_8 + 9;
  local_38 = param_8 + 0xc;
  *(SVECTOR **)(param_8 + 0x15) = _2;
  *(SVECTOR **)&param_8[0x15].vz = _3;
  *(SVECTOR **)(param_8 + 0x16) = v2;
  uVar14 = 0;
  if (param_5 != 0) {
    puVar13 = (undefined4 *)(param_1 + 6);
    pSVar11 = param_2;
    pSVar12 = param_3;
    do {
      psVar10 = (short *)uVar15;
      pSVar8 = param_2 + *(ushort *)((int)puVar13 + 6);
      puVar1 = (undefined1 *)((int)&pSVar8->vy + 1);
      uVar2 = (uint)puVar1 & 3;
      uVar9 = (uint)pSVar8 & 3;
      uVar7 = (*(int *)(puVar1 + -uVar2) << (3 - uVar2) * 8 |
              (uint)((ulonglong)uVar15 >> 0x20) & 0xffffffffU >> (uVar2 + 1) * 8) &
              -1 << (4 - uVar9) * 8 | *(uint *)((int)pSVar8 - uVar9) >> uVar9 * 8;
      puVar1 = (undefined1 *)((int)&pSVar8->pad + 1);
      uVar2 = (uint)puVar1 & 3;
      uVar9 = (uint)&pSVar8->vz & 3;
      uVar9 = (*(int *)(puVar1 + -uVar2) << (3 - uVar2) * 8 |
              (uint)param_1 & 0xffffffffU >> (uVar2 + 1) * 8) & -1 << (4 - uVar9) * 8 |
              *(uint *)((int)&pSVar8->vz - uVar9) >> uVar9 * 8;
      puVar1 = (undefined1 *)((int)&param_8[3].vy + 1);
      uVar2 = (uint)puVar1 & 3;
      puVar3 = (uint *)(puVar1 + -uVar2);
      *puVar3 = *puVar3 & -1 << (uVar2 + 1) * 8 | uVar7 >> (3 - uVar2) * 8;
      uVar2 = (uint)_2 & 3;
      *(uint *)((int)_2 - uVar2) =
           *(uint *)((int)_2 - uVar2) & 0xffffffffU >> (4 - uVar2) * 8 | uVar7 << uVar2 * 8;
      puVar1 = (undefined1 *)((int)&param_8[3].pad + 1);
      uVar2 = (uint)puVar1 & 3;
      puVar3 = (uint *)(puVar1 + -uVar2);
      *puVar3 = *puVar3 & -1 << (uVar2 + 1) * 8 | uVar9 >> (3 - uVar2) * 8;
      uVar2 = (uint)&param_8[3].vz & 3;
      puVar3 = (uint *)((int)&param_8[3].vz - uVar2);
      *puVar3 = *puVar3 & 0xffffffffU >> (4 - uVar2) * 8 | uVar9 << uVar2 * 8;
      pSVar8 = param_2 + *(ushort *)((int)puVar13 + 10);
      puVar1 = (undefined1 *)((int)&pSVar8->vy + 1);
      uVar2 = (uint)puVar1 & 3;
      uVar9 = (uint)pSVar8 & 3;
      uVar7 = (*(int *)(puVar1 + -uVar2) << (3 - uVar2) * 8 | uVar7 & 0xffffffffU >> (uVar2 + 1) * 8
              ) & -1 << (4 - uVar9) * 8 | *(uint *)((int)pSVar8 - uVar9) >> uVar9 * 8;
      puVar1 = (undefined1 *)((int)&pSVar8->pad + 1);
      uVar2 = (uint)puVar1 & 3;
      uVar9 = (uint)&pSVar8->vz & 3;
      uVar9 = (*(int *)(puVar1 + -uVar2) << (3 - uVar2) * 8 |
              (uint)pSVar11 & 0xffffffffU >> (uVar2 + 1) * 8) & -1 << (4 - uVar9) * 8 |
              *(uint *)((int)&pSVar8->vz - uVar9) >> uVar9 * 8;
      puVar1 = (undefined1 *)((int)&param_8[6].vy + 1);
      uVar2 = (uint)puVar1 & 3;
      puVar3 = (uint *)(puVar1 + -uVar2);
      *puVar3 = *puVar3 & -1 << (uVar2 + 1) * 8 | uVar7 >> (3 - uVar2) * 8;
      uVar2 = (uint)_3 & 3;
      *(uint *)((int)_3 - uVar2) =
           *(uint *)((int)_3 - uVar2) & 0xffffffffU >> (4 - uVar2) * 8 | uVar7 << uVar2 * 8;
      puVar1 = (undefined1 *)((int)&param_8[6].pad + 1);
      uVar2 = (uint)puVar1 & 3;
      puVar3 = (uint *)(puVar1 + -uVar2);
      *puVar3 = *puVar3 & -1 << (uVar2 + 1) * 8 | uVar9 >> (3 - uVar2) * 8;
      uVar2 = (uint)&param_8[6].vz & 3;
      puVar3 = (uint *)((int)&param_8[6].vz - uVar2);
      *puVar3 = *puVar3 & 0xffffffffU >> (4 - uVar2) * 8 | uVar9 << uVar2 * 8;
      pSVar11 = param_2 + *(ushort *)((int)puVar13 + 0xe);
      puVar1 = (undefined1 *)((int)&pSVar11->vy + 1);
      uVar2 = (uint)puVar1 & 3;
      uVar9 = (uint)pSVar11 & 3;
      uVar7 = (*(int *)(puVar1 + -uVar2) << (3 - uVar2) * 8 | uVar7 & 0xffffffffU >> (uVar2 + 1) * 8
              ) & -1 << (4 - uVar9) * 8 | *(uint *)((int)pSVar11 - uVar9) >> uVar9 * 8;
      puVar1 = (undefined1 *)((int)&pSVar11->pad + 1);
      uVar2 = (uint)puVar1 & 3;
      uVar9 = (uint)&pSVar11->vz & 3;
      uVar9 = (*(int *)(puVar1 + -uVar2) << (3 - uVar2) * 8 |
              (uint)pSVar12 & 0xffffffffU >> (uVar2 + 1) * 8) & -1 << (4 - uVar9) * 8 |
              *(uint *)((int)&pSVar11->vz - uVar9) >> uVar9 * 8;
      puVar1 = (undefined1 *)((int)&param_8[9].vy + 1);
      uVar2 = (uint)puVar1 & 3;
      puVar3 = (uint *)(puVar1 + -uVar2);
      *puVar3 = *puVar3 & -1 << (uVar2 + 1) * 8 | uVar7 >> (3 - uVar2) * 8;
      uVar2 = (uint)v2 & 3;
      *(uint *)((int)v2 - uVar2) =
           *(uint *)((int)v2 - uVar2) & 0xffffffffU >> (4 - uVar2) * 8 | uVar7 << uVar2 * 8;
      puVar1 = (undefined1 *)((int)&param_8[9].pad + 1);
      uVar2 = (uint)puVar1 & 3;
      puVar3 = (uint *)(puVar1 + -uVar2);
      *puVar3 = *puVar3 & -1 << (uVar2 + 1) * 8 | uVar9 >> (3 - uVar2) * 8;
      uVar2 = (uint)&param_8[9].vz & 3;
      puVar3 = (uint *)((int)&param_8[9].vz - uVar2);
      *puVar3 = *puVar3 & 0xffffffffU >> (4 - uVar2) * 8 | uVar9 << uVar2 * 8;
      pSVar8 = param_3 + *(ushort *)(puVar13 + 3);
      pSVar11 = _3;
      pSVar12 = v2;
      lVar5 = RotAverageNclipColorCol3
                        (_2,_3,v2,param_3 + *(ushort *)(puVar13 + 1),
                         param_3 + *(ushort *)(puVar13 + 2),pSVar8,&local_48,(long *)(param_8 + 5),
                         (long *)(param_8 + 8),(long *)(param_8 + 0xb),(CVECTOR *)&param_8[4].vz,
                         (CVECTOR *)&param_8[7].vz,(CVECTOR *)&param_8[10].vz,(long *)local_44,
                         alStack_40);
      uVar15 = CONCAT44(pSVar8,psVar10);
      param_1 = &param_8[5].vz;
      if (0 < lVar5) {
        FUN_80071f94(&param_8[5].vz,&param_8[8].vz,&param_8[0xb].vz);
        iVar4 = DAT_800be4e8;
        *(uint *)&param_8[2].vz =
             *(int *)(param_7 + 4) +
             ((uint)local_44[0] - *(int *)(param_7 + 8) >> (param_6 & 0x1f)) * 4;
        *(byte *)((int)&param_8[2].vy + 1) = *(byte *)((int)puVar13 + -9) | (byte)(iVar4 << 1);
        param_8[1].vz = *(short *)((int)puVar13 + -6);
        param_8[1].pad = *(short *)((int)puVar13 + -2);
        uVar6 = puVar13[-2];
        param_8[4].vx = (short)uVar6;
        param_8[4].vy = (short)((uint)uVar6 >> 0x10);
        uVar6 = puVar13[-1];
        param_8[7].vx = (short)uVar6;
        param_8[7].vy = (short)((uint)uVar6 >> 0x10);
        uVar6 = *puVar13;
        pSVar12 = (SVECTOR *)0x0;
        param_8[10].vx = (short)uVar6;
        param_8[10].vy = (short)((uint)uVar6 >> 0x10);
        pSVar11 = param_8;
        uVar15 = RCpolyGT3A();
        param_1 = psVar10;
      }
      param_4 = (undefined4)uVar15;
      uVar14 = uVar14 + 1;
      puVar13 = puVar13 + 7;
    } while (uVar14 < param_5);
  }
  return param_4;
}

// FUN_800740c8 @ 800740c8
/* [game (recovered)] Recovered by pointer scan: address is referenced as a function pointer but was
   absent from the original REA extraction. */

undefined4
FUN_800740c8(uint param_1,uint param_2,uint param_3,undefined4 param_4,uint param_5,uint param_6,
            int param_7,uint param_8)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  undefined4 in_v1;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  undefined4 *puVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined4 uStack_48;
  ushort auStack_44 [2];
  undefined1 auStack_40 [8];
  int iStack_38;
  
  uVar16 = CONCAT44(in_v1,param_4);
  uStack_48 = 0x34808080;
  uVar13 = param_8 + 0x18;
  uVar12 = param_8 + 0x30;
  uVar11 = param_8 + 0x48;
  iStack_38 = param_8 + 0x60;
  *(uint *)(param_8 + 0xa8) = uVar13;
  *(uint *)(param_8 + 0xac) = uVar12;
  *(uint *)(param_8 + 0xb0) = uVar11;
  uVar14 = 0;
  if (param_5 != 0) {
    puVar10 = (undefined4 *)(param_1 + 0xc);
    uVar8 = param_2;
    uVar9 = param_3;
    do {
      uVar6 = (uint)uVar16;
      uVar3 = (uint)*(ushort *)((int)puVar10 + 6) * 8 + param_2;
      uVar7 = uVar3 + 3 & 3;
      uVar5 = uVar3 & 3;
      uVar4 = (*(int *)((uVar3 + 3) - uVar7) << (3 - uVar7) * 8 |
              (uint)((ulonglong)uVar16 >> 0x20) & 0xffffffffU >> (uVar7 + 1) * 8) &
              -1 << (4 - uVar5) * 8 | *(uint *)(uVar3 - uVar5) >> uVar5 * 8;
      uVar7 = uVar3 + 7 & 3;
      uVar5 = uVar3 + 4 & 3;
      uVar5 = (*(int *)((uVar3 + 7) - uVar7) << (3 - uVar7) * 8 |
              param_1 & 0xffffffffU >> (uVar7 + 1) * 8) & -1 << (4 - uVar5) * 8 |
              *(uint *)((uVar3 + 4) - uVar5) >> uVar5 * 8;
      uVar7 = param_8 + 0x1b & 3;
      puVar1 = (uint *)((param_8 + 0x1b) - uVar7);
      *puVar1 = *puVar1 & -1 << (uVar7 + 1) * 8 | uVar4 >> (3 - uVar7) * 8;
      uVar7 = uVar13 & 3;
      *(uint *)(uVar13 - uVar7) =
           *(uint *)(uVar13 - uVar7) & 0xffffffffU >> (4 - uVar7) * 8 | uVar4 << uVar7 * 8;
      uVar7 = param_8 + 0x1f & 3;
      puVar1 = (uint *)((param_8 + 0x1f) - uVar7);
      *puVar1 = *puVar1 & -1 << (uVar7 + 1) * 8 | uVar5 >> (3 - uVar7) * 8;
      uVar7 = param_8 + 0x1c & 3;
      puVar1 = (uint *)((param_8 + 0x1c) - uVar7);
      *puVar1 = *puVar1 & 0xffffffffU >> (4 - uVar7) * 8 | uVar5 << uVar7 * 8;
      uVar3 = (uint)*(ushort *)((int)puVar10 + 10) * 8 + param_2;
      uVar7 = uVar3 + 3 & 3;
      uVar5 = uVar3 & 3;
      uVar4 = (*(int *)((uVar3 + 3) - uVar7) << (3 - uVar7) * 8 |
              uVar4 & 0xffffffffU >> (uVar7 + 1) * 8) & -1 << (4 - uVar5) * 8 |
              *(uint *)(uVar3 - uVar5) >> uVar5 * 8;
      uVar7 = uVar3 + 7 & 3;
      uVar5 = uVar3 + 4 & 3;
      uVar7 = (*(int *)((uVar3 + 7) - uVar7) << (3 - uVar7) * 8 |
              uVar8 & 0xffffffffU >> (uVar7 + 1) * 8) & -1 << (4 - uVar5) * 8 |
              *(uint *)((uVar3 + 4) - uVar5) >> uVar5 * 8;
      uVar8 = param_8 + 0x33 & 3;
      puVar1 = (uint *)((param_8 + 0x33) - uVar8);
      *puVar1 = *puVar1 & -1 << (uVar8 + 1) * 8 | uVar4 >> (3 - uVar8) * 8;
      uVar8 = uVar12 & 3;
      *(uint *)(uVar12 - uVar8) =
           *(uint *)(uVar12 - uVar8) & 0xffffffffU >> (4 - uVar8) * 8 | uVar4 << uVar8 * 8;
      uVar8 = param_8 + 0x37 & 3;
      puVar1 = (uint *)((param_8 + 0x37) - uVar8);
      *puVar1 = *puVar1 & -1 << (uVar8 + 1) * 8 | uVar7 >> (3 - uVar8) * 8;
      uVar8 = param_8 + 0x34 & 3;
      puVar1 = (uint *)((param_8 + 0x34) - uVar8);
      *puVar1 = *puVar1 & 0xffffffffU >> (4 - uVar8) * 8 | uVar7 << uVar8 * 8;
      uVar5 = (uint)*(ushort *)((int)puVar10 + 0xe) * 8 + param_2;
      uVar8 = uVar5 + 3 & 3;
      uVar7 = uVar5 & 3;
      uVar3 = (*(int *)((uVar5 + 3) - uVar8) << (3 - uVar8) * 8 |
              uVar4 & 0xffffffffU >> (uVar8 + 1) * 8) & -1 << (4 - uVar7) * 8 |
              *(uint *)(uVar5 - uVar7) >> uVar7 * 8;
      uVar8 = uVar5 + 7 & 3;
      uVar7 = uVar5 + 4 & 3;
      uVar9 = (*(int *)((uVar5 + 7) - uVar8) << (3 - uVar8) * 8 |
              uVar9 & 0xffffffffU >> (uVar8 + 1) * 8) & -1 << (4 - uVar7) * 8 |
              *(uint *)((uVar5 + 4) - uVar7) >> uVar7 * 8;
      uVar8 = param_8 + 0x4b & 3;
      puVar1 = (uint *)((param_8 + 0x4b) - uVar8);
      *puVar1 = *puVar1 & -1 << (uVar8 + 1) * 8 | uVar3 >> (3 - uVar8) * 8;
      uVar8 = uVar11 & 3;
      *(uint *)(uVar11 - uVar8) =
           *(uint *)(uVar11 - uVar8) & 0xffffffffU >> (4 - uVar8) * 8 | uVar3 << uVar8 * 8;
      uVar8 = param_8 + 0x4f & 3;
      puVar1 = (uint *)((param_8 + 0x4f) - uVar8);
      *puVar1 = *puVar1 & -1 << (uVar8 + 1) * 8 | uVar9 >> (3 - uVar8) * 8;
      uVar8 = param_8 + 0x4c & 3;
      puVar1 = (uint *)((param_8 + 0x4c) - uVar8);
      *puVar1 = *puVar1 & 0xffffffffU >> (4 - uVar8) * 8 | uVar9 << uVar8 * 8;
      uVar8 = uVar12;
      uVar9 = uVar11;
      uVar15 = RotAverageNclipColorDpq3_1
                         (uVar13,uVar12,uVar11,param_3 + (uint)*(ushort *)(puVar10 + 1) * 8,
                          param_3 + (uint)*(ushort *)(puVar10 + 2) * 8,
                          param_3 + (uint)*(ushort *)(puVar10 + 3) * 8,&uStack_48,param_8 + 0x28,
                          param_8 + 0x40,param_8 + 0x58,param_8 + 0x24,param_8 + 0x3c,param_8 + 0x54
                          ,auStack_44,auStack_40);
      uVar16 = CONCAT44((int)((ulonglong)uVar15 >> 0x20),uVar6);
      param_1 = param_8 + 0x2c;
      if (0 < (int)uVar15) {
        FUN_80071f94(param_8 + 0x2c,param_8 + 0x44,param_8 + 0x5c);
        iVar2 = DAT_800be4e8;
        *(uint *)(param_8 + 0x14) =
             *(int *)(param_7 + 4) +
             ((uint)auStack_44[0] - *(int *)(param_7 + 8) >> (param_6 & 0x1f)) * 4;
        *(byte *)(param_8 + 0x13) = *(byte *)((int)puVar10 + -9) | (byte)(iVar2 << 1);
        *(undefined2 *)(param_8 + 0xc) = *(undefined2 *)((int)puVar10 + -6);
        *(undefined2 *)(param_8 + 0xe) = *(undefined2 *)((int)puVar10 + -2);
        *(undefined4 *)(param_8 + 0x20) = puVar10[-2];
        *(undefined4 *)(param_8 + 0x38) = puVar10[-1];
        uVar9 = 0;
        *(undefined4 *)(param_8 + 0x50) = *puVar10;
        uVar8 = param_8;
        uVar16 = RCpolyGT3A();
        param_1 = uVar6;
      }
      param_4 = (undefined4)uVar16;
      uVar14 = uVar14 + 1;
      puVar10 = puVar10 + 7;
    } while (uVar14 < param_5);
  }
  return param_4;
}

// GsTMDdivTG3NL @ 80074340
long * GsTMDdivTG3NL(int param_1,int param_2,SVECTOR *param_3,long *param_4,uint param_5,
                    uint param_6,int param_7,int param_8)

{
  uint uVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;
  long lVar5;
  undefined4 in_v1;
  uint uVar6;
  uint uVar7;
  undefined4 *puVar8;
  SVECTOR *v2;
  SVECTOR *_3;
  SVECTOR *_2;
  uint uVar9;
  undefined4 uVar10;
  long *plVar11;
  undefined8 uVar12;
  long lStack_48;
  ushort local_44 [2];
  long alStack_40 [2];
  long *local_38;
  
  uVar12 = CONCAT44(in_v1,param_4);
  _2 = (SVECTOR *)(param_8 + 0x18);
  _3 = (SVECTOR *)(param_8 + 0x30);
  v2 = (SVECTOR *)(param_8 + 0x48);
  local_38 = (long *)(param_8 + 0x60);
  *(SVECTOR **)(param_8 + 0xa8) = _2;
  *(SVECTOR **)(param_8 + 0xac) = _3;
  *(SVECTOR **)(param_8 + 0xb0) = v2;
  uVar9 = 0;
  plVar11 = param_4;
  if (param_5 != 0) {
    puVar8 = (undefined4 *)(param_1 + 0xc);
    do {
      uVar10 = (undefined4)uVar12;
      uVar4 = (uint)*(ushort *)((int)puVar8 + 6) * 8 + param_2;
      uVar1 = uVar4 + 3 & 3;
      uVar7 = uVar4 & 3;
      uVar6 = (*(int *)((uVar4 + 3) - uVar1) << (3 - uVar1) * 8 |
              (uint)((ulonglong)uVar12 >> 0x20) & 0xffffffffU >> (uVar1 + 1) * 8) &
              -1 << (4 - uVar7) * 8 | *(uint *)(uVar4 - uVar7) >> uVar7 * 8;
      uVar1 = uVar4 + 7 & 3;
      uVar7 = uVar4 + 4 & 3;
      uVar7 = (*(int *)((uVar4 + 7) - uVar1) << (3 - uVar1) * 8 |
              (uint)param_3 & 0xffffffffU >> (uVar1 + 1) * 8) & -1 << (4 - uVar7) * 8 |
              *(uint *)((uVar4 + 4) - uVar7) >> uVar7 * 8;
      uVar1 = param_8 + 0x1bU & 3;
      puVar2 = (uint *)((param_8 + 0x1bU) - uVar1);
      *puVar2 = *puVar2 & -1 << (uVar1 + 1) * 8 | uVar6 >> (3 - uVar1) * 8;
      uVar1 = (uint)_2 & 3;
      *(uint *)((int)_2 - uVar1) =
           *(uint *)((int)_2 - uVar1) & 0xffffffffU >> (4 - uVar1) * 8 | uVar6 << uVar1 * 8;
      uVar1 = param_8 + 0x1fU & 3;
      puVar2 = (uint *)((param_8 + 0x1fU) - uVar1);
      *puVar2 = *puVar2 & -1 << (uVar1 + 1) * 8 | uVar7 >> (3 - uVar1) * 8;
      uVar1 = param_8 + 0x1cU & 3;
      puVar2 = (uint *)((param_8 + 0x1cU) - uVar1);
      *puVar2 = *puVar2 & 0xffffffffU >> (4 - uVar1) * 8 | uVar7 << uVar1 * 8;
      uVar4 = (uint)*(ushort *)((int)puVar8 + 10) * 8 + param_2;
      uVar1 = uVar4 + 3 & 3;
      uVar7 = uVar4 & 3;
      uVar6 = (*(int *)((uVar4 + 3) - uVar1) << (3 - uVar1) * 8 |
              uVar6 & 0xffffffffU >> (uVar1 + 1) * 8) & -1 << (4 - uVar7) * 8 |
              *(uint *)(uVar4 - uVar7) >> uVar7 * 8;
      uVar1 = uVar4 + 7 & 3;
      uVar7 = uVar4 + 4 & 3;
      uVar7 = (*(int *)((uVar4 + 7) - uVar1) << (3 - uVar1) * 8 |
              (uint)param_4 & 0xffffffffU >> (uVar1 + 1) * 8) & -1 << (4 - uVar7) * 8 |
              *(uint *)((uVar4 + 4) - uVar7) >> uVar7 * 8;
      uVar1 = param_8 + 0x33U & 3;
      puVar2 = (uint *)((param_8 + 0x33U) - uVar1);
      *puVar2 = *puVar2 & -1 << (uVar1 + 1) * 8 | uVar6 >> (3 - uVar1) * 8;
      uVar1 = (uint)_3 & 3;
      *(uint *)((int)_3 - uVar1) =
           *(uint *)((int)_3 - uVar1) & 0xffffffffU >> (4 - uVar1) * 8 | uVar6 << uVar1 * 8;
      uVar1 = param_8 + 0x37U & 3;
      puVar2 = (uint *)((param_8 + 0x37U) - uVar1);
      *puVar2 = *puVar2 & -1 << (uVar1 + 1) * 8 | uVar7 >> (3 - uVar1) * 8;
      uVar1 = param_8 + 0x34U & 3;
      puVar2 = (uint *)((param_8 + 0x34U) - uVar1);
      *puVar2 = *puVar2 & 0xffffffffU >> (4 - uVar1) * 8 | uVar7 << uVar1 * 8;
      param_4 = (long *)(param_8 + 0x28);
      uVar4 = (uint)*(ushort *)((int)puVar8 + 0xe) * 8 + param_2;
      uVar1 = uVar4 + 3 & 3;
      uVar7 = uVar4 & 3;
      uVar6 = (*(int *)((uVar4 + 3) - uVar1) << (3 - uVar1) * 8 |
              uVar6 & 0xffffffffU >> (uVar1 + 1) * 8) & -1 << (4 - uVar7) * 8 |
              *(uint *)(uVar4 - uVar7) >> uVar7 * 8;
      uVar1 = uVar4 + 7 & 3;
      uVar7 = uVar4 + 4 & 3;
      uVar7 = (*(int *)((uVar4 + 7) - uVar1) << (3 - uVar1) * 8 |
              param_5 & 0xffffffffU >> (uVar1 + 1) * 8) & -1 << (4 - uVar7) * 8 |
              *(uint *)((uVar4 + 4) - uVar7) >> uVar7 * 8;
      uVar1 = param_8 + 0x4bU & 3;
      puVar2 = (uint *)((param_8 + 0x4bU) - uVar1);
      *puVar2 = *puVar2 & -1 << (uVar1 + 1) * 8 | uVar6 >> (3 - uVar1) * 8;
      uVar1 = (uint)v2 & 3;
      *(uint *)((int)v2 - uVar1) =
           *(uint *)((int)v2 - uVar1) & 0xffffffffU >> (4 - uVar1) * 8 | uVar6 << uVar1 * 8;
      uVar1 = param_8 + 0x4fU & 3;
      puVar2 = (uint *)((param_8 + 0x4fU) - uVar1);
      *puVar2 = *puVar2 & -1 << (uVar1 + 1) * 8 | uVar7 >> (3 - uVar1) * 8;
      uVar1 = param_8 + 0x4cU & 3;
      puVar2 = (uint *)((param_8 + 0x4cU) - uVar1);
      *puVar2 = *puVar2 & 0xffffffffU >> (4 - uVar1) * 8 | uVar7 << uVar1 * 8;
      param_3 = v2;
      lVar5 = RotAverageNclip3(_2,_3,v2,param_4,(long *)(param_8 + 0x40),(long *)(param_8 + 0x58),
                               &lStack_48,(long *)local_44,alStack_40);
      uVar12 = CONCAT44(uVar6,uVar10);
      if (0 < lVar5) {
        FUN_80071f94(param_8 + 0x2c,param_8 + 0x44,param_8 + 0x5c);
        iVar3 = DAT_800be4e8;
        *(uint *)(param_8 + 0x14) =
             *(int *)(param_7 + 4) +
             ((uint)local_44[0] - *(int *)(param_7 + 8) >> (param_6 & 0x1f)) * 4;
        *(byte *)(param_8 + 0x13) = *(byte *)((int)puVar8 + -9) | (byte)(iVar3 << 1);
        *(undefined2 *)(param_8 + 0xc) = *(undefined2 *)((int)puVar8 + -6);
        *(undefined2 *)(param_8 + 0xe) = *(undefined2 *)((int)puVar8 + -2);
        *(undefined4 *)(param_8 + 0x24) = 0x34808080;
        *(undefined4 *)(param_8 + 0x3c) = 0x34808080;
        *(undefined4 *)(param_8 + 0x54) = 0x34808080;
        *(undefined4 *)(param_8 + 0x20) = puVar8[-2];
        *(undefined4 *)(param_8 + 0x38) = puVar8[-1];
        param_3 = (SVECTOR *)0x0;
        *(undefined4 *)(param_8 + 0x50) = *puVar8;
        param_4 = local_38;
        uVar12 = RCpolyGT3A(uVar10,param_8);
      }
      plVar11 = (long *)uVar12;
      uVar9 = uVar9 + 1;
      puVar8 = puVar8 + 7;
    } while (uVar9 < param_5);
  }
  return plVar11;
}

// GsTMDdivTNG3 @ 80074570
SVECTOR * GsTMDdivTNG3(int param_1,int param_2,SVECTOR *param_3,long *param_4,uint param_5,
                      long *param_6,int param_7)

{
  uint uVar1;
  uint *puVar2;
  uint uVar3;
  long lVar4;
  undefined4 in_v1;
  uint uVar5;
  uint uVar6;
  long *sxy0;
  long *plVar7;
  undefined4 *puVar8;
  SVECTOR *v2;
  SVECTOR *_3;
  SVECTOR *_2;
  long *plVar9;
  undefined4 uVar10;
  SVECTOR *pSVar11;
  undefined8 uVar12;
  long lStack_48;
  ushort local_44 [2];
  long alStack_40 [2];
  long *local_38;
  
  uVar12 = CONCAT44(in_v1,param_3);
  plVar9 = (long *)0x0;
  _2 = (SVECTOR *)(param_7 + 0x18);
  _3 = (SVECTOR *)(param_7 + 0x30);
  v2 = (SVECTOR *)(param_7 + 0x48);
  plVar7 = (long *)(param_7 + 0x60);
  *(SVECTOR **)(param_7 + 0xa8) = _2;
  *(SVECTOR **)(param_7 + 0xac) = _3;
  *(SVECTOR **)(param_7 + 0xb0) = v2;
  pSVar11 = param_3;
  if (param_4 != (long *)0x0) {
    puVar8 = (undefined4 *)(param_1 + 0xc);
    sxy0 = param_4;
    local_38 = plVar7;
    do {
      uVar10 = (undefined4)uVar12;
      uVar3 = (uint)*(ushort *)(puVar8 + 4) * 8 + param_2;
      uVar1 = uVar3 + 3 & 3;
      uVar6 = uVar3 & 3;
      uVar5 = (*(int *)((uVar3 + 3) - uVar1) << (3 - uVar1) * 8 |
              (uint)((ulonglong)uVar12 >> 0x20) & 0xffffffffU >> (uVar1 + 1) * 8) &
              -1 << (4 - uVar6) * 8 | *(uint *)(uVar3 - uVar6) >> uVar6 * 8;
      uVar1 = uVar3 + 7 & 3;
      uVar6 = uVar3 + 4 & 3;
      uVar6 = (*(int *)((uVar3 + 7) - uVar1) << (3 - uVar1) * 8 |
              (uint)param_3 & 0xffffffffU >> (uVar1 + 1) * 8) & -1 << (4 - uVar6) * 8 |
              *(uint *)((uVar3 + 4) - uVar6) >> uVar6 * 8;
      uVar1 = param_7 + 0x1bU & 3;
      puVar2 = (uint *)((param_7 + 0x1bU) - uVar1);
      *puVar2 = *puVar2 & -1 << (uVar1 + 1) * 8 | uVar5 >> (3 - uVar1) * 8;
      uVar1 = (uint)_2 & 3;
      *(uint *)((int)_2 - uVar1) =
           *(uint *)((int)_2 - uVar1) & 0xffffffffU >> (4 - uVar1) * 8 | uVar5 << uVar1 * 8;
      uVar1 = param_7 + 0x1fU & 3;
      puVar2 = (uint *)((param_7 + 0x1fU) - uVar1);
      *puVar2 = *puVar2 & -1 << (uVar1 + 1) * 8 | uVar6 >> (3 - uVar1) * 8;
      uVar1 = param_7 + 0x1cU & 3;
      puVar2 = (uint *)((param_7 + 0x1cU) - uVar1);
      *puVar2 = *puVar2 & 0xffffffffU >> (4 - uVar1) * 8 | uVar6 << uVar1 * 8;
      uVar3 = (uint)*(ushort *)((int)puVar8 + 0x12) * 8 + param_2;
      uVar1 = uVar3 + 3 & 3;
      uVar6 = uVar3 & 3;
      uVar5 = (*(int *)((uVar3 + 3) - uVar1) << (3 - uVar1) * 8 |
              uVar5 & 0xffffffffU >> (uVar1 + 1) * 8) & -1 << (4 - uVar6) * 8 |
              *(uint *)(uVar3 - uVar6) >> uVar6 * 8;
      uVar1 = uVar3 + 7 & 3;
      uVar6 = uVar3 + 4 & 3;
      uVar6 = (*(int *)((uVar3 + 7) - uVar1) << (3 - uVar1) * 8 |
              (uint)sxy0 & 0xffffffffU >> (uVar1 + 1) * 8) & -1 << (4 - uVar6) * 8 |
              *(uint *)((uVar3 + 4) - uVar6) >> uVar6 * 8;
      uVar1 = param_7 + 0x33U & 3;
      puVar2 = (uint *)((param_7 + 0x33U) - uVar1);
      *puVar2 = *puVar2 & -1 << (uVar1 + 1) * 8 | uVar5 >> (3 - uVar1) * 8;
      uVar1 = (uint)_3 & 3;
      *(uint *)((int)_3 - uVar1) =
           *(uint *)((int)_3 - uVar1) & 0xffffffffU >> (4 - uVar1) * 8 | uVar5 << uVar1 * 8;
      uVar1 = param_7 + 0x37U & 3;
      puVar2 = (uint *)((param_7 + 0x37U) - uVar1);
      *puVar2 = *puVar2 & -1 << (uVar1 + 1) * 8 | uVar6 >> (3 - uVar1) * 8;
      uVar1 = param_7 + 0x34U & 3;
      puVar2 = (uint *)((param_7 + 0x34U) - uVar1);
      *puVar2 = *puVar2 & 0xffffffffU >> (4 - uVar1) * 8 | uVar6 << uVar1 * 8;
      sxy0 = (long *)(param_7 + 0x28);
      uVar3 = (uint)*(ushort *)(puVar8 + 5) * 8 + param_2;
      uVar1 = uVar3 + 3 & 3;
      uVar6 = uVar3 & 3;
      uVar5 = (*(int *)((uVar3 + 3) - uVar1) << (3 - uVar1) * 8 |
              uVar5 & 0xffffffffU >> (uVar1 + 1) * 8) & -1 << (4 - uVar6) * 8 |
              *(uint *)(uVar3 - uVar6) >> uVar6 * 8;
      uVar1 = uVar3 + 7 & 3;
      uVar6 = uVar3 + 4 & 3;
      plVar7 = (long *)((*(int *)((uVar3 + 7) - uVar1) << (3 - uVar1) * 8 |
                        (uint)plVar7 & 0xffffffffU >> (uVar1 + 1) * 8) & -1 << (4 - uVar6) * 8 |
                       *(uint *)((uVar3 + 4) - uVar6) >> uVar6 * 8);
      uVar1 = param_7 + 0x4bU & 3;
      puVar2 = (uint *)((param_7 + 0x4bU) - uVar1);
      *puVar2 = *puVar2 & -1 << (uVar1 + 1) * 8 | uVar5 >> (3 - uVar1) * 8;
      uVar1 = (uint)v2 & 3;
      *(uint *)((int)v2 - uVar1) =
           *(uint *)((int)v2 - uVar1) & 0xffffffffU >> (4 - uVar1) * 8 | uVar5 << uVar1 * 8;
      uVar1 = param_7 + 0x4fU & 3;
      puVar2 = (uint *)((param_7 + 0x4fU) - uVar1);
      *puVar2 = *puVar2 & -1 << (uVar1 + 1) * 8 | (uint)plVar7 >> (3 - uVar1) * 8;
      uVar1 = param_7 + 0x4cU & 3;
      puVar2 = (uint *)((param_7 + 0x4cU) - uVar1);
      *puVar2 = *puVar2 & 0xffffffffU >> (4 - uVar1) * 8 | (int)plVar7 << uVar1 * 8;
      param_3 = v2;
      lVar4 = RotAverageNclip3(_2,_3,v2,sxy0,(long *)(param_7 + 0x40),(long *)(param_7 + 0x58),
                               &lStack_48,(long *)local_44,alStack_40);
      uVar12 = CONCAT44(uVar5,uVar10);
      if (0 < lVar4) {
        FUN_80071f94(param_7 + 0x2c,param_7 + 0x44,param_7 + 0x5c);
        *(uint *)(param_7 + 0x14) =
             param_6[1] + ((uint)local_44[0] - param_6[2] >> (param_5 & 0x1f)) * 4;
        *(byte *)(param_7 + 0x13) = (byte)(DAT_800be4e8 << 1) | *(byte *)((int)puVar8 + -9) & 0xfe;
        *(undefined2 *)(param_7 + 0xc) = *(undefined2 *)((int)puVar8 + -6);
        *(undefined2 *)(param_7 + 0xe) = *(undefined2 *)((int)puVar8 + -2);
        *(undefined4 *)(param_7 + 0x24) = puVar8[1];
        *(undefined4 *)(param_7 + 0x3c) = puVar8[2];
        *(undefined4 *)(param_7 + 0x54) = puVar8[3];
        *(undefined4 *)(param_7 + 0x20) = puVar8[-2];
        *(undefined4 *)(param_7 + 0x38) = puVar8[-1];
        param_3 = (SVECTOR *)0x0;
        *(undefined4 *)(param_7 + 0x50) = *puVar8;
        sxy0 = local_38;
        plVar7 = param_6;
        uVar12 = RCpolyGT3A(uVar10,param_7);
      }
      pSVar11 = (SVECTOR *)uVar12;
      plVar9 = (long *)((int)plVar9 + 1);
      puVar8 = puVar8 + 9;
    } while (plVar9 < param_4);
  }
  return pSVar11;
}

// GsTMDdivF4L @ 800747ac
SVECTOR * GsTMDdivF4L(int param_1,SVECTOR *param_2,SVECTOR *param_3,SVECTOR *param_4,uint param_5,
                     uint param_6,int param_7,SVECTOR *param_8)

{
  undefined1 *puVar1;
  uint uVar2;
  uint *puVar3;
  int iVar4;
  long lVar5;
  undefined4 in_v1;
  uint uVar6;
  uint uVar7;
  SVECTOR *pSVar8;
  byte *pbVar9;
  SVECTOR *v3;
  SVECTOR *v2;
  SVECTOR *_3;
  SVECTOR *_2;
  uint uVar10;
  undefined4 uVar11;
  SVECTOR *pSVar12;
  undefined8 uVar13;
  long lStack_58;
  ushort local_54 [2];
  long alStack_50 [2];
  int local_48;
  SVECTOR *local_40;
  SVECTOR *local_38;
  
  uVar13 = CONCAT44(in_v1,param_4);
  _2 = param_8 + 3;
  _3 = param_8 + 6;
  v2 = param_8 + 9;
  v3 = param_8 + 0xc;
  local_38 = param_8 + 0xf;
  *(SVECTOR **)(param_8 + 0x1e) = _2;
  *(SVECTOR **)&param_8[0x1e].vz = _3;
  *(SVECTOR **)(param_8 + 0x1f) = v2;
  *(SVECTOR **)&param_8[0x1f].vz = v3;
  uVar10 = 0;
  pSVar12 = param_4;
  if (param_5 != 0) {
    pbVar9 = (byte *)(param_1 + 3);
    pSVar8 = param_2;
    local_48 = param_1;
    local_40 = param_3;
    do {
      uVar11 = (undefined4)uVar13;
      pSVar12 = param_2 + *(ushort *)(pbVar9 + 7);
      puVar1 = (undefined1 *)((int)&pSVar12->vy + 1);
      uVar2 = (uint)puVar1 & 3;
      uVar7 = (uint)pSVar12 & 3;
      uVar6 = (*(int *)(puVar1 + -uVar2) << (3 - uVar2) * 8 |
              (uint)((ulonglong)uVar13 >> 0x20) & 0xffffffffU >> (uVar2 + 1) * 8) &
              -1 << (4 - uVar7) * 8 | *(uint *)((int)pSVar12 - uVar7) >> uVar7 * 8;
      puVar1 = (undefined1 *)((int)&pSVar12->pad + 1);
      uVar2 = (uint)puVar1 & 3;
      uVar7 = (uint)&pSVar12->vz & 3;
      uVar7 = (*(int *)(puVar1 + -uVar2) << (3 - uVar2) * 8 |
              (uint)pSVar8 & 0xffffffffU >> (uVar2 + 1) * 8) & -1 << (4 - uVar7) * 8 |
              *(uint *)((int)&pSVar12->vz - uVar7) >> uVar7 * 8;
      puVar1 = (undefined1 *)((int)&param_8[3].vy + 1);
      uVar2 = (uint)puVar1 & 3;
      puVar3 = (uint *)(puVar1 + -uVar2);
      *puVar3 = *puVar3 & -1 << (uVar2 + 1) * 8 | uVar6 >> (3 - uVar2) * 8;
      uVar2 = (uint)_2 & 3;
      *(uint *)((int)_2 - uVar2) =
           *(uint *)((int)_2 - uVar2) & 0xffffffffU >> (4 - uVar2) * 8 | uVar6 << uVar2 * 8;
      puVar1 = (undefined1 *)((int)&param_8[3].pad + 1);
      uVar2 = (uint)puVar1 & 3;
      puVar3 = (uint *)(puVar1 + -uVar2);
      *puVar3 = *puVar3 & -1 << (uVar2 + 1) * 8 | uVar7 >> (3 - uVar2) * 8;
      uVar2 = (uint)&param_8[3].vz & 3;
      puVar3 = (uint *)((int)&param_8[3].vz - uVar2);
      *puVar3 = *puVar3 & 0xffffffffU >> (4 - uVar2) * 8 | uVar7 << uVar2 * 8;
      pSVar12 = param_2 + *(ushort *)(pbVar9 + 9);
      puVar1 = (undefined1 *)((int)&pSVar12->vy + 1);
      uVar2 = (uint)puVar1 & 3;
      uVar7 = (uint)pSVar12 & 3;
      uVar6 = (*(int *)(puVar1 + -uVar2) << (3 - uVar2) * 8 | uVar6 & 0xffffffffU >> (uVar2 + 1) * 8
              ) & -1 << (4 - uVar7) * 8 | *(uint *)((int)pSVar12 - uVar7) >> uVar7 * 8;
      puVar1 = (undefined1 *)((int)&pSVar12->pad + 1);
      uVar2 = (uint)puVar1 & 3;
      uVar7 = (uint)&pSVar12->vz & 3;
      uVar7 = (*(int *)(puVar1 + -uVar2) << (3 - uVar2) * 8 |
              (uint)param_3 & 0xffffffffU >> (uVar2 + 1) * 8) & -1 << (4 - uVar7) * 8 |
              *(uint *)((int)&pSVar12->vz - uVar7) >> uVar7 * 8;
      puVar1 = (undefined1 *)((int)&param_8[6].vy + 1);
      uVar2 = (uint)puVar1 & 3;
      puVar3 = (uint *)(puVar1 + -uVar2);
      *puVar3 = *puVar3 & -1 << (uVar2 + 1) * 8 | uVar6 >> (3 - uVar2) * 8;
      uVar2 = (uint)_3 & 3;
      *(uint *)((int)_3 - uVar2) =
           *(uint *)((int)_3 - uVar2) & 0xffffffffU >> (4 - uVar2) * 8 | uVar6 << uVar2 * 8;
      puVar1 = (undefined1 *)((int)&param_8[6].pad + 1);
      uVar2 = (uint)puVar1 & 3;
      puVar3 = (uint *)(puVar1 + -uVar2);
      *puVar3 = *puVar3 & -1 << (uVar2 + 1) * 8 | uVar7 >> (3 - uVar2) * 8;
      uVar2 = (uint)&param_8[6].vz & 3;
      puVar3 = (uint *)((int)&param_8[6].vz - uVar2);
      *puVar3 = *puVar3 & 0xffffffffU >> (4 - uVar2) * 8 | uVar7 << uVar2 * 8;
      pSVar12 = param_2 + *(ushort *)(pbVar9 + 0xb);
      puVar1 = (undefined1 *)((int)&pSVar12->vy + 1);
      uVar2 = (uint)puVar1 & 3;
      uVar7 = (uint)pSVar12 & 3;
      uVar6 = (*(int *)(puVar1 + -uVar2) << (3 - uVar2) * 8 | uVar6 & 0xffffffffU >> (uVar2 + 1) * 8
              ) & -1 << (4 - uVar7) * 8 | *(uint *)((int)pSVar12 - uVar7) >> uVar7 * 8;
      puVar1 = (undefined1 *)((int)&pSVar12->pad + 1);
      uVar2 = (uint)puVar1 & 3;
      uVar7 = (uint)&pSVar12->vz & 3;
      uVar7 = (*(int *)(puVar1 + -uVar2) << (3 - uVar2) * 8 |
              (uint)param_4 & 0xffffffffU >> (uVar2 + 1) * 8) & -1 << (4 - uVar7) * 8 |
              *(uint *)((int)&pSVar12->vz - uVar7) >> uVar7 * 8;
      puVar1 = (undefined1 *)((int)&param_8[9].vy + 1);
      uVar2 = (uint)puVar1 & 3;
      puVar3 = (uint *)(puVar1 + -uVar2);
      *puVar3 = *puVar3 & -1 << (uVar2 + 1) * 8 | uVar6 >> (3 - uVar2) * 8;
      uVar2 = (uint)v2 & 3;
      *(uint *)((int)v2 - uVar2) =
           *(uint *)((int)v2 - uVar2) & 0xffffffffU >> (4 - uVar2) * 8 | uVar6 << uVar2 * 8;
      puVar1 = (undefined1 *)((int)&param_8[9].pad + 1);
      uVar2 = (uint)puVar1 & 3;
      puVar3 = (uint *)(puVar1 + -uVar2);
      *puVar3 = *puVar3 & -1 << (uVar2 + 1) * 8 | uVar7 >> (3 - uVar2) * 8;
      uVar2 = (uint)&param_8[9].vz & 3;
      puVar3 = (uint *)((int)&param_8[9].vz - uVar2);
      *puVar3 = *puVar3 & 0xffffffffU >> (4 - uVar2) * 8 | uVar7 << uVar2 * 8;
      pSVar12 = param_2 + *(ushort *)(pbVar9 + 0xd);
      puVar1 = (undefined1 *)((int)&pSVar12->vy + 1);
      uVar2 = (uint)puVar1 & 3;
      uVar7 = (uint)pSVar12 & 3;
      uVar6 = (*(int *)(puVar1 + -uVar2) << (3 - uVar2) * 8 | uVar6 & 0xffffffffU >> (uVar2 + 1) * 8
              ) & -1 << (4 - uVar7) * 8 | *(uint *)((int)pSVar12 - uVar7) >> uVar7 * 8;
      puVar1 = (undefined1 *)((int)&pSVar12->pad + 1);
      uVar2 = (uint)puVar1 & 3;
      uVar7 = (uint)&pSVar12->vz & 3;
      uVar7 = (*(int *)(puVar1 + -uVar2) << (3 - uVar2) * 8 |
              param_5 & 0xffffffffU >> (uVar2 + 1) * 8) & -1 << (4 - uVar7) * 8 |
              *(uint *)((int)&pSVar12->vz - uVar7) >> uVar7 * 8;
      puVar1 = (undefined1 *)((int)&param_8[0xc].vy + 1);
      uVar2 = (uint)puVar1 & 3;
      puVar3 = (uint *)(puVar1 + -uVar2);
      *puVar3 = *puVar3 & -1 << (uVar2 + 1) * 8 | uVar6 >> (3 - uVar2) * 8;
      uVar2 = (uint)v3 & 3;
      *(uint *)((int)v3 - uVar2) =
           *(uint *)((int)v3 - uVar2) & 0xffffffffU >> (4 - uVar2) * 8 | uVar6 << uVar2 * 8;
      puVar1 = (undefined1 *)((int)&param_8[0xc].pad + 1);
      uVar2 = (uint)puVar1 & 3;
      puVar3 = (uint *)(puVar1 + -uVar2);
      *puVar3 = *puVar3 & -1 << (uVar2 + 1) * 8 | uVar7 >> (3 - uVar2) * 8;
      uVar2 = (uint)&param_8[0xc].vz & 3;
      puVar3 = (uint *)((int)&param_8[0xc].vz - uVar2);
      *puVar3 = *puVar3 & 0xffffffffU >> (4 - uVar2) * 8 | uVar7 << uVar2 * 8;
      pSVar8 = _3;
      param_3 = v2;
      param_4 = v3;
      lVar5 = RotAverageNclip4(_2,_3,v2,v3,(long *)(param_8 + 5),(long *)(param_8 + 8),
                               (long *)(param_8 + 0xb),(long *)(param_8 + 0xe),&lStack_58,
                               (long *)local_54,alStack_50);
      uVar13 = CONCAT44(uVar6,uVar11);
      if (0 < lVar5) {
        FUN_80074a14(&param_8[5].vz,&param_8[8].vz,&param_8[0xb].vz,&param_8[0xe].vz);
        NormalColorCol(local_40 + *(ushort *)(pbVar9 + 5),(CVECTOR *)(local_48 + 4),
                       (CVECTOR *)(param_8 + 2));
        iVar4 = DAT_800be4e8;
        param_3 = (SVECTOR *)0x0;
        *(uint *)&param_8[2].vz =
             *(int *)(param_7 + 4) +
             ((uint)local_54[0] - *(int *)(param_7 + 8) >> (param_6 & 0x1f)) * 4;
        *(byte *)((int)&param_8[2].vy + 1) = *pbVar9 | (byte)(iVar4 << 1);
        pSVar8 = param_8;
        param_4 = local_38;
        uVar13 = RCpolyF4A(uVar11);
      }
      pSVar12 = (SVECTOR *)uVar13;
      local_48 = local_48 + 0x14;
      uVar10 = uVar10 + 1;
      pbVar9 = pbVar9 + 0x14;
    } while (uVar10 < param_5);
  }
  return pSVar12;
}

// FUN_80074a14 @ 80074a14
/* Possible REG05.OBJ/ReadSZfifo4 */

void FUN_80074a14(long *param_1,long *param_2,long *param_3,long *param_4)

{
  gte_stsz4(param_1,param_2,param_3,param_4);
  return;
}

// RotAverageNclip4 @ 80074a34
long RotAverageNclip4(SVECTOR *_2,SVECTOR *_3,SVECTOR *v2,SVECTOR *v3,long *sxy0,long *sxy1,
                     long *sxy2,long *sxy3,long *p,long *otz,long *flag)

{
  long lVar1;
  uint uVar2;
  undefined4 uVar3;
  long *r0;
  uint *puVar4;
  uint uVar5;
  undefined1 auStackX_0 [16];
  
  gte_ldv3(_2,_3,v2);
  gte_rtpt_b();
  uVar2 = gte_stFLAG();
  **(uint **)((int)register0x00000074 + 0x28) = uVar2;
  gte_nclip_b();
  lVar1 = gte_stMAC0();
  if (0 < lVar1) {
    gte_stsxy3(*(long **)((int)register0x00000074 + 0x10),*(long **)((int)register0x00000074 + 0x14)
               ,*(long **)((int)register0x00000074 + 0x18));
    gte_ldv0(v3);
    gte_rtps_b();
    r0 = *(long **)((int)register0x00000074 + 0x20);
    puVar4 = *(uint **)((int)register0x00000074 + 0x28);
    gte_stsxy(*(long **)((int)register0x00000074 + 0x1c));
    uVar5 = gte_stFLAG();
    gte_stdp(r0);
    *puVar4 = uVar5 | uVar2;
    gte_avsz4_b();
    uVar3 = gte_stOTZ();
    **(undefined4 **)((int)register0x00000074 + 0x24) = uVar3;
  }
  return lVar1;
}

// GsTMDdivF4LFG @ 80074ae4
SVECTOR * GsTMDdivF4LFG(int param_1,SVECTOR *param_2,SVECTOR *param_3,SVECTOR *param_4,uint param_5,
                       uint param_6,int param_7,SVECTOR *param_8)

{
  undefined1 *puVar1;
  uint uVar2;
  uint *puVar3;
  int iVar4;
  long lVar5;
  undefined4 in_v1;
  uint uVar6;
  uint uVar7;
  SVECTOR *pSVar8;
  byte *pbVar9;
  SVECTOR *v3;
  SVECTOR *v2;
  SVECTOR *_3;
  SVECTOR *_2;
  uint uVar10;
  undefined4 uVar11;
  SVECTOR *pSVar12;
  undefined8 uVar13;
  long local_58;
  ushort local_54 [2];
  long alStack_50 [2];
  int local_48;
  SVECTOR *local_40;
  SVECTOR *local_38;
  
  uVar13 = CONCAT44(in_v1,param_4);
  _2 = param_8 + 3;
  _3 = param_8 + 6;
  v2 = param_8 + 9;
  v3 = param_8 + 0xc;
  local_38 = param_8 + 0xf;
  *(SVECTOR **)(param_8 + 0x1e) = _2;
  *(SVECTOR **)&param_8[0x1e].vz = _3;
  *(SVECTOR **)(param_8 + 0x1f) = v2;
  *(SVECTOR **)&param_8[0x1f].vz = v3;
  uVar10 = 0;
  pSVar12 = param_4;
  if (param_5 != 0) {
    pbVar9 = (byte *)(param_1 + 3);
    pSVar8 = param_2;
    local_48 = param_1;
    local_40 = param_3;
    do {
      uVar11 = (undefined4)uVar13;
      pSVar12 = param_2 + *(ushort *)(pbVar9 + 7);
      puVar1 = (undefined1 *)((int)&pSVar12->vy + 1);
      uVar2 = (uint)puVar1 & 3;
      uVar7 = (uint)pSVar12 & 3;
      uVar6 = (*(int *)(puVar1 + -uVar2) << (3 - uVar2) * 8 |
              (uint)((ulonglong)uVar13 >> 0x20) & 0xffffffffU >> (uVar2 + 1) * 8) &
              -1 << (4 - uVar7) * 8 | *(uint *)((int)pSVar12 - uVar7) >> uVar7 * 8;
      puVar1 = (undefined1 *)((int)&pSVar12->pad + 1);
      uVar2 = (uint)puVar1 & 3;
      uVar7 = (uint)&pSVar12->vz & 3;
      uVar7 = (*(int *)(puVar1 + -uVar2) << (3 - uVar2) * 8 |
              (uint)pSVar8 & 0xffffffffU >> (uVar2 + 1) * 8) & -1 << (4 - uVar7) * 8 |
              *(uint *)((int)&pSVar12->vz - uVar7) >> uVar7 * 8;
      puVar1 = (undefined1 *)((int)&param_8[3].vy + 1);
      uVar2 = (uint)puVar1 & 3;
      puVar3 = (uint *)(puVar1 + -uVar2);
      *puVar3 = *puVar3 & -1 << (uVar2 + 1) * 8 | uVar6 >> (3 - uVar2) * 8;
      uVar2 = (uint)_2 & 3;
      *(uint *)((int)_2 - uVar2) =
           *(uint *)((int)_2 - uVar2) & 0xffffffffU >> (4 - uVar2) * 8 | uVar6 << uVar2 * 8;
      puVar1 = (undefined1 *)((int)&param_8[3].pad + 1);
      uVar2 = (uint)puVar1 & 3;
      puVar3 = (uint *)(puVar1 + -uVar2);
      *puVar3 = *puVar3 & -1 << (uVar2 + 1) * 8 | uVar7 >> (3 - uVar2) * 8;
      uVar2 = (uint)&param_8[3].vz & 3;
      puVar3 = (uint *)((int)&param_8[3].vz - uVar2);
      *puVar3 = *puVar3 & 0xffffffffU >> (4 - uVar2) * 8 | uVar7 << uVar2 * 8;
      pSVar12 = param_2 + *(ushort *)(pbVar9 + 9);
      puVar1 = (undefined1 *)((int)&pSVar12->vy + 1);
      uVar2 = (uint)puVar1 & 3;
      uVar7 = (uint)pSVar12 & 3;
      uVar6 = (*(int *)(puVar1 + -uVar2) << (3 - uVar2) * 8 | uVar6 & 0xffffffffU >> (uVar2 + 1) * 8
              ) & -1 << (4 - uVar7) * 8 | *(uint *)((int)pSVar12 - uVar7) >> uVar7 * 8;
      puVar1 = (undefined1 *)((int)&pSVar12->pad + 1);
      uVar2 = (uint)puVar1 & 3;
      uVar7 = (uint)&pSVar12->vz & 3;
      uVar7 = (*(int *)(puVar1 + -uVar2) << (3 - uVar2) * 8 |
              (uint)param_3 & 0xffffffffU >> (uVar2 + 1) * 8) & -1 << (4 - uVar7) * 8 |
              *(uint *)((int)&pSVar12->vz - uVar7) >> uVar7 * 8;
      puVar1 = (undefined1 *)((int)&param_8[6].vy + 1);
      uVar2 = (uint)puVar1 & 3;
      puVar3 = (uint *)(puVar1 + -uVar2);
      *puVar3 = *puVar3 & -1 << (uVar2 + 1) * 8 | uVar6 >> (3 - uVar2) * 8;
      uVar2 = (uint)_3 & 3;
      *(uint *)((int)_3 - uVar2) =
           *(uint *)((int)_3 - uVar2) & 0xffffffffU >> (4 - uVar2) * 8 | uVar6 << uVar2 * 8;
      puVar1 = (undefined1 *)((int)&param_8[6].pad + 1);
      uVar2 = (uint)puVar1 & 3;
      puVar3 = (uint *)(puVar1 + -uVar2);
      *puVar3 = *puVar3 & -1 << (uVar2 + 1) * 8 | uVar7 >> (3 - uVar2) * 8;
      uVar2 = (uint)&param_8[6].vz & 3;
      puVar3 = (uint *)((int)&param_8[6].vz - uVar2);
      *puVar3 = *puVar3 & 0xffffffffU >> (4 - uVar2) * 8 | uVar7 << uVar2 * 8;
      pSVar12 = param_2 + *(ushort *)(pbVar9 + 0xb);
      puVar1 = (undefined1 *)((int)&pSVar12->vy + 1);
      uVar2 = (uint)puVar1 & 3;
      uVar7 = (uint)pSVar12 & 3;
      uVar6 = (*(int *)(puVar1 + -uVar2) << (3 - uVar2) * 8 | uVar6 & 0xffffffffU >> (uVar2 + 1) * 8
              ) & -1 << (4 - uVar7) * 8 | *(uint *)((int)pSVar12 - uVar7) >> uVar7 * 8;
      puVar1 = (undefined1 *)((int)&pSVar12->pad + 1);
      uVar2 = (uint)puVar1 & 3;
      uVar7 = (uint)&pSVar12->vz & 3;
      uVar7 = (*(int *)(puVar1 + -uVar2) << (3 - uVar2) * 8 |
              (uint)param_4 & 0xffffffffU >> (uVar2 + 1) * 8) & -1 << (4 - uVar7) * 8 |
              *(uint *)((int)&pSVar12->vz - uVar7) >> uVar7 * 8;
      puVar1 = (undefined1 *)((int)&param_8[9].vy + 1);
      uVar2 = (uint)puVar1 & 3;
      puVar3 = (uint *)(puVar1 + -uVar2);
      *puVar3 = *puVar3 & -1 << (uVar2 + 1) * 8 | uVar6 >> (3 - uVar2) * 8;
      uVar2 = (uint)v2 & 3;
      *(uint *)((int)v2 - uVar2) =
           *(uint *)((int)v2 - uVar2) & 0xffffffffU >> (4 - uVar2) * 8 | uVar6 << uVar2 * 8;
      puVar1 = (undefined1 *)((int)&param_8[9].pad + 1);
      uVar2 = (uint)puVar1 & 3;
      puVar3 = (uint *)(puVar1 + -uVar2);
      *puVar3 = *puVar3 & -1 << (uVar2 + 1) * 8 | uVar7 >> (3 - uVar2) * 8;
      uVar2 = (uint)&param_8[9].vz & 3;
      puVar3 = (uint *)((int)&param_8[9].vz - uVar2);
      *puVar3 = *puVar3 & 0xffffffffU >> (4 - uVar2) * 8 | uVar7 << uVar2 * 8;
      pSVar12 = param_2 + *(ushort *)(pbVar9 + 0xd);
      puVar1 = (undefined1 *)((int)&pSVar12->vy + 1);
      uVar2 = (uint)puVar1 & 3;
      uVar7 = (uint)pSVar12 & 3;
      uVar6 = (*(int *)(puVar1 + -uVar2) << (3 - uVar2) * 8 | uVar6 & 0xffffffffU >> (uVar2 + 1) * 8
              ) & -1 << (4 - uVar7) * 8 | *(uint *)((int)pSVar12 - uVar7) >> uVar7 * 8;
      puVar1 = (undefined1 *)((int)&pSVar12->pad + 1);
      uVar2 = (uint)puVar1 & 3;
      uVar7 = (uint)&pSVar12->vz & 3;
      uVar7 = (*(int *)(puVar1 + -uVar2) << (3 - uVar2) * 8 |
              param_5 & 0xffffffffU >> (uVar2 + 1) * 8) & -1 << (4 - uVar7) * 8 |
              *(uint *)((int)&pSVar12->vz - uVar7) >> uVar7 * 8;
      puVar1 = (undefined1 *)((int)&param_8[0xc].vy + 1);
      uVar2 = (uint)puVar1 & 3;
      puVar3 = (uint *)(puVar1 + -uVar2);
      *puVar3 = *puVar3 & -1 << (uVar2 + 1) * 8 | uVar6 >> (3 - uVar2) * 8;
      uVar2 = (uint)v3 & 3;
      *(uint *)((int)v3 - uVar2) =
           *(uint *)((int)v3 - uVar2) & 0xffffffffU >> (4 - uVar2) * 8 | uVar6 << uVar2 * 8;
      puVar1 = (undefined1 *)((int)&param_8[0xc].pad + 1);
      uVar2 = (uint)puVar1 & 3;
      puVar3 = (uint *)(puVar1 + -uVar2);
      *puVar3 = *puVar3 & -1 << (uVar2 + 1) * 8 | uVar7 >> (3 - uVar2) * 8;
      uVar2 = (uint)&param_8[0xc].vz & 3;
      puVar3 = (uint *)((int)&param_8[0xc].vz - uVar2);
      *puVar3 = *puVar3 & 0xffffffffU >> (4 - uVar2) * 8 | uVar7 << uVar2 * 8;
      pSVar8 = _3;
      param_3 = v2;
      param_4 = v3;
      lVar5 = RotAverageNclip4(_2,_3,v2,v3,(long *)(param_8 + 5),(long *)(param_8 + 8),
                               (long *)(param_8 + 0xb),(long *)(param_8 + 0xe),&local_58,
                               (long *)local_54,alStack_50);
      uVar13 = CONCAT44(uVar6,uVar11);
      if (0 < lVar5) {
        FUN_80074a14(&param_8[5].vz,&param_8[8].vz,&param_8[0xb].vz,&param_8[0xe].vz);
        NormalColorDpq(local_40 + *(ushort *)(pbVar9 + 5),(CVECTOR *)(local_48 + 4),local_58,
                       (CVECTOR *)(param_8 + 2));
        iVar4 = DAT_800be4e8;
        param_3 = (SVECTOR *)0x0;
        *(uint *)&param_8[2].vz =
             *(int *)(param_7 + 4) +
             ((uint)local_54[0] - *(int *)(param_7 + 8) >> (param_6 & 0x1f)) * 4;
        *(byte *)((int)&param_8[2].vy + 1) = *pbVar9 | (byte)(iVar4 << 1);
        pSVar8 = param_8;
        param_4 = local_38;
        uVar13 = RCpolyF4A(uVar11);
      }
      pSVar12 = (SVECTOR *)uVar13;
      local_48 = local_48 + 0x14;
      uVar10 = uVar10 + 1;
      pbVar9 = pbVar9 + 0x14;
    } while (uVar10 < param_5);
  }
  return pSVar12;
}

// GsTMDdivF4NL @ 80074d50
SVECTOR * GsTMDdivF4NL(int param_1,SVECTOR *param_2,SVECTOR *param_3,SVECTOR *param_4,uint param_5,
                      uint param_6,int param_7,SVECTOR *param_8)

{
  undefined1 *puVar1;
  uint uVar2;
  uint *puVar3;
  long lVar4;
  undefined4 uVar5;
  undefined4 in_v1;
  uint uVar6;
  uint uVar7;
  SVECTOR *pSVar8;
  byte *pbVar9;
  SVECTOR *v3;
  SVECTOR *v2;
  SVECTOR *_3;
  SVECTOR *_2;
  uint uVar10;
  undefined4 uVar11;
  SVECTOR *pSVar12;
  undefined8 uVar13;
  long lStack_48;
  ushort local_44 [2];
  long alStack_40 [2];
  SVECTOR *local_38;
  
  uVar13 = CONCAT44(in_v1,param_4);
  _2 = param_8 + 3;
  _3 = param_8 + 6;
  v2 = param_8 + 9;
  v3 = param_8 + 0xc;
  local_38 = param_8 + 0xf;
  *(SVECTOR **)(param_8 + 0x1e) = _2;
  *(SVECTOR **)&param_8[0x1e].vz = _3;
  *(SVECTOR **)(param_8 + 0x1f) = v2;
  *(SVECTOR **)&param_8[0x1f].vz = v3;
  uVar10 = 0;
  pSVar12 = param_4;
  if (param_5 != 0) {
    pbVar9 = (byte *)(param_1 + 3);
    pSVar8 = param_2;
    do {
      uVar11 = (undefined4)uVar13;
      pSVar12 = param_2 + *(ushort *)(pbVar9 + 7);
      puVar1 = (undefined1 *)((int)&pSVar12->vy + 1);
      uVar2 = (uint)puVar1 & 3;
      uVar7 = (uint)pSVar12 & 3;
      uVar6 = (*(int *)(puVar1 + -uVar2) << (3 - uVar2) * 8 |
              (uint)((ulonglong)uVar13 >> 0x20) & 0xffffffffU >> (uVar2 + 1) * 8) &
              -1 << (4 - uVar7) * 8 | *(uint *)((int)pSVar12 - uVar7) >> uVar7 * 8;
      puVar1 = (undefined1 *)((int)&pSVar12->pad + 1);
      uVar2 = (uint)puVar1 & 3;
      uVar7 = (uint)&pSVar12->vz & 3;
      uVar7 = (*(int *)(puVar1 + -uVar2) << (3 - uVar2) * 8 |
              (uint)pSVar8 & 0xffffffffU >> (uVar2 + 1) * 8) & -1 << (4 - uVar7) * 8 |
              *(uint *)((int)&pSVar12->vz - uVar7) >> uVar7 * 8;
      puVar1 = (undefined1 *)((int)&param_8[3].vy + 1);
      uVar2 = (uint)puVar1 & 3;
      puVar3 = (uint *)(puVar1 + -uVar2);
      *puVar3 = *puVar3 & -1 << (uVar2 + 1) * 8 | uVar6 >> (3 - uVar2) * 8;
      uVar2 = (uint)_2 & 3;
      *(uint *)((int)_2 - uVar2) =
           *(uint *)((int)_2 - uVar2) & 0xffffffffU >> (4 - uVar2) * 8 | uVar6 << uVar2 * 8;
      puVar1 = (undefined1 *)((int)&param_8[3].pad + 1);
      uVar2 = (uint)puVar1 & 3;
      puVar3 = (uint *)(puVar1 + -uVar2);
      *puVar3 = *puVar3 & -1 << (uVar2 + 1) * 8 | uVar7 >> (3 - uVar2) * 8;
      uVar2 = (uint)&param_8[3].vz & 3;
      puVar3 = (uint *)((int)&param_8[3].vz - uVar2);
      *puVar3 = *puVar3 & 0xffffffffU >> (4 - uVar2) * 8 | uVar7 << uVar2 * 8;
      pSVar12 = param_2 + *(ushort *)(pbVar9 + 9);
      puVar1 = (undefined1 *)((int)&pSVar12->vy + 1);
      uVar2 = (uint)puVar1 & 3;
      uVar7 = (uint)pSVar12 & 3;
      uVar6 = (*(int *)(puVar1 + -uVar2) << (3 - uVar2) * 8 | uVar6 & 0xffffffffU >> (uVar2 + 1) * 8
              ) & -1 << (4 - uVar7) * 8 | *(uint *)((int)pSVar12 - uVar7) >> uVar7 * 8;
      puVar1 = (undefined1 *)((int)&pSVar12->pad + 1);
      uVar2 = (uint)puVar1 & 3;
      uVar7 = (uint)&pSVar12->vz & 3;
      uVar7 = (*(int *)(puVar1 + -uVar2) << (3 - uVar2) * 8 |
              (uint)param_3 & 0xffffffffU >> (uVar2 + 1) * 8) & -1 << (4 - uVar7) * 8 |
              *(uint *)((int)&pSVar12->vz - uVar7) >> uVar7 * 8;
      puVar1 = (undefined1 *)((int)&param_8[6].vy + 1);
      uVar2 = (uint)puVar1 & 3;
      puVar3 = (uint *)(puVar1 + -uVar2);
      *puVar3 = *puVar3 & -1 << (uVar2 + 1) * 8 | uVar6 >> (3 - uVar2) * 8;
      uVar2 = (uint)_3 & 3;
      *(uint *)((int)_3 - uVar2) =
           *(uint *)((int)_3 - uVar2) & 0xffffffffU >> (4 - uVar2) * 8 | uVar6 << uVar2 * 8;
      puVar1 = (undefined1 *)((int)&param_8[6].pad + 1);
      uVar2 = (uint)puVar1 & 3;
      puVar3 = (uint *)(puVar1 + -uVar2);
      *puVar3 = *puVar3 & -1 << (uVar2 + 1) * 8 | uVar7 >> (3 - uVar2) * 8;
      uVar2 = (uint)&param_8[6].vz & 3;
      puVar3 = (uint *)((int)&param_8[6].vz - uVar2);
      *puVar3 = *puVar3 & 0xffffffffU >> (4 - uVar2) * 8 | uVar7 << uVar2 * 8;
      pSVar12 = param_2 + *(ushort *)(pbVar9 + 0xb);
      puVar1 = (undefined1 *)((int)&pSVar12->vy + 1);
      uVar2 = (uint)puVar1 & 3;
      uVar7 = (uint)pSVar12 & 3;
      uVar6 = (*(int *)(puVar1 + -uVar2) << (3 - uVar2) * 8 | uVar6 & 0xffffffffU >> (uVar2 + 1) * 8
              ) & -1 << (4 - uVar7) * 8 | *(uint *)((int)pSVar12 - uVar7) >> uVar7 * 8;
      puVar1 = (undefined1 *)((int)&pSVar12->pad + 1);
      uVar2 = (uint)puVar1 & 3;
      uVar7 = (uint)&pSVar12->vz & 3;
      uVar7 = (*(int *)(puVar1 + -uVar2) << (3 - uVar2) * 8 |
              (uint)param_4 & 0xffffffffU >> (uVar2 + 1) * 8) & -1 << (4 - uVar7) * 8 |
              *(uint *)((int)&pSVar12->vz - uVar7) >> uVar7 * 8;
      puVar1 = (undefined1 *)((int)&param_8[9].vy + 1);
      uVar2 = (uint)puVar1 & 3;
      puVar3 = (uint *)(puVar1 + -uVar2);
      *puVar3 = *puVar3 & -1 << (uVar2 + 1) * 8 | uVar6 >> (3 - uVar2) * 8;
      uVar2 = (uint)v2 & 3;
      *(uint *)((int)v2 - uVar2) =
           *(uint *)((int)v2 - uVar2) & 0xffffffffU >> (4 - uVar2) * 8 | uVar6 << uVar2 * 8;
      puVar1 = (undefined1 *)((int)&param_8[9].pad + 1);
      uVar2 = (uint)puVar1 & 3;
      puVar3 = (uint *)(puVar1 + -uVar2);
      *puVar3 = *puVar3 & -1 << (uVar2 + 1) * 8 | uVar7 >> (3 - uVar2) * 8;
      uVar2 = (uint)&param_8[9].vz & 3;
      puVar3 = (uint *)((int)&param_8[9].vz - uVar2);
      *puVar3 = *puVar3 & 0xffffffffU >> (4 - uVar2) * 8 | uVar7 << uVar2 * 8;
      pSVar12 = param_2 + *(ushort *)(pbVar9 + 0xd);
      puVar1 = (undefined1 *)((int)&pSVar12->vy + 1);
      uVar2 = (uint)puVar1 & 3;
      uVar7 = (uint)pSVar12 & 3;
      uVar6 = (*(int *)(puVar1 + -uVar2) << (3 - uVar2) * 8 | uVar6 & 0xffffffffU >> (uVar2 + 1) * 8
              ) & -1 << (4 - uVar7) * 8 | *(uint *)((int)pSVar12 - uVar7) >> uVar7 * 8;
      puVar1 = (undefined1 *)((int)&pSVar12->pad + 1);
      uVar2 = (uint)puVar1 & 3;
      uVar7 = (uint)&pSVar12->vz & 3;
      uVar7 = (*(int *)(puVar1 + -uVar2) << (3 - uVar2) * 8 |
              param_5 & 0xffffffffU >> (uVar2 + 1) * 8) & -1 << (4 - uVar7) * 8 |
              *(uint *)((int)&pSVar12->vz - uVar7) >> uVar7 * 8;
      puVar1 = (undefined1 *)((int)&param_8[0xc].vy + 1);
      uVar2 = (uint)puVar1 & 3;
      puVar3 = (uint *)(puVar1 + -uVar2);
      *puVar3 = *puVar3 & -1 << (uVar2 + 1) * 8 | uVar6 >> (3 - uVar2) * 8;
      uVar2 = (uint)v3 & 3;
      *(uint *)((int)v3 - uVar2) =
           *(uint *)((int)v3 - uVar2) & 0xffffffffU >> (4 - uVar2) * 8 | uVar6 << uVar2 * 8;
      puVar1 = (undefined1 *)((int)&param_8[0xc].pad + 1);
      uVar2 = (uint)puVar1 & 3;
      puVar3 = (uint *)(puVar1 + -uVar2);
      *puVar3 = *puVar3 & -1 << (uVar2 + 1) * 8 | uVar7 >> (3 - uVar2) * 8;
      uVar2 = (uint)&param_8[0xc].vz & 3;
      puVar3 = (uint *)((int)&param_8[0xc].vz - uVar2);
      *puVar3 = *puVar3 & 0xffffffffU >> (4 - uVar2) * 8 | uVar7 << uVar2 * 8;
      pSVar8 = _3;
      param_3 = v2;
      param_4 = v3;
      lVar4 = RotAverageNclip4(_2,_3,v2,v3,(long *)(param_8 + 5),(long *)(param_8 + 8),
                               (long *)(param_8 + 0xb),(long *)(param_8 + 0xe),&lStack_48,
                               (long *)local_44,alStack_40);
      uVar13 = CONCAT44(uVar6,uVar11);
      if (0 < lVar4) {
        FUN_80074a14(&param_8[5].vz,&param_8[8].vz,&param_8[0xb].vz,&param_8[0xe].vz);
        *(uint *)&param_8[2].vz =
             *(int *)(param_7 + 4) +
             ((uint)local_44[0] - *(int *)(param_7 + 8) >> (param_6 & 0x1f)) * 4;
        uVar5 = *(undefined4 *)(pbVar9 + 1);
        param_3 = (SVECTOR *)0x0;
        param_8[2].vx = (short)uVar5;
        param_8[2].vy = (short)((uint)uVar5 >> 0x10);
        *(byte *)((int)&param_8[2].vy + 1) = *pbVar9 | (byte)(DAT_800be4e8 << 1);
        pSVar8 = param_8;
        param_4 = local_38;
        uVar13 = RCpolyF4A(uVar11);
      }
      pSVar12 = (SVECTOR *)uVar13;
      uVar10 = uVar10 + 1;
      pbVar9 = pbVar9 + 0x14;
    } while (uVar10 < param_5);
  }
  return pSVar12;
}

// GsTMDdivNF4 @ 80074f88
SVECTOR * GsTMDdivNF4(int param_1,SVECTOR *param_2,SVECTOR *param_3,SVECTOR *param_4,uint param_5,
                     int param_6,SVECTOR *param_7)

{
  undefined1 *puVar1;
  uint uVar2;
  uint *puVar3;
  long lVar4;
  undefined4 uVar5;
  undefined4 in_v1;
  uint uVar6;
  uint uVar7;
  SVECTOR *pSVar8;
  byte *pbVar9;
  SVECTOR *v3;
  SVECTOR *v2;
  SVECTOR *_3;
  SVECTOR *_2;
  SVECTOR *pSVar10;
  undefined4 uVar11;
  SVECTOR *pSVar12;
  undefined8 uVar13;
  long lStack_50;
  ushort local_4c [2];
  long alStack_48 [2];
  SVECTOR *local_40;
  SVECTOR *local_38;
  
  uVar13 = CONCAT44(in_v1,param_3);
  _2 = param_7 + 3;
  _3 = param_7 + 6;
  v2 = param_7 + 9;
  v3 = param_7 + 0xc;
  local_38 = param_7 + 0xf;
  *(SVECTOR **)(param_7 + 0x1e) = _2;
  *(SVECTOR **)&param_7[0x1e].vz = _3;
  *(SVECTOR **)(param_7 + 0x1f) = v2;
  *(SVECTOR **)&param_7[0x1f].vz = v3;
  pSVar10 = (SVECTOR *)0x0;
  pSVar12 = param_3;
  if (param_4 != (SVECTOR *)0x0) {
    pbVar9 = (byte *)(param_1 + 3);
    pSVar8 = param_2;
    local_40 = param_4;
    do {
      uVar11 = (undefined4)uVar13;
      pSVar12 = param_2 + *(ushort *)(pbVar9 + 5);
      puVar1 = (undefined1 *)((int)&pSVar12->vy + 1);
      uVar2 = (uint)puVar1 & 3;
      uVar7 = (uint)pSVar12 & 3;
      uVar6 = (*(int *)(puVar1 + -uVar2) << (3 - uVar2) * 8 |
              (uint)((ulonglong)uVar13 >> 0x20) & 0xffffffffU >> (uVar2 + 1) * 8) &
              -1 << (4 - uVar7) * 8 | *(uint *)((int)pSVar12 - uVar7) >> uVar7 * 8;
      puVar1 = (undefined1 *)((int)&pSVar12->pad + 1);
      uVar2 = (uint)puVar1 & 3;
      uVar7 = (uint)&pSVar12->vz & 3;
      uVar7 = (*(int *)(puVar1 + -uVar2) << (3 - uVar2) * 8 |
              (uint)pSVar8 & 0xffffffffU >> (uVar2 + 1) * 8) & -1 << (4 - uVar7) * 8 |
              *(uint *)((int)&pSVar12->vz - uVar7) >> uVar7 * 8;
      puVar1 = (undefined1 *)((int)&param_7[3].vy + 1);
      uVar2 = (uint)puVar1 & 3;
      puVar3 = (uint *)(puVar1 + -uVar2);
      *puVar3 = *puVar3 & -1 << (uVar2 + 1) * 8 | uVar6 >> (3 - uVar2) * 8;
      uVar2 = (uint)_2 & 3;
      *(uint *)((int)_2 - uVar2) =
           *(uint *)((int)_2 - uVar2) & 0xffffffffU >> (4 - uVar2) * 8 | uVar6 << uVar2 * 8;
      puVar1 = (undefined1 *)((int)&param_7[3].pad + 1);
      uVar2 = (uint)puVar1 & 3;
      puVar3 = (uint *)(puVar1 + -uVar2);
      *puVar3 = *puVar3 & -1 << (uVar2 + 1) * 8 | uVar7 >> (3 - uVar2) * 8;
      uVar2 = (uint)&param_7[3].vz & 3;
      puVar3 = (uint *)((int)&param_7[3].vz - uVar2);
      *puVar3 = *puVar3 & 0xffffffffU >> (4 - uVar2) * 8 | uVar7 << uVar2 * 8;
      pSVar12 = param_2 + *(ushort *)(pbVar9 + 7);
      puVar1 = (undefined1 *)((int)&pSVar12->vy + 1);
      uVar2 = (uint)puVar1 & 3;
      uVar7 = (uint)pSVar12 & 3;
      uVar6 = (*(int *)(puVar1 + -uVar2) << (3 - uVar2) * 8 | uVar6 & 0xffffffffU >> (uVar2 + 1) * 8
              ) & -1 << (4 - uVar7) * 8 | *(uint *)((int)pSVar12 - uVar7) >> uVar7 * 8;
      puVar1 = (undefined1 *)((int)&pSVar12->pad + 1);
      uVar2 = (uint)puVar1 & 3;
      uVar7 = (uint)&pSVar12->vz & 3;
      uVar7 = (*(int *)(puVar1 + -uVar2) << (3 - uVar2) * 8 |
              (uint)param_3 & 0xffffffffU >> (uVar2 + 1) * 8) & -1 << (4 - uVar7) * 8 |
              *(uint *)((int)&pSVar12->vz - uVar7) >> uVar7 * 8;
      puVar1 = (undefined1 *)((int)&param_7[6].vy + 1);
      uVar2 = (uint)puVar1 & 3;
      puVar3 = (uint *)(puVar1 + -uVar2);
      *puVar3 = *puVar3 & -1 << (uVar2 + 1) * 8 | uVar6 >> (3 - uVar2) * 8;
      uVar2 = (uint)_3 & 3;
      *(uint *)((int)_3 - uVar2) =
           *(uint *)((int)_3 - uVar2) & 0xffffffffU >> (4 - uVar2) * 8 | uVar6 << uVar2 * 8;
      puVar1 = (undefined1 *)((int)&param_7[6].pad + 1);
      uVar2 = (uint)puVar1 & 3;
      puVar3 = (uint *)(puVar1 + -uVar2);
      *puVar3 = *puVar3 & -1 << (uVar2 + 1) * 8 | uVar7 >> (3 - uVar2) * 8;
      uVar2 = (uint)&param_7[6].vz & 3;
      puVar3 = (uint *)((int)&param_7[6].vz - uVar2);
      *puVar3 = *puVar3 & 0xffffffffU >> (4 - uVar2) * 8 | uVar7 << uVar2 * 8;
      pSVar12 = param_2 + *(ushort *)(pbVar9 + 9);
      puVar1 = (undefined1 *)((int)&pSVar12->vy + 1);
      uVar2 = (uint)puVar1 & 3;
      uVar7 = (uint)pSVar12 & 3;
      uVar6 = (*(int *)(puVar1 + -uVar2) << (3 - uVar2) * 8 | uVar6 & 0xffffffffU >> (uVar2 + 1) * 8
              ) & -1 << (4 - uVar7) * 8 | *(uint *)((int)pSVar12 - uVar7) >> uVar7 * 8;
      puVar1 = (undefined1 *)((int)&pSVar12->pad + 1);
      uVar2 = (uint)puVar1 & 3;
      uVar7 = (uint)&pSVar12->vz & 3;
      uVar7 = (*(int *)(puVar1 + -uVar2) << (3 - uVar2) * 8 |
              (uint)param_4 & 0xffffffffU >> (uVar2 + 1) * 8) & -1 << (4 - uVar7) * 8 |
              *(uint *)((int)&pSVar12->vz - uVar7) >> uVar7 * 8;
      puVar1 = (undefined1 *)((int)&param_7[9].vy + 1);
      uVar2 = (uint)puVar1 & 3;
      puVar3 = (uint *)(puVar1 + -uVar2);
      *puVar3 = *puVar3 & -1 << (uVar2 + 1) * 8 | uVar6 >> (3 - uVar2) * 8;
      uVar2 = (uint)v2 & 3;
      *(uint *)((int)v2 - uVar2) =
           *(uint *)((int)v2 - uVar2) & 0xffffffffU >> (4 - uVar2) * 8 | uVar6 << uVar2 * 8;
      puVar1 = (undefined1 *)((int)&param_7[9].pad + 1);
      uVar2 = (uint)puVar1 & 3;
      puVar3 = (uint *)(puVar1 + -uVar2);
      *puVar3 = *puVar3 & -1 << (uVar2 + 1) * 8 | uVar7 >> (3 - uVar2) * 8;
      uVar2 = (uint)&param_7[9].vz & 3;
      puVar3 = (uint *)((int)&param_7[9].vz - uVar2);
      *puVar3 = *puVar3 & 0xffffffffU >> (4 - uVar2) * 8 | uVar7 << uVar2 * 8;
      pSVar12 = param_2 + *(ushort *)(pbVar9 + 0xb);
      puVar1 = (undefined1 *)((int)&pSVar12->vy + 1);
      uVar2 = (uint)puVar1 & 3;
      uVar7 = (uint)pSVar12 & 3;
      uVar6 = (*(int *)(puVar1 + -uVar2) << (3 - uVar2) * 8 | uVar6 & 0xffffffffU >> (uVar2 + 1) * 8
              ) & -1 << (4 - uVar7) * 8 | *(uint *)((int)pSVar12 - uVar7) >> uVar7 * 8;
      puVar1 = (undefined1 *)((int)&pSVar12->pad + 1);
      uVar2 = (uint)puVar1 & 3;
      uVar7 = (uint)&pSVar12->vz & 3;
      uVar7 = (*(int *)(puVar1 + -uVar2) << (3 - uVar2) * 8 |
              (uint)local_40 & 0xffffffffU >> (uVar2 + 1) * 8) & -1 << (4 - uVar7) * 8 |
              *(uint *)((int)&pSVar12->vz - uVar7) >> uVar7 * 8;
      puVar1 = (undefined1 *)((int)&param_7[0xc].vy + 1);
      uVar2 = (uint)puVar1 & 3;
      puVar3 = (uint *)(puVar1 + -uVar2);
      *puVar3 = *puVar3 & -1 << (uVar2 + 1) * 8 | uVar6 >> (3 - uVar2) * 8;
      uVar2 = (uint)v3 & 3;
      *(uint *)((int)v3 - uVar2) =
           *(uint *)((int)v3 - uVar2) & 0xffffffffU >> (4 - uVar2) * 8 | uVar6 << uVar2 * 8;
      puVar1 = (undefined1 *)((int)&param_7[0xc].pad + 1);
      uVar2 = (uint)puVar1 & 3;
      puVar3 = (uint *)(puVar1 + -uVar2);
      *puVar3 = *puVar3 & -1 << (uVar2 + 1) * 8 | uVar7 >> (3 - uVar2) * 8;
      uVar2 = (uint)&param_7[0xc].vz & 3;
      puVar3 = (uint *)((int)&param_7[0xc].vz - uVar2);
      *puVar3 = *puVar3 & 0xffffffffU >> (4 - uVar2) * 8 | uVar7 << uVar2 * 8;
      pSVar8 = _3;
      param_3 = v2;
      param_4 = v3;
      lVar4 = RotAverageNclip4(_2,_3,v2,v3,(long *)(param_7 + 5),(long *)(param_7 + 8),
                               (long *)(param_7 + 0xb),(long *)(param_7 + 0xe),&lStack_50,
                               (long *)local_4c,alStack_48);
      uVar13 = CONCAT44(uVar6,uVar11);
      if (0 < lVar4) {
        FUN_80074a14(&param_7[5].vz,&param_7[8].vz,&param_7[0xb].vz,&param_7[0xe].vz);
        *(uint *)&param_7[2].vz =
             *(int *)(param_6 + 4) +
             ((uint)local_4c[0] - *(int *)(param_6 + 8) >> (param_5 & 0x1f)) * 4;
        uVar5 = *(undefined4 *)(pbVar9 + 1);
        param_3 = (SVECTOR *)0x0;
        param_7[2].vx = (short)uVar5;
        param_7[2].vy = (short)((uint)uVar5 >> 0x10);
        *(byte *)((int)&param_7[2].vy + 1) = *pbVar9 | (byte)(DAT_800be4e8 << 1);
        pSVar8 = param_7;
        param_4 = local_38;
        uVar13 = RCpolyF4A(uVar11);
      }
      pSVar12 = (SVECTOR *)uVar13;
      pSVar10 = (SVECTOR *)((int)&pSVar10->vx + 1);
      pbVar9 = pbVar9 + 0x10;
    } while (pSVar10 < local_40);
  }
  return pSVar12;
}

// GsTMDdivTF4L @ 800751c4
SVECTOR * GsTMDdivTF4L(int param_1,SVECTOR *param_2,SVECTOR *param_3,SVECTOR *param_4,uint param_5,
                      uint param_6,int param_7,SVECTOR *param_8)

{
  undefined1 *puVar1;
  uint uVar2;
  uint *puVar3;
  int iVar4;
  long lVar5;
  undefined4 uVar6;
  undefined4 in_v1;
  uint uVar7;
  uint uVar8;
  SVECTOR *pSVar9;
  undefined4 *puVar10;
  SVECTOR *v3;
  SVECTOR *v2;
  SVECTOR *_3;
  SVECTOR *_2;
  uint uVar11;
  undefined4 uVar12;
  SVECTOR *pSVar13;
  undefined8 uVar14;
  long lStack_50;
  ushort local_4c [2];
  long lStack_48;
  CVECTOR local_44;
  SVECTOR *local_40;
  SVECTOR *local_38;
  
  uVar14 = CONCAT44(in_v1,param_4);
  local_44.r = 0x80;
  local_44.g = 0x80;
  local_44.b = 0x80;
  local_44.cd = ',';
  _2 = param_8 + 3;
  _3 = param_8 + 6;
  v2 = param_8 + 9;
  v3 = param_8 + 0xc;
  local_38 = param_8 + 0xf;
  *(SVECTOR **)(param_8 + 0x1e) = _2;
  *(SVECTOR **)&param_8[0x1e].vz = _3;
  *(SVECTOR **)(param_8 + 0x1f) = v2;
  *(SVECTOR **)&param_8[0x1f].vz = v3;
  uVar11 = 0;
  pSVar13 = param_4;
  if (param_5 != 0) {
    puVar10 = (undefined4 *)(param_1 + 0x10);
    pSVar9 = param_2;
    local_40 = param_3;
    do {
      uVar12 = (undefined4)uVar14;
      pSVar13 = param_2 + *(ushort *)((int)puVar10 + 6);
      puVar1 = (undefined1 *)((int)&pSVar13->vy + 1);
      uVar2 = (uint)puVar1 & 3;
      uVar8 = (uint)pSVar13 & 3;
      uVar7 = (*(int *)(puVar1 + -uVar2) << (3 - uVar2) * 8 |
              (uint)((ulonglong)uVar14 >> 0x20) & 0xffffffffU >> (uVar2 + 1) * 8) &
              -1 << (4 - uVar8) * 8 | *(uint *)((int)pSVar13 - uVar8) >> uVar8 * 8;
      puVar1 = (undefined1 *)((int)&pSVar13->pad + 1);
      uVar2 = (uint)puVar1 & 3;
      uVar8 = (uint)&pSVar13->vz & 3;
      uVar8 = (*(int *)(puVar1 + -uVar2) << (3 - uVar2) * 8 |
              (uint)pSVar9 & 0xffffffffU >> (uVar2 + 1) * 8) & -1 << (4 - uVar8) * 8 |
              *(uint *)((int)&pSVar13->vz - uVar8) >> uVar8 * 8;
      puVar1 = (undefined1 *)((int)&param_8[3].vy + 1);
      uVar2 = (uint)puVar1 & 3;
      puVar3 = (uint *)(puVar1 + -uVar2);
      *puVar3 = *puVar3 & -1 << (uVar2 + 1) * 8 | uVar7 >> (3 - uVar2) * 8;
      uVar2 = (uint)_2 & 3;
      *(uint *)((int)_2 - uVar2) =
           *(uint *)((int)_2 - uVar2) & 0xffffffffU >> (4 - uVar2) * 8 | uVar7 << uVar2 * 8;
      puVar1 = (undefined1 *)((int)&param_8[3].pad + 1);
      uVar2 = (uint)puVar1 & 3;
      puVar3 = (uint *)(puVar1 + -uVar2);
      *puVar3 = *puVar3 & -1 << (uVar2 + 1) * 8 | uVar8 >> (3 - uVar2) * 8;
      uVar2 = (uint)&param_8[3].vz & 3;
      puVar3 = (uint *)((int)&param_8[3].vz - uVar2);
      *puVar3 = *puVar3 & 0xffffffffU >> (4 - uVar2) * 8 | uVar8 << uVar2 * 8;
      pSVar13 = param_2 + *(ushort *)(puVar10 + 2);
      puVar1 = (undefined1 *)((int)&pSVar13->vy + 1);
      uVar2 = (uint)puVar1 & 3;
      uVar8 = (uint)pSVar13 & 3;
      uVar7 = (*(int *)(puVar1 + -uVar2) << (3 - uVar2) * 8 | uVar7 & 0xffffffffU >> (uVar2 + 1) * 8
              ) & -1 << (4 - uVar8) * 8 | *(uint *)((int)pSVar13 - uVar8) >> uVar8 * 8;
      puVar1 = (undefined1 *)((int)&pSVar13->pad + 1);
      uVar2 = (uint)puVar1 & 3;
      uVar8 = (uint)&pSVar13->vz & 3;
      uVar8 = (*(int *)(puVar1 + -uVar2) << (3 - uVar2) * 8 |
              (uint)param_3 & 0xffffffffU >> (uVar2 + 1) * 8) & -1 << (4 - uVar8) * 8 |
              *(uint *)((int)&pSVar13->vz - uVar8) >> uVar8 * 8;
      puVar1 = (undefined1 *)((int)&param_8[6].vy + 1);
      uVar2 = (uint)puVar1 & 3;
      puVar3 = (uint *)(puVar1 + -uVar2);
      *puVar3 = *puVar3 & -1 << (uVar2 + 1) * 8 | uVar7 >> (3 - uVar2) * 8;
      uVar2 = (uint)_3 & 3;
      *(uint *)((int)_3 - uVar2) =
           *(uint *)((int)_3 - uVar2) & 0xffffffffU >> (4 - uVar2) * 8 | uVar7 << uVar2 * 8;
      puVar1 = (undefined1 *)((int)&param_8[6].pad + 1);
      uVar2 = (uint)puVar1 & 3;
      puVar3 = (uint *)(puVar1 + -uVar2);
      *puVar3 = *puVar3 & -1 << (uVar2 + 1) * 8 | uVar8 >> (3 - uVar2) * 8;
      uVar2 = (uint)&param_8[6].vz & 3;
      puVar3 = (uint *)((int)&param_8[6].vz - uVar2);
      *puVar3 = *puVar3 & 0xffffffffU >> (4 - uVar2) * 8 | uVar8 << uVar2 * 8;
      pSVar13 = param_2 + *(ushort *)((int)puVar10 + 10);
      puVar1 = (undefined1 *)((int)&pSVar13->vy + 1);
      uVar2 = (uint)puVar1 & 3;
      uVar8 = (uint)pSVar13 & 3;
      uVar7 = (*(int *)(puVar1 + -uVar2) << (3 - uVar2) * 8 | uVar7 & 0xffffffffU >> (uVar2 + 1) * 8
              ) & -1 << (4 - uVar8) * 8 | *(uint *)((int)pSVar13 - uVar8) >> uVar8 * 8;
      puVar1 = (undefined1 *)((int)&pSVar13->pad + 1);
      uVar2 = (uint)puVar1 & 3;
      uVar8 = (uint)&pSVar13->vz & 3;
      uVar8 = (*(int *)(puVar1 + -uVar2) << (3 - uVar2) * 8 |
              (uint)param_4 & 0xffffffffU >> (uVar2 + 1) * 8) & -1 << (4 - uVar8) * 8 |
              *(uint *)((int)&pSVar13->vz - uVar8) >> uVar8 * 8;
      puVar1 = (undefined1 *)((int)&param_8[9].vy + 1);
      uVar2 = (uint)puVar1 & 3;
      puVar3 = (uint *)(puVar1 + -uVar2);
      *puVar3 = *puVar3 & -1 << (uVar2 + 1) * 8 | uVar7 >> (3 - uVar2) * 8;
      uVar2 = (uint)v2 & 3;
      *(uint *)((int)v2 - uVar2) =
           *(uint *)((int)v2 - uVar2) & 0xffffffffU >> (4 - uVar2) * 8 | uVar7 << uVar2 * 8;
      puVar1 = (undefined1 *)((int)&param_8[9].pad + 1);
      uVar2 = (uint)puVar1 & 3;
      puVar3 = (uint *)(puVar1 + -uVar2);
      *puVar3 = *puVar3 & -1 << (uVar2 + 1) * 8 | uVar8 >> (3 - uVar2) * 8;
      uVar2 = (uint)&param_8[9].vz & 3;
      puVar3 = (uint *)((int)&param_8[9].vz - uVar2);
      *puVar3 = *puVar3 & 0xffffffffU >> (4 - uVar2) * 8 | uVar8 << uVar2 * 8;
      pSVar13 = param_2 + *(ushort *)(puVar10 + 3);
      puVar1 = (undefined1 *)((int)&pSVar13->vy + 1);
      uVar2 = (uint)puVar1 & 3;
      uVar8 = (uint)pSVar13 & 3;
      uVar7 = (*(int *)(puVar1 + -uVar2) << (3 - uVar2) * 8 | uVar7 & 0xffffffffU >> (uVar2 + 1) * 8
              ) & -1 << (4 - uVar8) * 8 | *(uint *)((int)pSVar13 - uVar8) >> uVar8 * 8;
      puVar1 = (undefined1 *)((int)&pSVar13->pad + 1);
      uVar2 = (uint)puVar1 & 3;
      uVar8 = (uint)&pSVar13->vz & 3;
      uVar8 = (*(int *)(puVar1 + -uVar2) << (3 - uVar2) * 8 |
              param_5 & 0xffffffffU >> (uVar2 + 1) * 8) & -1 << (4 - uVar8) * 8 |
              *(uint *)((int)&pSVar13->vz - uVar8) >> uVar8 * 8;
      puVar1 = (undefined1 *)((int)&param_8[0xc].vy + 1);
      uVar2 = (uint)puVar1 & 3;
      puVar3 = (uint *)(puVar1 + -uVar2);
      *puVar3 = *puVar3 & -1 << (uVar2 + 1) * 8 | uVar7 >> (3 - uVar2) * 8;
      uVar2 = (uint)v3 & 3;
      *(uint *)((int)v3 - uVar2) =
           *(uint *)((int)v3 - uVar2) & 0xffffffffU >> (4 - uVar2) * 8 | uVar7 << uVar2 * 8;
      puVar1 = (undefined1 *)((int)&param_8[0xc].pad + 1);
      uVar2 = (uint)puVar1 & 3;
      puVar3 = (uint *)(puVar1 + -uVar2);
      *puVar3 = *puVar3 & -1 << (uVar2 + 1) * 8 | uVar8 >> (3 - uVar2) * 8;
      uVar2 = (uint)&param_8[0xc].vz & 3;
      puVar3 = (uint *)((int)&param_8[0xc].vz - uVar2);
      *puVar3 = *puVar3 & 0xffffffffU >> (4 - uVar2) * 8 | uVar8 << uVar2 * 8;
      pSVar9 = _3;
      param_3 = v2;
      param_4 = v3;
      lVar5 = RotAverageNclip4(_2,_3,v2,v3,(long *)(param_8 + 5),(long *)(param_8 + 8),
                               (long *)(param_8 + 0xb),(long *)(param_8 + 0xe),&lStack_50,
                               (long *)local_4c,&lStack_48);
      uVar14 = CONCAT44(uVar7,uVar12);
      if (0 < lVar5) {
        FUN_80074a14(&param_8[5].vz,&param_8[8].vz,&param_8[0xb].vz,&param_8[0xe].vz);
        NormalColorCol(local_40 + *(ushort *)(puVar10 + 1),&local_44,(CVECTOR *)(param_8 + 2));
        iVar4 = DAT_800be4e8;
        *(uint *)&param_8[2].vz =
             *(int *)(param_7 + 4) +
             ((uint)local_4c[0] - *(int *)(param_7 + 8) >> (param_6 & 0x1f)) * 4;
        *(byte *)((int)&param_8[2].vy + 1) = *(byte *)((int)puVar10 + -0xd) | (byte)(iVar4 << 1);
        param_8[1].vz = *(short *)((int)puVar10 + -10);
        param_8[1].pad = *(short *)((int)puVar10 + -6);
        uVar6 = puVar10[-3];
        param_8[4].vx = (short)uVar6;
        param_8[4].vy = (short)((uint)uVar6 >> 0x10);
        uVar6 = puVar10[-2];
        param_8[7].vx = (short)uVar6;
        param_8[7].vy = (short)((uint)uVar6 >> 0x10);
        uVar6 = puVar10[-1];
        param_8[10].vx = (short)uVar6;
        param_8[10].vy = (short)((uint)uVar6 >> 0x10);
        uVar6 = *puVar10;
        param_3 = (SVECTOR *)0x0;
        param_8[0xd].vx = (short)uVar6;
        param_8[0xd].vy = (short)((uint)uVar6 >> 0x10);
        pSVar9 = param_8;
        param_4 = local_38;
        uVar14 = RCpolyFT4A(uVar12);
      }
      pSVar13 = (SVECTOR *)uVar14;
      uVar11 = uVar11 + 1;
      puVar10 = puVar10 + 8;
    } while (uVar11 < param_5);
  }
  return pSVar13;
}

// GsTMDdivTF4LFG @ 80075460
SVECTOR * GsTMDdivTF4LFG(int param_1,SVECTOR *param_2,SVECTOR *param_3,SVECTOR *param_4,uint param_5
                        ,uint param_6,int param_7,SVECTOR *param_8)

{
  undefined1 *puVar1;
  uint uVar2;
  uint *puVar3;
  int iVar4;
  long lVar5;
  undefined4 uVar6;
  undefined4 in_v1;
  uint uVar7;
  uint uVar8;
  SVECTOR *pSVar9;
  undefined4 *puVar10;
  SVECTOR *v3;
  SVECTOR *v2;
  SVECTOR *_3;
  SVECTOR *_2;
  uint uVar11;
  undefined4 uVar12;
  SVECTOR *pSVar13;
  undefined8 uVar14;
  long local_50;
  ushort local_4c [2];
  long lStack_48;
  CVECTOR local_44;
  SVECTOR *local_40;
  SVECTOR *local_38;
  
  uVar14 = CONCAT44(in_v1,param_4);
  local_44.r = 0x80;
  local_44.g = 0x80;
  local_44.b = 0x80;
  local_44.cd = ',';
  _2 = param_8 + 3;
  _3 = param_8 + 6;
  v2 = param_8 + 9;
  v3 = param_8 + 0xc;
  local_38 = param_8 + 0xf;
  *(SVECTOR **)(param_8 + 0x1e) = _2;
  *(SVECTOR **)&param_8[0x1e].vz = _3;
  *(SVECTOR **)(param_8 + 0x1f) = v2;
  *(SVECTOR **)&param_8[0x1f].vz = v3;
  uVar11 = 0;
  pSVar13 = param_4;
  if (param_5 != 0) {
    puVar10 = (undefined4 *)(param_1 + 0x10);
    pSVar9 = param_2;
    local_40 = param_3;
    do {
      uVar12 = (undefined4)uVar14;
      pSVar13 = param_2 + *(ushort *)((int)puVar10 + 6);
      puVar1 = (undefined1 *)((int)&pSVar13->vy + 1);
      uVar2 = (uint)puVar1 & 3;
      uVar8 = (uint)pSVar13 & 3;
      uVar7 = (*(int *)(puVar1 + -uVar2) << (3 - uVar2) * 8 |
              (uint)((ulonglong)uVar14 >> 0x20) & 0xffffffffU >> (uVar2 + 1) * 8) &
              -1 << (4 - uVar8) * 8 | *(uint *)((int)pSVar13 - uVar8) >> uVar8 * 8;
      puVar1 = (undefined1 *)((int)&pSVar13->pad + 1);
      uVar2 = (uint)puVar1 & 3;
      uVar8 = (uint)&pSVar13->vz & 3;
      uVar8 = (*(int *)(puVar1 + -uVar2) << (3 - uVar2) * 8 |
              (uint)pSVar9 & 0xffffffffU >> (uVar2 + 1) * 8) & -1 << (4 - uVar8) * 8 |
              *(uint *)((int)&pSVar13->vz - uVar8) >> uVar8 * 8;
      puVar1 = (undefined1 *)((int)&param_8[3].vy + 1);
      uVar2 = (uint)puVar1 & 3;
      puVar3 = (uint *)(puVar1 + -uVar2);
      *puVar3 = *puVar3 & -1 << (uVar2 + 1) * 8 | uVar7 >> (3 - uVar2) * 8;
      uVar2 = (uint)_2 & 3;
      *(uint *)((int)_2 - uVar2) =
           *(uint *)((int)_2 - uVar2) & 0xffffffffU >> (4 - uVar2) * 8 | uVar7 << uVar2 * 8;
      puVar1 = (undefined1 *)((int)&param_8[3].pad + 1);
      uVar2 = (uint)puVar1 & 3;
      puVar3 = (uint *)(puVar1 + -uVar2);
      *puVar3 = *puVar3 & -1 << (uVar2 + 1) * 8 | uVar8 >> (3 - uVar2) * 8;
      uVar2 = (uint)&param_8[3].vz & 3;
      puVar3 = (uint *)((int)&param_8[3].vz - uVar2);
      *puVar3 = *puVar3 & 0xffffffffU >> (4 - uVar2) * 8 | uVar8 << uVar2 * 8;
      pSVar13 = param_2 + *(ushort *)(puVar10 + 2);
      puVar1 = (undefined1 *)((int)&pSVar13->vy + 1);
      uVar2 = (uint)puVar1 & 3;
      uVar8 = (uint)pSVar13 & 3;
      uVar7 = (*(int *)(puVar1 + -uVar2) << (3 - uVar2) * 8 | uVar7 & 0xffffffffU >> (uVar2 + 1) * 8
              ) & -1 << (4 - uVar8) * 8 | *(uint *)((int)pSVar13 - uVar8) >> uVar8 * 8;
      puVar1 = (undefined1 *)((int)&pSVar13->pad + 1);
      uVar2 = (uint)puVar1 & 3;
      uVar8 = (uint)&pSVar13->vz & 3;
      uVar8 = (*(int *)(puVar1 + -uVar2) << (3 - uVar2) * 8 |
              (uint)param_3 & 0xffffffffU >> (uVar2 + 1) * 8) & -1 << (4 - uVar8) * 8 |
              *(uint *)((int)&pSVar13->vz - uVar8) >> uVar8 * 8;
      puVar1 = (undefined1 *)((int)&param_8[6].vy + 1);
      uVar2 = (uint)puVar1 & 3;
      puVar3 = (uint *)(puVar1 + -uVar2);
      *puVar3 = *puVar3 & -1 << (uVar2 + 1) * 8 | uVar7 >> (3 - uVar2) * 8;
      uVar2 = (uint)_3 & 3;
      *(uint *)((int)_3 - uVar2) =
           *(uint *)((int)_3 - uVar2) & 0xffffffffU >> (4 - uVar2) * 8 | uVar7 << uVar2 * 8;
      puVar1 = (undefined1 *)((int)&param_8[6].pad + 1);
      uVar2 = (uint)puVar1 & 3;
      puVar3 = (uint *)(puVar1 + -uVar2);
      *puVar3 = *puVar3 & -1 << (uVar2 + 1) * 8 | uVar8 >> (3 - uVar2) * 8;
      uVar2 = (uint)&param_8[6].vz & 3;
      puVar3 = (uint *)((int)&param_8[6].vz - uVar2);
      *puVar3 = *puVar3 & 0xffffffffU >> (4 - uVar2) * 8 | uVar8 << uVar2 * 8;
      pSVar13 = param_2 + *(ushort *)((int)puVar10 + 10);
      puVar1 = (undefined1 *)((int)&pSVar13->vy + 1);
      uVar2 = (uint)puVar1 & 3;
      uVar8 = (uint)pSVar13 & 3;
      uVar7 = (*(int *)(puVar1 + -uVar2) << (3 - uVar2) * 8 | uVar7 & 0xffffffffU >> (uVar2 + 1) * 8
              ) & -1 << (4 - uVar8) * 8 | *(uint *)((int)pSVar13 - uVar8) >> uVar8 * 8;
      puVar1 = (undefined1 *)((int)&pSVar13->pad + 1);
      uVar2 = (uint)puVar1 & 3;
      uVar8 = (uint)&pSVar13->vz & 3;
      uVar8 = (*(int *)(puVar1 + -uVar2) << (3 - uVar2) * 8 |
              (uint)param_4 & 0xffffffffU >> (uVar2 + 1) * 8) & -1 << (4 - uVar8) * 8 |
              *(uint *)((int)&pSVar13->vz - uVar8) >> uVar8 * 8;
      puVar1 = (undefined1 *)((int)&param_8[9].vy + 1);
      uVar2 = (uint)puVar1 & 3;
      puVar3 = (uint *)(puVar1 + -uVar2);
      *puVar3 = *puVar3 & -1 << (uVar2 + 1) * 8 | uVar7 >> (3 - uVar2) * 8;
      uVar2 = (uint)v2 & 3;
      *(uint *)((int)v2 - uVar2) =
           *(uint *)((int)v2 - uVar2) & 0xffffffffU >> (4 - uVar2) * 8 | uVar7 << uVar2 * 8;
      puVar1 = (undefined1 *)((int)&param_8[9].pad + 1);
      uVar2 = (uint)puVar1 & 3;
      puVar3 = (uint *)(puVar1 + -uVar2);
      *puVar3 = *puVar3 & -1 << (uVar2 + 1) * 8 | uVar8 >> (3 - uVar2) * 8;
      uVar2 = (uint)&param_8[9].vz & 3;
      puVar3 = (uint *)((int)&param_8[9].vz - uVar2);
      *puVar3 = *puVar3 & 0xffffffffU >> (4 - uVar2) * 8 | uVar8 << uVar2 * 8;
      pSVar13 = param_2 + *(ushort *)(puVar10 + 3);
      puVar1 = (undefined1 *)((int)&pSVar13->vy + 1);
      uVar2 = (uint)puVar1 & 3;
      uVar8 = (uint)pSVar13 & 3;
      uVar7 = (*(int *)(puVar1 + -uVar2) << (3 - uVar2) * 8 | uVar7 & 0xffffffffU >> (uVar2 + 1) * 8
              ) & -1 << (4 - uVar8) * 8 | *(uint *)((int)pSVar13 - uVar8) >> uVar8 * 8;
      puVar1 = (undefined1 *)((int)&pSVar13->pad + 1);
      uVar2 = (uint)puVar1 & 3;
      uVar8 = (uint)&pSVar13->vz & 3;
      uVar8 = (*(int *)(puVar1 + -uVar2) << (3 - uVar2) * 8 |
              param_5 & 0xffffffffU >> (uVar2 + 1) * 8) & -1 << (4 - uVar8) * 8 |
              *(uint *)((int)&pSVar13->vz - uVar8) >> uVar8 * 8;
      puVar1 = (undefined1 *)((int)&param_8[0xc].vy + 1);
      uVar2 = (uint)puVar1 & 3;
      puVar3 = (uint *)(puVar1 + -uVar2);
      *puVar3 = *puVar3 & -1 << (uVar2 + 1) * 8 | uVar7 >> (3 - uVar2) * 8;
      uVar2 = (uint)v3 & 3;
      *(uint *)((int)v3 - uVar2) =
           *(uint *)((int)v3 - uVar2) & 0xffffffffU >> (4 - uVar2) * 8 | uVar7 << uVar2 * 8;
      puVar1 = (undefined1 *)((int)&param_8[0xc].pad + 1);
      uVar2 = (uint)puVar1 & 3;
      puVar3 = (uint *)(puVar1 + -uVar2);
      *puVar3 = *puVar3 & -1 << (uVar2 + 1) * 8 | uVar8 >> (3 - uVar2) * 8;
      uVar2 = (uint)&param_8[0xc].vz & 3;
      puVar3 = (uint *)((int)&param_8[0xc].vz - uVar2);
      *puVar3 = *puVar3 & 0xffffffffU >> (4 - uVar2) * 8 | uVar8 << uVar2 * 8;
      pSVar9 = _3;
      param_3 = v2;
      param_4 = v3;
      lVar5 = RotAverageNclip4(_2,_3,v2,v3,(long *)(param_8 + 5),(long *)(param_8 + 8),
                               (long *)(param_8 + 0xb),(long *)(param_8 + 0xe),&local_50,
                               (long *)local_4c,&lStack_48);
      uVar14 = CONCAT44(uVar7,uVar12);
      if (0 < lVar5) {
        FUN_80074a14(&param_8[5].vz,&param_8[8].vz,&param_8[0xb].vz,&param_8[0xe].vz);
        NormalColorDpq(local_40 + *(ushort *)(puVar10 + 1),&local_44,local_50,
                       (CVECTOR *)(param_8 + 2));
        iVar4 = DAT_800be4e8;
        *(uint *)&param_8[2].vz =
             *(int *)(param_7 + 4) +
             ((uint)local_4c[0] - *(int *)(param_7 + 8) >> (param_6 & 0x1f)) * 4;
        *(byte *)((int)&param_8[2].vy + 1) = *(byte *)((int)puVar10 + -0xd) | (byte)(iVar4 << 1);
        param_8[1].vz = *(short *)((int)puVar10 + -10);
        param_8[1].pad = *(short *)((int)puVar10 + -6);
        uVar6 = puVar10[-3];
        param_8[4].vx = (short)uVar6;
        param_8[4].vy = (short)((uint)uVar6 >> 0x10);
        uVar6 = puVar10[-2];
        param_8[7].vx = (short)uVar6;
        param_8[7].vy = (short)((uint)uVar6 >> 0x10);
        uVar6 = puVar10[-1];
        param_8[10].vx = (short)uVar6;
        param_8[10].vy = (short)((uint)uVar6 >> 0x10);
        uVar6 = *puVar10;
        param_3 = (SVECTOR *)0x0;
        param_8[0xd].vx = (short)uVar6;
        param_8[0xd].vy = (short)((uint)uVar6 >> 0x10);
        pSVar9 = param_8;
        param_4 = local_38;
        uVar14 = RCpolyFT4A(uVar12);
      }
      pSVar13 = (SVECTOR *)uVar14;
      uVar11 = uVar11 + 1;
      puVar10 = puVar10 + 8;
    } while (uVar11 < param_5);
  }
  return pSVar13;
}

// GsTMDdivTF4NL @ 80075700
SVECTOR * GsTMDdivTF4NL(int param_1,SVECTOR *param_2,SVECTOR *param_3,SVECTOR *param_4,uint param_5,
                       uint param_6,int param_7,SVECTOR *param_8)

{
  undefined1 *puVar1;
  uint uVar2;
  uint *puVar3;
  int iVar4;
  long lVar5;
  undefined4 uVar6;
  undefined4 in_v1;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  SVECTOR *pSVar11;
  undefined4 *puVar12;
  SVECTOR *v3;
  SVECTOR *v2;
  SVECTOR *_3;
  SVECTOR *_2;
  uint uVar13;
  undefined4 uVar14;
  SVECTOR *pSVar15;
  undefined8 uVar16;
  long lStack_50;
  ushort local_4c [2];
  long alStack_48 [2];
  undefined4 local_40;
  SVECTOR *local_38;
  
  uVar16 = CONCAT44(in_v1,param_4);
  local_40 = 0x2c808080;
  _2 = param_8 + 3;
  _3 = param_8 + 6;
  v2 = param_8 + 9;
  v3 = param_8 + 0xc;
  local_38 = param_8 + 0xf;
  *(SVECTOR **)(param_8 + 0x1e) = _2;
  *(SVECTOR **)&param_8[0x1e].vz = _3;
  *(SVECTOR **)(param_8 + 0x1f) = v2;
  *(SVECTOR **)&param_8[0x1f].vz = v3;
  uVar13 = 0;
  pSVar15 = param_4;
  if (param_5 != 0) {
    puVar12 = (undefined4 *)(param_1 + 0x10);
    pSVar11 = param_2;
    do {
      uVar14 = (undefined4)uVar16;
      pSVar15 = param_2 + *(ushort *)((int)puVar12 + 6);
      puVar1 = (undefined1 *)((int)&pSVar15->vy + 1);
      uVar2 = (uint)puVar1 & 3;
      uVar10 = (uint)pSVar15 & 3;
      uVar7 = (*(int *)(puVar1 + -uVar2) << (3 - uVar2) * 8 |
              (uint)((ulonglong)uVar16 >> 0x20) & 0xffffffffU >> (uVar2 + 1) * 8) &
              -1 << (4 - uVar10) * 8 | *(uint *)((int)pSVar15 - uVar10) >> uVar10 * 8;
      puVar1 = (undefined1 *)((int)&pSVar15->pad + 1);
      uVar2 = (uint)puVar1 & 3;
      uVar10 = (uint)&pSVar15->vz & 3;
      uVar10 = (*(int *)(puVar1 + -uVar2) << (3 - uVar2) * 8 |
               (uint)pSVar11 & 0xffffffffU >> (uVar2 + 1) * 8) & -1 << (4 - uVar10) * 8 |
               *(uint *)((int)&pSVar15->vz - uVar10) >> uVar10 * 8;
      puVar1 = (undefined1 *)((int)&param_8[3].vy + 1);
      uVar2 = (uint)puVar1 & 3;
      puVar3 = (uint *)(puVar1 + -uVar2);
      *puVar3 = *puVar3 & -1 << (uVar2 + 1) * 8 | uVar7 >> (3 - uVar2) * 8;
      uVar2 = (uint)_2 & 3;
      *(uint *)((int)_2 - uVar2) =
           *(uint *)((int)_2 - uVar2) & 0xffffffffU >> (4 - uVar2) * 8 | uVar7 << uVar2 * 8;
      puVar1 = (undefined1 *)((int)&param_8[3].pad + 1);
      uVar2 = (uint)puVar1 & 3;
      puVar3 = (uint *)(puVar1 + -uVar2);
      *puVar3 = *puVar3 & -1 << (uVar2 + 1) * 8 | uVar10 >> (3 - uVar2) * 8;
      uVar2 = (uint)&param_8[3].vz & 3;
      puVar3 = (uint *)((int)&param_8[3].vz - uVar2);
      *puVar3 = *puVar3 & 0xffffffffU >> (4 - uVar2) * 8 | uVar10 << uVar2 * 8;
      pSVar15 = param_2 + *(ushort *)(puVar12 + 2);
      puVar1 = (undefined1 *)((int)&pSVar15->vy + 1);
      uVar2 = (uint)puVar1 & 3;
      uVar10 = (uint)pSVar15 & 3;
      uVar7 = (*(int *)(puVar1 + -uVar2) << (3 - uVar2) * 8 | uVar7 & 0xffffffffU >> (uVar2 + 1) * 8
              ) & -1 << (4 - uVar10) * 8 | *(uint *)((int)pSVar15 - uVar10) >> uVar10 * 8;
      puVar1 = (undefined1 *)((int)&pSVar15->pad + 1);
      uVar2 = (uint)puVar1 & 3;
      uVar10 = (uint)&pSVar15->vz & 3;
      uVar10 = (*(int *)(puVar1 + -uVar2) << (3 - uVar2) * 8 |
               (uint)param_3 & 0xffffffffU >> (uVar2 + 1) * 8) & -1 << (4 - uVar10) * 8 |
               *(uint *)((int)&pSVar15->vz - uVar10) >> uVar10 * 8;
      puVar1 = (undefined1 *)((int)&param_8[6].vy + 1);
      uVar2 = (uint)puVar1 & 3;
      puVar3 = (uint *)(puVar1 + -uVar2);
      *puVar3 = *puVar3 & -1 << (uVar2 + 1) * 8 | uVar7 >> (3 - uVar2) * 8;
      uVar2 = (uint)_3 & 3;
      *(uint *)((int)_3 - uVar2) =
           *(uint *)((int)_3 - uVar2) & 0xffffffffU >> (4 - uVar2) * 8 | uVar7 << uVar2 * 8;
      puVar1 = (undefined1 *)((int)&param_8[6].pad + 1);
      uVar2 = (uint)puVar1 & 3;
      puVar3 = (uint *)(puVar1 + -uVar2);
      *puVar3 = *puVar3 & -1 << (uVar2 + 1) * 8 | uVar10 >> (3 - uVar2) * 8;
      uVar2 = (uint)&param_8[6].vz & 3;
      puVar3 = (uint *)((int)&param_8[6].vz - uVar2);
      *puVar3 = *puVar3 & 0xffffffffU >> (4 - uVar2) * 8 | uVar10 << uVar2 * 8;
      pSVar15 = param_2 + *(ushort *)((int)puVar12 + 10);
      puVar1 = (undefined1 *)((int)&pSVar15->vy + 1);
      uVar2 = (uint)puVar1 & 3;
      uVar10 = (uint)pSVar15 & 3;
      uVar7 = (*(int *)(puVar1 + -uVar2) << (3 - uVar2) * 8 | uVar7 & 0xffffffffU >> (uVar2 + 1) * 8
              ) & -1 << (4 - uVar10) * 8 | *(uint *)((int)pSVar15 - uVar10) >> uVar10 * 8;
      puVar1 = (undefined1 *)((int)&pSVar15->pad + 1);
      uVar2 = (uint)puVar1 & 3;
      uVar10 = (uint)&pSVar15->vz & 3;
      uVar10 = (*(int *)(puVar1 + -uVar2) << (3 - uVar2) * 8 |
               (uint)param_4 & 0xffffffffU >> (uVar2 + 1) * 8) & -1 << (4 - uVar10) * 8 |
               *(uint *)((int)&pSVar15->vz - uVar10) >> uVar10 * 8;
      puVar1 = (undefined1 *)((int)&param_8[9].vy + 1);
      uVar2 = (uint)puVar1 & 3;
      puVar3 = (uint *)(puVar1 + -uVar2);
      *puVar3 = *puVar3 & -1 << (uVar2 + 1) * 8 | uVar7 >> (3 - uVar2) * 8;
      uVar2 = (uint)v2 & 3;
      *(uint *)((int)v2 - uVar2) =
           *(uint *)((int)v2 - uVar2) & 0xffffffffU >> (4 - uVar2) * 8 | uVar7 << uVar2 * 8;
      puVar1 = (undefined1 *)((int)&param_8[9].pad + 1);
      uVar2 = (uint)puVar1 & 3;
      puVar3 = (uint *)(puVar1 + -uVar2);
      *puVar3 = *puVar3 & -1 << (uVar2 + 1) * 8 | uVar10 >> (3 - uVar2) * 8;
      uVar2 = (uint)&param_8[9].vz & 3;
      puVar3 = (uint *)((int)&param_8[9].vz - uVar2);
      *puVar3 = *puVar3 & 0xffffffffU >> (4 - uVar2) * 8 | uVar10 << uVar2 * 8;
      pSVar15 = param_2 + *(ushort *)(puVar12 + 3);
      puVar1 = (undefined1 *)((int)&pSVar15->vy + 1);
      uVar2 = (uint)puVar1 & 3;
      uVar10 = (uint)pSVar15 & 3;
      uVar7 = (*(int *)(puVar1 + -uVar2) << (3 - uVar2) * 8 | uVar7 & 0xffffffffU >> (uVar2 + 1) * 8
              ) & -1 << (4 - uVar10) * 8 | *(uint *)((int)pSVar15 - uVar10) >> uVar10 * 8;
      puVar1 = (undefined1 *)((int)&pSVar15->pad + 1);
      uVar2 = (uint)puVar1 & 3;
      uVar10 = (uint)&pSVar15->vz & 3;
      uVar10 = (*(int *)(puVar1 + -uVar2) << (3 - uVar2) * 8 |
               param_5 & 0xffffffffU >> (uVar2 + 1) * 8) & -1 << (4 - uVar10) * 8 |
               *(uint *)((int)&pSVar15->vz - uVar10) >> uVar10 * 8;
      puVar1 = (undefined1 *)((int)&param_8[0xc].vy + 1);
      uVar2 = (uint)puVar1 & 3;
      puVar3 = (uint *)(puVar1 + -uVar2);
      *puVar3 = *puVar3 & -1 << (uVar2 + 1) * 8 | uVar7 >> (3 - uVar2) * 8;
      uVar2 = (uint)v3 & 3;
      *(uint *)((int)v3 - uVar2) =
           *(uint *)((int)v3 - uVar2) & 0xffffffffU >> (4 - uVar2) * 8 | uVar7 << uVar2 * 8;
      puVar1 = (undefined1 *)((int)&param_8[0xc].pad + 1);
      uVar2 = (uint)puVar1 & 3;
      puVar3 = (uint *)(puVar1 + -uVar2);
      *puVar3 = *puVar3 & -1 << (uVar2 + 1) * 8 | uVar10 >> (3 - uVar2) * 8;
      uVar2 = (uint)&param_8[0xc].vz & 3;
      puVar3 = (uint *)((int)&param_8[0xc].vz - uVar2);
      *puVar3 = *puVar3 & 0xffffffffU >> (4 - uVar2) * 8 | uVar10 << uVar2 * 8;
      pSVar11 = _3;
      param_3 = v2;
      param_4 = v3;
      lVar5 = RotAverageNclip4(_2,_3,v2,v3,(long *)(param_8 + 5),(long *)(param_8 + 8),
                               (long *)(param_8 + 0xb),(long *)(param_8 + 0xe),&lStack_50,
                               (long *)local_4c,alStack_48);
      uVar16 = CONCAT44(uVar7,uVar14);
      if (0 < lVar5) {
        FUN_80074a14(&param_8[5].vz,&param_8[8].vz,&param_8[0xb].vz,&param_8[0xe].vz);
        iVar9 = *(int *)(param_7 + 8);
        iVar8 = *(int *)(param_7 + 4);
        param_8[2].vx = (undefined2)local_40;
        iVar4 = DAT_800be4e8;
        param_8[2].vy = local_40._2_2_;
        *(uint *)&param_8[2].vz = iVar8 + ((uint)local_4c[0] - iVar9 >> (param_6 & 0x1f)) * 4;
        *(byte *)((int)&param_8[2].vy + 1) = *(byte *)((int)puVar12 + -0xd) | (byte)(iVar4 << 1);
        param_8[1].vz = *(short *)((int)puVar12 + -10);
        param_8[1].pad = *(short *)((int)puVar12 + -6);
        uVar6 = puVar12[-3];
        param_8[4].vx = (short)uVar6;
        param_8[4].vy = (short)((uint)uVar6 >> 0x10);
        uVar6 = puVar12[-2];
        param_8[7].vx = (short)uVar6;
        param_8[7].vy = (short)((uint)uVar6 >> 0x10);
        uVar6 = puVar12[-1];
        param_3 = (SVECTOR *)0x0;
        param_8[10].vx = (short)uVar6;
        param_8[10].vy = (short)((uint)uVar6 >> 0x10);
        uVar6 = *puVar12;
        param_8[0xd].vx = (short)uVar6;
        param_8[0xd].vy = (short)((uint)uVar6 >> 0x10);
        pSVar11 = param_8;
        param_4 = local_38;
        uVar16 = RCpolyFT4A(uVar14);
      }
      pSVar15 = (SVECTOR *)uVar16;
      uVar13 = uVar13 + 1;
      puVar12 = puVar12 + 8;
    } while (uVar13 < param_5);
  }
  return pSVar15;
}

// GsTMDdivTNF4 @ 80075980
SVECTOR * GsTMDdivTNF4(int param_1,SVECTOR *param_2,SVECTOR *param_3,SVECTOR *param_4,uint param_5,
                      int param_6,SVECTOR *param_7)

{
  undefined1 *puVar1;
  uint uVar2;
  uint *puVar3;
  long lVar4;
  undefined4 uVar5;
  undefined4 in_v1;
  uint uVar6;
  uint uVar7;
  SVECTOR *pSVar8;
  undefined4 *puVar9;
  SVECTOR *v3;
  SVECTOR *v2;
  SVECTOR *_3;
  SVECTOR *_2;
  SVECTOR *pSVar10;
  undefined4 uVar11;
  SVECTOR *pSVar12;
  undefined8 uVar13;
  long lStack_50;
  ushort local_4c [2];
  long alStack_48 [2];
  SVECTOR *local_40;
  SVECTOR *local_38;
  
  uVar13 = CONCAT44(in_v1,param_3);
  _2 = param_7 + 3;
  _3 = param_7 + 6;
  v2 = param_7 + 9;
  v3 = param_7 + 0xc;
  local_38 = param_7 + 0xf;
  *(SVECTOR **)(param_7 + 0x1e) = _2;
  *(SVECTOR **)&param_7[0x1e].vz = _3;
  *(SVECTOR **)(param_7 + 0x1f) = v2;
  *(SVECTOR **)&param_7[0x1f].vz = v3;
  pSVar10 = (SVECTOR *)0x0;
  pSVar12 = param_3;
  if (param_4 != (SVECTOR *)0x0) {
    puVar9 = (undefined4 *)(param_1 + 0x10);
    pSVar8 = param_2;
    local_40 = param_4;
    do {
      uVar11 = (undefined4)uVar13;
      pSVar12 = param_2 + *(ushort *)(puVar9 + 2);
      puVar1 = (undefined1 *)((int)&pSVar12->vy + 1);
      uVar2 = (uint)puVar1 & 3;
      uVar7 = (uint)pSVar12 & 3;
      uVar6 = (*(int *)(puVar1 + -uVar2) << (3 - uVar2) * 8 |
              (uint)((ulonglong)uVar13 >> 0x20) & 0xffffffffU >> (uVar2 + 1) * 8) &
              -1 << (4 - uVar7) * 8 | *(uint *)((int)pSVar12 - uVar7) >> uVar7 * 8;
      puVar1 = (undefined1 *)((int)&pSVar12->pad + 1);
      uVar2 = (uint)puVar1 & 3;
      uVar7 = (uint)&pSVar12->vz & 3;
      uVar7 = (*(int *)(puVar1 + -uVar2) << (3 - uVar2) * 8 |
              (uint)pSVar8 & 0xffffffffU >> (uVar2 + 1) * 8) & -1 << (4 - uVar7) * 8 |
              *(uint *)((int)&pSVar12->vz - uVar7) >> uVar7 * 8;
      puVar1 = (undefined1 *)((int)&param_7[3].vy + 1);
      uVar2 = (uint)puVar1 & 3;
      puVar3 = (uint *)(puVar1 + -uVar2);
      *puVar3 = *puVar3 & -1 << (uVar2 + 1) * 8 | uVar6 >> (3 - uVar2) * 8;
      uVar2 = (uint)_2 & 3;
      *(uint *)((int)_2 - uVar2) =
           *(uint *)((int)_2 - uVar2) & 0xffffffffU >> (4 - uVar2) * 8 | uVar6 << uVar2 * 8;
      puVar1 = (undefined1 *)((int)&param_7[3].pad + 1);
      uVar2 = (uint)puVar1 & 3;
      puVar3 = (uint *)(puVar1 + -uVar2);
      *puVar3 = *puVar3 & -1 << (uVar2 + 1) * 8 | uVar7 >> (3 - uVar2) * 8;
      uVar2 = (uint)&param_7[3].vz & 3;
      puVar3 = (uint *)((int)&param_7[3].vz - uVar2);
      *puVar3 = *puVar3 & 0xffffffffU >> (4 - uVar2) * 8 | uVar7 << uVar2 * 8;
      pSVar12 = param_2 + *(ushort *)((int)puVar9 + 10);
      puVar1 = (undefined1 *)((int)&pSVar12->vy + 1);
      uVar2 = (uint)puVar1 & 3;
      uVar7 = (uint)pSVar12 & 3;
      uVar6 = (*(int *)(puVar1 + -uVar2) << (3 - uVar2) * 8 | uVar6 & 0xffffffffU >> (uVar2 + 1) * 8
              ) & -1 << (4 - uVar7) * 8 | *(uint *)((int)pSVar12 - uVar7) >> uVar7 * 8;
      puVar1 = (undefined1 *)((int)&pSVar12->pad + 1);
      uVar2 = (uint)puVar1 & 3;
      uVar7 = (uint)&pSVar12->vz & 3;
      uVar7 = (*(int *)(puVar1 + -uVar2) << (3 - uVar2) * 8 |
              (uint)param_3 & 0xffffffffU >> (uVar2 + 1) * 8) & -1 << (4 - uVar7) * 8 |
              *(uint *)((int)&pSVar12->vz - uVar7) >> uVar7 * 8;
      puVar1 = (undefined1 *)((int)&param_7[6].vy + 1);
      uVar2 = (uint)puVar1 & 3;
      puVar3 = (uint *)(puVar1 + -uVar2);
      *puVar3 = *puVar3 & -1 << (uVar2 + 1) * 8 | uVar6 >> (3 - uVar2) * 8;
      uVar2 = (uint)_3 & 3;
      *(uint *)((int)_3 - uVar2) =
           *(uint *)((int)_3 - uVar2) & 0xffffffffU >> (4 - uVar2) * 8 | uVar6 << uVar2 * 8;
      puVar1 = (undefined1 *)((int)&param_7[6].pad + 1);
      uVar2 = (uint)puVar1 & 3;
      puVar3 = (uint *)(puVar1 + -uVar2);
      *puVar3 = *puVar3 & -1 << (uVar2 + 1) * 8 | uVar7 >> (3 - uVar2) * 8;
      uVar2 = (uint)&param_7[6].vz & 3;
      puVar3 = (uint *)((int)&param_7[6].vz - uVar2);
      *puVar3 = *puVar3 & 0xffffffffU >> (4 - uVar2) * 8 | uVar7 << uVar2 * 8;
      pSVar12 = param_2 + *(ushort *)(puVar9 + 3);
      puVar1 = (undefined1 *)((int)&pSVar12->vy + 1);
      uVar2 = (uint)puVar1 & 3;
      uVar7 = (uint)pSVar12 & 3;
      uVar6 = (*(int *)(puVar1 + -uVar2) << (3 - uVar2) * 8 | uVar6 & 0xffffffffU >> (uVar2 + 1) * 8
              ) & -1 << (4 - uVar7) * 8 | *(uint *)((int)pSVar12 - uVar7) >> uVar7 * 8;
      puVar1 = (undefined1 *)((int)&pSVar12->pad + 1);
      uVar2 = (uint)puVar1 & 3;
      uVar7 = (uint)&pSVar12->vz & 3;
      uVar7 = (*(int *)(puVar1 + -uVar2) << (3 - uVar2) * 8 |
              (uint)param_4 & 0xffffffffU >> (uVar2 + 1) * 8) & -1 << (4 - uVar7) * 8 |
              *(uint *)((int)&pSVar12->vz - uVar7) >> uVar7 * 8;
      puVar1 = (undefined1 *)((int)&param_7[9].vy + 1);
      uVar2 = (uint)puVar1 & 3;
      puVar3 = (uint *)(puVar1 + -uVar2);
      *puVar3 = *puVar3 & -1 << (uVar2 + 1) * 8 | uVar6 >> (3 - uVar2) * 8;
      uVar2 = (uint)v2 & 3;
      *(uint *)((int)v2 - uVar2) =
           *(uint *)((int)v2 - uVar2) & 0xffffffffU >> (4 - uVar2) * 8 | uVar6 << uVar2 * 8;
      puVar1 = (undefined1 *)((int)&param_7[9].pad + 1);
      uVar2 = (uint)puVar1 & 3;
      puVar3 = (uint *)(puVar1 + -uVar2);
      *puVar3 = *puVar3 & -1 << (uVar2 + 1) * 8 | uVar7 >> (3 - uVar2) * 8;
      uVar2 = (uint)&param_7[9].vz & 3;
      puVar3 = (uint *)((int)&param_7[9].vz - uVar2);
      *puVar3 = *puVar3 & 0xffffffffU >> (4 - uVar2) * 8 | uVar7 << uVar2 * 8;
      pSVar12 = param_2 + *(ushort *)((int)puVar9 + 0xe);
      puVar1 = (undefined1 *)((int)&pSVar12->vy + 1);
      uVar2 = (uint)puVar1 & 3;
      uVar7 = (uint)pSVar12 & 3;
      uVar6 = (*(int *)(puVar1 + -uVar2) << (3 - uVar2) * 8 | uVar6 & 0xffffffffU >> (uVar2 + 1) * 8
              ) & -1 << (4 - uVar7) * 8 | *(uint *)((int)pSVar12 - uVar7) >> uVar7 * 8;
      puVar1 = (undefined1 *)((int)&pSVar12->pad + 1);
      uVar2 = (uint)puVar1 & 3;
      uVar7 = (uint)&pSVar12->vz & 3;
      uVar7 = (*(int *)(puVar1 + -uVar2) << (3 - uVar2) * 8 |
              (uint)local_40 & 0xffffffffU >> (uVar2 + 1) * 8) & -1 << (4 - uVar7) * 8 |
              *(uint *)((int)&pSVar12->vz - uVar7) >> uVar7 * 8;
      puVar1 = (undefined1 *)((int)&param_7[0xc].vy + 1);
      uVar2 = (uint)puVar1 & 3;
      puVar3 = (uint *)(puVar1 + -uVar2);
      *puVar3 = *puVar3 & -1 << (uVar2 + 1) * 8 | uVar6 >> (3 - uVar2) * 8;
      uVar2 = (uint)v3 & 3;
      *(uint *)((int)v3 - uVar2) =
           *(uint *)((int)v3 - uVar2) & 0xffffffffU >> (4 - uVar2) * 8 | uVar6 << uVar2 * 8;
      puVar1 = (undefined1 *)((int)&param_7[0xc].pad + 1);
      uVar2 = (uint)puVar1 & 3;
      puVar3 = (uint *)(puVar1 + -uVar2);
      *puVar3 = *puVar3 & -1 << (uVar2 + 1) * 8 | uVar7 >> (3 - uVar2) * 8;
      uVar2 = (uint)&param_7[0xc].vz & 3;
      puVar3 = (uint *)((int)&param_7[0xc].vz - uVar2);
      *puVar3 = *puVar3 & 0xffffffffU >> (4 - uVar2) * 8 | uVar7 << uVar2 * 8;
      pSVar8 = _3;
      param_3 = v2;
      param_4 = v3;
      lVar4 = RotAverageNclip4(_2,_3,v2,v3,(long *)(param_7 + 5),(long *)(param_7 + 8),
                               (long *)(param_7 + 0xb),(long *)(param_7 + 0xe),&lStack_50,
                               (long *)local_4c,alStack_48);
      uVar13 = CONCAT44(uVar6,uVar11);
      if (0 < lVar4) {
        FUN_80074a14(&param_7[5].vz,&param_7[8].vz,&param_7[0xb].vz,&param_7[0xe].vz);
        *(uint *)&param_7[2].vz =
             *(int *)(param_6 + 4) +
             ((uint)local_4c[0] - *(int *)(param_6 + 8) >> (param_5 & 0x1f)) * 4;
        uVar5 = puVar9[1];
        param_7[2].vx = (short)uVar5;
        param_7[2].vy = (short)((uint)uVar5 >> 0x10);
        *(byte *)((int)&param_7[2].vy + 1) =
             (byte)(DAT_800be4e8 << 1) | *(byte *)((int)puVar9 + -0xd) & 0xfe;
        param_7[1].vz = *(short *)((int)puVar9 + -10);
        param_7[1].pad = *(short *)((int)puVar9 + -6);
        uVar5 = puVar9[-3];
        param_7[4].vx = (short)uVar5;
        param_7[4].vy = (short)((uint)uVar5 >> 0x10);
        uVar5 = puVar9[-2];
        param_7[7].vx = (short)uVar5;
        param_7[7].vy = (short)((uint)uVar5 >> 0x10);
        uVar5 = puVar9[-1];
        param_7[10].vx = (short)uVar5;
        param_7[10].vy = (short)((uint)uVar5 >> 0x10);
        uVar5 = *puVar9;
        param_3 = (SVECTOR *)0x0;
        param_7[0xd].vx = (short)uVar5;
        param_7[0xd].vy = (short)((uint)uVar5 >> 0x10);
        pSVar8 = param_7;
        param_4 = local_38;
        uVar13 = RCpolyFT4A(uVar11);
      }
      pSVar12 = (SVECTOR *)uVar13;
      pSVar10 = (SVECTOR *)((int)&pSVar10->vx + 1);
      puVar9 = puVar9 + 8;
    } while (pSVar10 < local_40);
  }
  return pSVar12;
}

// GsTMDdivG4L @ 80075c04
SVECTOR * GsTMDdivG4L(int param_1,SVECTOR *param_2,SVECTOR *param_3,SVECTOR *param_4,
                     SVECTOR *param_5,uint param_6,int param_7,SVECTOR *param_8)

{
  undefined1 *puVar1;
  uint uVar2;
  uint *puVar3;
  int iVar4;
  SVECTOR *pSVar5;
  long lVar6;
  undefined4 in_v1;
  uint uVar7;
  uint uVar8;
  SVECTOR *pSVar9;
  SVECTOR *pSVar10;
  SVECTOR *pSVar11;
  CVECTOR *v3;
  byte *pbVar12;
  SVECTOR *v3_00;
  SVECTOR *v2;
  SVECTOR *_3;
  SVECTOR *_2;
  undefined8 uVar13;
  long lStack_60;
  ushort local_5c [2];
  long alStack_58 [2];
  int local_50;
  SVECTOR *local_48;
  SVECTOR *local_40;
  SVECTOR *local_38;
  
  uVar13 = CONCAT44(in_v1,param_4);
  local_40 = (SVECTOR *)0x0;
  _2 = param_8 + 3;
  _3 = param_8 + 6;
  v2 = param_8 + 9;
  v3_00 = param_8 + 0xc;
  *(SVECTOR **)(param_8 + 0x1e) = _2;
  *(SVECTOR **)&param_8[0x1e].vz = _3;
  *(SVECTOR **)(param_8 + 0x1f) = v2;
  *(SVECTOR **)&param_8[0x1f].vz = v3_00;
  pSVar11 = param_8 + 0xf;
  local_48 = param_4;
  if (param_5 != (SVECTOR *)0x0) {
    pbVar12 = (byte *)(param_1 + 3);
    pSVar9 = param_2;
    pSVar10 = param_3;
    local_50 = param_1;
    local_38 = pSVar11;
    do {
      local_48 = (SVECTOR *)uVar13;
      pSVar5 = param_2 + *(ushort *)(pbVar12 + 7);
      puVar1 = (undefined1 *)((int)&pSVar5->vy + 1);
      uVar2 = (uint)puVar1 & 3;
      uVar8 = (uint)pSVar5 & 3;
      uVar7 = (*(int *)(puVar1 + -uVar2) << (3 - uVar2) * 8 |
              (uint)((ulonglong)uVar13 >> 0x20) & 0xffffffffU >> (uVar2 + 1) * 8) &
              -1 << (4 - uVar8) * 8 | *(uint *)((int)pSVar5 - uVar8) >> uVar8 * 8;
      puVar1 = (undefined1 *)((int)&pSVar5->pad + 1);
      uVar2 = (uint)puVar1 & 3;
      uVar8 = (uint)&pSVar5->vz & 3;
      uVar8 = (*(int *)(puVar1 + -uVar2) << (3 - uVar2) * 8 |
              (uint)pSVar9 & 0xffffffffU >> (uVar2 + 1) * 8) & -1 << (4 - uVar8) * 8 |
              *(uint *)((int)&pSVar5->vz - uVar8) >> uVar8 * 8;
      puVar1 = (undefined1 *)((int)&param_8[3].vy + 1);
      uVar2 = (uint)puVar1 & 3;
      puVar3 = (uint *)(puVar1 + -uVar2);
      *puVar3 = *puVar3 & -1 << (uVar2 + 1) * 8 | uVar7 >> (3 - uVar2) * 8;
      uVar2 = (uint)_2 & 3;
      *(uint *)((int)_2 - uVar2) =
           *(uint *)((int)_2 - uVar2) & 0xffffffffU >> (4 - uVar2) * 8 | uVar7 << uVar2 * 8;
      puVar1 = (undefined1 *)((int)&param_8[3].pad + 1);
      uVar2 = (uint)puVar1 & 3;
      puVar3 = (uint *)(puVar1 + -uVar2);
      *puVar3 = *puVar3 & -1 << (uVar2 + 1) * 8 | uVar8 >> (3 - uVar2) * 8;
      uVar2 = (uint)&param_8[3].vz & 3;
      puVar3 = (uint *)((int)&param_8[3].vz - uVar2);
      *puVar3 = *puVar3 & 0xffffffffU >> (4 - uVar2) * 8 | uVar8 << uVar2 * 8;
      pSVar9 = param_2 + *(ushort *)(pbVar12 + 0xb);
      puVar1 = (undefined1 *)((int)&pSVar9->vy + 1);
      uVar2 = (uint)puVar1 & 3;
      uVar8 = (uint)pSVar9 & 3;
      uVar7 = (*(int *)(puVar1 + -uVar2) << (3 - uVar2) * 8 | uVar7 & 0xffffffffU >> (uVar2 + 1) * 8
              ) & -1 << (4 - uVar8) * 8 | *(uint *)((int)pSVar9 - uVar8) >> uVar8 * 8;
      puVar1 = (undefined1 *)((int)&pSVar9->pad + 1);
      uVar2 = (uint)puVar1 & 3;
      uVar8 = (uint)&pSVar9->vz & 3;
      uVar8 = (*(int *)(puVar1 + -uVar2) << (3 - uVar2) * 8 |
              (uint)pSVar10 & 0xffffffffU >> (uVar2 + 1) * 8) & -1 << (4 - uVar8) * 8 |
              *(uint *)((int)&pSVar9->vz - uVar8) >> uVar8 * 8;
      puVar1 = (undefined1 *)((int)&param_8[6].vy + 1);
      uVar2 = (uint)puVar1 & 3;
      puVar3 = (uint *)(puVar1 + -uVar2);
      *puVar3 = *puVar3 & -1 << (uVar2 + 1) * 8 | uVar7 >> (3 - uVar2) * 8;
      uVar2 = (uint)_3 & 3;
      *(uint *)((int)_3 - uVar2) =
           *(uint *)((int)_3 - uVar2) & 0xffffffffU >> (4 - uVar2) * 8 | uVar7 << uVar2 * 8;
      puVar1 = (undefined1 *)((int)&param_8[6].pad + 1);
      uVar2 = (uint)puVar1 & 3;
      puVar3 = (uint *)(puVar1 + -uVar2);
      *puVar3 = *puVar3 & -1 << (uVar2 + 1) * 8 | uVar8 >> (3 - uVar2) * 8;
      uVar2 = (uint)&param_8[6].vz & 3;
      puVar3 = (uint *)((int)&param_8[6].vz - uVar2);
      *puVar3 = *puVar3 & 0xffffffffU >> (4 - uVar2) * 8 | uVar8 << uVar2 * 8;
      pSVar9 = param_2 + *(ushort *)(pbVar12 + 0xf);
      puVar1 = (undefined1 *)((int)&pSVar9->vy + 1);
      uVar2 = (uint)puVar1 & 3;
      uVar8 = (uint)pSVar9 & 3;
      uVar7 = (*(int *)(puVar1 + -uVar2) << (3 - uVar2) * 8 | uVar7 & 0xffffffffU >> (uVar2 + 1) * 8
              ) & -1 << (4 - uVar8) * 8 | *(uint *)((int)pSVar9 - uVar8) >> uVar8 * 8;
      puVar1 = (undefined1 *)((int)&pSVar9->pad + 1);
      uVar2 = (uint)puVar1 & 3;
      uVar8 = (uint)&pSVar9->vz & 3;
      uVar8 = (*(int *)(puVar1 + -uVar2) << (3 - uVar2) * 8 |
              (uint)param_4 & 0xffffffffU >> (uVar2 + 1) * 8) & -1 << (4 - uVar8) * 8 |
              *(uint *)((int)&pSVar9->vz - uVar8) >> uVar8 * 8;
      puVar1 = (undefined1 *)((int)&param_8[9].vy + 1);
      uVar2 = (uint)puVar1 & 3;
      puVar3 = (uint *)(puVar1 + -uVar2);
      *puVar3 = *puVar3 & -1 << (uVar2 + 1) * 8 | uVar7 >> (3 - uVar2) * 8;
      uVar2 = (uint)v2 & 3;
      *(uint *)((int)v2 - uVar2) =
           *(uint *)((int)v2 - uVar2) & 0xffffffffU >> (4 - uVar2) * 8 | uVar7 << uVar2 * 8;
      puVar1 = (undefined1 *)((int)&param_8[9].pad + 1);
      uVar2 = (uint)puVar1 & 3;
      puVar3 = (uint *)(puVar1 + -uVar2);
      *puVar3 = *puVar3 & -1 << (uVar2 + 1) * 8 | uVar8 >> (3 - uVar2) * 8;
      uVar2 = (uint)&param_8[9].vz & 3;
      puVar3 = (uint *)((int)&param_8[9].vz - uVar2);
      *puVar3 = *puVar3 & 0xffffffffU >> (4 - uVar2) * 8 | uVar8 << uVar2 * 8;
      pSVar9 = param_2 + *(ushort *)(pbVar12 + 0x13);
      puVar1 = (undefined1 *)((int)&pSVar9->vy + 1);
      uVar2 = (uint)puVar1 & 3;
      uVar8 = (uint)pSVar9 & 3;
      uVar7 = (*(int *)(puVar1 + -uVar2) << (3 - uVar2) * 8 | uVar7 & 0xffffffffU >> (uVar2 + 1) * 8
              ) & -1 << (4 - uVar8) * 8 | *(uint *)((int)pSVar9 - uVar8) >> uVar8 * 8;
      puVar1 = (undefined1 *)((int)&pSVar9->pad + 1);
      uVar2 = (uint)puVar1 & 3;
      uVar8 = (uint)&pSVar9->vz & 3;
      uVar8 = (*(int *)(puVar1 + -uVar2) << (3 - uVar2) * 8 |
              (uint)pSVar11 & 0xffffffffU >> (uVar2 + 1) * 8) & -1 << (4 - uVar8) * 8 |
              *(uint *)((int)&pSVar9->vz - uVar8) >> uVar8 * 8;
      puVar1 = (undefined1 *)((int)&param_8[0xc].vy + 1);
      uVar2 = (uint)puVar1 & 3;
      puVar3 = (uint *)(puVar1 + -uVar2);
      *puVar3 = *puVar3 & -1 << (uVar2 + 1) * 8 | uVar7 >> (3 - uVar2) * 8;
      uVar2 = (uint)v3_00 & 3;
      *(uint *)((int)v3_00 - uVar2) =
           *(uint *)((int)v3_00 - uVar2) & 0xffffffffU >> (4 - uVar2) * 8 | uVar7 << uVar2 * 8;
      puVar1 = (undefined1 *)((int)&param_8[0xc].pad + 1);
      uVar2 = (uint)puVar1 & 3;
      puVar3 = (uint *)(puVar1 + -uVar2);
      *puVar3 = *puVar3 & -1 << (uVar2 + 1) * 8 | uVar8 >> (3 - uVar2) * 8;
      uVar2 = (uint)&param_8[0xc].vz & 3;
      puVar3 = (uint *)((int)&param_8[0xc].vz - uVar2);
      *puVar3 = *puVar3 & 0xffffffffU >> (4 - uVar2) * 8 | uVar8 << uVar2 * 8;
      pSVar9 = _3;
      pSVar10 = v2;
      param_4 = v3_00;
      lVar6 = RotAverageNclip4(_2,_3,v2,v3_00,(long *)(param_8 + 5),(long *)(param_8 + 8),
                               (long *)(param_8 + 0xb),(long *)(param_8 + 0xe),&lStack_60,
                               (long *)local_5c,alStack_58);
      uVar13 = CONCAT44(uVar7,local_48);
      if (0 < lVar6) {
        FUN_80074a14(&param_8[5].vz,&param_8[8].vz,&param_8[0xb].vz,&param_8[0xe].vz);
        v3 = (CVECTOR *)(local_50 + 4);
        NormalColorCol3(param_3 + *(ushort *)(pbVar12 + 5),param_3 + *(ushort *)(pbVar12 + 9),
                        param_3 + *(ushort *)(pbVar12 + 0xd),v3,(CVECTOR *)&param_8[4].vz,
                        (CVECTOR *)&param_8[7].vz,(CVECTOR *)&param_8[10].vz);
        NormalColorCol(param_3 + *(ushort *)(pbVar12 + 0x11),v3,(CVECTOR *)&param_8[0xd].vz);
        iVar4 = DAT_800be4e8;
        pSVar10 = (SVECTOR *)0x0;
        *(uint *)&param_8[2].vz =
             *(int *)(param_7 + 4) +
             ((uint)local_5c[0] - *(int *)(param_7 + 8) >> (param_6 & 0x1f)) * 4;
        *(byte *)((int)&param_8[2].vy + 1) = *pbVar12 | (byte)(iVar4 << 1);
        pSVar9 = param_8;
        param_4 = local_38;
        uVar13 = RCpolyG4A(local_48);
      }
      local_48 = (SVECTOR *)uVar13;
      pbVar12 = pbVar12 + 0x18;
      local_50 = local_50 + 0x18;
      pSVar11 = (SVECTOR *)((int)&local_40->vx + 1);
      local_40 = pSVar11;
    } while (pSVar11 < param_5);
  }
  return local_48;
}

// GsTMDdivG4LFG @ 80075eac
undefined4
GsTMDdivG4LFG(SVECTOR *param_1,uint param_2,uint param_3,undefined4 param_4,uint param_5,
             uint param_6,int param_7,uint param_8)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  undefined4 in_v1;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  byte *pbVar10;
  short *_3;
  SVECTOR *_2;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  ushort local_68 [2];
  long lStack_64;
  long local_60 [2];
  SVECTOR *local_58;
  SVECTOR *local_50;
  uint local_48;
  int local_40;
  long *local_38;
  
  uVar15 = CONCAT44(in_v1,param_4);
  local_48 = 0;
  uVar13 = param_8 + 0x18;
  uVar12 = param_8 + 0x30;
  uVar11 = param_8 + 0x48;
  _2 = (SVECTOR *)(param_8 + 0x60);
  *(uint *)(param_8 + 0xf0) = uVar13;
  *(uint *)(param_8 + 0xf4) = uVar12;
  *(uint *)(param_8 + 0xf8) = uVar11;
  *(SVECTOR **)(param_8 + 0xfc) = _2;
  local_40 = param_8 + 0x78;
  local_50 = (SVECTOR *)param_4;
  if (param_5 != 0) {
    local_38 = &lStack_64;
    pbVar10 = (byte *)((int)&param_1->vy + 1);
    uVar8 = param_2;
    uVar9 = param_3;
    local_58 = param_1;
    do {
      local_50 = (SVECTOR *)uVar15;
      uVar3 = (uint)*(ushort *)(pbVar10 + 7) * 8 + param_2;
      uVar7 = uVar3 + 3 & 3;
      uVar6 = uVar3 & 3;
      uVar4 = (*(int *)((uVar3 + 3) - uVar7) << (3 - uVar7) * 8 |
              (uint)((ulonglong)uVar15 >> 0x20) & 0xffffffffU >> (uVar7 + 1) * 8) &
              -1 << (4 - uVar6) * 8 | *(uint *)(uVar3 - uVar6) >> uVar6 * 8;
      uVar7 = uVar3 + 7 & 3;
      uVar6 = uVar3 + 4 & 3;
      uVar5 = (*(int *)((uVar3 + 7) - uVar7) << (3 - uVar7) * 8 |
              (uint)param_1 & 0xffffffffU >> (uVar7 + 1) * 8) & -1 << (4 - uVar6) * 8 |
              *(uint *)((uVar3 + 4) - uVar6) >> uVar6 * 8;
      uVar7 = param_8 + 0x1b & 3;
      puVar1 = (uint *)((param_8 + 0x1b) - uVar7);
      *puVar1 = *puVar1 & -1 << (uVar7 + 1) * 8 | uVar4 >> (3 - uVar7) * 8;
      uVar7 = uVar13 & 3;
      *(uint *)(uVar13 - uVar7) =
           *(uint *)(uVar13 - uVar7) & 0xffffffffU >> (4 - uVar7) * 8 | uVar4 << uVar7 * 8;
      uVar7 = param_8 + 0x1f & 3;
      puVar1 = (uint *)((param_8 + 0x1f) - uVar7);
      *puVar1 = *puVar1 & -1 << (uVar7 + 1) * 8 | uVar5 >> (3 - uVar7) * 8;
      uVar7 = param_8 + 0x1c & 3;
      puVar1 = (uint *)((param_8 + 0x1c) - uVar7);
      *puVar1 = *puVar1 & 0xffffffffU >> (4 - uVar7) * 8 | uVar5 << uVar7 * 8;
      uVar3 = (uint)*(ushort *)(pbVar10 + 0xb) * 8 + param_2;
      uVar7 = uVar3 + 3 & 3;
      uVar6 = uVar3 & 3;
      uVar4 = (*(int *)((uVar3 + 3) - uVar7) << (3 - uVar7) * 8 |
              uVar4 & 0xffffffffU >> (uVar7 + 1) * 8) & -1 << (4 - uVar6) * 8 |
              *(uint *)(uVar3 - uVar6) >> uVar6 * 8;
      uVar7 = uVar3 + 7 & 3;
      uVar6 = uVar3 + 4 & 3;
      uVar6 = (*(int *)((uVar3 + 7) - uVar7) << (3 - uVar7) * 8 |
              uVar5 & 0xffffffffU >> (uVar7 + 1) * 8) & -1 << (4 - uVar6) * 8 |
              *(uint *)((uVar3 + 4) - uVar6) >> uVar6 * 8;
      uVar7 = param_8 + 0x33 & 3;
      puVar1 = (uint *)((param_8 + 0x33) - uVar7);
      *puVar1 = *puVar1 & -1 << (uVar7 + 1) * 8 | uVar4 >> (3 - uVar7) * 8;
      uVar7 = uVar12 & 3;
      *(uint *)(uVar12 - uVar7) =
           *(uint *)(uVar12 - uVar7) & 0xffffffffU >> (4 - uVar7) * 8 | uVar4 << uVar7 * 8;
      uVar7 = param_8 + 0x37 & 3;
      puVar1 = (uint *)((param_8 + 0x37) - uVar7);
      *puVar1 = *puVar1 & -1 << (uVar7 + 1) * 8 | uVar6 >> (3 - uVar7) * 8;
      uVar7 = param_8 + 0x34 & 3;
      puVar1 = (uint *)((param_8 + 0x34) - uVar7);
      *puVar1 = *puVar1 & 0xffffffffU >> (4 - uVar7) * 8 | uVar6 << uVar7 * 8;
      uVar3 = (uint)*(ushort *)(pbVar10 + 0xf) * 8 + param_2;
      uVar7 = uVar3 + 3 & 3;
      uVar6 = uVar3 & 3;
      uVar4 = (*(int *)((uVar3 + 3) - uVar7) << (3 - uVar7) * 8 |
              uVar4 & 0xffffffffU >> (uVar7 + 1) * 8) & -1 << (4 - uVar6) * 8 |
              *(uint *)(uVar3 - uVar6) >> uVar6 * 8;
      uVar7 = uVar3 + 7 & 3;
      uVar6 = uVar3 + 4 & 3;
      uVar7 = (*(int *)((uVar3 + 7) - uVar7) << (3 - uVar7) * 8 |
              uVar8 & 0xffffffffU >> (uVar7 + 1) * 8) & -1 << (4 - uVar6) * 8 |
              *(uint *)((uVar3 + 4) - uVar6) >> uVar6 * 8;
      uVar8 = param_8 + 0x4b & 3;
      puVar1 = (uint *)((param_8 + 0x4b) - uVar8);
      *puVar1 = *puVar1 & -1 << (uVar8 + 1) * 8 | uVar4 >> (3 - uVar8) * 8;
      uVar8 = uVar11 & 3;
      *(uint *)(uVar11 - uVar8) =
           *(uint *)(uVar11 - uVar8) & 0xffffffffU >> (4 - uVar8) * 8 | uVar4 << uVar8 * 8;
      uVar8 = param_8 + 0x4f & 3;
      puVar1 = (uint *)((param_8 + 0x4f) - uVar8);
      *puVar1 = *puVar1 & -1 << (uVar8 + 1) * 8 | uVar7 >> (3 - uVar8) * 8;
      uVar8 = param_8 + 0x4c & 3;
      puVar1 = (uint *)((param_8 + 0x4c) - uVar8);
      *puVar1 = *puVar1 & 0xffffffffU >> (4 - uVar8) * 8 | uVar7 << uVar8 * 8;
      uVar6 = (uint)*(ushort *)(pbVar10 + 0x13) * 8 + param_2;
      uVar8 = uVar6 + 3 & 3;
      uVar7 = uVar6 & 3;
      uVar3 = (*(int *)((uVar6 + 3) - uVar8) << (3 - uVar8) * 8 |
              uVar4 & 0xffffffffU >> (uVar8 + 1) * 8) & -1 << (4 - uVar7) * 8 |
              *(uint *)(uVar6 - uVar7) >> uVar7 * 8;
      uVar8 = uVar6 + 7 & 3;
      uVar7 = uVar6 + 4 & 3;
      uVar9 = (*(int *)((uVar6 + 7) - uVar8) << (3 - uVar8) * 8 |
              uVar9 & 0xffffffffU >> (uVar8 + 1) * 8) & -1 << (4 - uVar7) * 8 |
              *(uint *)((uVar6 + 4) - uVar7) >> uVar7 * 8;
      uVar8 = param_8 + 99 & 3;
      puVar1 = (uint *)((param_8 + 99) - uVar8);
      *puVar1 = *puVar1 & -1 << (uVar8 + 1) * 8 | uVar3 >> (3 - uVar8) * 8;
      uVar8 = (uint)_2 & 3;
      *(uint *)((int)_2 - uVar8) =
           *(uint *)((int)_2 - uVar8) & 0xffffffffU >> (4 - uVar8) * 8 | uVar3 << uVar8 * 8;
      uVar8 = param_8 + 0x67 & 3;
      puVar1 = (uint *)((param_8 + 0x67) - uVar8);
      *puVar1 = *puVar1 & -1 << (uVar8 + 1) * 8 | uVar9 >> (3 - uVar8) * 8;
      uVar8 = param_8 + 100 & 3;
      puVar1 = (uint *)((param_8 + 100) - uVar8);
      *puVar1 = *puVar1 & 0xffffffffU >> (4 - uVar8) * 8 | uVar9 << uVar8 * 8;
      _3 = &local_58->vz;
      uVar8 = uVar12;
      uVar9 = uVar11;
      uVar14 = RotAverageNclipColorDpq3_1
                         (uVar13,uVar12,uVar11,param_3 + (uint)*(ushort *)(pbVar10 + 5) * 8,
                          param_3 + (uint)*(ushort *)(pbVar10 + 9) * 8,
                          param_3 + (uint)*(ushort *)(pbVar10 + 0xd) * 8,_3,param_8 + 0x28,
                          param_8 + 0x40,param_8 + 0x58,param_8 + 0x24,param_8 + 0x3c,param_8 + 0x54
                          ,local_68,local_38);
      uVar15 = CONCAT44((int)((ulonglong)uVar14 >> 0x20),local_50);
      param_1 = _2;
      if (0 < (int)uVar14) {
        RotTransPers(_2,(long *)(param_8 + 0x70),local_60,local_38);
        FUN_80074a14(param_8 + 0x2c,param_8 + 0x44,param_8 + 0x5c,param_8 + 0x74);
        NormalColorDpq((SVECTOR *)(param_3 + (uint)*(ushort *)(pbVar10 + 0x11) * 8),(CVECTOR *)_3,
                       local_60[0],(CVECTOR *)(param_8 + 0x6c));
        iVar2 = DAT_800be4e8;
        uVar9 = 0;
        *(uint *)(param_8 + 0x14) =
             *(int *)(param_7 + 4) +
             ((uint)local_68[0] - *(int *)(param_7 + 8) >> (param_6 & 0x1f)) * 4;
        *(byte *)(param_8 + 0x13) = *pbVar10 | (byte)(iVar2 << 1);
        uVar8 = param_8;
        uVar15 = RCpolyG4A();
        param_1 = local_50;
      }
      local_50 = (SVECTOR *)uVar15;
      pbVar10 = pbVar10 + 0x18;
      local_58 = local_58 + 3;
      local_48 = local_48 + 1;
    } while (local_48 < param_5);
  }
  return local_50;
}

// GsTMDdivG4NL @ 8007616c
SVECTOR * GsTMDdivG4NL(int param_1,SVECTOR *param_2,SVECTOR *param_3,SVECTOR *param_4,uint param_5,
                      uint param_6,int param_7,SVECTOR *param_8)

{
  undefined1 *puVar1;
  uint uVar2;
  uint *puVar3;
  int iVar4;
  long lVar5;
  undefined4 uVar6;
  undefined4 in_v1;
  uint uVar7;
  uint uVar8;
  SVECTOR *pSVar9;
  undefined4 *puVar10;
  SVECTOR *v3;
  SVECTOR *v2;
  SVECTOR *_3;
  SVECTOR *_2;
  uint uVar11;
  undefined4 uVar12;
  SVECTOR *pSVar13;
  undefined8 uVar14;
  long lStack_48;
  ushort local_44 [2];
  long alStack_40 [2];
  SVECTOR *local_38;
  
  uVar14 = CONCAT44(in_v1,param_4);
  _2 = param_8 + 3;
  _3 = param_8 + 6;
  v2 = param_8 + 9;
  v3 = param_8 + 0xc;
  local_38 = param_8 + 0xf;
  *(SVECTOR **)(param_8 + 0x1e) = _2;
  *(SVECTOR **)&param_8[0x1e].vz = _3;
  *(SVECTOR **)(param_8 + 0x1f) = v2;
  *(SVECTOR **)&param_8[0x1f].vz = v3;
  uVar11 = 0;
  pSVar13 = param_4;
  if (param_5 != 0) {
    puVar10 = (undefined4 *)(param_1 + 4);
    pSVar9 = param_2;
    do {
      uVar12 = (undefined4)uVar14;
      pSVar13 = param_2 + *(ushort *)((int)puVar10 + 6);
      puVar1 = (undefined1 *)((int)&pSVar13->vy + 1);
      uVar2 = (uint)puVar1 & 3;
      uVar8 = (uint)pSVar13 & 3;
      uVar7 = (*(int *)(puVar1 + -uVar2) << (3 - uVar2) * 8 |
              (uint)((ulonglong)uVar14 >> 0x20) & 0xffffffffU >> (uVar2 + 1) * 8) &
              -1 << (4 - uVar8) * 8 | *(uint *)((int)pSVar13 - uVar8) >> uVar8 * 8;
      puVar1 = (undefined1 *)((int)&pSVar13->pad + 1);
      uVar2 = (uint)puVar1 & 3;
      uVar8 = (uint)&pSVar13->vz & 3;
      uVar8 = (*(int *)(puVar1 + -uVar2) << (3 - uVar2) * 8 |
              (uint)pSVar9 & 0xffffffffU >> (uVar2 + 1) * 8) & -1 << (4 - uVar8) * 8 |
              *(uint *)((int)&pSVar13->vz - uVar8) >> uVar8 * 8;
      puVar1 = (undefined1 *)((int)&param_8[3].vy + 1);
      uVar2 = (uint)puVar1 & 3;
      puVar3 = (uint *)(puVar1 + -uVar2);
      *puVar3 = *puVar3 & -1 << (uVar2 + 1) * 8 | uVar7 >> (3 - uVar2) * 8;
      uVar2 = (uint)_2 & 3;
      *(uint *)((int)_2 - uVar2) =
           *(uint *)((int)_2 - uVar2) & 0xffffffffU >> (4 - uVar2) * 8 | uVar7 << uVar2 * 8;
      puVar1 = (undefined1 *)((int)&param_8[3].pad + 1);
      uVar2 = (uint)puVar1 & 3;
      puVar3 = (uint *)(puVar1 + -uVar2);
      *puVar3 = *puVar3 & -1 << (uVar2 + 1) * 8 | uVar8 >> (3 - uVar2) * 8;
      uVar2 = (uint)&param_8[3].vz & 3;
      puVar3 = (uint *)((int)&param_8[3].vz - uVar2);
      *puVar3 = *puVar3 & 0xffffffffU >> (4 - uVar2) * 8 | uVar8 << uVar2 * 8;
      pSVar13 = param_2 + *(ushort *)((int)puVar10 + 10);
      puVar1 = (undefined1 *)((int)&pSVar13->vy + 1);
      uVar2 = (uint)puVar1 & 3;
      uVar8 = (uint)pSVar13 & 3;
      uVar7 = (*(int *)(puVar1 + -uVar2) << (3 - uVar2) * 8 | uVar7 & 0xffffffffU >> (uVar2 + 1) * 8
              ) & -1 << (4 - uVar8) * 8 | *(uint *)((int)pSVar13 - uVar8) >> uVar8 * 8;
      puVar1 = (undefined1 *)((int)&pSVar13->pad + 1);
      uVar2 = (uint)puVar1 & 3;
      uVar8 = (uint)&pSVar13->vz & 3;
      uVar8 = (*(int *)(puVar1 + -uVar2) << (3 - uVar2) * 8 |
              (uint)param_3 & 0xffffffffU >> (uVar2 + 1) * 8) & -1 << (4 - uVar8) * 8 |
              *(uint *)((int)&pSVar13->vz - uVar8) >> uVar8 * 8;
      puVar1 = (undefined1 *)((int)&param_8[6].vy + 1);
      uVar2 = (uint)puVar1 & 3;
      puVar3 = (uint *)(puVar1 + -uVar2);
      *puVar3 = *puVar3 & -1 << (uVar2 + 1) * 8 | uVar7 >> (3 - uVar2) * 8;
      uVar2 = (uint)_3 & 3;
      *(uint *)((int)_3 - uVar2) =
           *(uint *)((int)_3 - uVar2) & 0xffffffffU >> (4 - uVar2) * 8 | uVar7 << uVar2 * 8;
      puVar1 = (undefined1 *)((int)&param_8[6].pad + 1);
      uVar2 = (uint)puVar1 & 3;
      puVar3 = (uint *)(puVar1 + -uVar2);
      *puVar3 = *puVar3 & -1 << (uVar2 + 1) * 8 | uVar8 >> (3 - uVar2) * 8;
      uVar2 = (uint)&param_8[6].vz & 3;
      puVar3 = (uint *)((int)&param_8[6].vz - uVar2);
      *puVar3 = *puVar3 & 0xffffffffU >> (4 - uVar2) * 8 | uVar8 << uVar2 * 8;
      pSVar13 = param_2 + *(ushort *)((int)puVar10 + 0xe);
      puVar1 = (undefined1 *)((int)&pSVar13->vy + 1);
      uVar2 = (uint)puVar1 & 3;
      uVar8 = (uint)pSVar13 & 3;
      uVar7 = (*(int *)(puVar1 + -uVar2) << (3 - uVar2) * 8 | uVar7 & 0xffffffffU >> (uVar2 + 1) * 8
              ) & -1 << (4 - uVar8) * 8 | *(uint *)((int)pSVar13 - uVar8) >> uVar8 * 8;
      puVar1 = (undefined1 *)((int)&pSVar13->pad + 1);
      uVar2 = (uint)puVar1 & 3;
      uVar8 = (uint)&pSVar13->vz & 3;
      uVar8 = (*(int *)(puVar1 + -uVar2) << (3 - uVar2) * 8 |
              (uint)param_4 & 0xffffffffU >> (uVar2 + 1) * 8) & -1 << (4 - uVar8) * 8 |
              *(uint *)((int)&pSVar13->vz - uVar8) >> uVar8 * 8;
      puVar1 = (undefined1 *)((int)&param_8[9].vy + 1);
      uVar2 = (uint)puVar1 & 3;
      puVar3 = (uint *)(puVar1 + -uVar2);
      *puVar3 = *puVar3 & -1 << (uVar2 + 1) * 8 | uVar7 >> (3 - uVar2) * 8;
      uVar2 = (uint)v2 & 3;
      *(uint *)((int)v2 - uVar2) =
           *(uint *)((int)v2 - uVar2) & 0xffffffffU >> (4 - uVar2) * 8 | uVar7 << uVar2 * 8;
      puVar1 = (undefined1 *)((int)&param_8[9].pad + 1);
      uVar2 = (uint)puVar1 & 3;
      puVar3 = (uint *)(puVar1 + -uVar2);
      *puVar3 = *puVar3 & -1 << (uVar2 + 1) * 8 | uVar8 >> (3 - uVar2) * 8;
      uVar2 = (uint)&param_8[9].vz & 3;
      puVar3 = (uint *)((int)&param_8[9].vz - uVar2);
      *puVar3 = *puVar3 & 0xffffffffU >> (4 - uVar2) * 8 | uVar8 << uVar2 * 8;
      pSVar13 = param_2 + *(ushort *)((int)puVar10 + 0x12);
      puVar1 = (undefined1 *)((int)&pSVar13->vy + 1);
      uVar2 = (uint)puVar1 & 3;
      uVar8 = (uint)pSVar13 & 3;
      uVar7 = (*(int *)(puVar1 + -uVar2) << (3 - uVar2) * 8 | uVar7 & 0xffffffffU >> (uVar2 + 1) * 8
              ) & -1 << (4 - uVar8) * 8 | *(uint *)((int)pSVar13 - uVar8) >> uVar8 * 8;
      puVar1 = (undefined1 *)((int)&pSVar13->pad + 1);
      uVar2 = (uint)puVar1 & 3;
      uVar8 = (uint)&pSVar13->vz & 3;
      uVar8 = (*(int *)(puVar1 + -uVar2) << (3 - uVar2) * 8 |
              param_5 & 0xffffffffU >> (uVar2 + 1) * 8) & -1 << (4 - uVar8) * 8 |
              *(uint *)((int)&pSVar13->vz - uVar8) >> uVar8 * 8;
      puVar1 = (undefined1 *)((int)&param_8[0xc].vy + 1);
      uVar2 = (uint)puVar1 & 3;
      puVar3 = (uint *)(puVar1 + -uVar2);
      *puVar3 = *puVar3 & -1 << (uVar2 + 1) * 8 | uVar7 >> (3 - uVar2) * 8;
      uVar2 = (uint)v3 & 3;
      *(uint *)((int)v3 - uVar2) =
           *(uint *)((int)v3 - uVar2) & 0xffffffffU >> (4 - uVar2) * 8 | uVar7 << uVar2 * 8;
      puVar1 = (undefined1 *)((int)&param_8[0xc].pad + 1);
      uVar2 = (uint)puVar1 & 3;
      puVar3 = (uint *)(puVar1 + -uVar2);
      *puVar3 = *puVar3 & -1 << (uVar2 + 1) * 8 | uVar8 >> (3 - uVar2) * 8;
      uVar2 = (uint)&param_8[0xc].vz & 3;
      puVar3 = (uint *)((int)&param_8[0xc].vz - uVar2);
      *puVar3 = *puVar3 & 0xffffffffU >> (4 - uVar2) * 8 | uVar8 << uVar2 * 8;
      pSVar9 = _3;
      param_3 = v2;
      param_4 = v3;
      lVar5 = RotAverageNclip4(_2,_3,v2,v3,(long *)(param_8 + 5),(long *)(param_8 + 8),
                               (long *)(param_8 + 0xb),(long *)(param_8 + 0xe),&lStack_48,
                               (long *)local_44,alStack_40);
      uVar14 = CONCAT44(uVar7,uVar12);
      if (0 < lVar5) {
        FUN_80074a14(&param_8[5].vz,&param_8[8].vz,&param_8[0xb].vz,&param_8[0xe].vz);
        iVar4 = DAT_800be4e8;
        *(uint *)&param_8[2].vz =
             *(int *)(param_7 + 4) +
             ((uint)local_44[0] - *(int *)(param_7 + 8) >> (param_6 & 0x1f)) * 4;
        *(byte *)((int)&param_8[2].vy + 1) = *(byte *)((int)puVar10 + -1) | (byte)(iVar4 << 1);
        uVar6 = *puVar10;
        param_8[4].vz = (short)uVar6;
        param_8[4].pad = (short)((uint)uVar6 >> 0x10);
        uVar6 = *puVar10;
        param_8[7].vz = (short)uVar6;
        param_8[7].pad = (short)((uint)uVar6 >> 0x10);
        uVar6 = *puVar10;
        param_8[10].vz = (short)uVar6;
        param_8[10].pad = (short)((uint)uVar6 >> 0x10);
        uVar6 = *puVar10;
        param_3 = (SVECTOR *)0x0;
        param_8[0xd].vz = (short)uVar6;
        param_8[0xd].pad = (short)((uint)uVar6 >> 0x10);
        pSVar9 = param_8;
        param_4 = local_38;
        uVar14 = RCpolyG4A(uVar12);
      }
      pSVar13 = (SVECTOR *)uVar14;
      uVar11 = uVar11 + 1;
      puVar10 = puVar10 + 6;
    } while (uVar11 < param_5);
  }
  return pSVar13;
}

// GsTMDdivNG4 @ 800763c4
SVECTOR * GsTMDdivNG4(int param_1,SVECTOR *param_2,SVECTOR *param_3,SVECTOR *param_4,uint param_5,
                     int param_6,SVECTOR *param_7)

{
  undefined1 *puVar1;
  uint uVar2;
  uint *puVar3;
  int iVar4;
  long lVar5;
  undefined4 uVar6;
  undefined4 in_v1;
  uint uVar7;
  uint uVar8;
  SVECTOR *pSVar9;
  undefined4 *puVar10;
  SVECTOR *v3;
  SVECTOR *v2;
  SVECTOR *_3;
  SVECTOR *_2;
  SVECTOR *pSVar11;
  undefined4 uVar12;
  SVECTOR *pSVar13;
  undefined8 uVar14;
  long lStack_50;
  ushort local_4c [2];
  long alStack_48 [2];
  SVECTOR *local_40;
  SVECTOR *local_38;
  
  uVar14 = CONCAT44(in_v1,param_3);
  _2 = param_7 + 3;
  _3 = param_7 + 6;
  v2 = param_7 + 9;
  v3 = param_7 + 0xc;
  local_38 = param_7 + 0xf;
  *(SVECTOR **)(param_7 + 0x1e) = _2;
  *(SVECTOR **)&param_7[0x1e].vz = _3;
  *(SVECTOR **)(param_7 + 0x1f) = v2;
  *(SVECTOR **)&param_7[0x1f].vz = v3;
  pSVar11 = (SVECTOR *)0x0;
  pSVar13 = param_3;
  if (param_4 != (SVECTOR *)0x0) {
    puVar10 = (undefined4 *)(param_1 + 0x10);
    pSVar9 = param_2;
    local_40 = param_4;
    do {
      uVar12 = (undefined4)uVar14;
      pSVar13 = param_2 + *(ushort *)(puVar10 + 1);
      puVar1 = (undefined1 *)((int)&pSVar13->vy + 1);
      uVar2 = (uint)puVar1 & 3;
      uVar8 = (uint)pSVar13 & 3;
      uVar7 = (*(int *)(puVar1 + -uVar2) << (3 - uVar2) * 8 |
              (uint)((ulonglong)uVar14 >> 0x20) & 0xffffffffU >> (uVar2 + 1) * 8) &
              -1 << (4 - uVar8) * 8 | *(uint *)((int)pSVar13 - uVar8) >> uVar8 * 8;
      puVar1 = (undefined1 *)((int)&pSVar13->pad + 1);
      uVar2 = (uint)puVar1 & 3;
      uVar8 = (uint)&pSVar13->vz & 3;
      uVar8 = (*(int *)(puVar1 + -uVar2) << (3 - uVar2) * 8 |
              (uint)pSVar9 & 0xffffffffU >> (uVar2 + 1) * 8) & -1 << (4 - uVar8) * 8 |
              *(uint *)((int)&pSVar13->vz - uVar8) >> uVar8 * 8;
      puVar1 = (undefined1 *)((int)&param_7[3].vy + 1);
      uVar2 = (uint)puVar1 & 3;
      puVar3 = (uint *)(puVar1 + -uVar2);
      *puVar3 = *puVar3 & -1 << (uVar2 + 1) * 8 | uVar7 >> (3 - uVar2) * 8;
      uVar2 = (uint)_2 & 3;
      *(uint *)((int)_2 - uVar2) =
           *(uint *)((int)_2 - uVar2) & 0xffffffffU >> (4 - uVar2) * 8 | uVar7 << uVar2 * 8;
      puVar1 = (undefined1 *)((int)&param_7[3].pad + 1);
      uVar2 = (uint)puVar1 & 3;
      puVar3 = (uint *)(puVar1 + -uVar2);
      *puVar3 = *puVar3 & -1 << (uVar2 + 1) * 8 | uVar8 >> (3 - uVar2) * 8;
      uVar2 = (uint)&param_7[3].vz & 3;
      puVar3 = (uint *)((int)&param_7[3].vz - uVar2);
      *puVar3 = *puVar3 & 0xffffffffU >> (4 - uVar2) * 8 | uVar8 << uVar2 * 8;
      pSVar13 = param_2 + *(ushort *)((int)puVar10 + 6);
      puVar1 = (undefined1 *)((int)&pSVar13->vy + 1);
      uVar2 = (uint)puVar1 & 3;
      uVar8 = (uint)pSVar13 & 3;
      uVar7 = (*(int *)(puVar1 + -uVar2) << (3 - uVar2) * 8 | uVar7 & 0xffffffffU >> (uVar2 + 1) * 8
              ) & -1 << (4 - uVar8) * 8 | *(uint *)((int)pSVar13 - uVar8) >> uVar8 * 8;
      puVar1 = (undefined1 *)((int)&pSVar13->pad + 1);
      uVar2 = (uint)puVar1 & 3;
      uVar8 = (uint)&pSVar13->vz & 3;
      uVar8 = (*(int *)(puVar1 + -uVar2) << (3 - uVar2) * 8 |
              (uint)param_3 & 0xffffffffU >> (uVar2 + 1) * 8) & -1 << (4 - uVar8) * 8 |
              *(uint *)((int)&pSVar13->vz - uVar8) >> uVar8 * 8;
      puVar1 = (undefined1 *)((int)&param_7[6].vy + 1);
      uVar2 = (uint)puVar1 & 3;
      puVar3 = (uint *)(puVar1 + -uVar2);
      *puVar3 = *puVar3 & -1 << (uVar2 + 1) * 8 | uVar7 >> (3 - uVar2) * 8;
      uVar2 = (uint)_3 & 3;
      *(uint *)((int)_3 - uVar2) =
           *(uint *)((int)_3 - uVar2) & 0xffffffffU >> (4 - uVar2) * 8 | uVar7 << uVar2 * 8;
      puVar1 = (undefined1 *)((int)&param_7[6].pad + 1);
      uVar2 = (uint)puVar1 & 3;
      puVar3 = (uint *)(puVar1 + -uVar2);
      *puVar3 = *puVar3 & -1 << (uVar2 + 1) * 8 | uVar8 >> (3 - uVar2) * 8;
      uVar2 = (uint)&param_7[6].vz & 3;
      puVar3 = (uint *)((int)&param_7[6].vz - uVar2);
      *puVar3 = *puVar3 & 0xffffffffU >> (4 - uVar2) * 8 | uVar8 << uVar2 * 8;
      pSVar13 = param_2 + *(ushort *)(puVar10 + 2);
      puVar1 = (undefined1 *)((int)&pSVar13->vy + 1);
      uVar2 = (uint)puVar1 & 3;
      uVar8 = (uint)pSVar13 & 3;
      uVar7 = (*(int *)(puVar1 + -uVar2) << (3 - uVar2) * 8 | uVar7 & 0xffffffffU >> (uVar2 + 1) * 8
              ) & -1 << (4 - uVar8) * 8 | *(uint *)((int)pSVar13 - uVar8) >> uVar8 * 8;
      puVar1 = (undefined1 *)((int)&pSVar13->pad + 1);
      uVar2 = (uint)puVar1 & 3;
      uVar8 = (uint)&pSVar13->vz & 3;
      uVar8 = (*(int *)(puVar1 + -uVar2) << (3 - uVar2) * 8 |
              (uint)param_4 & 0xffffffffU >> (uVar2 + 1) * 8) & -1 << (4 - uVar8) * 8 |
              *(uint *)((int)&pSVar13->vz - uVar8) >> uVar8 * 8;
      puVar1 = (undefined1 *)((int)&param_7[9].vy + 1);
      uVar2 = (uint)puVar1 & 3;
      puVar3 = (uint *)(puVar1 + -uVar2);
      *puVar3 = *puVar3 & -1 << (uVar2 + 1) * 8 | uVar7 >> (3 - uVar2) * 8;
      uVar2 = (uint)v2 & 3;
      *(uint *)((int)v2 - uVar2) =
           *(uint *)((int)v2 - uVar2) & 0xffffffffU >> (4 - uVar2) * 8 | uVar7 << uVar2 * 8;
      puVar1 = (undefined1 *)((int)&param_7[9].pad + 1);
      uVar2 = (uint)puVar1 & 3;
      puVar3 = (uint *)(puVar1 + -uVar2);
      *puVar3 = *puVar3 & -1 << (uVar2 + 1) * 8 | uVar8 >> (3 - uVar2) * 8;
      uVar2 = (uint)&param_7[9].vz & 3;
      puVar3 = (uint *)((int)&param_7[9].vz - uVar2);
      *puVar3 = *puVar3 & 0xffffffffU >> (4 - uVar2) * 8 | uVar8 << uVar2 * 8;
      pSVar13 = param_2 + *(ushort *)((int)puVar10 + 10);
      puVar1 = (undefined1 *)((int)&pSVar13->vy + 1);
      uVar2 = (uint)puVar1 & 3;
      uVar8 = (uint)pSVar13 & 3;
      uVar7 = (*(int *)(puVar1 + -uVar2) << (3 - uVar2) * 8 | uVar7 & 0xffffffffU >> (uVar2 + 1) * 8
              ) & -1 << (4 - uVar8) * 8 | *(uint *)((int)pSVar13 - uVar8) >> uVar8 * 8;
      puVar1 = (undefined1 *)((int)&pSVar13->pad + 1);
      uVar2 = (uint)puVar1 & 3;
      uVar8 = (uint)&pSVar13->vz & 3;
      uVar8 = (*(int *)(puVar1 + -uVar2) << (3 - uVar2) * 8 |
              (uint)local_40 & 0xffffffffU >> (uVar2 + 1) * 8) & -1 << (4 - uVar8) * 8 |
              *(uint *)((int)&pSVar13->vz - uVar8) >> uVar8 * 8;
      puVar1 = (undefined1 *)((int)&param_7[0xc].vy + 1);
      uVar2 = (uint)puVar1 & 3;
      puVar3 = (uint *)(puVar1 + -uVar2);
      *puVar3 = *puVar3 & -1 << (uVar2 + 1) * 8 | uVar7 >> (3 - uVar2) * 8;
      uVar2 = (uint)v3 & 3;
      *(uint *)((int)v3 - uVar2) =
           *(uint *)((int)v3 - uVar2) & 0xffffffffU >> (4 - uVar2) * 8 | uVar7 << uVar2 * 8;
      puVar1 = (undefined1 *)((int)&param_7[0xc].pad + 1);
      uVar2 = (uint)puVar1 & 3;
      puVar3 = (uint *)(puVar1 + -uVar2);
      *puVar3 = *puVar3 & -1 << (uVar2 + 1) * 8 | uVar8 >> (3 - uVar2) * 8;
      uVar2 = (uint)&param_7[0xc].vz & 3;
      puVar3 = (uint *)((int)&param_7[0xc].vz - uVar2);
      *puVar3 = *puVar3 & 0xffffffffU >> (4 - uVar2) * 8 | uVar8 << uVar2 * 8;
      pSVar9 = _3;
      param_3 = v2;
      param_4 = v3;
      lVar5 = RotAverageNclip4(_2,_3,v2,v3,(long *)(param_7 + 5),(long *)(param_7 + 8),
                               (long *)(param_7 + 0xb),(long *)(param_7 + 0xe),&lStack_50,
                               (long *)local_4c,alStack_48);
      uVar14 = CONCAT44(uVar7,uVar12);
      if (0 < lVar5) {
        FUN_80074a14(&param_7[5].vz,&param_7[8].vz,&param_7[0xb].vz,&param_7[0xe].vz);
        iVar4 = DAT_800be4e8;
        *(uint *)&param_7[2].vz =
             *(int *)(param_6 + 4) +
             ((uint)local_4c[0] - *(int *)(param_6 + 8) >> (param_5 & 0x1f)) * 4;
        *(byte *)((int)&param_7[2].vy + 1) = *(byte *)((int)puVar10 + -0xd) | (byte)(iVar4 << 1);
        uVar6 = puVar10[-3];
        param_7[4].vz = (short)uVar6;
        param_7[4].pad = (short)((uint)uVar6 >> 0x10);
        uVar6 = puVar10[-2];
        param_7[7].vz = (short)uVar6;
        param_7[7].pad = (short)((uint)uVar6 >> 0x10);
        uVar6 = puVar10[-1];
        param_7[10].vz = (short)uVar6;
        param_7[10].pad = (short)((uint)uVar6 >> 0x10);
        uVar6 = *puVar10;
        param_3 = (SVECTOR *)0x0;
        param_7[0xd].vz = (short)uVar6;
        param_7[0xd].pad = (short)((uint)uVar6 >> 0x10);
        pSVar9 = param_7;
        param_4 = local_38;
        uVar14 = RCpolyG4A(uVar12);
      }
      pSVar13 = (SVECTOR *)uVar14;
      pSVar11 = (SVECTOR *)((int)&pSVar11->vx + 1);
      puVar10 = puVar10 + 7;
    } while (pSVar11 < local_40);
  }
  return pSVar13;
}

// GsTMDdivTG4L @ 80076620
SVECTOR * GsTMDdivTG4L(int param_1,SVECTOR *param_2,SVECTOR *param_3,SVECTOR *param_4,
                      CVECTOR *param_5,uint param_6,int param_7,SVECTOR *param_8)

{
  undefined1 *puVar1;
  uint uVar2;
  uint *puVar3;
  SVECTOR *pSVar4;
  long lVar5;
  undefined4 uVar6;
  undefined4 in_v1;
  uint uVar7;
  uint uVar8;
  SVECTOR *pSVar9;
  SVECTOR *pSVar10;
  CVECTOR *pCVar11;
  undefined4 *puVar12;
  SVECTOR *v3;
  SVECTOR *v2;
  SVECTOR *_3;
  SVECTOR *_2;
  uint uVar13;
  undefined8 uVar14;
  long lStack_58;
  ushort local_54 [2];
  long lStack_50;
  CVECTOR local_4c;
  SVECTOR *local_48;
  SVECTOR *local_40;
  CVECTOR *local_38;
  
  uVar14 = CONCAT44(in_v1,param_4);
  local_4c.r = 0x80;
  local_4c.g = 0x80;
  local_4c.b = 0x80;
  local_4c.cd = '<';
  _2 = param_8 + 3;
  _3 = param_8 + 6;
  v2 = param_8 + 9;
  v3 = param_8 + 0xc;
  local_40 = param_8 + 0xf;
  *(SVECTOR **)(param_8 + 0x1e) = _2;
  *(SVECTOR **)&param_8[0x1e].vz = _3;
  *(SVECTOR **)(param_8 + 0x1f) = v2;
  *(SVECTOR **)&param_8[0x1f].vz = v3;
  uVar13 = 0;
  local_48 = param_4;
  if (param_5 != (CVECTOR *)0x0) {
    local_38 = &local_4c;
    puVar12 = (undefined4 *)(param_1 + 0x10);
    pSVar9 = param_2;
    pSVar10 = param_3;
    pCVar11 = local_38;
    do {
      local_48 = (SVECTOR *)uVar14;
      pSVar4 = param_2 + *(ushort *)((int)puVar12 + 6);
      puVar1 = (undefined1 *)((int)&pSVar4->vy + 1);
      uVar2 = (uint)puVar1 & 3;
      uVar8 = (uint)pSVar4 & 3;
      uVar7 = (*(int *)(puVar1 + -uVar2) << (3 - uVar2) * 8 |
              (uint)((ulonglong)uVar14 >> 0x20) & 0xffffffffU >> (uVar2 + 1) * 8) &
              -1 << (4 - uVar8) * 8 | *(uint *)((int)pSVar4 - uVar8) >> uVar8 * 8;
      puVar1 = (undefined1 *)((int)&pSVar4->pad + 1);
      uVar2 = (uint)puVar1 & 3;
      uVar8 = (uint)&pSVar4->vz & 3;
      uVar8 = (*(int *)(puVar1 + -uVar2) << (3 - uVar2) * 8 |
              (uint)pSVar9 & 0xffffffffU >> (uVar2 + 1) * 8) & -1 << (4 - uVar8) * 8 |
              *(uint *)((int)&pSVar4->vz - uVar8) >> uVar8 * 8;
      puVar1 = (undefined1 *)((int)&param_8[3].vy + 1);
      uVar2 = (uint)puVar1 & 3;
      puVar3 = (uint *)(puVar1 + -uVar2);
      *puVar3 = *puVar3 & -1 << (uVar2 + 1) * 8 | uVar7 >> (3 - uVar2) * 8;
      uVar2 = (uint)_2 & 3;
      *(uint *)((int)_2 - uVar2) =
           *(uint *)((int)_2 - uVar2) & 0xffffffffU >> (4 - uVar2) * 8 | uVar7 << uVar2 * 8;
      puVar1 = (undefined1 *)((int)&param_8[3].pad + 1);
      uVar2 = (uint)puVar1 & 3;
      puVar3 = (uint *)(puVar1 + -uVar2);
      *puVar3 = *puVar3 & -1 << (uVar2 + 1) * 8 | uVar8 >> (3 - uVar2) * 8;
      uVar2 = (uint)&param_8[3].vz & 3;
      puVar3 = (uint *)((int)&param_8[3].vz - uVar2);
      *puVar3 = *puVar3 & 0xffffffffU >> (4 - uVar2) * 8 | uVar8 << uVar2 * 8;
      pSVar9 = param_2 + *(ushort *)((int)puVar12 + 10);
      puVar1 = (undefined1 *)((int)&pSVar9->vy + 1);
      uVar2 = (uint)puVar1 & 3;
      uVar8 = (uint)pSVar9 & 3;
      uVar7 = (*(int *)(puVar1 + -uVar2) << (3 - uVar2) * 8 | uVar7 & 0xffffffffU >> (uVar2 + 1) * 8
              ) & -1 << (4 - uVar8) * 8 | *(uint *)((int)pSVar9 - uVar8) >> uVar8 * 8;
      puVar1 = (undefined1 *)((int)&pSVar9->pad + 1);
      uVar2 = (uint)puVar1 & 3;
      uVar8 = (uint)&pSVar9->vz & 3;
      uVar8 = (*(int *)(puVar1 + -uVar2) << (3 - uVar2) * 8 |
              (uint)pSVar10 & 0xffffffffU >> (uVar2 + 1) * 8) & -1 << (4 - uVar8) * 8 |
              *(uint *)((int)&pSVar9->vz - uVar8) >> uVar8 * 8;
      puVar1 = (undefined1 *)((int)&param_8[6].vy + 1);
      uVar2 = (uint)puVar1 & 3;
      puVar3 = (uint *)(puVar1 + -uVar2);
      *puVar3 = *puVar3 & -1 << (uVar2 + 1) * 8 | uVar7 >> (3 - uVar2) * 8;
      uVar2 = (uint)_3 & 3;
      *(uint *)((int)_3 - uVar2) =
           *(uint *)((int)_3 - uVar2) & 0xffffffffU >> (4 - uVar2) * 8 | uVar7 << uVar2 * 8;
      puVar1 = (undefined1 *)((int)&param_8[6].pad + 1);
      uVar2 = (uint)puVar1 & 3;
      puVar3 = (uint *)(puVar1 + -uVar2);
      *puVar3 = *puVar3 & -1 << (uVar2 + 1) * 8 | uVar8 >> (3 - uVar2) * 8;
      uVar2 = (uint)&param_8[6].vz & 3;
      puVar3 = (uint *)((int)&param_8[6].vz - uVar2);
      *puVar3 = *puVar3 & 0xffffffffU >> (4 - uVar2) * 8 | uVar8 << uVar2 * 8;
      pSVar9 = param_2 + *(ushort *)((int)puVar12 + 0xe);
      puVar1 = (undefined1 *)((int)&pSVar9->vy + 1);
      uVar2 = (uint)puVar1 & 3;
      uVar8 = (uint)pSVar9 & 3;
      uVar7 = (*(int *)(puVar1 + -uVar2) << (3 - uVar2) * 8 | uVar7 & 0xffffffffU >> (uVar2 + 1) * 8
              ) & -1 << (4 - uVar8) * 8 | *(uint *)((int)pSVar9 - uVar8) >> uVar8 * 8;
      puVar1 = (undefined1 *)((int)&pSVar9->pad + 1);
      uVar2 = (uint)puVar1 & 3;
      uVar8 = (uint)&pSVar9->vz & 3;
      uVar8 = (*(int *)(puVar1 + -uVar2) << (3 - uVar2) * 8 |
              (uint)param_4 & 0xffffffffU >> (uVar2 + 1) * 8) & -1 << (4 - uVar8) * 8 |
              *(uint *)((int)&pSVar9->vz - uVar8) >> uVar8 * 8;
      puVar1 = (undefined1 *)((int)&param_8[9].vy + 1);
      uVar2 = (uint)puVar1 & 3;
      puVar3 = (uint *)(puVar1 + -uVar2);
      *puVar3 = *puVar3 & -1 << (uVar2 + 1) * 8 | uVar7 >> (3 - uVar2) * 8;
      uVar2 = (uint)v2 & 3;
      *(uint *)((int)v2 - uVar2) =
           *(uint *)((int)v2 - uVar2) & 0xffffffffU >> (4 - uVar2) * 8 | uVar7 << uVar2 * 8;
      puVar1 = (undefined1 *)((int)&param_8[9].pad + 1);
      uVar2 = (uint)puVar1 & 3;
      puVar3 = (uint *)(puVar1 + -uVar2);
      *puVar3 = *puVar3 & -1 << (uVar2 + 1) * 8 | uVar8 >> (3 - uVar2) * 8;
      uVar2 = (uint)&param_8[9].vz & 3;
      puVar3 = (uint *)((int)&param_8[9].vz - uVar2);
      *puVar3 = *puVar3 & 0xffffffffU >> (4 - uVar2) * 8 | uVar8 << uVar2 * 8;
      pSVar9 = param_2 + *(ushort *)((int)puVar12 + 0x12);
      puVar1 = (undefined1 *)((int)&pSVar9->vy + 1);
      uVar2 = (uint)puVar1 & 3;
      uVar8 = (uint)pSVar9 & 3;
      uVar7 = (*(int *)(puVar1 + -uVar2) << (3 - uVar2) * 8 | uVar7 & 0xffffffffU >> (uVar2 + 1) * 8
              ) & -1 << (4 - uVar8) * 8 | *(uint *)((int)pSVar9 - uVar8) >> uVar8 * 8;
      puVar1 = (undefined1 *)((int)&pSVar9->pad + 1);
      uVar2 = (uint)puVar1 & 3;
      uVar8 = (uint)&pSVar9->vz & 3;
      uVar8 = (*(int *)(puVar1 + -uVar2) << (3 - uVar2) * 8 |
              (uint)pCVar11 & 0xffffffffU >> (uVar2 + 1) * 8) & -1 << (4 - uVar8) * 8 |
              *(uint *)((int)&pSVar9->vz - uVar8) >> uVar8 * 8;
      puVar1 = (undefined1 *)((int)&param_8[0xc].vy + 1);
      uVar2 = (uint)puVar1 & 3;
      puVar3 = (uint *)(puVar1 + -uVar2);
      *puVar3 = *puVar3 & -1 << (uVar2 + 1) * 8 | uVar7 >> (3 - uVar2) * 8;
      uVar2 = (uint)v3 & 3;
      *(uint *)((int)v3 - uVar2) =
           *(uint *)((int)v3 - uVar2) & 0xffffffffU >> (4 - uVar2) * 8 | uVar7 << uVar2 * 8;
      puVar1 = (undefined1 *)((int)&param_8[0xc].pad + 1);
      uVar2 = (uint)puVar1 & 3;
      puVar3 = (uint *)(puVar1 + -uVar2);
      *puVar3 = *puVar3 & -1 << (uVar2 + 1) * 8 | uVar8 >> (3 - uVar2) * 8;
      uVar2 = (uint)&param_8[0xc].vz & 3;
      puVar3 = (uint *)((int)&param_8[0xc].vz - uVar2);
      *puVar3 = *puVar3 & 0xffffffffU >> (4 - uVar2) * 8 | uVar8 << uVar2 * 8;
      pSVar9 = _3;
      pSVar10 = v2;
      param_4 = v3;
      lVar5 = RotAverageNclip4(_2,_3,v2,v3,(long *)(param_8 + 5),(long *)(param_8 + 8),
                               (long *)(param_8 + 0xb),(long *)(param_8 + 0xe),&lStack_58,
                               (long *)local_54,&lStack_50);
      uVar14 = CONCAT44(uVar7,local_48);
      if (0 < lVar5) {
        FUN_80074a14(&param_8[5].vz,&param_8[8].vz,&param_8[0xb].vz,&param_8[0xe].vz);
        NormalColorCol3(param_3 + *(ushort *)(puVar12 + 1),param_3 + *(ushort *)(puVar12 + 2),
                        param_3 + *(ushort *)(puVar12 + 3),local_38,(CVECTOR *)&param_8[4].vz,
                        (CVECTOR *)&param_8[7].vz,(CVECTOR *)&param_8[10].vz);
        NormalColorCol(param_3 + *(ushort *)(puVar12 + 4),local_38,(CVECTOR *)&param_8[0xd].vz);
        *(uint *)&param_8[2].vz =
             *(int *)(param_7 + 4) +
             ((uint)local_54[0] - *(int *)(param_7 + 8) >> (param_6 & 0x1f)) * 4;
        *(byte *)((int)&param_8[2].vy + 1) =
             *(byte *)((int)puVar12 + -0xd) & 0xfe | (byte)(DAT_800be4e8 << 1);
        param_8[1].vz = *(short *)((int)puVar12 + -10);
        param_8[1].pad = *(short *)((int)puVar12 + -6);
        uVar6 = puVar12[-3];
        param_8[4].vx = (short)uVar6;
        param_8[4].vy = (short)((uint)uVar6 >> 0x10);
        uVar6 = puVar12[-2];
        param_8[7].vx = (short)uVar6;
        param_8[7].vy = (short)((uint)uVar6 >> 0x10);
        uVar6 = puVar12[-1];
        param_8[10].vx = (short)uVar6;
        param_8[10].vy = (short)((uint)uVar6 >> 0x10);
        uVar6 = *puVar12;
        pSVar10 = (SVECTOR *)0x0;
        param_8[0xd].vx = (short)uVar6;
        param_8[0xd].vy = (short)((uint)uVar6 >> 0x10);
        pSVar9 = param_8;
        param_4 = local_40;
        uVar14 = RCpolyGT4A(local_48);
      }
      local_48 = (SVECTOR *)uVar14;
      uVar13 = uVar13 + 1;
      puVar12 = puVar12 + 9;
      pCVar11 = param_5;
    } while (uVar13 < param_5);
  }
  return local_48;
}

// GsTMDdivTG4LFG @ 80076908
undefined4
GsTMDdivTG4LFG(SVECTOR *param_1,uint param_2,uint param_3,undefined4 param_4,uint param_5,
              uint param_6,int param_7,uint param_8)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  undefined4 in_v1;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  SVECTOR *pSVar10;
  SVECTOR *_2;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  CVECTOR local_60;
  ushort local_5c [2];
  long lStack_58;
  long local_54;
  SVECTOR *local_50;
  int local_48;
  long *local_40;
  CVECTOR *local_38;
  
  uVar16 = CONCAT44(in_v1,param_4);
  local_60.r = 0x80;
  local_60.g = 0x80;
  local_60.b = 0x80;
  local_60.cd = '<';
  uVar13 = param_8 + 0x18;
  uVar12 = param_8 + 0x30;
  uVar11 = param_8 + 0x48;
  _2 = (SVECTOR *)(param_8 + 0x60);
  local_48 = param_8 + 0x78;
  *(uint *)(param_8 + 0xf0) = uVar13;
  *(uint *)(param_8 + 0xf4) = uVar12;
  *(uint *)(param_8 + 0xf8) = uVar11;
  *(SVECTOR **)(param_8 + 0xfc) = _2;
  uVar14 = 0;
  local_50 = (SVECTOR *)param_4;
  if (param_5 != 0) {
    local_38 = &local_60;
    local_40 = &lStack_58;
    pSVar10 = param_1 + 2;
    uVar8 = param_2;
    uVar9 = param_3;
    do {
      local_50 = (SVECTOR *)uVar16;
      uVar3 = (uint)(ushort)pSVar10->pad * 8 + param_2;
      uVar7 = uVar3 + 3 & 3;
      uVar6 = uVar3 & 3;
      uVar4 = (*(int *)((uVar3 + 3) - uVar7) << (3 - uVar7) * 8 |
              (uint)((ulonglong)uVar16 >> 0x20) & 0xffffffffU >> (uVar7 + 1) * 8) &
              -1 << (4 - uVar6) * 8 | *(uint *)(uVar3 - uVar6) >> uVar6 * 8;
      uVar7 = uVar3 + 7 & 3;
      uVar6 = uVar3 + 4 & 3;
      uVar5 = (*(int *)((uVar3 + 7) - uVar7) << (3 - uVar7) * 8 |
              (uint)param_1 & 0xffffffffU >> (uVar7 + 1) * 8) & -1 << (4 - uVar6) * 8 |
              *(uint *)((uVar3 + 4) - uVar6) >> uVar6 * 8;
      uVar7 = param_8 + 0x1b & 3;
      puVar1 = (uint *)((param_8 + 0x1b) - uVar7);
      *puVar1 = *puVar1 & -1 << (uVar7 + 1) * 8 | uVar4 >> (3 - uVar7) * 8;
      uVar7 = uVar13 & 3;
      *(uint *)(uVar13 - uVar7) =
           *(uint *)(uVar13 - uVar7) & 0xffffffffU >> (4 - uVar7) * 8 | uVar4 << uVar7 * 8;
      uVar7 = param_8 + 0x1f & 3;
      puVar1 = (uint *)((param_8 + 0x1f) - uVar7);
      *puVar1 = *puVar1 & -1 << (uVar7 + 1) * 8 | uVar5 >> (3 - uVar7) * 8;
      uVar7 = param_8 + 0x1c & 3;
      puVar1 = (uint *)((param_8 + 0x1c) - uVar7);
      *puVar1 = *puVar1 & 0xffffffffU >> (4 - uVar7) * 8 | uVar5 << uVar7 * 8;
      uVar3 = (uint)(ushort)pSVar10[1].vy * 8 + param_2;
      uVar7 = uVar3 + 3 & 3;
      uVar6 = uVar3 & 3;
      uVar4 = (*(int *)((uVar3 + 3) - uVar7) << (3 - uVar7) * 8 |
              uVar4 & 0xffffffffU >> (uVar7 + 1) * 8) & -1 << (4 - uVar6) * 8 |
              *(uint *)(uVar3 - uVar6) >> uVar6 * 8;
      uVar7 = uVar3 + 7 & 3;
      uVar6 = uVar3 + 4 & 3;
      uVar6 = (*(int *)((uVar3 + 7) - uVar7) << (3 - uVar7) * 8 |
              uVar5 & 0xffffffffU >> (uVar7 + 1) * 8) & -1 << (4 - uVar6) * 8 |
              *(uint *)((uVar3 + 4) - uVar6) >> uVar6 * 8;
      uVar7 = param_8 + 0x33 & 3;
      puVar1 = (uint *)((param_8 + 0x33) - uVar7);
      *puVar1 = *puVar1 & -1 << (uVar7 + 1) * 8 | uVar4 >> (3 - uVar7) * 8;
      uVar7 = uVar12 & 3;
      *(uint *)(uVar12 - uVar7) =
           *(uint *)(uVar12 - uVar7) & 0xffffffffU >> (4 - uVar7) * 8 | uVar4 << uVar7 * 8;
      uVar7 = param_8 + 0x37 & 3;
      puVar1 = (uint *)((param_8 + 0x37) - uVar7);
      *puVar1 = *puVar1 & -1 << (uVar7 + 1) * 8 | uVar6 >> (3 - uVar7) * 8;
      uVar7 = param_8 + 0x34 & 3;
      puVar1 = (uint *)((param_8 + 0x34) - uVar7);
      *puVar1 = *puVar1 & 0xffffffffU >> (4 - uVar7) * 8 | uVar6 << uVar7 * 8;
      uVar3 = (uint)(ushort)pSVar10[1].pad * 8 + param_2;
      uVar7 = uVar3 + 3 & 3;
      uVar6 = uVar3 & 3;
      uVar4 = (*(int *)((uVar3 + 3) - uVar7) << (3 - uVar7) * 8 |
              uVar4 & 0xffffffffU >> (uVar7 + 1) * 8) & -1 << (4 - uVar6) * 8 |
              *(uint *)(uVar3 - uVar6) >> uVar6 * 8;
      uVar7 = uVar3 + 7 & 3;
      uVar6 = uVar3 + 4 & 3;
      uVar7 = (*(int *)((uVar3 + 7) - uVar7) << (3 - uVar7) * 8 |
              uVar8 & 0xffffffffU >> (uVar7 + 1) * 8) & -1 << (4 - uVar6) * 8 |
              *(uint *)((uVar3 + 4) - uVar6) >> uVar6 * 8;
      uVar8 = param_8 + 0x4b & 3;
      puVar1 = (uint *)((param_8 + 0x4b) - uVar8);
      *puVar1 = *puVar1 & -1 << (uVar8 + 1) * 8 | uVar4 >> (3 - uVar8) * 8;
      uVar8 = uVar11 & 3;
      *(uint *)(uVar11 - uVar8) =
           *(uint *)(uVar11 - uVar8) & 0xffffffffU >> (4 - uVar8) * 8 | uVar4 << uVar8 * 8;
      uVar8 = param_8 + 0x4f & 3;
      puVar1 = (uint *)((param_8 + 0x4f) - uVar8);
      *puVar1 = *puVar1 & -1 << (uVar8 + 1) * 8 | uVar7 >> (3 - uVar8) * 8;
      uVar8 = param_8 + 0x4c & 3;
      puVar1 = (uint *)((param_8 + 0x4c) - uVar8);
      *puVar1 = *puVar1 & 0xffffffffU >> (4 - uVar8) * 8 | uVar7 << uVar8 * 8;
      uVar6 = (uint)(ushort)pSVar10[2].vy * 8 + param_2;
      uVar8 = uVar6 + 3 & 3;
      uVar7 = uVar6 & 3;
      uVar3 = (*(int *)((uVar6 + 3) - uVar8) << (3 - uVar8) * 8 |
              uVar4 & 0xffffffffU >> (uVar8 + 1) * 8) & -1 << (4 - uVar7) * 8 |
              *(uint *)(uVar6 - uVar7) >> uVar7 * 8;
      uVar8 = uVar6 + 7 & 3;
      uVar7 = uVar6 + 4 & 3;
      uVar9 = (*(int *)((uVar6 + 7) - uVar8) << (3 - uVar8) * 8 |
              uVar9 & 0xffffffffU >> (uVar8 + 1) * 8) & -1 << (4 - uVar7) * 8 |
              *(uint *)((uVar6 + 4) - uVar7) >> uVar7 * 8;
      uVar8 = param_8 + 99 & 3;
      puVar1 = (uint *)((param_8 + 99) - uVar8);
      *puVar1 = *puVar1 & -1 << (uVar8 + 1) * 8 | uVar3 >> (3 - uVar8) * 8;
      uVar8 = (uint)_2 & 3;
      *(uint *)((int)_2 - uVar8) =
           *(uint *)((int)_2 - uVar8) & 0xffffffffU >> (4 - uVar8) * 8 | uVar3 << uVar8 * 8;
      uVar8 = param_8 + 0x67 & 3;
      puVar1 = (uint *)((param_8 + 0x67) - uVar8);
      *puVar1 = *puVar1 & -1 << (uVar8 + 1) * 8 | uVar9 >> (3 - uVar8) * 8;
      uVar8 = param_8 + 100 & 3;
      puVar1 = (uint *)((param_8 + 100) - uVar8);
      *puVar1 = *puVar1 & 0xffffffffU >> (4 - uVar8) * 8 | uVar9 << uVar8 * 8;
      uVar8 = uVar12;
      uVar9 = uVar11;
      uVar15 = RotAverageNclipColorDpq3_1
                         (uVar13,uVar12,uVar11,param_3 + (uint)(ushort)pSVar10->vz * 8,
                          param_3 + (uint)(ushort)pSVar10[1].vx * 8,
                          param_3 + (uint)(ushort)pSVar10[1].vz * 8,local_38,param_8 + 0x28,
                          param_8 + 0x40,param_8 + 0x58,param_8 + 0x24,param_8 + 0x3c,param_8 + 0x54
                          ,local_5c,local_40);
      uVar16 = CONCAT44((int)((ulonglong)uVar15 >> 0x20),local_50);
      param_1 = _2;
      if (0 < (int)uVar15) {
        RotTransPers(_2,(long *)(param_8 + 0x70),&local_54,local_40);
        FUN_80074a14(param_8 + 0x2c,param_8 + 0x44,param_8 + 0x5c,param_8 + 0x74);
        NormalColorDpq((SVECTOR *)(param_3 + (uint)(ushort)pSVar10[2].vx * 8),local_38,local_54,
                       (CVECTOR *)(param_8 + 0x6c));
        iVar2 = DAT_800be4e8;
        *(uint *)(param_8 + 0x14) =
             *(int *)(param_7 + 4) +
             ((uint)local_5c[0] - *(int *)(param_7 + 8) >> (param_6 & 0x1f)) * 4;
        *(byte *)(param_8 + 0x13) = *(byte *)((int)&pSVar10[-2].vy + 1) | (byte)(iVar2 << 1);
        *(short *)(param_8 + 0xc) = pSVar10[-2].pad;
        *(short *)(param_8 + 0xe) = pSVar10[-1].vy;
        *(undefined4 *)(param_8 + 0x20) = *(undefined4 *)&pSVar10[-2].vz;
        *(undefined4 *)(param_8 + 0x38) = *(undefined4 *)(pSVar10 + -1);
        *(undefined4 *)(param_8 + 0x50) = *(undefined4 *)&pSVar10[-1].vz;
        uVar9 = 0;
        *(undefined4 *)(param_8 + 0x68) = *(undefined4 *)pSVar10;
        uVar8 = param_8;
        uVar16 = RCpolyGT4A();
        param_1 = local_50;
      }
      local_50 = (SVECTOR *)uVar16;
      uVar14 = uVar14 + 1;
      pSVar10 = (SVECTOR *)&pSVar10[4].vz;
    } while (uVar14 < param_5);
  }
  return local_50;
}

// GsTMDdivTG4NL @ 80076c08
SVECTOR * GsTMDdivTG4NL(int param_1,SVECTOR *param_2,SVECTOR *param_3,SVECTOR *param_4,uint param_5,
                       uint param_6,int param_7,SVECTOR *param_8)

{
  undefined1 *puVar1;
  uint uVar2;
  uint *puVar3;
  int iVar4;
  SVECTOR *pSVar5;
  long lVar6;
  undefined4 uVar7;
  undefined4 in_v1;
  uint uVar8;
  uint uVar9;
  SVECTOR *pSVar10;
  undefined4 *puVar11;
  SVECTOR *v3;
  SVECTOR *v2;
  SVECTOR *_3;
  SVECTOR *_2;
  uint uVar12;
  undefined8 uVar13;
  long lStack_50;
  ushort local_4c [2];
  long alStack_48 [2];
  SVECTOR *local_40;
  SVECTOR *local_38;
  
  uVar13 = CONCAT44(in_v1,param_4);
  _2 = param_8 + 3;
  _3 = param_8 + 6;
  v2 = param_8 + 9;
  v3 = param_8 + 0xc;
  local_38 = param_8 + 0xf;
  *(SVECTOR **)(param_8 + 0x1e) = _2;
  *(SVECTOR **)&param_8[0x1e].vz = _3;
  *(SVECTOR **)(param_8 + 0x1f) = v2;
  *(SVECTOR **)&param_8[0x1f].vz = v3;
  uVar12 = 0;
  local_40 = param_4;
  if (param_5 != 0) {
    puVar11 = (undefined4 *)(param_1 + 0x10);
    pSVar10 = param_2;
    do {
      local_40 = (SVECTOR *)uVar13;
      pSVar5 = param_2 + *(ushort *)((int)puVar11 + 6);
      puVar1 = (undefined1 *)((int)&pSVar5->vy + 1);
      uVar2 = (uint)puVar1 & 3;
      uVar9 = (uint)pSVar5 & 3;
      uVar8 = (*(int *)(puVar1 + -uVar2) << (3 - uVar2) * 8 |
              (uint)((ulonglong)uVar13 >> 0x20) & 0xffffffffU >> (uVar2 + 1) * 8) &
              -1 << (4 - uVar9) * 8 | *(uint *)((int)pSVar5 - uVar9) >> uVar9 * 8;
      puVar1 = (undefined1 *)((int)&pSVar5->pad + 1);
      uVar2 = (uint)puVar1 & 3;
      uVar9 = (uint)&pSVar5->vz & 3;
      uVar9 = (*(int *)(puVar1 + -uVar2) << (3 - uVar2) * 8 |
              (uint)pSVar10 & 0xffffffffU >> (uVar2 + 1) * 8) & -1 << (4 - uVar9) * 8 |
              *(uint *)((int)&pSVar5->vz - uVar9) >> uVar9 * 8;
      puVar1 = (undefined1 *)((int)&param_8[3].vy + 1);
      uVar2 = (uint)puVar1 & 3;
      puVar3 = (uint *)(puVar1 + -uVar2);
      *puVar3 = *puVar3 & -1 << (uVar2 + 1) * 8 | uVar8 >> (3 - uVar2) * 8;
      uVar2 = (uint)_2 & 3;
      *(uint *)((int)_2 - uVar2) =
           *(uint *)((int)_2 - uVar2) & 0xffffffffU >> (4 - uVar2) * 8 | uVar8 << uVar2 * 8;
      puVar1 = (undefined1 *)((int)&param_8[3].pad + 1);
      uVar2 = (uint)puVar1 & 3;
      puVar3 = (uint *)(puVar1 + -uVar2);
      *puVar3 = *puVar3 & -1 << (uVar2 + 1) * 8 | uVar9 >> (3 - uVar2) * 8;
      uVar2 = (uint)&param_8[3].vz & 3;
      puVar3 = (uint *)((int)&param_8[3].vz - uVar2);
      *puVar3 = *puVar3 & 0xffffffffU >> (4 - uVar2) * 8 | uVar9 << uVar2 * 8;
      pSVar10 = param_2 + *(ushort *)((int)puVar11 + 10);
      puVar1 = (undefined1 *)((int)&pSVar10->vy + 1);
      uVar2 = (uint)puVar1 & 3;
      uVar9 = (uint)pSVar10 & 3;
      uVar8 = (*(int *)(puVar1 + -uVar2) << (3 - uVar2) * 8 | uVar8 & 0xffffffffU >> (uVar2 + 1) * 8
              ) & -1 << (4 - uVar9) * 8 | *(uint *)((int)pSVar10 - uVar9) >> uVar9 * 8;
      puVar1 = (undefined1 *)((int)&pSVar10->pad + 1);
      uVar2 = (uint)puVar1 & 3;
      uVar9 = (uint)&pSVar10->vz & 3;
      uVar9 = (*(int *)(puVar1 + -uVar2) << (3 - uVar2) * 8 |
              (uint)param_3 & 0xffffffffU >> (uVar2 + 1) * 8) & -1 << (4 - uVar9) * 8 |
              *(uint *)((int)&pSVar10->vz - uVar9) >> uVar9 * 8;
      puVar1 = (undefined1 *)((int)&param_8[6].vy + 1);
      uVar2 = (uint)puVar1 & 3;
      puVar3 = (uint *)(puVar1 + -uVar2);
      *puVar3 = *puVar3 & -1 << (uVar2 + 1) * 8 | uVar8 >> (3 - uVar2) * 8;
      uVar2 = (uint)_3 & 3;
      *(uint *)((int)_3 - uVar2) =
           *(uint *)((int)_3 - uVar2) & 0xffffffffU >> (4 - uVar2) * 8 | uVar8 << uVar2 * 8;
      puVar1 = (undefined1 *)((int)&param_8[6].pad + 1);
      uVar2 = (uint)puVar1 & 3;
      puVar3 = (uint *)(puVar1 + -uVar2);
      *puVar3 = *puVar3 & -1 << (uVar2 + 1) * 8 | uVar9 >> (3 - uVar2) * 8;
      uVar2 = (uint)&param_8[6].vz & 3;
      puVar3 = (uint *)((int)&param_8[6].vz - uVar2);
      *puVar3 = *puVar3 & 0xffffffffU >> (4 - uVar2) * 8 | uVar9 << uVar2 * 8;
      pSVar10 = param_2 + *(ushort *)((int)puVar11 + 0xe);
      puVar1 = (undefined1 *)((int)&pSVar10->vy + 1);
      uVar2 = (uint)puVar1 & 3;
      uVar9 = (uint)pSVar10 & 3;
      uVar8 = (*(int *)(puVar1 + -uVar2) << (3 - uVar2) * 8 | uVar8 & 0xffffffffU >> (uVar2 + 1) * 8
              ) & -1 << (4 - uVar9) * 8 | *(uint *)((int)pSVar10 - uVar9) >> uVar9 * 8;
      puVar1 = (undefined1 *)((int)&pSVar10->pad + 1);
      uVar2 = (uint)puVar1 & 3;
      uVar9 = (uint)&pSVar10->vz & 3;
      uVar9 = (*(int *)(puVar1 + -uVar2) << (3 - uVar2) * 8 |
              (uint)param_4 & 0xffffffffU >> (uVar2 + 1) * 8) & -1 << (4 - uVar9) * 8 |
              *(uint *)((int)&pSVar10->vz - uVar9) >> uVar9 * 8;
      puVar1 = (undefined1 *)((int)&param_8[9].vy + 1);
      uVar2 = (uint)puVar1 & 3;
      puVar3 = (uint *)(puVar1 + -uVar2);
      *puVar3 = *puVar3 & -1 << (uVar2 + 1) * 8 | uVar8 >> (3 - uVar2) * 8;
      uVar2 = (uint)v2 & 3;
      *(uint *)((int)v2 - uVar2) =
           *(uint *)((int)v2 - uVar2) & 0xffffffffU >> (4 - uVar2) * 8 | uVar8 << uVar2 * 8;
      puVar1 = (undefined1 *)((int)&param_8[9].pad + 1);
      uVar2 = (uint)puVar1 & 3;
      puVar3 = (uint *)(puVar1 + -uVar2);
      *puVar3 = *puVar3 & -1 << (uVar2 + 1) * 8 | uVar9 >> (3 - uVar2) * 8;
      uVar2 = (uint)&param_8[9].vz & 3;
      puVar3 = (uint *)((int)&param_8[9].vz - uVar2);
      *puVar3 = *puVar3 & 0xffffffffU >> (4 - uVar2) * 8 | uVar9 << uVar2 * 8;
      pSVar10 = param_2 + *(ushort *)((int)puVar11 + 0x12);
      puVar1 = (undefined1 *)((int)&pSVar10->vy + 1);
      uVar2 = (uint)puVar1 & 3;
      uVar9 = (uint)pSVar10 & 3;
      uVar8 = (*(int *)(puVar1 + -uVar2) << (3 - uVar2) * 8 | uVar8 & 0xffffffffU >> (uVar2 + 1) * 8
              ) & -1 << (4 - uVar9) * 8 | *(uint *)((int)pSVar10 - uVar9) >> uVar9 * 8;
      puVar1 = (undefined1 *)((int)&pSVar10->pad + 1);
      uVar2 = (uint)puVar1 & 3;
      uVar9 = (uint)&pSVar10->vz & 3;
      uVar9 = (*(int *)(puVar1 + -uVar2) << (3 - uVar2) * 8 |
              param_5 & 0xffffffffU >> (uVar2 + 1) * 8) & -1 << (4 - uVar9) * 8 |
              *(uint *)((int)&pSVar10->vz - uVar9) >> uVar9 * 8;
      puVar1 = (undefined1 *)((int)&param_8[0xc].vy + 1);
      uVar2 = (uint)puVar1 & 3;
      puVar3 = (uint *)(puVar1 + -uVar2);
      *puVar3 = *puVar3 & -1 << (uVar2 + 1) * 8 | uVar8 >> (3 - uVar2) * 8;
      uVar2 = (uint)v3 & 3;
      *(uint *)((int)v3 - uVar2) =
           *(uint *)((int)v3 - uVar2) & 0xffffffffU >> (4 - uVar2) * 8 | uVar8 << uVar2 * 8;
      puVar1 = (undefined1 *)((int)&param_8[0xc].pad + 1);
      uVar2 = (uint)puVar1 & 3;
      puVar3 = (uint *)(puVar1 + -uVar2);
      *puVar3 = *puVar3 & -1 << (uVar2 + 1) * 8 | uVar9 >> (3 - uVar2) * 8;
      uVar2 = (uint)&param_8[0xc].vz & 3;
      puVar3 = (uint *)((int)&param_8[0xc].vz - uVar2);
      *puVar3 = *puVar3 & 0xffffffffU >> (4 - uVar2) * 8 | uVar9 << uVar2 * 8;
      pSVar10 = _3;
      param_3 = v2;
      param_4 = v3;
      lVar6 = RotAverageNclip4(_2,_3,v2,v3,(long *)(param_8 + 5),(long *)(param_8 + 8),
                               (long *)(param_8 + 0xb),(long *)(param_8 + 0xe),&lStack_50,
                               (long *)local_4c,alStack_48);
      uVar13 = CONCAT44(uVar8,local_40);
      if (0 < lVar6) {
        FUN_80074a14(&param_8[5].vz,&param_8[8].vz,&param_8[0xb].vz,&param_8[0xe].vz);
        iVar4 = DAT_800be4e8;
        *(uint *)&param_8[2].vz =
             *(int *)(param_7 + 4) +
             ((uint)local_4c[0] - *(int *)(param_7 + 8) >> (param_6 & 0x1f)) * 4;
        *(byte *)((int)&param_8[2].vy + 1) = *(byte *)((int)puVar11 + -0xd) | (byte)(iVar4 << 1);
        param_8[1].vz = *(short *)((int)puVar11 + -10);
        param_8[1].pad = *(short *)((int)puVar11 + -6);
        param_8[4].vz = -0x7f80;
        param_8[4].pad = 0x3c80;
        param_8[7].vz = -0x7f80;
        param_8[7].pad = 0x3c80;
        param_8[10].vz = -0x7f80;
        param_8[10].pad = 0x3c80;
        param_8[0xd].vz = -0x7f80;
        param_8[0xd].pad = 0x3c80;
        uVar7 = puVar11[-3];
        param_8[4].vx = (short)uVar7;
        param_8[4].vy = (short)((uint)uVar7 >> 0x10);
        uVar7 = puVar11[-2];
        param_8[7].vx = (short)uVar7;
        param_8[7].vy = (short)((uint)uVar7 >> 0x10);
        uVar7 = puVar11[-1];
        param_8[10].vx = (short)uVar7;
        param_8[10].vy = (short)((uint)uVar7 >> 0x10);
        uVar7 = *puVar11;
        param_3 = (SVECTOR *)0x0;
        param_8[0xd].vx = (short)uVar7;
        param_8[0xd].vy = (short)((uint)uVar7 >> 0x10);
        pSVar10 = param_8;
        param_4 = local_38;
        uVar13 = RCpolyGT4A(local_40);
      }
      local_40 = (SVECTOR *)uVar13;
      uVar12 = uVar12 + 1;
      puVar11 = puVar11 + 9;
    } while (uVar12 < param_5);
  }
  return local_40;
}

// GsTMDdivTNG4 @ 80076e90
SVECTOR * GsTMDdivTNG4(int param_1,SVECTOR *param_2,SVECTOR *param_3,SVECTOR *param_4,uint param_5,
                      int param_6,SVECTOR *param_7)

{
  undefined1 *puVar1;
  uint uVar2;
  uint *puVar3;
  long lVar4;
  undefined4 uVar5;
  undefined4 in_v1;
  uint uVar6;
  uint uVar7;
  SVECTOR *pSVar8;
  undefined4 *puVar9;
  SVECTOR *v3;
  SVECTOR *v2;
  SVECTOR *_3;
  SVECTOR *_2;
  SVECTOR *pSVar10;
  undefined4 uVar11;
  SVECTOR *pSVar12;
  undefined8 uVar13;
  long lStack_50;
  ushort local_4c [2];
  long alStack_48 [2];
  SVECTOR *local_40;
  SVECTOR *local_38;
  
  uVar13 = CONCAT44(in_v1,param_3);
  _2 = param_7 + 3;
  _3 = param_7 + 6;
  v2 = param_7 + 9;
  v3 = param_7 + 0xc;
  local_38 = param_7 + 0xf;
  *(SVECTOR **)(param_7 + 0x1e) = _2;
  *(SVECTOR **)&param_7[0x1e].vz = _3;
  *(SVECTOR **)(param_7 + 0x1f) = v2;
  *(SVECTOR **)&param_7[0x1f].vz = v3;
  pSVar10 = (SVECTOR *)0x0;
  pSVar12 = param_3;
  if (param_4 != (SVECTOR *)0x0) {
    puVar9 = (undefined4 *)(param_1 + 0x10);
    pSVar8 = param_2;
    local_40 = param_4;
    do {
      uVar11 = (undefined4)uVar13;
      pSVar12 = param_2 + *(ushort *)(puVar9 + 5);
      puVar1 = (undefined1 *)((int)&pSVar12->vy + 1);
      uVar2 = (uint)puVar1 & 3;
      uVar7 = (uint)pSVar12 & 3;
      uVar6 = (*(int *)(puVar1 + -uVar2) << (3 - uVar2) * 8 |
              (uint)((ulonglong)uVar13 >> 0x20) & 0xffffffffU >> (uVar2 + 1) * 8) &
              -1 << (4 - uVar7) * 8 | *(uint *)((int)pSVar12 - uVar7) >> uVar7 * 8;
      puVar1 = (undefined1 *)((int)&pSVar12->pad + 1);
      uVar2 = (uint)puVar1 & 3;
      uVar7 = (uint)&pSVar12->vz & 3;
      uVar7 = (*(int *)(puVar1 + -uVar2) << (3 - uVar2) * 8 |
              (uint)pSVar8 & 0xffffffffU >> (uVar2 + 1) * 8) & -1 << (4 - uVar7) * 8 |
              *(uint *)((int)&pSVar12->vz - uVar7) >> uVar7 * 8;
      puVar1 = (undefined1 *)((int)&param_7[3].vy + 1);
      uVar2 = (uint)puVar1 & 3;
      puVar3 = (uint *)(puVar1 + -uVar2);
      *puVar3 = *puVar3 & -1 << (uVar2 + 1) * 8 | uVar6 >> (3 - uVar2) * 8;
      uVar2 = (uint)_2 & 3;
      *(uint *)((int)_2 - uVar2) =
           *(uint *)((int)_2 - uVar2) & 0xffffffffU >> (4 - uVar2) * 8 | uVar6 << uVar2 * 8;
      puVar1 = (undefined1 *)((int)&param_7[3].pad + 1);
      uVar2 = (uint)puVar1 & 3;
      puVar3 = (uint *)(puVar1 + -uVar2);
      *puVar3 = *puVar3 & -1 << (uVar2 + 1) * 8 | uVar7 >> (3 - uVar2) * 8;
      uVar2 = (uint)&param_7[3].vz & 3;
      puVar3 = (uint *)((int)&param_7[3].vz - uVar2);
      *puVar3 = *puVar3 & 0xffffffffU >> (4 - uVar2) * 8 | uVar7 << uVar2 * 8;
      pSVar12 = param_2 + *(ushort *)((int)puVar9 + 0x16);
      puVar1 = (undefined1 *)((int)&pSVar12->vy + 1);
      uVar2 = (uint)puVar1 & 3;
      uVar7 = (uint)pSVar12 & 3;
      uVar6 = (*(int *)(puVar1 + -uVar2) << (3 - uVar2) * 8 | uVar6 & 0xffffffffU >> (uVar2 + 1) * 8
              ) & -1 << (4 - uVar7) * 8 | *(uint *)((int)pSVar12 - uVar7) >> uVar7 * 8;
      puVar1 = (undefined1 *)((int)&pSVar12->pad + 1);
      uVar2 = (uint)puVar1 & 3;
      uVar7 = (uint)&pSVar12->vz & 3;
      uVar7 = (*(int *)(puVar1 + -uVar2) << (3 - uVar2) * 8 |
              (uint)param_3 & 0xffffffffU >> (uVar2 + 1) * 8) & -1 << (4 - uVar7) * 8 |
              *(uint *)((int)&pSVar12->vz - uVar7) >> uVar7 * 8;
      puVar1 = (undefined1 *)((int)&param_7[6].vy + 1);
      uVar2 = (uint)puVar1 & 3;
      puVar3 = (uint *)(puVar1 + -uVar2);
      *puVar3 = *puVar3 & -1 << (uVar2 + 1) * 8 | uVar6 >> (3 - uVar2) * 8;
      uVar2 = (uint)_3 & 3;
      *(uint *)((int)_3 - uVar2) =
           *(uint *)((int)_3 - uVar2) & 0xffffffffU >> (4 - uVar2) * 8 | uVar6 << uVar2 * 8;
      puVar1 = (undefined1 *)((int)&param_7[6].pad + 1);
      uVar2 = (uint)puVar1 & 3;
      puVar3 = (uint *)(puVar1 + -uVar2);
      *puVar3 = *puVar3 & -1 << (uVar2 + 1) * 8 | uVar7 >> (3 - uVar2) * 8;
      uVar2 = (uint)&param_7[6].vz & 3;
      puVar3 = (uint *)((int)&param_7[6].vz - uVar2);
      *puVar3 = *puVar3 & 0xffffffffU >> (4 - uVar2) * 8 | uVar7 << uVar2 * 8;
      pSVar12 = param_2 + *(ushort *)(puVar9 + 6);
      puVar1 = (undefined1 *)((int)&pSVar12->vy + 1);
      uVar2 = (uint)puVar1 & 3;
      uVar7 = (uint)pSVar12 & 3;
      uVar6 = (*(int *)(puVar1 + -uVar2) << (3 - uVar2) * 8 | uVar6 & 0xffffffffU >> (uVar2 + 1) * 8
              ) & -1 << (4 - uVar7) * 8 | *(uint *)((int)pSVar12 - uVar7) >> uVar7 * 8;
      puVar1 = (undefined1 *)((int)&pSVar12->pad + 1);
      uVar2 = (uint)puVar1 & 3;
      uVar7 = (uint)&pSVar12->vz & 3;
      uVar7 = (*(int *)(puVar1 + -uVar2) << (3 - uVar2) * 8 |
              (uint)param_4 & 0xffffffffU >> (uVar2 + 1) * 8) & -1 << (4 - uVar7) * 8 |
              *(uint *)((int)&pSVar12->vz - uVar7) >> uVar7 * 8;
      puVar1 = (undefined1 *)((int)&param_7[9].vy + 1);
      uVar2 = (uint)puVar1 & 3;
      puVar3 = (uint *)(puVar1 + -uVar2);
      *puVar3 = *puVar3 & -1 << (uVar2 + 1) * 8 | uVar6 >> (3 - uVar2) * 8;
      uVar2 = (uint)v2 & 3;
      *(uint *)((int)v2 - uVar2) =
           *(uint *)((int)v2 - uVar2) & 0xffffffffU >> (4 - uVar2) * 8 | uVar6 << uVar2 * 8;
      puVar1 = (undefined1 *)((int)&param_7[9].pad + 1);
      uVar2 = (uint)puVar1 & 3;
      puVar3 = (uint *)(puVar1 + -uVar2);
      *puVar3 = *puVar3 & -1 << (uVar2 + 1) * 8 | uVar7 >> (3 - uVar2) * 8;
      uVar2 = (uint)&param_7[9].vz & 3;
      puVar3 = (uint *)((int)&param_7[9].vz - uVar2);
      *puVar3 = *puVar3 & 0xffffffffU >> (4 - uVar2) * 8 | uVar7 << uVar2 * 8;
      pSVar12 = param_2 + *(ushort *)((int)puVar9 + 0x1a);
      puVar1 = (undefined1 *)((int)&pSVar12->vy + 1);
      uVar2 = (uint)puVar1 & 3;
      uVar7 = (uint)pSVar12 & 3;
      uVar6 = (*(int *)(puVar1 + -uVar2) << (3 - uVar2) * 8 | uVar6 & 0xffffffffU >> (uVar2 + 1) * 8
              ) & -1 << (4 - uVar7) * 8 | *(uint *)((int)pSVar12 - uVar7) >> uVar7 * 8;
      puVar1 = (undefined1 *)((int)&pSVar12->pad + 1);
      uVar2 = (uint)puVar1 & 3;
      uVar7 = (uint)&pSVar12->vz & 3;
      uVar7 = (*(int *)(puVar1 + -uVar2) << (3 - uVar2) * 8 |
              (uint)local_40 & 0xffffffffU >> (uVar2 + 1) * 8) & -1 << (4 - uVar7) * 8 |
              *(uint *)((int)&pSVar12->vz - uVar7) >> uVar7 * 8;
      puVar1 = (undefined1 *)((int)&param_7[0xc].vy + 1);
      uVar2 = (uint)puVar1 & 3;
      puVar3 = (uint *)(puVar1 + -uVar2);
      *puVar3 = *puVar3 & -1 << (uVar2 + 1) * 8 | uVar6 >> (3 - uVar2) * 8;
      uVar2 = (uint)v3 & 3;
      *(uint *)((int)v3 - uVar2) =
           *(uint *)((int)v3 - uVar2) & 0xffffffffU >> (4 - uVar2) * 8 | uVar6 << uVar2 * 8;
      puVar1 = (undefined1 *)((int)&param_7[0xc].pad + 1);
      uVar2 = (uint)puVar1 & 3;
      puVar3 = (uint *)(puVar1 + -uVar2);
      *puVar3 = *puVar3 & -1 << (uVar2 + 1) * 8 | uVar7 >> (3 - uVar2) * 8;
      uVar2 = (uint)&param_7[0xc].vz & 3;
      puVar3 = (uint *)((int)&param_7[0xc].vz - uVar2);
      *puVar3 = *puVar3 & 0xffffffffU >> (4 - uVar2) * 8 | uVar7 << uVar2 * 8;
      pSVar8 = _3;
      param_3 = v2;
      param_4 = v3;
      lVar4 = RotAverageNclip4(_2,_3,v2,v3,(long *)(param_7 + 5),(long *)(param_7 + 8),
                               (long *)(param_7 + 0xb),(long *)(param_7 + 0xe),&lStack_50,
                               (long *)local_4c,alStack_48);
      uVar13 = CONCAT44(uVar6,uVar11);
      if (0 < lVar4) {
        FUN_80074a14(&param_7[5].vz,&param_7[8].vz,&param_7[0xb].vz,&param_7[0xe].vz);
        *(uint *)&param_7[2].vz =
             *(int *)(param_6 + 4) +
             ((uint)local_4c[0] - *(int *)(param_6 + 8) >> (param_5 & 0x1f)) * 4;
        *(byte *)((int)&param_7[2].vy + 1) =
             (byte)(DAT_800be4e8 << 1) | *(byte *)((int)puVar9 + -0xd) & 0xfe;
        param_7[1].vz = *(short *)((int)puVar9 + -10);
        param_7[1].pad = *(short *)((int)puVar9 + -6);
        uVar5 = puVar9[1];
        param_7[4].vz = (short)uVar5;
        param_7[4].pad = (short)((uint)uVar5 >> 0x10);
        uVar5 = puVar9[2];
        param_7[7].vz = (short)uVar5;
        param_7[7].pad = (short)((uint)uVar5 >> 0x10);
        uVar5 = puVar9[3];
        param_7[10].vz = (short)uVar5;
        param_7[10].pad = (short)((uint)uVar5 >> 0x10);
        uVar5 = puVar9[4];
        param_7[0xd].vz = (short)uVar5;
        param_7[0xd].pad = (short)((uint)uVar5 >> 0x10);
        uVar5 = puVar9[-3];
        param_7[4].vx = (short)uVar5;
        param_7[4].vy = (short)((uint)uVar5 >> 0x10);
        uVar5 = puVar9[-2];
        param_7[7].vx = (short)uVar5;
        param_7[7].vy = (short)((uint)uVar5 >> 0x10);
        uVar5 = puVar9[-1];
        param_7[10].vx = (short)uVar5;
        param_7[10].vy = (short)((uint)uVar5 >> 0x10);
        uVar5 = *puVar9;
        param_3 = (SVECTOR *)0x0;
        param_7[0xd].vx = (short)uVar5;
        param_7[0xd].vy = (short)((uint)uVar5 >> 0x10);
        pSVar8 = param_7;
        param_4 = local_38;
        uVar13 = RCpolyGT4A(uVar11);
      }
      pSVar12 = (SVECTOR *)uVar13;
      pSVar10 = (SVECTOR *)((int)&pSVar10->vx + 1);
      puVar9 = puVar9 + 0xb;
    } while (pSVar10 < local_40);
  }
  return pSVar12;
}

// RCpolyF3 @ 80077138
undefined4 RCpolyF3(undefined4 param_1,int *param_2)

{
  short sVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  SVECTOR *r0;
  SVECTOR *pSVar5;
  short *psVar6;
  short *psVar7;
  short *psVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  undefined4 uVar12;
  
  r0 = (SVECTOR *)(param_2 + 0x18);
  iVar4 = 0;
  psVar6 = (short *)param_2[0x2a];
  psVar7 = (short *)param_2[0x2b];
  psVar8 = (short *)param_2[0x2c];
  iVar10 = gte_stH();
  uVar9 = iVar10 >> 1;
  if (((*(uint *)(psVar6 + 10) < uVar9) && (*(uint *)(psVar7 + 10) < uVar9)) &&
     (*(uint *)(psVar8 + 10) < uVar9)) {
    return param_1;
  }
  iVar11 = gte_stOFX();
  iVar10 = (iVar11 >> 0x10) + ((uint)param_2[1] >> 1);
  if (((iVar10 < psVar6[8]) && (iVar10 < psVar7[8])) && (iVar10 < psVar8[8])) {
    return param_1;
  }
  iVar10 = (iVar11 >> 0x10) - ((uint)param_2[1] >> 1);
  if (((psVar6[8] < iVar10) && (psVar7[8] < iVar10)) && (psVar8[8] < iVar10)) {
    return param_1;
  }
  iVar11 = gte_stOFY();
  iVar10 = (iVar11 >> 0x10) + ((uint)param_2[2] >> 1);
  if (((iVar10 < psVar6[9]) && (iVar10 < psVar7[9])) && (iVar10 < psVar8[9])) {
    return param_1;
  }
  iVar10 = (iVar11 >> 0x10) - ((uint)param_2[2] >> 1);
  if (((psVar6[9] < iVar10) && (psVar7[9] < iVar10)) && (psVar8[9] < iVar10)) {
    return param_1;
  }
  sVar1 = *psVar6;
  sVar2 = *psVar7;
  sVar3 = *psVar8;
  r0->vx = (short)((int)sVar1 + (int)sVar2 >> 1);
  *(short *)(param_2 + 0x1e) = (short)((int)sVar2 + (int)sVar3 >> 1);
  *(short *)(param_2 + 0x24) = (short)((int)sVar3 + (int)sVar1 >> 1);
  sVar1 = psVar6[1];
  sVar2 = psVar7[1];
  sVar3 = psVar8[1];
  *(short *)((int)param_2 + 0x62) = (short)((int)sVar1 + (int)sVar2 >> 1);
  *(short *)((int)param_2 + 0x7a) = (short)((int)sVar2 + (int)sVar3 >> 1);
  *(short *)((int)param_2 + 0x92) = (short)((int)sVar3 + (int)sVar1 >> 1);
  sVar1 = psVar6[2];
  sVar2 = psVar7[2];
  sVar3 = psVar8[2];
  *(short *)(param_2 + 0x19) = (short)((int)sVar1 + (int)sVar2 >> 1);
  *(short *)(param_2 + 0x1f) = (short)((int)sVar2 + (int)sVar3 >> 1);
  *(short *)(param_2 + 0x25) = (short)((int)sVar3 + (int)sVar1 >> 1);
  uVar12 = 0x80077308;
  gte_ldv0(r0);
  gte_ldVXY1(r0 + 3);
  gte_ldVZ1(&r0[3].vz);
  gte_ldVXY2(r0 + 6);
  gte_ldVZ2(&r0[6].vz);
  gte_rtpt_b();
  if (*param_2 == iVar4 + 1) {
    gte_stSXY0();
    gte_stSXY1();
    gte_stSXY2();
    DIVF3A_OBJ_320();
    DIVF3A_OBJ_320();
    DIVF3A_OBJ_320();
    DIVF3A_OBJ_320();
  }
  else {
    pSVar5 = r0 + 0xb;
    r0[0x15].vz = (short)uVar12;
    r0[0x15].pad = (short)((uint)uVar12 >> 0x10);
    sVar1 = r0[9].vy;
    r0[0x14].vx = r0[9].vx;
    r0[0x14].vy = sVar1;
    *(SVECTOR **)&r0[0x14].vz = r0;
    *(SVECTOR **)(r0 + 0x15) = r0 + 6;
    gte_stSZ1();
    gte_stSZ2();
    gte_stSZ3();
    gte_stSXY0();
    gte_stSXY1();
    gte_stSXY2();
    RCpolyF3A();
    sVar1 = pSVar5[-0xffffffff00000002].pad;
    pSVar5[9].vx = pSVar5[-0xffffffff00000002].vz;
    pSVar5[9].vy = sVar1;
    *(SVECTOR **)&pSVar5[9].vz = pSVar5 + -8;
    *(SVECTOR **)(pSVar5 + 10) = pSVar5 + -0xb;
    RCpolyF3A();
    sVar1 = pSVar5[-0xffffffff00000001].vy;
    pSVar5[9].vx = pSVar5[-0xffffffff00000001].vx;
    pSVar5[9].vy = sVar1;
    *(SVECTOR **)&pSVar5[9].vz = pSVar5 + -5;
    *(SVECTOR **)(pSVar5 + 10) = pSVar5 + -8;
    RCpolyF3A();
    *(SVECTOR **)(pSVar5 + 9) = pSVar5 + -0xb;
    *(SVECTOR **)&pSVar5[9].vz = pSVar5 + -8;
    *(SVECTOR **)(pSVar5 + 10) = pSVar5 + -5;
    RCpolyF3A();
  }
  return param_1;
}

// RCpolyF3A @ 80077140
undefined4 RCpolyF3A(undefined4 param_1,int *param_2,int param_3,SVECTOR *param_4)

{
  short sVar1;
  short sVar2;
  short sVar3;
  SVECTOR *pSVar4;
  short *psVar5;
  short *psVar6;
  short *psVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  undefined4 uVar11;
  
  psVar5 = *(short **)(param_4 + 9);
  psVar6 = *(short **)&param_4[9].vz;
  psVar7 = *(short **)(param_4 + 10);
  iVar9 = gte_stH();
  uVar8 = iVar9 >> 1;
  if (((*(uint *)(psVar5 + 10) < uVar8) && (*(uint *)(psVar6 + 10) < uVar8)) &&
     (*(uint *)(psVar7 + 10) < uVar8)) {
    return param_1;
  }
  iVar10 = gte_stOFX();
  iVar9 = (iVar10 >> 0x10) + ((uint)param_2[1] >> 1);
  if (((iVar9 < psVar5[8]) && (iVar9 < psVar6[8])) && (iVar9 < psVar7[8])) {
    return param_1;
  }
  iVar9 = (iVar10 >> 0x10) - ((uint)param_2[1] >> 1);
  if (((psVar5[8] < iVar9) && (psVar6[8] < iVar9)) && (psVar7[8] < iVar9)) {
    return param_1;
  }
  iVar10 = gte_stOFY();
  iVar9 = (iVar10 >> 0x10) + ((uint)param_2[2] >> 1);
  if (((iVar9 < psVar5[9]) && (iVar9 < psVar6[9])) && (iVar9 < psVar7[9])) {
    return param_1;
  }
  iVar9 = (iVar10 >> 0x10) - ((uint)param_2[2] >> 1);
  if (((psVar5[9] < iVar9) && (psVar6[9] < iVar9)) && (psVar7[9] < iVar9)) {
    return param_1;
  }
  sVar1 = *psVar5;
  sVar2 = *psVar6;
  sVar3 = *psVar7;
  param_4->vx = (short)((int)sVar1 + (int)sVar2 >> 1);
  param_4[3].vx = (short)((int)sVar2 + (int)sVar3 >> 1);
  param_4[6].vx = (short)((int)sVar3 + (int)sVar1 >> 1);
  sVar1 = psVar5[1];
  sVar2 = psVar6[1];
  sVar3 = psVar7[1];
  param_4->vy = (short)((int)sVar1 + (int)sVar2 >> 1);
  param_4[3].vy = (short)((int)sVar2 + (int)sVar3 >> 1);
  param_4[6].vy = (short)((int)sVar3 + (int)sVar1 >> 1);
  sVar1 = psVar5[2];
  sVar2 = psVar6[2];
  sVar3 = psVar7[2];
  param_4->vz = (short)((int)sVar1 + (int)sVar2 >> 1);
  param_4[3].vz = (short)((int)sVar2 + (int)sVar3 >> 1);
  param_4[6].vz = (short)((int)sVar3 + (int)sVar1 >> 1);
  uVar11 = 0x80077308;
  gte_ldv0(param_4);
  gte_ldVXY1(param_4 + 3);
  gte_ldVZ1(&param_4[3].vz);
  gte_ldVXY2(param_4 + 6);
  gte_ldVZ2(&param_4[6].vz);
  gte_rtpt_b();
  if (*param_2 == param_3 + 1) {
    gte_stSXY0();
    gte_stSXY1();
    gte_stSXY2();
    DIVF3A_OBJ_320();
    DIVF3A_OBJ_320();
    DIVF3A_OBJ_320();
    DIVF3A_OBJ_320();
  }
  else {
    pSVar4 = param_4 + 0xb;
    param_4[0x15].vz = (short)uVar11;
    param_4[0x15].pad = (short)((uint)uVar11 >> 0x10);
    sVar1 = param_4[9].vy;
    param_4[0x14].vx = param_4[9].vx;
    param_4[0x14].vy = sVar1;
    *(SVECTOR **)&param_4[0x14].vz = param_4;
    *(SVECTOR **)(param_4 + 0x15) = param_4 + 6;
    gte_stSZ1();
    gte_stSZ2();
    gte_stSZ3();
    gte_stSXY0();
    gte_stSXY1();
    gte_stSXY2();
    RCpolyF3A();
    sVar1 = pSVar4[-0xffffffff00000002].pad;
    pSVar4[9].vx = pSVar4[-0xffffffff00000002].vz;
    pSVar4[9].vy = sVar1;
    *(SVECTOR **)&pSVar4[9].vz = pSVar4 + -8;
    *(SVECTOR **)(pSVar4 + 10) = pSVar4 + -0xb;
    RCpolyF3A();
    sVar1 = pSVar4[-0xffffffff00000001].vy;
    pSVar4[9].vx = pSVar4[-0xffffffff00000001].vx;
    pSVar4[9].vy = sVar1;
    *(SVECTOR **)&pSVar4[9].vz = pSVar4 + -5;
    *(SVECTOR **)(pSVar4 + 10) = pSVar4 + -8;
    RCpolyF3A();
    *(SVECTOR **)(pSVar4 + 9) = pSVar4 + -0xb;
    *(SVECTOR **)&pSVar4[9].vz = pSVar4 + -8;
    *(SVECTOR **)(pSVar4 + 10) = pSVar4 + -5;
    RCpolyF3A();
  }
  return param_1;
}

// DIVF3A_OBJ_320 @ 80077458
void DIVF3A_OBJ_320(uint *param_1,int param_2)

{
  int in_t0;
  int in_t1;
  int in_t2;
  uint uVar1;
  uint uVar2;
  uint uVar3;
  
  uVar3 = *(uint *)(param_2 + 0x10);
  uVar1 = *(uint *)(in_t1 + 0x10);
  uVar2 = *(uint *)(in_t2 + 0x10);
  param_1[2] = *(uint *)(in_t0 + 0x10);
  param_1[3] = uVar1;
  param_1[4] = uVar2;
  param_1[1] = uVar3;
  uVar1 = **(uint **)(param_2 + 0x14);
  **(uint **)(param_2 + 0x14) = (uint)param_1 & 0xffffff;
  *param_1 = uVar1 | 0x4000000;
  return;
}

// RCpolyFT3 @ 800774a8
undefined4 RCpolyFT3(undefined4 param_1,int *param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  int iVar7;
  SVECTOR *r0;
  SVECTOR *pSVar8;
  short *psVar9;
  short *psVar10;
  short *psVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  undefined4 uVar15;
  
  r0 = (SVECTOR *)(param_2 + 0x18);
  iVar7 = 0;
  psVar9 = (short *)param_2[0x2a];
  psVar10 = (short *)param_2[0x2b];
  psVar11 = (short *)param_2[0x2c];
  iVar13 = gte_stH();
  uVar12 = iVar13 >> 1;
  if (((*(uint *)(psVar9 + 10) < uVar12) && (*(uint *)(psVar10 + 10) < uVar12)) &&
     (*(uint *)(psVar11 + 10) < uVar12)) {
    return param_1;
  }
  iVar14 = gte_stOFX();
  iVar13 = (iVar14 >> 0x10) + ((uint)param_2[1] >> 1);
  if (((iVar13 < psVar9[8]) && (iVar13 < psVar10[8])) && (iVar13 < psVar11[8])) {
    return param_1;
  }
  iVar13 = (iVar14 >> 0x10) - ((uint)param_2[1] >> 1);
  if (((psVar9[8] < iVar13) && (psVar10[8] < iVar13)) && (psVar11[8] < iVar13)) {
    return param_1;
  }
  iVar14 = gte_stOFY();
  iVar13 = (iVar14 >> 0x10) + ((uint)param_2[2] >> 1);
  if (((iVar13 < psVar9[9]) && (iVar13 < psVar10[9])) && (iVar13 < psVar11[9])) {
    return param_1;
  }
  iVar13 = (iVar14 >> 0x10) - ((uint)param_2[2] >> 1);
  if (((psVar9[9] < iVar13) && (psVar10[9] < iVar13)) && (psVar11[9] < iVar13)) {
    return param_1;
  }
  sVar4 = *psVar9;
  sVar5 = *psVar10;
  sVar6 = *psVar11;
  r0->vx = (short)((int)sVar4 + (int)sVar5 >> 1);
  *(short *)(param_2 + 0x1e) = (short)((int)sVar5 + (int)sVar6 >> 1);
  *(short *)(param_2 + 0x24) = (short)((int)sVar6 + (int)sVar4 >> 1);
  sVar4 = psVar9[1];
  sVar5 = psVar10[1];
  sVar6 = psVar11[1];
  *(short *)((int)param_2 + 0x62) = (short)((int)sVar4 + (int)sVar5 >> 1);
  *(short *)((int)param_2 + 0x7a) = (short)((int)sVar5 + (int)sVar6 >> 1);
  *(short *)((int)param_2 + 0x92) = (short)((int)sVar6 + (int)sVar4 >> 1);
  sVar4 = psVar9[2];
  sVar5 = psVar10[2];
  sVar6 = psVar11[2];
  *(short *)(param_2 + 0x19) = (short)((int)sVar4 + (int)sVar5 >> 1);
  *(short *)(param_2 + 0x1f) = (short)((int)sVar5 + (int)sVar6 >> 1);
  *(short *)(param_2 + 0x25) = (short)((int)sVar6 + (int)sVar4 >> 1);
  uVar15 = 0x80077678;
  gte_ldv0(r0);
  gte_ldVXY1(r0 + 3);
  gte_ldVZ1(&r0[3].vz);
  gte_ldVXY2(r0 + 6);
  gte_ldVZ2(&r0[6].vz);
  bVar1 = *(byte *)(psVar9 + 4);
  gte_rtpt_b();
  bVar2 = *(byte *)(psVar10 + 4);
  bVar3 = *(byte *)(psVar11 + 4);
  *(char *)&r0[1].vx = (char)((uint)bVar1 + (uint)bVar2 >> 1);
  *(char *)&r0[4].vx = (char)((uint)bVar2 + (uint)bVar3 >> 1);
  *(char *)&r0[7].vx = (char)((uint)bVar3 + (uint)bVar1 >> 1);
  bVar1 = *(byte *)((int)psVar9 + 9);
  bVar2 = *(byte *)((int)psVar10 + 9);
  bVar3 = *(byte *)((int)psVar11 + 9);
  *(char *)((int)&r0[1].vx + 1) = (char)((uint)bVar1 + (uint)bVar2 >> 1);
  *(char *)((int)&r0[4].vx + 1) = (char)((uint)bVar2 + (uint)bVar3 >> 1);
  *(char *)((int)&r0[7].vx + 1) = (char)((uint)bVar3 + (uint)bVar1 >> 1);
  if (*param_2 == iVar7 + 1) {
    gte_stSXY0();
    gte_stSXY1();
    gte_stSXY2();
    DIVFT3A_OBJ_37C();
    DIVFT3A_OBJ_37C();
    DIVFT3A_OBJ_37C();
    DIVFT3A_OBJ_37C();
  }
  else {
    gte_stSZ1();
    gte_stSZ2();
    gte_stSZ3();
    gte_stSXY0();
    gte_stSXY1();
    gte_stSXY2();
    pSVar8 = r0 + 0xb;
    r0[0x15].vz = (short)uVar15;
    r0[0x15].pad = (short)((uint)uVar15 >> 0x10);
    sVar4 = r0[9].vy;
    r0[0x14].vx = r0[9].vx;
    r0[0x14].vy = sVar4;
    *(SVECTOR **)&r0[0x14].vz = r0;
    *(SVECTOR **)(r0 + 0x15) = r0 + 6;
    RCpolyFT3A();
    sVar4 = pSVar8[-0xffffffff00000002].pad;
    pSVar8[9].vx = pSVar8[-0xffffffff00000002].vz;
    pSVar8[9].vy = sVar4;
    *(SVECTOR **)&pSVar8[9].vz = pSVar8 + -8;
    *(SVECTOR **)(pSVar8 + 10) = pSVar8 + -0xb;
    RCpolyFT3A();
    sVar4 = pSVar8[-0xffffffff00000001].vy;
    pSVar8[9].vx = pSVar8[-0xffffffff00000001].vx;
    pSVar8[9].vy = sVar4;
    *(SVECTOR **)&pSVar8[9].vz = pSVar8 + -5;
    *(SVECTOR **)(pSVar8 + 10) = pSVar8 + -8;
    RCpolyFT3A();
    *(SVECTOR **)(pSVar8 + 9) = pSVar8 + -0xb;
    *(SVECTOR **)&pSVar8[9].vz = pSVar8 + -8;
    *(SVECTOR **)(pSVar8 + 10) = pSVar8 + -5;
    RCpolyFT3A();
  }
  return param_1;
}

// RCpolyFT3A @ 800774b0
undefined4 RCpolyFT3A(undefined4 param_1,int *param_2,int param_3,SVECTOR *param_4)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  SVECTOR *pSVar7;
  short *psVar8;
  short *psVar9;
  short *psVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  undefined4 uVar14;
  
  psVar8 = *(short **)(param_4 + 9);
  psVar9 = *(short **)&param_4[9].vz;
  psVar10 = *(short **)(param_4 + 10);
  iVar12 = gte_stH();
  uVar11 = iVar12 >> 1;
  if (((*(uint *)(psVar8 + 10) < uVar11) && (*(uint *)(psVar9 + 10) < uVar11)) &&
     (*(uint *)(psVar10 + 10) < uVar11)) {
    return param_1;
  }
  iVar13 = gte_stOFX();
  iVar12 = (iVar13 >> 0x10) + ((uint)param_2[1] >> 1);
  if (((iVar12 < psVar8[8]) && (iVar12 < psVar9[8])) && (iVar12 < psVar10[8])) {
    return param_1;
  }
  iVar12 = (iVar13 >> 0x10) - ((uint)param_2[1] >> 1);
  if (((psVar8[8] < iVar12) && (psVar9[8] < iVar12)) && (psVar10[8] < iVar12)) {
    return param_1;
  }
  iVar13 = gte_stOFY();
  iVar12 = (iVar13 >> 0x10) + ((uint)param_2[2] >> 1);
  if (((iVar12 < psVar8[9]) && (iVar12 < psVar9[9])) && (iVar12 < psVar10[9])) {
    return param_1;
  }
  iVar12 = (iVar13 >> 0x10) - ((uint)param_2[2] >> 1);
  if (((psVar8[9] < iVar12) && (psVar9[9] < iVar12)) && (psVar10[9] < iVar12)) {
    return param_1;
  }
  sVar4 = *psVar8;
  sVar5 = *psVar9;
  sVar6 = *psVar10;
  param_4->vx = (short)((int)sVar4 + (int)sVar5 >> 1);
  param_4[3].vx = (short)((int)sVar5 + (int)sVar6 >> 1);
  param_4[6].vx = (short)((int)sVar6 + (int)sVar4 >> 1);
  sVar4 = psVar8[1];
  sVar5 = psVar9[1];
  sVar6 = psVar10[1];
  param_4->vy = (short)((int)sVar4 + (int)sVar5 >> 1);
  param_4[3].vy = (short)((int)sVar5 + (int)sVar6 >> 1);
  param_4[6].vy = (short)((int)sVar6 + (int)sVar4 >> 1);
  sVar4 = psVar8[2];
  sVar5 = psVar9[2];
  sVar6 = psVar10[2];
  param_4->vz = (short)((int)sVar4 + (int)sVar5 >> 1);
  param_4[3].vz = (short)((int)sVar5 + (int)sVar6 >> 1);
  param_4[6].vz = (short)((int)sVar6 + (int)sVar4 >> 1);
  uVar14 = 0x80077678;
  gte_ldv0(param_4);
  gte_ldVXY1(param_4 + 3);
  gte_ldVZ1(&param_4[3].vz);
  gte_ldVXY2(param_4 + 6);
  gte_ldVZ2(&param_4[6].vz);
  bVar1 = *(byte *)(psVar8 + 4);
  gte_rtpt_b();
  bVar2 = *(byte *)(psVar9 + 4);
  bVar3 = *(byte *)(psVar10 + 4);
  *(char *)&param_4[1].vx = (char)((uint)bVar1 + (uint)bVar2 >> 1);
  *(char *)&param_4[4].vx = (char)((uint)bVar2 + (uint)bVar3 >> 1);
  *(char *)&param_4[7].vx = (char)((uint)bVar3 + (uint)bVar1 >> 1);
  bVar1 = *(byte *)((int)psVar8 + 9);
  bVar2 = *(byte *)((int)psVar9 + 9);
  bVar3 = *(byte *)((int)psVar10 + 9);
  *(char *)((int)&param_4[1].vx + 1) = (char)((uint)bVar1 + (uint)bVar2 >> 1);
  *(char *)((int)&param_4[4].vx + 1) = (char)((uint)bVar2 + (uint)bVar3 >> 1);
  *(char *)((int)&param_4[7].vx + 1) = (char)((uint)bVar3 + (uint)bVar1 >> 1);
  if (*param_2 == param_3 + 1) {
    gte_stSXY0();
    gte_stSXY1();
    gte_stSXY2();
    DIVFT3A_OBJ_37C();
    DIVFT3A_OBJ_37C();
    DIVFT3A_OBJ_37C();
    DIVFT3A_OBJ_37C();
  }
  else {
    gte_stSZ1();
    gte_stSZ2();
    gte_stSZ3();
    gte_stSXY0();
    gte_stSXY1();
    gte_stSXY2();
    pSVar7 = param_4 + 0xb;
    param_4[0x15].vz = (short)uVar14;
    param_4[0x15].pad = (short)((uint)uVar14 >> 0x10);
    sVar4 = param_4[9].vy;
    param_4[0x14].vx = param_4[9].vx;
    param_4[0x14].vy = sVar4;
    *(SVECTOR **)&param_4[0x14].vz = param_4;
    *(SVECTOR **)(param_4 + 0x15) = param_4 + 6;
    RCpolyFT3A();
    sVar4 = pSVar7[-0xffffffff00000002].pad;
    pSVar7[9].vx = pSVar7[-0xffffffff00000002].vz;
    pSVar7[9].vy = sVar4;
    *(SVECTOR **)&pSVar7[9].vz = pSVar7 + -8;
    *(SVECTOR **)(pSVar7 + 10) = pSVar7 + -0xb;
    RCpolyFT3A();
    sVar4 = pSVar7[-0xffffffff00000001].vy;
    pSVar7[9].vx = pSVar7[-0xffffffff00000001].vx;
    pSVar7[9].vy = sVar4;
    *(SVECTOR **)&pSVar7[9].vz = pSVar7 + -5;
    *(SVECTOR **)(pSVar7 + 10) = pSVar7 + -8;
    RCpolyFT3A();
    *(SVECTOR **)(pSVar7 + 9) = pSVar7 + -0xb;
    *(SVECTOR **)&pSVar7[9].vz = pSVar7 + -8;
    *(SVECTOR **)(pSVar7 + 10) = pSVar7 + -5;
    RCpolyFT3A();
  }
  return param_1;
}

// DIVFT3A_OBJ_37C @ 80077824
void DIVFT3A_OBJ_37C(uint *param_1,int param_2)

{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  int in_t0;
  int in_t1;
  int in_t2;
  uint uVar4;
  uint uVar5;
  
  uVar1 = *(ushort *)(param_2 + 0xe);
  uVar2 = *(ushort *)(in_t1 + 8);
  uVar3 = *(ushort *)(in_t2 + 8);
  uVar4 = *(uint *)(param_2 + 0x10);
  param_1[3] = (uint)*(ushort *)(in_t0 + 8) + (uint)*(ushort *)(param_2 + 0xc) * 0x10000;
  param_1[5] = (uint)uVar2 + (uint)uVar1 * 0x10000;
  param_1[7] = (uint)uVar3;
  param_1[1] = uVar4;
  uVar4 = *(uint *)(in_t1 + 0x10);
  uVar5 = *(uint *)(in_t2 + 0x10);
  param_1[2] = *(uint *)(in_t0 + 0x10);
  param_1[4] = uVar4;
  param_1[6] = uVar5;
  uVar4 = **(uint **)(param_2 + 0x14);
  **(uint **)(param_2 + 0x14) = (uint)param_1 & 0xffffff;
  *param_1 = uVar4 | 0x7000000;
  return;
}

// RCpolyG3 @ 800778a8
undefined4 RCpolyG3(undefined4 param_1,int *param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  int iVar7;
  SVECTOR *r0;
  SVECTOR *pSVar8;
  short *psVar9;
  short *psVar10;
  short *psVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  undefined4 uVar15;
  
  r0 = (SVECTOR *)(param_2 + 0x18);
  iVar7 = 0;
  psVar9 = (short *)param_2[0x2a];
  psVar10 = (short *)param_2[0x2b];
  psVar11 = (short *)param_2[0x2c];
  iVar13 = gte_stH();
  uVar12 = iVar13 >> 1;
  if (((*(uint *)(psVar9 + 10) < uVar12) && (*(uint *)(psVar10 + 10) < uVar12)) &&
     (*(uint *)(psVar11 + 10) < uVar12)) {
    return param_1;
  }
  iVar14 = gte_stOFX();
  iVar13 = (iVar14 >> 0x10) + ((uint)param_2[1] >> 1);
  if (((iVar13 < psVar9[8]) && (iVar13 < psVar10[8])) && (iVar13 < psVar11[8])) {
    return param_1;
  }
  iVar13 = (iVar14 >> 0x10) - ((uint)param_2[1] >> 1);
  if (((psVar9[8] < iVar13) && (psVar10[8] < iVar13)) && (psVar11[8] < iVar13)) {
    return param_1;
  }
  iVar14 = gte_stOFY();
  iVar13 = (iVar14 >> 0x10) + ((uint)param_2[2] >> 1);
  if (((iVar13 < psVar9[9]) && (iVar13 < psVar10[9])) && (iVar13 < psVar11[9])) {
    return param_1;
  }
  iVar13 = (iVar14 >> 0x10) - ((uint)param_2[2] >> 1);
  if (((psVar9[9] < iVar13) && (psVar10[9] < iVar13)) && (psVar11[9] < iVar13)) {
    return param_1;
  }
  sVar4 = *psVar9;
  sVar5 = *psVar10;
  sVar6 = *psVar11;
  r0->vx = (short)((int)sVar4 + (int)sVar5 >> 1);
  *(short *)(param_2 + 0x1e) = (short)((int)sVar5 + (int)sVar6 >> 1);
  *(short *)(param_2 + 0x24) = (short)((int)sVar6 + (int)sVar4 >> 1);
  sVar4 = psVar9[1];
  sVar5 = psVar10[1];
  sVar6 = psVar11[1];
  *(short *)((int)param_2 + 0x62) = (short)((int)sVar4 + (int)sVar5 >> 1);
  *(short *)((int)param_2 + 0x7a) = (short)((int)sVar5 + (int)sVar6 >> 1);
  *(short *)((int)param_2 + 0x92) = (short)((int)sVar6 + (int)sVar4 >> 1);
  sVar4 = psVar9[2];
  sVar5 = psVar10[2];
  sVar6 = psVar11[2];
  *(short *)(param_2 + 0x19) = (short)((int)sVar4 + (int)sVar5 >> 1);
  *(short *)(param_2 + 0x1f) = (short)((int)sVar5 + (int)sVar6 >> 1);
  *(short *)(param_2 + 0x25) = (short)((int)sVar6 + (int)sVar4 >> 1);
  uVar15 = 0x80077a78;
  gte_ldv0(r0);
  gte_ldVXY1(r0 + 3);
  gte_ldVZ1(&r0[3].vz);
  gte_ldVXY2(r0 + 6);
  gte_ldVZ2(&r0[6].vz);
  bVar1 = *(byte *)(psVar9 + 6);
  bVar2 = *(byte *)(psVar10 + 6);
  bVar3 = *(byte *)(psVar11 + 6);
  gte_rtpt_b();
  *(char *)&r0[1].vz = (char)((uint)bVar1 + (uint)bVar2 >> 1);
  *(char *)&r0[4].vz = (char)((uint)bVar2 + (uint)bVar3 >> 1);
  *(char *)&r0[7].vz = (char)((uint)bVar3 + (uint)bVar1 >> 1);
  bVar1 = *(byte *)((int)psVar9 + 0xd);
  bVar2 = *(byte *)((int)psVar10 + 0xd);
  bVar3 = *(byte *)((int)psVar11 + 0xd);
  *(char *)((int)&r0[1].vz + 1) = (char)((uint)bVar1 + (uint)bVar2 >> 1);
  *(char *)((int)&r0[4].vz + 1) = (char)((uint)bVar2 + (uint)bVar3 >> 1);
  *(char *)((int)&r0[7].vz + 1) = (char)((uint)bVar3 + (uint)bVar1 >> 1);
  bVar1 = *(byte *)(psVar9 + 7);
  bVar2 = *(byte *)(psVar10 + 7);
  bVar3 = *(byte *)(psVar11 + 7);
  *(char *)&r0[1].pad = (char)((uint)bVar1 + (uint)bVar2 >> 1);
  *(char *)&r0[4].pad = (char)((uint)bVar2 + (uint)bVar3 >> 1);
  *(char *)&r0[7].pad = (char)((uint)bVar3 + (uint)bVar1 >> 1);
  if (*param_2 == iVar7 + 1) {
    gte_stSXY0();
    gte_stSXY1();
    gte_stSXY2();
    DIVG3A_OBJ_3AC();
    DIVG3A_OBJ_3AC();
    DIVG3A_OBJ_3AC();
    DIVG3A_OBJ_3AC();
  }
  else {
    gte_stSZ1();
    gte_stSZ2();
    gte_stSZ3();
    gte_stSXY0();
    gte_stSXY1();
    gte_stSXY2();
    pSVar8 = r0 + 0xb;
    r0[0x15].vz = (short)uVar15;
    r0[0x15].pad = (short)((uint)uVar15 >> 0x10);
    sVar4 = r0[9].vy;
    r0[0x14].vx = r0[9].vx;
    r0[0x14].vy = sVar4;
    *(SVECTOR **)&r0[0x14].vz = r0;
    *(SVECTOR **)(r0 + 0x15) = r0 + 6;
    RCpolyG3A();
    sVar4 = pSVar8[-0xffffffff00000002].pad;
    pSVar8[9].vx = pSVar8[-0xffffffff00000002].vz;
    pSVar8[9].vy = sVar4;
    *(SVECTOR **)&pSVar8[9].vz = pSVar8 + -8;
    *(SVECTOR **)(pSVar8 + 10) = pSVar8 + -0xb;
    RCpolyG3A();
    sVar4 = pSVar8[-0xffffffff00000001].vy;
    pSVar8[9].vx = pSVar8[-0xffffffff00000001].vx;
    pSVar8[9].vy = sVar4;
    *(SVECTOR **)&pSVar8[9].vz = pSVar8 + -5;
    *(SVECTOR **)(pSVar8 + 10) = pSVar8 + -8;
    RCpolyG3A();
    *(SVECTOR **)(pSVar8 + 9) = pSVar8 + -0xb;
    *(SVECTOR **)&pSVar8[9].vz = pSVar8 + -8;
    *(SVECTOR **)(pSVar8 + 10) = pSVar8 + -5;
    RCpolyG3A();
  }
  return param_1;
}

// RCpolyG3A @ 800778b0
undefined4 RCpolyG3A(undefined4 param_1,int *param_2,int param_3,SVECTOR *param_4)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  SVECTOR *pSVar7;
  short *psVar8;
  short *psVar9;
  short *psVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  undefined4 uVar14;
  
  psVar8 = *(short **)(param_4 + 9);
  psVar9 = *(short **)&param_4[9].vz;
  psVar10 = *(short **)(param_4 + 10);
  iVar12 = gte_stH();
  uVar11 = iVar12 >> 1;
  if (((*(uint *)(psVar8 + 10) < uVar11) && (*(uint *)(psVar9 + 10) < uVar11)) &&
     (*(uint *)(psVar10 + 10) < uVar11)) {
    return param_1;
  }
  iVar13 = gte_stOFX();
  iVar12 = (iVar13 >> 0x10) + ((uint)param_2[1] >> 1);
  if (((iVar12 < psVar8[8]) && (iVar12 < psVar9[8])) && (iVar12 < psVar10[8])) {
    return param_1;
  }
  iVar12 = (iVar13 >> 0x10) - ((uint)param_2[1] >> 1);
  if (((psVar8[8] < iVar12) && (psVar9[8] < iVar12)) && (psVar10[8] < iVar12)) {
    return param_1;
  }
  iVar13 = gte_stOFY();
  iVar12 = (iVar13 >> 0x10) + ((uint)param_2[2] >> 1);
  if (((iVar12 < psVar8[9]) && (iVar12 < psVar9[9])) && (iVar12 < psVar10[9])) {
    return param_1;
  }
  iVar12 = (iVar13 >> 0x10) - ((uint)param_2[2] >> 1);
  if (((psVar8[9] < iVar12) && (psVar9[9] < iVar12)) && (psVar10[9] < iVar12)) {
    return param_1;
  }
  sVar4 = *psVar8;
  sVar5 = *psVar9;
  sVar6 = *psVar10;
  param_4->vx = (short)((int)sVar4 + (int)sVar5 >> 1);
  param_4[3].vx = (short)((int)sVar5 + (int)sVar6 >> 1);
  param_4[6].vx = (short)((int)sVar6 + (int)sVar4 >> 1);
  sVar4 = psVar8[1];
  sVar5 = psVar9[1];
  sVar6 = psVar10[1];
  param_4->vy = (short)((int)sVar4 + (int)sVar5 >> 1);
  param_4[3].vy = (short)((int)sVar5 + (int)sVar6 >> 1);
  param_4[6].vy = (short)((int)sVar6 + (int)sVar4 >> 1);
  sVar4 = psVar8[2];
  sVar5 = psVar9[2];
  sVar6 = psVar10[2];
  param_4->vz = (short)((int)sVar4 + (int)sVar5 >> 1);
  param_4[3].vz = (short)((int)sVar5 + (int)sVar6 >> 1);
  param_4[6].vz = (short)((int)sVar6 + (int)sVar4 >> 1);
  uVar14 = 0x80077a78;
  gte_ldv0(param_4);
  gte_ldVXY1(param_4 + 3);
  gte_ldVZ1(&param_4[3].vz);
  gte_ldVXY2(param_4 + 6);
  gte_ldVZ2(&param_4[6].vz);
  bVar1 = *(byte *)(psVar8 + 6);
  bVar2 = *(byte *)(psVar9 + 6);
  bVar3 = *(byte *)(psVar10 + 6);
  gte_rtpt_b();
  *(char *)&param_4[1].vz = (char)((uint)bVar1 + (uint)bVar2 >> 1);
  *(char *)&param_4[4].vz = (char)((uint)bVar2 + (uint)bVar3 >> 1);
  *(char *)&param_4[7].vz = (char)((uint)bVar3 + (uint)bVar1 >> 1);
  bVar1 = *(byte *)((int)psVar8 + 0xd);
  bVar2 = *(byte *)((int)psVar9 + 0xd);
  bVar3 = *(byte *)((int)psVar10 + 0xd);
  *(char *)((int)&param_4[1].vz + 1) = (char)((uint)bVar1 + (uint)bVar2 >> 1);
  *(char *)((int)&param_4[4].vz + 1) = (char)((uint)bVar2 + (uint)bVar3 >> 1);
  *(char *)((int)&param_4[7].vz + 1) = (char)((uint)bVar3 + (uint)bVar1 >> 1);
  bVar1 = *(byte *)(psVar8 + 7);
  bVar2 = *(byte *)(psVar9 + 7);
  bVar3 = *(byte *)(psVar10 + 7);
  *(char *)&param_4[1].pad = (char)((uint)bVar1 + (uint)bVar2 >> 1);
  *(char *)&param_4[4].pad = (char)((uint)bVar2 + (uint)bVar3 >> 1);
  *(char *)&param_4[7].pad = (char)((uint)bVar3 + (uint)bVar1 >> 1);
  if (*param_2 == param_3 + 1) {
    gte_stSXY0();
    gte_stSXY1();
    gte_stSXY2();
    DIVG3A_OBJ_3AC();
    DIVG3A_OBJ_3AC();
    DIVG3A_OBJ_3AC();
    DIVG3A_OBJ_3AC();
  }
  else {
    gte_stSZ1();
    gte_stSZ2();
    gte_stSZ3();
    gte_stSXY0();
    gte_stSXY1();
    gte_stSXY2();
    pSVar7 = param_4 + 0xb;
    param_4[0x15].vz = (short)uVar14;
    param_4[0x15].pad = (short)((uint)uVar14 >> 0x10);
    sVar4 = param_4[9].vy;
    param_4[0x14].vx = param_4[9].vx;
    param_4[0x14].vy = sVar4;
    *(SVECTOR **)&param_4[0x14].vz = param_4;
    *(SVECTOR **)(param_4 + 0x15) = param_4 + 6;
    RCpolyG3A();
    sVar4 = pSVar7[-0xffffffff00000002].pad;
    pSVar7[9].vx = pSVar7[-0xffffffff00000002].vz;
    pSVar7[9].vy = sVar4;
    *(SVECTOR **)&pSVar7[9].vz = pSVar7 + -8;
    *(SVECTOR **)(pSVar7 + 10) = pSVar7 + -0xb;
    RCpolyG3A();
    sVar4 = pSVar7[-0xffffffff00000001].vy;
    pSVar7[9].vx = pSVar7[-0xffffffff00000001].vx;
    pSVar7[9].vy = sVar4;
    *(SVECTOR **)&pSVar7[9].vz = pSVar7 + -5;
    *(SVECTOR **)(pSVar7 + 10) = pSVar7 + -8;
    RCpolyG3A();
    *(SVECTOR **)(pSVar7 + 9) = pSVar7 + -0xb;
    *(SVECTOR **)&pSVar7[9].vz = pSVar7 + -8;
    *(SVECTOR **)(pSVar7 + 10) = pSVar7 + -5;
    RCpolyG3A();
  }
  return param_1;
}

// DIVG3A_OBJ_3AC @ 80077c54
void DIVG3A_OBJ_3AC(uint *param_1,int param_2)

{
  int in_t0;
  int in_t1;
  int in_t2;
  uint uVar1;
  uint uVar2;
  uint uVar3;
  
  *(undefined1 *)(in_t0 + 0xf) = *(undefined1 *)(param_2 + 0x13);
  uVar1 = *(uint *)(in_t1 + 0x10);
  uVar2 = *(uint *)(in_t2 + 0x10);
  param_1[2] = *(uint *)(in_t0 + 0x10);
  param_1[4] = uVar1;
  param_1[6] = uVar2;
  uVar3 = **(uint **)(param_2 + 0x14);
  **(uint **)(param_2 + 0x14) = (uint)param_1 & 0xffffff;
  uVar1 = *(uint *)(in_t1 + 0xc);
  uVar2 = *(uint *)(in_t2 + 0xc);
  param_1[1] = *(uint *)(in_t0 + 0xc);
  param_1[3] = uVar1;
  param_1[5] = uVar2;
  *param_1 = uVar3 | 0x6000000;
  return;
}

// RCpolyGT3 @ 80077cb8
undefined4 RCpolyGT3(undefined4 param_1,int *param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  int iVar7;
  SVECTOR *r0;
  SVECTOR *pSVar8;
  short *psVar9;
  short *psVar10;
  short *psVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  undefined4 uVar15;
  
  r0 = (SVECTOR *)(param_2 + 0x18);
  iVar7 = 0;
  psVar9 = (short *)param_2[0x2a];
  psVar10 = (short *)param_2[0x2b];
  psVar11 = (short *)param_2[0x2c];
  iVar13 = gte_stH();
  uVar12 = iVar13 >> 1;
  if (((*(uint *)(psVar9 + 10) < uVar12) && (*(uint *)(psVar10 + 10) < uVar12)) &&
     (*(uint *)(psVar11 + 10) < uVar12)) {
    return param_1;
  }
  iVar14 = gte_stOFX();
  iVar13 = (iVar14 >> 0x10) + ((uint)param_2[1] >> 1);
  if (((iVar13 < psVar9[8]) && (iVar13 < psVar10[8])) && (iVar13 < psVar11[8])) {
    return param_1;
  }
  iVar13 = (iVar14 >> 0x10) - ((uint)param_2[1] >> 1);
  if (((psVar9[8] < iVar13) && (psVar10[8] < iVar13)) && (psVar11[8] < iVar13)) {
    return param_1;
  }
  iVar14 = gte_stOFY();
  iVar13 = (iVar14 >> 0x10) + ((uint)param_2[2] >> 1);
  if (((iVar13 < psVar9[9]) && (iVar13 < psVar10[9])) && (iVar13 < psVar11[9])) {
    return param_1;
  }
  iVar13 = (iVar14 >> 0x10) - ((uint)param_2[2] >> 1);
  if (((psVar9[9] < iVar13) && (psVar10[9] < iVar13)) && (psVar11[9] < iVar13)) {
    return param_1;
  }
  sVar4 = *psVar9;
  sVar5 = *psVar10;
  sVar6 = *psVar11;
  r0->vx = (short)((int)sVar4 + (int)sVar5 >> 1);
  *(short *)(param_2 + 0x1e) = (short)((int)sVar5 + (int)sVar6 >> 1);
  *(short *)(param_2 + 0x24) = (short)((int)sVar6 + (int)sVar4 >> 1);
  sVar4 = psVar9[1];
  sVar5 = psVar10[1];
  sVar6 = psVar11[1];
  *(short *)((int)param_2 + 0x62) = (short)((int)sVar4 + (int)sVar5 >> 1);
  *(short *)((int)param_2 + 0x7a) = (short)((int)sVar5 + (int)sVar6 >> 1);
  *(short *)((int)param_2 + 0x92) = (short)((int)sVar6 + (int)sVar4 >> 1);
  sVar4 = psVar9[2];
  sVar5 = psVar10[2];
  sVar6 = psVar11[2];
  *(short *)(param_2 + 0x19) = (short)((int)sVar4 + (int)sVar5 >> 1);
  *(short *)(param_2 + 0x1f) = (short)((int)sVar5 + (int)sVar6 >> 1);
  *(short *)(param_2 + 0x25) = (short)((int)sVar6 + (int)sVar4 >> 1);
  uVar15 = 0x80077e88;
  gte_ldv0(r0);
  gte_ldVXY1(r0 + 3);
  gte_ldVZ1(&r0[3].vz);
  gte_ldVXY2(r0 + 6);
  gte_ldVZ2(&r0[6].vz);
  bVar1 = *(byte *)(psVar9 + 4);
  bVar2 = *(byte *)(psVar10 + 4);
  bVar3 = *(byte *)(psVar11 + 4);
  *(char *)&r0[1].vx = (char)((uint)bVar1 + (uint)bVar2 >> 1);
  *(char *)&r0[4].vx = (char)((uint)bVar2 + (uint)bVar3 >> 1);
  *(char *)&r0[7].vx = (char)((uint)bVar3 + (uint)bVar1 >> 1);
  gte_rtpt_b();
  bVar1 = *(byte *)((int)psVar9 + 9);
  bVar2 = *(byte *)((int)psVar10 + 9);
  bVar3 = *(byte *)((int)psVar11 + 9);
  *(char *)((int)&r0[1].vx + 1) = (char)((uint)bVar1 + (uint)bVar2 >> 1);
  *(char *)((int)&r0[4].vx + 1) = (char)((uint)bVar2 + (uint)bVar3 >> 1);
  *(char *)((int)&r0[7].vx + 1) = (char)((uint)bVar3 + (uint)bVar1 >> 1);
  bVar1 = *(byte *)(psVar9 + 6);
  bVar2 = *(byte *)(psVar10 + 6);
  bVar3 = *(byte *)(psVar11 + 6);
  *(char *)&r0[1].vz = (char)((uint)bVar1 + (uint)bVar2 >> 1);
  *(char *)&r0[4].vz = (char)((uint)bVar2 + (uint)bVar3 >> 1);
  *(char *)&r0[7].vz = (char)((uint)bVar3 + (uint)bVar1 >> 1);
  bVar1 = *(byte *)((int)psVar9 + 0xd);
  bVar2 = *(byte *)((int)psVar10 + 0xd);
  bVar3 = *(byte *)((int)psVar11 + 0xd);
  *(char *)((int)&r0[1].vz + 1) = (char)((uint)bVar1 + (uint)bVar2 >> 1);
  *(char *)((int)&r0[4].vz + 1) = (char)((uint)bVar2 + (uint)bVar3 >> 1);
  *(char *)((int)&r0[7].vz + 1) = (char)((uint)bVar3 + (uint)bVar1 >> 1);
  bVar1 = *(byte *)(psVar9 + 7);
  bVar2 = *(byte *)(psVar10 + 7);
  bVar3 = *(byte *)(psVar11 + 7);
  *(char *)&r0[1].pad = (char)((uint)bVar1 + (uint)bVar2 >> 1);
  *(char *)&r0[4].pad = (char)((uint)bVar2 + (uint)bVar3 >> 1);
  *(char *)&r0[7].pad = (char)((uint)bVar3 + (uint)bVar1 >> 1);
  if (*param_2 == iVar7 + 1) {
    gte_stSXY0();
    gte_stSXY1();
    gte_stSXY2();
    DIVGT3A_OBJ_40C();
    DIVGT3A_OBJ_40C();
    DIVGT3A_OBJ_40C();
    DIVGT3A_OBJ_40C();
  }
  else {
    gte_stSZ1();
    gte_stSZ2();
    gte_stSZ3();
    gte_stSXY0();
    gte_stSXY1();
    gte_stSXY2();
    pSVar8 = r0 + 0xb;
    r0[0x15].vz = (short)uVar15;
    r0[0x15].pad = (short)((uint)uVar15 >> 0x10);
    sVar4 = r0[9].vy;
    r0[0x14].vx = r0[9].vx;
    r0[0x14].vy = sVar4;
    *(SVECTOR **)&r0[0x14].vz = r0;
    *(SVECTOR **)(r0 + 0x15) = r0 + 6;
    RCpolyGT3A();
    sVar4 = pSVar8[-0xffffffff00000002].pad;
    pSVar8[9].vx = pSVar8[-0xffffffff00000002].vz;
    pSVar8[9].vy = sVar4;
    *(SVECTOR **)&pSVar8[9].vz = pSVar8 + -8;
    *(SVECTOR **)(pSVar8 + 10) = pSVar8 + -0xb;
    RCpolyGT3A();
    sVar4 = pSVar8[-0xffffffff00000001].vy;
    pSVar8[9].vx = pSVar8[-0xffffffff00000001].vx;
    pSVar8[9].vy = sVar4;
    *(SVECTOR **)&pSVar8[9].vz = pSVar8 + -5;
    *(SVECTOR **)(pSVar8 + 10) = pSVar8 + -8;
    RCpolyGT3A();
    *(SVECTOR **)(pSVar8 + 9) = pSVar8 + -0xb;
    *(SVECTOR **)&pSVar8[9].vz = pSVar8 + -8;
    *(SVECTOR **)(pSVar8 + 10) = pSVar8 + -5;
    RCpolyGT3A();
  }
  return param_1;
}

// RCpolyGT3A @ 80077cc0
undefined4 RCpolyGT3A(undefined4 param_1,int *param_2,int param_3,SVECTOR *param_4)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  SVECTOR *pSVar7;
  short *psVar8;
  short *psVar9;
  short *psVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  undefined4 uVar14;
  
  psVar8 = *(short **)(param_4 + 9);
  psVar9 = *(short **)&param_4[9].vz;
  psVar10 = *(short **)(param_4 + 10);
  iVar12 = gte_stH();
  uVar11 = iVar12 >> 1;
  if (((*(uint *)(psVar8 + 10) < uVar11) && (*(uint *)(psVar9 + 10) < uVar11)) &&
     (*(uint *)(psVar10 + 10) < uVar11)) {
    return param_1;
  }
  iVar13 = gte_stOFX();
  iVar12 = (iVar13 >> 0x10) + ((uint)param_2[1] >> 1);
  if (((iVar12 < psVar8[8]) && (iVar12 < psVar9[8])) && (iVar12 < psVar10[8])) {
    return param_1;
  }
  iVar12 = (iVar13 >> 0x10) - ((uint)param_2[1] >> 1);
  if (((psVar8[8] < iVar12) && (psVar9[8] < iVar12)) && (psVar10[8] < iVar12)) {
    return param_1;
  }
  iVar13 = gte_stOFY();
  iVar12 = (iVar13 >> 0x10) + ((uint)param_2[2] >> 1);
  if (((iVar12 < psVar8[9]) && (iVar12 < psVar9[9])) && (iVar12 < psVar10[9])) {
    return param_1;
  }
  iVar12 = (iVar13 >> 0x10) - ((uint)param_2[2] >> 1);
  if (((psVar8[9] < iVar12) && (psVar9[9] < iVar12)) && (psVar10[9] < iVar12)) {
    return param_1;
  }
  sVar4 = *psVar8;
  sVar5 = *psVar9;
  sVar6 = *psVar10;
  param_4->vx = (short)((int)sVar4 + (int)sVar5 >> 1);
  param_4[3].vx = (short)((int)sVar5 + (int)sVar6 >> 1);
  param_4[6].vx = (short)((int)sVar6 + (int)sVar4 >> 1);
  sVar4 = psVar8[1];
  sVar5 = psVar9[1];
  sVar6 = psVar10[1];
  param_4->vy = (short)((int)sVar4 + (int)sVar5 >> 1);
  param_4[3].vy = (short)((int)sVar5 + (int)sVar6 >> 1);
  param_4[6].vy = (short)((int)sVar6 + (int)sVar4 >> 1);
  sVar4 = psVar8[2];
  sVar5 = psVar9[2];
  sVar6 = psVar10[2];
  param_4->vz = (short)((int)sVar4 + (int)sVar5 >> 1);
  param_4[3].vz = (short)((int)sVar5 + (int)sVar6 >> 1);
  param_4[6].vz = (short)((int)sVar6 + (int)sVar4 >> 1);
  uVar14 = 0x80077e88;
  gte_ldv0(param_4);
  gte_ldVXY1(param_4 + 3);
  gte_ldVZ1(&param_4[3].vz);
  gte_ldVXY2(param_4 + 6);
  gte_ldVZ2(&param_4[6].vz);
  bVar1 = *(byte *)(psVar8 + 4);
  bVar2 = *(byte *)(psVar9 + 4);
  bVar3 = *(byte *)(psVar10 + 4);
  *(char *)&param_4[1].vx = (char)((uint)bVar1 + (uint)bVar2 >> 1);
  *(char *)&param_4[4].vx = (char)((uint)bVar2 + (uint)bVar3 >> 1);
  *(char *)&param_4[7].vx = (char)((uint)bVar3 + (uint)bVar1 >> 1);
  gte_rtpt_b();
  bVar1 = *(byte *)((int)psVar8 + 9);
  bVar2 = *(byte *)((int)psVar9 + 9);
  bVar3 = *(byte *)((int)psVar10 + 9);
  *(char *)((int)&param_4[1].vx + 1) = (char)((uint)bVar1 + (uint)bVar2 >> 1);
  *(char *)((int)&param_4[4].vx + 1) = (char)((uint)bVar2 + (uint)bVar3 >> 1);
  *(char *)((int)&param_4[7].vx + 1) = (char)((uint)bVar3 + (uint)bVar1 >> 1);
  bVar1 = *(byte *)(psVar8 + 6);
  bVar2 = *(byte *)(psVar9 + 6);
  bVar3 = *(byte *)(psVar10 + 6);
  *(char *)&param_4[1].vz = (char)((uint)bVar1 + (uint)bVar2 >> 1);
  *(char *)&param_4[4].vz = (char)((uint)bVar2 + (uint)bVar3 >> 1);
  *(char *)&param_4[7].vz = (char)((uint)bVar3 + (uint)bVar1 >> 1);
  bVar1 = *(byte *)((int)psVar8 + 0xd);
  bVar2 = *(byte *)((int)psVar9 + 0xd);
  bVar3 = *(byte *)((int)psVar10 + 0xd);
  *(char *)((int)&param_4[1].vz + 1) = (char)((uint)bVar1 + (uint)bVar2 >> 1);
  *(char *)((int)&param_4[4].vz + 1) = (char)((uint)bVar2 + (uint)bVar3 >> 1);
  *(char *)((int)&param_4[7].vz + 1) = (char)((uint)bVar3 + (uint)bVar1 >> 1);
  bVar1 = *(byte *)(psVar8 + 7);
  bVar2 = *(byte *)(psVar9 + 7);
  bVar3 = *(byte *)(psVar10 + 7);
  *(char *)&param_4[1].pad = (char)((uint)bVar1 + (uint)bVar2 >> 1);
  *(char *)&param_4[4].pad = (char)((uint)bVar2 + (uint)bVar3 >> 1);
  *(char *)&param_4[7].pad = (char)((uint)bVar3 + (uint)bVar1 >> 1);
  if (*param_2 == param_3 + 1) {
    gte_stSXY0();
    gte_stSXY1();
    gte_stSXY2();
    DIVGT3A_OBJ_40C();
    DIVGT3A_OBJ_40C();
    DIVGT3A_OBJ_40C();
    DIVGT3A_OBJ_40C();
  }
  else {
    gte_stSZ1();
    gte_stSZ2();
    gte_stSZ3();
    gte_stSXY0();
    gte_stSXY1();
    gte_stSXY2();
    pSVar7 = param_4 + 0xb;
    param_4[0x15].vz = (short)uVar14;
    param_4[0x15].pad = (short)((uint)uVar14 >> 0x10);
    sVar4 = param_4[9].vy;
    param_4[0x14].vx = param_4[9].vx;
    param_4[0x14].vy = sVar4;
    *(SVECTOR **)&param_4[0x14].vz = param_4;
    *(SVECTOR **)(param_4 + 0x15) = param_4 + 6;
    RCpolyGT3A();
    sVar4 = pSVar7[-0xffffffff00000002].pad;
    pSVar7[9].vx = pSVar7[-0xffffffff00000002].vz;
    pSVar7[9].vy = sVar4;
    *(SVECTOR **)&pSVar7[9].vz = pSVar7 + -8;
    *(SVECTOR **)(pSVar7 + 10) = pSVar7 + -0xb;
    RCpolyGT3A();
    sVar4 = pSVar7[-0xffffffff00000001].vy;
    pSVar7[9].vx = pSVar7[-0xffffffff00000001].vx;
    pSVar7[9].vy = sVar4;
    *(SVECTOR **)&pSVar7[9].vz = pSVar7 + -5;
    *(SVECTOR **)(pSVar7 + 10) = pSVar7 + -8;
    RCpolyGT3A();
    *(SVECTOR **)(pSVar7 + 9) = pSVar7 + -0xb;
    *(SVECTOR **)&pSVar7[9].vz = pSVar7 + -8;
    *(SVECTOR **)(pSVar7 + 10) = pSVar7 + -5;
    RCpolyGT3A();
  }
  return param_1;
}

// DIVGT3A_OBJ_40C @ 800780c4
void DIVGT3A_OBJ_40C(uint *param_1,int param_2)

{
  undefined1 uVar1;
  ushort uVar2;
  ushort uVar3;
  ushort uVar4;
  int in_t0;
  int in_t1;
  int in_t2;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  
  uVar2 = *(ushort *)(param_2 + 0xe);
  uVar3 = *(ushort *)(in_t1 + 8);
  uVar4 = *(ushort *)(in_t2 + 8);
  uVar1 = *(undefined1 *)(param_2 + 0x13);
  param_1[3] = (uint)*(ushort *)(in_t0 + 8) + (uint)*(ushort *)(param_2 + 0xc) * 0x10000;
  param_1[6] = (uint)uVar3 + (uint)uVar2 * 0x10000;
  param_1[9] = (uint)uVar4;
  *(undefined1 *)(in_t0 + 0xf) = uVar1;
  uVar5 = *(uint *)(in_t1 + 0x10);
  uVar6 = *(uint *)(in_t2 + 0x10);
  param_1[2] = *(uint *)(in_t0 + 0x10);
  param_1[5] = uVar5;
  param_1[8] = uVar6;
  uVar7 = **(uint **)(param_2 + 0x14);
  **(uint **)(param_2 + 0x14) = (uint)param_1 & 0xffffff;
  uVar5 = *(uint *)(in_t1 + 0xc);
  uVar6 = *(uint *)(in_t2 + 0xc);
  param_1[1] = *(uint *)(in_t0 + 0xc);
  param_1[4] = uVar5;
  param_1[7] = uVar6;
  *param_1 = uVar7 | 0x9000000;
  return;
}

// RCpolyF4 @ 80078158
undefined4 RCpolyF4(undefined4 param_1,int *param_2)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  int iVar6;
  SVECTOR *r0;
  short *psVar7;
  short *psVar8;
  short *psVar9;
  short *psVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  undefined4 uVar15;
  
  r0 = (SVECTOR *)(param_2 + 0x1e);
  iVar6 = 0;
  psVar7 = (short *)param_2[0x3c];
  psVar8 = (short *)param_2[0x3d];
  psVar9 = (short *)param_2[0x3e];
  psVar10 = (short *)param_2[0x3f];
  iVar12 = gte_stH();
  uVar11 = iVar12 >> 1;
  if ((((*(uint *)(psVar7 + 10) < uVar11) && (*(uint *)(psVar8 + 10) < uVar11)) &&
      (*(uint *)(psVar9 + 10) < uVar11)) && (*(uint *)(psVar10 + 10) < uVar11)) {
    return param_1;
  }
  iVar13 = gte_stOFX();
  iVar12 = (iVar13 >> 0x10) + ((uint)param_2[1] >> 1);
  if (((iVar12 < psVar7[8]) && (iVar12 < psVar8[8])) &&
     ((iVar12 < psVar9[8] && (iVar12 < psVar10[8])))) {
    return param_1;
  }
  iVar12 = (iVar13 >> 0x10) - ((uint)param_2[1] >> 1);
  if (((psVar7[8] < iVar12) && (psVar8[8] < iVar12)) &&
     ((psVar9[8] < iVar12 && (psVar10[8] < iVar12)))) {
    return param_1;
  }
  iVar13 = gte_stOFY();
  iVar12 = (iVar13 >> 0x10) + ((uint)param_2[2] >> 1);
  if ((((iVar12 < psVar7[9]) && (iVar12 < psVar8[9])) && (iVar12 < psVar9[9])) &&
     (iVar12 < psVar10[9])) {
    return param_1;
  }
  iVar12 = (iVar13 >> 0x10) - ((uint)param_2[2] >> 1);
  if (((psVar7[9] < iVar12) && (psVar8[9] < iVar12)) &&
     ((psVar9[9] < iVar12 && (psVar10[9] < iVar12)))) {
    return param_1;
  }
  sVar1 = *psVar7;
  sVar2 = psVar7[1];
  sVar3 = psVar7[2];
  sVar4 = psVar8[1];
  sVar5 = psVar8[2];
  r0->vx = (short)((int)sVar1 + (int)*psVar8 >> 1);
  *(short *)((int)param_2 + 0x7a) = (short)((int)sVar2 + (int)sVar4 >> 1);
  *(short *)(param_2 + 0x1f) = (short)((int)sVar3 + (int)sVar5 >> 1);
  iVar12 = (int)*psVar9;
  iVar13 = (int)psVar9[1];
  iVar14 = (int)psVar9[2];
  *(short *)(param_2 + 0x24) = (short)(sVar1 + iVar12 >> 1);
  *(short *)((int)param_2 + 0x92) = (short)(sVar2 + iVar13 >> 1);
  *(short *)(param_2 + 0x25) = (short)(sVar3 + iVar14 >> 1);
  uVar15 = 0x8007833c;
  gte_ldv0(r0);
  gte_ldVXY1(r0 + 3);
  gte_ldVZ1(&r0[3].vz);
  gte_rtpt_b();
  sVar1 = *psVar10;
  sVar2 = psVar10[1];
  sVar3 = psVar10[2];
  r0[9].vx = (short)(sVar1 + iVar12 >> 1);
  r0[9].vy = (short)(sVar2 + iVar13 >> 1);
  r0[9].vz = (short)(sVar3 + iVar14 >> 1);
  sVar4 = psVar8[1];
  sVar5 = psVar8[2];
  r0[6].vx = (short)((int)sVar1 + (int)*psVar8 >> 1);
  r0[6].vy = (short)((int)sVar2 + (int)sVar4 >> 1);
  r0[6].vz = (short)((int)sVar3 + (int)sVar5 >> 1);
  sVar1 = r0->vy;
  sVar2 = r0->vz;
  sVar3 = r0[9].vy;
  sVar4 = r0[9].vz;
  r0[0xc].vx = (short)((int)r0->vx + (int)r0[9].vx >> 1);
  r0[0xc].vy = (short)((int)sVar1 + (int)sVar3 >> 1);
  r0[0xc].vz = (short)((int)sVar2 + (int)sVar4 >> 1);
  gte_stSXY0();
  gte_stSXY1();
  gte_stSZ1();
  gte_stSZ2();
  gte_ldVXY0(r0 + 6);
  gte_ldVZ0(&r0[6].vz);
  gte_ldVXY1(r0 + 9);
  gte_ldVZ1(&r0[9].vz);
  gte_ldVXY2(r0 + 0xc);
  gte_ldVZ2(&r0[0xc].vz);
  gte_rtpt_b();
  if (*param_2 == iVar6 + 1) {
    gte_stSXY0();
    gte_stSXY1();
    gte_stSXY2();
    DIVF4A_OBJ_428();
    DIVF4A_OBJ_428();
    DIVF4A_OBJ_428();
    DIVF4A_OBJ_428();
  }
  else {
    psVar7 = &r0[0x11].vz;
    r0[0x22].vz = (short)uVar15;
    r0[0x22].pad = (short)((uint)uVar15 >> 0x10);
    sVar1 = r0[0xf].vy;
    r0[0x20].vz = r0[0xf].vx;
    r0[0x20].pad = sVar1;
    *(SVECTOR **)(r0 + 0x21) = r0;
    *(SVECTOR **)&r0[0x21].vz = r0 + 3;
    *(SVECTOR **)(r0 + 0x22) = r0 + 0xc;
    gte_stSXY0();
    gte_stSXY1();
    gte_stSXY2();
    gte_stSZ1();
    gte_stSZ2();
    gte_stSZ3();
    RCpolyF4A();
    *(undefined4 *)(psVar7 + 0x3c) = *(undefined4 *)(psVar7 + -8);
    *(short **)(psVar7 + 0x3e) = psVar7 + -0x2e;
    *(short **)(psVar7 + 0x40) = psVar7 + -0x46;
    *(short **)(psVar7 + 0x42) = psVar7 + -0x16;
    RCpolyF4A();
    *(undefined4 *)(psVar7 + 0x3c) = *(undefined4 *)(psVar7 + -6);
    *(short **)(psVar7 + 0x3e) = psVar7 + -0x3a;
    *(short **)(psVar7 + 0x40) = psVar7 + -0x22;
    *(short **)(psVar7 + 0x42) = psVar7 + -0x16;
    RCpolyF4A();
    *(undefined4 *)(psVar7 + 0x3c) = *(undefined4 *)(psVar7 + -4);
    *(short **)(psVar7 + 0x3e) = psVar7 + -0x22;
    *(short **)(psVar7 + 0x40) = psVar7 + -0x2e;
    *(short **)(psVar7 + 0x42) = psVar7 + -0x16;
    RCpolyF4A();
  }
  return param_1;
}

// RCpolyF4A @ 80078160
undefined4 RCpolyF4A(undefined4 param_1,int *param_2,int param_3,SVECTOR *param_4)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  short *psVar6;
  short *psVar7;
  short *psVar8;
  short *psVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  undefined4 uVar14;
  
  psVar6 = *(short **)(param_4 + 0xf);
  psVar7 = *(short **)&param_4[0xf].vz;
  psVar8 = *(short **)(param_4 + 0x10);
  psVar9 = *(short **)&param_4[0x10].vz;
  iVar11 = gte_stH();
  uVar10 = iVar11 >> 1;
  if ((((*(uint *)(psVar6 + 10) < uVar10) && (*(uint *)(psVar7 + 10) < uVar10)) &&
      (*(uint *)(psVar8 + 10) < uVar10)) && (*(uint *)(psVar9 + 10) < uVar10)) {
    return param_1;
  }
  iVar12 = gte_stOFX();
  iVar11 = (iVar12 >> 0x10) + ((uint)param_2[1] >> 1);
  if (((iVar11 < psVar6[8]) && (iVar11 < psVar7[8])) &&
     ((iVar11 < psVar8[8] && (iVar11 < psVar9[8])))) {
    return param_1;
  }
  iVar11 = (iVar12 >> 0x10) - ((uint)param_2[1] >> 1);
  if (((psVar6[8] < iVar11) && (psVar7[8] < iVar11)) &&
     ((psVar8[8] < iVar11 && (psVar9[8] < iVar11)))) {
    return param_1;
  }
  iVar12 = gte_stOFY();
  iVar11 = (iVar12 >> 0x10) + ((uint)param_2[2] >> 1);
  if ((((iVar11 < psVar6[9]) && (iVar11 < psVar7[9])) && (iVar11 < psVar8[9])) &&
     (iVar11 < psVar9[9])) {
    return param_1;
  }
  iVar11 = (iVar12 >> 0x10) - ((uint)param_2[2] >> 1);
  if (((psVar6[9] < iVar11) && (psVar7[9] < iVar11)) &&
     ((psVar8[9] < iVar11 && (psVar9[9] < iVar11)))) {
    return param_1;
  }
  sVar1 = *psVar6;
  sVar2 = psVar6[1];
  sVar3 = psVar6[2];
  sVar4 = psVar7[1];
  sVar5 = psVar7[2];
  param_4->vx = (short)((int)sVar1 + (int)*psVar7 >> 1);
  param_4->vy = (short)((int)sVar2 + (int)sVar4 >> 1);
  param_4->vz = (short)((int)sVar3 + (int)sVar5 >> 1);
  iVar11 = (int)*psVar8;
  iVar12 = (int)psVar8[1];
  iVar13 = (int)psVar8[2];
  param_4[3].vx = (short)(sVar1 + iVar11 >> 1);
  param_4[3].vy = (short)(sVar2 + iVar12 >> 1);
  param_4[3].vz = (short)(sVar3 + iVar13 >> 1);
  uVar14 = 0x8007833c;
  gte_ldv0(param_4);
  gte_ldVXY1(param_4 + 3);
  gte_ldVZ1(&param_4[3].vz);
  gte_rtpt_b();
  sVar1 = *psVar9;
  sVar2 = psVar9[1];
  sVar3 = psVar9[2];
  param_4[9].vx = (short)(sVar1 + iVar11 >> 1);
  param_4[9].vy = (short)(sVar2 + iVar12 >> 1);
  param_4[9].vz = (short)(sVar3 + iVar13 >> 1);
  sVar4 = psVar7[1];
  sVar5 = psVar7[2];
  param_4[6].vx = (short)((int)sVar1 + (int)*psVar7 >> 1);
  param_4[6].vy = (short)((int)sVar2 + (int)sVar4 >> 1);
  param_4[6].vz = (short)((int)sVar3 + (int)sVar5 >> 1);
  sVar1 = param_4->vy;
  sVar2 = param_4->vz;
  sVar3 = param_4[9].vy;
  sVar4 = param_4[9].vz;
  param_4[0xc].vx = (short)((int)param_4->vx + (int)param_4[9].vx >> 1);
  param_4[0xc].vy = (short)((int)sVar1 + (int)sVar3 >> 1);
  param_4[0xc].vz = (short)((int)sVar2 + (int)sVar4 >> 1);
  gte_stSXY0();
  gte_stSXY1();
  gte_stSZ1();
  gte_stSZ2();
  gte_ldVXY0(param_4 + 6);
  gte_ldVZ0(&param_4[6].vz);
  gte_ldVXY1(param_4 + 9);
  gte_ldVZ1(&param_4[9].vz);
  gte_ldVXY2(param_4 + 0xc);
  gte_ldVZ2(&param_4[0xc].vz);
  gte_rtpt_b();
  if (*param_2 == param_3 + 1) {
    gte_stSXY0();
    gte_stSXY1();
    gte_stSXY2();
    DIVF4A_OBJ_428();
    DIVF4A_OBJ_428();
    DIVF4A_OBJ_428();
    DIVF4A_OBJ_428();
  }
  else {
    psVar6 = &param_4[0x11].vz;
    param_4[0x22].vz = (short)uVar14;
    param_4[0x22].pad = (short)((uint)uVar14 >> 0x10);
    sVar1 = param_4[0xf].vy;
    param_4[0x20].vz = param_4[0xf].vx;
    param_4[0x20].pad = sVar1;
    *(SVECTOR **)(param_4 + 0x21) = param_4;
    *(SVECTOR **)&param_4[0x21].vz = param_4 + 3;
    *(SVECTOR **)(param_4 + 0x22) = param_4 + 0xc;
    gte_stSXY0();
    gte_stSXY1();
    gte_stSXY2();
    gte_stSZ1();
    gte_stSZ2();
    gte_stSZ3();
    RCpolyF4A();
    *(undefined4 *)(psVar6 + 0x3c) = *(undefined4 *)(psVar6 + -8);
    *(short **)(psVar6 + 0x3e) = psVar6 + -0x2e;
    *(short **)(psVar6 + 0x40) = psVar6 + -0x46;
    *(short **)(psVar6 + 0x42) = psVar6 + -0x16;
    RCpolyF4A();
    *(undefined4 *)(psVar6 + 0x3c) = *(undefined4 *)(psVar6 + -6);
    *(short **)(psVar6 + 0x3e) = psVar6 + -0x3a;
    *(short **)(psVar6 + 0x40) = psVar6 + -0x22;
    *(short **)(psVar6 + 0x42) = psVar6 + -0x16;
    RCpolyF4A();
    *(undefined4 *)(psVar6 + 0x3c) = *(undefined4 *)(psVar6 + -4);
    *(short **)(psVar6 + 0x3e) = psVar6 + -0x22;
    *(short **)(psVar6 + 0x40) = psVar6 + -0x2e;
    *(short **)(psVar6 + 0x42) = psVar6 + -0x16;
    RCpolyF4A();
  }
  return param_1;
}

// DIVF4A_OBJ_428 @ 80078580
void DIVF4A_OBJ_428(uint *param_1,int param_2)

{
  int in_t0;
  int in_t1;
  int in_t2;
  int in_t3;
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  uVar1 = *(uint *)(in_t0 + 0x10);
  uVar2 = *(uint *)(in_t1 + 0x10);
  uVar3 = *(uint *)(in_t2 + 0x10);
  uVar4 = *(uint *)(in_t3 + 0x10);
  param_1[1] = *(uint *)(param_2 + 0x10);
  param_1[2] = uVar1;
  param_1[3] = uVar2;
  param_1[4] = uVar3;
  param_1[5] = uVar4;
  uVar1 = **(uint **)(param_2 + 0x14);
  **(uint **)(param_2 + 0x14) = (uint)param_1 & 0xffffff;
  *param_1 = uVar1 | 0x5000000;
  return;
}

// RCpolyFT4 @ 800785d8
undefined4 RCpolyFT4(undefined4 param_1,int *param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  short sVar8;
  int iVar9;
  SVECTOR *r0;
  short *psVar10;
  short *psVar11;
  short *psVar12;
  short *psVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  undefined4 uVar17;
  
  r0 = (SVECTOR *)(param_2 + 0x1e);
  iVar9 = 0;
  psVar10 = (short *)param_2[0x3c];
  psVar11 = (short *)param_2[0x3d];
  psVar12 = (short *)param_2[0x3e];
  psVar13 = (short *)param_2[0x3f];
  iVar15 = gte_stH();
  uVar14 = iVar15 >> 1;
  if ((((*(uint *)(psVar10 + 10) < uVar14) && (*(uint *)(psVar11 + 10) < uVar14)) &&
      (*(uint *)(psVar12 + 10) < uVar14)) && (*(uint *)(psVar13 + 10) < uVar14)) {
    return param_1;
  }
  iVar16 = gte_stOFX();
  iVar15 = (iVar16 >> 0x10) + ((uint)param_2[1] >> 1);
  if (((iVar15 < psVar10[8]) && (iVar15 < psVar11[8])) &&
     ((iVar15 < psVar12[8] && (iVar15 < psVar13[8])))) {
    return param_1;
  }
  iVar15 = (iVar16 >> 0x10) - ((uint)param_2[1] >> 1);
  if (((psVar10[8] < iVar15) && (psVar11[8] < iVar15)) &&
     ((psVar12[8] < iVar15 && (psVar13[8] < iVar15)))) {
    return param_1;
  }
  iVar16 = gte_stOFY();
  iVar15 = (iVar16 >> 0x10) + ((uint)param_2[2] >> 1);
  if ((((iVar15 < psVar10[9]) && (iVar15 < psVar11[9])) && (iVar15 < psVar12[9])) &&
     (iVar15 < psVar13[9])) {
    return param_1;
  }
  iVar15 = (iVar16 >> 0x10) - ((uint)param_2[2] >> 1);
  if (((psVar10[9] < iVar15) && (psVar11[9] < iVar15)) &&
     ((psVar12[9] < iVar15 && (psVar13[9] < iVar15)))) {
    return param_1;
  }
  sVar5 = *psVar10;
  sVar6 = *psVar11;
  sVar7 = *psVar12;
  sVar8 = *psVar13;
  *(short *)(param_2 + 0x2a) = (short)((int)sVar8 + (int)sVar6 >> 1);
  *(short *)(param_2 + 0x24) = (short)((int)sVar5 + (int)sVar7 >> 1);
  iVar15 = (int)sVar5 + (int)sVar6;
  iVar16 = (int)sVar8 + (int)sVar7;
  r0->vx = (short)(iVar15 >> 1);
  *(short *)(param_2 + 0x30) = (short)(iVar16 >> 1);
  *(short *)(param_2 + 0x36) = (short)(iVar15 + iVar16 >> 2);
  sVar5 = psVar10[1];
  sVar6 = psVar11[1];
  sVar7 = psVar12[1];
  sVar8 = psVar13[1];
  *(short *)((int)param_2 + 0xaa) = (short)((int)sVar8 + (int)sVar6 >> 1);
  *(short *)((int)param_2 + 0x92) = (short)((int)sVar5 + (int)sVar7 >> 1);
  iVar15 = (int)sVar5 + (int)sVar6;
  iVar16 = (int)sVar8 + (int)sVar7;
  *(short *)((int)param_2 + 0x7a) = (short)(iVar15 >> 1);
  *(short *)((int)param_2 + 0xc2) = (short)(iVar16 >> 1);
  *(short *)((int)param_2 + 0xda) = (short)(iVar15 + iVar16 >> 2);
  sVar5 = psVar10[2];
  sVar6 = psVar11[2];
  sVar7 = psVar12[2];
  sVar8 = psVar13[2];
  *(short *)(param_2 + 0x2b) = (short)((int)sVar8 + (int)sVar6 >> 1);
  *(short *)(param_2 + 0x25) = (short)((int)sVar5 + (int)sVar7 >> 1);
  iVar15 = (int)sVar5 + (int)sVar6;
  iVar16 = (int)sVar8 + (int)sVar7;
  *(short *)(param_2 + 0x1f) = (short)(iVar15 >> 1);
  *(short *)(param_2 + 0x31) = (short)(iVar16 >> 1);
  *(short *)(param_2 + 0x37) = (short)(iVar15 + iVar16 >> 2);
  uVar17 = 0x80078834;
  gte_ldv0(r0);
  gte_ldVXY1(r0 + 3);
  gte_ldVZ1(&r0[3].vz);
  gte_ldVXY2(r0 + 0xc);
  gte_ldVZ2(&r0[0xc].vz);
  bVar1 = *(byte *)(psVar10 + 4);
  gte_rtpt_b();
  bVar2 = *(byte *)(psVar11 + 4);
  bVar3 = *(byte *)(psVar12 + 4);
  bVar4 = *(byte *)(psVar13 + 4);
  *(char *)&r0[7].vx = (char)((int)((uint)bVar4 + (uint)bVar2) >> 1);
  *(char *)&r0[4].vx = (char)((int)((uint)bVar1 + (uint)bVar3) >> 1);
  iVar15 = (uint)bVar1 + (uint)bVar2;
  iVar16 = (uint)bVar4 + (uint)bVar3;
  *(char *)&r0[1].vx = (char)(iVar15 >> 1);
  *(char *)&r0[10].vx = (char)(iVar16 >> 1);
  *(char *)&r0[0xd].vx = (char)(iVar15 + iVar16 >> 2);
  gte_stSXY0();
  gte_stSXY1();
  gte_stSXY2();
  gte_stSZ1();
  gte_stSZ2();
  gte_stSZ3();
  gte_ldVXY0(r0 + 6);
  gte_ldVZ0(&r0[6].vz);
  gte_ldVXY1(r0 + 9);
  gte_ldVZ1(&r0[9].vz);
  bVar1 = *(byte *)((int)psVar10 + 9);
  gte_rtpt_b();
  bVar2 = *(byte *)((int)psVar11 + 9);
  bVar3 = *(byte *)((int)psVar12 + 9);
  bVar4 = *(byte *)((int)psVar13 + 9);
  *(char *)((int)&r0[7].vx + 1) = (char)((int)((uint)bVar4 + (uint)bVar2) >> 1);
  *(char *)((int)&r0[4].vx + 1) = (char)((int)((uint)bVar1 + (uint)bVar3) >> 1);
  iVar15 = (uint)bVar1 + (uint)bVar2;
  iVar16 = (uint)bVar4 + (uint)bVar3;
  *(char *)((int)&r0[1].vx + 1) = (char)(iVar15 >> 1);
  *(char *)((int)&r0[10].vx + 1) = (char)(iVar16 >> 1);
  *(char *)((int)&r0[0xd].vx + 1) = (char)(iVar15 + iVar16 >> 2);
  if (*param_2 == iVar9 + 1) {
    gte_stSXY0();
    gte_stSXY1();
    DIVFT4A_OBJ_490();
    DIVFT4A_OBJ_490();
    DIVFT4A_OBJ_490();
    DIVFT4A_OBJ_490();
  }
  else {
    psVar10 = &r0[0x11].vz;
    r0[0x22].vz = (short)uVar17;
    r0[0x22].pad = (short)((uint)uVar17 >> 0x10);
    sVar5 = r0[0xf].vy;
    r0[0x20].vz = r0[0xf].vx;
    r0[0x20].pad = sVar5;
    *(SVECTOR **)(r0 + 0x21) = r0;
    *(SVECTOR **)&r0[0x21].vz = r0 + 3;
    *(SVECTOR **)(r0 + 0x22) = r0 + 0xc;
    gte_stSXY0();
    gte_stSXY1();
    gte_stSZ1();
    gte_stSZ2();
    RCpolyFT4A();
    *(undefined4 *)(psVar10 + 0x3c) = *(undefined4 *)(psVar10 + -8);
    *(short **)(psVar10 + 0x3e) = psVar10 + -0x2e;
    *(short **)(psVar10 + 0x40) = psVar10 + -0x46;
    *(short **)(psVar10 + 0x42) = psVar10 + -0x16;
    RCpolyFT4A();
    *(undefined4 *)(psVar10 + 0x3c) = *(undefined4 *)(psVar10 + -6);
    *(short **)(psVar10 + 0x3e) = psVar10 + -0x3a;
    *(short **)(psVar10 + 0x40) = psVar10 + -0x22;
    *(short **)(psVar10 + 0x42) = psVar10 + -0x16;
    RCpolyFT4A();
    *(undefined4 *)(psVar10 + 0x3c) = *(undefined4 *)(psVar10 + -4);
    *(short **)(psVar10 + 0x3e) = psVar10 + -0x22;
    *(short **)(psVar10 + 0x40) = psVar10 + -0x2e;
    *(short **)(psVar10 + 0x42) = psVar10 + -0x16;
    RCpolyFT4A();
  }
  return param_1;
}

// RCpolyFT4A @ 800785e0
undefined4 RCpolyFT4A(undefined4 param_1,int *param_2,int param_3,SVECTOR *param_4)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  short sVar8;
  short *psVar9;
  short *psVar10;
  short *psVar11;
  short *psVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  undefined4 uVar16;
  
  psVar9 = *(short **)(param_4 + 0xf);
  psVar10 = *(short **)&param_4[0xf].vz;
  psVar11 = *(short **)(param_4 + 0x10);
  psVar12 = *(short **)&param_4[0x10].vz;
  iVar14 = gte_stH();
  uVar13 = iVar14 >> 1;
  if ((((*(uint *)(psVar9 + 10) < uVar13) && (*(uint *)(psVar10 + 10) < uVar13)) &&
      (*(uint *)(psVar11 + 10) < uVar13)) && (*(uint *)(psVar12 + 10) < uVar13)) {
    return param_1;
  }
  iVar15 = gte_stOFX();
  iVar14 = (iVar15 >> 0x10) + ((uint)param_2[1] >> 1);
  if (((iVar14 < psVar9[8]) && (iVar14 < psVar10[8])) &&
     ((iVar14 < psVar11[8] && (iVar14 < psVar12[8])))) {
    return param_1;
  }
  iVar14 = (iVar15 >> 0x10) - ((uint)param_2[1] >> 1);
  if (((psVar9[8] < iVar14) && (psVar10[8] < iVar14)) &&
     ((psVar11[8] < iVar14 && (psVar12[8] < iVar14)))) {
    return param_1;
  }
  iVar15 = gte_stOFY();
  iVar14 = (iVar15 >> 0x10) + ((uint)param_2[2] >> 1);
  if ((((iVar14 < psVar9[9]) && (iVar14 < psVar10[9])) && (iVar14 < psVar11[9])) &&
     (iVar14 < psVar12[9])) {
    return param_1;
  }
  iVar14 = (iVar15 >> 0x10) - ((uint)param_2[2] >> 1);
  if (((psVar9[9] < iVar14) && (psVar10[9] < iVar14)) &&
     ((psVar11[9] < iVar14 && (psVar12[9] < iVar14)))) {
    return param_1;
  }
  sVar5 = *psVar9;
  sVar6 = *psVar10;
  sVar7 = *psVar11;
  sVar8 = *psVar12;
  param_4[6].vx = (short)((int)sVar8 + (int)sVar6 >> 1);
  param_4[3].vx = (short)((int)sVar5 + (int)sVar7 >> 1);
  iVar14 = (int)sVar5 + (int)sVar6;
  iVar15 = (int)sVar8 + (int)sVar7;
  param_4->vx = (short)(iVar14 >> 1);
  param_4[9].vx = (short)(iVar15 >> 1);
  param_4[0xc].vx = (short)(iVar14 + iVar15 >> 2);
  sVar5 = psVar9[1];
  sVar6 = psVar10[1];
  sVar7 = psVar11[1];
  sVar8 = psVar12[1];
  param_4[6].vy = (short)((int)sVar8 + (int)sVar6 >> 1);
  param_4[3].vy = (short)((int)sVar5 + (int)sVar7 >> 1);
  iVar14 = (int)sVar5 + (int)sVar6;
  iVar15 = (int)sVar8 + (int)sVar7;
  param_4->vy = (short)(iVar14 >> 1);
  param_4[9].vy = (short)(iVar15 >> 1);
  param_4[0xc].vy = (short)(iVar14 + iVar15 >> 2);
  sVar5 = psVar9[2];
  sVar6 = psVar10[2];
  sVar7 = psVar11[2];
  sVar8 = psVar12[2];
  param_4[6].vz = (short)((int)sVar8 + (int)sVar6 >> 1);
  param_4[3].vz = (short)((int)sVar5 + (int)sVar7 >> 1);
  iVar14 = (int)sVar5 + (int)sVar6;
  iVar15 = (int)sVar8 + (int)sVar7;
  param_4->vz = (short)(iVar14 >> 1);
  param_4[9].vz = (short)(iVar15 >> 1);
  param_4[0xc].vz = (short)(iVar14 + iVar15 >> 2);
  uVar16 = 0x80078834;
  gte_ldv0(param_4);
  gte_ldVXY1(param_4 + 3);
  gte_ldVZ1(&param_4[3].vz);
  gte_ldVXY2(param_4 + 0xc);
  gte_ldVZ2(&param_4[0xc].vz);
  bVar1 = *(byte *)(psVar9 + 4);
  gte_rtpt_b();
  bVar2 = *(byte *)(psVar10 + 4);
  bVar3 = *(byte *)(psVar11 + 4);
  bVar4 = *(byte *)(psVar12 + 4);
  *(char *)&param_4[7].vx = (char)((int)((uint)bVar4 + (uint)bVar2) >> 1);
  *(char *)&param_4[4].vx = (char)((int)((uint)bVar1 + (uint)bVar3) >> 1);
  iVar14 = (uint)bVar1 + (uint)bVar2;
  iVar15 = (uint)bVar4 + (uint)bVar3;
  *(char *)&param_4[1].vx = (char)(iVar14 >> 1);
  *(char *)&param_4[10].vx = (char)(iVar15 >> 1);
  *(char *)&param_4[0xd].vx = (char)(iVar14 + iVar15 >> 2);
  gte_stSXY0();
  gte_stSXY1();
  gte_stSXY2();
  gte_stSZ1();
  gte_stSZ2();
  gte_stSZ3();
  gte_ldVXY0(param_4 + 6);
  gte_ldVZ0(&param_4[6].vz);
  gte_ldVXY1(param_4 + 9);
  gte_ldVZ1(&param_4[9].vz);
  bVar1 = *(byte *)((int)psVar9 + 9);
  gte_rtpt_b();
  bVar2 = *(byte *)((int)psVar10 + 9);
  bVar3 = *(byte *)((int)psVar11 + 9);
  bVar4 = *(byte *)((int)psVar12 + 9);
  *(char *)((int)&param_4[7].vx + 1) = (char)((int)((uint)bVar4 + (uint)bVar2) >> 1);
  *(char *)((int)&param_4[4].vx + 1) = (char)((int)((uint)bVar1 + (uint)bVar3) >> 1);
  iVar14 = (uint)bVar1 + (uint)bVar2;
  iVar15 = (uint)bVar4 + (uint)bVar3;
  *(char *)((int)&param_4[1].vx + 1) = (char)(iVar14 >> 1);
  *(char *)((int)&param_4[10].vx + 1) = (char)(iVar15 >> 1);
  *(char *)((int)&param_4[0xd].vx + 1) = (char)(iVar14 + iVar15 >> 2);
  if (*param_2 == param_3 + 1) {
    gte_stSXY0();
    gte_stSXY1();
    DIVFT4A_OBJ_490();
    DIVFT4A_OBJ_490();
    DIVFT4A_OBJ_490();
    DIVFT4A_OBJ_490();
  }
  else {
    psVar9 = &param_4[0x11].vz;
    param_4[0x22].vz = (short)uVar16;
    param_4[0x22].pad = (short)((uint)uVar16 >> 0x10);
    sVar5 = param_4[0xf].vy;
    param_4[0x20].vz = param_4[0xf].vx;
    param_4[0x20].pad = sVar5;
    *(SVECTOR **)(param_4 + 0x21) = param_4;
    *(SVECTOR **)&param_4[0x21].vz = param_4 + 3;
    *(SVECTOR **)(param_4 + 0x22) = param_4 + 0xc;
    gte_stSXY0();
    gte_stSXY1();
    gte_stSZ1();
    gte_stSZ2();
    RCpolyFT4A();
    *(undefined4 *)(psVar9 + 0x3c) = *(undefined4 *)(psVar9 + -8);
    *(short **)(psVar9 + 0x3e) = psVar9 + -0x2e;
    *(short **)(psVar9 + 0x40) = psVar9 + -0x46;
    *(short **)(psVar9 + 0x42) = psVar9 + -0x16;
    RCpolyFT4A();
    *(undefined4 *)(psVar9 + 0x3c) = *(undefined4 *)(psVar9 + -6);
    *(short **)(psVar9 + 0x3e) = psVar9 + -0x3a;
    *(short **)(psVar9 + 0x40) = psVar9 + -0x22;
    *(short **)(psVar9 + 0x42) = psVar9 + -0x16;
    RCpolyFT4A();
    *(undefined4 *)(psVar9 + 0x3c) = *(undefined4 *)(psVar9 + -4);
    *(short **)(psVar9 + 0x3e) = psVar9 + -0x22;
    *(short **)(psVar9 + 0x40) = psVar9 + -0x2e;
    *(short **)(psVar9 + 0x42) = psVar9 + -0x16;
    RCpolyFT4A();
  }
  return param_1;
}

// DIVFT4A_OBJ_490 @ 80078a68
void DIVFT4A_OBJ_490(uint *param_1,int param_2)

{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  ushort uVar4;
  int in_t0;
  int in_t1;
  int in_t2;
  int in_t3;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  
  uVar1 = *(ushort *)(param_2 + 0xe);
  uVar2 = *(ushort *)(in_t1 + 8);
  uVar3 = *(ushort *)(in_t2 + 8);
  uVar4 = *(ushort *)(in_t3 + 8);
  uVar5 = *(uint *)(param_2 + 0x10);
  param_1[3] = (uint)*(ushort *)(in_t0 + 8) + (uint)*(ushort *)(param_2 + 0xc) * 0x10000;
  param_1[5] = (uint)uVar2 + (uint)uVar1 * 0x10000;
  param_1[7] = (uint)uVar3;
  param_1[9] = (uint)uVar4;
  param_1[1] = uVar5;
  uVar5 = *(uint *)(in_t1 + 0x10);
  uVar6 = *(uint *)(in_t2 + 0x10);
  uVar7 = *(uint *)(in_t3 + 0x10);
  param_1[2] = *(uint *)(in_t0 + 0x10);
  param_1[4] = uVar5;
  param_1[6] = uVar6;
  param_1[8] = uVar7;
  uVar5 = **(uint **)(param_2 + 0x14);
  **(uint **)(param_2 + 0x14) = (uint)param_1 & 0xffffff;
  *param_1 = uVar5 | 0x9000000;
  return;
}

// RCpolyG4 @ 80078af8
undefined4 RCpolyG4(undefined4 param_1,int *param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  short sVar8;
  int iVar9;
  SVECTOR *r0;
  short *psVar10;
  short *psVar11;
  short *psVar12;
  short *psVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  undefined4 uVar17;
  
  r0 = (SVECTOR *)(param_2 + 0x1e);
  iVar9 = 0;
  psVar10 = (short *)param_2[0x3c];
  psVar11 = (short *)param_2[0x3d];
  psVar12 = (short *)param_2[0x3e];
  psVar13 = (short *)param_2[0x3f];
  iVar15 = gte_stH();
  uVar14 = iVar15 >> 1;
  if ((((*(uint *)(psVar10 + 10) < uVar14) && (*(uint *)(psVar11 + 10) < uVar14)) &&
      (*(uint *)(psVar12 + 10) < uVar14)) && (*(uint *)(psVar13 + 10) < uVar14)) {
    return param_1;
  }
  iVar16 = gte_stOFX();
  iVar15 = (iVar16 >> 0x10) + ((uint)param_2[1] >> 1);
  if (((iVar15 < psVar10[8]) && (iVar15 < psVar11[8])) &&
     ((iVar15 < psVar12[8] && (iVar15 < psVar13[8])))) {
    return param_1;
  }
  iVar15 = (iVar16 >> 0x10) - ((uint)param_2[1] >> 1);
  if (((psVar10[8] < iVar15) && (psVar11[8] < iVar15)) &&
     ((psVar12[8] < iVar15 && (psVar13[8] < iVar15)))) {
    return param_1;
  }
  iVar16 = gte_stOFY();
  iVar15 = (iVar16 >> 0x10) + ((uint)param_2[2] >> 1);
  if ((((iVar15 < psVar10[9]) && (iVar15 < psVar11[9])) && (iVar15 < psVar12[9])) &&
     (iVar15 < psVar13[9])) {
    return param_1;
  }
  iVar15 = (iVar16 >> 0x10) - ((uint)param_2[2] >> 1);
  if (((psVar10[9] < iVar15) && (psVar11[9] < iVar15)) &&
     ((psVar12[9] < iVar15 && (psVar13[9] < iVar15)))) {
    return param_1;
  }
  sVar5 = *psVar10;
  sVar6 = *psVar11;
  sVar7 = *psVar12;
  sVar8 = *psVar13;
  *(short *)(param_2 + 0x2a) = (short)((int)sVar8 + (int)sVar6 >> 1);
  *(short *)(param_2 + 0x24) = (short)((int)sVar5 + (int)sVar7 >> 1);
  iVar15 = (int)sVar5 + (int)sVar6;
  iVar16 = (int)sVar8 + (int)sVar7;
  r0->vx = (short)(iVar15 >> 1);
  *(short *)(param_2 + 0x30) = (short)(iVar16 >> 1);
  *(short *)(param_2 + 0x36) = (short)(iVar15 + iVar16 >> 2);
  sVar5 = psVar10[1];
  sVar6 = psVar11[1];
  sVar7 = psVar12[1];
  sVar8 = psVar13[1];
  *(short *)((int)param_2 + 0xaa) = (short)((int)sVar8 + (int)sVar6 >> 1);
  *(short *)((int)param_2 + 0x92) = (short)((int)sVar5 + (int)sVar7 >> 1);
  iVar15 = (int)sVar5 + (int)sVar6;
  iVar16 = (int)sVar8 + (int)sVar7;
  *(short *)((int)param_2 + 0x7a) = (short)(iVar15 >> 1);
  *(short *)((int)param_2 + 0xc2) = (short)(iVar16 >> 1);
  *(short *)((int)param_2 + 0xda) = (short)(iVar15 + iVar16 >> 2);
  sVar5 = psVar10[2];
  sVar6 = psVar11[2];
  sVar7 = psVar12[2];
  sVar8 = psVar13[2];
  *(short *)(param_2 + 0x2b) = (short)((int)sVar8 + (int)sVar6 >> 1);
  *(short *)(param_2 + 0x25) = (short)((int)sVar5 + (int)sVar7 >> 1);
  iVar15 = (int)sVar5 + (int)sVar6;
  iVar16 = (int)sVar8 + (int)sVar7;
  *(short *)(param_2 + 0x1f) = (short)(iVar15 >> 1);
  *(short *)(param_2 + 0x31) = (short)(iVar16 >> 1);
  *(short *)(param_2 + 0x37) = (short)(iVar15 + iVar16 >> 2);
  uVar17 = 0x80078d54;
  gte_ldv0(r0);
  gte_ldVXY1(r0 + 3);
  gte_ldVZ1(&r0[3].vz);
  gte_ldVXY2(r0 + 0xc);
  gte_ldVZ2(&r0[0xc].vz);
  bVar1 = *(byte *)(psVar10 + 6);
  gte_rtpt_b();
  bVar2 = *(byte *)(psVar11 + 6);
  bVar3 = *(byte *)(psVar12 + 6);
  bVar4 = *(byte *)(psVar13 + 6);
  *(char *)&r0[7].vz = (char)((int)((uint)bVar4 + (uint)bVar2) >> 1);
  *(char *)&r0[4].vz = (char)((int)((uint)bVar1 + (uint)bVar3) >> 1);
  iVar15 = (uint)bVar1 + (uint)bVar2;
  iVar16 = (uint)bVar4 + (uint)bVar3;
  *(char *)&r0[1].vz = (char)(iVar15 >> 1);
  *(char *)&r0[10].vz = (char)(iVar16 >> 1);
  *(char *)&r0[0xd].vz = (char)(iVar15 + iVar16 >> 2);
  bVar1 = *(byte *)((int)psVar10 + 0xd);
  bVar2 = *(byte *)((int)psVar11 + 0xd);
  bVar3 = *(byte *)((int)psVar12 + 0xd);
  bVar4 = *(byte *)((int)psVar13 + 0xd);
  *(char *)((int)&r0[7].vz + 1) = (char)((int)((uint)bVar4 + (uint)bVar2) >> 1);
  *(char *)((int)&r0[4].vz + 1) = (char)((int)((uint)bVar1 + (uint)bVar3) >> 1);
  iVar15 = (uint)bVar1 + (uint)bVar2;
  iVar16 = (uint)bVar4 + (uint)bVar3;
  *(char *)((int)&r0[1].vz + 1) = (char)(iVar15 >> 1);
  *(char *)((int)&r0[10].vz + 1) = (char)(iVar16 >> 1);
  *(char *)((int)&r0[0xd].vz + 1) = (char)(iVar15 + iVar16 >> 2);
  gte_stSXY0();
  gte_stSXY1();
  gte_stSXY2();
  gte_stSZ1();
  gte_stSZ2();
  gte_stSZ3();
  gte_ldVXY0(r0 + 6);
  gte_ldVZ0(&r0[6].vz);
  gte_ldVXY1(r0 + 9);
  gte_ldVZ1(&r0[9].vz);
  bVar1 = *(byte *)(psVar10 + 7);
  gte_rtpt_b();
  bVar2 = *(byte *)(psVar11 + 7);
  bVar3 = *(byte *)(psVar12 + 7);
  bVar4 = *(byte *)(psVar13 + 7);
  *(char *)&r0[7].pad = (char)((int)((uint)bVar4 + (uint)bVar2) >> 1);
  *(char *)&r0[4].pad = (char)((int)((uint)bVar1 + (uint)bVar3) >> 1);
  iVar15 = (uint)bVar1 + (uint)bVar2;
  iVar16 = (uint)bVar4 + (uint)bVar3;
  *(char *)&r0[1].pad = (char)(iVar15 >> 1);
  *(char *)&r0[10].pad = (char)(iVar16 >> 1);
  *(char *)&r0[0xd].pad = (char)(iVar15 + iVar16 >> 2);
  if (*param_2 == iVar9 + 1) {
    gte_stSXY0();
    gte_stSXY1();
    DIVG4A_OBJ_4DC();
    DIVG4A_OBJ_4DC();
    DIVG4A_OBJ_4DC();
    DIVG4A_OBJ_4DC();
  }
  else {
    psVar10 = &r0[0x11].vz;
    r0[0x22].vz = (short)uVar17;
    r0[0x22].pad = (short)((uint)uVar17 >> 0x10);
    sVar5 = r0[0xf].vy;
    r0[0x20].vz = r0[0xf].vx;
    r0[0x20].pad = sVar5;
    *(SVECTOR **)(r0 + 0x21) = r0;
    *(SVECTOR **)&r0[0x21].vz = r0 + 3;
    *(SVECTOR **)(r0 + 0x22) = r0 + 0xc;
    gte_stSXY0();
    gte_stSXY1();
    gte_stSZ1();
    gte_stSZ2();
    RCpolyG4A();
    *(undefined4 *)(psVar10 + 0x3c) = *(undefined4 *)(psVar10 + -8);
    *(short **)(psVar10 + 0x3e) = psVar10 + -0x2e;
    *(short **)(psVar10 + 0x40) = psVar10 + -0x46;
    *(short **)(psVar10 + 0x42) = psVar10 + -0x16;
    RCpolyG4A();
    *(undefined4 *)(psVar10 + 0x3c) = *(undefined4 *)(psVar10 + -6);
    *(short **)(psVar10 + 0x3e) = psVar10 + -0x3a;
    *(short **)(psVar10 + 0x40) = psVar10 + -0x22;
    *(short **)(psVar10 + 0x42) = psVar10 + -0x16;
    RCpolyG4A();
    *(undefined4 *)(psVar10 + 0x3c) = *(undefined4 *)(psVar10 + -4);
    *(short **)(psVar10 + 0x3e) = psVar10 + -0x22;
    *(short **)(psVar10 + 0x40) = psVar10 + -0x2e;
    *(short **)(psVar10 + 0x42) = psVar10 + -0x16;
    RCpolyG4A();
  }
  return param_1;
}

// RCpolyG4A @ 80078b00
undefined4 RCpolyG4A(undefined4 param_1,int *param_2,int param_3,SVECTOR *param_4)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  short sVar8;
  short *psVar9;
  short *psVar10;
  short *psVar11;
  short *psVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  undefined4 uVar16;
  
  psVar9 = *(short **)(param_4 + 0xf);
  psVar10 = *(short **)&param_4[0xf].vz;
  psVar11 = *(short **)(param_4 + 0x10);
  psVar12 = *(short **)&param_4[0x10].vz;
  iVar14 = gte_stH();
  uVar13 = iVar14 >> 1;
  if ((((*(uint *)(psVar9 + 10) < uVar13) && (*(uint *)(psVar10 + 10) < uVar13)) &&
      (*(uint *)(psVar11 + 10) < uVar13)) && (*(uint *)(psVar12 + 10) < uVar13)) {
    return param_1;
  }
  iVar15 = gte_stOFX();
  iVar14 = (iVar15 >> 0x10) + ((uint)param_2[1] >> 1);
  if (((iVar14 < psVar9[8]) && (iVar14 < psVar10[8])) &&
     ((iVar14 < psVar11[8] && (iVar14 < psVar12[8])))) {
    return param_1;
  }
  iVar14 = (iVar15 >> 0x10) - ((uint)param_2[1] >> 1);
  if (((psVar9[8] < iVar14) && (psVar10[8] < iVar14)) &&
     ((psVar11[8] < iVar14 && (psVar12[8] < iVar14)))) {
    return param_1;
  }
  iVar15 = gte_stOFY();
  iVar14 = (iVar15 >> 0x10) + ((uint)param_2[2] >> 1);
  if ((((iVar14 < psVar9[9]) && (iVar14 < psVar10[9])) && (iVar14 < psVar11[9])) &&
     (iVar14 < psVar12[9])) {
    return param_1;
  }
  iVar14 = (iVar15 >> 0x10) - ((uint)param_2[2] >> 1);
  if (((psVar9[9] < iVar14) && (psVar10[9] < iVar14)) &&
     ((psVar11[9] < iVar14 && (psVar12[9] < iVar14)))) {
    return param_1;
  }
  sVar5 = *psVar9;
  sVar6 = *psVar10;
  sVar7 = *psVar11;
  sVar8 = *psVar12;
  param_4[6].vx = (short)((int)sVar8 + (int)sVar6 >> 1);
  param_4[3].vx = (short)((int)sVar5 + (int)sVar7 >> 1);
  iVar14 = (int)sVar5 + (int)sVar6;
  iVar15 = (int)sVar8 + (int)sVar7;
  param_4->vx = (short)(iVar14 >> 1);
  param_4[9].vx = (short)(iVar15 >> 1);
  param_4[0xc].vx = (short)(iVar14 + iVar15 >> 2);
  sVar5 = psVar9[1];
  sVar6 = psVar10[1];
  sVar7 = psVar11[1];
  sVar8 = psVar12[1];
  param_4[6].vy = (short)((int)sVar8 + (int)sVar6 >> 1);
  param_4[3].vy = (short)((int)sVar5 + (int)sVar7 >> 1);
  iVar14 = (int)sVar5 + (int)sVar6;
  iVar15 = (int)sVar8 + (int)sVar7;
  param_4->vy = (short)(iVar14 >> 1);
  param_4[9].vy = (short)(iVar15 >> 1);
  param_4[0xc].vy = (short)(iVar14 + iVar15 >> 2);
  sVar5 = psVar9[2];
  sVar6 = psVar10[2];
  sVar7 = psVar11[2];
  sVar8 = psVar12[2];
  param_4[6].vz = (short)((int)sVar8 + (int)sVar6 >> 1);
  param_4[3].vz = (short)((int)sVar5 + (int)sVar7 >> 1);
  iVar14 = (int)sVar5 + (int)sVar6;
  iVar15 = (int)sVar8 + (int)sVar7;
  param_4->vz = (short)(iVar14 >> 1);
  param_4[9].vz = (short)(iVar15 >> 1);
  param_4[0xc].vz = (short)(iVar14 + iVar15 >> 2);
  uVar16 = 0x80078d54;
  gte_ldv0(param_4);
  gte_ldVXY1(param_4 + 3);
  gte_ldVZ1(&param_4[3].vz);
  gte_ldVXY2(param_4 + 0xc);
  gte_ldVZ2(&param_4[0xc].vz);
  bVar1 = *(byte *)(psVar9 + 6);
  gte_rtpt_b();
  bVar2 = *(byte *)(psVar10 + 6);
  bVar3 = *(byte *)(psVar11 + 6);
  bVar4 = *(byte *)(psVar12 + 6);
  *(char *)&param_4[7].vz = (char)((int)((uint)bVar4 + (uint)bVar2) >> 1);
  *(char *)&param_4[4].vz = (char)((int)((uint)bVar1 + (uint)bVar3) >> 1);
  iVar14 = (uint)bVar1 + (uint)bVar2;
  iVar15 = (uint)bVar4 + (uint)bVar3;
  *(char *)&param_4[1].vz = (char)(iVar14 >> 1);
  *(char *)&param_4[10].vz = (char)(iVar15 >> 1);
  *(char *)&param_4[0xd].vz = (char)(iVar14 + iVar15 >> 2);
  bVar1 = *(byte *)((int)psVar9 + 0xd);
  bVar2 = *(byte *)((int)psVar10 + 0xd);
  bVar3 = *(byte *)((int)psVar11 + 0xd);
  bVar4 = *(byte *)((int)psVar12 + 0xd);
  *(char *)((int)&param_4[7].vz + 1) = (char)((int)((uint)bVar4 + (uint)bVar2) >> 1);
  *(char *)((int)&param_4[4].vz + 1) = (char)((int)((uint)bVar1 + (uint)bVar3) >> 1);
  iVar14 = (uint)bVar1 + (uint)bVar2;
  iVar15 = (uint)bVar4 + (uint)bVar3;
  *(char *)((int)&param_4[1].vz + 1) = (char)(iVar14 >> 1);
  *(char *)((int)&param_4[10].vz + 1) = (char)(iVar15 >> 1);
  *(char *)((int)&param_4[0xd].vz + 1) = (char)(iVar14 + iVar15 >> 2);
  gte_stSXY0();
  gte_stSXY1();
  gte_stSXY2();
  gte_stSZ1();
  gte_stSZ2();
  gte_stSZ3();
  gte_ldVXY0(param_4 + 6);
  gte_ldVZ0(&param_4[6].vz);
  gte_ldVXY1(param_4 + 9);
  gte_ldVZ1(&param_4[9].vz);
  bVar1 = *(byte *)(psVar9 + 7);
  gte_rtpt_b();
  bVar2 = *(byte *)(psVar10 + 7);
  bVar3 = *(byte *)(psVar11 + 7);
  bVar4 = *(byte *)(psVar12 + 7);
  *(char *)&param_4[7].pad = (char)((int)((uint)bVar4 + (uint)bVar2) >> 1);
  *(char *)&param_4[4].pad = (char)((int)((uint)bVar1 + (uint)bVar3) >> 1);
  iVar14 = (uint)bVar1 + (uint)bVar2;
  iVar15 = (uint)bVar4 + (uint)bVar3;
  *(char *)&param_4[1].pad = (char)(iVar14 >> 1);
  *(char *)&param_4[10].pad = (char)(iVar15 >> 1);
  *(char *)&param_4[0xd].pad = (char)(iVar14 + iVar15 >> 2);
  if (*param_2 == param_3 + 1) {
    gte_stSXY0();
    gte_stSXY1();
    DIVG4A_OBJ_4DC();
    DIVG4A_OBJ_4DC();
    DIVG4A_OBJ_4DC();
    DIVG4A_OBJ_4DC();
  }
  else {
    psVar9 = &param_4[0x11].vz;
    param_4[0x22].vz = (short)uVar16;
    param_4[0x22].pad = (short)((uint)uVar16 >> 0x10);
    sVar5 = param_4[0xf].vy;
    param_4[0x20].vz = param_4[0xf].vx;
    param_4[0x20].pad = sVar5;
    *(SVECTOR **)(param_4 + 0x21) = param_4;
    *(SVECTOR **)&param_4[0x21].vz = param_4 + 3;
    *(SVECTOR **)(param_4 + 0x22) = param_4 + 0xc;
    gte_stSXY0();
    gte_stSXY1();
    gte_stSZ1();
    gte_stSZ2();
    RCpolyG4A();
    *(undefined4 *)(psVar9 + 0x3c) = *(undefined4 *)(psVar9 + -8);
    *(short **)(psVar9 + 0x3e) = psVar9 + -0x2e;
    *(short **)(psVar9 + 0x40) = psVar9 + -0x46;
    *(short **)(psVar9 + 0x42) = psVar9 + -0x16;
    RCpolyG4A();
    *(undefined4 *)(psVar9 + 0x3c) = *(undefined4 *)(psVar9 + -6);
    *(short **)(psVar9 + 0x3e) = psVar9 + -0x3a;
    *(short **)(psVar9 + 0x40) = psVar9 + -0x22;
    *(short **)(psVar9 + 0x42) = psVar9 + -0x16;
    RCpolyG4A();
    *(undefined4 *)(psVar9 + 0x3c) = *(undefined4 *)(psVar9 + -4);
    *(short **)(psVar9 + 0x3e) = psVar9 + -0x22;
    *(short **)(psVar9 + 0x40) = psVar9 + -0x2e;
    *(short **)(psVar9 + 0x42) = psVar9 + -0x16;
    RCpolyG4A();
  }
  return param_1;
}

// DIVG4A_OBJ_4DC @ 80078fd4
void DIVG4A_OBJ_4DC(uint *param_1,int param_2)

{
  int in_t0;
  int in_t1;
  int in_t2;
  int in_t3;
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  uVar1 = *(uint *)(in_t1 + 0x10);
  uVar2 = *(uint *)(in_t2 + 0x10);
  uVar3 = *(uint *)(in_t3 + 0x10);
  *(undefined1 *)(in_t0 + 0xf) = *(undefined1 *)(param_2 + 0x13);
  param_1[2] = *(uint *)(in_t0 + 0x10);
  param_1[4] = uVar1;
  param_1[6] = uVar2;
  param_1[8] = uVar3;
  uVar4 = **(uint **)(param_2 + 0x14);
  **(uint **)(param_2 + 0x14) = (uint)param_1 & 0xffffff;
  uVar1 = *(uint *)(in_t1 + 0xc);
  uVar2 = *(uint *)(in_t2 + 0xc);
  uVar3 = *(uint *)(in_t3 + 0xc);
  param_1[1] = *(uint *)(in_t0 + 0xc);
  param_1[3] = uVar1;
  param_1[5] = uVar2;
  param_1[7] = uVar3;
  *param_1 = uVar4 | 0x8000000;
  return;
}

// RCpolyGT4 @ 80079048
undefined4 RCpolyGT4(undefined4 param_1,int *param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  short sVar8;
  int iVar9;
  SVECTOR *r0;
  short *psVar10;
  short *psVar11;
  short *psVar12;
  short *psVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  undefined4 uVar17;
  
  r0 = (SVECTOR *)(param_2 + 0x1e);
  iVar9 = 0;
  psVar10 = (short *)param_2[0x3c];
  psVar11 = (short *)param_2[0x3d];
  psVar12 = (short *)param_2[0x3e];
  psVar13 = (short *)param_2[0x3f];
  iVar15 = gte_stH();
  uVar14 = iVar15 >> 1;
  if ((((*(uint *)(psVar10 + 10) < uVar14) && (*(uint *)(psVar11 + 10) < uVar14)) &&
      (*(uint *)(psVar12 + 10) < uVar14)) && (*(uint *)(psVar13 + 10) < uVar14)) {
    return param_1;
  }
  iVar16 = gte_stOFX();
  iVar15 = (iVar16 >> 0x10) + ((uint)param_2[1] >> 1);
  if (((iVar15 < psVar10[8]) && (iVar15 < psVar11[8])) &&
     ((iVar15 < psVar12[8] && (iVar15 < psVar13[8])))) {
    return param_1;
  }
  iVar15 = (iVar16 >> 0x10) - ((uint)param_2[1] >> 1);
  if (((psVar10[8] < iVar15) && (psVar11[8] < iVar15)) &&
     ((psVar12[8] < iVar15 && (psVar13[8] < iVar15)))) {
    return param_1;
  }
  iVar16 = gte_stOFY();
  iVar15 = (iVar16 >> 0x10) + ((uint)param_2[2] >> 1);
  if ((((iVar15 < psVar10[9]) && (iVar15 < psVar11[9])) && (iVar15 < psVar12[9])) &&
     (iVar15 < psVar13[9])) {
    return param_1;
  }
  iVar15 = (iVar16 >> 0x10) - ((uint)param_2[2] >> 1);
  if (((psVar10[9] < iVar15) && (psVar11[9] < iVar15)) &&
     ((psVar12[9] < iVar15 && (psVar13[9] < iVar15)))) {
    return param_1;
  }
  sVar5 = *psVar10;
  sVar6 = *psVar11;
  sVar7 = *psVar12;
  sVar8 = *psVar13;
  *(short *)(param_2 + 0x2a) = (short)((int)sVar8 + (int)sVar6 >> 1);
  *(short *)(param_2 + 0x24) = (short)((int)sVar5 + (int)sVar7 >> 1);
  iVar15 = (int)sVar5 + (int)sVar6;
  iVar16 = (int)sVar8 + (int)sVar7;
  r0->vx = (short)(iVar15 >> 1);
  *(short *)(param_2 + 0x30) = (short)(iVar16 >> 1);
  *(short *)(param_2 + 0x36) = (short)(iVar15 + iVar16 >> 2);
  sVar5 = psVar10[1];
  sVar6 = psVar11[1];
  sVar7 = psVar12[1];
  sVar8 = psVar13[1];
  *(short *)((int)param_2 + 0xaa) = (short)((int)sVar8 + (int)sVar6 >> 1);
  *(short *)((int)param_2 + 0x92) = (short)((int)sVar5 + (int)sVar7 >> 1);
  iVar15 = (int)sVar5 + (int)sVar6;
  iVar16 = (int)sVar8 + (int)sVar7;
  *(short *)((int)param_2 + 0x7a) = (short)(iVar15 >> 1);
  *(short *)((int)param_2 + 0xc2) = (short)(iVar16 >> 1);
  *(short *)((int)param_2 + 0xda) = (short)(iVar15 + iVar16 >> 2);
  sVar5 = psVar10[2];
  sVar6 = psVar11[2];
  sVar7 = psVar12[2];
  sVar8 = psVar13[2];
  *(short *)(param_2 + 0x2b) = (short)((int)sVar8 + (int)sVar6 >> 1);
  *(short *)(param_2 + 0x25) = (short)((int)sVar5 + (int)sVar7 >> 1);
  iVar15 = (int)sVar5 + (int)sVar6;
  iVar16 = (int)sVar8 + (int)sVar7;
  *(short *)(param_2 + 0x1f) = (short)(iVar15 >> 1);
  *(short *)(param_2 + 0x31) = (short)(iVar16 >> 1);
  *(short *)(param_2 + 0x37) = (short)(iVar15 + iVar16 >> 2);
  uVar17 = 0x800792a4;
  gte_ldv0(r0);
  gte_ldVXY1(r0 + 3);
  gte_ldVZ1(&r0[3].vz);
  gte_ldVXY2(r0 + 0xc);
  gte_ldVZ2(&r0[0xc].vz);
  bVar1 = *(byte *)(psVar10 + 4);
  gte_rtpt_b();
  bVar2 = *(byte *)(psVar11 + 4);
  bVar3 = *(byte *)(psVar12 + 4);
  bVar4 = *(byte *)(psVar13 + 4);
  *(char *)&r0[7].vx = (char)((int)((uint)bVar4 + (uint)bVar2) >> 1);
  *(char *)&r0[4].vx = (char)((int)((uint)bVar1 + (uint)bVar3) >> 1);
  iVar15 = (uint)bVar1 + (uint)bVar2;
  iVar16 = (uint)bVar4 + (uint)bVar3;
  *(char *)&r0[1].vx = (char)(iVar15 >> 1);
  *(char *)&r0[10].vx = (char)(iVar16 >> 1);
  *(char *)&r0[0xd].vx = (char)(iVar15 + iVar16 >> 2);
  bVar1 = *(byte *)((int)psVar10 + 9);
  bVar2 = *(byte *)((int)psVar11 + 9);
  bVar3 = *(byte *)((int)psVar12 + 9);
  bVar4 = *(byte *)((int)psVar13 + 9);
  *(char *)((int)&r0[7].vx + 1) = (char)((int)((uint)bVar4 + (uint)bVar2) >> 1);
  *(char *)((int)&r0[4].vx + 1) = (char)((int)((uint)bVar1 + (uint)bVar3) >> 1);
  iVar15 = (uint)bVar1 + (uint)bVar2;
  iVar16 = (uint)bVar4 + (uint)bVar3;
  *(char *)((int)&r0[1].vx + 1) = (char)(iVar15 >> 1);
  *(char *)((int)&r0[10].vx + 1) = (char)(iVar16 >> 1);
  *(char *)((int)&r0[0xd].vx + 1) = (char)(iVar15 + iVar16 >> 2);
  gte_stSXY0();
  gte_stSXY1();
  gte_stSXY2();
  gte_stSZ1();
  gte_stSZ2();
  gte_stSZ3();
  gte_ldVXY0(r0 + 6);
  gte_ldVZ0(&r0[6].vz);
  gte_ldVXY1(r0 + 9);
  gte_ldVZ1(&r0[9].vz);
  bVar1 = *(byte *)(psVar10 + 6);
  gte_rtpt_b();
  bVar2 = *(byte *)(psVar11 + 6);
  bVar3 = *(byte *)(psVar12 + 6);
  bVar4 = *(byte *)(psVar13 + 6);
  *(char *)&r0[7].vz = (char)((int)((uint)bVar4 + (uint)bVar2) >> 1);
  *(char *)&r0[4].vz = (char)((int)((uint)bVar1 + (uint)bVar3) >> 1);
  iVar15 = (uint)bVar1 + (uint)bVar2;
  iVar16 = (uint)bVar4 + (uint)bVar3;
  *(char *)&r0[1].vz = (char)(iVar15 >> 1);
  *(char *)&r0[10].vz = (char)(iVar16 >> 1);
  *(char *)&r0[0xd].vz = (char)(iVar15 + iVar16 >> 2);
  bVar1 = *(byte *)((int)psVar10 + 0xd);
  bVar2 = *(byte *)((int)psVar11 + 0xd);
  bVar3 = *(byte *)((int)psVar12 + 0xd);
  bVar4 = *(byte *)((int)psVar13 + 0xd);
  *(char *)((int)&r0[7].vz + 1) = (char)((int)((uint)bVar4 + (uint)bVar2) >> 1);
  *(char *)((int)&r0[4].vz + 1) = (char)((int)((uint)bVar1 + (uint)bVar3) >> 1);
  iVar15 = (uint)bVar1 + (uint)bVar2;
  iVar16 = (uint)bVar4 + (uint)bVar3;
  *(char *)((int)&r0[1].vz + 1) = (char)(iVar15 >> 1);
  *(char *)((int)&r0[10].vz + 1) = (char)(iVar16 >> 1);
  *(char *)((int)&r0[0xd].vz + 1) = (char)(iVar15 + iVar16 >> 2);
  bVar1 = *(byte *)(psVar10 + 7);
  bVar2 = *(byte *)(psVar11 + 7);
  bVar3 = *(byte *)(psVar12 + 7);
  bVar4 = *(byte *)(psVar13 + 7);
  *(char *)&r0[7].pad = (char)((int)((uint)bVar4 + (uint)bVar2) >> 1);
  *(char *)&r0[4].pad = (char)((int)((uint)bVar1 + (uint)bVar3) >> 1);
  iVar15 = (uint)bVar1 + (uint)bVar2;
  iVar16 = (uint)bVar4 + (uint)bVar3;
  *(char *)&r0[1].pad = (char)(iVar15 >> 1);
  *(char *)&r0[10].pad = (char)(iVar16 >> 1);
  *(char *)&r0[0xd].pad = (char)(iVar15 + iVar16 >> 2);
  gte_stSXY0();
  gte_stSXY1();
  gte_stSZ1();
  gte_stSZ2();
  if (*param_2 == iVar9 + 1) {
    DIVGT4A_OBJ_56C();
    DIVGT4A_OBJ_56C();
    DIVGT4A_OBJ_56C();
    DIVGT4A_OBJ_56C();
  }
  else {
    psVar10 = &r0[0x11].vz;
    r0[0x22].vz = (short)uVar17;
    r0[0x22].pad = (short)((uint)uVar17 >> 0x10);
    sVar5 = r0[0xf].vy;
    r0[0x20].vz = r0[0xf].vx;
    r0[0x20].pad = sVar5;
    *(SVECTOR **)(r0 + 0x21) = r0;
    *(SVECTOR **)&r0[0x21].vz = r0 + 3;
    *(SVECTOR **)(r0 + 0x22) = r0 + 0xc;
    RCpolyGT4A();
    *(undefined4 *)(psVar10 + 0x3c) = *(undefined4 *)(psVar10 + -8);
    *(short **)(psVar10 + 0x3e) = psVar10 + -0x2e;
    *(short **)(psVar10 + 0x40) = psVar10 + -0x46;
    *(short **)(psVar10 + 0x42) = psVar10 + -0x16;
    RCpolyGT4A();
    *(undefined4 *)(psVar10 + 0x3c) = *(undefined4 *)(psVar10 + -6);
    *(short **)(psVar10 + 0x3e) = psVar10 + -0x3a;
    *(short **)(psVar10 + 0x40) = psVar10 + -0x22;
    *(short **)(psVar10 + 0x42) = psVar10 + -0x16;
    RCpolyGT4A();
    *(undefined4 *)(psVar10 + 0x3c) = *(undefined4 *)(psVar10 + -4);
    *(short **)(psVar10 + 0x3e) = psVar10 + -0x22;
    *(short **)(psVar10 + 0x40) = psVar10 + -0x2e;
    *(short **)(psVar10 + 0x42) = psVar10 + -0x16;
    RCpolyGT4A();
  }
  return param_1;
}

// RCpolyGT4A @ 80079050
undefined4 RCpolyGT4A(undefined4 param_1,int *param_2,int param_3,SVECTOR *param_4)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  short sVar8;
  short *psVar9;
  short *psVar10;
  short *psVar11;
  short *psVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  undefined4 uVar16;
  
  psVar9 = *(short **)(param_4 + 0xf);
  psVar10 = *(short **)&param_4[0xf].vz;
  psVar11 = *(short **)(param_4 + 0x10);
  psVar12 = *(short **)&param_4[0x10].vz;
  iVar14 = gte_stH();
  uVar13 = iVar14 >> 1;
  if ((((*(uint *)(psVar9 + 10) < uVar13) && (*(uint *)(psVar10 + 10) < uVar13)) &&
      (*(uint *)(psVar11 + 10) < uVar13)) && (*(uint *)(psVar12 + 10) < uVar13)) {
    return param_1;
  }
  iVar15 = gte_stOFX();
  iVar14 = (iVar15 >> 0x10) + ((uint)param_2[1] >> 1);
  if (((iVar14 < psVar9[8]) && (iVar14 < psVar10[8])) &&
     ((iVar14 < psVar11[8] && (iVar14 < psVar12[8])))) {
    return param_1;
  }
  iVar14 = (iVar15 >> 0x10) - ((uint)param_2[1] >> 1);
  if (((psVar9[8] < iVar14) && (psVar10[8] < iVar14)) &&
     ((psVar11[8] < iVar14 && (psVar12[8] < iVar14)))) {
    return param_1;
  }
  iVar15 = gte_stOFY();
  iVar14 = (iVar15 >> 0x10) + ((uint)param_2[2] >> 1);
  if ((((iVar14 < psVar9[9]) && (iVar14 < psVar10[9])) && (iVar14 < psVar11[9])) &&
     (iVar14 < psVar12[9])) {
    return param_1;
  }
  iVar14 = (iVar15 >> 0x10) - ((uint)param_2[2] >> 1);
  if (((psVar9[9] < iVar14) && (psVar10[9] < iVar14)) &&
     ((psVar11[9] < iVar14 && (psVar12[9] < iVar14)))) {
    return param_1;
  }
  sVar5 = *psVar9;
  sVar6 = *psVar10;
  sVar7 = *psVar11;
  sVar8 = *psVar12;
  param_4[6].vx = (short)((int)sVar8 + (int)sVar6 >> 1);
  param_4[3].vx = (short)((int)sVar5 + (int)sVar7 >> 1);
  iVar14 = (int)sVar5 + (int)sVar6;
  iVar15 = (int)sVar8 + (int)sVar7;
  param_4->vx = (short)(iVar14 >> 1);
  param_4[9].vx = (short)(iVar15 >> 1);
  param_4[0xc].vx = (short)(iVar14 + iVar15 >> 2);
  sVar5 = psVar9[1];
  sVar6 = psVar10[1];
  sVar7 = psVar11[1];
  sVar8 = psVar12[1];
  param_4[6].vy = (short)((int)sVar8 + (int)sVar6 >> 1);
  param_4[3].vy = (short)((int)sVar5 + (int)sVar7 >> 1);
  iVar14 = (int)sVar5 + (int)sVar6;
  iVar15 = (int)sVar8 + (int)sVar7;
  param_4->vy = (short)(iVar14 >> 1);
  param_4[9].vy = (short)(iVar15 >> 1);
  param_4[0xc].vy = (short)(iVar14 + iVar15 >> 2);
  sVar5 = psVar9[2];
  sVar6 = psVar10[2];
  sVar7 = psVar11[2];
  sVar8 = psVar12[2];
  param_4[6].vz = (short)((int)sVar8 + (int)sVar6 >> 1);
  param_4[3].vz = (short)((int)sVar5 + (int)sVar7 >> 1);
  iVar14 = (int)sVar5 + (int)sVar6;
  iVar15 = (int)sVar8 + (int)sVar7;
  param_4->vz = (short)(iVar14 >> 1);
  param_4[9].vz = (short)(iVar15 >> 1);
  param_4[0xc].vz = (short)(iVar14 + iVar15 >> 2);
  uVar16 = 0x800792a4;
  gte_ldv0(param_4);
  gte_ldVXY1(param_4 + 3);
  gte_ldVZ1(&param_4[3].vz);
  gte_ldVXY2(param_4 + 0xc);
  gte_ldVZ2(&param_4[0xc].vz);
  bVar1 = *(byte *)(psVar9 + 4);
  gte_rtpt_b();
  bVar2 = *(byte *)(psVar10 + 4);
  bVar3 = *(byte *)(psVar11 + 4);
  bVar4 = *(byte *)(psVar12 + 4);
  *(char *)&param_4[7].vx = (char)((int)((uint)bVar4 + (uint)bVar2) >> 1);
  *(char *)&param_4[4].vx = (char)((int)((uint)bVar1 + (uint)bVar3) >> 1);
  iVar14 = (uint)bVar1 + (uint)bVar2;
  iVar15 = (uint)bVar4 + (uint)bVar3;
  *(char *)&param_4[1].vx = (char)(iVar14 >> 1);
  *(char *)&param_4[10].vx = (char)(iVar15 >> 1);
  *(char *)&param_4[0xd].vx = (char)(iVar14 + iVar15 >> 2);
  bVar1 = *(byte *)((int)psVar9 + 9);
  bVar2 = *(byte *)((int)psVar10 + 9);
  bVar3 = *(byte *)((int)psVar11 + 9);
  bVar4 = *(byte *)((int)psVar12 + 9);
  *(char *)((int)&param_4[7].vx + 1) = (char)((int)((uint)bVar4 + (uint)bVar2) >> 1);
  *(char *)((int)&param_4[4].vx + 1) = (char)((int)((uint)bVar1 + (uint)bVar3) >> 1);
  iVar14 = (uint)bVar1 + (uint)bVar2;
  iVar15 = (uint)bVar4 + (uint)bVar3;
  *(char *)((int)&param_4[1].vx + 1) = (char)(iVar14 >> 1);
  *(char *)((int)&param_4[10].vx + 1) = (char)(iVar15 >> 1);
  *(char *)((int)&param_4[0xd].vx + 1) = (char)(iVar14 + iVar15 >> 2);
  gte_stSXY0();
  gte_stSXY1();
  gte_stSXY2();
  gte_stSZ1();
  gte_stSZ2();
  gte_stSZ3();
  gte_ldVXY0(param_4 + 6);
  gte_ldVZ0(&param_4[6].vz);
  gte_ldVXY1(param_4 + 9);
  gte_ldVZ1(&param_4[9].vz);
  bVar1 = *(byte *)(psVar9 + 6);
  gte_rtpt_b();
  bVar2 = *(byte *)(psVar10 + 6);
  bVar3 = *(byte *)(psVar11 + 6);
  bVar4 = *(byte *)(psVar12 + 6);
  *(char *)&param_4[7].vz = (char)((int)((uint)bVar4 + (uint)bVar2) >> 1);
  *(char *)&param_4[4].vz = (char)((int)((uint)bVar1 + (uint)bVar3) >> 1);
  iVar14 = (uint)bVar1 + (uint)bVar2;
  iVar15 = (uint)bVar4 + (uint)bVar3;
  *(char *)&param_4[1].vz = (char)(iVar14 >> 1);
  *(char *)&param_4[10].vz = (char)(iVar15 >> 1);
  *(char *)&param_4[0xd].vz = (char)(iVar14 + iVar15 >> 2);
  bVar1 = *(byte *)((int)psVar9 + 0xd);
  bVar2 = *(byte *)((int)psVar10 + 0xd);
  bVar3 = *(byte *)((int)psVar11 + 0xd);
  bVar4 = *(byte *)((int)psVar12 + 0xd);
  *(char *)((int)&param_4[7].vz + 1) = (char)((int)((uint)bVar4 + (uint)bVar2) >> 1);
  *(char *)((int)&param_4[4].vz + 1) = (char)((int)((uint)bVar1 + (uint)bVar3) >> 1);
  iVar14 = (uint)bVar1 + (uint)bVar2;
  iVar15 = (uint)bVar4 + (uint)bVar3;
  *(char *)((int)&param_4[1].vz + 1) = (char)(iVar14 >> 1);
  *(char *)((int)&param_4[10].vz + 1) = (char)(iVar15 >> 1);
  *(char *)((int)&param_4[0xd].vz + 1) = (char)(iVar14 + iVar15 >> 2);
  bVar1 = *(byte *)(psVar9 + 7);
  bVar2 = *(byte *)(psVar10 + 7);
  bVar3 = *(byte *)(psVar11 + 7);
  bVar4 = *(byte *)(psVar12 + 7);
  *(char *)&param_4[7].pad = (char)((int)((uint)bVar4 + (uint)bVar2) >> 1);
  *(char *)&param_4[4].pad = (char)((int)((uint)bVar1 + (uint)bVar3) >> 1);
  iVar14 = (uint)bVar1 + (uint)bVar2;
  iVar15 = (uint)bVar4 + (uint)bVar3;
  *(char *)&param_4[1].pad = (char)(iVar14 >> 1);
  *(char *)&param_4[10].pad = (char)(iVar15 >> 1);
  *(char *)&param_4[0xd].pad = (char)(iVar14 + iVar15 >> 2);
  gte_stSXY0();
  gte_stSXY1();
  gte_stSZ1();
  gte_stSZ2();
  if (*param_2 == param_3 + 1) {
    DIVGT4A_OBJ_56C();
    DIVGT4A_OBJ_56C();
    DIVGT4A_OBJ_56C();
    DIVGT4A_OBJ_56C();
  }
  else {
    psVar9 = &param_4[0x11].vz;
    param_4[0x22].vz = (short)uVar16;
    param_4[0x22].pad = (short)((uint)uVar16 >> 0x10);
    sVar5 = param_4[0xf].vy;
    param_4[0x20].vz = param_4[0xf].vx;
    param_4[0x20].pad = sVar5;
    *(SVECTOR **)(param_4 + 0x21) = param_4;
    *(SVECTOR **)&param_4[0x21].vz = param_4 + 3;
    *(SVECTOR **)(param_4 + 0x22) = param_4 + 0xc;
    RCpolyGT4A();
    *(undefined4 *)(psVar9 + 0x3c) = *(undefined4 *)(psVar9 + -8);
    *(short **)(psVar9 + 0x3e) = psVar9 + -0x2e;
    *(short **)(psVar9 + 0x40) = psVar9 + -0x46;
    *(short **)(psVar9 + 0x42) = psVar9 + -0x16;
    RCpolyGT4A();
    *(undefined4 *)(psVar9 + 0x3c) = *(undefined4 *)(psVar9 + -6);
    *(short **)(psVar9 + 0x3e) = psVar9 + -0x3a;
    *(short **)(psVar9 + 0x40) = psVar9 + -0x22;
    *(short **)(psVar9 + 0x42) = psVar9 + -0x16;
    RCpolyGT4A();
    *(undefined4 *)(psVar9 + 0x3c) = *(undefined4 *)(psVar9 + -4);
    *(short **)(psVar9 + 0x3e) = psVar9 + -0x22;
    *(short **)(psVar9 + 0x40) = psVar9 + -0x2e;
    *(short **)(psVar9 + 0x42) = psVar9 + -0x16;
    RCpolyGT4A();
  }
  return param_1;
}

// DIVGT4A_OBJ_56C @ 800795b4
void DIVGT4A_OBJ_56C(uint *param_1,int param_2)

{
  undefined1 uVar1;
  ushort uVar2;
  ushort uVar3;
  ushort uVar4;
  ushort uVar5;
  int in_t0;
  int in_t1;
  int in_t2;
  int in_t3;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  
  uVar2 = *(ushort *)(param_2 + 0xe);
  uVar3 = *(ushort *)(in_t1 + 8);
  uVar4 = *(ushort *)(in_t2 + 8);
  uVar5 = *(ushort *)(in_t3 + 8);
  uVar1 = *(undefined1 *)(param_2 + 0x13);
  param_1[3] = (uint)*(ushort *)(in_t0 + 8) + (uint)*(ushort *)(param_2 + 0xc) * 0x10000;
  param_1[6] = (uint)uVar3 + (uint)uVar2 * 0x10000;
  param_1[9] = (uint)uVar4;
  param_1[0xc] = (uint)uVar5;
  *(undefined1 *)(in_t0 + 0xf) = uVar1;
  uVar6 = *(uint *)(in_t1 + 0x10);
  uVar7 = *(uint *)(in_t2 + 0x10);
  uVar8 = *(uint *)(in_t3 + 0x10);
  param_1[2] = *(uint *)(in_t0 + 0x10);
  param_1[5] = uVar6;
  param_1[8] = uVar7;
  param_1[0xb] = uVar8;
  uVar9 = **(uint **)(param_2 + 0x14);
  **(uint **)(param_2 + 0x14) = (uint)param_1 & 0xffffff;
  uVar6 = *(uint *)(in_t1 + 0xc);
  uVar7 = *(uint *)(in_t2 + 0xc);
  uVar8 = *(uint *)(in_t3 + 0xc);
  param_1[1] = *(uint *)(in_t0 + 0xc);
  param_1[4] = uVar6;
  param_1[7] = uVar7;
  param_1[10] = uVar8;
  *param_1 = uVar9 | 0xc000000;
  return;
}
