// src/marni/Rendering.c - Marni / PS1 engine layer
// SLUS_007.47 (Resident Evil Director's Cut DualShock, PS1 NTSC-U) - Ghidra decompilation
// Author:  Mohammed Taher
// https://github.com/mohammedtaher991/Resident-Evil-1-PS1-Director-s-Cut-DualShock-Decompilation
// 157 functions
// Addresses are virtual addresses in the loaded program (base 0x80010000).

// ClearVRAMRect @ 8005a2b4
/* [game] ClearImage helper: clears an (x,y,w,h) VRAM rectangle to black. */

void ClearVRAMRect(short param_1,short param_2,short param_3,short param_4)

{
  RECT local_10;
  
  local_10.x = param_1;
  local_10.y = param_2;
  local_10.w = param_3;
  local_10.h = param_4;
  ClearImage(&local_10,'\0','\0','\0');
  return;
}

// LoadTPage @ 80063668
u_short LoadTPage(u_long *pix,int tp,int abr,int x,int y,int w,int h)

{
  u_short uVar1;
  RECT local_20;
  
  local_20.x = (short)x;
  local_20.h = (short)h;
  local_20.y = (short)y;
  if (tp == 1) {
    local_20.w = (short)(w / 2);
    uVar1 = EXT_OBJ_A8();
    return uVar1;
  }
  if (tp < 2) {
    if (tp != 0) {
      uVar1 = EXT_OBJ_AC();
      return uVar1;
    }
    if (w < 0) {
      w = w + 3;
    }
    local_20.w = (short)(w >> 2);
    uVar1 = EXT_OBJ_A8(&local_20);
    return uVar1;
  }
  if (tp != 2) {
    uVar1 = EXT_OBJ_AC(&local_20);
    return uVar1;
  }
  local_20.w = (short)w;
  LoadImage(&local_20,pix);
  uVar1 = GetTPage(2,abr,x,y);
  return uVar1;
}

// EXT_OBJ_A8 @ 80063710
u_short EXT_OBJ_A8(void)

{
  u_short uVar1;
  u_long *in_t0;
  int unaff_s0;
  int unaff_s1;
  int unaff_s2;
  int unaff_s3;
  
  LoadImage((RECT *)&stack0x00000010,in_t0);
  uVar1 = GetTPage(unaff_s0,unaff_s2,unaff_s1,unaff_s3);
  return uVar1;
}

// EXT_OBJ_AC @ 80063714
u_short EXT_OBJ_AC(RECT *param_1)

{
  u_short uVar1;
  u_long *in_t0;
  int unaff_s0;
  int unaff_s1;
  int unaff_s2;
  int unaff_s3;
  
  LoadImage(param_1,in_t0);
  uVar1 = GetTPage(unaff_s0,unaff_s2,unaff_s1,unaff_s3);
  return uVar1;
}

// LoadClut @ 80063754
u_short LoadClut(u_long *clut,int x,int y)

{
  u_short uVar1;
  RECT local_18;
  
  local_18.w = 0x100;
  local_18.x = (short)x;
  local_18.y = (short)y;
  local_18.h = 1;
  LoadImage(&local_18,clut);
  uVar1 = GetClut(x,y);
  return uVar1;
}

// LoadClut2 @ 800637bc
u_short LoadClut2(u_long *clut,int x,int y)

{
  u_short uVar1;
  RECT local_18;
  
  local_18.w = 0x10;
  local_18.x = (short)x;
  local_18.y = (short)y;
  local_18.h = 1;
  LoadImage(&local_18,clut);
  uVar1 = GetClut(x,y);
  return uVar1;
}

// SetDefDrawEnv @ 80063824
DRAWENV * SetDefDrawEnv(DRAWENV *env,int x,int y,int w,int h)

{
  int iVar1;
  DRAWENV *pDVar2;
  
  iVar1 = FUN_8007ea88();
  (env->clip).x = (short)x;
  (env->clip).y = (short)y;
  (env->clip).w = (short)w;
  (env->tw).x = 0;
  (env->tw).y = 0;
  (env->tw).w = 0;
  (env->tw).h = 0;
  env->r0 = '\0';
  env->g0 = '\0';
  env->b0 = '\0';
  env->dtd = '\x01';
  (env->clip).h = (short)h;
  if (iVar1 != 0) {
    pDVar2 = (DRAWENV *)EXT_OBJ_234();
    return pDVar2;
  }
  env->dfe = h < 0x101;
  env->ofs[0] = (short)x;
  env->ofs[1] = (short)y;
  iVar1 = GetGraphType();
  if (iVar1 != 1) {
    GetGraphType();
  }
  env->tpage = 10;
  env->isbg = '\0';
  return env;
}

// EXT_OBJ_234 @ 8006389c
void EXT_OBJ_234(void)

{
  undefined1 in_v0;
  int iVar1;
  int unaff_s1;
  undefined2 unaff_s3;
  undefined2 unaff_s4;
  
  *(undefined1 *)(unaff_s1 + 0x17) = in_v0;
  *(undefined2 *)(unaff_s1 + 8) = unaff_s3;
  *(undefined2 *)(unaff_s1 + 10) = unaff_s4;
  iVar1 = GetGraphType();
  if (iVar1 != 1) {
    GetGraphType();
  }
  *(undefined2 *)(unaff_s1 + 0x14) = 10;
  *(undefined1 *)(unaff_s1 + 0x18) = 0;
  return;
}

// SetDefDispEnv @ 800638f4
DISPENV * SetDefDispEnv(DISPENV *env,int x,int y,int w,int h)

{
  (env->disp).x = (short)x;
  (env->disp).y = (short)y;
  (env->disp).w = (short)w;
  (env->screen).x = 0;
  (env->screen).y = 0;
  (env->screen).w = 0;
  (env->screen).h = 0;
  env->isrgb24 = '\0';
  env->isinter = '\0';
  env->pad1 = '\0';
  env->pad0 = '\0';
  (env->disp).h = (short)h;
  return env;
}

// GetTPage @ 800643c4
u_short GetTPage(int tp,int abr,int x,int y)

{
  u_short uVar1;
  int iVar2;
  
  iVar2 = GetGraphType();
  if (iVar2 != 1) {
    iVar2 = GetGraphType();
    if (iVar2 != 2) {
      return (ushort)((tp & 3U) << 7) | (ushort)((abr & 3U) << 5) | (ushort)((int)(y & 0x100U) >> 4)
             | (ushort)((int)(x & 0x3ffU) >> 6) | (ushort)((y & 0x200U) << 2);
    }
  }
  uVar1 = PRIM_OBJ_B0();
  return uVar1;
}

// PRIM_OBJ_B0 @ 80064474
void PRIM_OBJ_B0(void)

{
  return;
}

// GetClut @ 80064494
u_short GetClut(int x,int y)

{
  return (ushort)(y << 6) | (ushort)(x >> 4) & 0x3f;
}

// DumpTPage @ 800644ac
void DumpTPage(u_short tpage)

{
  int iVar1;
  
  iVar1 = GetGraphType();
  if (iVar1 != 1) {
    iVar1 = GetGraphType();
    if (iVar1 != 2) {
      (*(code *)PTR_printf_800aaa74)
                ("tpage: (%d,%d,%d,%d)\n",tpage >> 7 & 3,tpage >> 5 & 3,(tpage & 0x1f) << 6,
                 (tpage & 0x10) * 0x10 + (tpage >> 2 & 0x200));
      return;
    }
  }
  (*(code *)PTR_printf_800aaa74)
            ("tpage: (%d,%d,%d,%d)\n",tpage >> 9 & 3,tpage >> 7 & 3,(tpage & 0x1f) << 6,
             (tpage & 0x60) << 3);
  PRIM_OBJ_1A4();
  return;
}

// PRIM_OBJ_1A4 @ 80064568
void PRIM_OBJ_1A4(void)

{
  return;
}

// DumpClut @ 8006457c
void DumpClut(u_short clut)

{
  (*(code *)PTR_printf_800aaa74)("clut: (%d,%d)\n",(clut & 0x3f) << 4,clut >> 6);
  return;
}

// NextPrim @ 800645bc
void * NextPrim(void *p)

{
                    /* Probable PsyQ macro: nextPrim(), with pattern: *pPrim & 0xffffff |
                       0x80000000. */
  return (void *)(*(uint *)p & 0xffffff | 0x80000000);
}

// IsEndPrim @ 800645d8
int IsEndPrim(void *p)

{
  return (uint)((*(uint *)p & 0xffffff) == 0xffffff);
}

// AddPrim @ 800645f4
void AddPrim(void *ot,void *p)

{
                    /* Probable PsyQ macro: addPrim(). */
  *(uint *)p = *(uint *)p & 0xff000000 | *(uint *)ot & 0xffffff;
  *(uint *)ot = *(uint *)ot & 0xff000000 | (uint)p & 0xffffff;
  return;
}

// AddPrims @ 80064630
void AddPrims(void *ot,void *p0,void *p1)

{
                    /* Probable PsyQ macro: addPrim(). */
  *(uint *)p1 = *(uint *)p1 & 0xff000000 | *(uint *)ot & 0xffffff;
  *(uint *)ot = *(uint *)ot & 0xff000000 | (uint)p0 & 0xffffff;
  return;
}

// CatPrim @ 8006466c
void CatPrim(void *p0,void *p1)

{
  *(uint *)p0 = *(uint *)p0 & 0xff000000 | (uint)p1 & 0xffffff;
  return;
}

// TermPrim @ 80064690
void TermPrim(void *p)

{
  *(uint *)p = *(uint *)p | 0xffffff;
  return;
}

// SetSemiTrans @ 800646a8
void SetSemiTrans(void *p,int abe)

{
  if (abe != 0) {
    PRIM_OBJ_304();
    return;
  }
  *(byte *)((int)p + 7) = *(byte *)((int)p + 7) & 0xfd;
  return;
}

// PRIM_OBJ_304 @ 800646c8
void PRIM_OBJ_304(int param_1)

{
  undefined1 in_v0;
  
  *(undefined1 *)(param_1 + 7) = in_v0;
  return;
}

// SetShadeTex @ 800646d0
void SetShadeTex(void *p,int tge)

{
  if (tge != 0) {
    PRIM_OBJ_32C();
    return;
  }
  *(byte *)((int)p + 7) = *(byte *)((int)p + 7) & 0xfe;
  return;
}

// PRIM_OBJ_32C @ 800646f0
void PRIM_OBJ_32C(int param_1)

{
  undefined1 in_v0;
  
  *(undefined1 *)(param_1 + 7) = in_v0;
  return;
}

// SetPolyF3 @ 800646f8
void SetPolyF3(POLY_F3 *p)

{
  *(undefined1 *)((int)&p->tag + 3) = 4;
                    /* Possible PsyQ macro: setPolyF3() */
  p->code = ' ';
  return;
}

// SetPolyFT3 @ 8006470c
void SetPolyFT3(POLY_FT3 *p)

{
  *(undefined1 *)((int)&p->tag + 3) = 7;
                    /* Possible PsyQ macro: setPolyFT3() */
  p->code = '$';
  return;
}

// SetPolyG3 @ 80064720
void SetPolyG3(POLY_G3 *p)

{
  *(undefined1 *)((int)&p->tag + 3) = 6;
                    /* Possible PsyQ macro: setPolyG3() */
  p->code = '0';
  return;
}

// SetPolyGT3 @ 80064734
void SetPolyGT3(POLY_GT3 *p)

{
  *(undefined1 *)((int)&p->tag + 3) = 9;
                    /* Probable PsyQ macro: setPolyGT3() */
  p->code = '4';
  return;
}

// SetPolyF4 @ 80064748
void SetPolyF4(POLY_F4 *p)

{
  *(undefined1 *)((int)&p->tag + 3) = 5;
                    /* Probable PsyQ macro: setPolyF4() */
  p->code = '(';
  return;
}

// SetPolyFT4 @ 8006475c
void SetPolyFT4(POLY_FT4 *p)

{
  *(undefined1 *)((int)&p->tag + 3) = 9;
                    /* Probable PsyQ macro: setPolyFT4() */
  p->code = ',';
  return;
}

// SetPolyG4 @ 80064770
void SetPolyG4(POLY_G4 *p)

{
  *(undefined1 *)((int)&p->tag + 3) = 8;
                    /* Possible PsyQ macro: setPolyG4() */
  p->code = '8';
  return;
}

// SetPolyGT4 @ 80064784
void SetPolyGT4(POLY_GT4 *p)

{
  *(undefined1 *)((int)&p->tag + 3) = 0xc;
                    /* Possible PsyQ macro: setPolyGT4() */
  p->code = '<';
  return;
}

// SetSprt8 @ 80064798
void SetSprt8(SPRT_8 *p)

{
  *(undefined1 *)((int)&p->tag + 3) = 3;
                    /* Possible PsyQ macro: setSprt8() */
  p->code = 't';
  return;
}

// SetSprt16 @ 800647ac
void SetSprt16(SPRT_16 *p)

{
  *(undefined1 *)((int)&p->tag + 3) = 3;
                    /* Possible PsyQ macro: setSprt16() */
  p->code = '|';
  return;
}

// SetSprt @ 800647c0
void SetSprt(SPRT *p)

{
  *(undefined1 *)((int)&p->tag + 3) = 4;
                    /* Possible PsyQ macro: setSprt() */
  p->code = 'd';
  return;
}

// SetTile1 @ 800647d4
void SetTile1(TILE_1 *p)

{
  *(undefined1 *)((int)&p->tag + 3) = 2;
                    /* Possible PsyQ macro: setTile1() */
  p->code = 'h';
  return;
}

// SetTile8 @ 800647e8
void SetTile8(TILE_8 *p)

{
  *(undefined1 *)((int)&p->tag + 3) = 2;
                    /* Possible PsyQ macro: setTile16() */
  p->code = 'p';
  return;
}

// SetTile16 @ 800647fc
void SetTile16(TILE_16 *p)

{
  *(undefined1 *)((int)&p->tag + 3) = 2;
                    /* Possible PsyQ macro: setTile8() */
  p->code = 'x';
  return;
}

// SetTile @ 80064810
void SetTile(TILE *p)

{
  *(undefined1 *)((int)&p->tag + 3) = 3;
                    /* Probable PsyQ macro: setTile() */
  p->code = '`';
  return;
}

// SetLineF2 @ 80064824
void SetLineF2(LINE_F2 *p)

{
  *(undefined1 *)((int)&p->tag + 3) = 3;
                    /* Possible PsyQ macro: setLineF2() */
  p->code = '@';
  return;
}

// SetLineG2 @ 80064838
void SetLineG2(LINE_G2 *p)

{
  *(undefined1 *)((int)&p->tag + 3) = 4;
                    /* Possible PsyQ macro: setLineG2() */
  p->code = 'P';
  return;
}

// SetLineF3 @ 8006484c
void SetLineF3(LINE_F3 *p)

{
  *(undefined1 *)((int)&p->tag + 3) = 5;
                    /* Possible PsyQ macro: setLineF3() */
  p->code = 'H';
  p->pad = 0x55555555;
  return;
}

// SetLineG3 @ 8006486c
void SetLineG3(LINE_G3 *p)

{
  *(undefined1 *)((int)&p->tag + 3) = 7;
                    /* Possible PsyQ macro: setLineG3() */
  p->code = 'X';
  p->pad = 0x55555555;
  return;
}

// SetLineF4 @ 8006488c
void SetLineF4(LINE_F4 *p)

{
  *(undefined1 *)((int)&p->tag + 3) = 6;
                    /* Possible PsyQ macro: setLineF4() */
  p->code = 'L';
  p->pad = 0x55555555;
  return;
}

// SetLineG4 @ 800648ac
void SetLineG4(LINE_G4 *p)

