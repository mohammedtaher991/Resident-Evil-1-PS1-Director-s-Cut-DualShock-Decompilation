// src/marni/Sound.c - Marni / PS1 engine layer
// SLUS_007.47 (Resident Evil Director's Cut DualShock, PS1 NTSC-U) - Ghidra decompilation
// Author:  Mohammed Taher
// https://github.com/mohammedtaher991/Resident-Evil-1-PS1-Director-s-Cut-DualShock-Decompilation
// 97 functions
// Addresses are virtual addresses in the loaded program (base 0x80010000).

// _SsUtResolveADSR @ 80081280
void _SsUtResolveADSR(uint param_1,uint param_2,ushort *param_3)

{
  ushort uVar1;
  
  param_3[5] = (ushort)param_1 & 0x8000;
  uVar1 = (ushort)param_2;
  param_3[6] = uVar1 & 0x8000;
  param_3[8] = uVar1 & 0x4000;
  param_3[7] = uVar1 & 0x20;
  *param_3 = (ushort)((param_1 & 0xffff) >> 8) & 0x7f;
  param_3[1] = (ushort)((param_1 & 0xffff) >> 4) & 0xf;
  param_3[2] = (ushort)param_1 & 0xf;
  param_3[3] = (ushort)(param_2 >> 6) & 0x7f;
  param_3[4] = uVar1 & 0x1f;
  return;
}

// _SsUtBuildADSR @ 800812dc
void _SsUtBuildADSR(ushort *param_1,ushort *param_2,ushort *param_3)

{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  
  uVar3 = -(ushort)(param_1[6] != 0) & 0x8000;
  if (param_1[8] != 0) {
    uVar3 = uVar3 | 0x4000;
  }
  uVar1 = param_1[3];
  uVar2 = param_1[4];
  *param_2 = -(ushort)(param_1[5] != 0) & 0x8000 | (*param_1 & 0x7f) << 8 | (param_1[1] & 0xf) << 4
             | param_1[2] & 0xf;
  *param_3 = uVar3 | (uVar1 & 0x7f) << 6 | uVar2 & 0x1f;
  return;
}

// FUN_80081368 @ 80081368
void FUN_80081368(int param_1,short param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  piVar1 = (int *)((int)&DAT_800be5a8 + ((param_1 << 0x10) >> 0xe));
  iVar2 = param_2 * 0xac;
  iVar3 = iVar2 + *piVar1;
  *(undefined2 *)(iVar3 + 0x46) = 1;
  *(undefined2 *)(iVar3 + 0x48) = 0;
  *(uint *)(iVar2 + *piVar1 + 0x90) = *(uint *)(iVar2 + *piVar1 + 0x90) & 0xfffffeff;
  *(uint *)(iVar2 + *piVar1 + 0x90) = *(uint *)(iVar2 + *piVar1 + 0x90) & 0xfffffff7;
  *(uint *)(iVar2 + *piVar1 + 0x90) = *(uint *)(iVar2 + *piVar1 + 0x90) & 0xfffffffd;
  *(uint *)(iVar2 + *piVar1 + 0x90) = *(uint *)(iVar2 + *piVar1 + 0x90) & 0xfffffffb;
  *(uint *)(iVar2 + *piVar1 + 0x90) = *(uint *)(iVar2 + *piVar1 + 0x90) & 0xfffffdff;
  *(undefined1 *)(iVar3 + 0x2b) = 1;
  *(uint *)(iVar2 + *piVar1 + 0x90) = *(uint *)(iVar2 + *piVar1 + 0x90) | 1;
  return;
}

// FUN_80081604 @ 80081604
undefined1 FUN_80081604(int param_1,short param_2)

{
  return *(undefined1 *)
          (param_2 * 0xac + *(int *)((int)&DAT_800be5a8 + ((param_1 << 0x10) >> 0xe)) + 0x2b);
}

// SsSetMarkCallback @ 80081650
void SsSetMarkCallback(short param_1,short param_2,SsMarkCallbackProc param_3)

{
  *(SsMarkCallbackProc *)
   (&UNK_800ba3d0 +
   ((int)((uint)(ushort)param_2 << 0x10) >> 0xe) + ((int)((uint)(ushort)param_1 << 0x10) >> 10)) =
       param_3;
  return;
}

// FUN_80081678 @ 80081678
void FUN_80081678(short param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  
  uVar6 = (uint)param_1;
  FUN_80087c90(uVar6,0,0,1);
  FUN_80087f20(uVar6);
  DAT_800bc86c = ~(1 << (uVar6 & 0x1f)) & DAT_800bc86c;
  iVar5 = 0;
  if (0 < DAT_800be8dc) {
    piVar4 = &DAT_800be5a8 + uVar6;
    iVar3 = 0;
    do {
      *(undefined4 *)(iVar3 + *piVar4 + 0x90) = 0;
      *(undefined1 *)(iVar3 + *piVar4 + 0x3c) = 0xff;
      *(undefined1 *)(iVar3 + *piVar4) = 0;
      *(undefined2 *)(iVar3 + *piVar4 + 0x3e) = 0;
      *(undefined2 *)(iVar3 + *piVar4 + 0x40) = 0;
      *(undefined4 *)(iVar3 + *piVar4 + 0x94) = 0;
      *(undefined4 *)(iVar3 + *piVar4 + 0x98) = 0;
      *(undefined2 *)(iVar3 + *piVar4 + 0x42) = 0;
      *(undefined4 *)(iVar3 + *piVar4 + 0xa4) = 0;
      *(undefined4 *)(iVar3 + *piVar4 + 0xa0) = 0;
      *(undefined4 *)(iVar3 + *piVar4 + 0x9c) = 0;
      *(undefined2 *)(iVar3 + *piVar4 + 0x44) = 0;
      iVar5 = iVar5 + 1;
                    /* Possible PsyQ macro: setSprt16() + setSemiTrans(sprt16, 1) +
                       setShadeTex(sprt16, 1) */
      *(undefined2 *)(iVar3 + *piVar4 + 0x74) = 0x7f;
      iVar1 = (int)DAT_800be8dc;
      iVar2 = iVar3 + *piVar4;
      iVar3 = iVar3 + 0xac;
      *(undefined2 *)(iVar2 + 0x76) = 0x7f;
    } while (iVar5 < iVar1);
  }
  return;
}

// SsSetNck @ 800817f4
void SsSetNck(short param_1)

{
  FUN_80081678((int)param_1);
  return;
}

// FUN_80081818 @ 80081818
/* Possible SSSNC.OBJ/SsSetNck */

void FUN_80081818(short param_1)

{
  FUN_80081678((int)param_1);
  return;
}

// FUN_8008183c @ 8008183c
void FUN_8008183c(int param_1)

{
  undefined2 uVar1;
  word wVar2;
  undefined4 *puVar3;
  undefined2 *puVar4;
  word *pwVar5;
  undefined *puVar6;
  int iVar7;
  int iVar8;
  dword *pdVar9;
  word *pwVar10;
  
  ResetCallback();
  if (param_1 == 0) {
    FUN_80089810();
  }
  else {
    FUN_8008adac();
  }
  pdVar9 = &VOICE_00_LEFT_RIGHT;
  iVar7 = 0;
  do {
    iVar8 = 0;
    puVar4 = &DAT_800b191c;
    do {
      uVar1 = *puVar4;
      puVar4 = puVar4 + 1;
      iVar8 = iVar8 + 1;
      *(undefined2 *)pdVar9 = uVar1;
      pdVar9 = (dword *)((int)pdVar9 + 2);
    } while (iVar8 < 8);
    iVar7 = iVar7 + 1;
  } while (iVar7 < 0x18);
  pwVar10 = &SPU_MAIN_VOL_L;
  iVar7 = 0;
  pwVar5 = &DAT_800b192c;
  do {
    wVar2 = *pwVar5;
    pwVar5 = pwVar5 + 1;
    iVar7 = iVar7 + 1;
    *pwVar10 = wVar2;
    pwVar10 = pwVar10 + 1;
  } while (iVar7 < 0x10);
  FUN_80086818(0x18);
  iVar7 = 0;
  puVar6 = &UNK_800ba3d0;
  do {
    iVar8 = 0xf;
    puVar3 = (undefined4 *)(puVar6 + 0x3c);
    do {
      *puVar3 = 0;
      iVar8 = iVar8 + -1;
      puVar3 = puVar3 + -1;
    } while (-1 < iVar8);
    iVar7 = iVar7 + 1;
    puVar6 = puVar6 + 0x40;
  } while (iVar7 < 0x20);
  DAT_800be4f0 = 0x3c;
  DAT_800bc86c = 0;
  DAT_800b9360 = 0;
  DAT_800b9368 = 0xffffffff;
  DAT_800b9364 = 0;
  DAT_800b936c = 0;
  DAT_800b9374 = 0;
  DAT_800b9370 = FUN_8007ea88();
  DAT_800bc35c = 0;
  return;
}

// SsUtReverbOff @ 80081990
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Possible S_I.OBJ/SpuInit */

void SsUtReverbOff(void)

{
  FUN_8008183c(0);
  return;
}

// FUN_800819d0 @ 800819d0
void FUN_800819d0(int param_1,short param_2,short param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  
  iVar6 = 0;
  DAT_800be8da = param_2;
  DAT_800be8dc = param_3;
  if (0 < param_2) {
    piVar5 = &DAT_800be5a8;
    iVar2 = 0;
    do {
      *piVar5 = param_1 + iVar2 * 0xac;
      piVar5 = piVar5 + 1;
      iVar6 = iVar6 + 1;
      iVar2 = iVar2 + param_3;
    } while (iVar6 < param_2);
  }
  iVar6 = 0;
  if (0 < DAT_800be8da) {
    piVar5 = &DAT_800be5a8;
    do {
      iVar2 = 0;
      if (0 < DAT_800be8dc) {
        iVar4 = 0;
        do {
          *(undefined4 *)(iVar4 + *piVar5 + 0x90) = 0;
          *(undefined1 *)(iVar4 + *piVar5 + 0x3c) = 0xff;
          *(undefined1 *)(iVar4 + *piVar5) = 0;
          *(undefined2 *)(iVar4 + *piVar5 + 0x3e) = 0;
          *(undefined2 *)(iVar4 + *piVar5 + 0x40) = 0;
          *(undefined4 *)(iVar4 + *piVar5 + 0x94) = 0;
          *(undefined4 *)(iVar4 + *piVar5 + 0x98) = 0;
          *(undefined2 *)(iVar4 + *piVar5 + 0x42) = 0;
          *(undefined4 *)(iVar4 + *piVar5 + 0xa4) = 0;
          *(undefined4 *)(iVar4 + *piVar5 + 0xa0) = 0;
          *(undefined4 *)(iVar4 + *piVar5 + 0x9c) = 0;
          *(undefined2 *)(iVar4 + *piVar5 + 0x44) = 0;
          *(undefined2 *)(iVar4 + *piVar5 + 0x74) = 0x7f;
          *(undefined2 *)(iVar4 + *piVar5 + 0x76) = 0x7f;
          iVar2 = iVar2 + 1;
                    /* Possible PsyQ macro: setSprt16() + setSemiTrans(sprt16, 1) +
                       setShadeTex(sprt16, 1) */
          *(undefined2 *)(iVar4 + *piVar5 + 0x78) = 0x7f;
          iVar1 = (int)DAT_800be8dc;
          iVar3 = iVar4 + *piVar5;
          iVar4 = iVar4 + 0xac;
          *(undefined2 *)(iVar3 + 0x7a) = 0x7f;
        } while (iVar2 < iVar1);
      }
      iVar6 = iVar6 + 1;
      piVar5 = piVar5 + 1;
    } while (iVar6 < DAT_800be8da);
  }
  return;
}

// FUN_80081bb0 @ 80081bb0
void FUN_80081bb0(uint param_1)

{
  bool bVar1;
  
  bVar1 = (param_1 & 0x1000) != 0;
  DAT_800bc8f8 = param_1;
  if (bVar1) {
    DAT_800bc8f8 = param_1 & 0xfff;
  }
  DAT_800bb8dc = (uint)bVar1;
  if (5 < (int)DAT_800bc8f8) {
    DAT_800be4f0 = DAT_800bc8f8;
    return;
  }
  switch(DAT_800bc8f8) {
  case 0:
    break;
  case 1:
    if (DAT_800b9370 == 0) {
      DAT_800bc8f8 = 5;
      DAT_800be4f0 = 0x3c;
      return;
    }
    DAT_800bc8f8 = 0x3c;
    DAT_800be4f0 = 0x3c;
    return;
  case 2:
    DAT_800be4f0 = 0xf0;
    return;
  case 3:
    DAT_800be4f0 = 0x78;
    return;
  case 4:
    if (DAT_800b9370 == 1) {
      DAT_800bc8f8 = 5;
      DAT_800be4f0 = 0x32;
      return;
    }
    DAT_800bc8f8 = 0x32;
    DAT_800be4f0 = 0x32;
    return;
  case 5:
    break;
  default:
    goto switchD_80081c1c_default;
  }
  if ((DAT_800b9370 == 0) || (DAT_800b9370 != 1)) {
switchD_80081c1c_default:
    DAT_800be4f0 = 0x3c;
  }
  else {
    DAT_800be4f0 = 0x32;
  }
  return;
}

// FUN_80081d30 @ 80081d30
/* WARNING: Removing unreachable block (ram,0x80081e60) */
/* WARNING: Removing unreachable block (ram,0x80081eb4) */

void FUN_80081d30(int param_1)

{
  bool bVar1;
  int iVar2;
  code *pcVar3;
  uint unaff_s0;
  undefined4 unaff_s1;
  
  iVar2 = 0x3e6;
  do {
    bVar1 = -1 < iVar2;
    iVar2 = iVar2 + -1;
  } while (bVar1);
  if (DAT_800bc8f8 == 2) {
    unaff_s0 = 0x44e8;
LAB_80081dec:
    unaff_s1 = 0xf2000002;
    DAT_800b9368 = 6;
  }
  else {
    if (DAT_800bc8f8 < 3) {
      if (DAT_800bc8f8 == 0) {
        return;
      }
    }
    else {
      if (DAT_800bc8f8 == 3) {
        unaff_s0 = 0x89d0;
        goto LAB_80081dec;
      }
      if (DAT_800bc8f8 == 5) {
        if (param_1 == 0) {
          DAT_800b9360 = DAT_800b9360 + 1;
        }
        else {
          unaff_s1 = 0xf2000003;
          DAT_800b9368 = 0;
          unaff_s0 = 1;
        }
        goto LAB_80081ec4;
      }
    }
    if (DAT_800bb8dc != 0) {
      return;
    }
    DAT_800b9368 = 6;
    unaff_s1 = 0xf2000002;
    if (DAT_800bc8f8 < 0x46) {
      unaff_s0 = 0x204cc0 / DAT_800bc8f8;
      if (DAT_800bc8f8 == 0) {
        trap(0x1c00);
      }
      DAT_800b936c = DAT_800b936c + 1;
    }
    else {
      unaff_s0 = 0x409980 / DAT_800bc8f8;
      if (DAT_800bc8f8 == 0) {
        trap(0x1c00);
      }
    }
  }
LAB_80081ec4:
  if (DAT_800b9360 == 0) {
    FUN_800619c4();
    FUN_80061b9c(unaff_s1);
    FUN_80061a64(unaff_s1,unaff_s0 & 0xffff,0x1000);
    iVar2 = 0x7ce;
    do {
      bVar1 = -1 < iVar2;
      iVar2 = iVar2 + -1;
    } while (bVar1);
    iVar2 = 0x7ce;
    do {
      bVar1 = -1 < iVar2;
      iVar2 = iVar2 + -1;
    } while (bVar1);
    FUN_80061b38(unaff_s1);
    if (DAT_800b9368 == 0) {
      DAT_800b9374 = InterruptCallback(0,0);
      pcVar3 = (code *)&UNK_800820c4;
    }
    else {
      pcVar3 = (code *)&UNK_800820f8;
      if (DAT_800b936c == 0) {
        pcVar3 = FUN_80082140;
      }
    }
    InterruptCallback(DAT_800b9368,pcVar3);
    FUN_800619d4();
  }
  else {
    VSyncCallback(FUN_80082140);
  }
  return;
}

// FUN_80081fc0 @ 80081fc0
void FUN_80081fc0(void)

{
  FUN_80081d30(1);
  return;
}

// FUN_80082000 @ 80082000
void FUN_80082000(void)

{
  int iVar1;
  undefined4 uVar2;
  
  if (DAT_800bb8dc == 0) {
    DAT_800b936c = 0;
    FUN_800619c4();
    if (DAT_800b9360 == 0) {
      if (DAT_800b9368 != -1) {
        iVar1 = DAT_800b9368;
        uVar2 = 0;
        if (DAT_800b9368 == 0) {
          iVar1 = 0;
          uVar2 = DAT_800b9374;
        }
        InterruptCallback(iVar1,uVar2);
        DAT_800b9368 = -1;
      }
    }
    else {
      VSyncCallback((f *)0x0);
      DAT_800b9360 = 0;
    }
    FUN_800619d4();
  }
  return;
}

// FUN_800820a4 @ 800820a4
/* Possible GS_106.OBJ/GsSetProjection
   Possible _OP_VDEL.OBJ/__builtin_vec_delete
   Possible _OP_VNEW.OBJ/__builtin_vec_new
   Possible SSNOFF.OBJ/SsSetNoiseOff
   Possible SSQUIT.OBJ/SsQuit */

void FUN_800820a4(void)

{
  FUN_8008ad10();
  return;
}

// FUN_80082140 @ 80082140
void FUN_80082140(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  
  if (DAT_800bc35c != 1) {
    DAT_800bc35c = 1;
    uVar6 = 0;
    FUN_800870ec();
    if (0 < DAT_800be8da) {
      piVar7 = &DAT_800be5a8;
      do {
        if (((1 << (uVar6 & 0x1f) & DAT_800bc86c) != 0) && (iVar5 = 0, 0 < DAT_800be8dc)) {
          iVar4 = (int)(short)uVar6;
          iVar3 = 0;
          iVar1 = 0;
          do {
            iVar2 = iVar3 >> 0x10;
            if ((*(uint *)(iVar1 + *piVar7 + 0x90) & 1) != 0) {
              _SsSndPlay(iVar4,iVar2);
              if ((*(uint *)(iVar1 + *piVar7 + 0x90) & 0x10) != 0) {
                func_0x800823b4(iVar4,iVar2);
              }
              if ((*(uint *)(iVar1 + *piVar7 + 0x90) & 0x20) != 0) {
                func_0x80082930(iVar4,iVar2);
              }
              if ((*(uint *)(iVar1 + *piVar7 + 0x90) & 0x40) != 0) {
                func_0x80083504(iVar4,iVar2);
              }
              if ((*(uint *)(iVar1 + *piVar7 + 0x90) & 0x80) != 0) {
                func_0x80083504(iVar4,iVar2);
              }
            }
            if ((*(uint *)(iVar1 + *piVar7 + 0x90) & 2) != 0) {
              func_0x80082de0(iVar4,iVar2);
            }
            if ((*(uint *)(iVar1 + *piVar7 + 0x90) & 8) != 0) {
              func_0x80082f10(iVar4,iVar2);
            }
            if ((*(uint *)(iVar1 + *piVar7 + 0x90) & 4) != 0) {
              FUN_80083344(uVar6,iVar5);
              *(undefined4 *)(iVar1 + *piVar7 + 0x90) = 0;
            }
            iVar3 = iVar3 + 0x10000;
            iVar5 = iVar5 + 1;
            iVar1 = iVar1 + 0xac;
          } while (iVar5 < DAT_800be8dc);
        }
        uVar6 = uVar6 + 1;
        piVar7 = piVar7 + 1;
      } while ((int)uVar6 < (int)DAT_800be8da);
    }
    DAT_800bc35c = 0;
  }
  return;
}