{
  *(undefined1 *)((int)&p->tag + 3) = 9;
                    /* Possible PsyQ macro: setLineG4() */
  p->code = '\\';
  p->pad = 0x55555555;
  return;
}

// SetDrawTPage @ 800648cc
void SetDrawTPage(DR_TPAGE *p,int dfe,int dtd,int tpage)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  *(undefined1 *)((int)&p->tag + 3) = 1;
  iVar1 = GetGraphType();
  if ((iVar1 != 1) && (iVar1 = GetGraphType(), iVar1 != 2)) {
    uVar3 = 0xe1000000;
    if (dtd != 0) {
      uVar3 = 0xe1000200;
    }
    uVar2 = tpage & 0x9ff;
    if (dfe != 0) {
      uVar2 = uVar2 | 0x400;
    }
    p->code[0] = uVar3 | uVar2;
    return;
  }
  PRIM_OBJ_598();
  return;
}

// PRIM_OBJ_598 @ 8006495c
void PRIM_OBJ_598(void)

{
  undefined4 in_v0;
  int unaff_s3;
  
  *(undefined4 *)(unaff_s3 + 4) = in_v0;
  return;
}

// SetDrawMove @ 80064980
void SetDrawMove(DR_MOVE *p,RECT *rect,int x,int y)

{
  undefined1 uVar1;
  u_long uVar2;
  
  uVar1 = 5;
  if ((rect->w == 0) || (rect->h == 0)) {
    uVar1 = 0;
  }
  p->code[0] = 0x1000000;
  p->code[1] = 0x80000000;
  *(undefined1 *)((int)&p->tag + 3) = uVar1;
  uVar2 = *(u_long *)rect;
  p->code[3] = y << 0x10 | x & 0xffffU;
  p->code[2] = uVar2;
  p->code[4] = *(u_long *)&rect->w;
  return;
}

// SetDrawLoad @ 800649e0
void SetDrawLoad(DR_LOAD *p,RECT *rect)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = ((int)rect->w * (int)rect->h + 1) / 2;
  iVar2 = uVar1 + 4;
  if (0xc < uVar1) {
    iVar2 = 0;
  }
  *(char *)((int)&p->tag + 3) = (char)iVar2;
  p->code[0] = 0xa0000000;
  p->code[1] = *(u_long *)rect;
  p->code[2] = *(u_long *)&rect->w;
  p->code[iVar2 + -1] = 0x1000000;
  return;
}

// MargePrim @ 80064a4c
int MargePrim(void *p0,void *p1)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = (uint)*(byte *)((int)p0 + 3) + (uint)*(byte *)((int)p1 + 3) + 1;
  if (uVar2 < 0x11) {
    *(char *)((int)p0 + 3) = (char)uVar2;
    *(undefined4 *)p1 = 0;
    iVar1 = PRIM_OBJ_6B8();
    return iVar1;
  }
  return -1;
}

// PRIM_OBJ_6B8 @ 80064a7c
void PRIM_OBJ_6B8(void)

{
  return;
}

// DumpDrawEnv @ 80064a84
void DumpDrawEnv(DRAWENV *env)

{
  ushort uVar1;
  int iVar2;
  
  (*(code *)PTR_printf_800aaa74)
            ("clip (%3d,%3d)-(%d,%d)\n",(int)(env->clip).x,(int)(env->clip).y,(int)(env->clip).w,
             (int)(env->clip).h);
  (*(code *)PTR_printf_800aaa74)("ofs  (%3d,%3d)\n",(int)env->ofs[0],(int)env->ofs[1]);
  (*(code *)PTR_printf_800aaa74)
            ("tw   (%d,%d)-(%d,%d)\n",(int)(env->tw).x,(int)(env->tw).y,(int)(env->tw).w,
             (int)(env->tw).h);
  (*(code *)PTR_printf_800aaa74)("dtd   %d\n",env->dtd);
  (*(code *)PTR_printf_800aaa74)("dfe   %d\n",env->dfe);
  iVar2 = GetGraphType();
  if ((iVar2 != 1) && (iVar2 = GetGraphType(), iVar2 != 2)) {
    uVar1 = env->tpage;
    (*(code *)PTR_printf_800aaa74)
              ("tpage: (%d,%d,%d,%d)\n",uVar1 >> 7 & 3,uVar1 >> 5 & 3,(uVar1 & 0x1f) << 6,
               (uVar1 & 0x10) * 0x10 + (uVar1 >> 2 & 0x200));
    return;
  }
  uVar1 = env->tpage;
  (*(code *)PTR_printf_800aaa74)
            ("tpage: (%d,%d,%d,%d)\n",uVar1 >> 9 & 3,uVar1 >> 7 & 3,(uVar1 & 0x1f) << 6,
             (uVar1 & 0x60) << 3);
  PRIM_OBJ_82C();
  return;
}

// PRIM_OBJ_82C @ 80064bf0
void PRIM_OBJ_82C(void)

{
  return;
}

// DumpDispEnv @ 80064c04
void DumpDispEnv(DISPENV *env)

{
  (*(code *)PTR_printf_800aaa74)
            ("disp   (%3d,%3d)-(%d,%d)\n",(int)(env->disp).x,(int)(env->disp).y,(int)(env->disp).w,
             (int)(env->disp).h);
  (*(code *)PTR_printf_800aaa74)
            ("screen (%3d,%3d)-(%d,%d)\n",(int)(env->screen).x,(int)(env->screen).y,
             (int)(env->screen).w,(int)(env->screen).h);
  (*(code *)PTR_printf_800aaa74)("isinter %d\n",env->isinter);
  (*(code *)PTR_printf_800aaa74)("isrgb24 %d\n",env->isrgb24);
  return;
}

// ResetGraph @ 80064cb0
int ResetGraph(int mode)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = mode & 7;
  if (uVar2 != 3) {
    if (3 < uVar2) {
      if (uVar2 != 5) {
        iVar1 = SYS_OBJ_11C();
        return iVar1;
      }
      goto SYS_OBJ_70;
    }
    if (uVar2 != 0) {
      iVar1 = SYS_OBJ_11C();
      return iVar1;
    }
  }
  printf("ResetGraph:jtb=%08x,env=%08x\n",&PTR_s__Id__sys_c_v_1_129_1996_12_25_03_800aaa30,
         &DAT_800aaa78);
SYS_OBJ_70:
  memset(&DAT_800aaa78,'\0',0x80);
  ResetCallback();
  GPU_cw((uint)PTR_PTR_800aaa70 & 0xffffff);
  DAT_800aaa78 = _reset(mode);
  DAT_800aaa79 = 1;
  DAT_800aaa7c = (undefined2)*(undefined4 *)(&DAT_800aaaf8 + (uint)DAT_800aaa78 * 4);
  DAT_800aaa7e = (undefined2)*(undefined4 *)(&DAT_800aab0c + (uint)DAT_800aaa78 * 4);
  memset((uchar *)&DAT_800aaa88,0xff,0x5c);
  memset("",0xff,0x14);
  iVar1 = SYS_OBJ_16C();
  return iVar1;
}

// SYS_OBJ_11C @ 80064dcc
void SYS_OBJ_11C(void)

{
  if (1 < DAT_800aaa7a) {
    (*(code *)PTR_printf_800aaa74)("ResetGraph(%d)...\n");
  }
  (**(code **)(PTR_PTR_800aaa70 + 0x34))(1);
  return;
}

// SYS_OBJ_16C @ 80064e1c
void SYS_OBJ_16C(void)

{
  return;
}

// SetGraphReverse @ 80064e34
int SetGraphReverse(int mode)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  
  uVar4 = (uint)DAT_800aaa7b;
  if (1 < DAT_800aaa7a) {
    (*(code *)PTR_printf_800aaa74)("SetGraphReverse(%d)...\n",mode);
  }
  DAT_800aaa7b = (byte)mode;
  uVar1 = (**(code **)(PTR_PTR_800aaa70 + 0x28))(8);
  if (DAT_800aaa7b != '\0') {
    iVar2 = SYS_OBJ_210();
    return iVar2;
  }
  (**(code **)(PTR_PTR_800aaa70 + 0x10))(uVar1 | 0x8000000);
  if (DAT_800aaa78 == '\x02') {
    uVar3 = 0x20000504;
    if (DAT_800aaa7b != '\0') {
      uVar3 = 0x20000501;
    }
    (**(code **)(PTR_PTR_800aaa70 + 0x10))(uVar3);
  }
  return uVar4;
}

// SYS_OBJ_210 @ 80064ec0
void SYS_OBJ_210(uint param_1)

{
  uint in_v0;
  undefined4 uVar1;
  
  (**(code **)(PTR_PTR_800aaa70 + 0x10))(param_1 | in_v0);
  if (DAT_800aaa78 == '\x02') {
    uVar1 = 0x20000504;
    if (DAT_800aaa7b != '\0') {
      uVar1 = 0x20000501;
    }
    (**(code **)(PTR_PTR_800aaa70 + 0x10))(uVar1);
  }
  return;
}

// SetGraphDebug @ 80064f48
int SetGraphDebug(int level)

{
  uint uVar1;
  
  uVar1 = (uint)DAT_800aaa7a;
  DAT_800aaa7a = (byte)level;
  if ((level & 0xffU) != 0) {
    (*(code *)PTR_printf_800aaa74)
              ("SetGraphDebug:level:%d,type:%d reverse:%d\n",level & 0xffU,DAT_800aaa78,DAT_800aaa7b
              );
  }
  return uVar1;
}

// SetGraphQueue @ 80064fac
int SetGraphQueue(int mode)

{
  uint uVar1;
  
  uVar1 = (uint)DAT_800aaa79;
  if (1 < DAT_800aaa7a) {
    (*(code *)PTR_printf_800aaa74)("SetGrapQue(%d)...\n",mode);
  }
  if (mode != (uint)DAT_800aaa79) {
    (**(code **)(PTR_PTR_800aaa70 + 0x34))(1);
    DAT_800aaa79 = (byte)mode;
    DMACallback(2,0);
  }
  return uVar1;
}

// GetGraphType @ 80065058
undefined1 GetGraphType(void)

{
  return DAT_800aaa78;
}

// GetGraphDebug @ 80065068
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int GetGraphDebug(void)

{
  return (uint)DAT_800aaa7a;
}

// DrawSyncCallback @ 80065078
u_long DrawSyncCallback(func *func)

{
  u_long uVar1;
  
  if (1 < DAT_800aaa7a) {
    (*(code *)PTR_printf_800aaa74)("DrawSyncCallback(%08x)...\n",func);
  }
  uVar1 = (u_long)DAT_800aaa84;
  DAT_800aaa84 = func;
  return uVar1;
}

// SetDispMask @ 800650d4
void SetDispMask(int mask)

{
  undefined4 uVar1;
  
  if (1 < DAT_800aaa7a) {
    (*(code *)PTR_printf_800aaa74)("SetDispMask(%d)...\n",mask);
  }
  if (mask == 0) {
    memset("",0xff,0x14);
  }
  uVar1 = 0x3000001;
  if (mask != 0) {
    uVar1 = 0x3000000;
  }
  (**(code **)(PTR_PTR_800aaa70 + 0x10))(uVar1);
  return;
}

// DrawSync @ 80065170
int DrawSync(int mode)

{
  int iVar1;
  
  if (1 < DAT_800aaa7a) {
    (*(code *)PTR_printf_800aaa74)("DrawSync(%d)...\n",mode);
  }
  iVar1 = (**(code **)(PTR_PTR_800aaa70 + 0x3c))(mode);
  return iVar1;
}

// checkRECT @ 800651dc
void checkRECT(undefined4 param_1,short *param_2)

{
  int iVar1;
  int iVar2;
  
  if (DAT_800aaa7a != '\x01') {
    if (DAT_800aaa7a == '\x02') {
      (*(code *)PTR_printf_800aaa74)(&DAT_80010da4,param_1);
      (*(code *)PTR_printf_800aaa74)
                ("(%d,%d)-(%d,%d)\n",(int)*param_2,(int)param_2[1],(int)param_2[2],(int)param_2[3]);
      return;
    }
    SYS_OBJ_640();
    return;
  }
  iVar2 = (int)param_2[2];
  if ((iVar2 <= DAT_800aaa7c) && (iVar2 + *param_2 <= (int)DAT_800aaa7c)) {
    iVar1 = (int)param_2[1];
    if (((iVar1 <= DAT_800aaa7e) &&
        (((iVar1 + param_2[3] <= (int)DAT_800aaa7e && (0 < iVar2)) && (-1 < *param_2)))) &&
       ((-1 < iVar1 && (0 < param_2[3])))) {
      return;
    }
  }
  SYS_OBJ_604("%s:bad RECT");
  return;
}

// SYS_OBJ_604 @ 800652b4
void SYS_OBJ_604(void)

{
  short *unaff_s0;
  
  (*(code *)PTR_printf_800aaa74)();
  (*(code *)PTR_printf_800aaa74)
            ("(%d,%d)-(%d,%d)\n",(int)*unaff_s0,(int)unaff_s0[1],(int)unaff_s0[2]);
  return;
}

// SYS_OBJ_640 @ 800652f0
void SYS_OBJ_640(void)

{
  return;
}

// ClearImage @ 80065304
int ClearImage(RECT *rect,u_char r,u_char g,u_char b)

{
  int iVar1;
  
  checkRECT("ClearImage",rect);
  iVar1 = (**(code **)(PTR_PTR_800aaa70 + 8))
                    (*(undefined4 *)(PTR_PTR_800aaa70 + 0xc),rect,8,
                     (uint)b << 0x10 | (uint)g << 8 | (uint)r);
  return iVar1;
}

// ClearImage2 @ 80065398
int ClearImage2(RECT *rect,u_char r,u_char g,u_char b)

{
  int iVar1;
  
  checkRECT("ClearImage",rect);
  iVar1 = (**(code **)(PTR_PTR_800aaa70 + 8))
                    (*(undefined4 *)(PTR_PTR_800aaa70 + 0xc),rect,8,
                     (uint)b << 0x10 | (uint)g << 8 | 0x80000000 | (uint)r);
  return iVar1;
}

// LoadImage @ 80065434
int LoadImage(RECT *rect,u_long *p)

{
  int iVar1;
  
  checkRECT("LoadImage",rect);
  iVar1 = (**(code **)(PTR_PTR_800aaa70 + 8))(*(undefined4 *)(PTR_PTR_800aaa70 + 0x20),rect,8,p);
  return iVar1;
}

// StoreImage @ 80065498
int StoreImage(RECT *rect,u_long *p)

{
  int iVar1;
  
  checkRECT("StoreImage",rect);
  iVar1 = (**(code **)(PTR_PTR_800aaa70 + 8))(*(undefined4 *)(PTR_PTR_800aaa70 + 0x1c),rect,8,p);
  return iVar1;
}

// MoveImage @ 800654fc
int MoveImage(RECT *rect,int x,int y)

{
  int iVar1;
  
  checkRECT("MoveImage",rect);
  iVar1 = -1;
  if (rect->w != 0) {
    if (rect->h == 0) {
      iVar1 = SYS_OBJ_8F4();
      return iVar1;
    }
    DAT_800aab2c = y << 0x10 | x & 0xffffU;
    DAT_800aab28._0_2_ = rect->x;
    DAT_800aab28._2_2_ = rect->y;
    DAT_800aab30._0_2_ = rect->w;
    DAT_800aab30._2_2_ = rect->h;
    iVar1 = (**(code **)(PTR_PTR_800aaa70 + 8))
                      (*(undefined4 *)(PTR_PTR_800aaa70 + 0x18),&DAT_800aab20,0x14,0);
  }
  return iVar1;
}

// SYS_OBJ_8F4 @ 800655a4
void SYS_OBJ_8F4(void)

{
  return;
}

// ClearOTag @ 800655c0
u_long * ClearOTag(u_long *ot,int n)

{
  if (1 < DAT_800aaa7a) {
    (*(code *)PTR_printf_800aaa74)("ClearOTag(%08x,%d)...\n",ot,n);
  }
  while (n = n + -1, n != 0) {
    *(undefined1 *)((int)ot + 3) = 0;
    *ot = *ot & 0xff000000 | (uint)(ot + 1) & 0xffffff;
    ot = ot + 1;
  }
  *ot = 0xaab34;
  return ot;
}

// ClearOTagR @ 80065678
u_long * ClearOTagR(u_long *ot,int n)

{
  if (1 < DAT_800aaa7a) {
    (*(code *)PTR_printf_800aaa74)("ClearOTagR(%08x,%d)...\n",ot,n);
  }
  (**(code **)(PTR_PTR_800aaa70 + 0x2c))(ot,n);
  *ot = 0xaab34;
  return ot;
}

// DrawPrim @ 80065710
void DrawPrim(void *p)

{
  undefined1 uVar1;
  
  uVar1 = *(undefined1 *)((int)p + 3);
  (**(code **)(PTR_PTR_800aaa70 + 0x3c))(0);
  (**(code **)(PTR_PTR_800aaa70 + 0x14))((int)p + 4,uVar1);
  return;
}

// DrawOTag @ 80065770
void DrawOTag(u_long *p)

{
  if (1 < DAT_800aaa7a) {
    (*(code *)PTR_printf_800aaa74)("DrawOTag(%08x)...\n",p);
  }
  (**(code **)(PTR_PTR_800aaa70 + 8))(*(undefined4 *)(PTR_PTR_800aaa70 + 0x18),p,0,0);
  return;
}

// PutDrawEnv @ 800657e4
DRAWENV * PutDrawEnv(DRAWENV *env)

{
  undefined *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  DRAWENV *pDVar6;
  DRAWENV *pDVar7;
  undefined4 *puVar8;
  
  if (1 < DAT_800aaa7a) {
    (*(code *)PTR_printf_800aaa74)("PutDrawEnv(%08x)...\n",env);
  }
  SetDrawEnv2(&env->dr_env,env);
  puVar1 = PTR_PTR_800aaa70;
  (env->dr_env).tag = (env->dr_env).tag | 0xffffff;
  (**(code **)(puVar1 + 8))(*(undefined4 *)(puVar1 + 0x18),&env->dr_env,0x40,0);
  pDVar7 = env;
  puVar2 = &DAT_800aaa88;
  do {
    puVar8 = puVar2;
    pDVar6 = pDVar7;
    uVar3 = *(undefined4 *)&(pDVar6->clip).w;
    uVar4 = *(undefined4 *)pDVar6->ofs;
    uVar5 = *(undefined4 *)&pDVar6->tw;
    *puVar8 = *(undefined4 *)&pDVar6->clip;
    puVar8[1] = uVar3;
    puVar8[2] = uVar4;
    puVar8[3] = uVar5;
    pDVar7 = (DRAWENV *)&(pDVar6->tw).w;
    puVar2 = puVar8 + 4;
  } while (pDVar7 != (DRAWENV *)((env->dr_env).code + 0xc));
  uVar3 = *(undefined4 *)&pDVar6->tpage;
  uVar4 = *(undefined4 *)&pDVar6->isbg;
  puVar8[4] = *(undefined4 *)pDVar7;
  puVar8[5] = uVar3;
  puVar8[6] = uVar4;
  return env;
}

// DrawOTagEnv @ 800658e8
void DrawOTagEnv(u_long *p,DRAWENV *env)

{
  undefined *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  DRAWENV *pDVar6;
  DRAWENV *pDVar7;
  undefined4 *puVar8;
  
  if (1 < DAT_800aaa7a) {
    (*(code *)PTR_printf_800aaa74)("DrawOTagEnv(%08x,&08x)...\n",p,env);
  }
  SetDrawEnv2(&env->dr_env,env);
  puVar1 = PTR_PTR_800aaa70;
  (env->dr_env).tag = (env->dr_env).tag & 0xff000000 | (uint)p & 0xffffff;
  (**(code **)(puVar1 + 8))(*(undefined4 *)(puVar1 + 0x18),&env->dr_env,0x40,0);
  pDVar7 = env;
  puVar2 = &DAT_800aaa88;
  do {
    puVar8 = puVar2;
    pDVar6 = pDVar7;
    uVar3 = *(undefined4 *)&(pDVar6->clip).w;
    uVar4 = *(undefined4 *)pDVar6->ofs;
    uVar5 = *(undefined4 *)&pDVar6->tw;
    *puVar8 = *(undefined4 *)&pDVar6->clip;
    puVar8[1] = uVar3;
    puVar8[2] = uVar4;
    puVar8[3] = uVar5;
    pDVar7 = (DRAWENV *)&(pDVar6->tw).w;
    puVar2 = puVar8 + 4;
  } while (pDVar7 != (DRAWENV *)((env->dr_env).code + 0xc));
  uVar3 = *(undefined4 *)&pDVar6->tpage;
  uVar4 = *(undefined4 *)&pDVar6->isbg;
  puVar8[4] = *(undefined4 *)pDVar7;
  puVar8[5] = uVar3;
  puVar8[6] = uVar4;
  return;
}

// GetDrawEnv @ 80065a04
DRAWENV * GetDrawEnv(DRAWENV *env)

{
  memcpy();
  return env;
}

// PutDispEnv @ 80065a3c
DISPENV * PutDispEnv(DISPENV *env)

{
  short sVar1;
  bool bVar2;
  u_char uVar3;
  DISPENV *pDVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  
  uVar15 = 0x8000000;
  if (1 < DAT_800aaa7a) {
    (*(code *)PTR_printf_800aaa74)("PutDispEnv(%08x)...\n",env);
  }
  if (DAT_800aaa78 - 1 < 2) {
    get_dx(env);
    pDVar4 = (DISPENV *)SYS_OBJ_E34();
    return pDVar4;
  }
  (**(code **)(PTR_PTR_800aaa70 + 0x10))
            (((ushort)(env->disp).y & 0x3ff) << 10 | (ushort)(env->disp).x & 0x3ff | 0x5000000);
  if ((((DAT_800aaaec == (env->screen).x) && (DAT_800aaaee == (env->screen).y)) &&
      (DAT_800aaaf0 == (env->screen).w)) && (DAT_800aaaf2 == (env->screen).h)) goto SYS_OBJ_1090;
  uVar3 = FUN_8007ea88();
  sVar1 = (env->screen).x;
  env->pad0 = uVar3;
  iVar5 = sVar1 * 10;
  iVar7 = (int)(env->screen).y;
  iVar6 = iVar5 + 0x260;
  if (uVar3 != '\0') {
    pDVar4 = (DISPENV *)SYS_OBJ_F00();
    return pDVar4;
  }
  iVar13 = iVar7 + 0x10;
  iVar8 = (int)(env->screen).w;
  if (iVar8 != 0) {
    pDVar4 = (DISPENV *)SYS_OBJ_F24(iVar7,iVar8,iVar6 + iVar8 * 10);
    return pDVar4;
  }
  uVar12 = iVar5 + 0xc60;
  iVar5 = (int)(env->screen).h;
  uVar14 = iVar13 + iVar5;
  if (iVar5 == 0) {
    uVar14 = iVar7 + 0x100;
  }
  if (iVar6 < 500) {
    uVar9 = 500;
  }
  else {
    uVar9 = 0xcda;
    if (iVar6 < 0xcdb) {
      pDVar4 = (DISPENV *)SYS_OBJ_F58(iVar7,iVar6);
      return pDVar4;
    }
  }
  uVar10 = uVar9 + 0x50;
  if (((int)(uVar9 + 0x50) <= (int)uVar12) && (uVar10 = 0xcda, (int)uVar12 < 0xcdb)) {
    uVar10 = uVar12;
  }
  if (iVar13 < 0x10) {
    uVar12 = 0x10;
  }
  else {
    if (env->pad0 == '\0') {
      if (iVar13 < 0x101) {
        pDVar4 = (DISPENV *)SYS_OBJ_FD8(iVar13);
        return pDVar4;
      }
    }
    else if (iVar13 < 0x137) {
      pDVar4 = (DISPENV *)SYS_OBJ_FD8(iVar13);
      return pDVar4;
    }
    uVar12 = 0x100;
    if (env->pad0 != '\0') {
      pDVar4 = (DISPENV *)SYS_OBJ_FD8(0x136);
      return pDVar4;
    }
  }
  uVar11 = uVar12 + 2;
  if ((int)(uVar12 + 2) <= (int)uVar14) {
    if (env->pad0 == '\0') {
      uVar11 = uVar14;
      if ((int)uVar14 < 0x103) goto code_r0x80065ce4;
    }
    else if ((int)uVar14 < 0x139) {
      pDVar4 = (DISPENV *)SYS_OBJ_1034(uVar12,uVar14);
      return pDVar4;
    }
    uVar11 = 0x102;
    if (env->pad0 != '\0') {
      pDVar4 = (DISPENV *)SYS_OBJ_1034(uVar12,0x138);
      return pDVar4;
    }
  }
code_r0x80065ce4:
  (**(code **)(PTR_PTR_800aaa70 + 0x10))((uVar10 & 0xfff) << 0xc | uVar9 | 0x6000000);
  (**(code **)(PTR_PTR_800aaa70 + 0x10))((uVar11 & 0x3ff) << 10 | uVar12 | 0x7000000);
SYS_OBJ_1090:
  iVar5._0_1_ = env->isinter;
  iVar5._1_1_ = env->isrgb24;
  iVar5._2_1_ = env->pad0;
  iVar5._3_1_ = env->pad1;
  if (((DAT_800aaaf4 != iVar5) || (DAT_800aaae4 != (env->disp).x)) ||
     ((DAT_800aaae6 != (env->disp).y ||
      ((DAT_800aaae8 != (env->disp).w || (DAT_800aaaea != (env->disp).h)))))) {
    uVar3 = FUN_8007ea88();
    env->pad0 = uVar3;
    if (uVar3 == '\x01') {
      uVar15 = 0x8000008;
    }
    if (env->isrgb24 != '\0') {
      uVar15 = uVar15 | 0x10;
    }
    if (env->isinter != '\0') {
      uVar15 = uVar15 | 0x20;
    }
    if (DAT_800aaa7b != '\0') {
      uVar15 = uVar15 | 0x80;
    }
    sVar1 = (env->disp).w;
    if (0x118 < sVar1) {
      if (sVar1 < 0x161) {
        pDVar4 = (DISPENV *)SYS_OBJ_11C0();
        return pDVar4;
      }
      if (sVar1 < 0x191) {
        pDVar4 = (DISPENV *)SYS_OBJ_11C0();
        return pDVar4;
      }
      if (sVar1 < 0x231) {
        pDVar4 = (DISPENV *)SYS_OBJ_11C0();
        return pDVar4;
      }
      uVar15 = uVar15 | 3;
    }
    sVar1 = (env->disp).h;
    bVar2 = sVar1 < 0x121;
    if (env->pad0 == '\0') {
      bVar2 = sVar1 < 0x101;
    }
    if (!bVar2) {
      uVar15 = uVar15 | 0x24;
    }
    (**(code **)(PTR_PTR_800aaa70 + 0x10))(uVar15);
  }
  memcpy();
  return env;
}

// SYS_OBJ_E34 @ 80065ae4
void SYS_OBJ_E34(void)

{
  short sVar1;
  bool bVar2;
  char cVar3;
  uint in_v0;
  uint in_v1;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  short *unaff_s0;
  int iVar11;
  uint uVar12;
  uint unaff_s3;
  
  (**(code **)(PTR_PTR_800aaa70 + 0x10))(in_v0 | in_v1);
  if ((((DAT_800aaaec == unaff_s0[4]) && (DAT_800aaaee == unaff_s0[5])) &&
      (DAT_800aaaf0 == unaff_s0[6])) && (DAT_800aaaf2 == unaff_s0[7])) goto SYS_OBJ_1090;
  cVar3 = FUN_8007ea88();
  *(char *)(unaff_s0 + 9) = cVar3;
  iVar5 = (int)unaff_s0[5];
  iVar4 = unaff_s0[4] * 10 + 0x260;
  if (cVar3 != '\0') {
    SYS_OBJ_F00();
    return;
  }
  iVar11 = iVar5 + 0x10;
  iVar6 = (int)unaff_s0[6];
  if (iVar6 != 0) {
    SYS_OBJ_F24(iVar5,iVar6,iVar4 + iVar6 * 10);
    return;
  }
  uVar10 = unaff_s0[4] * 10 + 0xc60;
  uVar12 = iVar11 + unaff_s0[7];
  if (unaff_s0[7] == 0) {
    uVar12 = iVar5 + 0x100;
  }
  if (iVar4 < 500) {
    uVar7 = 500;
  }
  else {
    uVar7 = 0xcda;
    if (iVar4 < 0xcdb) {
      SYS_OBJ_F58(iVar5,iVar4);
      return;
    }
  }
  uVar8 = uVar7 + 0x50;
  if (((int)(uVar7 + 0x50) <= (int)uVar10) && (uVar8 = 0xcda, (int)uVar10 < 0xcdb)) {
    uVar8 = uVar10;
  }
  if (iVar11 < 0x10) {
    uVar10 = 0x10;
  }
  else {
    if ((char)unaff_s0[9] == '\0') {
      if (iVar11 < 0x101) {
        SYS_OBJ_FD8(iVar11);
        return;
      }
    }
    else if (iVar11 < 0x137) {
      SYS_OBJ_FD8(iVar11);
      return;
    }
    uVar10 = 0x100;
    if ((char)unaff_s0[9] != '\0') {
      SYS_OBJ_FD8(0x136);
      return;
    }
  }
  uVar9 = uVar10 + 2;
  if ((int)(uVar10 + 2) <= (int)uVar12) {
    if ((char)unaff_s0[9] == '\0') {
      uVar9 = uVar12;
      if ((int)uVar12 < 0x103) goto code_r0x80065ce4;
    }
    else if ((int)uVar12 < 0x139) {
      SYS_OBJ_1034(uVar10,uVar12);
      return;
    }
    uVar9 = 0x102;
    if ((char)unaff_s0[9] != '\0') {
      SYS_OBJ_1034(uVar10,0x138);
      return;
    }
  }
code_r0x80065ce4:
  (**(code **)(PTR_PTR_800aaa70 + 0x10))((uVar8 & 0xfff) << 0xc | uVar7 | 0x6000000);
  (**(code **)(PTR_PTR_800aaa70 + 0x10))((uVar9 & 0x3ff) << 10 | uVar10 | 0x7000000);
SYS_OBJ_1090:
  if (((DAT_800aaaf4 != *(int *)(unaff_s0 + 8)) || (DAT_800aaae4 != *unaff_s0)) ||
     ((DAT_800aaae6 != unaff_s0[1] ||
      ((DAT_800aaae8 != unaff_s0[2] || (DAT_800aaaea != unaff_s0[3])))))) {
    cVar3 = FUN_8007ea88();
    *(char *)(unaff_s0 + 9) = cVar3;
    if (cVar3 == '\x01') {
      unaff_s3 = unaff_s3 | 8;
    }
    if (*(char *)((int)unaff_s0 + 0x11) != '\0') {
      unaff_s3 = unaff_s3 | 0x10;
    }
    if ((char)unaff_s0[8] != '\0') {
      unaff_s3 = unaff_s3 | 0x20;
    }
    if (DAT_800aaa7b != '\0') {
      unaff_s3 = unaff_s3 | 0x80;
    }
    sVar1 = unaff_s0[2];
    if (0x118 < sVar1) {
      if (sVar1 < 0x161) {
        SYS_OBJ_11C0();
        return;
      }
      if (sVar1 < 0x191) {
        SYS_OBJ_11C0();
        return;
      }
      if (sVar1 < 0x231) {
        SYS_OBJ_11C0();
        return;
      }
      unaff_s3 = unaff_s3 | 3;
    }
    bVar2 = unaff_s0[3] < 0x121;
    if ((char)unaff_s0[9] == '\0') {
      bVar2 = unaff_s0[3] < 0x101;
    }
    if (!bVar2) {
      unaff_s3 = unaff_s3 | 0x24;
    }
    (**(code **)(PTR_PTR_800aaa70 + 0x10))(unaff_s3);
  }
  memcpy();
  return;
}