// _SsSndPlay @ 80082ee4
void _SsSndPlay(short param_1,short param_2)

{
  FUN_8007f400((int)param_1,(int)param_2);
  return;
}

// FUN_80082f78 @ 80082f78
void FUN_80082f78(ushort param_1,short param_2,char param_3,undefined2 param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  piVar3 = (int *)((int)&DAT_800be5a8 + ((int)((uint)param_1 << 0x10) >> 0xe));
  iVar2 = param_2 * 0xac;
  iVar1 = iVar2 + *piVar3;
  *(uint *)(iVar1 + 0x90) = *(uint *)(iVar1 + 0x90) & 0xfffffdff;
  *(uint *)(iVar2 + *piVar3 + 0x90) = *(uint *)(iVar2 + *piVar3 + 0x90) & 0xfffffffb;
  *(undefined2 *)(iVar1 + 0x46) = param_4;
  if (param_3 == '\x01') {
    *(uint *)(iVar2 + *piVar3 + 0x90) = *(uint *)(iVar2 + *piVar3 + 0x90) | 1;
    *(undefined2 *)(iVar1 + 0x48) = 0;
    *(undefined1 *)(iVar1 + 0x2b) = 1;
    FUN_80087c90((int)(short)(param_1 | param_2 << 8),*(undefined2 *)(iVar1 + 0x74),
                 *(undefined2 *)(iVar1 + 0x76),0);
  }
  else if (param_3 == '\0') {
    *(uint *)(iVar2 + *piVar3 + 0x90) = *(uint *)(iVar2 + *piVar3 + 0x90) | 2;
  }
  return;
}

// SsSeqPlay @ 80083078
void SsSeqPlay(short param_1,char param_2,short param_3)

{
  FUN_80082f78((int)param_1,0,param_2,(int)param_3);
  return;
}

// SsSepPlay @ 800830b0
void SsSepPlay(short param_1,short param_2,char param_3,short param_4)

{
  FUN_80082f78((int)param_1,(int)param_2,param_3,(int)param_4);
  return;
}

// FUN_800831ac @ 800831ac
void FUN_800831ac(int param_1,short param_2)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  
  piVar2 = (int *)((int)&DAT_800be5a8 + ((param_1 << 0x10) >> 0xe));
  iVar3 = param_2 * 0xac;
  uVar1 = *(uint *)(iVar3 + *piVar2 + 0x90);
  if (((uVar1 & 0x204) == 0) && ((uVar1 & 0x100) == 0)) {
    *(uint *)(iVar3 + *piVar2 + 0x90) = uVar1 & 0xfffffffd;
    *(uint *)(iVar3 + *piVar2 + 0x90) = *(uint *)(iVar3 + *piVar2 + 0x90) | 8;
    *(uint *)(iVar3 + *piVar2 + 0x90) = *(uint *)(iVar3 + *piVar2 + 0x90) | 1;
  }
  return;
}

// FUN_80083278 @ 80083278
/* Possible PLAY.OBJ/_SsSndPlay */

void FUN_80083278(short param_1,short param_2)

{
  FUN_800831ac((int)param_1,(int)param_2);
  return;
}

// FUN_8008330c @ 8008330c
void FUN_8008330c(ushort param_1,short param_2,undefined2 param_3,undefined2 param_4)

{
  FUN_80087c90((int)(short)(param_1 | param_2 << 8),param_3,param_4,0);
  return;
}

// FUN_80083344 @ 80083344
void FUN_80083344(short param_1,short param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  piVar3 = &DAT_800be5a8 + param_1;
  iVar1 = param_2 * 0xac;
  iVar4 = iVar1 + *piVar3;
  *(uint *)(iVar4 + 0x90) = *(uint *)(iVar4 + 0x90) & 0xfffffffe;
  *(uint *)(iVar1 + *piVar3 + 0x90) = *(uint *)(iVar1 + *piVar3 + 0x90) & 0xfffffffd;
  *(uint *)(iVar1 + *piVar3 + 0x90) = *(uint *)(iVar1 + *piVar3 + 0x90) & 0xfffffff7;
  *(uint *)(iVar1 + *piVar3 + 0x90) = *(uint *)(iVar1 + *piVar3 + 0x90) | 4;
  FUN_80087f20((int)param_2 << 8 | (int)param_1);
  iVar2 = 0;
  *(undefined1 *)(iVar4 + 0x2b) = 0;
  *(undefined4 *)(iVar4 + 0x80) = 0;
  *(undefined1 *)(iVar4 + 0x27) = 0;
  *(undefined1 *)(iVar4 + 0x13) = 0;
  *(undefined1 *)(iVar4 + 0x14) = 0;
  *(undefined1 *)(iVar4 + 0x29) = 0;
  *(undefined1 *)(iVar4 + 0x15) = 0;
  *(undefined1 *)(iVar4 + 0x16) = 0;
  *(undefined1 *)(iVar4 + 0x2a) = 0;
  *(undefined1 *)(iVar4 + 0x12) = 0;
  *(undefined2 *)(iVar4 + 0x48) = 0;
  *(undefined1 *)(iVar4 + 0x27) = 0;
  *(undefined1 *)(iVar4 + 0x28) = 0;
  *(undefined1 *)(iVar4 + 0x10) = 0;
  *(undefined1 *)(iVar4 + 0x11) = 0;
  *(undefined4 *)(iVar4 + 0x88) = *(undefined4 *)(iVar4 + 0x7c);
  *(undefined4 *)(iVar4 + 0x8c) = *(undefined4 *)(iVar4 + 0x84);
  *(undefined2 *)(iVar4 + 0x70) = *(undefined2 *)(iVar4 + 0x72);
  *(undefined4 *)(iVar4 + 4) = *(undefined4 *)(iVar4 + 8);
  *(undefined4 *)(iVar4 + 0xc) = *(undefined4 *)(iVar4 + 8);
  iVar1 = iVar4;
  do {
    *(char *)(iVar4 + iVar2 + 0x2c) = (char)iVar2;
                    /* Possible PsyQ macro: setLineF2() */
    *(undefined1 *)(iVar4 + iVar2 + 0x17) = 0x40;
    *(undefined2 *)(iVar1 + 0x4e) = 0x7f;
    iVar2 = iVar2 + 1;
    iVar1 = iVar1 + 2;
  } while (iVar2 < 0x10);
                    /* Possible PsyQ macro: setSprt16() + setSemiTrans(sprt16, 1) +
                       setShadeTex(sprt16, 1) */
  *(undefined2 *)(iVar4 + 0x78) = 0x7f;
  *(undefined2 *)(iVar4 + 0x7a) = 0x7f;
  return;
}

// FUN_800834d8 @ 800834d8
/* Possible PLAY.OBJ/_SsSndPlay */

void FUN_800834d8(short param_1,short param_2)

{
  FUN_80083344((int)param_1,(int)param_2);
  return;
}

// FUN_800837b8 @ 800837b8
void FUN_800837b8(int param_1,short param_2,short param_3,uint param_4)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  
  iVar2 = param_2 * 0xac + *(int *)((int)&DAT_800be5a8 + ((param_1 << 0x10) >> 0xe));
  if ((((*(uint *)(iVar2 + 0x90) & 4) == 0) && ((*(uint *)(iVar2 + 0x90) & 0x100) == 0)) &&
     (uVar1 = (uint)param_3, uVar1 != 0)) {
    if ((int)uVar1 < 0) {
      uVar1 = -uVar1;
    }
    *(short *)(iVar2 + 0x3e) = param_3;
    *(uint *)(iVar2 + 0x94) = param_4;
    *(short *)(iVar2 + 0x40) = param_3;
    *(uint *)(iVar2 + 0x98) = param_4;
    if (uVar1 < param_4) {
      if (uVar1 == 0) {
        trap(0x1c00);
      }
      *(short *)(iVar2 + 0x42) = (short)(param_4 / uVar1);
    }
    else {
      if (param_4 == 0) {
        trap(0x1c00);
      }
      *(short *)(iVar2 + 0x42) = -(short)(uVar1 / param_4);
    }
  }
  piVar3 = (int *)((int)&DAT_800be5a8 + ((param_1 << 0x10) >> 0xe));
  iVar2 = param_2 * 0xac + *piVar3;
  *(uint *)(iVar2 + 0x90) = *(uint *)(iVar2 + 0x90) | 0x10;
  iVar2 = param_2 * 0xac + *piVar3;
  *(uint *)(iVar2 + 0x90) = *(uint *)(iVar2 + 0x90) & 0xffffffdf;
  return;
}

// FUN_80083930 @ 80083930
void FUN_80083930(short param_1,short param_2,short param_3)

{
  FUN_800837b8((int)param_1,(int)param_2,(int)param_3);
  return;
}

// FUN_80083b10 @ 80083b10
void FUN_80083b10(void)

{
  DAT_800bc2cc = 1;
  return;
}

// FUN_80083b24 @ 80083b24
/* Possible VM_DOFF.OBJ/_SsVmDamperOff */

void FUN_80083b24(void)

{
  DAT_800bc2cc = 0;
  return;
}

// FUN_80083b34 @ 80083b34
void FUN_80083b34(ushort param_1)

{
  int iVar1;
  
  if (param_1 < 0x10) {
    iVar1 = (int)(short)param_1;
    if ((&DAT_800bc8e8)[iVar1] == '\x01') {
      SpuFree(*(ulong *)(&DAT_800be970 + iVar1 * 4));
      (&DAT_800bc8e8)[iVar1] = 0;
      DAT_800be960 = DAT_800be960 + -1;
    }
  }
  return;
}

// FUN_80083c54 @ 80083c54
int FUN_80083c54(undefined4 param_1,short param_2,undefined4 param_3)

{
  short sVar1;
  
  sVar1 = FUN_80083cbc(param_1,(int)param_2,1,param_3);
  return (int)sVar1;
}

// FUN_80083cbc @ 80083cbc
int FUN_80083cbc(uint *param_1,int param_2,short param_3,int param_4)

{
  byte bVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  uint *puVar8;
  uint *puVar9;
  int *piVar10;
  uint uVar11;
  int iVar12;
  int local_428 [256];
  undefined1 auStack_28 [8];
  
  iVar12 = 0x10;
  iVar3 = FUN_8008c520();
  if (iVar3 == 1) {
    return -1;
  }
  FUN_8008c4f4(1);
  iVar3 = (int)(short)param_2;
  if (0xf < iVar3) {
    FUN_8008c4f4(0);
    return -1;
  }
  iVar7 = 0;
  if (iVar3 == -1) {
    do {
      if ((&DAT_800bc8e8)[iVar7] == '\0') {
        (&DAT_800bc8e8)[iVar7] = 1;
        param_2 = iVar7;
        goto LAB_80083dd0;
      }
      iVar7 = iVar7 + 1;
      iVar4 = 0x100000;
    } while (iVar7 < 0x10);
  }
  else {
    iVar4 = 0x100000;
    if ((&DAT_800bc8e8)[iVar3] == '\0') {
      (&DAT_800bc8e8)[iVar3] = 1;
LAB_80083dd0:
      DAT_800be960 = DAT_800be960 + 1;
      iVar4 = param_2 << 0x10;
      iVar12 = param_2;
    }
  }
  iVar4 = iVar4 >> 0x10;
  if (iVar4 < 0x10) {
    *(uint **)(&DAT_800baec0 + iVar4 * 4) = param_1;
    puVar8 = param_1 + 8;
    if (*param_1 >> 8 == 0x564142) {
      DAT_800bc360 = 0x40;
      if (((*param_1 & 0xff) == 0x70) && (DAT_800bc360 = 0x40, 4 < (int)param_1[1])) {
        DAT_800bc360 = 0x80;
      }
      uVar5 = (uint)DAT_800bc360;
      sVar2 = (short)iVar12;
      if (*(ushort *)((int)param_1 + 0x12) <= uVar5) {
        *(uint **)(&DAT_800bae58 + ((iVar12 << 0x10) >> 0xe)) = puVar8;
        iVar3 = 0;
        uVar11 = 0;
        puVar9 = puVar8;
        if (uVar5 != 0) {
          do {
            puVar9[2] = uVar11;
            if ((char)*puVar9 != '\0') {
              uVar11 = uVar11 + 1;
            }
            iVar3 = iVar3 + 1;
            puVar9 = puVar9 + 4;
          } while (iVar3 < (int)uVar5);
        }
        iVar3 = 0;
        piVar6 = local_428;
        *(uint **)(&DAT_800baf08 + ((iVar12 << 0x10) >> 0xe)) = puVar8 + uVar5 * 4;
        bVar1 = *(byte *)((int)param_1 + 0x16);
        puVar9 = puVar8 + uVar5 * 4 + (uint)*(ushort *)((int)param_1 + 0x12) * 0x80;
        piVar10 = piVar6 + bVar1;
        do {
          if ((int)piVar6 <= (int)piVar10) {
            iVar7 = (uint)(ushort)*puVar9 << 2;
            if (4 < (int)param_1[1]) {
              iVar7 = (uint)(ushort)*puVar9 << 3;
            }
            *piVar6 = iVar7;
            iVar3 = iVar3 + *piVar6;
          }
          piVar6 = piVar6 + 1;
          puVar9 = (uint *)((int)puVar9 + 2);
        } while ((int)piVar6 < (int)auStack_28);
        *(uint **)(&UNK_800be9e8 + sVar2 * 4) = puVar9;
        if ((param_3 == 0) && (param_4 = FUN_8008ae20(iVar3), param_4 == -1)) {
          (&DAT_800bc8e8)[sVar2] = 0;
          goto LAB_80083fec;
        }
        iVar7 = 0;
        if ((uint)(param_4 + iVar3) < 0x80001) {
          *(int *)(&DAT_800be970 + ((iVar12 << 0x10) >> 0xe)) = param_4;
          uVar5 = 0;
          piVar6 = local_428;
          do {
            iVar7 = iVar7 + *piVar6;
            if ((uVar5 & 1) == 0) {
              *(short *)(puVar8 + ((int)uVar5 / 2) * 4 + 3) = (short)((uint)(param_4 + iVar7) >> 3);
            }
            else {
              *(short *)((int)puVar8 + ((int)uVar5 / 2) * 0x10 + 0xe) =
                   (short)((uint)(param_4 + iVar7) >> 3);
            }
            uVar5 = uVar5 + 1;
            piVar6 = piVar6 + 1;
          } while ((int)uVar5 <= (int)(uint)bVar1);
          iVar12 = (int)sVar2;
          *(int *)(&DAT_800be918 + iVar12 * 4) = iVar7;
          (&DAT_800bc8e8)[iVar12] = 2;
          return iVar12;
        }
      }
      (&DAT_800bc8e8)[sVar2] = 0;
    }
    else {
      (&DAT_800bc8e8)[iVar4] = 0;
    }
  }
LAB_80083fec:
  FUN_8008c4f4(0);
  DAT_800be960 = DAT_800be960 + -1;
  return -1;
}

// FUN_80084104 @ 80084104
int FUN_80084104(undefined4 param_1,ushort param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  if (param_2 < 0x11) {
    iVar2 = (int)(short)param_2;
    if ((&DAT_800bc8e8)[iVar2] == '\x02') {
      uVar1 = *(undefined4 *)(&DAT_800be970 + iVar2 * 4);
      FUN_8008c418(0);
      FUN_8008c3dc(uVar1);
      FUN_8008c37c(param_1,*(undefined4 *)(&DAT_800be918 + iVar2 * 4));
      (&DAT_800bc8e8)[iVar2] = 1;
      return iVar2;
    }
  }
  FUN_8008c4f4(0);
  return -1;
}

// FUN_800841d4 @ 800841d4
int FUN_800841d4(short param_1)

{
  short sVar1;
  
  sVar1 = FUN_8008c44c((int)param_1);
  return (int)sVar1;
}

// FUN_80084200 @ 80084200
/* Possible VM_DOFF.OBJ/_SsVmDamperOff */

void FUN_80084200(void)

{
  DAT_800baf00 = 0;
  return;
}

// FUN_80084210 @ 80084210
void FUN_80084210(void)

{
  DAT_800baf00 = 2;
  return;
}

// FUN_80084224 @ 80084224
undefined4 FUN_80084224(short param_1,short param_2,undefined1 *param_3)