// SYS_OBJ_F00 @ 80065bb0
void SYS_OBJ_F00(undefined4 param_1)

{
  short sVar1;
  bool bVar2;
  char cVar3;
  int in_v1;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  short *unaff_s0;
  int unaff_s1;
  uint uVar9;
  uint unaff_s3;
  
  iVar4 = (int)unaff_s0[6];
  if (iVar4 != 0) {
    SYS_OBJ_F24(param_1,iVar4,in_v1 + iVar4 * 10);
    return;
  }
  uVar8 = in_v1 + 0xa00;
  uVar9 = unaff_s1 + unaff_s0[7];
  if (unaff_s0[7] == 0) {
    uVar9 = unaff_s1 + 0xf0;
  }
  if (in_v1 < 500) {
    uVar5 = 500;
  }
  else {
    uVar5 = 0xcda;
    if (in_v1 < 0xcdb) {
      SYS_OBJ_F58();
      return;
    }
  }
  uVar6 = uVar5 + 0x50;
  if (((int)(uVar5 + 0x50) <= (int)uVar8) && (uVar6 = 0xcda, (int)uVar8 < 0xcdb)) {
    uVar6 = uVar8;
  }
  if (unaff_s1 < 0x10) {
    uVar8 = 0x10;
  }
  else {
    if ((char)unaff_s0[9] == '\0') {
      if (unaff_s1 < 0x101) {
        SYS_OBJ_FD8();
        return;
      }
    }
    else if (unaff_s1 < 0x137) {
      SYS_OBJ_FD8();
      return;
    }
    uVar8 = 0x100;
    if ((char)unaff_s0[9] != '\0') {
      SYS_OBJ_FD8(0x136);
      return;
    }
  }
  uVar7 = uVar8 + 2;
  if ((int)(uVar8 + 2) <= (int)uVar9) {
    if ((char)unaff_s0[9] == '\0') {
      uVar7 = uVar9;
      if ((int)uVar9 < 0x103) goto code_r0x80065ce4;
    }
    else if ((int)uVar9 < 0x139) {
      SYS_OBJ_1034(uVar8,uVar9);
      return;
    }
    uVar7 = 0x102;
    if ((char)unaff_s0[9] != '\0') {
      SYS_OBJ_1034(uVar8,0x138);
      return;
    }
  }
code_r0x80065ce4:
  (**(code **)(PTR_PTR_800aaa70 + 0x10))((uVar6 & 0xfff) << 0xc | uVar5 | 0x6000000);
  (**(code **)(PTR_PTR_800aaa70 + 0x10))((uVar7 & 0x3ff) << 10 | uVar8 | 0x7000000);
  if ((((DAT_800aaaf4 != *(int *)(unaff_s0 + 8)) || (DAT_800aaae4 != *unaff_s0)) ||
      (DAT_800aaae6 != unaff_s0[1])) ||
     ((DAT_800aaae8 != unaff_s0[2] || (DAT_800aaaea != unaff_s0[3])))) {
    cVar3 = FUN_8007ea88();
    *(char *)(unaff_s0 + 9) = cVar3;
    if (cVar3 == '\x01') {
      unaff_s3 = unaff_s3 | 8;
    }
    if (*(char *)((int)unaff_s0 + 0x11) != '\0') {
      unaff_s3 = unaff_s3 | 0x10;
    }
    if ((char)unaff_s0[8] != '\0') {
      unaff_s3 = unaff_s3 | 0x20;
    }
    if (DAT_800aaa7b != '\0') {
      unaff_s3 = unaff_s3 | 0x80;
    }
    sVar1 = unaff_s0[2];
    if (0x118 < sVar1) {
      if (sVar1 < 0x161) {
        SYS_OBJ_11C0();
        return;
      }
      if (sVar1 < 0x191) {
        SYS_OBJ_11C0();
        return;
      }
      if (sVar1 < 0x231) {
        SYS_OBJ_11C0();
        return;
      }
      unaff_s3 = unaff_s3 | 3;
    }
    bVar2 = unaff_s0[3] < 0x121;
    if ((char)unaff_s0[9] == '\0') {
      bVar2 = unaff_s0[3] < 0x101;
    }
    if (!bVar2) {
      unaff_s3 = unaff_s3 | 0x24;
    }
    (**(code **)(PTR_PTR_800aaa70 + 0x10))(unaff_s3);
  }
  memcpy();
  return;
}

// SYS_OBJ_F24 @ 80065bd4
void SYS_OBJ_F24(undefined4 param_1,undefined4 param_2,uint param_3)

{
  short sVar1;
  bool bVar2;
  char cVar3;
  int in_v1;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  short *unaff_s0;
  int unaff_s1;
  uint uVar8;
  uint unaff_s3;
  
  uVar8 = unaff_s1 + unaff_s0[7];
  if (unaff_s0[7] == 0) {
    uVar8 = unaff_s1 + 0xf0;
  }
  if (in_v1 < 500) {
    uVar5 = 500;
  }
  else {
    uVar5 = 0xcda;
    if (in_v1 < 0xcdb) {
      SYS_OBJ_F58();
      return;
    }
  }
  uVar6 = uVar5 + 0x50;
  if (((int)(uVar5 + 0x50) <= (int)param_3) && (uVar6 = 0xcda, (int)param_3 < 0xcdb)) {
    uVar6 = param_3;
  }
  if (unaff_s1 < 0x10) {
    uVar4 = 0x10;
  }
  else {
    if ((char)unaff_s0[9] == '\0') {
      if (unaff_s1 < 0x101) {
        SYS_OBJ_FD8();
        return;
      }
    }
    else if (unaff_s1 < 0x137) {
      SYS_OBJ_FD8();
      return;
    }
    uVar4 = 0x100;
    if ((char)unaff_s0[9] != '\0') {
      SYS_OBJ_FD8(0x136);
      return;
    }
  }
  uVar7 = uVar4 + 2;
  if ((int)(uVar4 + 2) <= (int)uVar8) {
    if ((char)unaff_s0[9] == '\0') {
      uVar7 = uVar8;
      if ((int)uVar8 < 0x103) goto code_r0x80065ce4;
    }
    else if ((int)uVar8 < 0x139) {
      SYS_OBJ_1034(uVar4,uVar8);
      return;
    }
    uVar7 = 0x102;
    if ((char)unaff_s0[9] != '\0') {
      SYS_OBJ_1034(uVar4,0x138);
      return;
    }
  }
code_r0x80065ce4:
  (**(code **)(PTR_PTR_800aaa70 + 0x10))((uVar6 & 0xfff) << 0xc | uVar5 | 0x6000000);
  (**(code **)(PTR_PTR_800aaa70 + 0x10))((uVar7 & 0x3ff) << 10 | uVar4 | 0x7000000);
  if ((((DAT_800aaaf4 != *(int *)(unaff_s0 + 8)) || (DAT_800aaae4 != *unaff_s0)) ||
      (DAT_800aaae6 != unaff_s0[1])) ||
     ((DAT_800aaae8 != unaff_s0[2] || (DAT_800aaaea != unaff_s0[3])))) {
    cVar3 = FUN_8007ea88();
    *(char *)(unaff_s0 + 9) = cVar3;
    if (cVar3 == '\x01') {
      unaff_s3 = unaff_s3 | 8;
    }
    if (*(char *)((int)unaff_s0 + 0x11) != '\0') {
      unaff_s3 = unaff_s3 | 0x10;
    }
    if ((char)unaff_s0[8] != '\0') {
      unaff_s3 = unaff_s3 | 0x20;
    }
    if (DAT_800aaa7b != '\0') {
      unaff_s3 = unaff_s3 | 0x80;
    }
    sVar1 = unaff_s0[2];
    if (0x118 < sVar1) {
      if (sVar1 < 0x161) {
        SYS_OBJ_11C0();
        return;
      }
      if (sVar1 < 0x191) {
        SYS_OBJ_11C0();
        return;
      }
      if (sVar1 < 0x231) {
        SYS_OBJ_11C0();
        return;
      }
      unaff_s3 = unaff_s3 | 3;
    }
    bVar2 = unaff_s0[3] < 0x121;
    if ((char)unaff_s0[9] == '\0') {
      bVar2 = unaff_s0[3] < 0x101;
    }
    if (!bVar2) {
      unaff_s3 = unaff_s3 | 0x24;
    }
    (**(code **)(PTR_PTR_800aaa70 + 0x10))(unaff_s3);
  }
  memcpy();
  return;
}

// SYS_OBJ_F58 @ 80065c08
void SYS_OBJ_F58(undefined4 param_1,uint param_2,uint param_3)

{
  short sVar1;
  bool bVar2;
  char cVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  short *unaff_s0;
  int unaff_s1;
  uint unaff_s2;
  uint unaff_s3;
  
  uVar5 = param_2 + 0x50;
  if (((int)(param_2 + 0x50) <= (int)param_3) && (uVar5 = 0xcda, (int)param_3 < 0xcdb)) {
    uVar5 = param_3;
  }
  if (unaff_s1 < 0x10) {
    uVar4 = 0x10;
  }
  else {
    if ((char)unaff_s0[9] == '\0') {
      if (unaff_s1 < 0x101) {
        SYS_OBJ_FD8();
        return;
      }
    }
    else if (unaff_s1 < 0x137) {
      SYS_OBJ_FD8();
      return;
    }
    uVar4 = 0x100;
    if ((char)unaff_s0[9] != '\0') {
      SYS_OBJ_FD8(0x136);
      return;
    }
  }
  uVar6 = uVar4 + 2;
  if ((int)(uVar4 + 2) <= (int)unaff_s2) {
    if ((char)unaff_s0[9] == '\0') {
      uVar6 = unaff_s2;
      if ((int)unaff_s2 < 0x103) goto code_r0x80065ce4;
    }
    else if ((int)unaff_s2 < 0x139) {
      SYS_OBJ_1034();
      return;
    }
    uVar6 = 0x102;
    if ((char)unaff_s0[9] != '\0') {
      SYS_OBJ_1034(uVar4,0x138);
      return;
    }
  }
code_r0x80065ce4:
  (**(code **)(PTR_PTR_800aaa70 + 0x10))((uVar5 & 0xfff) << 0xc | param_2 & 0xfff | 0x6000000);
  (**(code **)(PTR_PTR_800aaa70 + 0x10))((uVar6 & 0x3ff) << 10 | uVar4 | 0x7000000);
  if ((((DAT_800aaaf4 != *(int *)(unaff_s0 + 8)) || (DAT_800aaae4 != *unaff_s0)) ||
      (DAT_800aaae6 != unaff_s0[1])) ||
     ((DAT_800aaae8 != unaff_s0[2] || (DAT_800aaaea != unaff_s0[3])))) {
    cVar3 = FUN_8007ea88();
    *(char *)(unaff_s0 + 9) = cVar3;
    if (cVar3 == '\x01') {
      unaff_s3 = unaff_s3 | 8;
    }
    if (*(char *)((int)unaff_s0 + 0x11) != '\0') {
      unaff_s3 = unaff_s3 | 0x10;
    }
    if ((char)unaff_s0[8] != '\0') {
      unaff_s3 = unaff_s3 | 0x20;
    }
    if (DAT_800aaa7b != '\0') {
      unaff_s3 = unaff_s3 | 0x80;
    }
    sVar1 = unaff_s0[2];
    if (0x118 < sVar1) {
      if (sVar1 < 0x161) {
        SYS_OBJ_11C0();
        return;
      }
      if (sVar1 < 0x191) {
        SYS_OBJ_11C0();
        return;
      }
      if (sVar1 < 0x231) {
        SYS_OBJ_11C0();
        return;
      }
      unaff_s3 = unaff_s3 | 3;
    }
    bVar2 = unaff_s0[3] < 0x121;
    if ((char)unaff_s0[9] == '\0') {
      bVar2 = unaff_s0[3] < 0x101;
    }
    if (!bVar2) {
      unaff_s3 = unaff_s3 | 0x24;
    }
    (**(code **)(PTR_PTR_800aaa70 + 0x10))(unaff_s3);
  }
  memcpy();
  return;
}

// SYS_OBJ_FD8 @ 80065c88
void SYS_OBJ_FD8(uint param_1,undefined4 param_2,uint param_3)

{
  short sVar1;
  bool bVar2;
  char cVar3;
  uint in_v1;
  uint uVar4;
  short *unaff_s0;
  uint unaff_s2;
  uint unaff_s3;
  
  uVar4 = param_1 + 2;
  if ((int)(param_1 + 2) <= (int)unaff_s2) {
    if ((char)unaff_s0[9] == '\0') {
      uVar4 = unaff_s2;
      if ((int)unaff_s2 < 0x103) goto code_r0x80065ce4;
    }
    else if ((int)unaff_s2 < 0x139) {
      SYS_OBJ_1034();
      return;
    }
    uVar4 = 0x102;
    if ((char)unaff_s0[9] != '\0') {
      SYS_OBJ_1034(param_1,0x138);
      return;
    }
  }
code_r0x80065ce4:
  (**(code **)(PTR_PTR_800aaa70 + 0x10))((param_3 & 0xfff) << 0xc | in_v1 & 0xfff | 0x6000000);
  (**(code **)(PTR_PTR_800aaa70 + 0x10))((uVar4 & 0x3ff) << 10 | param_1 & 0x3ff | 0x7000000);
  if ((((DAT_800aaaf4 != *(int *)(unaff_s0 + 8)) || (DAT_800aaae4 != *unaff_s0)) ||
      (DAT_800aaae6 != unaff_s0[1])) ||
     ((DAT_800aaae8 != unaff_s0[2] || (DAT_800aaaea != unaff_s0[3])))) {
    cVar3 = FUN_8007ea88();
    *(char *)(unaff_s0 + 9) = cVar3;
    if (cVar3 == '\x01') {
      unaff_s3 = unaff_s3 | 8;
    }
    if (*(char *)((int)unaff_s0 + 0x11) != '\0') {
      unaff_s3 = unaff_s3 | 0x10;
    }
    if ((char)unaff_s0[8] != '\0') {
      unaff_s3 = unaff_s3 | 0x20;
    }
    if (DAT_800aaa7b != '\0') {
      unaff_s3 = unaff_s3 | 0x80;
    }
    sVar1 = unaff_s0[2];
    if (0x118 < sVar1) {
      if (sVar1 < 0x161) {
        SYS_OBJ_11C0();
        return;
      }
      if (sVar1 < 0x191) {
        SYS_OBJ_11C0();
        return;
      }
      if (sVar1 < 0x231) {
        SYS_OBJ_11C0();
        return;
      }
      unaff_s3 = unaff_s3 | 3;
    }
    bVar2 = unaff_s0[3] < 0x121;
    if ((char)unaff_s0[9] == '\0') {
      bVar2 = unaff_s0[3] < 0x101;
    }
    if (!bVar2) {
      unaff_s3 = unaff_s3 | 0x24;
    }
    (**(code **)(PTR_PTR_800aaa70 + 0x10))(unaff_s3);
  }
  memcpy();
  return;
}

// SYS_OBJ_1034 @ 80065ce4
void SYS_OBJ_1034(undefined4 param_1,uint param_2,uint param_3)

{
  short sVar1;
  bool bVar2;
  char cVar3;
  uint in_v1;
  short *unaff_s0;
  uint unaff_s1;
  uint unaff_s3;
  
  (**(code **)(PTR_PTR_800aaa70 + 0x10))((param_3 & 0xfff) << 0xc | in_v1 & 0xfff | 0x6000000);
  (**(code **)(PTR_PTR_800aaa70 + 0x10))((param_2 & 0x3ff) << 10 | unaff_s1 & 0x3ff | 0x7000000);
  if ((((DAT_800aaaf4 != *(int *)(unaff_s0 + 8)) || (DAT_800aaae4 != *unaff_s0)) ||
      (DAT_800aaae6 != unaff_s0[1])) ||
     ((DAT_800aaae8 != unaff_s0[2] || (DAT_800aaaea != unaff_s0[3])))) {
    cVar3 = FUN_8007ea88();
    *(char *)(unaff_s0 + 9) = cVar3;
    if (cVar3 == '\x01') {
      unaff_s3 = unaff_s3 | 8;
    }
    if (*(char *)((int)unaff_s0 + 0x11) != '\0') {
      unaff_s3 = unaff_s3 | 0x10;
    }
    if ((char)unaff_s0[8] != '\0') {
      unaff_s3 = unaff_s3 | 0x20;
    }
    if (DAT_800aaa7b != '\0') {
      unaff_s3 = unaff_s3 | 0x80;
    }
    sVar1 = unaff_s0[2];
    if (0x118 < sVar1) {
      if (sVar1 < 0x161) {
        SYS_OBJ_11C0();
        return;
      }
      if (sVar1 < 0x191) {
        SYS_OBJ_11C0();
        return;
      }
      if (sVar1 < 0x231) {
        SYS_OBJ_11C0();
        return;
      }
      unaff_s3 = unaff_s3 | 3;
    }
    bVar2 = unaff_s0[3] < 0x121;
    if ((char)unaff_s0[9] == '\0') {
      bVar2 = unaff_s0[3] < 0x101;
    }
    if (!bVar2) {
      unaff_s3 = unaff_s3 | 0x24;
    }
    (**(code **)(PTR_PTR_800aaa70 + 0x10))(unaff_s3);
  }
  memcpy();
  return;
}

// SYS_OBJ_11C0 @ 80065e70
void SYS_OBJ_11C0(void)

{
  bool bVar1;
  int unaff_s0;
  uint unaff_s3;
  
  bVar1 = *(short *)(unaff_s0 + 6) < 0x121;
  if (*(char *)(unaff_s0 + 0x12) == '\0') {
    bVar1 = *(short *)(unaff_s0 + 6) < 0x101;
  }
  if (!bVar1) {
    unaff_s3 = unaff_s3 | 0x24;
  }
  (**(code **)(PTR_PTR_800aaa70 + 0x10))(unaff_s3);
  memcpy();
  return;
}

// GetDispEnv @ 80065ee4
DISPENV * GetDispEnv(DISPENV *env)

{
  memcpy();
  return env;
}

// GetODE @ 80065f1c
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int GetODE(void)

{
  uint uVar1;
  
  uVar1 = (**(code **)(PTR_PTR_800aaa70 + 0x38))();
  return uVar1 >> 0x1f;
}

// SetTexWindow @ 80065f4c
void SetTexWindow(DR_TWIN *p,RECT *tw)

{
  u_long uVar1;
  
  *(undefined1 *)((int)&p->tag + 3) = 2;
  uVar1 = get_tw(tw);
  p->code[0] = uVar1;
  p->code[1] = 0;
  return;
}

// SetDrawArea @ 80065f88
void SetDrawArea(DR_AREA *p,RECT *r)

{
  u_long uVar1;
  
  *(undefined1 *)((int)&p->tag + 3) = 2;
  uVar1 = get_cs((int)r->x,(int)r->y);
  p->code[0] = uVar1;
  uVar1 = get_ce((int)(((uint)(ushort)r->x + (uint)(ushort)r->w + -1) * 0x10000) >> 0x10,
                 (int)(((uint)(ushort)r->y + (uint)(ushort)r->h + -1) * 0x10000) >> 0x10);
  p->code[1] = uVar1;
  return;
}

// SetDrawOffset @ 8006600c
void SetDrawOffset(DR_OFFSET *p,u_short *ofs)

{
  u_long uVar1;
  
  *(undefined1 *)((int)&p->tag + 3) = 2;
  uVar1 = get_ofs((int)(short)*ofs,(int)(short)ofs[1]);
  p->code[0] = uVar1;
  p->code[1] = 0;
  return;
}

// SetPriority @ 80066050
void SetPriority(int param_1,int param_2,int param_3)

{
  uint uVar1;
  
  *(undefined1 *)(param_1 + 3) = 2;
  uVar1 = 0xe6000000;
  if (param_2 != 0) {
    uVar1 = 0xe6000002;
  }
  if (param_3 != 0) {
    uVar1 = uVar1 | 1;
  }
  *(uint *)(param_1 + 4) = uVar1;
  *(undefined4 *)(param_1 + 8) = 0;
  return;
}

// SetDrawMode @ 8006607c
void SetDrawMode(DR_MODE *p,int dfe,int dtd,int tpage,RECT *tw)

{
  u_long uVar1;
  
  *(undefined1 *)((int)&p->tag + 3) = 2;
  uVar1 = get_mode(dfe,dtd,tpage & 0xffff);
  p->code[0] = uVar1;
  uVar1 = get_tw(tw);
  p->code[1] = uVar1;
  return;
}

// SetDrawEnv @ 800660d4
void SetDrawEnv(DR_ENV *dr_env,DRAWENV *env)

{
  short sVar1;
  short sVar2;
  u_long uVar3;
  int iVar4;
  char cVar5;
  undefined4 local_30;
  undefined4 local_2c;
  
  uVar3 = get_cs((int)(env->clip).x,(int)(env->clip).y);
  dr_env->code[0] = uVar3;
  uVar3 = get_ce((int)(((uint)(ushort)(env->clip).w + (uint)(ushort)(env->clip).x + -1) * 0x10000)
                 >> 0x10,(int)(((uint)(ushort)(env->clip).y + (uint)(ushort)(env->clip).h + -1) *
                              0x10000) >> 0x10);
  dr_env->code[1] = uVar3;
  uVar3 = get_ofs((int)env->ofs[0],(int)env->ofs[1]);
  dr_env->code[2] = uVar3;
  uVar3 = get_mode(env->dfe,env->dtd,env->tpage);
  dr_env->code[3] = uVar3;
  uVar3 = get_tw(&env->tw);
  dr_env->code[4] = uVar3;
  dr_env->code[5] = 0xe6000000;
  cVar5 = '\a';
  if (env->isbg != '\0') {
    sVar2 = (env->clip).w;
    sVar1 = 0;
    if ((-1 < sVar2) && (sVar1 = DAT_800aaa7c + -1, (int)sVar2 <= DAT_800aaa7c + -1)) {
      sVar1 = sVar2;
    }
    iVar4 = (int)(env->clip).h;
    if (iVar4 < 0) {
      sVar2 = 0;
    }
    else {
      sVar2 = DAT_800aaa7e + -1;
      if (iVar4 <= DAT_800aaa7e + -1) {
        SYS_OBJ_1578(iVar4);
        return;
      }
    }
    local_2c = CONCAT22(sVar2,sVar1);
    local_30 = CONCAT22((env->clip).y - env->ofs[1],(env->clip).x - env->ofs[0]);
    dr_env->code[6] = (uint)env->b0 << 0x10 | (uint)env->g0 << 8 | 0x60000000 | (uint)env->r0;
    dr_env->code[7] = local_30;
    dr_env->code[8] = local_2c;
    cVar5 = '\n';
  }
  *(char *)((int)&dr_env->tag + 3) = cVar5 + -1;
  return;
}

// SYS_OBJ_1578 @ 80066228
void SYS_OBJ_1578(void)

{
  undefined2 in_v0;
  int in_a3;
  int unaff_s0;
  int unaff_s1;
  short sStack00000010;
  short sStack00000012;
  undefined2 in_stack_00000014;
  
  _in_stack_00000014 = CONCAT22(in_v0,in_stack_00000014);
  _sStack00000010 =
       CONCAT22(sStack00000012 - *(short *)(unaff_s0 + 10),sStack00000010 - *(short *)(unaff_s0 + 8)
               );
  *(uint *)(in_a3 * 4 + unaff_s1) =
       (uint)*(byte *)(unaff_s0 + 0x1b) << 0x10 | (uint)*(byte *)(unaff_s0 + 0x1a) << 8 | 0x60000000
       | (uint)*(byte *)(unaff_s0 + 0x19);
  *(undefined4 *)((in_a3 + 1) * 4 + unaff_s1) = _sStack00000010;
  *(undefined4 *)((in_a3 + 2) * 4 + unaff_s1) = _in_stack_00000014;
  *(char *)(unaff_s1 + 3) = (char)in_a3 + '\x02';
  return;
}

// SetDrawEnv2 @ 800662ec
void SetDrawEnv2(int param_1,ushort *param_2)

{
  ushort uVar1;
  ushort uVar2;
  short sVar3;
  undefined4 uVar4;
  int iVar5;
  char cVar6;
  undefined4 local_30;
  undefined4 local_2c;
  
  uVar4 = get_cs((int)(short)*param_2,(int)(short)param_2[1]);
  *(undefined4 *)(param_1 + 4) = uVar4;
  uVar4 = get_ce((int)(((uint)param_2[2] + (uint)*param_2 + -1) * 0x10000) >> 0x10,
                 (int)(((uint)param_2[1] + (uint)param_2[3] + -1) * 0x10000) >> 0x10);
  *(undefined4 *)(param_1 + 8) = uVar4;
  uVar4 = get_ofs((int)(short)param_2[4],(int)(short)param_2[5]);
  *(undefined4 *)(param_1 + 0xc) = uVar4;
  uVar4 = get_mode(*(undefined1 *)((int)param_2 + 0x17),(char)param_2[0xb],param_2[10]);
  *(undefined4 *)(param_1 + 0x10) = uVar4;
  uVar4 = get_tw(param_2 + 6);
  *(undefined4 *)(param_1 + 0x14) = uVar4;
  *(undefined4 *)(param_1 + 0x18) = 0xe6000000;
  cVar6 = '\a';
  if ((char)param_2[0xc] != '\0') {
    uVar4 = *(undefined4 *)param_2;
    uVar1 = param_2[2];
    uVar2 = 0;
    if ((-1 < (short)uVar1) && (uVar2 = DAT_800aaa7c - 1, (int)(short)uVar1 <= DAT_800aaa7c + -1)) {
      uVar2 = uVar1;
    }
    iVar5 = (int)(short)param_2[3];
    if (iVar5 < 0) {
      sVar3 = 0;
    }
    else {
      sVar3 = DAT_800aaa7e + -1;
      if (iVar5 <= DAT_800aaa7e + -1) {
        SYS_OBJ_1790(iVar5);
        return;
      }
    }
    local_2c = CONCAT22(sVar3,uVar2);
    if (((*param_2 & 0x3f) != 0) || ((uVar2 & 0x3f) != 0)) {
      local_30 = CONCAT22(param_2[1] - param_2[5],*param_2 - param_2[4]);
      *(uint *)(param_1 + 0x1c) =
           (uint)*(byte *)((int)param_2 + 0x1b) << 0x10 | (uint)(byte)param_2[0xd] << 8 | 0x60000000
           | (uint)*(byte *)((int)param_2 + 0x19);
      *(undefined4 *)(param_1 + 0x20) = local_30;
      *(undefined4 *)(param_1 + 0x24) = local_2c;
      SYS_OBJ_18AC();
      return;
    }
    cVar6 = '\n';
    *(uint *)(param_1 + 0x1c) =
         (uint)*(byte *)((int)param_2 + 0x1b) << 0x10 | (uint)(byte)param_2[0xd] << 8 | 0x2000000 |
         (uint)*(byte *)((int)param_2 + 0x19);
    *(undefined4 *)(param_1 + 0x20) = uVar4;
    *(undefined4 *)(param_1 + 0x24) = local_2c;
  }
  *(char *)(param_1 + 3) = cVar6 + -1;
  return;
}

// SYS_OBJ_1790 @ 80066440
void SYS_OBJ_1790(void)

{
  undefined2 in_v0;
  int in_t0;
  int unaff_s0;
  int unaff_s1;
  short sStack00000010;
  short sStack00000012;
  ushort in_stack_00000014;
  
  _in_stack_00000014 = CONCAT22(in_v0,in_stack_00000014);
  if (((_sStack00000010 & 0x3f) == 0) && ((in_stack_00000014 & 0x3f) == 0)) {
    *(uint *)(in_t0 * 4 + unaff_s1) =
         (uint)*(byte *)(unaff_s0 + 0x1b) << 0x10 |
         (uint)*(byte *)(unaff_s0 + 0x1a) << 8 | 0x2000000 | (uint)*(byte *)(unaff_s0 + 0x19);
    *(uint *)((in_t0 + 1) * 4 + unaff_s1) = _sStack00000010;
    *(undefined4 *)((in_t0 + 2) * 4 + unaff_s1) = _in_stack_00000014;
    *(char *)(unaff_s1 + 3) = (char)in_t0 + '\x02';
    return;
  }
  _sStack00000010 =
       CONCAT22(sStack00000012 - *(short *)(unaff_s0 + 10),sStack00000010 - *(short *)(unaff_s0 + 8)
               );
  *(uint *)(in_t0 * 4 + unaff_s1) =
       (uint)*(byte *)(unaff_s0 + 0x1b) << 0x10 | (uint)*(byte *)(unaff_s0 + 0x1a) << 8 | 0x60000000
       | (uint)*(byte *)(unaff_s0 + 0x19);
  *(uint *)((in_t0 + 1) * 4 + unaff_s1) = _sStack00000010;
  *(undefined4 *)((in_t0 + 2) * 4 + unaff_s1) = _in_stack_00000014;
  SYS_OBJ_18AC();
  return;
}

// SYS_OBJ_18AC @ 8006655c
void SYS_OBJ_18AC(void)

{
  char in_t0;
  int unaff_s1;
  
  *(char *)(unaff_s1 + 3) = in_t0 + -1;
  return;
}

// get_mode @ 8006657c
uint get_mode(int param_1,int param_2,uint param_3)

{
  uint uVar1;
  
  if (DAT_800aaa78 - 1 < 2) {
    uVar1 = 0xe1000000;
    if (param_2 != 0) {
      uVar1 = 0xe1000800;
    }
    param_3 = param_3 & 0x27ff;
    if (param_1 != 0) {
      uVar1 = SYS_OBJ_191C();
      return uVar1;
    }
  }
  else {
    uVar1 = 0xe1000000;
    if (param_2 != 0) {
      uVar1 = 0xe1000200;
    }
    param_3 = param_3 & 0x9ff;
    if (param_1 != 0) {
      param_3 = param_3 | 0x400;
    }
  }
  return uVar1 | param_3;
}

// SYS_OBJ_191C @ 800665cc
uint SYS_OBJ_191C(void)

{
  uint in_v0;
  uint in_v1;
  
  return in_v1 | in_v0;
}

// get_cs @ 800665d4
uint get_cs(short param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  
  if (param_1 < 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (int)DAT_800aaa7c - 1;
    if ((int)param_1 <= DAT_800aaa7c + -1) {
      uVar1 = SYS_OBJ_1964();
      return uVar1;
    }
  }
  if ((short)param_2 < 0) {
    param_2 = 0;
  }
  else {
    iVar2 = (int)DAT_800aaa7e;
    if (iVar2 + -1 < (int)(short)param_2) {
      uVar1 = SYS_OBJ_19A4(iVar2,iVar2 + -1);
      return uVar1;
    }
  }
  if (1 < DAT_800aaa78 - 1) {
    uVar1 = SYS_OBJ_19D8();
    return uVar1;
  }
  return (param_2 & 0xfff) << 0xc | uVar1 & 0xfff | 0xe3000000;
}