{
  undefined4 uVar1;
  int iVar2;
  
  if ((&DAT_800bc8e8)[param_1] == '\x01') {
    FUN_80084330((int)param_1,(int)param_2);
    iVar2 = param_2 * 0x10;
    *param_3 = *(undefined1 *)(iVar2 + DAT_800bc390);
    param_3[1] = *(undefined1 *)(iVar2 + DAT_800bc390 + 1);
    param_3[2] = *(undefined1 *)(iVar2 + DAT_800bc390 + 2);
    param_3[3] = *(undefined1 *)(iVar2 + DAT_800bc390 + 3);
    param_3[4] = *(undefined1 *)(iVar2 + DAT_800bc390 + 4);
    uVar1 = 0;
    *(undefined2 *)(param_3 + 6) = *(undefined2 *)(iVar2 + DAT_800bc390 + 6);
  }
  else {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}

// FUN_80084330 @ 80084330
undefined4 FUN_80084330(ushort param_1,short param_2)

{
  int iVar1;
  
  if (param_1 < 0x10) {
    if ((&DAT_800bc8e8)[(short)param_1] != '\x01') {
      return 0xffffffff;
    }
    iVar1 = (short)param_1 * 4;
    if ((int)param_2 < (int)DAT_800bc360) {
      DAT_800bc390 = *(int *)(&DAT_800bae58 + iVar1);
      DAT_800bc3a0 = *(undefined4 *)(&DAT_800baec0 + iVar1);
      DAT_800bc3a8 = *(undefined4 *)(&DAT_800baf08 + iVar1);
      DAT_800bc8c9 = (char)param_1;
      DAT_800bc8ce = (char)param_2;
      DAT_800bc8cf = *(undefined1 *)(param_2 * 0x10 + *(int *)(&DAT_800bae58 + iVar1) + 8);
      return 0;
    }
  }
  return 0xffffffff;
}

// FUN_80084404 @ 80084404
undefined4 FUN_80084404(short param_1,short param_2,int param_3,undefined1 *param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  if ((&DAT_800bc8e8)[param_1] == '\x01') {
    FUN_80084330((int)param_1,(int)param_2);
    iVar2 = (int)((param_3 + (uint)DAT_800bc8cf * 0x10) * 0x10000) >> 0xb;
    *param_4 = *(undefined1 *)(iVar2 + DAT_800bc3a8);
    param_4[1] = *(undefined1 *)(iVar2 + DAT_800bc3a8 + 1);
    param_4[2] = *(undefined1 *)(iVar2 + DAT_800bc3a8 + 2);
    param_4[3] = *(undefined1 *)(iVar2 + DAT_800bc3a8 + 3);
    param_4[4] = *(undefined1 *)(iVar2 + DAT_800bc3a8 + 4);
    param_4[5] = *(undefined1 *)(iVar2 + DAT_800bc3a8 + 5);
    param_4[7] = *(undefined1 *)(iVar2 + DAT_800bc3a8 + 7);
    param_4[6] = *(undefined1 *)(iVar2 + DAT_800bc3a8 + 6);
    param_4[8] = *(undefined1 *)(iVar2 + DAT_800bc3a8 + 8);
    param_4[9] = *(undefined1 *)(iVar2 + DAT_800bc3a8 + 9);
    param_4[10] = *(undefined1 *)(iVar2 + DAT_800bc3a8 + 10);
    param_4[0xb] = *(undefined1 *)(iVar2 + DAT_800bc3a8 + 0xb);
    param_4[0xc] = *(undefined1 *)(iVar2 + DAT_800bc3a8 + 0xc);
    param_4[0xd] = *(undefined1 *)(iVar2 + DAT_800bc3a8 + 0xd);
    iVar2 = iVar2 + DAT_800bc3a8;
    *(undefined2 *)(param_4 + 0x10) = *(undefined2 *)(iVar2 + 0x10);
    *(undefined2 *)(param_4 + 0x12) = *(undefined2 *)(iVar2 + 0x12);
    *(undefined2 *)(param_4 + 0x14) = *(undefined2 *)(iVar2 + 0x14);
    uVar1 = 0;
    *(undefined2 *)(param_4 + 0x16) = *(undefined2 *)(iVar2 + 0x16);
  }
  else {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}

// FUN_80084644 @ 80084644
void FUN_80084644(void)

{
  FUN_8008b53c(1);
  return;
}

// FUN_80084664 @ 80084664
/* Possible UT_ROFF.OBJ/SsUtReverbOff
   Possible S_I.OBJ/SpuInit */

void FUN_80084664(void)

{
  FUN_8008b53c(0);
  return;
}

// FUN_80084684 @ 80084684
int FUN_80084684(ushort param_1)

{
  bool bVar1;
  ushort uVar2;
  int iVar3;
  
  bVar1 = (int)((uint)param_1 << 0x10) < 0;
  if (bVar1) {
    param_1 = -param_1;
  }
  if (param_1 < 10) {
    DAT_800ba3b8 = 1;
    uVar2 = param_1;
    if (bVar1) {
      uVar2 = param_1 | 0x100;
    }
    DAT_800ba3bc = (int)(short)uVar2;
    iVar3 = (int)(short)param_1;
    if (iVar3 == 0) {
      FUN_8008b53c(0);
    }
    FUN_8008b6f4(&DAT_800ba3b8);
  }
  else {
    iVar3 = -1;
  }
  return iVar3;
}

// FUN_80084738 @ 80084738
void FUN_80084738(short param_1,short param_2)

{
  DAT_800ba3c0 = (undefined2)((param_1 * 0x7fff) / 0x7f);
  DAT_800ba3b8 = 6;
  DAT_800ba3c2 = (undefined2)((param_2 * 0x7fff) / 0x7f);
  FUN_8008b6f4();
  return;
}

// FUN_800847d0 @ 800847d0
void FUN_800847d0(short param_1)

{
  DAT_800ba3c8 = (int)param_1;
  DAT_800ba3b8 = 0x10;
  FUN_8008b6f4(&DAT_800ba3b8);
  return;
}

// FUN_80084810 @ 80084810
void FUN_80084810(short param_1)

{
  DAT_800ba3c4 = (int)param_1;
  DAT_800ba3b8 = 8;
  FUN_8008b6f4(&DAT_800ba3b8);
  return;
}

// FUN_80084850 @ 80084850
undefined4 FUN_80084850(short param_1,short param_2,int param_3,undefined1 *param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  if ((&DAT_800bc8e8)[param_1] == '\x01') {
    FUN_80084330((int)param_1,(int)param_2);
    iVar2 = (int)((param_3 + (uint)DAT_800bc8cf * 0x10) * 0x10000) >> 0xb;
    *(undefined1 *)(iVar2 + DAT_800bc3a8) = *param_4;
    *(undefined1 *)(iVar2 + DAT_800bc3a8 + 1) = param_4[1];
    *(undefined1 *)(iVar2 + DAT_800bc3a8 + 2) = param_4[2];
    *(undefined1 *)(iVar2 + DAT_800bc3a8 + 3) = param_4[3];
    *(undefined1 *)(iVar2 + DAT_800bc3a8 + 4) = param_4[4];
    *(undefined1 *)(iVar2 + DAT_800bc3a8 + 5) = param_4[5];
    *(undefined1 *)(iVar2 + DAT_800bc3a8 + 7) = param_4[7];
    *(undefined1 *)(iVar2 + DAT_800bc3a8 + 6) = param_4[6];
    *(undefined1 *)(iVar2 + DAT_800bc3a8 + 8) = param_4[8];
    *(undefined1 *)(iVar2 + DAT_800bc3a8 + 9) = param_4[9];
    *(undefined1 *)(iVar2 + DAT_800bc3a8 + 10) = param_4[10];
    *(undefined1 *)(iVar2 + DAT_800bc3a8 + 0xb) = param_4[0xb];
    *(undefined1 *)(iVar2 + DAT_800bc3a8 + 0xc) = param_4[0xc];
    *(undefined1 *)(iVar2 + DAT_800bc3a8 + 0xd) = param_4[0xd];
    iVar2 = iVar2 + DAT_800bc3a8;
    *(undefined2 *)(iVar2 + 0x10) = *(undefined2 *)(param_4 + 0x10);
    *(undefined2 *)(iVar2 + 0x12) = *(undefined2 *)(param_4 + 0x12);
    *(undefined2 *)(iVar2 + 0x14) = *(undefined2 *)(param_4 + 0x14);
    uVar1 = 0;
    *(undefined2 *)(iVar2 + 0x16) = *(undefined2 *)(param_4 + 0x16);
  }
  else {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}

// FUN_80084a1c @ 80084a1c
byte FUN_80084a1c(void)

{
  ushort uVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  byte bVar5;
  uint uVar6;
  byte bVar7;
  char cVar8;
  ushort uVar9;
  uint uVar10;
  byte bVar11;
  
  bVar2 = DAT_800bc540;
  uVar9 = 0xffff;
  cVar8 = '\0';
  uVar6 = 0;
  bVar7 = 99;
  uVar10 = (uint)DAT_800bc8d7;
  bVar5 = 0;
  bVar11 = 99;
  if (DAT_800bc540 != 0) {
    uVar3 = 0;
    do {
      if (((&DAT_800b9527)[uVar3 * 0x30] == '\0') &&
         (bVar11 = bVar5, (&DAT_800b9516)[uVar3 * 0x18] == 0)) break;
      uVar3 = (uint)bVar5;
      uVar4 = (uint)(short)(&DAT_800b9524)[uVar3 * 0x18];
      if ((int)uVar4 < (int)(uVar10 & 0xffff)) {
        uVar9 = (&DAT_800b9516)[uVar3 * 0x18];
        cVar8 = '\x01';
        uVar6 = (uint)(ushort)(&DAT_800b9512)[uVar3 * 0x18];
        uVar10 = uVar4;
        bVar7 = bVar5;
      }
      else if (uVar4 == (uVar10 & 0xffff)) {
        uVar1 = (&DAT_800b9516)[uVar3 * 0x18];
        cVar8 = cVar8 + '\x01';
        if (uVar1 < uVar9) {
          uVar3 = (uint)(ushort)(&DAT_800b9512)[uVar3 * 0x18];
          uVar9 = uVar1;
        }
        else if ((uVar1 != uVar9) ||
                (uVar3 = (uint)(short)(&DAT_800b9512)[uVar3 * 0x18], (int)uVar3 <= (int)uVar6))
        goto LAB_80084b74;
        uVar6 = uVar3;
        bVar7 = bVar5;
      }
LAB_80084b74:
      bVar5 = bVar5 + 1;
      uVar3 = (uint)bVar5;
      bVar11 = 99;
    } while (bVar5 < DAT_800bc540);
  }
  if ((bVar11 == 99) && (bVar11 = bVar7, cVar8 == '\0')) {
    bVar11 = DAT_800bc540;
  }
  if (bVar11 < DAT_800bc540) {
    bVar7 = 0;
    if (DAT_800bc540 != 0) {
      uVar6 = 0;
      do {
        bVar7 = bVar7 + 1;
        (&DAT_800b9512)[uVar6 * 0x18] = (&DAT_800b9512)[uVar6 * 0x18] + 1;
        uVar6 = (uint)bVar7;
      } while (bVar7 < bVar2);
    }
    uVar6 = (uint)bVar11;
    (&DAT_800b9512)[uVar6 * 0x18] = 0;
    (&DAT_800b9524)[uVar6 * 0x18] = (ushort)DAT_800bc8d7;
    if ((&DAT_800b9527)[uVar6 * 0x30] == '\x02') {
      FUN_8008b464(0,0xffffff);
    }
  }
  return bVar11;
}

// FUN_80084c98 @ 80084c98
void FUN_80084c98(undefined4 param_1,undefined2 param_2)

{
  int iVar1;
  uint uVar2;
  ushort uVar3;
  ushort uVar4;
  uint uVar5;
  uint uVar6;
  
  uVar5 = ((((uint)DAT_800bc8cc * (uint)*(byte *)(DAT_800bc3a0 + 0x18) * 0x3fff) / 0x3f01) *
           (uint)DAT_800bc8d2 * (uint)DAT_800bc8d5) / 0x3f01;
  iVar1 = (uint)(DAT_800bc8de >> 8) * 0xac + (&DAT_800be5a8)[DAT_800bc8de & 0xff];
  uVar6 = uVar5;
  if (DAT_800bc8de != 0x21) {
    uVar6 = uVar5 * *(ushort *)(iVar1 + 0x76);
    uVar5 = (uVar5 * *(ushort *)(iVar1 + 0x74)) / 0x7f;
    uVar6 = uVar6 / 0x7f;
  }
  uVar2 = (uint)DAT_800bc8d6;
  if (uVar2 < 0x40) {
    uVar6 = (uVar6 * uVar2) / 0x3f;
  }
  else {
    uVar5 = (uVar5 * (0x7f - uVar2)) / 0x3f;
  }
  uVar2 = (uint)DAT_800bc8d3;
  if (uVar2 < 0x40) {
    uVar6 = (uVar6 * uVar2) / 0x3f;
  }
  else {
    uVar5 = (uVar5 * (0x7f - uVar2)) / 0x3f;
  }
  uVar2 = (uint)DAT_800bc8cd;
  if (uVar2 < 0x40) {
    uVar6 = (uVar6 * uVar2) / 0x3f;
  }
  else {
    uVar5 = (uVar5 * (0x7f - uVar2)) / 0x3f;
  }
  uVar2 = uVar5 * uVar5;
  if (DAT_800bc2cc == 1) {
    if (uVar5 < uVar6) {
      uVar5 = uVar6;
    }
    uVar6 = uVar5;
    uVar2 = uVar6 * uVar6;
  }
  uVar5 = (int)DAT_800bc8e2 & 0x1fff;
  (&DAT_800b937c)[uVar5 * 8] = param_2;
  (&DAT_800b9378)[uVar5 * 8] = (short)(uVar2 / 0x3fff);
  (&DAT_800b937a)[uVar5 * 8] = (short)((uVar6 * uVar6) / 0x3fff);
  (&DAT_800b94f8)[DAT_800bc8e2] = (&DAT_800b94f8)[DAT_800bc8e2] | 7;
  (&DAT_800b9514)[DAT_800bc8e2 * 0x18] = param_2;
  (&DAT_800b9527)[DAT_800bc8e2 * 0x30] = 1;
  uVar6 = (uint)DAT_800bc8e2;
  if ((int)uVar6 < 0x10) {
    uVar4 = (ushort)(1 << (uVar6 & 0x1f));
    uVar3 = 0;
  }
  else {
    uVar4 = 0;
    uVar3 = (ushort)(1 << (uVar6 - 0x10 & 0x1f));
  }
  if ((DAT_800bc8dc & 4) == 0) {
    DAT_800b9d18 = DAT_800b9d18 & ~uVar4;
    DAT_800ba338 = DAT_800ba338 & ~uVar3;
  }
  else {
    DAT_800b9d18 = uVar4 | DAT_800b9d18;
    DAT_800ba338 = uVar3 | DAT_800ba338;
  }
  DAT_800b9d0c = uVar4 | DAT_800b9d0c;
  DAT_800bec08 = DAT_800bec08 & ~DAT_800b9d0c;
  DAT_800b9d0e = uVar3 | DAT_800b9d0e;
  DAT_800bec0a = DAT_800bec0a & ~DAT_800b9d0e;
  return;
}

// FUN_80085178 @ 80085178
void FUN_80085178(void)

{
  undefined2 uVar1;
  uint *puVar2;
  int iVar3;
  
  iVar3 = 0;
  puVar2 = &DAT_800b9994;
  DAT_800bc8e4 = (short)((int)DAT_800bc8e2 << 3);
  DAT_800bc8e6 = (ushort)DAT_800bc8d4 + (ushort)DAT_800bc8cf * 0x10;
  (&DAT_800b9516)[DAT_800bc8e2 * 0x18] = 0x7fff;
  do {
    iVar3 = iVar3 + 1;
    *puVar2 = ~(1 << ((int)DAT_800bc8e2 & 0x1fU)) & *puVar2;
    puVar2 = puVar2 + 1;
  } while (iVar3 < 0x10);
  if ((DAT_800bc8e0 & 1) == 0) {
    uVar1 = *(undefined2 *)((((short)DAT_800bc8e0 + -1) / 2) * 0x10 + DAT_800bc390 + 0xe);
  }
  else {
    uVar1 = *(undefined2 *)((((short)DAT_800bc8e0 + -1) / 2) * 0x10 + DAT_800bc390 + 0xc);
  }
  (&DAT_800b937e)[DAT_800bc8e4] = uVar1;
  (&DAT_800b94f8)[DAT_800bc8e2] = (&DAT_800b94f8)[DAT_800bc8e2] | 8;
  iVar3 = DAT_800bc3a8;
  (&DAT_800b9380)[DAT_800bc8e4] =
       *(undefined2 *)
        (((uint)DAT_800bc8cf * 0x10 + (uint)DAT_800bc8d4) * 0x20 + DAT_800bc3a8 + 0x10);
  (&DAT_800b9382)[DAT_800bc8e4] =
       *(short *)(((uint)DAT_800bc8cf * 0x10 + (uint)DAT_800bc8d4) * 0x20 + iVar3 + 0x12) +
       DAT_800baf00;
  (&DAT_800b94f8)[DAT_800bc8e2] = (&DAT_800b94f8)[DAT_800bc8e2] | 0x30;
  return;
}

// FUN_800853ac @ 800853ac
void FUN_800853ac(uint param_1)

{
  byte bVar1;
  undefined *puVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  ushort uVar6;
  uint uVar7;
  ushort uVar8;
  uint uVar9;
  
  iVar3 = (uint)(DAT_800bc8de >> 8) * 0xac + (&DAT_800be5a8)[DAT_800bc8de & 0xff];
  uVar7 = (uint)DAT_800bc8d6;
  uVar9 = ((((uint)*(ushort *)(iVar3 + 0x76) * 0x81 * (uint)DAT_800bc8d2) / 0x7f) *
          (uint)DAT_800bc8d5) / 0x7f;
  uVar5 = ((((uint)*(ushort *)(iVar3 + 0x74) * 0x81 * (uint)DAT_800bc8d2) / 0x7f) *
          (uint)DAT_800bc8d5) / 0x7f;
  if (uVar7 < 0x40) {
    uVar9 = (uVar9 * uVar7) / 0x3f;
  }
  else {
    uVar5 = (uVar5 * (0x7f - uVar7)) / 0x3f;
  }
  uVar7 = (uint)DAT_800bc8d3;
  if (uVar7 < 0x40) {
    uVar9 = (uVar9 * uVar7) / 0x3f;
  }
  else {
    uVar5 = (uVar5 * (0x7f - uVar7)) / 0x3f;
  }
  uVar7 = (uint)DAT_800bc8cd;
  if (uVar7 < 0x40) {
    uVar9 = (uVar7 * uVar9) / 0x3f;
  }
  else {
    uVar5 = (uVar5 * (0x7f - uVar7)) / 0x3f;
  }
  uVar7 = uVar9;
  if ((DAT_800bc2cc == 1) && (uVar7 = uVar5, uVar5 < uVar9)) {
    uVar5 = uVar9;
    uVar7 = uVar9;
  }
  uVar9 = param_1 & 0xff;
  *(ushort *)(PTR_VOICE_00_LEFT_RIGHT_800b1950 + 0x1aa) =
       *(ushort *)(PTR_VOICE_00_LEFT_RIGHT_800b1950 + 0x1aa) & 0xc0ff |
       ((ushort)DAT_800bc8ca - (ushort)DAT_800bc8d8 & 0x3f) << 8;
  (&DAT_800b937a)[uVar9 * 8] = (short)uVar7;
  bVar1 = (&DAT_800b94f8)[uVar9];
  (&DAT_800b9378)[uVar9 * 8] = (short)uVar5;
  (&DAT_800b94f8)[uVar9] = bVar1 | 3;
  bVar1 = DAT_800bc540;
  if (uVar9 < 0x10) {
    uVar8 = (ushort)(1 << (param_1 & 0x1f));
    uVar6 = 0;
  }
  else {
    uVar8 = 0;
    uVar6 = (ushort)(1 << (uVar9 - 0x10 & 0x1f));
  }
  (&DAT_800b9514)[(param_1 & 0xff) * 0x18] = 10;
  iVar3 = 0;
  if (bVar1 != 0) {
    iVar4 = 0;
    do {
      iVar4 = (iVar4 >> 0x10) * 0x30;
      iVar3 = iVar3 + 1;
      (&DAT_800b9527)[iVar4] = (&DAT_800b9527)[iVar4] & 1;
      iVar4 = iVar3 * 0x10000;
    } while (iVar3 * 0x10000 >> 0x10 < (int)(uint)DAT_800bc540);
  }
  (&DAT_800b9527)[(param_1 & 0xff) * 0x30] = 2;
  puVar2 = PTR_VOICE_00_LEFT_RIGHT_800b1950;
  DAT_800b9d0c = uVar8 | DAT_800b9d0c;
  DAT_800b9d0e = uVar6 | DAT_800b9d0e;
  DAT_800bec08 = DAT_800bec08 & ~DAT_800b9d0c;
  DAT_800bec0a = DAT_800bec0a & ~DAT_800b9d0e;
  if ((DAT_800bc8dc & 4) == 0) {
    DAT_800b9d18 = DAT_800b9d18 & ~uVar8;
    DAT_800ba338 = DAT_800ba338 & ~uVar6;
  }
  else {
    DAT_800b9d18 = uVar8 | DAT_800b9d18;
    DAT_800ba338 = uVar6 | DAT_800ba338;
  }
  *(ushort *)(PTR_VOICE_00_LEFT_RIGHT_800b1950 + 0x194) = uVar8;
  *(ushort *)(puVar2 + 0x196) = uVar6;
  return;
}

// FUN_80085a18 @ 80085a18
uint FUN_80085a18(void)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  
  iVar2 = (int)(((DAT_800bc8ca + 0x3c) - (uint)DAT_800bc8d8) * 0x10000) >> 0x10;
  uVar3 = (uint)(DAT_800bc8d9 >> 3);
  if (0xf < uVar3) {
    uVar3 = 0xf;
  }
  uVar1 = (uint)*(ushort *)(&DAT_800b1954 + (uVar3 + ((iVar2 % 0xc) * 0x10000 >> 0xc)) * 2);
  uVar3 = (iVar2 / 0xc + -5) * 0x10000 >> 0x10;
  if ((int)uVar3 < 1) {
    if ((int)uVar3 < 0) {
      uVar1 = (int)uVar1 >> (-uVar3 & 0x1f);
    }
  }
  else {
    uVar1 = uVar1 << (uVar3 & 0x1f);
  }
  return uVar1 & 0xffff;
}

// FUN_80085ad4 @ 80085ad4
/* WARNING: Removing unreachable block (ram,0x80085b10) */

uint FUN_80085ad4(int param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  short sVar4;
  
  iVar1 = ((uint)DAT_800bc8d4 + (uint)DAT_800bc8cf * 0x10) * 0x20 + DAT_800bc3a8;
  uVar3 = (int)((param_2 & 0xffff) + (uint)*(byte *)(iVar1 + 5)) >> 3;
  sVar4 = (short)uVar3;
  if (0xf < uVar3) {
    sVar4 = sVar4 + -0x10;
  }
  iVar1 = (int)(((uint)(0xf < uVar3) + ((param_1 + 0x3c) - (uint)*(byte *)(iVar1 + 4))) * 0x10000)
          >> 0x10;
  uVar3 = (iVar1 / 0xc + -5) * 0x10000 >> 0x10;
  uVar2 = (uint)*(ushort *)(&DAT_800b1954 + (((iVar1 % 0xc) * 0x10000 >> 0xc) + (int)sVar4) * 2);
  if ((int)uVar3 < 1) {
    if ((int)uVar3 < 0) {
      uVar2 = (int)uVar2 >> (-uVar3 & 0x1f);
    }
  }
  else {
    uVar2 = uVar2 << (uVar3 & 0x1f);
  }
  return uVar2 & 0xffff;
}

// FUN_80085f54 @ 80085f54
/* WARNING: Removing unreachable block (ram,0x800861c8) */
/* WARNING: Removing unreachable block (ram,0x80086220) */

void FUN_80085f54(short param_1)

{
  byte bVar1;
  ushort uVar2;
  short sVar3;
  int iVar4;
  uint uVar5;
  short sVar6;
  uint uVar7;
  undefined2 uVar8;
  uint uVar9;
  undefined2 uVar10;
  undefined2 uVar11;
  
  iVar4 = (int)param_1;
  if ((&DAT_800b952c)[iVar4 * 0x18] != 0) {
    uVar2 = (&DAT_800b952e)[iVar4 * 0x18];
    (&DAT_800b952e)[iVar4 * 0x18] = uVar2 - 1;
    if (0 < (int)((uint)uVar2 << 0x10)) {
      return;
    }
    (&DAT_800b952e)[iVar4 * 0x18] = (&DAT_800b952c)[iVar4 * 0x18];
  }
  sVar3 = (&DAT_800b9530)[iVar4 * 0x18] + (&DAT_800b952a)[iVar4 * 0x18];
  (&DAT_800b9530)[iVar4 * 0x18] = sVar3;
  if ((short)(&DAT_800b952a)[iVar4 * 0x18] < 1) {
    if ((-1 < (short)(&DAT_800b952a)[iVar4 * 0x18]) ||
       (sVar6 = *(short *)(&DAT_800b9532 + iVar4 * 0x30), sVar6 < sVar3)) goto LAB_800860b0;
  }
  else {
    sVar6 = *(short *)(&DAT_800b9532 + iVar4 * 0x30);
    if (sVar3 < sVar6) goto LAB_800860b0;
  }
  (&DAT_800b9530)[iVar4 * 0x18] = sVar6;
  (&DAT_800b9528)[iVar4 * 0x18] = 0;
LAB_800860b0:
  DAT_800bc8cc = (undefined1)(&DAT_800b9530)[param_1 * 0x18];
  uVar7 = (uint)DAT_800bc8d6;
  uVar5 = (((int)((int)(short)(&DAT_800b9530)[param_1 * 0x18] *
                 (uint)*(byte *)(DAT_800bc3a0 + 0x18) * 0x3fff) / 0x3f01) * (uint)DAT_800bc8d2 *
          (uint)DAT_800bc8d5) / 0x3f01;
  if (uVar7 < 0x40) {
    uVar9 = uVar5;
    uVar5 = uVar5 * uVar7 >> 6;
  }
  else {
    uVar9 = uVar5 * (0x7f - uVar7) >> 6;
  }
  uVar7 = (uint)DAT_800bc8d3;
  if (uVar7 < 0x40) {
    uVar5 = (uVar5 & 0xffff) * uVar7 >> 6;
  }
  else {
    uVar7 = (uVar9 & 0xffff) * (0x7f - uVar7);
    uVar9 = uVar7 >> 6;
    if ((int)uVar7 < 0) {
      uVar9 = uVar7 + 0x3f >> 6;
    }
  }
  uVar7 = (uint)DAT_800bc8cd;
  if (uVar7 < 0x40) {
    uVar5 = (uVar5 & 0xffff) * uVar7 >> 6;
  }
  else {
    uVar7 = (uVar9 & 0xffff) * (0x7f - uVar7);
    uVar9 = uVar7 >> 6;
    if ((int)uVar7 < 0) {
      uVar9 = uVar7 + 0x3f >> 6;
    }
  }
  uVar8 = (undefined2)uVar9;
  uVar10 = (undefined2)uVar5;
  uVar11 = uVar10;
  if ((DAT_800bc2cc == 1) && (uVar11 = uVar8, (uVar9 & 0xffff) < (uVar5 & 0xffff))) {
    uVar11 = uVar10;
    uVar8 = uVar10;
  }
  iVar4 = (iVar4 << 0x13) >> 0xf;
  *(undefined2 *)((int)&DAT_800b937a + iVar4) = uVar11;
  bVar1 = (&DAT_800b94f8)[param_1];
  *(undefined2 *)((int)&DAT_800b9378 + iVar4) = uVar8;
  (&DAT_800b94f8)[param_1] = bVar1 | 3;
  return;
}

// FUN_80086498 @ 80086498
/* WARNING: Removing unreachable block (ram,0x8008670c) */
/* WARNING: Removing unreachable block (ram,0x80086758) */

void FUN_80086498(short param_1)

{
  byte bVar1;
  ushort uVar2;
  short sVar3;
  int iVar4;
  uint uVar5;
  short sVar6;
  uint uVar7;
  undefined2 uVar8;
  uint uVar9;
  undefined2 uVar10;
  undefined2 uVar11;
  uint uVar12;
  
  iVar4 = (int)param_1;
  if ((&DAT_800b9538)[iVar4 * 0x18] != 0) {
    uVar2 = (&DAT_800b953a)[iVar4 * 0x18];
    (&DAT_800b953a)[iVar4 * 0x18] = uVar2 - 1;
    if (0 < (int)((uint)uVar2 << 0x10)) {
      return;
    }
    (&DAT_800b953a)[iVar4 * 0x18] = (&DAT_800b9538)[iVar4 * 0x18];
  }
  sVar3 = (&DAT_800b953c)[iVar4 * 0x18] + (&DAT_800b9536)[iVar4 * 0x18];
  (&DAT_800b953c)[iVar4 * 0x18] = sVar3;
  if ((short)(&DAT_800b9536)[iVar4 * 0x18] < 1) {
    if ((-1 < (short)(&DAT_800b9536)[iVar4 * 0x18]) ||
       (sVar6 = *(short *)(&DAT_800b953e + iVar4 * 0x30), sVar6 < sVar3)) goto LAB_800865f4;
  }
  else {
    sVar6 = *(short *)(&DAT_800b953e + iVar4 * 0x30);
    if (sVar3 < sVar6) goto LAB_800865f4;
  }
  (&DAT_800b953c)[iVar4 * 0x18] = sVar6;
  (&DAT_800b9534)[iVar4 * 0x18] = 0;
LAB_800865f4:
  DAT_800bc8cd = *(byte *)(&DAT_800b953c + param_1 * 0x18);
  uVar12 = (uint)DAT_800bc8cd;
  uVar7 = (uint)DAT_800bc8d6;
  uVar5 = ((((uint)DAT_800bc8cc * (uint)*(byte *)(DAT_800bc3a0 + 0x18) * 0x3fff) / 0x3f01) *
           (uint)DAT_800bc8d2 * (uint)DAT_800bc8d5) / 0x3f01;
  if (uVar7 < 0x40) {
    uVar9 = uVar5;
    uVar5 = uVar5 * uVar7 >> 6;
  }
  else {
    uVar9 = uVar5 * (0x7f - uVar7) >> 6;
  }
  uVar7 = (uint)DAT_800bc8d3;
  if (uVar7 < 0x40) {
    uVar5 = (uVar5 & 0xffff) * uVar7 >> 6;
  }
  else {
    uVar9 = (uVar9 & 0xffff) * (0x7f - uVar7);
    if ((int)uVar9 < 0) {
      uVar9 = uVar9 + 0x3f;
    }
    uVar9 = uVar9 >> 6;
  }
  if (uVar12 < 0x40) {
    uVar5 = (uVar5 & 0xffff) * uVar12 >> 6;
  }
  else {
    uVar7 = (uVar9 & 0xffff) * (0x7f - uVar12);
    uVar9 = uVar7 >> 6;
    if ((int)uVar7 < 0) {
      uVar9 = uVar7 + 0x3f >> 6;
    }
  }
  uVar8 = (undefined2)uVar9;
  uVar10 = (undefined2)uVar5;
  uVar11 = uVar10;
  if ((DAT_800bc2cc == 1) && (uVar11 = uVar8, (uVar9 & 0xffff) < (uVar5 & 0xffff))) {
    uVar11 = uVar10;
    uVar8 = uVar10;
  }
  iVar4 = (iVar4 << 0x13) >> 0xf;
  *(undefined2 *)((int)&DAT_800b937a + iVar4) = uVar11;
  bVar1 = (&DAT_800b94f8)[param_1];
  *(undefined2 *)((int)&DAT_800b9378 + iVar4) = uVar8;
  (&DAT_800b94f8)[param_1] = bVar1 | 3;
  return;
}

// FUN_80086818 @ 80086818
void FUN_80086818(byte param_1)

{
  uint uVar1;
  undefined2 *puVar2;
  ushort uVar3;
  ushort uVar4;
  
  FUN_8008c4f4(0);
  DAT_800bc868 = 0;
  DAT_800baf00 = 0;
  SpuInitMalloc(0x20,&DAT_800b99d8);
  uVar3 = 0;
  uVar1 = 0;
  do {
    (&DAT_800b9378)[uVar1] = 0;
    uVar3 = uVar3 + 1;
    uVar1 = (uint)uVar3;
  } while (uVar3 < 0xc0);
  uVar3 = 0;
  uVar1 = 0;
  do {
    (&DAT_800b94f8)[uVar1] = 0;
    uVar3 = uVar3 + 1;
    uVar1 = (uint)uVar3;
  } while (uVar3 < 0x18);
  DAT_800be960 = 0;
  uVar3 = 0;
  uVar1 = 0;
  do {
    (&DAT_800bc8e8)[uVar1] = 0;
    uVar3 = uVar3 + 1;
    uVar1 = (uint)uVar3;
  } while (uVar3 < 0x10);
  DAT_800bc540 = param_1;
  if (0x17 < param_1) {
    DAT_800bc540 = 0x18;
  }
  uVar3 = 0;
  if (DAT_800bc540 != 0) {
    uVar1 = 0;
    do {
      (&DAT_800b9512)[uVar1 * 0x18] = 0x18;
      (&DAT_800b9510)[uVar1 * 0x18] = 0xff;
      (&DAT_800b9527)[uVar1 * 0x30] = 0;
      (&DAT_800b9514)[uVar1 * 0x18] = 0;
      (&DAT_800b9516)[uVar1 * 0x18] = 0;
      (&DAT_800b951a)[uVar1 * 0x18] = 0xffff;
      (&DAT_800b951c)[uVar1 * 0x18] = 0;
      (&DAT_800b951e)[uVar1 * 0x18] = 0;
      (&DAT_800b9520)[uVar1 * 0x18] = 0xff;
      (&DAT_800b9528)[uVar1 * 0x18] = 0;
      (&DAT_800b952a)[uVar1 * 0x18] = 0;
      (&DAT_800b952c)[uVar1 * 0x18] = 0;
      (&DAT_800b952e)[uVar1 * 0x18] = 0;
      (&DAT_800b9534)[uVar1 * 0x18] = 0;
      (&DAT_800b9536)[uVar1 * 0x18] = 0;
      (&DAT_800b9538)[uVar1 * 0x18] = 0;
      (&DAT_800b953a)[uVar1 * 0x18] = 0;
      (&DAT_800b953c)[uVar1 * 0x18] = 0;
      (&DAT_800b9530)[uVar1 * 0x18] = 0;
      puVar2 = (undefined2 *)(PTR_VOICE_00_LEFT_RIGHT_800b1950 + (uVar1 & 0x1fff) * 0x10);
      puVar2[3] = 0x200;
      puVar2[2] = 0x1000;
      puVar2[4] = 0x80ff;
      *puVar2 = 0;
      puVar2[1] = 0;
      puVar2[5] = 0x4000;
      uVar1 = (uint)uVar3;
      if (uVar1 < 0x10) {
        uVar4 = 0;
      }
      else {
        uVar4 = (ushort)(1 << (uVar1 - 0x10 & 0x1f));
      }
      DAT_800bc8e2 = uVar3;
      (&DAT_800b9527)[uVar1 * 0x30] = 0;
      uVar3 = uVar3 + 1;
      (&DAT_800b9514)[uVar1 * 0x18] = 0;
      (&DAT_800b9510)[uVar1 * 0x18] = 0;
      DAT_800bec0a = uVar4 | DAT_800bec0a;
      uVar1 = (uint)uVar3;
    } while (uVar3 < DAT_800bc540);
  }
  DAT_800ba3c0 = 0x3fff;
  DAT_800ba3c2 = 0x3fff;
  DAT_800b9d0c = 0;
  DAT_800b9d0e = 0;
  DAT_800bec08 = 0;
  DAT_800b9d18 = 0;
  DAT_800ba338 = 0;
  DAT_800ba3b8 = 0;
  DAT_800ba3bc = 0;
  DAT_800bc9a8 = 0;
  DAT_800bc2cc = 0;
  DAT_800bc360 = 0x80;
  FUN_800870ec();
  return;
}

// FUN_80086de4 @ 80086de4
undefined4 FUN_80086de4(short param_1,short param_2,short param_3,short param_4,int param_5)

{
  undefined2 uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  
  iVar5 = (int)param_1;
  uVar2 = 0;
  if ((((&DAT_800b951a)[iVar5 * 0x18] == param_2) &&
      (uVar2 = 0, (&DAT_800b9522)[iVar5 * 0x18] == param_3)) &&
     (uVar2 = 0, (&DAT_800b951e)[iVar5 * 0x18] == param_4)) {
    uVar6 = (uint)(ushort)(&DAT_800b9518)[iVar5 * 0x18];
    uVar4 = (uint)(ushort)(&DAT_800b9520)[iVar5 * 0x18] + (uint)DAT_800bc8cf * 0x10;
    iVar5 = (param_5 + 0xffc0) * 0x10000 >> 0x10;
    if (iVar5 < 1) {
      if (iVar5 < 0) {
        iVar5 = iVar5 * (uint)*(byte *)((uVar4 & 0xffff) * 0x20 + DAT_800bc3a8 + 0xc);
        iVar3 = iVar5;
        if (iVar5 < 0) {
          iVar3 = iVar5 + 0x3f;
        }
        uVar6 = (uVar6 + (iVar3 >> 6)) - 1;
        uVar4 = (iVar5 + (iVar3 >> 6) * -0x40) * 2 + 0x7f;
      }
      else {
        uVar4 = 0;
      }
    }
    else {
      iVar5 = iVar5 * (uint)*(byte *)((uVar4 & 0xffff) * 0x20 + DAT_800bc3a8 + 0xd);
      uVar6 = uVar6 + iVar5 / 0x3f;
      uVar4 = (iVar5 % 0x3f) * 2;
    }
    iVar5 = (int)param_1;
    DAT_800bc8d4 = *(undefined1 *)(&DAT_800b9520 + iVar5 * 0x18);
    DAT_800bc8e2 = param_1;
    uVar1 = FUN_80085ad4(uVar6 & 0xffff,uVar4 & 0xffff);
    (&DAT_800b937c)[iVar5 * 8] = uVar1;
    (&DAT_800b94f8)[iVar5] = (&DAT_800b94f8)[iVar5] | 4;
    uVar2 = 1;
  }
  return uVar2;
}

// FUN_80086ffc @ 80086ffc
int FUN_80086ffc(short param_1,short param_2,short param_3,undefined2 param_4)

{
  short sVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  FUN_80084330((int)param_2,(int)param_3);
  iVar3 = 0;
  iVar4 = 0;
  DAT_800bc8de = param_1;
  if (DAT_800bc540 != 0) {
    iVar2 = 0;
    do {
      sVar1 = FUN_80086de4(iVar2 >> 0x10,(int)param_1,(int)param_2,(int)param_3,param_4);
      iVar4 = iVar4 + sVar1;
      iVar3 = iVar3 + 1;
      iVar2 = iVar3 * 0x10000;
    } while (iVar3 * 0x10000 >> 0x10 < (int)(uint)DAT_800bc540);
  }
  return iVar4;
}

// FUN_800870ec @ 800870ec
void FUN_800870ec(void)

{
  short sVar1;
  ushort uVar2;
  ushort uVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  ushort uVar6;
  ushort uVar7;
  undefined2 *puVar8;
  undefined2 *puVar9;
  uint *puVar10;
  uint uVar11;
  short *psVar12;
  int iVar13;
  undefined *puVar14;
  byte *pbVar15;
  undefined2 *puVar16;
  undefined2 *puVar17;
  undefined2 *puVar18;
  uint uVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  
  uVar19 = 0;
  uVar11 = (uint)DAT_800bc540;
  DAT_800b9990 = DAT_800b9990 + 1 & 0xf;
  puVar10 = &DAT_800b9994 + DAT_800b9990;
  *puVar10 = 0;
  if (uVar11 != 0) {
    psVar12 = &DAT_800b9516;
    puVar14 = PTR_VOICE_00_LEFT_RIGHT_800b1950;
    do {
      *psVar12 = *(short *)(puVar14 + 0xc);
      sVar1 = *psVar12;
      psVar12 = psVar12 + 0x18;
      if (sVar1 == 0) {
        *puVar10 = 1 << (uVar19 & 0x1f) | *puVar10;
      }
      uVar19 = uVar19 + 1;
      puVar14 = puVar14 + 0x10;
    } while ((int)uVar19 < (int)uVar11);
  }
  iVar20 = 0;
  if (DAT_800bc9a8 == '\0') {
    uVar11 = 0xffffffff;
    puVar10 = &DAT_800b9994;
    do {
      iVar20 = iVar20 + 1;
      uVar11 = uVar11 & *puVar10;
      puVar10 = puVar10 + 1;
    } while (iVar20 < 0xf);
    uVar19 = 0;
    if (DAT_800bc540 != 0) {
      iVar20 = 0;
      do {
        if ((uVar11 & 1 << (uVar19 & 0x1f)) != 0) {
          if ((&DAT_800b9527)[iVar20] == '\x02') {
            FUN_8008b464(0,0xffffff);
          }
          (&DAT_800b9527)[iVar20] = 0;
        }
        uVar19 = uVar19 + 1;
        iVar20 = iVar20 + 0x30;
      } while ((int)uVar19 < (int)(uint)DAT_800bc540);
    }
  }
  iVar20 = 0;
  iVar22 = 0;
  DAT_800b9d0c = DAT_800b9d0c & ~DAT_800bec08;
  iVar21 = 0;
  DAT_800b9d0e = DAT_800b9d0e & ~DAT_800bec0a;
  do {
    if (*(short *)((int)&DAT_800b9528 + iVar21) != 0) {
      FUN_80085f54(iVar22 >> 0x10);
    }
    psVar12 = (short *)((int)&DAT_800b9534 + iVar21);
    iVar21 = iVar21 + 0x30;
    if (*psVar12 != 0) {
      FUN_80086498(iVar22 >> 0x10);
    }
    iVar22 = iVar22 + 0x10000;
    iVar20 = iVar20 + 1;
    iVar13 = 0;
  } while (iVar20 < 0x18);
  pbVar15 = &DAT_800b94f8;
  puVar8 = &DAT_800b9378;
  puVar18 = &DAT_800b9382;
  puVar17 = &DAT_800b9380;
  puVar16 = &DAT_800b937a;
  do {
    if ((*pbVar15 & 1) != 0) {
      puVar9 = (undefined2 *)(PTR_VOICE_00_LEFT_RIGHT_800b1950 + iVar13);
      *puVar9 = *puVar8;
      puVar9[1] = *puVar16;
    }
    if ((*pbVar15 & 4) != 0) {
      *(undefined2 *)(PTR_VOICE_00_LEFT_RIGHT_800b1950 + iVar13 + 4) =
           *(undefined2 *)((int)&DAT_800b937c + iVar13);
    }
    if ((*pbVar15 & 8) != 0) {
      *(undefined2 *)(PTR_VOICE_00_LEFT_RIGHT_800b1950 + iVar13 + 6) =
           *(undefined2 *)((int)&DAT_800b937e + iVar13);
    }
    puVar14 = PTR_VOICE_00_LEFT_RIGHT_800b1950;
    puVar16 = puVar16 + 8;
    if ((*pbVar15 & 0x10) != 0) {
      *(undefined2 *)(PTR_VOICE_00_LEFT_RIGHT_800b1950 + iVar13 + 8) = *puVar17;
      *(undefined2 *)(puVar14 + iVar13 + 10) = *puVar18;
    }
    *pbVar15 = 0;
    uVar7 = DAT_800bec0a;
    uVar6 = DAT_800bec08;
    uVar5 = DAT_800ba338;
    uVar4 = DAT_800b9d18;
    uVar3 = DAT_800b9d0e;
    uVar2 = DAT_800b9d0c;
    puVar14 = PTR_VOICE_00_LEFT_RIGHT_800b1950;
    pbVar15 = pbVar15 + 1;
    puVar18 = puVar18 + 8;
    puVar17 = puVar17 + 8;
    iVar13 = iVar13 + 0x10;
    puVar8 = puVar8 + 8;
  } while ((int)pbVar15 < -0x7ff46af0);
  DAT_800bec08 = 0;
  DAT_800bec0a = 0;
  DAT_800b9d0c = 0;
  DAT_800b9d0e = 0;
  *(ushort *)(PTR_VOICE_00_LEFT_RIGHT_800b1950 + 0x18c) = uVar6;
  *(ushort *)(puVar14 + 0x18e) = uVar7;
  *(ushort *)(puVar14 + 0x188) = uVar2;
  *(ushort *)(puVar14 + 0x18a) = uVar3;
  *(undefined2 *)(puVar14 + 0x198) = uVar4;
  *(undefined2 *)(puVar14 + 0x19a) = uVar5;
  return;
}

// FUN_800874b0 @ 800874b0
uint FUN_800874b0(short param_1,short param_2,short param_3,undefined2 param_4,short param_5,
                 undefined1 param_6)

{
  undefined2 uVar1;
  int iVar2;
  uint uVar3;
  byte *pbVar4;
  uint uVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  int iVar9;
  byte local_128 [128];
  byte local_a8 [128];
  
  iVar9 = (int)param_3;
  iVar2 = FUN_80084330((int)param_2,iVar9);
  uVar3 = 0xffffffff;
  if (iVar2 == 0) {
    DAT_800bc8ca = (byte)param_4;
    DAT_800bc8cb = 0;
    DAT_800bc8cc = (undefined1)param_5;
    DAT_800bc8cd = param_6;
    pbVar4 = (byte *)(iVar9 * 0x10 + DAT_800bc390);
    DAT_800bc8d2 = pbVar4[1];
    DAT_800bc8d3 = pbVar4[4];
    DAT_800bc8c8 = *pbVar4;
    uVar3 = 0;
    DAT_800bc8de = param_1;
    if ((ushort)DAT_800bc8cf < *(ushort *)(DAT_800bc3a0 + 0x12)) {
      bVar7 = 0;
      if (param_5 == 0) {
        FUN_80087970((int)param_1,(int)param_2,iVar9,param_4);
        uVar3 = 0;
      }
      else {
        bVar6 = 0;
        bVar8 = bVar7;
        if (DAT_800bc8c8 != 0) {
          do {
            iVar2 = ((uint)DAT_800bc8cf * 0x10 + (uint)bVar6) * 0x20 + DAT_800bc3a8;
            bVar7 = bVar8;
            if ((*(byte *)(iVar2 + 6) <= DAT_800bc8ca) && (DAT_800bc8ca <= *(byte *)(iVar2 + 7))) {
              bVar7 = bVar8 + 1;
              local_128[bVar8] = *(byte *)(iVar2 + 0x16);
              local_a8[bVar8] = bVar6;
            }
            bVar6 = bVar6 + 1;
            bVar8 = bVar7;
          } while (bVar6 < DAT_800bc8c8);
        }
        bVar8 = 0;
        if (bVar7 != 0) {
          uVar5 = 0;
          do {
            DAT_800bc8e0 = (ushort)local_128[uVar5];
            DAT_800bc8d4 = local_a8[uVar5];
            pbVar4 = (byte *)(((uint)DAT_800bc8d4 + (uint)DAT_800bc8cf * 0x10) * 0x20 + DAT_800bc3a8
                             );
            DAT_800bc8d7 = *pbVar4;
            DAT_800bc8d5 = pbVar4[2];
            DAT_800bc8d6 = pbVar4[3];
            DAT_800bc8d8 = pbVar4[4];
            DAT_800bc8d9 = pbVar4[5];
            DAT_800bc8dc = pbVar4[1];
            DAT_800bc8da = pbVar4[6];
            DAT_800bc8db = pbVar4[7];
            uVar5 = FUN_80084a1c(0);
            uVar5 = uVar5 & 0xff;
            DAT_800bc8e2 = (short)uVar5;
            if (uVar5 < DAT_800bc540) {
              (&DAT_800b9527)[uVar5 * 0x30] = 1;
              (&DAT_800b9512)[DAT_800bc8e2 * 0x18] = 0;
              (&DAT_800b951a)[DAT_800bc8e2 * 0x18] = param_1;
              (&DAT_800b9522)[DAT_800bc8e2 * 0x18] = (ushort)DAT_800bc8c9;
              (&DAT_800b951c)[DAT_800bc8e2 * 0x18] = (ushort)DAT_800bc8cf;
              (&DAT_800b951e)[DAT_800bc8e2 * 0x18] = param_3;
              (&DAT_800b9520)[DAT_800bc8e2 * 0x18] = (ushort)DAT_800bc8d4;
              (&DAT_800b9518)[DAT_800bc8e2 * 0x18] = param_4;
              (&DAT_800b9524)[DAT_800bc8e2 * 0x18] = (ushort)DAT_800bc8d7;
              (&DAT_800b9510)[DAT_800bc8e2 * 0x18] = DAT_800bc8e0;
              FUN_80085178();
              if (DAT_800bc8e0 == 0xff) {
                FUN_800853ac((undefined1)DAT_800bc8e2);
              }
              else {
                uVar1 = FUN_80085a18();
                FUN_80084c98(bVar7,uVar1);
              }
              uVar3 = uVar3 << 4 | (int)DAT_800bc8e2;
            }
            bVar8 = bVar8 + 1;
            uVar5 = (uint)bVar8;
          } while (bVar8 < bVar7);
        }
      }
    }
    else {
      uVar3 = 0xffffffff;
    }
  }
  return uVar3;
}

// FUN_80087970 @ 80087970
char FUN_80087970(short param_1,short param_2,short param_3,uint param_4)

{
  undefined *puVar1;
  uint uVar2;
  ushort uVar3;
  ushort uVar4;
  byte bVar5;
  char cVar6;
  
  cVar6 = '\0';
  bVar5 = 0;
  if (DAT_800bc540 != 0) {
    uVar2 = 0;
    do {
      if (((((int)(short)(&DAT_800b9518)[uVar2 * 0x18] == (param_4 & 0xffff)) &&
           ((&DAT_800b951e)[uVar2 * 0x18] == param_3)) && ((&DAT_800b951a)[uVar2 * 0x18] == param_1)
          ) && ((&DAT_800b9522)[uVar2 * 0x18] == param_2)) {
        if ((&DAT_800b9510)[uVar2 * 0x18] == 0xff) {
          (&DAT_800b9527)[uVar2 * 0x30] = 0;
          puVar1 = PTR_VOICE_00_LEFT_RIGHT_800b1950;
          (&DAT_800b9514)[uVar2 * 0x18] = 0;
          *(undefined2 *)(puVar1 + 0x194) = 0;
          *(undefined2 *)(puVar1 + 0x196) = 0;
        }
        else {
          uVar2 = (uint)(ushort)bVar5;
          uVar4 = (ushort)(1 << (uVar2 & 0x1f));
          if (uVar2 < 0x10) {
            uVar3 = 0;
          }
          else {
            uVar4 = 0;
            uVar3 = (ushort)(1 << (uVar2 - 0x10 & 0x1f));
          }
          DAT_800bc8e2 = (ushort)bVar5;
          (&DAT_800b9527)[uVar2 * 0x30] = 0;
          (&DAT_800b9514)[uVar2 * 0x18] = 0;
          (&DAT_800b9510)[uVar2 * 0x18] = 0;
          DAT_800bec08 = uVar4 | DAT_800bec08;
          DAT_800b9d0c = DAT_800b9d0c & ~DAT_800bec08;
          DAT_800bec0a = uVar3 | DAT_800bec0a;
          DAT_800b9d0e = DAT_800b9d0e & ~DAT_800bec0a;
        }
        cVar6 = cVar6 + '\x01';
      }
      bVar5 = bVar5 + 1;
      uVar2 = (uint)bVar5;
    } while (bVar5 < DAT_800bc540);
  }
  return cVar6;
}

// FUN_80087c90 @ 80087c90
int FUN_80087c90(uint param_1,short param_2,short param_3,short param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = ((param_1 & 0xffff) >> 8) * 0xac + (&DAT_800be5a8)[param_1 & 0xff];
  DAT_800bc8de = (short)param_1;
  *(short *)(iVar3 + 0x74) = param_2;
  *(short *)(iVar3 + 0x76) = param_3;
  if (0x7f < *(ushort *)(iVar3 + 0x74)) {
    *(undefined2 *)(iVar3 + 0x74) = 0x7f;
  }
  if (0x7f < *(ushort *)(iVar3 + 0x76)) {
    *(undefined2 *)(iVar3 + 0x76) = 0x7f;
  }
  if ((param_4 == 1) && (iVar3 = 0, DAT_800bc540 != 0)) {
    iVar1 = 0;
    do {
      iVar1 = iVar1 >> 0x10;
      if ((&DAT_800b951a)[iVar1 * 0x18] == (short)param_1) {
        iVar2 = (iVar1 << 0x13) >> 0xf;
        *(short *)((int)&DAT_800b9378 + iVar2) = param_2 * 0x81;
        *(short *)((int)&DAT_800b937a + iVar2) = param_3 * 0x81;
        (&DAT_800b94f8)[iVar1] = (&DAT_800b94f8)[iVar1] | 3;
      }
      iVar3 = iVar3 + 1;
      iVar1 = iVar3 * 0x10000;
    } while (iVar3 * 0x10000 >> 0x10 < (int)(uint)DAT_800bc540);
  }
  return (int)DAT_800bc8de;
}

// FUN_80087f20 @ 80087f20
void FUN_80087f20(short param_1)

{
  uint uVar1;
  ushort uVar2;
  ushort uVar3;
  byte bVar4;
  
  bVar4 = 0;
  if (DAT_800bc540 != 0) {
    uVar1 = 0;
    do {
      if ((&DAT_800b951a)[uVar1 * 0x18] == param_1) {
        uVar1 = (uint)(ushort)bVar4;
        uVar3 = (ushort)(1 << (uVar1 & 0x1f));
        if (uVar1 < 0x10) {
          uVar2 = 0;
        }
        else {
          uVar3 = 0;
          uVar2 = (ushort)(1 << (uVar1 - 0x10 & 0x1f));
        }
        DAT_800bc8e2 = (ushort)bVar4;
        (&DAT_800b9527)[uVar1 * 0x30] = 0;
        (&DAT_800b9514)[uVar1 * 0x18] = 0;
        (&DAT_800b9510)[uVar1 * 0x18] = 0;
        DAT_800bec08 = uVar3 | DAT_800bec08;
        DAT_800b9d0c = DAT_800b9d0c & ~DAT_800bec08;
        DAT_800bec0a = uVar2 | DAT_800bec0a;
        DAT_800b9d0e = DAT_800b9d0e & ~DAT_800bec0a;
      }
      bVar4 = bVar4 + 1;
      uVar1 = (uint)bVar4;
    } while (bVar4 < DAT_800bc540);
  }
  return;
}

// _SsVmSetProgVol @ 80088060
uint _SsVmSetProgVol(short param_1,short param_2,undefined1 param_3)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = FUN_80084330((int)param_1,(int)param_2);
  uVar2 = 0xffffffff;
  if (iVar1 == 0) {
    iVar1 = param_2 * 0x10;
    *(undefined1 *)(iVar1 + DAT_800bc390 + 1) = param_3;
    uVar2 = (uint)*(byte *)(iVar1 + DAT_800bc390 + 1);
  }
  return uVar2;
}

// _SsVmGetProgVol @ 800880d4
uint _SsVmGetProgVol(short param_1,short param_2)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = FUN_80084330((int)param_1,(int)param_2);
  uVar2 = 0xffffffff;
  if (iVar1 == 0) {
    uVar2 = (uint)*(byte *)(param_2 * 0x10 + DAT_800bc390 + 1);
  }
  return uVar2;
}

// _SsVmSetProgPan @ 80088128
uint _SsVmSetProgPan(short param_1,short param_2,undefined1 param_3)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = FUN_80084330((int)param_1,(int)param_2);
  uVar2 = 0xffffffff;
  if (iVar1 == 0) {
    iVar1 = param_2 * 0x10;
    *(undefined1 *)(iVar1 + DAT_800bc390 + 4) = param_3;
    uVar2 = (uint)*(byte *)(iVar1 + DAT_800bc390 + 4);
  }
  return uVar2;
}

// _SsVmGetProgPan @ 8008819c
uint _SsVmGetProgPan(short param_1,short param_2)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = FUN_80084330((int)param_1,(int)param_2);
  uVar2 = 0xffffffff;
  if (iVar1 == 0) {
    uVar2 = (uint)*(byte *)(param_2 * 0x10 + DAT_800bc390 + 4);
  }
  return uVar2;
}

// FUN_800881f0 @ 800881f0
int FUN_800881f0(uint param_1,short param_2,short param_3,uint param_4,ushort param_5)

{
  uint uVar1;
  short sVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  byte bVar6;
  int iVar7;
  int iVar8;
  
  iVar7 = 0;
  sVar2 = (short)param_1;
  iVar8 = ((param_1 & 0xffff) >> 8) * 0xac + (&DAT_800be5a8)[param_1 & 0xff];
  FUN_80084330((int)param_2,(int)param_3);
  bVar6 = 0;
  DAT_800bc8de = sVar2;
  if (DAT_800bc540 != 0) {
    uVar1 = 0;
    do {
      if ((((&DAT_800b951a)[uVar1 * 0x18] == sVar2) &&
          ((int)(short)(&DAT_800b9522)[uVar1 * 0x18] == (int)param_2)) &&
         ((int)(short)(&DAT_800b951e)[uVar1 * 0x18] == (int)param_3)) {
        uVar4 = (((int)((param_4 & 0xffff) * (uint)*(byte *)(DAT_800bc3a0 + 0x18) * 0x3fff) / 0x3f01
                 ) * (uint)DAT_800bc8d2 * (uint)DAT_800bc8d5) / 0x3f01;
        DAT_800bc8d4 = *(undefined1 *)(&DAT_800b9520 + uVar1 * 0x18);
        DAT_800bc8e2 = (ushort)bVar6;
        uVar3 = (uint)DAT_800bc8d6;
        uVar5 = (uVar4 * *(ushort *)(iVar8 + 0x76)) / 0x7f;
        uVar1 = (uVar4 * *(ushort *)(iVar8 + 0x74)) / 0x7f;
        if (uVar3 < 0x40) {
          uVar5 = uVar5 * uVar3 >> 6;
        }
        else {
          uVar1 = uVar1 * (0x7f - uVar3) >> 6;
        }
        uVar3 = (uint)DAT_800bc8d3;
        if (uVar3 < 0x40) {
          uVar5 = uVar5 * uVar3 >> 6;
        }
        else {
          uVar1 = uVar1 * (0x7f - uVar3) >> 6;
        }
        uVar3 = param_5 & 0xff;
        if (uVar3 < 0x40) {
          uVar5 = uVar5 * uVar3 >> 6;
        }
        else {
          uVar1 = uVar1 * (0x7f - uVar3) >> 6;
        }
        uVar3 = uVar1 * uVar1;
        if (DAT_800bc2cc == 1) {
          if (uVar1 < uVar5) {
            uVar1 = uVar5;
          }
          uVar5 = uVar1;
          uVar3 = uVar5 * uVar5;
        }
        uVar1 = (uint)bVar6;
        (&DAT_800b9378)[uVar1 * 8] = (short)(uVar3 / 0x3fff);
        (&DAT_800b937a)[uVar1 * 8] = (short)((uVar5 * uVar5) / 0x3fff);
        iVar7 = iVar7 + 1;
        (&DAT_800b94f8)[uVar1] = (&DAT_800b94f8)[uVar1] | 3;
      }
      bVar6 = bVar6 + 1;
      uVar1 = (uint)bVar6;
    } while (bVar6 < DAT_800bc540);
  }
  return iVar7;
}