// SYS_OBJ_1964 @ 80066614
uint SYS_OBJ_1964(undefined4 param_1,uint param_2)

{
  uint in_v0;
  int iVar1;
  uint uVar2;
  
  if ((short)param_2 < 0) {
    param_2 = 0;
  }
  else {
    iVar1 = (int)DAT_800aaa7e;
    if (iVar1 + -1 < (int)(short)param_2) {
      uVar2 = SYS_OBJ_19A4(iVar1,iVar1 + -1);
      return uVar2;
    }
  }
  if (1 < DAT_800aaa78 - 1) {
    uVar2 = SYS_OBJ_19D8();
    return uVar2;
  }
  return (param_2 & 0xfff) << 0xc | in_v0 & 0xfff | 0xe3000000;
}

// SYS_OBJ_19A4 @ 80066654
uint SYS_OBJ_19A4(undefined4 param_1,uint param_2,undefined4 param_3,uint param_4)

{
  uint uVar1;
  
  if (1 < DAT_800aaa78 - 1) {
    uVar1 = SYS_OBJ_19D8();
    return uVar1;
  }
  return (param_2 & 0xfff) << 0xc | param_4 & 0xfff | 0xe3000000;
}

// SYS_OBJ_19D8 @ 80066688
uint SYS_OBJ_19D8(void)

{
  uint in_v0;
  uint in_v1;
  
  return in_v1 | in_v0 | 0xe3000000;
}

// get_ce @ 800666a0
uint get_ce(short param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  
  if (param_1 < 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (int)DAT_800aaa7c - 1;
    if ((int)param_1 <= DAT_800aaa7c + -1) {
      uVar1 = SYS_OBJ_1A30();
      return uVar1;
    }
  }
  if ((short)param_2 < 0) {
    param_2 = 0;
  }
  else {
    iVar2 = (int)DAT_800aaa7e;
    if (iVar2 + -1 < (int)(short)param_2) {
      uVar1 = SYS_OBJ_1A70(iVar2,iVar2 + -1);
      return uVar1;
    }
  }
  if (1 < DAT_800aaa78 - 1) {
    uVar1 = SYS_OBJ_1AA4();
    return uVar1;
  }
  return (param_2 & 0xfff) << 0xc | uVar1 & 0xfff | 0xe4000000;
}

// SYS_OBJ_1A30 @ 800666e0
uint SYS_OBJ_1A30(undefined4 param_1,uint param_2)

{
  uint in_v0;
  int iVar1;
  uint uVar2;
  
  if ((short)param_2 < 0) {
    param_2 = 0;
  }
  else {
    iVar1 = (int)DAT_800aaa7e;
    if (iVar1 + -1 < (int)(short)param_2) {
      uVar2 = SYS_OBJ_1A70(iVar1,iVar1 + -1);
      return uVar2;
    }
  }
  if (1 < DAT_800aaa78 - 1) {
    uVar2 = SYS_OBJ_1AA4();
    return uVar2;
  }
  return (param_2 & 0xfff) << 0xc | in_v0 & 0xfff | 0xe4000000;
}

// SYS_OBJ_1A70 @ 80066720
uint SYS_OBJ_1A70(undefined4 param_1,uint param_2,undefined4 param_3,uint param_4)

{
  uint uVar1;
  
  if (1 < DAT_800aaa78 - 1) {
    uVar1 = SYS_OBJ_1AA4();
    return uVar1;
  }
  return (param_2 & 0xfff) << 0xc | param_4 & 0xfff | 0xe4000000;
}

// SYS_OBJ_1AA4 @ 80066754
uint SYS_OBJ_1AA4(void)

{
  uint in_v0;
  uint in_v1;
  
  return in_v1 | in_v0 | 0xe4000000;
}

// get_ofs @ 8006676c
uint get_ofs(uint param_1,uint param_2)

{
  uint uVar1;
  
  if (1 < DAT_800aaa78 - 1) {
    uVar1 = SYS_OBJ_1AF0();
    return uVar1;
  }
  return (param_2 & 0xfff) << 0xc | param_1 & 0xfff | 0xe5000000;
}

// SYS_OBJ_1AF0 @ 800667a0
uint SYS_OBJ_1AF0(void)

{
  uint in_v0;
  uint in_v1;
  
  return in_v1 | in_v0 | 0xe5000000;
}

// get_tw @ 800667b0
uint get_tw(byte *param_1)

{
  uint uVar1;
  
  if (param_1 == (byte *)0x0) {
    uVar1 = SYS_OBJ_1B78();
    return uVar1;
  }
  return (uint)(param_1[2] >> 3) << 0xf | (uint)(*param_1 >> 3) << 10 | 0xe2000000 |
         ((int)(-(int)*(short *)(param_1 + 6) & 0xffU) >> 3) << 5 |
         (int)(-(int)*(short *)(param_1 + 4) & 0xffU) >> 3;
}

// SYS_OBJ_1B78 @ 80066828
void SYS_OBJ_1B78(void)

{
  return;
}

// get_dx @ 80066834
int get_dx(short *param_1)

{
  int iVar1;
  
  if (DAT_800aaa78 == '\x01') {
    if (DAT_800aaa7b != '\0') {
      iVar1 = SYS_OBJ_1C2C((int)*param_1);
      return iVar1;
    }
    return (int)*param_1;
  }
  if (DAT_800aaa78 != '\x02') {
    iVar1 = SYS_OBJ_1C28();
    return iVar1;
  }
  if (DAT_800aaa7b != '\0') {
    iVar1 = SYS_OBJ_1BC4((int)*param_1);
    return iVar1;
  }
  iVar1 = SYS_OBJ_1C2C();
  return iVar1;
}

// SYS_OBJ_1BC4 @ 80066874
void SYS_OBJ_1BC4(void)

{
  SYS_OBJ_1C2C();
  return;
}

// SYS_OBJ_1C28 @ 800668d8
int SYS_OBJ_1C28(short *param_1)

{
  return (int)*param_1;
}

// SYS_OBJ_1C2C @ 800668dc
void SYS_OBJ_1C2C(void)

{
  return;
}

// _status @ 800668e4
undefined4 _status(void)

{
  return *(undefined4 *)PTR_GPU_REG1_800aab4c;
}

// _otc @ 800668fc
int _otc(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  
  *(uint *)PTR_DMA_DPCR_800aab68 = *(uint *)PTR_DMA_DPCR_800aab68 | 0x8000000;
  *(undefined4 *)PTR_DMA_OTC_CHCR_800aab64 = 0;
  *(int *)PTR_DMA_OTC_MADR_800aab5c = param_1 + param_2 * 4 + -4;
  *(int *)PTR_DMA_OTC_BCR_800aab60 = param_2;
  *(undefined4 *)PTR_DMA_OTC_CHCR_800aab64 = 0x11000002;
  set_alarm();
  uVar1 = *(uint *)PTR_DMA_OTC_CHCR_800aab64;
  while( true ) {
    if ((uVar1 & 0x1000000) == 0) {
      return param_2;
    }
    iVar2 = get_alarm();
    if (iVar2 != 0) break;
    uVar1 = *(uint *)PTR_DMA_OTC_CHCR_800aab64;
  }
  return -1;
}

// _clr @ 800669e4
undefined4 _clr(ushort *param_1,uint param_2)

{
  ushort uVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  
  iVar4 = (int)(short)param_1[2];
  if (iVar4 < 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = DAT_800aaa7c - 1;
    if (iVar4 <= DAT_800aaa7c + -1) {
      uVar2 = SYS_OBJ_1D84(iVar4,iVar4);
      return uVar2;
    }
  }
  iVar4 = (int)(short)param_1[3];
  param_1[2] = uVar1;
  if (iVar4 < 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = DAT_800aaa7e - 1;
    if (iVar4 <= DAT_800aaa7e + -1) {
      uVar2 = SYS_OBJ_1DC0(iVar4);
      return uVar2;
    }
  }
  param_1[3] = uVar1;
  if (((*param_1 & 0x3f) == 0) && ((param_1[2] & 0x3f) == 0)) {
    DAT_800b6d88 = 0x5ffffff;
    DAT_800b6d8c = 0xe6000000;
    DAT_800b6d94 = param_2 & 0xffffff | 0x2000000;
    DAT_800b6d90 = *(uint *)PTR_GPU_REG1_800aab4c & 0x7ff | (param_2 >> 0x1f) << 10 | 0xe1000000;
    DAT_800b6d98 = *(undefined4 *)param_1;
    DAT_800b6d9c = *(uint *)(param_1 + 2);
    _cwc(&DAT_800b6d88);
    return 0;
  }
  DAT_800b6d88 = 0x80b6dac;
  DAT_800b6da0 = param_2 & 0xffffff | 0x60000000;
  DAT_800b6d98 = 0xe6000000;
  DAT_800b6d8c = 0xe3000000;
  DAT_800b6d90 = 0xe4ffffff;
  DAT_800b6d94 = 0xe5000000;
  DAT_800b6d9c = *(uint *)PTR_GPU_REG1_800aab4c & 0x7ff | (param_2 >> 0x1f) << 10 | 0xe1000000;
  DAT_800b6da4 = *(undefined4 *)param_1;
  DAT_800b6da8 = *(undefined4 *)(param_1 + 2);
  DAT_800b6dac = 0x3ffffff;
  uVar3 = _param(3);
  DAT_800b6db0 = uVar3 | 0xe3000000;
  uVar3 = _param(4);
  DAT_800b6db4 = uVar3 | 0xe4000000;
  uVar3 = _param(5);
  DAT_800b6db8 = uVar3 | 0xe5000000;
  uVar2 = SYS_OBJ_1F64();
  return uVar2;
}

// SYS_OBJ_1D84 @ 80066a34
undefined4 SYS_OBJ_1D84(void)

{
  ushort in_v0;
  undefined4 uVar1;
  uint uVar2;
  ushort uVar3;
  int iVar4;
  ushort *in_t0;
  uint in_t1;
  
  iVar4 = (int)(short)in_t0[3];
  in_t0[2] = in_v0;
  if (iVar4 < 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = DAT_800aaa7e - 1;
    if (iVar4 <= DAT_800aaa7e + -1) {
      uVar1 = SYS_OBJ_1DC0(iVar4);
      return uVar1;
    }
  }
  in_t0[3] = uVar3;
  if (((*in_t0 & 0x3f) == 0) && ((in_t0[2] & 0x3f) == 0)) {
    DAT_800b6d88 = 0x5ffffff;
    DAT_800b6d8c = 0xe6000000;
    DAT_800b6d94 = in_t1 & 0xffffff | 0x2000000;
    DAT_800b6d90 = *(uint *)PTR_GPU_REG1_800aab4c & 0x7ff | (in_t1 >> 0x1f) << 10 | 0xe1000000;
    DAT_800b6d98 = *(undefined4 *)in_t0;
    DAT_800b6d9c = *(uint *)(in_t0 + 2);
    _cwc(&DAT_800b6d88);
    return 0;
  }
  DAT_800b6d88 = 0x80b6dac;
  DAT_800b6da0 = in_t1 & 0xffffff | 0x60000000;
  DAT_800b6d98 = 0xe6000000;
  DAT_800b6d8c = 0xe3000000;
  DAT_800b6d90 = 0xe4ffffff;
  DAT_800b6d94 = 0xe5000000;
  DAT_800b6d9c = *(uint *)PTR_GPU_REG1_800aab4c & 0x7ff | (in_t1 >> 0x1f) << 10 | 0xe1000000;
  DAT_800b6da4 = *(undefined4 *)in_t0;
  DAT_800b6da8 = *(undefined4 *)(in_t0 + 2);
  DAT_800b6dac = 0x3ffffff;
  uVar2 = _param(3);
  DAT_800b6db0 = uVar2 | 0xe3000000;
  uVar2 = _param(4);
  DAT_800b6db4 = uVar2 | 0xe4000000;
  uVar2 = _param(5);
  DAT_800b6db8 = uVar2 | 0xe5000000;
  uVar1 = SYS_OBJ_1F64();
  return uVar1;
}

// SYS_OBJ_1DC0 @ 80066a70
undefined4 SYS_OBJ_1DC0(void)

{
  uint uVar1;
  undefined4 uVar2;
  ushort in_v1;
  ushort *in_t0;
  uint in_t1;
  
  in_t0[3] = in_v1;
  if (((*in_t0 & 0x3f) == 0) && ((in_t0[2] & 0x3f) == 0)) {
    DAT_800b6d88 = 0x5ffffff;
    DAT_800b6d8c = 0xe6000000;
    DAT_800b6d94 = in_t1 & 0xffffff | 0x2000000;
                    /* Probable PsyQ macro: setDrawTPage() if setlen(p, 1), setDrawMode() if
                       setlen(p, 2). */
    DAT_800b6d90 = *(uint *)PTR_GPU_REG1_800aab4c & 0x7ff | (in_t1 >> 0x1f) << 10 | 0xe1000000;
    DAT_800b6d98 = *(undefined4 *)in_t0;
    DAT_800b6d9c = *(uint *)(in_t0 + 2);
    _cwc(&DAT_800b6d88);
    return 0;
  }
  DAT_800b6d88 = 0x80b6dac;
  DAT_800b6da0 = in_t1 & 0xffffff | 0x60000000;
  DAT_800b6d98 = 0xe6000000;
  DAT_800b6d8c = 0xe3000000;
  DAT_800b6d90 = 0xe4ffffff;
  DAT_800b6d94 = 0xe5000000;
                    /* Probable PsyQ macro: setDrawTPage() if setlen(p, 1), setDrawMode() if
                       setlen(p, 2). */
  DAT_800b6d9c = *(uint *)PTR_GPU_REG1_800aab4c & 0x7ff | (in_t1 >> 0x1f) << 10 | 0xe1000000;
  DAT_800b6da4 = *(undefined4 *)in_t0;
  DAT_800b6da8 = *(undefined4 *)(in_t0 + 2);
  DAT_800b6dac = 0x3ffffff;
  uVar1 = _param(3);
  DAT_800b6db0 = uVar1 | 0xe3000000;
  uVar1 = _param(4);
  DAT_800b6db4 = uVar1 | 0xe4000000;
  uVar1 = _param(5);
  DAT_800b6db8 = uVar1 | 0xe5000000;
  uVar2 = SYS_OBJ_1F64();
  return uVar2;
}

// SYS_OBJ_1F64 @ 80066c14
undefined4 SYS_OBJ_1F64(void)

{
  _cwc(&DAT_800b6d88);
  return 0;
}

// _dws @ 80066c40
/* WARNING: Removing unreachable block (ram,0x80066da4) */