// FUN_800885b4 @ 800885b4
uint FUN_800885b4(short param_1,ushort param_2,byte param_3,undefined2 param_4,undefined2 param_5,
                 short param_6,short param_7)

{
  byte bVar1;
  undefined2 uVar2;
  int iVar3;
  undefined1 *puVar4;
  uint uVar5;
  int iVar6;
  
  if (DAT_800bc35c != 1) {
    DAT_800bc35c = 1;
    iVar3 = FUN_80084330((int)param_1,(int)(short)param_2);
    if (iVar3 == 0) {
      DAT_800bc8de = 0x21;
      iVar6 = (int)param_6;
      iVar3 = (int)param_7;
      DAT_800bc8ca = (undefined1)param_4;
      DAT_800bc8cb = (undefined1)param_5;
      DAT_800bc8cc = (undefined1)param_6;
      if (iVar6 == iVar3) {
        DAT_800bc8cd = '@';
      }
      else if (iVar3 < iVar6) {
        if (iVar6 == 0) {
          trap(0x1c00);
        }
        if ((iVar6 == -1) && (iVar3 << 6 == -0x80000000)) {
          trap(0x1800);
        }
        DAT_800bc8cd = (char)((iVar3 << 6) / iVar6);
      }
      else {
        if (iVar3 == 0) {
          trap(0x1c00);
        }
        if ((iVar3 == -1) && (iVar6 << 6 == -0x80000000)) {
          trap(0x1800);
        }
        DAT_800bc8cc = (undefined1)param_7;
        DAT_800bc8cd = '\x7f' - (char)((iVar6 << 6) / iVar3);
      }
      puVar4 = (undefined1 *)(((int)((uint)param_2 << 0x10) >> 0xc) + DAT_800bc390);
      DAT_800bc8d2 = puVar4[1];
      DAT_800bc8d3 = puVar4[4];
      DAT_800bc8c8 = *puVar4;
      puVar4 = (undefined1 *)(((uint)param_3 + (uint)DAT_800bc8cf * 0x10) * 0x20 + DAT_800bc3a8);
      DAT_800bc8d7 = *puVar4;
      DAT_800bc8e0 = *(short *)(puVar4 + 0x16);
      DAT_800bc8d5 = puVar4[2];
      DAT_800bc8d6 = puVar4[3];
      DAT_800bc8d8 = puVar4[4];
      DAT_800bc8d9 = puVar4[5];
      DAT_800bc8dc = puVar4[1];
      DAT_800bc8da = puVar4[6];
      DAT_800bc8db = puVar4[7];
      DAT_800bc8d4 = param_3;
      if (DAT_800bc8e0 != 0) {
        uVar5 = FUN_80084a1c();
        uVar5 = uVar5 & 0xff;
        if (uVar5 != DAT_800bc540) {
          DAT_800bc8e2 = (undefined2)uVar5;
          (&DAT_800b951a)[uVar5 * 0x18] = 0x21;
          (&DAT_800b9522)[uVar5 * 0x18] = param_1;
          bVar1 = DAT_800bc8cf;
          (&DAT_800b951e)[uVar5 * 0x18] = param_2;
          (&DAT_800b951c)[uVar5 * 0x18] = (ushort)bVar1;
          (&DAT_800b9510)[uVar5 * 0x18] = DAT_800bc8e0;
          bVar1 = DAT_800bc8d4;
          (&DAT_800b9518)[uVar5 * 0x18] = param_4;
          (&DAT_800b9527)[uVar5 * 0x30] = 1;
          (&DAT_800b9512)[uVar5 * 0x18] = 0;
          (&DAT_800b9520)[uVar5 * 0x18] = (ushort)bVar1;
          FUN_80085178();
          if (DAT_800bc8e0 == 0xff) {
            FUN_800853ac(uVar5);
          }
          else {
            uVar2 = FUN_80085ad4(param_4,param_5);
            FUN_80084c98(1,uVar2);
          }
          DAT_800bc35c = 0;
          return uVar5;
        }
      }
    }
    DAT_800bc35c = 0;
  }
  return 0xffffffff;
}

// FUN_80089618 @ 80089618
void FUN_80089618(void)

{
  int iVar1;
  undefined2 *puVar2;
  uint uVar3;
  ushort uVar4;
  ushort uVar5;
  ushort uVar6;
  ushort uVar7;
  
  if (DAT_800bc540 != 0) {
    iVar1 = 0;
    uVar7 = 0;
    do {
      iVar1 = iVar1 >> 0x10;
      (&DAT_800b9512)[iVar1 * 0x18] = 0x18;
      (&DAT_800b9510)[iVar1 * 0x18] = 0xff;
      (&DAT_800b9527)[iVar1 * 0x30] = 0;
      (&DAT_800b9514)[iVar1 * 0x18] = 0;
      (&DAT_800b9516)[iVar1 * 0x18] = 0;
      (&DAT_800b951a)[iVar1 * 0x18] = 0xff;
      (&DAT_800b951c)[iVar1 * 0x18] = 0;
      (&DAT_800b951e)[iVar1 * 0x18] = 0;
      (&DAT_800b9520)[iVar1 * 0x18] = 0xff;
      puVar2 = (undefined2 *)(PTR_VOICE_00_LEFT_RIGHT_800b1950 + ((iVar1 << 0x13) >> 0xf));
      puVar2[3] = 0x200;
      puVar2[2] = 0x1000;
      puVar2[4] = 0x80ff;
      *puVar2 = 0;
      puVar2[1] = 0;
      puVar2[5] = 0x4000;
      uVar3 = (uint)uVar7;
      uVar6 = (ushort)(1 << (uVar3 & 0x1f));
      if (uVar3 < 0x10) {
        uVar5 = 0;
      }
      else {
        uVar6 = 0;
        uVar5 = (ushort)(1 << (uVar3 - 0x10 & 0x1f));
      }
      uVar4 = uVar7 + 1;
      DAT_800bc8e2 = uVar7;
      (&DAT_800b9527)[uVar3 * 0x30] = 0;
      (&DAT_800b9514)[uVar3 * 0x18] = 0;
      (&DAT_800b9510)[uVar3 * 0x18] = 0;
      DAT_800bec08 = uVar6 | DAT_800bec08;
      DAT_800b9d0c = DAT_800b9d0c & ~DAT_800bec08;
      DAT_800bec0a = uVar5 | DAT_800bec0a;
      DAT_800b9d0e = DAT_800b9d0e & ~DAT_800bec0a;
      iVar1 = (uint)uVar4 << 0x10;
      uVar7 = uVar4;
    } while ((short)uVar4 < (short)(ushort)DAT_800bc540);
  }
  return;
}

// FUN_80089810 @ 80089810
/* Possible UT_ROFF.OBJ/SsUtReverbOff
   Possible S_I.OBJ/SpuInit */

void FUN_80089810(void)

{
  FUN_80089830(0);
  return;
}

// FUN_80089830 @ 80089830
void FUN_80089830(undefined4 param_1)

{
  ResetCallback();
  FUN_80089a0c(param_1);
  FUN_800898f8();
  DAT_800b1aec = 0;
  DAT_800b1af0 = 0;
  DAT_800b1af2 = 0;
  DAT_800b1af4 = 0;
  DAT_800b1af8 = 0;
  DAT_800b1afc = DAT_800b1fb4;
  DAT_800b1ae0 = 0;
  DAT_800b1ae4 = 0;
  FUN_8008abc4(0xd1,DAT_800b1fb4,0);
  DAT_800b1adc = 0;
  DAT_800b1f68 = 0;
  DAT_800b1b30 = 0;
  DAT_800b1b3c = 0;
  DAT_800b1b40 = 0;
  return;
}

// FUN_800898f8 @ 800898f8
void FUN_800898f8(void)

{
  if (DAT_800b1f44 == 0) {
    DAT_800b1f44 = 1;
    FUN_800619c4();
    DAT_800b1ad8 = 0;
    FUN_8008acec(FUN_8008a490);
    DAT_800b1b34 = OpenEvent(0xf0000009,0x20,0x2000,0);
    EnableEvent();
    FUN_800619d4();
  }
  return;
}

// FUN_80089a0c @ 80089a0c
undefined4 FUN_80089a0c(int param_1)

{
  ushort uVar1;
  undefined *puVar2;
  undefined4 local_38;
  undefined4 local_34;
  undefined2 local_30;
  undefined2 local_2e;
  undefined2 local_28;
  undefined4 local_24;
  undefined4 local_1c;
  int local_18;
  int local_14;
  
  DAT_800b1f68 = 0;
  DAT_800b1f6c = 0;
  DAT_800b1f4c = 0;
  *(uint *)PTR_DMA_DPCR_800b1f60 = *(uint *)PTR_DMA_DPCR_800b1f60 | 0xb0000;
  *(undefined2 *)(PTR_VOICE_00_LEFT_RIGHT_800b1f50 + 0x1aa) = 0;
  local_14 = 0xd;
  local_18 = 0;
  do {
    local_14 = local_14 * 3;
    local_18 = local_18 + 1;
  } while (local_18 < 0xf0);
  uVar1 = *(ushort *)(PTR_VOICE_00_LEFT_RIGHT_800b1f50 + 0x1ae);
  DAT_800b1f48 = 0;
  do {
    if ((uVar1 & 0x7ff) == 0) {
LAB_80089b48:
      puVar2 = PTR_VOICE_00_LEFT_RIGHT_800b1f50;
      DAT_800b1f70 = 2;
      DAT_800b1f74 = 3;
      DAT_800b1f78 = 8;
      DAT_800b1f7c = 7;
      *(undefined2 *)(PTR_VOICE_00_LEFT_RIGHT_800b1f50 + 0x1ac) = 4;
      *(undefined2 *)(puVar2 + 0x180) = 0;
      *(undefined2 *)(puVar2 + 0x182) = 0;
      *(undefined2 *)(puVar2 + 0x184) = 0;
      *(undefined2 *)(puVar2 + 0x186) = 0;
      *(undefined2 *)(puVar2 + 0x18c) = 0xffff;
      *(undefined2 *)(puVar2 + 0x18e) = 0xffff;
      *(undefined2 *)(puVar2 + 0x198) = 0;
      *(undefined2 *)(puVar2 + 0x19a) = 0;
      if (param_1 == 0) {
        *(undefined2 *)(puVar2 + 400) = 0;
        *(undefined2 *)(puVar2 + 0x192) = 0;
        *(undefined2 *)(puVar2 + 0x194) = 0;
        *(undefined2 *)(puVar2 + 0x196) = 0;
        *(undefined2 *)(puVar2 + 0x1b0) = 0;
        *(undefined2 *)(puVar2 + 0x1b2) = 0;
        *(undefined2 *)(puVar2 + 0x1b4) = 0;
        *(undefined2 *)(puVar2 + 0x1b6) = 0;
        DAT_800b1f4c = 0x200;
        FUN_8008a14c(&DAT_800b1f8c,0x10);
        local_38 = 0xffffffff;
        local_34 = 0x1f;
        local_28 = 0x3fff;
        local_30 = 0;
        local_2e = 0;
        local_24 = 0x200;
        local_1c = 0;
        DAT_800b1f6c = 0;
        FUN_80089fc4(&local_38);
        puVar2 = PTR_VOICE_00_LEFT_RIGHT_800b1f50;
        *(undefined2 *)(PTR_VOICE_00_LEFT_RIGHT_800b1f50 + 0x188) = 0xffff;
        *(ushort *)(puVar2 + 0x18a) = *(ushort *)(puVar2 + 0x18a) | 0xff;
        puVar2 = PTR_VOICE_00_LEFT_RIGHT_800b1f50;
        local_18 = 0;
        do {
          local_18 = local_18 + 1;
        } while (local_18 < 0xf0);
        local_18 = 0;
        do {
          local_18 = local_18 + 1;
        } while (local_18 < 0xf0);
        local_18 = 0;
        do {
          local_18 = local_18 + 1;
        } while (local_18 < 0xf0);
        local_18 = 0;
        do {
          local_18 = local_18 + 1;
        } while (local_18 < 0xf0);
        *(undefined2 *)(PTR_VOICE_00_LEFT_RIGHT_800b1f50 + 0x18c) = 0xffff;
        *(ushort *)(puVar2 + 0x18e) = *(ushort *)(puVar2 + 0x18e) | 0xff;
        local_18 = 0;
        do {
          local_18 = local_18 + 1;
        } while (local_18 < 0xf0);
        local_18 = 0;
        do {
          local_18 = local_18 + 1;
        } while (local_18 < 0xf0);
        local_18 = 0;
        do {
          local_18 = local_18 + 1;
        } while (local_18 < 0xf0);
        local_18 = 0;
        do {
          local_18 = local_18 + 1;
        } while (local_18 < 0xf0);
      }
      DAT_800b1f80 = 1;
      *(undefined2 *)(PTR_VOICE_00_LEFT_RIGHT_800b1f50 + 0x1aa) = 0xc000;
      DAT_800b1f84 = 0;
      DAT_800b1f88 = 0;
      return 0;
    }
    DAT_800b1f48 = DAT_800b1f48 + 1;
    if (5000 < DAT_800b1f48) {
      printf("SPU:T/O [%s]\n","wait (reset)");
      goto LAB_80089b48;
    }
    uVar1 = *(ushort *)(PTR_VOICE_00_LEFT_RIGHT_800b1f50 + 0x1ae);
  } while( true );
}

// FUN_80089fc4 @ 80089fc4
void FUN_80089fc4(uint *param_1)

{
  bool bVar1;
  undefined *puVar2;
  uint uVar3;
  undefined2 uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  undefined2 *puVar8;
  
  uVar3 = DAT_800b1f78;
  puVar2 = PTR_VOICE_00_LEFT_RIGHT_800b1f50;
  uVar7 = 0;
  uVar6 = param_1[1];
  bVar1 = uVar6 == 0;
  puVar8 = (undefined2 *)PTR_VOICE_00_LEFT_RIGHT_800b1f50;
  do {
    if ((1 << (uVar7 & 0x1f) & *param_1) != 0) {
      if ((bVar1) || ((uVar6 & 1) != 0)) {
        *puVar8 = (short)param_1[2];
      }
      if ((bVar1) || ((uVar6 & 2) != 0)) {
        *(undefined2 *)(puVar2 + uVar7 * 0x10 + 2) = *(undefined2 *)((int)param_1 + 10);
      }
      if ((bVar1) || ((uVar6 & 4) != 0)) {
        *(short *)(puVar2 + uVar7 * 0x10 + 4) = (short)param_1[4];
      }
      if ((bVar1) || ((uVar6 & 8) != 0)) {
        if (DAT_800b1f6c == 0) {
          uVar4 = (undefined2)param_1[5];
        }
        else {
          uVar5 = param_1[5];
          if (DAT_800b1f70 != 0) {
            if (uVar3 == 0) {
              trap(0x1c00);
            }
            if (uVar5 % uVar3 != 0) {
              uVar5 = uVar5 + uVar3;
            }
          }
          uVar4 = (undefined2)(uVar5 >> (DAT_800b1f74 & 0x1f));
        }
        *(undefined2 *)(puVar2 + uVar7 * 0x10 + 6) = uVar4;
      }
      if ((bVar1) || ((uVar6 & 0x10) != 0)) {
        *(undefined2 *)(puVar2 + uVar7 * 0x10 + 8) = *(undefined2 *)((int)param_1 + 0x1e);
      }
      if ((bVar1) || ((uVar6 & 0x10) != 0)) {
        *(short *)(puVar2 + uVar7 * 0x10 + 10) = (short)param_1[7];
      }
      if ((bVar1) || ((uVar6 & 0x100) != 0)) {
        *(short *)(puVar2 + uVar7 * 0x10 + 0xe) = (short)param_1[6];
      }
    }
    uVar7 = uVar7 + 1;
    puVar8 = puVar8 + 8;
  } while ((int)uVar7 < 0x18);
  return;
}

// FUN_8008a14c @ 8008a14c
void FUN_8008a14c(undefined2 *param_1,uint param_2)

{
  ushort uVar1;
  undefined2 uVar2;
  ushort uVar3;
  undefined *puVar4;
  int iVar5;
  uint uVar6;
  int local_28;
  
  uVar1 = *(ushort *)(PTR_VOICE_00_LEFT_RIGHT_800b1f50 + 0x1ae);
  *(undefined2 *)(PTR_VOICE_00_LEFT_RIGHT_800b1f50 + 0x1a6) = DAT_800b1f4c;
  local_28 = 0;
  do {
    local_28 = local_28 + 1;
    puVar4 = PTR_VOICE_00_LEFT_RIGHT_800b1f50;
  } while (local_28 < 0xf0);
  do {
    PTR_VOICE_00_LEFT_RIGHT_800b1f50 = puVar4;
    if (param_2 == 0) {
      *(ushort *)(puVar4 + 0x1aa) = *(ushort *)(puVar4 + 0x1aa) & 0xffcf;
      uVar3 = *(ushort *)(puVar4 + 0x1ae);
      DAT_800b1f48 = 0;
      while( true ) {
        if ((uVar3 & 0x7ff) == (uVar1 & 0x7ff)) {
          return;
        }
        DAT_800b1f48 = DAT_800b1f48 + 1;
        if (5000 < DAT_800b1f48) break;
        uVar3 = *(ushort *)(PTR_VOICE_00_LEFT_RIGHT_800b1f50 + 0x1ae);
      }
      printf("SPU:T/O [%s]\n","wait (dmaf clear/W)");
      return;
    }
    uVar6 = param_2;
    if (0x40 < param_2) {
      uVar6 = 0x40;
    }
    iVar5 = 0;
    if (0 < (int)uVar6) {
      do {
        uVar2 = *param_1;
        param_1 = param_1 + 1;
        iVar5 = iVar5 + 2;
        *(undefined2 *)(puVar4 + 0x1a8) = uVar2;
      } while (iVar5 < (int)uVar6);
    }
    *(ushort *)(PTR_VOICE_00_LEFT_RIGHT_800b1f50 + 0x1aa) =
         *(ushort *)(PTR_VOICE_00_LEFT_RIGHT_800b1f50 + 0x1aa) & 0xffcf | 0x10;
    for (local_28 = 0; local_28 < 0xf0; local_28 = local_28 + 1) {
    }
    uVar3 = *(ushort *)(PTR_VOICE_00_LEFT_RIGHT_800b1f50 + 0x1ae);
    DAT_800b1f48 = 0;
    while ((uVar3 & 0x400) != 0) {
      DAT_800b1f48 = DAT_800b1f48 + 1;
      if (5000 < DAT_800b1f48) {
        printf("SPU:T/O [%s]\n","wait (wrdy H -> L)");
        break;
      }
      uVar3 = *(ushort *)(PTR_VOICE_00_LEFT_RIGHT_800b1f50 + 0x1ae);
    }
    for (local_28 = 0; local_28 < 0xf0; local_28 = local_28 + 1) {
    }
    for (local_28 = 0; local_28 < 0xf0; local_28 = local_28 + 1) {
    }
    param_2 = param_2 - uVar6;
    puVar4 = PTR_VOICE_00_LEFT_RIGHT_800b1f50;
  } while( true );
}