undefined4 _dws(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  short sVar5;
  short sVar6;
  int iVar7;
  
  set_alarm();
  sVar5 = *(short *)(param_1 + 1);
  if (sVar5 < 0) {
    sVar5 = 0;
  }
  else if ((int)DAT_800aaa7c < (int)sVar5) {
    uVar1 = SYS_OBJ_1FF4((int)DAT_800aaa7c);
    return uVar1;
  }
  sVar6 = *(short *)((int)param_1 + 6);
  iVar7 = (int)sVar6;
  *(short *)(param_1 + 1) = sVar5;
  if (iVar7 < 0) {
    sVar6 = 0;
    iVar2 = 0;
  }
  else {
    iVar2 = iVar7 << 0x10;
    if (DAT_800aaa7e < iVar7) {
      uVar1 = SYS_OBJ_202C((int)DAT_800aaa7e);
      return uVar1;
    }
  }
  *(short *)((int)param_1 + 6) = sVar6;
  iVar7 = (int)*(short *)(param_1 + 1) * (iVar2 >> 0x10) + 1;
  iVar2 = iVar7 - (iVar7 >> 0x1f) >> 5;
  if (0 < iVar7 / 2) {
    iVar7 = iVar7 / 2 + iVar2 * -0x10;
    uVar3 = *(uint *)PTR_GPU_REG1_800aab4c;
    while( true ) {
      if ((uVar3 & 0x4000000) != 0) {
        *(undefined4 *)PTR_GPU_REG1_800aab4c = 0x4000000;
        *(undefined4 *)PTR_GPU_REG0_800aab48 = 0x1000000;
        *(undefined4 *)PTR_GPU_REG0_800aab48 = 0xa0000000;
        *(undefined4 *)PTR_GPU_REG0_800aab48 = *param_1;
        *(undefined4 *)PTR_GPU_REG0_800aab48 = param_1[1];
        while (iVar7 = iVar7 + -1, iVar7 != -1) {
          uVar1 = *param_2;
          param_2 = param_2 + 1;
          *(undefined4 *)PTR_GPU_REG0_800aab48 = uVar1;
        }
        if (iVar2 != 0) {
          *(undefined4 *)PTR_GPU_REG1_800aab4c = 0x4000002;
          *(undefined4 **)PTR_DMA_GPU_MADR_800aab50 = param_2;
          *(uint *)PTR_DMA_GPU_BCR_800aab54 = iVar2 << 0x10 | 0x10;
          *(undefined4 *)PTR_DMA_GPU_CHCR_800aab58 = 0x1000201;
        }
        return 0;
      }
      iVar4 = get_alarm();
      if (iVar4 != 0) break;
      uVar3 = *(uint *)PTR_GPU_REG1_800aab4c;
    }
    return 0xffffffff;
  }
  uVar1 = SYS_OBJ_21A4();
  return uVar1;
}

// SYS_OBJ_1FF4 @ 80066ca4
undefined4 SYS_OBJ_1FF4(void)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  undefined2 in_v1;
  short sVar5;
  int iVar6;
  undefined4 *unaff_s1;
  undefined4 *unaff_s2;
  int unaff_s5;
  
  sVar5 = *(short *)((int)unaff_s1 + 6);
  iVar6 = (int)sVar5;
  *(undefined2 *)(unaff_s1 + 1) = in_v1;
  if (iVar6 < 0) {
    sVar5 = 0;
    iVar1 = 0;
  }
  else {
    iVar1 = iVar6 << 0x10;
    if (DAT_800aaa7e < iVar6) {
      uVar2 = SYS_OBJ_202C((int)DAT_800aaa7e);
      return uVar2;
    }
  }
  *(short *)((int)unaff_s1 + 6) = sVar5;
  iVar6 = (int)*(short *)(unaff_s1 + 1) * (iVar1 >> 0x10) + 1;
  iVar1 = iVar6 - (iVar6 >> 0x1f) >> 5;
  if (0 < iVar6 / 2) {
    iVar6 = iVar6 / 2 + iVar1 * -0x10;
    uVar3 = *(uint *)PTR_GPU_REG1_800aab4c;
    while( true ) {
      if ((uVar3 & 0x4000000) != 0) {
        uVar2 = 0xa0000000;
        *(undefined4 *)PTR_GPU_REG1_800aab4c = 0x4000000;
        *(undefined4 *)PTR_GPU_REG0_800aab48 = 0x1000000;
        if (unaff_s5 != 0) {
          uVar2 = 0xb0000000;
        }
        *(undefined4 *)PTR_GPU_REG0_800aab48 = uVar2;
        *(undefined4 *)PTR_GPU_REG0_800aab48 = *unaff_s1;
        *(undefined4 *)PTR_GPU_REG0_800aab48 = unaff_s1[1];
        while (iVar6 = iVar6 + -1, iVar6 != -1) {
          uVar2 = *unaff_s2;
          unaff_s2 = unaff_s2 + 1;
          *(undefined4 *)PTR_GPU_REG0_800aab48 = uVar2;
        }
        if (iVar1 != 0) {
          *(undefined4 *)PTR_GPU_REG1_800aab4c = 0x4000002;
          *(undefined4 **)PTR_DMA_GPU_MADR_800aab50 = unaff_s2;
          *(uint *)PTR_DMA_GPU_BCR_800aab54 = iVar1 << 0x10 | 0x10;
          *(undefined4 *)PTR_DMA_GPU_CHCR_800aab58 = 0x1000201;
        }
        return 0;
      }
      iVar4 = get_alarm();
      if (iVar4 != 0) break;
      uVar3 = *(uint *)PTR_GPU_REG1_800aab4c;
    }
    return 0xffffffff;
  }
  uVar2 = SYS_OBJ_21A4();
  return uVar2;
}

// SYS_OBJ_202C @ 80066cdc
undefined4 SYS_OBJ_202C(short param_1)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 *unaff_s1;
  undefined4 *unaff_s2;
  int unaff_s5;
  
  *(short *)((int)unaff_s1 + 6) = param_1;
  iVar4 = (int)*(short *)(unaff_s1 + 1) * (int)param_1 + 1;
  iVar5 = iVar4 - (iVar4 >> 0x1f) >> 5;
  if (iVar4 / 2 < 1) {
    uVar1 = SYS_OBJ_21A4();
    return uVar1;
  }
  iVar4 = iVar4 / 2 + iVar5 * -0x10;
  uVar2 = *(uint *)PTR_GPU_REG1_800aab4c;
  while( true ) {
    if ((uVar2 & 0x4000000) != 0) {
      uVar1 = 0xa0000000;
      *(undefined4 *)PTR_GPU_REG1_800aab4c = 0x4000000;
      *(undefined4 *)PTR_GPU_REG0_800aab48 = 0x1000000;
      if (unaff_s5 != 0) {
        uVar1 = 0xb0000000;
      }
      *(undefined4 *)PTR_GPU_REG0_800aab48 = uVar1;
      *(undefined4 *)PTR_GPU_REG0_800aab48 = *unaff_s1;
      *(undefined4 *)PTR_GPU_REG0_800aab48 = unaff_s1[1];
      while (iVar4 = iVar4 + -1, iVar4 != -1) {
        uVar1 = *unaff_s2;
        unaff_s2 = unaff_s2 + 1;
        *(undefined4 *)PTR_GPU_REG0_800aab48 = uVar1;
      }
      if (iVar5 != 0) {
        *(undefined4 *)PTR_GPU_REG1_800aab4c = 0x4000002;
        *(undefined4 **)PTR_DMA_GPU_MADR_800aab50 = unaff_s2;
        *(uint *)PTR_DMA_GPU_BCR_800aab54 = iVar5 << 0x10 | 0x10;
        *(undefined4 *)PTR_DMA_GPU_CHCR_800aab58 = 0x1000201;
      }
      return 0;
    }
    iVar3 = get_alarm();
    if (iVar3 != 0) break;
    uVar2 = *(uint *)PTR_GPU_REG1_800aab4c;
  }
  return 0xffffffff;
}

// SYS_OBJ_21A4 @ 80066e54
void SYS_OBJ_21A4(void)

{
  return;
}

// _drs @ 80066e7c
undefined4 _drs(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  short sVar5;
  short sVar6;
  int iVar7;
  
  set_alarm();
  sVar5 = *(short *)(param_1 + 1);
  if (sVar5 < 0) {
    sVar5 = 0;
  }
  else if ((int)DAT_800aaa7c < (int)sVar5) {
    uVar1 = SYS_OBJ_222C((int)DAT_800aaa7c);
    return uVar1;
  }
  sVar6 = *(short *)((int)param_1 + 6);
  iVar7 = (int)sVar6;
  *(short *)(param_1 + 1) = sVar5;
  if (iVar7 < 0) {
    sVar6 = 0;
    iVar2 = 0;
  }
  else {
    iVar2 = iVar7 << 0x10;
    if (DAT_800aaa7e < iVar7) {
      uVar1 = SYS_OBJ_2264((int)DAT_800aaa7e);
      return uVar1;
    }
  }
  *(short *)((int)param_1 + 6) = sVar6;
  iVar7 = (int)*(short *)(param_1 + 1) * (iVar2 >> 0x10) + 1;
  iVar2 = iVar7 - (iVar7 >> 0x1f) >> 5;
  if (0 < iVar7 / 2) {
    iVar7 = iVar7 / 2 + iVar2 * -0x10;
    uVar3 = *(uint *)PTR_GPU_REG1_800aab4c;
    while ((uVar3 & 0x4000000) == 0) {
      iVar4 = get_alarm();
      if (iVar4 != 0) {
        return 0xffffffff;
      }
      uVar3 = *(uint *)PTR_GPU_REG1_800aab4c;
    }
    *(undefined4 *)PTR_GPU_REG1_800aab4c = 0x4000000;
    *(undefined4 *)PTR_GPU_REG0_800aab48 = 0x1000000;
    *(undefined4 *)PTR_GPU_REG0_800aab48 = 0xc0000000;
    *(undefined4 *)PTR_GPU_REG0_800aab48 = *param_1;
    *(undefined4 *)PTR_GPU_REG0_800aab48 = param_1[1];
    uVar3 = *(uint *)PTR_GPU_REG1_800aab4c;
    while( true ) {
      if ((uVar3 & 0x8000000) != 0) {
        while (iVar7 = iVar7 + -1, iVar7 != -1) {
          *param_2 = *(undefined4 *)PTR_GPU_REG0_800aab48;
          param_2 = param_2 + 1;
        }
        if (iVar2 != 0) {
          *(undefined4 *)PTR_GPU_REG1_800aab4c = 0x4000003;
          *(undefined4 **)PTR_DMA_GPU_MADR_800aab50 = param_2;
          *(uint *)PTR_DMA_GPU_BCR_800aab54 = iVar2 << 0x10 | 0x10;
          *(undefined4 *)PTR_DMA_GPU_CHCR_800aab58 = 0x1000200;
        }
        return 0;
      }
      iVar4 = get_alarm();
      if (iVar4 != 0) break;
      uVar3 = *(uint *)PTR_GPU_REG1_800aab4c;
    }
    return 0xffffffff;
  }
  uVar1 = SYS_OBJ_242C();
  return uVar1;
}

// SYS_OBJ_222C @ 80066edc
undefined4 SYS_OBJ_222C(void)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  undefined2 in_v1;
  short sVar5;
  int iVar6;
  undefined4 *unaff_s1;
  undefined4 *unaff_s2;
  
  sVar5 = *(short *)((int)unaff_s1 + 6);
  iVar6 = (int)sVar5;
  *(undefined2 *)(unaff_s1 + 1) = in_v1;
  if (iVar6 < 0) {
    sVar5 = 0;
    iVar1 = 0;
  }
  else {
    iVar1 = iVar6 << 0x10;
    if (DAT_800aaa7e < iVar6) {
      uVar2 = SYS_OBJ_2264((int)DAT_800aaa7e);
      return uVar2;
    }
  }
  *(short *)((int)unaff_s1 + 6) = sVar5;
  iVar6 = (int)*(short *)(unaff_s1 + 1) * (iVar1 >> 0x10) + 1;
  iVar1 = iVar6 - (iVar6 >> 0x1f) >> 5;
  if (0 < iVar6 / 2) {
    iVar6 = iVar6 / 2 + iVar1 * -0x10;
    uVar3 = *(uint *)PTR_GPU_REG1_800aab4c;
    while ((uVar3 & 0x4000000) == 0) {
      iVar4 = get_alarm();
      if (iVar4 != 0) {
        return 0xffffffff;
      }
      uVar3 = *(uint *)PTR_GPU_REG1_800aab4c;
    }
    *(undefined4 *)PTR_GPU_REG1_800aab4c = 0x4000000;
    *(undefined4 *)PTR_GPU_REG0_800aab48 = 0x1000000;
    *(undefined4 *)PTR_GPU_REG0_800aab48 = 0xc0000000;
    *(undefined4 *)PTR_GPU_REG0_800aab48 = *unaff_s1;
    *(undefined4 *)PTR_GPU_REG0_800aab48 = unaff_s1[1];
    uVar3 = *(uint *)PTR_GPU_REG1_800aab4c;
    while( true ) {
      if ((uVar3 & 0x8000000) != 0) {
        while (iVar6 = iVar6 + -1, iVar6 != -1) {
          *unaff_s2 = *(undefined4 *)PTR_GPU_REG0_800aab48;
          unaff_s2 = unaff_s2 + 1;
        }
        if (iVar1 != 0) {
          *(undefined4 *)PTR_GPU_REG1_800aab4c = 0x4000003;
          *(undefined4 **)PTR_DMA_GPU_MADR_800aab50 = unaff_s2;
          *(uint *)PTR_DMA_GPU_BCR_800aab54 = iVar1 << 0x10 | 0x10;
          *(undefined4 *)PTR_DMA_GPU_CHCR_800aab58 = 0x1000200;
        }
        return 0;
      }
      iVar4 = get_alarm();
      if (iVar4 != 0) break;
      uVar3 = *(uint *)PTR_GPU_REG1_800aab4c;
    }
    return 0xffffffff;
  }
  uVar2 = SYS_OBJ_242C();
  return uVar2;
}

// SYS_OBJ_2264 @ 80066f14
undefined4 SYS_OBJ_2264(short param_1)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 *unaff_s1;
  undefined4 *unaff_s2;
  
  *(short *)((int)unaff_s1 + 6) = param_1;
  iVar4 = (int)*(short *)(unaff_s1 + 1) * (int)param_1 + 1;
  iVar5 = iVar4 - (iVar4 >> 0x1f) >> 5;
  if (iVar4 / 2 < 1) {
    uVar1 = SYS_OBJ_242C();
    return uVar1;
  }
  iVar4 = iVar4 / 2 + iVar5 * -0x10;
  uVar2 = *(uint *)PTR_GPU_REG1_800aab4c;
  while ((uVar2 & 0x4000000) == 0) {
    iVar3 = get_alarm();
    if (iVar3 != 0) {
      return 0xffffffff;
    }
    uVar2 = *(uint *)PTR_GPU_REG1_800aab4c;
  }
  *(undefined4 *)PTR_GPU_REG1_800aab4c = 0x4000000;
  *(undefined4 *)PTR_GPU_REG0_800aab48 = 0x1000000;
  *(undefined4 *)PTR_GPU_REG0_800aab48 = 0xc0000000;
  *(undefined4 *)PTR_GPU_REG0_800aab48 = *unaff_s1;
  *(undefined4 *)PTR_GPU_REG0_800aab48 = unaff_s1[1];
  uVar2 = *(uint *)PTR_GPU_REG1_800aab4c;
  while( true ) {
    if ((uVar2 & 0x8000000) != 0) {
      while (iVar4 = iVar4 + -1, iVar4 != -1) {
        *unaff_s2 = *(undefined4 *)PTR_GPU_REG0_800aab48;
        unaff_s2 = unaff_s2 + 1;
      }
      if (iVar5 != 0) {
        *(undefined4 *)PTR_GPU_REG1_800aab4c = 0x4000003;
        *(undefined4 **)PTR_DMA_GPU_MADR_800aab50 = unaff_s2;
        *(uint *)PTR_DMA_GPU_BCR_800aab54 = iVar5 << 0x10 | 0x10;
        *(undefined4 *)PTR_DMA_GPU_CHCR_800aab58 = 0x1000200;
      }
      return 0;
    }
    iVar3 = get_alarm();
    if (iVar3 != 0) break;
    uVar2 = *(uint *)PTR_GPU_REG1_800aab4c;
  }
  return 0xffffffff;
}

// SYS_OBJ_242C @ 800670dc
void SYS_OBJ_242C(void)