// FUN_8008a490 @ 8008a490
void FUN_8008a490(void)

{
  undefined *puVar1;
  int iVar2;
  int iStack_10;
  
  puVar1 = PTR_VOICE_00_LEFT_RIGHT_800b1f50;
  if (DAT_800b1f9c == 0) {
    for (iStack_10 = 0; iStack_10 < 0xf0; iStack_10 = iStack_10 + 1) {
    }
    for (iStack_10 = 0; iStack_10 < 0xf0; iStack_10 = iStack_10 + 1) {
    }
    for (iStack_10 = 0; iStack_10 < 0xf0; iStack_10 = iStack_10 + 1) {
    }
  }
  *(ushort *)(PTR_VOICE_00_LEFT_RIGHT_800b1f50 + 0x1aa) =
       *(ushort *)(PTR_VOICE_00_LEFT_RIGHT_800b1f50 + 0x1aa) & 0xffcf;
  if ((*(ushort *)(puVar1 + 0x1aa) & 0x30) != 0) {
    iVar2 = 1;
    do {
      if (0xf00 < iVar2) break;
      iVar2 = iVar2 + 1;
    } while ((*(ushort *)(puVar1 + 0x1aa) & 0x30) != 0);
  }
  if (DAT_800b1f84 == (code *)0x0) {
    DeliverEvent(0xf0000009,0x20);
  }
  else {
    (*DAT_800b1f84)();
  }
  return;
}

// FUN_8008a82c @ 8008a82c
undefined4 FUN_8008a82c(int param_1,uint param_2,uint param_3)

{
  ushort uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  ushort uVar5;
  undefined4 uVar6;
  
  if (param_1 == 1) {
    DAT_800b1f9c = 0;
    if (*(short *)(PTR_VOICE_00_LEFT_RIGHT_800b1f50 + 0x1a6) != DAT_800b1f4c) {
      iVar3 = 1;
      do {
        if (0xf00 < iVar3) {
          DAT_800b1f9c = 0;
          return 0xfffffffe;
        }
        iVar3 = iVar3 + 1;
      } while (*(short *)(PTR_VOICE_00_LEFT_RIGHT_800b1f50 + 0x1a6) != DAT_800b1f4c);
    }
    *(ushort *)(PTR_VOICE_00_LEFT_RIGHT_800b1f50 + 0x1aa) =
         *(ushort *)(PTR_VOICE_00_LEFT_RIGHT_800b1f50 + 0x1aa) & 0xffcf | 0x20;
  }
  else if (param_1 < 2) {
    if (param_1 == 0) {
      DAT_800b1f9c = 1;
      if (*(short *)(PTR_VOICE_00_LEFT_RIGHT_800b1f50 + 0x1a6) != DAT_800b1f4c) {
        iVar3 = 1;
        do {
          if (0xf00 < iVar3) {
            DAT_800b1f9c = 1;
            return 0xfffffffe;
          }
          iVar3 = iVar3 + 1;
        } while (*(short *)(PTR_VOICE_00_LEFT_RIGHT_800b1f50 + 0x1a6) != DAT_800b1f4c);
      }
      *(ushort *)(PTR_VOICE_00_LEFT_RIGHT_800b1f50 + 0x1aa) =
           *(ushort *)(PTR_VOICE_00_LEFT_RIGHT_800b1f50 + 0x1aa) | 0x30;
    }
  }
  else if (param_1 == 2) {
    DAT_800b1f4c = (short)(param_2 >> (DAT_800b1f74 & 0x1f));
    *(short *)(PTR_VOICE_00_LEFT_RIGHT_800b1f50 + 0x1a6) = DAT_800b1f4c;
  }
  else if (param_1 == 3) {
    uVar5 = 0x20;
    if (DAT_800b1f9c == 1) {
      uVar5 = 0x30;
    }
    iVar3 = 1;
    uVar1 = *(ushort *)(PTR_VOICE_00_LEFT_RIGHT_800b1f50 + 0x1aa);
    while ((uVar1 & 0x30) != uVar5) {
      if (0xf00 < iVar3) {
        return 0xfffffffe;
      }
      iVar3 = iVar3 + 1;
      uVar1 = *(ushort *)(PTR_VOICE_00_LEFT_RIGHT_800b1f50 + 0x1aa);
    }
    if (DAT_800b1f9c == 1) {
      uVar2 = *(uint *)PTR_SPU_DELAY_800b1f64;
      uVar4 = 0x22000000;
    }
    else {
      uVar2 = *(uint *)PTR_SPU_DELAY_800b1f64;
      uVar4 = 0x20000000;
    }
    *(uint *)PTR_SPU_DELAY_800b1f64 = uVar2 & 0xf0ffffff | uVar4;
    DAT_800b1fa4 = (param_3 >> 6) + (uint)((param_3 & 0x3f) != 0);
    DAT_800b1fa0 = param_2;
    *(uint *)PTR_DMA_SPU_MADR_800b1f54 = param_2;
    *(uint *)PTR_DMA_SPU_BCR_800b1f58 = DAT_800b1fa4 << 0x10 | 0x10;
    uVar6 = 0x1000201;
    if (DAT_800b1f9c == 1) {
      uVar6 = 0x1000200;
    }
    *(undefined4 *)PTR_DMA_SPU_CHCR_800b1f5c = uVar6;
  }
  return 0;
}

// FUN_8008aad4 @ 8008aad4
undefined4 FUN_8008aad4(undefined4 param_1,undefined4 param_2)

{
  if (DAT_800b1f68 == 0) {
    FUN_8008a82c(2,(uint)DAT_800b1f4c << (DAT_800b1f74 & 0x1f));
    FUN_8008a82c(1);
    FUN_8008a82c(3,param_1,param_2);
  }
  else {
    FUN_8008a14c(param_1,param_2);
  }
  return param_2;
}

// FUN_8008abc4 @ 8008abc4
void FUN_8008abc4(int param_1,uint param_2,int param_3)

{
  if (param_3 == 0) {
    *(short *)(PTR_VOICE_00_LEFT_RIGHT_800b1f50 + param_1 * 2) = (short)param_2;
  }
  else {
    *(short *)(PTR_VOICE_00_LEFT_RIGHT_800b1f50 + param_1 * 2) =
         (short)(param_2 >> (DAT_800b1f74 & 0x1f));
  }
  return;
}

// FUN_8008ac0c @ 8008ac0c
uint FUN_8008ac0c(int param_1,uint param_2)

{
  uint uVar1;
  
  if (DAT_800b1f70 != 0) {
    if (DAT_800b1f78 == 0) {
      trap(0x1c00);
    }
    if (param_2 % DAT_800b1f78 != 0) {
      param_2 = param_2 + DAT_800b1f78 & ~DAT_800b1f7c;
    }
  }
  uVar1 = param_2 >> (DAT_800b1f74 & 0x1f);
  if (param_1 != -2) {
    if (param_1 == -1) {
      param_2 = uVar1 & 0xffff;
    }
    else {
      *(short *)(PTR_VOICE_00_LEFT_RIGHT_800b1f50 + param_1 * 2) = (short)uVar1;
    }
  }
  return param_2;
}

// FUN_8008acec @ 8008acec
void FUN_8008acec(undefined4 param_1)

{
  DMACallback(4,param_1);
  return;
}

// FUN_8008ad10 @ 8008ad10
void FUN_8008ad10(void)

{
  if (DAT_800b1f44 == 1) {
    DAT_800b1f44 = 0;
    FUN_800619c4();
    DAT_800b1f84 = 0;
    DAT_800b1f88 = 0;
    FUN_8008acec(0);
    CloseEvent(DAT_800b1b34);
    DisableEvent(DAT_800b1b34);
    FUN_800619d4();
  }
  return;
}

// SpuInitMalloc @ 8008adcc
long SpuInitMalloc(long num,char *top)

{
  uint uVar1;
  long lVar2;
  
  uVar1 = DAT_800b1f74;
  if (num < 1) {
    lVar2 = S_M_INIT_OBJ_4C();
    return lVar2;
  }
  top[0] = '\x10';
  top[1] = '\x10';
  top[2] = '\0';
  top[3] = '@';
  DAT_800b1fac = 0;
  DAT_800b1fa8 = num;
  DAT_800b1fb0 = top;
  *(int *)(top + 4) = (0x10000 << (uVar1 & 0x1f)) + -0x1010;
  return num;
}

// S_M_INIT_OBJ_4C @ 8008ae18
void S_M_INIT_OBJ_4C(void)

{
  return;
}

// FUN_8008ae20 @ 8008ae20
uint FUN_8008ae20(uint param_1)

{
  uint uVar1;
  uint *puVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  
  iVar6 = 0;
  if (DAT_800b1ae4 == 0) {
    iVar9 = 0;
  }
  else {
    iVar9 = 0x10000 - DAT_800b1afc << (DAT_800b1f74 & 0x1f);
  }
  if ((param_1 & ~DAT_800b1f7c) != 0) {
    param_1 = param_1 + DAT_800b1f7c;
  }
  uVar7 = ((int)param_1 >> (DAT_800b1f74 & 0x1f)) << (DAT_800b1f74 & 0x1f);
  if ((*DAT_800b1fb0 & 0x40000000) == 0) {
    FUN_8008b0e8();
    puVar3 = DAT_800b1fb0;
    iVar8 = -1;
    if (0 < DAT_800b1fa8) {
      do {
        iVar8 = iVar6;
        if (((*puVar3 & 0x40000000) != 0) || (((*puVar3 & 0x80000000) != 0 && (uVar7 <= puVar3[1])))
           ) break;
        iVar6 = iVar6 + 1;
        puVar3 = puVar3 + 2;
        iVar8 = -1;
      } while (iVar6 < DAT_800b1fa8);
    }
  }
  else {
    iVar8 = 0;
  }
  uVar1 = 0xffffffff;
  if (iVar8 != -1) {
    puVar3 = DAT_800b1fb0 + iVar8 * 2;
    if ((*puVar3 & 0x40000000) == 0) {
      uVar1 = puVar3[1];
      if ((uVar7 < uVar1) && (DAT_800b1fac < DAT_800b1fa8)) {
        puVar2 = DAT_800b1fb0 + DAT_800b1fac * 2;
        uVar5 = *puVar2;
        uVar4 = puVar2[1];
        *puVar2 = uVar7 + *puVar3 | 0x80000000;
        puVar2[1] = uVar1 - uVar7;
        DAT_800b1fac = DAT_800b1fac + 1;
        puVar2[2] = uVar5;
        puVar2[3] = uVar4;
      }
      puVar3 = DAT_800b1fb0 + iVar8 * 2;
      puVar3[1] = uVar7;
      *puVar3 = *puVar3 & 0xfffffff;
      FUN_8008b0e8();
      uVar1 = DAT_800b1fb0[iVar8 * 2];
    }
    else {
      uVar1 = 0xffffffff;
      if ((iVar8 < DAT_800b1fa8) && (uVar1 = 0xffffffff, uVar7 <= puVar3[1] - iVar9)) {
        DAT_800b1fac = iVar8 + 1;
        puVar2 = DAT_800b1fb0 + DAT_800b1fac * 2;
        *puVar2 = (*puVar3 & 0xfffffff) + uVar7 | 0x40000000;
        puVar2[1] = puVar3[1] - uVar7;
        puVar3[1] = uVar7;
        *puVar3 = *puVar3 & 0xfffffff;
        FUN_8008b0e8();
        uVar1 = DAT_800b1fb0[iVar8 * 2];
      }
    }
  }
  return uVar1;
}

// FUN_8008b0e8 @ 8008b0e8
void FUN_8008b0e8(void)

{
  uint uVar1;
  uint *puVar2;
  uint *puVar3;
  uint *puVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  
  puVar3 = DAT_800b1fb0;
  iVar8 = 0;
  puVar4 = DAT_800b1fb0;
  if (-1 < DAT_800b1fac) {
    do {
      iVar5 = iVar8 + 1;
      if ((*puVar4 & 0x80000000) == 0) {
LAB_8008b1a0:
        puVar4 = puVar4 + 2;
        iVar8 = iVar8 + 1;
      }
      else {
        puVar2 = puVar3 + iVar5 * 2;
        while (uVar1 = *puVar2, puVar2 = puVar2 + 2, uVar1 == 0x2fffffff) {
          iVar5 = iVar5 + 1;
        }
        puVar2 = puVar3 + iVar5 * 2;
        if (((*puVar2 & 0x80000000) == 0) ||
           ((*puVar2 & 0xfffffff) != (*puVar4 & 0xfffffff) + puVar4[1])) goto LAB_8008b1a0;
        *puVar2 = 0x2fffffff;
        puVar4[1] = puVar4[1] + puVar2[1];
      }
    } while (iVar8 <= DAT_800b1fac);
  }
  iVar8 = DAT_800b1fac;
  iVar5 = 0;
  puVar3 = DAT_800b1fb0;
  if (-1 < DAT_800b1fac) {
    do {
      iVar5 = iVar5 + 1;
      if (puVar3[1] == 0) {
        *puVar3 = 0x2fffffff;
      }
      puVar3 = puVar3 + 2;
    } while (iVar5 <= iVar8);
  }
  puVar3 = DAT_800b1fb0;
  iVar8 = 0;
  puVar4 = DAT_800b1fb0;
  if (-1 < DAT_800b1fac) {
    do {
      iVar5 = DAT_800b1fac;
      if ((*puVar4 & 0x40000000) != 0) break;
      iVar6 = iVar8 + 1;
      if (iVar6 <= DAT_800b1fac) {
        puVar2 = puVar3 + iVar6 * 2;
        do {
          uVar1 = *puVar2;
          if ((uVar1 & 0x40000000) != 0) break;
          uVar7 = *puVar4;
          iVar6 = iVar6 + 1;
          if ((uVar1 & 0xfffffff) < (uVar7 & 0xfffffff)) {
            *puVar4 = uVar1;
            uVar1 = puVar4[1];
            puVar4[1] = puVar2[1];
            *puVar2 = uVar7;
            puVar2[1] = uVar1;
          }
          puVar2 = puVar2 + 2;
        } while (iVar6 <= iVar5);
      }
      iVar8 = iVar8 + 1;
      puVar4 = puVar4 + 2;
    } while (iVar8 <= DAT_800b1fac);
  }
  iVar8 = 0;
  puVar3 = DAT_800b1fb0;
  if (-1 < DAT_800b1fac) {
    do {
      if ((*puVar3 & 0x40000000) != 0) break;
      if (*puVar3 == 0x2fffffff) {
        puVar4 = DAT_800b1fb0 + DAT_800b1fac * 2;
        *puVar3 = *puVar4;
        DAT_800b1fac = iVar8;
        puVar3[1] = puVar4[1];
        break;
      }
      iVar8 = iVar8 + 1;
      puVar3 = puVar3 + 2;
    } while (iVar8 <= DAT_800b1fac);
  }
  puVar3 = DAT_800b1fb0;
  iVar8 = DAT_800b1fac + -1;
  if (-1 < iVar8) {
    puVar4 = DAT_800b1fb0 + iVar8 * 2;
    do {
      if ((*puVar4 & 0x80000000) == 0) {
        return;
      }
      *puVar4 = *puVar4 & 0xfffffff | 0x40000000;
      iVar5 = DAT_800b1fac * 2;
      iVar6 = iVar8 + -1;
      DAT_800b1fac = iVar8;
      puVar4[1] = puVar4[1] + puVar3[iVar5 + 1];
      puVar4 = puVar4 + -2;
      iVar8 = iVar6;
    } while (-1 < iVar6);
  }
  return;
}

// SpuFree @ 8008b3e8
void SpuFree(ulong addr)

{
  uint *puVar1;
  int iVar2;
  
  iVar2 = 0;
  if (0 < DAT_800b1fa8) {
    puVar1 = DAT_800b1fb0;
    do {
      if ((*puVar1 & 0x40000000) != 0) break;
      iVar2 = iVar2 + 1;
      if (*puVar1 == addr) {
        *puVar1 = addr | 0x80000000;
        S_M_F_OBJ_64();
        return;
      }
      puVar1 = puVar1 + 2;
    } while (iVar2 < DAT_800b1fa8);
  }
  FUN_8008b0e8();
  return;
}

// S_M_F_OBJ_64 @ 8008b44c
void S_M_F_OBJ_64(void)

{
  FUN_8008b0e8();
  return;
}

// FUN_8008b464 @ 8008b464
void FUN_8008b464(undefined4 param_1,undefined4 param_2)

{
  FUN_8008b488(param_1,param_2,0xca,0xcb);
  return;
}

// FUN_8008b488 @ 8008b488
uint FUN_8008b488(int param_1,uint param_2,int param_3,int param_4)

{
  ushort uVar1;
  ushort *puVar2;
  ushort *puVar3;
  uint uVar4;
  
  puVar3 = (ushort *)(PTR_VOICE_00_LEFT_RIGHT_800b1f50 + param_4 * 2);
  puVar2 = (ushort *)(PTR_VOICE_00_LEFT_RIGHT_800b1f50 + param_3 * 2);
  uVar4 = (uint)*puVar2 | (*puVar3 & 0xff) << 0x10;
  uVar1 = (ushort)(param_2 >> 0x10);
  if (param_1 == 0) {
    uVar4 = uVar4 & ~(param_2 & 0xffffff);
    *puVar2 = *puVar2 & ~(ushort)param_2;
    uVar1 = *puVar3 & ~(uVar1 & 0xff);
  }
  else {
    if (param_1 != 1) {
      return uVar4;
    }
    uVar4 = uVar4 | param_2 & 0xffffff;
    *puVar2 = *puVar2 | (ushort)param_2;
    uVar1 = *puVar3 | uVar1 & 0xff;
  }
  *puVar3 = uVar1;
  return uVar4;
}