{
  return;
}

// _ctl @ 80067100
void _ctl(uint param_1)

{
  *(uint *)PTR_GPU_REG1_800aab4c = param_1;
  (&DAT_800b6dcc)[param_1 >> 0x18] = (char)param_1;
  return;
}

// _getctl @ 80067128
undefined1 _getctl(int param_1)

{
  return (&DAT_800b6dcc)[param_1];
}

// _cwb @ 8006713c
undefined4 _cwb(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = param_2 + -1;
  *(undefined4 *)PTR_GPU_REG1_800aab4c = 0x4000000;
  if (param_2 != 0) {
    do {
      uVar1 = *param_1;
      param_1 = param_1 + 1;
      iVar2 = iVar2 + -1;
      *(undefined4 *)PTR_GPU_REG0_800aab48 = uVar1;
    } while (iVar2 != -1);
  }
  return 0;
}

// _cwc @ 8006718c
void _cwc(undefined4 param_1)

{
  *(undefined4 *)PTR_GPU_REG1_800aab4c = 0x4000002;
  *(undefined4 *)PTR_DMA_GPU_MADR_800aab50 = param_1;
  *(undefined4 *)PTR_DMA_GPU_BCR_800aab54 = 0;
  *(undefined4 *)PTR_DMA_GPU_CHCR_800aab58 = 0x1000401;
  return;
}

// _param @ 800671d8
uint _param(uint param_1)

{
  *(uint *)PTR_GPU_REG1_800aab4c = param_1 | 0x10000000;
  return *(uint *)PTR_GPU_REG0_800aab48 & 0xffffff;
}

// _addque @ 80067208
void _addque(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  _addque2(param_1,param_2,0,param_3);
  return;
}

// _addque2 @ 8006722c
void _addque2(void)

{
  set_alarm();
  SYS_OBJ_25C8();
  return;
}

// SYS_OBJ_25C8 @ 80067278
uint SYS_OBJ_25C8(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *unaff_s0;
  int unaff_s1;
  undefined4 unaff_s2;
  code *unaff_s3;
  
  while ((DAT_800aab7c + 1 & 0x3f) == DAT_800aab80) {
    iVar5 = get_alarm();
    if (iVar5 != 0) {
      return 0xffffffff;
    }
    _exeque();
  }
  DAT_800aab84 = SetIntrMask(0);
  DAT_800aaa80 = 1;
  if ((DAT_800aaa79 != '\0') &&
     (((DAT_800aab7c != DAT_800aab80 || ((*(uint *)PTR_DMA_GPU_CHCR_800aab58 & 0x1000000) != 0)) ||
      (DAT_800aaa84 != 0)))) {
    DMACallback(2,_exeque);
    iVar5 = 0;
    if (unaff_s1 == 0) {
      *(undefined4 **)(&DAT_800bccec + DAT_800aab7c * 0x60) = unaff_s0;
      *(undefined4 *)(&DAT_800bccf0 + DAT_800aab7c * 0x60) = unaff_s2;
      *(code **)(&DAT_800bcce8 + DAT_800aab7c * 0x60) = unaff_s3;
      DAT_800aab7c = DAT_800aab7c + 1 & 0x3f;
      SetIntrMask(DAT_800aab84);
      _exeque();
      return DAT_800aab7c - DAT_800aab80 & 0x3f;
    }
    while( true ) {
      iVar2 = unaff_s1;
      if (unaff_s1 < 0) {
        iVar2 = unaff_s1 + 3;
      }
      iVar3 = iVar5 * 4;
      if (iVar2 >> 2 <= iVar5) break;
      uVar4 = *unaff_s0;
      unaff_s0 = unaff_s0 + 1;
      iVar5 = iVar5 + 1;
      *(undefined4 *)(&DAT_800bccf4 + iVar3 + DAT_800aab7c * 0x60) = uVar4;
    }
    *(undefined **)(&DAT_800bccec + DAT_800aab7c * 0x60) = &DAT_800bccf4 + DAT_800aab7c * 0x60;
    uVar1 = SYS_OBJ_27A8();
    return uVar1;
  }
  do {
  } while ((*(uint *)PTR_GPU_REG1_800aab4c & 0x4000000) == 0);
  (*unaff_s3)();
  DAT_800aab6c = unaff_s3;
  DAT_800aab70 = unaff_s0;
  DAT_800aab74 = unaff_s2;
  SetIntrMask(DAT_800aab84);
  uVar1 = SYS_OBJ_283C();
  return uVar1;
}

// SYS_OBJ_26EC @ 8006739c
void SYS_OBJ_26EC(undefined4 param_1,undefined4 param_2,int param_3,undefined4 *param_4)

{
  int in_v0;
  int iVar1;
  undefined4 uVar2;
  int in_t0;
  int unaff_s1;
  
  while( true ) {
    if (in_v0 < 0) {
      in_v0 = in_v0 + 3;
    }
    iVar1 = param_3 * 4;
    if (in_v0 >> 2 <= param_3) break;
    uVar2 = *param_4;
    param_4 = param_4 + 1;
    param_3 = param_3 + 1;
    *(undefined4 *)(iVar1 + DAT_800aab7c * 0x60 + in_t0) = uVar2;
    in_v0 = unaff_s1;
  }
  *(undefined **)(&DAT_800bccec + DAT_800aab7c * 0x60) = &DAT_800bccf4 + DAT_800aab7c * 0x60;
  SYS_OBJ_27A8();
  return;
}

// SYS_OBJ_27A8 @ 80067458
uint SYS_OBJ_27A8(void)

{
  undefined4 unaff_s2;
  undefined4 unaff_s3;
  
  *(undefined4 *)(&DAT_800bccf0 + DAT_800aab7c * 0x60) = unaff_s2;
  *(undefined4 *)(&DAT_800bcce8 + DAT_800aab7c * 0x60) = unaff_s3;
  DAT_800aab7c = DAT_800aab7c + 1 & 0x3f;
  SetIntrMask(DAT_800aab84);
  _exeque();
  return DAT_800aab7c - DAT_800aab80 & 0x3f;
}

// SYS_OBJ_283C @ 800674ec
void SYS_OBJ_283C(void)

{
  return;
}

// _exeque @ 8006750c
uint _exeque(void)

{
  uint uVar1;
  
  uVar1 = 1;
  if ((*(uint *)PTR_DMA_GPU_CHCR_800aab58 & 0x1000000) == 0) {
    DAT_800aab88 = SetIntrMask(0);
    if (DAT_800aab7c != DAT_800aab80) {
      uVar1 = *(uint *)PTR_DMA_GPU_CHCR_800aab58;
      while ((uVar1 & 0x1000000) == 0) {
        if (((DAT_800aab80 + 1 & 0x3f) == DAT_800aab7c) && (DAT_800aaa84 == (code *)0x0)) {
          DMACallback(2,0);
        }
        uVar1 = *(uint *)PTR_GPU_REG1_800aab4c;
        while ((uVar1 & 0x4000000) == 0) {
          uVar1 = *(uint *)PTR_GPU_REG1_800aab4c;
        }
        (**(code **)(&DAT_800bcce8 + DAT_800aab80 * 0x60))
                  (*(undefined4 *)(&DAT_800bccec + DAT_800aab80 * 0x60),
                   *(undefined4 *)(&DAT_800bccf0 + DAT_800aab80 * 0x60));
        DAT_800aab6c = *(undefined4 *)(&DAT_800bcce8 + DAT_800aab80 * 0x60);
        DAT_800aab70 = *(undefined4 *)(&DAT_800bccec + DAT_800aab80 * 0x60);
        DAT_800aab74 = *(undefined4 *)(&DAT_800bccf0 + DAT_800aab80 * 0x60);
        DAT_800aab80 = DAT_800aab80 + 1 & 0x3f;
        if (DAT_800aab7c == DAT_800aab80) break;
        uVar1 = *(uint *)PTR_DMA_GPU_CHCR_800aab58;
      }
    }
    SetIntrMask(DAT_800aab88);
    if ((((DAT_800aab7c == DAT_800aab80) && ((*(uint *)PTR_DMA_GPU_CHCR_800aab58 & 0x1000000) == 0))
        && (DAT_800aaa80 != 0)) && (DAT_800aaa84 != (code *)0x0)) {
      DAT_800aaa80 = 0;
      (*DAT_800aaa84)();
    }
    uVar1 = DAT_800aab7c - DAT_800aab80 & 0x3f;
  }
  return uVar1;
}

// _reset @ 800677f8
undefined4 _reset(uint param_1)

{
  undefined4 uVar1;
  uint uVar2;
  
  DAT_800aab8c = SetIntrMask(0);
  DAT_800aab80 = 0;
  DAT_800aab7c = 0;
  uVar2 = param_1 & 7;
  if (uVar2 != 1) {
    if (uVar2 < 2) {
      if (uVar2 != 0) {
        uVar1 = SYS_OBJ_2C6C();
        return uVar1;
      }
SYS_OBJ_2BBC:
      *(undefined4 *)PTR_DMA_GPU_CHCR_800aab58 = 0x401;
      *(uint *)PTR_DMA_DPCR_800aab68 = *(uint *)PTR_DMA_DPCR_800aab68 | 0x800;
      *(undefined4 *)PTR_GPU_REG1_800aab4c = 0;
      memset(&DAT_800b6dcc,'\0',0x100);
      memset(&DAT_800bcce8,'\0',0x1800);
      uVar1 = SYS_OBJ_2C6C();
      return uVar1;
    }
    if (uVar2 != 3) {
      if (uVar2 == 5) goto SYS_OBJ_2BBC;
      goto code_r0x8006791c;
    }
  }
  *(undefined4 *)PTR_DMA_GPU_CHCR_800aab58 = 0x401;
  *(uint *)PTR_DMA_DPCR_800aab68 = *(uint *)PTR_DMA_DPCR_800aab68 | 0x800;
  *(undefined4 *)PTR_GPU_REG1_800aab4c = 0x2000000;
  *(undefined4 *)PTR_GPU_REG1_800aab4c = 0x1000000;
code_r0x8006791c:
  SetIntrMask(DAT_800aab8c);
  uVar1 = 0;
  if ((param_1 & 7) == 0) {
    uVar1 = _version(param_1);
  }
  return uVar1;
}

// SYS_OBJ_2C6C @ 8006791c
undefined4 SYS_OBJ_2C6C(void)

{
  undefined4 uVar1;
  uint unaff_s0;
  
  SetIntrMask(DAT_800aab8c);
  uVar1 = 0;
  if ((unaff_s0 & 7) == 0) {
    uVar1 = _version();
  }
  return uVar1;
}

// _sync @ 80067954
uint _sync(int param_1)

{
  uint uVar1;
  
  if (param_1 == 0) {
    set_alarm();
    uVar1 = SYS_OBJ_2CDC();
    return uVar1;
  }
  uVar1 = DAT_800aab7c - DAT_800aab80 & 0x3f;
  if (uVar1 != 0) {
    _exeque();
  }
  if ((((*(uint *)PTR_DMA_GPU_CHCR_800aab58 & 0x1000000) != 0) ||
      ((*(uint *)PTR_GPU_REG1_800aab4c & 0x4000000) == 0)) && (uVar1 == 0)) {
    uVar1 = SYS_OBJ_2DD8();
    return uVar1;
  }
  return uVar1;
}

// SYS_OBJ_2CC4 @ 80067974
undefined4 SYS_OBJ_2CC4(void)

{
  int iVar1;
  undefined4 uVar2;
  
  _exeque();
  iVar1 = get_alarm();
  if (iVar1 == 0) {
    if (DAT_800aab7c != DAT_800aab80) {
      uVar2 = SYS_OBJ_2CC4();
      return uVar2;
    }
    do {
      if (((*(uint *)PTR_DMA_GPU_CHCR_800aab58 & 0x1000000) == 0) &&
         ((*(uint *)PTR_GPU_REG1_800aab4c & 0x4000000) != 0)) {
        uVar2 = SYS_OBJ_2DD8();
        return uVar2;
      }
      iVar1 = get_alarm();
    } while (iVar1 == 0);
  }
  return 0xffffffff;
}

// SYS_OBJ_2CDC @ 8006798c
undefined4 SYS_OBJ_2CDC(void)

{
  undefined4 uVar1;
  int iVar2;
  
  if (DAT_800aab7c != DAT_800aab80) {
    uVar1 = SYS_OBJ_2CC4();
    return uVar1;
  }
  while (((*(uint *)PTR_DMA_GPU_CHCR_800aab58 & 0x1000000) != 0 ||
         ((*(uint *)PTR_GPU_REG1_800aab4c & 0x4000000) == 0))) {
    iVar2 = get_alarm();
    if (iVar2 != 0) {
      return 0xffffffff;
    }
  }
  uVar1 = SYS_OBJ_2DD8();
  return uVar1;
}

// SYS_OBJ_2DD8 @ 80067a88
void SYS_OBJ_2DD8(void)

{
  return;
}

// GPU_cw @ 80067d44
void GPU_cw(void)

{
  (*(code *)&LAB_000000a0)();
  return;
}

// gpu_init @ 800689f4
void gpu_init(undefined2 param_1,undefined2 param_2,uint param_3,undefined1 param_4,
             undefined1 param_5)

{
  int iVar1;
  
  ResetGraph(-(uint)((param_3 >> 4 & 3) == 3) & 3);
  DAT_800bc2ea = 0;
  DAT_800bc2e8 = 0;
  DAT_800bc2f2 = 0;
  DAT_800bc2f0 = 0;
  DAT_800bc2ee = 0;
  DAT_800bc2ec = 0;
  DAT_800bc2f4 = 0;
  DAT_800bc2f7 = 0;
  DAT_800bc2f8 = 0;
  DAT_800bc2f6 = param_4;
  PutDrawEnv((DRAWENV *)&DAT_800bc2e0);
  DAT_800bc340 = 0;
  DAT_800bc342 = 0;
  DAT_800bc348 = 0;
  DAT_800bc34a = 0;
  DAT_800bc34c = 0;
  DAT_800bc34e = 0;
  DAT_800bc344 = param_1;
  DAT_800bc346 = param_2;
  iVar1 = FUN_8007ea88();
  if (iVar1 == 1) {
    DAT_800bc34a = 0x18;
    DAT_800bc352 = 1;
  }
  DAT_800bc350 = (byte)param_3 & 1;
  DAT_800be908 = (ushort)param_3 & 4;
  DAT_800bc351 = param_5;
  PutDispEnv((DISPENV *)&DAT_800bc340);
  return;
}

// SetDrawClip @ 80069750
/* [library (unnamed, by address)] Sets the draw-buffer clip rectangle (GsSetDrawBuffClip +
   GsSetDrawBuffOffset) and mirrors it to 0x800BA360; forced to zero when 0x800BE908 is set. */

void SetDrawClip(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

{
  DAT_800bae24 = param_1;
  DAT_800bae26 = param_3;
  DAT_800bae30 = param_2;
  DAT_800bae32 = param_4;
  if (DAT_800be908 != 0) {
    DAT_800bae24 = 0;
    DAT_800bae26 = 0;
    DAT_800bae30 = 0;
    DAT_800bae32 = 0;
  }
  DAT_800ba360 = param_1;
  DAT_800ba362 = param_3;
  DAT_800ba364 = param_2;
  DAT_800ba366 = param_4;
  GsSetDrawBuffClip();
  GsSetDrawBuffOffset();
  return;
}

// SetDrawEnvPtr @ 8006a0d0
/* [library (unnamed, by address)] Stores a draw-environment/ordering-table base pointer into
   0x800BAE44 for the renderer; called each frame with (&0x800BE968)[activeBuffer]. */

void SetDrawEnvPtr(undefined4 param_1)

{
  DAT_800bae44 = param_1;
  return;
}