// FUN_8008b53c @ 8008b53c
undefined4 FUN_8008b53c(int param_1)

{
  int iVar1;
  ushort uVar2;
  
  if (param_1 == 0) {
    DAT_800b1ae0 = 0;
    uVar2 = *(ushort *)(PTR_VOICE_00_LEFT_RIGHT_800b1f50 + 0x1aa) & 0xff7f;
  }
  else {
    if (param_1 != 1) {
      return DAT_800b1ae0;
    }
    if ((DAT_800b1ae4 == 1) || (iVar1 = FUN_8008b67c(DAT_800b1afc), iVar1 == 0)) {
      uVar2 = *(ushort *)(PTR_VOICE_00_LEFT_RIGHT_800b1f50 + 0x1aa) | 0x80;
      DAT_800b1ae0 = 1;
    }
    else {
      DAT_800b1ae0 = 0;
      uVar2 = *(ushort *)(PTR_VOICE_00_LEFT_RIGHT_800b1f50 + 0x1aa) & 0xff7f;
    }
  }
  *(ushort *)(PTR_VOICE_00_LEFT_RIGHT_800b1f50 + 0x1aa) = uVar2;
  return DAT_800b1ae0;
}

// FUN_8008b67c @ 8008b67c
undefined4 FUN_8008b67c(int param_1)

{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  
  uVar2 = param_1 << (DAT_800b1f74 & 0x1f);
  puVar3 = DAT_800b1fb0;
  do {
    uVar1 = *puVar3;
    if ((uVar1 & 0x80000000) == 0) {
      if ((uVar1 & 0x40000000) != 0) {
        return 0;
      }
      if (uVar2 <= (uVar1 & 0xfffffff)) {
        return 1;
      }
      if (uVar2 < (uVar1 & 0xfffffff) + puVar3[1]) {
        return 1;
      }
    }
    puVar3 = puVar3 + 2;
  } while( true );
}

// FUN_8008b6f4 @ 8008b6f4
undefined4 FUN_8008b6f4(uint *param_1)

{
  bool bVar1;
  undefined1 uVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  int iVar7;
  undefined4 uVar8;
  undefined *puVar9;
  uint *puVar10;
  uint uVar11;
  uint uVar12;
  uint local_80;
  short local_7c;
  short local_7a;
  undefined2 local_6e;
  short local_68;
  short local_66;
  short local_64;
  short local_62;
  short local_5c;
  short local_5a;
  short local_48;
  short local_46;
  short local_44;
  short local_42;
  uint local_38;
  
  bVar1 = false;
  bVar4 = false;
  bVar5 = false;
  uVar12 = *param_1;
  bVar6 = false;
  bVar3 = uVar12 == 0;
  local_80 = 0;
  if ((bVar3) || ((uVar12 & 1) != 0)) {
    uVar11 = param_1[1];
    bVar1 = (uVar11 & 0x100) != 0;
    if (bVar1) {
      uVar11 = uVar11 & 0xfffffeff;
    }
    if (uVar11 < 10) {
      iVar7 = FUN_8008b67c((&DAT_800b1fb4)[uVar11]);
      bVar4 = true;
      if (iVar7 == 0) {
        puVar10 = &local_80;
        iVar7 = 0x43;
        DAT_800b1afc = (&DAT_800b1fb4)[uVar11];
        puVar9 = &DAT_800b2004 + uVar11 * 0x44;
        do {
          uVar2 = *puVar9;
          puVar9 = puVar9 + 1;
          iVar7 = iVar7 + -1;
          *(undefined1 *)puVar10 = uVar2;
          puVar10 = (uint *)((int)puVar10 + 1);
        } while (iVar7 != -1);
        DAT_800b1aec = uVar11;
        if (uVar11 == 7) {
          DAT_800b1af8 = 0x7f;
          DAT_800b1af4 = 0x7f;
        }
        else if (uVar11 == 8) {
          DAT_800b1af8 = 0;
          DAT_800b1af4 = 0x7f;
        }
        else {
          DAT_800b1af8 = 0;
          DAT_800b1af4 = 0;
        }
        goto LAB_8008b870;
      }
    }
    uVar8 = 0xffffffff;
  }
  else {
LAB_8008b870:
    if ((bVar3) || ((uVar12 & 8) != 0)) {
      if (((int)DAT_800b1aec < 9) && (6 < (int)DAT_800b1aec)) {
        bVar5 = true;
        if (!bVar4) {
          puVar10 = &local_80;
          iVar7 = 0x43;
          puVar9 = &DAT_800b2004 + DAT_800b1aec * 0x44;
          do {
            uVar2 = *puVar9;
            puVar9 = puVar9 + 1;
            iVar7 = iVar7 + -1;
            *(undefined1 *)puVar10 = uVar2;
            puVar10 = (uint *)((int)puVar10 + 1);
          } while (iVar7 != -1);
          local_80 = 0xc011c00;
        }
        DAT_800b1af4 = param_1[3];
        local_68 = (short)((int)(DAT_800b1af4 * 0x2000) / 0x7f) - local_7c;
        local_46 = (short)((int)(DAT_800b1af4 * 0x1000) / 0x7f);
        local_66 = local_46 - local_7a;
        local_5c = local_46 + local_5a;
        local_64 = local_46 + local_62;
        local_48 = local_46 + local_44;
        local_46 = local_46 + local_42;
      }
      else {
        DAT_800b1af4 = 0;
      }
    }
    if ((bVar3) || ((uVar12 & 0x10) != 0)) {
      if (((int)DAT_800b1aec < 9) && (6 < (int)DAT_800b1aec)) {
        bVar6 = true;
        if (!bVar4) {
          puVar10 = &local_80;
          if (bVar5) {
            local_80 = local_80 | 0x80;
          }
          else {
            iVar7 = 0x43;
            puVar9 = &DAT_800b2004 + DAT_800b1aec * 0x44;
            do {
              uVar2 = *puVar9;
              puVar9 = puVar9 + 1;
              iVar7 = iVar7 + -1;
              *(undefined1 *)puVar10 = uVar2;
              puVar10 = (uint *)((int)puVar10 + 1);
            } while (iVar7 != -1);
            local_80 = 0x80;
          }
        }
        DAT_800b1af8 = param_1[4];
        local_6e = (undefined2)((int)(DAT_800b1af8 * 0x8100) / 0x7f);
      }
      else {
        DAT_800b1af8 = 0;
      }
    }
    if (bVar4) {
      local_38 = *(ushort *)(PTR_VOICE_00_LEFT_RIGHT_800b1f50 + 0x1aa) >> 7 & 1;
      if ((*(ushort *)(PTR_VOICE_00_LEFT_RIGHT_800b1f50 + 0x1aa) >> 7 & 1) != 0) {
        *(ushort *)(PTR_VOICE_00_LEFT_RIGHT_800b1f50 + 0x1aa) =
             *(ushort *)(PTR_VOICE_00_LEFT_RIGHT_800b1f50 + 0x1aa) & 0xff7f;
      }
      puVar9 = PTR_VOICE_00_LEFT_RIGHT_800b1f50;
      *(undefined2 *)(PTR_VOICE_00_LEFT_RIGHT_800b1f50 + 0x184) = 0;
      *(undefined2 *)(puVar9 + 0x186) = 0;
      DAT_800b1af0 = 0;
      DAT_800b1af2 = 0;
    }
    else {
      if ((bVar3) || ((uVar12 & 2) != 0)) {
        *(short *)(PTR_VOICE_00_LEFT_RIGHT_800b1f50 + 0x184) = (short)param_1[2];
        DAT_800b1af0 = (undefined2)param_1[2];
      }
      if ((bVar3) || ((uVar12 & 4) != 0)) {
        *(undefined2 *)(PTR_VOICE_00_LEFT_RIGHT_800b1f50 + 0x186) =
             *(undefined2 *)((int)param_1 + 10);
        DAT_800b1af2 = *(undefined2 *)((int)param_1 + 10);
      }
    }
    if (((bVar4) || (bVar5)) || (bVar6)) {
      _spu_setReverbAttr(&local_80);
    }
    if (bVar1) {
      FUN_8008c154(DAT_800b1aec);
    }
    if (bVar4) {
      FUN_8008abc4(0xd1,DAT_800b1afc,0);
      if (local_38 == 0) {
        return 0;
      }
      *(ushort *)(PTR_VOICE_00_LEFT_RIGHT_800b1f50 + 0x1aa) =
           *(ushort *)(PTR_VOICE_00_LEFT_RIGHT_800b1f50 + 0x1aa) | 0x80;
    }
    uVar8 = 0;
  }
  return uVar8;
}

// _spu_setReverbAttr @ 8008bc04
void _spu_setReverbAttr(uint *param_1)

{
  bool bVar1;
  uint uVar2;
  
  uVar2 = *param_1;
  bVar1 = uVar2 == 0;
  if ((bVar1) || ((uVar2 & 1) != 0)) {
    *(short *)(PTR_VOICE_00_LEFT_RIGHT_800b1f50 + 0x1c0) = (short)param_1[1];
  }
  if ((bVar1) || ((uVar2 & 2) != 0)) {
    *(undefined2 *)(PTR_VOICE_00_LEFT_RIGHT_800b1f50 + 0x1c2) = *(undefined2 *)((int)param_1 + 6);
  }
  if ((bVar1) || ((uVar2 & 4) != 0)) {
    *(short *)(PTR_VOICE_00_LEFT_RIGHT_800b1f50 + 0x1c4) = (short)param_1[2];
  }
  if ((bVar1) || ((uVar2 & 8) != 0)) {
    *(undefined2 *)(PTR_VOICE_00_LEFT_RIGHT_800b1f50 + 0x1c6) = *(undefined2 *)((int)param_1 + 10);
  }
  if ((bVar1) || ((uVar2 & 0x10) != 0)) {
    *(short *)(PTR_VOICE_00_LEFT_RIGHT_800b1f50 + 0x1c8) = (short)param_1[3];
  }
  if ((bVar1) || ((uVar2 & 0x20) != 0)) {
    *(undefined2 *)(PTR_VOICE_00_LEFT_RIGHT_800b1f50 + 0x1ca) = *(undefined2 *)((int)param_1 + 0xe);
  }
  if ((bVar1) || ((uVar2 & 0x40) != 0)) {
    *(short *)(PTR_VOICE_00_LEFT_RIGHT_800b1f50 + 0x1cc) = (short)param_1[4];
  }
  if ((bVar1) || ((uVar2 & 0x80) != 0)) {
    *(undefined2 *)(PTR_VOICE_00_LEFT_RIGHT_800b1f50 + 0x1ce) = *(undefined2 *)((int)param_1 + 0x12)
    ;
  }
  if ((bVar1) || ((uVar2 & 0x100) != 0)) {
    *(short *)(PTR_VOICE_00_LEFT_RIGHT_800b1f50 + 0x1d0) = (short)param_1[5];
  }
  if ((bVar1) || ((uVar2 & 0x200) != 0)) {
    *(undefined2 *)(PTR_VOICE_00_LEFT_RIGHT_800b1f50 + 0x1d2) = *(undefined2 *)((int)param_1 + 0x16)
    ;
  }
  if ((bVar1) || ((uVar2 & 0x400) != 0)) {
    *(short *)(PTR_VOICE_00_LEFT_RIGHT_800b1f50 + 0x1d4) = (short)param_1[6];
  }
  if ((bVar1) || ((uVar2 & 0x800) != 0)) {
    *(undefined2 *)(PTR_VOICE_00_LEFT_RIGHT_800b1f50 + 0x1d6) = *(undefined2 *)((int)param_1 + 0x1a)
    ;
  }
  if ((bVar1) || ((uVar2 & 0x1000) != 0)) {
    *(short *)(PTR_VOICE_00_LEFT_RIGHT_800b1f50 + 0x1d8) = (short)param_1[7];
  }
  if ((bVar1) || ((uVar2 & 0x2000) != 0)) {
    *(undefined2 *)(PTR_VOICE_00_LEFT_RIGHT_800b1f50 + 0x1da) = *(undefined2 *)((int)param_1 + 0x1e)
    ;
  }
  if ((bVar1) || ((uVar2 & 0x4000) != 0)) {
    *(short *)(PTR_VOICE_00_LEFT_RIGHT_800b1f50 + 0x1dc) = (short)param_1[8];
  }
  if ((bVar1) || ((uVar2 & 0x8000) != 0)) {
    *(undefined2 *)(PTR_VOICE_00_LEFT_RIGHT_800b1f50 + 0x1de) = *(undefined2 *)((int)param_1 + 0x22)
    ;
  }
  if ((bVar1) || ((uVar2 & 0x10000) != 0)) {
    *(short *)(PTR_VOICE_00_LEFT_RIGHT_800b1f50 + 0x1e0) = (short)param_1[9];
  }
  if ((bVar1) || ((uVar2 & 0x20000) != 0)) {
    *(undefined2 *)(PTR_VOICE_00_LEFT_RIGHT_800b1f50 + 0x1e2) = *(undefined2 *)((int)param_1 + 0x26)
    ;
  }
  if ((bVar1) || ((uVar2 & 0x40000) != 0)) {
    *(short *)(PTR_VOICE_00_LEFT_RIGHT_800b1f50 + 0x1e4) = (short)param_1[10];
  }
  if ((bVar1) || ((uVar2 & 0x80000) != 0)) {
    *(undefined2 *)(PTR_VOICE_00_LEFT_RIGHT_800b1f50 + 0x1e6) = *(undefined2 *)((int)param_1 + 0x2a)
    ;
  }
  if ((bVar1) || ((uVar2 & 0x100000) != 0)) {
    *(short *)(PTR_VOICE_00_LEFT_RIGHT_800b1f50 + 0x1e8) = (short)param_1[0xb];
  }
  if ((bVar1) || ((uVar2 & 0x200000) != 0)) {
    *(undefined2 *)(PTR_VOICE_00_LEFT_RIGHT_800b1f50 + 0x1ea) = *(undefined2 *)((int)param_1 + 0x2e)
    ;
  }
  if ((bVar1) || ((uVar2 & 0x400000) != 0)) {
    *(short *)(PTR_VOICE_00_LEFT_RIGHT_800b1f50 + 0x1ec) = (short)param_1[0xc];
  }
  if ((bVar1) || ((uVar2 & 0x800000) != 0)) {
    *(undefined2 *)(PTR_VOICE_00_LEFT_RIGHT_800b1f50 + 0x1ee) = *(undefined2 *)((int)param_1 + 0x32)
    ;
  }
  if ((bVar1) || ((uVar2 & 0x1000000) != 0)) {
    *(short *)(PTR_VOICE_00_LEFT_RIGHT_800b1f50 + 0x1f0) = (short)param_1[0xd];
  }
  if ((bVar1) || ((uVar2 & 0x2000000) != 0)) {
    *(undefined2 *)(PTR_VOICE_00_LEFT_RIGHT_800b1f50 + 0x1f2) = *(undefined2 *)((int)param_1 + 0x36)
    ;
  }
  if ((bVar1) || ((uVar2 & 0x4000000) != 0)) {
    *(short *)(PTR_VOICE_00_LEFT_RIGHT_800b1f50 + 500) = (short)param_1[0xe];
  }
  if ((bVar1) || ((uVar2 & 0x8000000) != 0)) {
    *(undefined2 *)(PTR_VOICE_00_LEFT_RIGHT_800b1f50 + 0x1f6) = *(undefined2 *)((int)param_1 + 0x3a)
    ;
  }
  if ((bVar1) || ((uVar2 & 0x10000000) != 0)) {
    *(short *)(PTR_VOICE_00_LEFT_RIGHT_800b1f50 + 0x1f8) = (short)param_1[0xf];
  }
  if ((bVar1) || ((uVar2 & 0x20000000) != 0)) {
    *(undefined2 *)(PTR_VOICE_00_LEFT_RIGHT_800b1f50 + 0x1fa) = *(undefined2 *)((int)param_1 + 0x3e)
    ;
  }
  if ((bVar1) || ((uVar2 & 0x40000000) != 0)) {
    *(short *)(PTR_VOICE_00_LEFT_RIGHT_800b1f50 + 0x1fc) = (short)param_1[0x10];
  }
  if ((bVar1) || ((int)uVar2 < 0)) {
    *(undefined2 *)(PTR_VOICE_00_LEFT_RIGHT_800b1f50 + 0x1fe) = *(undefined2 *)((int)param_1 + 0x42)
    ;
  }
  return;
}

// FUN_8008c0d4 @ 8008c0d4
undefined4 FUN_8008c0d4(uint *param_1)

{
  uint uVar1;
  
  uVar1 = *param_1;
  if ((uVar1 == 0) || ((uVar1 & 2) != 0)) {
    *(short *)(PTR_VOICE_00_LEFT_RIGHT_800b1f50 + 0x184) = (short)param_1[2];
    DAT_800b1af0 = (undefined2)param_1[2];
  }
  if ((uVar1 == 0) || ((uVar1 & 4) != 0)) {
    *(undefined2 *)(PTR_VOICE_00_LEFT_RIGHT_800b1f50 + 0x186) = *(undefined2 *)((int)param_1 + 10);
    DAT_800b1af2 = *(undefined2 *)((int)param_1 + 10);
  }
  return 0;
}

// FUN_8008c154 @ 8008c154
undefined4 FUN_8008c154(uint param_1)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int local_28;
  
  local_28 = 0;
  if (param_1 < 10) {
    iVar4 = FUN_8008b67c((&DAT_800b1fb4)[param_1]);
    iVar3 = DAT_800b1f68;
    if (iVar4 == 0) {
      if (param_1 == 0) {
        uVar6 = 0x10 << (DAT_800b1f74 & 0x1f);
        iVar4 = 0xfff0 << (DAT_800b1f74 & 0x1f);
      }
      else {
        iVar4 = (&DAT_800b1fb4)[param_1];
        uVar6 = 0x10000 - iVar4 << (DAT_800b1f74 & 0x1f);
        iVar4 = iVar4 << (DAT_800b1f74 & 0x1f);
      }
      bVar1 = DAT_800b1f68 == 1;
      if (bVar1) {
        DAT_800b1f68 = 0;
      }
      bVar2 = true;
      if (DAT_800b1f84 != 0) {
        local_28 = DAT_800b1f84;
        DAT_800b1f84 = 0;
      }
      do {
        if (uVar6 < 0x401) {
          bVar2 = false;
          uVar5 = uVar6;
        }
        else {
          uVar5 = 0x400;
        }
        FUN_8008a82c(2,iVar4);
        FUN_8008a82c(1);
        FUN_8008a82c(3,&DAT_800b1b44,uVar5);
        uVar6 = uVar6 - 0x400;
        iVar4 = iVar4 + 0x400;
        WaitEvent(DAT_800b1b34);
      } while (bVar2);
      if (bVar1) {
        DAT_800b1f68 = iVar3;
      }
      if (local_28 == 0) {
        return 0;
      }
      DAT_800b1f84 = local_28;
      return 0;
    }
  }
  return 0xffffffff;
}
