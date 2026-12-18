// src/system/Libc.c - System / PsyQ runtime support
// SLUS_007.47 (Resident Evil Director's Cut DualShock, PS1 NTSC-U) - Ghidra decompilation
// Author:  Mohammed Taher
// https://github.com/mohammedtaher991/Resident-Evil-1-PS1-Director-s-Cut-DualShock-Decompilation
// 74 functions
// Addresses are virtual addresses in the loaded program (base 0x80010000).

// memclr @ 80023ec4
/* [game] Zero-fills param_2 words at param_1. The engine's memclr (renamed from the PC EffectSystem
   helper of the same name). */

void memclr(undefined4 *param_1,int param_2)

{
  for (; param_2 != 0; param_2 = param_2 + -1) {
    *param_1 = 0;
    param_1 = param_1 + 1;
  }
  return;
}

// MemCopy @ 8005a284
/* [game] Tiny forward byte copy (count bytes from param_2 to param_1). */

void MemCopy(undefined1 *param_1,undefined1 *param_2,int param_3)

{
  undefined1 uVar1;
  
  for (; 0 < param_3; param_3 = param_3 + -1) {
    uVar1 = *param_2;
    param_2 = param_2 + 1;
    *param_1 = uVar1;
    param_1 = param_1 + 1;
  }
  return;
}

// memclr32 @ 8005e364
/* [game] Zero-fills the dword range [param_1, param_2); the engine's 32-bit memclr. */

void memclr32(undefined4 *param_1,undefined4 *param_2)

{
  do {
    *param_1 = 0;
    param_1 = param_1 + 1;
  } while (param_1 < param_2);
  return;
}

// __main @ 80061880
/* [library (PsyQ-named)] Empty C runtime hook; retained so the startup chain matches the PsyQ CRT
   layout. */

void __main(void)

{
  return;
}

// start @ 80061888
/* WARNING: Control flow encountered bad instruction data */
/* [library (PsyQ-named)] PS-X EXE entry point at 0x80061888. Clears BSS 0x800B2360-0x800BEC10,
   initialises the heap (0x800BEC14, size 0x1393F0), calls main(), then trap(1). */

void start(void)

{
  undefined4 *puVar1;
  undefined4 unaff_retaddr;
  
  puVar1 = &DAT_800b2360;
  do {
    *puVar1 = 0;
    puVar1 = puVar1 + 1;
  } while (puVar1 < &UNK_800bec10);
  DAT_800b2360 = unaff_retaddr;
  InitHeap((ulong *)&DAT_800bec14,(DAT_80061938 - DAT_800b1914) - 0xbec10);
  main();
  trap(1);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

// stup1 @ 800618ac
/* WARNING: Control flow encountered bad instruction data */

void stup1(void)

{
  undefined4 unaff_retaddr;
  
  DAT_800b2360 = unaff_retaddr;
  InitHeap((ulong *)&DAT_800bec14,(DAT_80061938 - DAT_800b1914) - 0xbec10);
  main();
  trap(1);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

// stup0 @ 80061928
/* WARNING: Control flow encountered bad instruction data */

void stup0(void)

{
  main();
  trap(1);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

// open @ 800619e4
void open(void)

{
  (*(code *)&SUB_000000b0)();
  return;
}

// read @ 800619f4
void read(void)

{
  (*(code *)&SUB_000000b0)();
  return;
}

// write @ 80061a04
void write(void)

{
  (*(code *)&SUB_000000b0)();
  return;
}

// close @ 80061a14
void close(void)

{
  (*(code *)&SUB_000000b0)();
  return;
}

// format @ 80061a24
void format(void)

{
  (*(code *)&SUB_000000b0)();
  return;
}

// nextfile @ 80061a34
void nextfile(void)

{
  (*(code *)&SUB_000000b0)();
  return;
}

// rename @ 80061a44
void rename(void)

{
  (*(code *)&SUB_000000b0)();
  return;
}

// FUN_80061a54 @ 80061a54
/* Possible A94.OBJ/GetGp */

undefined * FUN_80061a54(void)

{
  return &DAT_800b235c;
}

// FUN_80061a64 @ 80061a64
undefined4 FUN_80061a64(uint param_1,undefined2 param_2,uint param_3)

{
  undefined *puVar1;
  undefined4 uVar2;
  ushort uVar3;
  
  puVar1 = PTR_TMR_DOTCLOCK_VAL_80098d24;
  param_1 = param_1 & 0xffff;
  uVar3 = 0x48;
  if (param_1 < 3) {
    *(undefined2 *)(PTR_TMR_DOTCLOCK_VAL_80098d24 + param_1 * 0x10 + 4) = 0;
    *(undefined2 *)(puVar1 + param_1 * 0x10 + 8) = param_2;
    if (param_1 < 2) {
      if ((param_3 & 0x10) != 0) {
        uVar3 = 0x49;
      }
      if ((param_3 & 1) == 0) {
        uVar3 = uVar3 | 0x100;
      }
    }
    else if ((param_1 == 2) && ((param_3 & 1) == 0)) {
      uVar3 = 0x248;
    }
    uVar2 = 1;
    if ((param_3 & 0x1000) != 0) {
      uVar3 = uVar3 | 0x10;
    }
    *(ushort *)(PTR_TMR_DOTCLOCK_VAL_80098d24 + param_1 * 0x10 + 4) = uVar3;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}

// FUN_80061b38 @ 80061b38
bool FUN_80061b38(uint param_1)

{
  *(uint *)(PTR_I_STAT_80098d20 + 4) =
       *(uint *)(PTR_I_STAT_80098d20 + 4) | *(uint *)(&DAT_80098d28 + (param_1 & 0xffff) * 4);
  return (param_1 & 0xffff) < 3;
}

// FUN_80061b9c @ 80061b9c
bool FUN_80061b9c(uint param_1)

{
  param_1 = param_1 & 0xffff;
  if (param_1 < 3) {
    *(undefined2 *)(PTR_TMR_DOTCLOCK_VAL_80098d24 + param_1 * 0x10) = 0;
  }
  return param_1 < 3;
}

// FUN_80061bd4 @ 80061bd4
undefined4 FUN_80061bd4(char *param_1,undefined4 param_2)

{
  char cVar1;
  bool bVar2;
  int in_zero;
  int iVar3;
  undefined4 uVar4;
  char *pcVar5;
  int *piVar6;
  char *pcVar7;
  int *piVar8;
  
  pcVar7 = &DAT_800b2958;
  cVar1 = *param_1;
  pcVar5 = param_1;
  while (':' < cVar1) {
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
    *pcVar7 = cVar1;
    pcVar7 = pcVar7 + 1;
    cVar1 = *pcVar5;
  }
  *pcVar7 = '\0';
  piVar8 = *(int **)(in_zero + 0x150);
  piVar6 = piVar8 + (*(uint *)(in_zero + 0x154) / 0x50) * 0x14;
  for (; piVar8 < piVar6; piVar8 = piVar8 + 0x14) {
    if ((*piVar8 != 0) && (iVar3 = strcmp(), iVar3 == 0)) {
      DAT_800b2950 = piVar8[0xd];
      bVar2 = true;
      goto LAB_80061ca4;
    }
  }
  bVar2 = false;
LAB_80061ca4:
  uVar4 = 0;
  if (bVar2) {
    piVar8 = *(int **)(in_zero + 0x150);
    piVar6 = piVar8 + (*(uint *)(in_zero + 0x154) / 0x50) * 0x14;
    for (; piVar8 < piVar6; piVar8 = piVar8 + 0x14) {
      if ((*piVar8 != 0) && (iVar3 = strcmp(), iVar3 == 0)) {
        piVar8[0xd] = (int)FUN_80061d70;
        break;
      }
    }
    uVar4 = firstfile(param_1,param_2);
  }
  return uVar4;
}

// FUN_80061d70 @ 80061d70
void FUN_80061d70(int *param_1,undefined4 param_2,undefined4 param_3)

{
  code *pcVar1;
  int in_zero;
  int iVar2;
  int *piVar3;
  int *piVar4;
  
  if (*param_1 == 0) {
    *param_1 = 1;
  }
  pcVar1 = DAT_800b2950;
  piVar4 = *(int **)(in_zero + 0x150);
  piVar3 = piVar4 + (*(uint *)(in_zero + 0x154) / 0x50) * 0x14;
  do {
    if (piVar3 <= piVar4) {
LAB_80061e34:
      (*DAT_800b2950)(param_1,param_2,param_3);
      return;
    }
    if ((*piVar4 != 0) && (iVar2 = strcmp(), iVar2 == 0)) {
      piVar4[0xd] = (int)pcVar1;
      goto LAB_80061e34;
    }
    piVar4 = piVar4 + 0x14;
  } while( true );
}

// firstfile @ 80061e74
void firstfile(void)

{
  (*(code *)&SUB_000000b0)();
  return;
}

// strcmp @ 80061e84
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strcmp(void)

{
  int iVar1;
  
  iVar1 = (*(code *)&LAB_000000a0)();
  return iVar1;
}

// strcpy @ 80061e94
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strcpy(void)

{
  char *pcVar1;
  
  pcVar1 = (char *)(*(code *)&LAB_000000a0)();
  return pcVar1;
}

// memset @ 80061ea4
void * memset(uchar *param_1,uchar param_2,int param_3)

{
  void *pvVar1;
  
  pvVar1 = (void *)(*(code *)&LAB_000000a0)();
  return pvVar1;
}

// rand @ 80061eb4
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int rand(void)

{
  int iVar1;
  
  iVar1 = (*(code *)&LAB_000000a0)();
  return iVar1;
}

// srand @ 80061ec4
void srand(uint param_1)

{
  (*(code *)&LAB_000000a0)();
  return;
}

// printf @ 80061ed4
int printf(char *fmt,...)

{
  int iVar1;
  
  iVar1 = (*(code *)&LAB_000000a0)();
  return iVar1;
}

// sprintf @ 80061ee4
int sprintf(char *buffer,char *fmt,...)

{
  uint *puVar1;
  char *pcVar2;
  void *pvVar3;
  char *pcVar4;
  uchar *puVar5;
  byte bVar6;
  uint uVar7;
  uint in_a2;
  undefined4 in_a3;
  uint uVar8;
  byte *pbVar9;
  int iVar10;
  char *local_res4;
  uint local_res8;
  undefined4 local_resc;
  byte local_39;
  undefined4 local_38;
  uint local_34;
  uint local_30;
  uint *local_28;
  
  iVar10 = 0;
  bVar6 = *fmt;
  puVar1 = &local_res8;
  local_res8 = in_a2;
  local_resc = in_a3;
  while (bVar6 != 0) {
    local_28 = puVar1;
    if (bVar6 != 0x25) {
SPRINTF_OBJ_764:
      buffer[iVar10] = bVar6;
      iVar10 = SPRINTF_OBJ_804();
      return iVar10;
    }
    local_38 = DAT_80098d40;
    local_34 = DAT_80098d44;
    local_30 = DAT_80098d48;
    local_res4 = fmt;
    while( true ) {
      while( true ) {
        while( true ) {
          while( true ) {
            while( true ) {
              pcVar4 = local_res4;
              pcVar2 = local_res4 + 1;
              uVar7 = (uint)(byte)local_res4[1];
              if (uVar7 != 0x2d) break;
              local_38 = local_38 | 1;
              local_res4 = pcVar2;
            }
            if (uVar7 != 0x2b) break;
            local_38 = local_38 | 2;
            local_res4 = pcVar2;
          }
          if (uVar7 != 0x20) break;
          local_38._0_2_ = CONCAT11(local_res4[1],(byte)local_38);
          local_res4 = pcVar2;
        }
        if (uVar7 != 0x23) break;
        local_38 = local_38 | 4;
        local_res4 = pcVar2;
      }
      if (uVar7 != 0x30) break;
      local_38 = local_38 | 8;
      local_res4 = pcVar2;
    }
    if (uVar7 == 0x2a) {
      local_28 = puVar1 + 1;
      local_34 = *puVar1;
      if ((int)local_34 < 0) {
        local_34 = -local_34;
        local_38 = local_38 | 1;
      }
      iVar10 = SPRINTF_OBJ_1C0(local_res4,local_res4[2]);
      return iVar10;
    }
    while (local_res4 = pcVar2, pcVar2 = local_res4, uVar7 - 0x30 < 10) {
      local_34 = local_34 * 10 + -0x30 + uVar7;
      pcVar2 = local_res4 + 1;
      uVar7 = (uint)(byte)local_res4[1];
    }
    if (uVar7 == 0x2e) {
      uVar7 = (uint)(byte)local_res4[1];
      pcVar4 = local_res4;
      if (uVar7 == 0x2a) {
        local_28 = puVar1 + 1;
        local_30 = *puVar1;
        iVar10 = SPRINTF_OBJ_260(local_res4,local_res4[2]);
        return iVar10;
      }
      while (local_res4 = pcVar4 + 1, uVar7 - 0x30 < 10) {
        local_30 = local_30 * 10 + -0x30 + uVar7;
        uVar7 = (uint)(byte)pcVar4[2];
        pcVar4 = local_res4;
      }
      pcVar4 = pcVar2;
      if (-1 < (int)local_30) {
        local_38 = local_38 | 0x10;
      }
    }
    bVar6 = (byte)uVar7;
    pbVar9 = (byte *)&local_38;
    if ((local_38 & 1) != 0) {
      local_38 = local_38 & 0xfffffff7;
    }
    switch(uVar7) {
    case 0x4c:
      local_38 = local_38 | 0x80;
      iVar10 = SPRINTF_OBJ_2A4(pcVar4,local_res4[1]);
      return iVar10;
    default:
      if (uVar7 == 0x25) goto SPRINTF_OBJ_764;
      goto SPRINTF_OBJ_824;
    case 99:
      local_28 = puVar1 + 1;
      iVar10 = SPRINTF_OBJ_770();
      return iVar10;
    case 100:
    case 0x69:
      local_28 = puVar1 + 1;
      uVar7 = *puVar1;
      if ((local_38 & 0x20) != 0) {
        uVar7 = (uint)(short)uVar7;
      }
      if ((int)uVar7 < 0) {
        local_38._0_2_ = CONCAT11(0x2d,(byte)local_38);
        iVar10 = SPRINTF_OBJ_38C(-uVar7);
        return iVar10;
      }
      if ((local_38 & 2) != 0) {
        local_38._0_2_ = CONCAT11(0x2b,(byte)local_38);
        iVar10 = SPRINTF_OBJ_38C();
        return iVar10;
      }
      goto code_r0x80062270;
    case 0x68:
      iVar10 = SPRINTF_OBJ_2EC();
      return iVar10;
    case 0x6c:
      iVar10 = SPRINTF_OBJ_2EC();
      return iVar10;
    case 0x6e:
      local_28 = puVar1 + 1;
      if ((local_38 & 0x20) != 0) {
        *(short *)*puVar1 = (short)iVar10;
        iVar10 = SPRINTF_OBJ_804();
        return iVar10;
      }
      *(int *)*puVar1 = iVar10;
      iVar10 = SPRINTF_OBJ_804();
      return iVar10;
    case 0x6f:
      local_28 = puVar1 + 1;
      uVar7 = *puVar1;
      if ((local_38 & 0x20) != 0) {
        uVar7 = uVar7 & 0xffff;
      }
      if ((local_38 & 0x10) == 0) {
        if ((local_38 & 8) != 0) {
          local_30 = local_34;
        }
        if ((int)local_30 < 1) {
          local_30 = 1;
        }
      }
      uVar8 = 0;
      for (; uVar7 != 0; uVar7 = uVar7 >> 3) {
        pbVar9 = pbVar9 + -1;
        *pbVar9 = ((byte)uVar7 & 7) + 0x30;
        uVar8 = uVar8 + 1;
      }
      if ((((local_38 & 4) != 0) && (uVar8 != 0)) && (*pbVar9 != 0x30)) {
        pbVar9 = pbVar9 + -1;
        *pbVar9 = 0x30;
        uVar8 = uVar8 + 1;
      }
      if ((int)uVar8 < (int)local_30) {
        do {
          pbVar9 = pbVar9 + -1;
          *pbVar9 = 0x30;
          uVar8 = uVar8 + 1;
        } while ((int)uVar8 < (int)local_30);
        iVar10 = SPRINTF_OBJ_770();
        return iVar10;
      }
      break;
    case 0x70:
      local_30 = 8;
      local_38 = local_38 | 0x50;
    case 0x58:
      iVar10 = SPRINTF_OBJ_590();
      return iVar10;
    case 0x73:
      local_28 = puVar1 + 1;
      pbVar9 = (byte *)*puVar1;
      if ((local_38 & 4) == 0) {
        if ((local_38 & 0x10) == 0) {
          strlen();
          iVar10 = SPRINTF_OBJ_770();
          return iVar10;
        }
        pvVar3 = memchr(pbVar9,'\0',local_30);
        uVar8 = (int)pvVar3 - (int)pbVar9;
        if (pvVar3 == (void *)0x0) {
          iVar10 = SPRINTF_OBJ_770();
          return iVar10;
        }
      }
      else {
        uVar8 = (uint)*pbVar9;
        pbVar9 = pbVar9 + 1;
        if (((local_38 & 0x10) != 0) && ((int)local_30 < (int)uVar8)) {
          iVar10 = SPRINTF_OBJ_770();
          return iVar10;
        }
      }
      break;
    case 0x75:
      uVar7 = *puVar1;
      if ((local_38 & 0x20) != 0) {
        uVar7 = uVar7 & 0xffff;
      }
      local_38._0_2_ = (ushort)(byte)local_38;
code_r0x80062270:
      local_28 = puVar1 + 1;
      if ((local_38 & 0x10) == 0) {
        if (((local_38 & 8) != 0) && (local_30 = local_34, local_38._1_1_ != 0)) {
          local_30 = local_34 + -1;
        }
        if ((int)local_30 < 1) {
          local_30 = 1;
        }
      }
      uVar8 = 0;
      while (uVar7 != 0) {
        pbVar9 = pbVar9 + -1;
        uVar8 = uVar8 + 1;
        *pbVar9 = (char)uVar7 + (char)(uVar7 / 10) * -10 + 0x30;
        uVar7 = uVar7 / 10;
      }
      for (; (int)uVar8 < (int)local_30; uVar8 = uVar8 + 1) {
        pbVar9 = pbVar9 + -1;
        *pbVar9 = 0x30;
      }
      if (local_38._1_1_ != 0) {
        pbVar9[-1] = local_38._1_1_;
        iVar10 = SPRINTF_OBJ_770();
        return iVar10;
      }
      break;
    case 0x78:
      local_28 = puVar1 + 1;
      uVar7 = *puVar1;
      if ((local_38 & 0x20) != 0) {
        uVar7 = uVar7 & 0xffff;
      }
      if ((local_38 & 0x10) == 0) {
        if (((local_38 & 8) != 0) && (local_30 = local_34, (local_38 & 4) != 0)) {
          local_30 = local_34 + -2;
        }
        if ((int)local_30 < 1) {
          local_30 = 1;
        }
      }
      uVar8 = 0;
      for (; uVar7 != 0; uVar7 = uVar7 >> 4) {
        pbVar9 = pbVar9 + -1;
        uVar8 = uVar8 + 1;
        *pbVar9 = "0123456789abcdef"[uVar7 & 0xf];
      }
      for (; (int)uVar8 < (int)local_30; uVar8 = uVar8 + 1) {
        pbVar9 = pbVar9 + -1;
        *pbVar9 = 0x30;
      }
      if ((local_38 & 4) != 0) {
        pbVar9[-1] = bVar6;
        pbVar9[-2] = 0x30;
        iVar10 = SPRINTF_OBJ_770();
        return iVar10;
      }
    }
    puVar5 = (uchar *)(buffer + iVar10);
    if (((int)uVar8 < (int)local_34) && ((local_38 & 1) == 0)) {
      pcVar4 = buffer + iVar10;
      do {
        *pcVar4 = ' ';
        pcVar4 = pcVar4 + 1;
        local_34 = local_34 + -1;
        iVar10 = iVar10 + 1;
      } while ((int)uVar8 < (int)local_34);
      puVar5 = (uchar *)(buffer + iVar10);
    }
    memmove(puVar5,pbVar9,uVar8);
    iVar10 = iVar10 + uVar8;
    if ((int)uVar8 < (int)local_34) {
      pcVar4 = buffer + iVar10;
      do {
        *pcVar4 = ' ';
        pcVar4 = pcVar4 + 1;
        uVar8 = uVar8 + 1;
        iVar10 = iVar10 + 1;
      } while ((int)uVar8 < (int)local_34);
    }
    fmt = local_res4 + 1;
    puVar1 = local_28;
    bVar6 = local_res4[1];
  }
SPRINTF_OBJ_824:
  buffer[iVar10] = '\0';
  return iVar10;
}

// SPRINTF_OBJ_90 @ 80061f74
int SPRINTF_OBJ_90(undefined4 param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  void *pvVar2;
  uint in_v1;
  undefined1 *puVar3;
  uchar *puVar4;
  uint uVar5;
  uint uVar6;
  byte *pbVar7;
  int unaff_s2;
  int unaff_s3;
  uint unaff_s4;
  uint unaff_s5;
  uint unaff_s6;
  byte bVar8;
  uint in_stack_00000210;
  int in_stack_00000214;
  int in_stack_00000218;
  uint *in_stack_00000220;
  int in_stack_0000024c;
  int iVar9;
  int iVar10;
  
  do {
    while( true ) {
      while( true ) {
        while( true ) {
          while( true ) {
            while( true ) {
              iVar1 = in_stack_0000024c + 1;
              uVar5 = (uint)*(byte *)(in_stack_0000024c + 1);
              if (uVar5 != unaff_s5) break;
              in_stack_00000210 = in_stack_00000210 | 1;
              in_stack_0000024c = iVar1;
            }
            if (uVar5 != unaff_s6) break;
            in_stack_00000210 = in_stack_00000210 | 2;
            in_stack_0000024c = iVar1;
          }
          if (uVar5 != unaff_s4) break;
          in_stack_00000210 =
               (uint)CONCAT11(*(byte *)(in_stack_0000024c + 1),(byte)in_stack_00000210);
          in_stack_0000024c = iVar1;
        }
        if (uVar5 != param_3) break;
        in_stack_00000210 = in_stack_00000210 | 4;
        in_stack_0000024c = iVar1;
      }
      if (uVar5 != in_v1) break;
      in_stack_00000210 = in_stack_00000210 | 8;
      in_stack_0000024c = iVar1;
    }
    if (uVar5 == 0x2a) {
      iVar1 = SPRINTF_OBJ_1C0(in_stack_0000024c,*(undefined1 *)(in_stack_0000024c + 2));
      return iVar1;
    }
    while (uVar5 - 0x30 < 10) {
      in_stack_00000214 = in_stack_00000214 * 10 + -0x30 + uVar5;
      uVar5 = (uint)*(byte *)(iVar1 + 1);
      iVar1 = iVar1 + 1;
    }
    iVar9 = iVar1;
    if (uVar5 == 0x2e) {
      uVar5 = (uint)*(byte *)(iVar1 + 1);
      iVar10 = iVar1;
      if (uVar5 == 0x2a) {
        iVar1 = SPRINTF_OBJ_260(iVar1,*(undefined1 *)(iVar1 + 2));
        return iVar1;
      }
      while (iVar9 = iVar10 + 1, uVar5 - 0x30 < 10) {
        in_stack_00000218 = in_stack_00000218 * 10 + -0x30 + uVar5;
        uVar5 = (uint)*(byte *)(iVar10 + 2);
        iVar10 = iVar9;
      }
      in_stack_0000024c = iVar1;
      if (-1 < in_stack_00000218) {
        in_stack_00000210 = in_stack_00000210 | 0x10;
      }
    }
    bVar8 = (byte)uVar5;
    pbVar7 = &stack0x00000210;
    if ((in_stack_00000210 & 1) != 0) {
      in_stack_00000210 = in_stack_00000210 & 0xfffffff7;
    }
    switch(uVar5) {
    case 0x4c:
      iVar1 = SPRINTF_OBJ_2A4(in_stack_0000024c,*(undefined1 *)(iVar9 + 1));
      return iVar1;
    default:
      if (uVar5 != 0x25) goto SPRINTF_OBJ_824;
SPRINTF_OBJ_764:
      *(byte *)(unaff_s3 + unaff_s2) = bVar8;
      iVar1 = SPRINTF_OBJ_804();
      return iVar1;
    case 99:
      iVar1 = SPRINTF_OBJ_770();
      return iVar1;
    case 100:
    case 0x69:
      uVar5 = *in_stack_00000220;
      if ((in_stack_00000210 & 0x20) != 0) {
        uVar5 = (uint)(short)uVar5;
      }
      if ((int)uVar5 < 0) {
        iVar1 = SPRINTF_OBJ_38C(-uVar5);
        return iVar1;
      }
      if ((in_stack_00000210 & 2) != 0) {
        iVar1 = SPRINTF_OBJ_38C();
        return iVar1;
      }
      goto code_r0x80062270;
    case 0x68:
      iVar1 = SPRINTF_OBJ_2EC();
      return iVar1;
    case 0x6c:
      iVar1 = SPRINTF_OBJ_2EC();
      return iVar1;
    case 0x6e:
      if ((in_stack_00000210 & 0x20) != 0) {
        *(short *)*in_stack_00000220 = (short)unaff_s2;
        iVar1 = SPRINTF_OBJ_804();
        return iVar1;
      }
      *(int *)*in_stack_00000220 = unaff_s2;
      iVar1 = SPRINTF_OBJ_804();
      return iVar1;
    case 0x6f:
      uVar5 = *in_stack_00000220;
      if ((in_stack_00000210 & 0x20) != 0) {
        uVar5 = uVar5 & 0xffff;
      }
      if ((in_stack_00000210 & 0x10) == 0) {
        if ((in_stack_00000210 & 8) != 0) {
          in_stack_00000218 = in_stack_00000214;
        }
        if (in_stack_00000218 < 1) {
          in_stack_00000218 = 1;
        }
      }
      uVar6 = 0;
      for (; uVar5 != 0; uVar5 = uVar5 >> 3) {
        pbVar7 = pbVar7 + -1;
        *pbVar7 = ((byte)uVar5 & 7) + 0x30;
        uVar6 = uVar6 + 1;
      }
      if ((((in_stack_00000210 & 4) != 0) && (uVar6 != 0)) && (*pbVar7 != 0x30)) {
        pbVar7 = pbVar7 + -1;
        *pbVar7 = 0x30;
        uVar6 = uVar6 + 1;
      }
      if ((int)uVar6 < in_stack_00000218) {
        do {
          pbVar7 = pbVar7 + -1;
          *pbVar7 = 0x30;
          uVar6 = uVar6 + 1;
        } while ((int)uVar6 < in_stack_00000218);
        iVar1 = SPRINTF_OBJ_770();
        return iVar1;
      }
      break;
    case 0x70:
    case 0x58:
      iVar1 = SPRINTF_OBJ_590();
      return iVar1;
    case 0x73:
      pbVar7 = (byte *)*in_stack_00000220;
      if ((in_stack_00000210 & 4) == 0) {
        if ((in_stack_00000210 & 0x10) == 0) {
          strlen();
          iVar1 = SPRINTF_OBJ_770();
          return iVar1;
        }
        pvVar2 = memchr(pbVar7,'\0',in_stack_00000218);
        uVar6 = (int)pvVar2 - (int)pbVar7;
        if (pvVar2 == (void *)0x0) {
          iVar1 = SPRINTF_OBJ_770();
          return iVar1;
        }
      }
      else {
        uVar6 = (uint)*pbVar7;
        pbVar7 = pbVar7 + 1;
        if (((in_stack_00000210 & 0x10) != 0) && (in_stack_00000218 < (int)uVar6)) {
          iVar1 = SPRINTF_OBJ_770();
          return iVar1;
        }
      }
      break;
    case 0x75:
      uVar5 = *in_stack_00000220;
      if ((in_stack_00000210 & 0x20) != 0) {
        uVar5 = uVar5 & 0xffff;
      }
      in_stack_00000210 = in_stack_00000210 & 0xff;
code_r0x80062270:
      bVar8 = (byte)(in_stack_00000210 >> 8);
      if ((in_stack_00000210 & 0x10) == 0) {
        if (((in_stack_00000210 & 8) != 0) && (in_stack_00000218 = in_stack_00000214, bVar8 != 0)) {
          in_stack_00000218 = in_stack_00000214 + -1;
        }
        if (in_stack_00000218 < 1) {
          in_stack_00000218 = 1;
        }
      }
      uVar6 = 0;
      while (uVar5 != 0) {
        pbVar7 = pbVar7 + -1;
        uVar6 = uVar6 + 1;
        *pbVar7 = (char)uVar5 + (char)(uVar5 / 10) * -10 + 0x30;
        uVar5 = uVar5 / 10;
      }
      for (; (int)uVar6 < in_stack_00000218; uVar6 = uVar6 + 1) {
        pbVar7 = pbVar7 + -1;
        *pbVar7 = 0x30;
      }
      if (bVar8 != 0) {
        pbVar7[-1] = bVar8;
        iVar1 = SPRINTF_OBJ_770();
        return iVar1;
      }
      break;
    case 0x78:
      uVar5 = *in_stack_00000220;
      if ((in_stack_00000210 & 0x20) != 0) {
        uVar5 = uVar5 & 0xffff;
      }
      if ((in_stack_00000210 & 0x10) == 0) {
        if (((in_stack_00000210 & 8) != 0) &&
           (in_stack_00000218 = in_stack_00000214, (in_stack_00000210 & 4) != 0)) {
          in_stack_00000218 = in_stack_00000214 + -2;
        }
        if (in_stack_00000218 < 1) {
          in_stack_00000218 = 1;
        }
      }
      uVar6 = 0;
      for (; uVar5 != 0; uVar5 = uVar5 >> 4) {
        pbVar7 = pbVar7 + -1;
        uVar6 = uVar6 + 1;
        *pbVar7 = "0123456789abcdef"[uVar5 & 0xf];
      }
      for (; (int)uVar6 < in_stack_00000218; uVar6 = uVar6 + 1) {
        pbVar7 = pbVar7 + -1;
        *pbVar7 = 0x30;
      }
      if ((in_stack_00000210 & 4) != 0) {
        pbVar7[-1] = bVar8;
        pbVar7[-2] = 0x30;
        iVar1 = SPRINTF_OBJ_770();
        return iVar1;
      }
    }
    in_stack_00000220 = in_stack_00000220 + 1;
    puVar4 = (uchar *)(unaff_s3 + unaff_s2);
    if (((int)uVar6 < in_stack_00000214) && ((in_stack_00000210 & 1) == 0)) {
      puVar3 = (undefined1 *)(unaff_s2 + unaff_s3);
      do {
        *puVar3 = (char)unaff_s4;
        puVar3 = puVar3 + 1;
        in_stack_00000214 = in_stack_00000214 + -1;
        unaff_s2 = unaff_s2 + 1;
      } while ((int)uVar6 < in_stack_00000214);
      puVar4 = (uchar *)(unaff_s3 + unaff_s2);
    }
    memmove(puVar4,pbVar7,uVar6);
    unaff_s2 = unaff_s2 + uVar6;
    if ((int)uVar6 < in_stack_00000214) {
      puVar3 = (undefined1 *)(unaff_s2 + unaff_s3);
      do {
        *puVar3 = (char)unaff_s4;
        puVar3 = puVar3 + 1;
        uVar6 = uVar6 + 1;
        unaff_s2 = unaff_s2 + 1;
      } while ((int)uVar6 < in_stack_00000214);
    }
    in_stack_0000024c = iVar9 + 1;
    bVar8 = *(byte *)(iVar9 + 1);
    if (bVar8 == 0) {
SPRINTF_OBJ_824:
      *(undefined1 *)(unaff_s3 + unaff_s2) = 0;
      return unaff_s2;
    }
    if (bVar8 != 0x25) goto SPRINTF_OBJ_764;
    param_3 = 0x23;
    in_v1 = 0x30;
    in_stack_00000210 = DAT_80098d40;
    in_stack_00000214 = DAT_80098d44;
    in_stack_00000218 = DAT_80098d48;
  } while( true );
}

// SPRINTF_OBJ_1C0 @ 800620a4
int SPRINTF_OBJ_1C0(int param_1,uint param_2)

{
  uint in_v0;
  void *pvVar1;
  undefined1 *puVar2;
  uint uVar3;
  uchar *puVar4;
  uint uVar5;
  byte *pbVar6;
  int unaff_s2;
  int unaff_s3;
  uint unaff_s4;
  uint unaff_s5;
  uint unaff_s6;
  byte bVar7;
  uint in_stack_00000210;
  int in_stack_00000214;
  int in_stack_00000218;
  uint *in_stack_00000220;
  int in_stack_0000024c;
  int iVar8;
  int iVar9;
  
  do {
    iVar8 = in_stack_0000024c;
    if (param_2 == in_v0) {
      param_2 = (uint)*(byte *)(in_stack_0000024c + 1);
      iVar9 = in_stack_0000024c;
      if (param_2 == 0x2a) {
        iVar8 = SPRINTF_OBJ_260(in_stack_0000024c,*(undefined1 *)(in_stack_0000024c + 2));
        return iVar8;
      }
      while (iVar8 = iVar9 + 1, param_2 - 0x30 < 10) {
        in_stack_00000218 = in_stack_00000218 * 10 + -0x30 + param_2;
        param_2 = (uint)*(byte *)(iVar9 + 2);
        iVar9 = iVar8;
      }
      param_1 = in_stack_0000024c;
      if (-1 < in_stack_00000218) {
        in_stack_00000210 = in_stack_00000210 | 0x10;
      }
    }
    pbVar6 = &stack0x00000210;
    if ((in_stack_00000210 & 1) != 0) {
      in_stack_00000210 = in_stack_00000210 & 0xfffffff7;
    }
    switch(param_2) {
    case 0x4c:
      iVar8 = SPRINTF_OBJ_2A4(param_1,*(undefined1 *)(iVar8 + 1));
      return iVar8;
    default:
      if (param_2 != 0x25) goto SPRINTF_OBJ_824;
      goto SPRINTF_OBJ_764;
    case 99:
      iVar8 = SPRINTF_OBJ_770();
      return iVar8;
    case 100:
    case 0x69:
      uVar3 = *in_stack_00000220;
      if ((in_stack_00000210 & 0x20) != 0) {
        uVar3 = (uint)(short)uVar3;
      }
      if ((int)uVar3 < 0) {
        iVar8 = SPRINTF_OBJ_38C(-uVar3);
        return iVar8;
      }
      if ((in_stack_00000210 & 2) != 0) {
        iVar8 = SPRINTF_OBJ_38C();
        return iVar8;
      }
      goto code_r0x80062270;
    case 0x68:
      iVar8 = SPRINTF_OBJ_2EC();
      return iVar8;
    case 0x6c:
      iVar8 = SPRINTF_OBJ_2EC();
      return iVar8;
    case 0x6e:
      if ((in_stack_00000210 & 0x20) != 0) {
        *(short *)*in_stack_00000220 = (short)unaff_s2;
        iVar8 = SPRINTF_OBJ_804();
        return iVar8;
      }
      *(int *)*in_stack_00000220 = unaff_s2;
      iVar8 = SPRINTF_OBJ_804();
      return iVar8;
    case 0x6f:
      uVar3 = *in_stack_00000220;
      if ((in_stack_00000210 & 0x20) != 0) {
        uVar3 = uVar3 & 0xffff;
      }
      if ((in_stack_00000210 & 0x10) == 0) {
        if ((in_stack_00000210 & 8) != 0) {
          in_stack_00000218 = in_stack_00000214;
        }
        if (in_stack_00000218 < 1) {
          in_stack_00000218 = 1;
        }
      }
      uVar5 = 0;
      for (; uVar3 != 0; uVar3 = uVar3 >> 3) {
        pbVar6 = pbVar6 + -1;
        *pbVar6 = ((byte)uVar3 & 7) + 0x30;
        uVar5 = uVar5 + 1;
      }
      if ((((in_stack_00000210 & 4) != 0) && (uVar5 != 0)) && (*pbVar6 != 0x30)) {
        pbVar6 = pbVar6 + -1;
        *pbVar6 = 0x30;
        uVar5 = uVar5 + 1;
      }
      if ((int)uVar5 < in_stack_00000218) {
        do {
          pbVar6 = pbVar6 + -1;
          *pbVar6 = 0x30;
          uVar5 = uVar5 + 1;
        } while ((int)uVar5 < in_stack_00000218);
        iVar8 = SPRINTF_OBJ_770();
        return iVar8;
      }
      break;
    case 0x70:
    case 0x58:
      iVar8 = SPRINTF_OBJ_590();
      return iVar8;
    case 0x73:
      pbVar6 = (byte *)*in_stack_00000220;
      if ((in_stack_00000210 & 4) == 0) {
        if ((in_stack_00000210 & 0x10) == 0) {
          strlen();
          iVar8 = SPRINTF_OBJ_770();
          return iVar8;
        }
        pvVar1 = memchr(pbVar6,'\0',in_stack_00000218);
        uVar5 = (int)pvVar1 - (int)pbVar6;
        if (pvVar1 == (void *)0x0) {
          iVar8 = SPRINTF_OBJ_770();
          return iVar8;
        }
      }
      else {
        uVar5 = (uint)*pbVar6;
        pbVar6 = pbVar6 + 1;
        if (((in_stack_00000210 & 0x10) != 0) && (in_stack_00000218 < (int)uVar5)) {
          iVar8 = SPRINTF_OBJ_770();
          return iVar8;
        }
      }
      break;
    case 0x75:
      uVar3 = *in_stack_00000220;
      if ((in_stack_00000210 & 0x20) != 0) {
        uVar3 = uVar3 & 0xffff;
      }
      in_stack_00000210 = in_stack_00000210 & 0xff;
code_r0x80062270:
      bVar7 = (byte)(in_stack_00000210 >> 8);
      if ((in_stack_00000210 & 0x10) == 0) {
        if (((in_stack_00000210 & 8) != 0) && (in_stack_00000218 = in_stack_00000214, bVar7 != 0)) {
          in_stack_00000218 = in_stack_00000214 + -1;
        }
        if (in_stack_00000218 < 1) {
          in_stack_00000218 = 1;
        }
      }
      uVar5 = 0;
      while (uVar3 != 0) {
        pbVar6 = pbVar6 + -1;
        uVar5 = uVar5 + 1;
        *pbVar6 = (char)uVar3 + (char)(uVar3 / 10) * -10 + 0x30;
        uVar3 = uVar3 / 10;
      }
      for (; (int)uVar5 < in_stack_00000218; uVar5 = uVar5 + 1) {
        pbVar6 = pbVar6 + -1;
        *pbVar6 = 0x30;
      }
      if (bVar7 != 0) {
        pbVar6[-1] = bVar7;
        iVar8 = SPRINTF_OBJ_770();
        return iVar8;
      }
      break;
    case 0x78:
      uVar3 = *in_stack_00000220;
      if ((in_stack_00000210 & 0x20) != 0) {
        uVar3 = uVar3 & 0xffff;
      }
      if ((in_stack_00000210 & 0x10) == 0) {
        if (((in_stack_00000210 & 8) != 0) &&
           (in_stack_00000218 = in_stack_00000214, (in_stack_00000210 & 4) != 0)) {
          in_stack_00000218 = in_stack_00000214 + -2;
        }
        if (in_stack_00000218 < 1) {
          in_stack_00000218 = 1;
        }
      }
      uVar5 = 0;
      for (; uVar3 != 0; uVar3 = uVar3 >> 4) {
        pbVar6 = pbVar6 + -1;
        uVar5 = uVar5 + 1;
        *pbVar6 = "0123456789abcdef"[uVar3 & 0xf];
      }
      for (; (int)uVar5 < in_stack_00000218; uVar5 = uVar5 + 1) {
        pbVar6 = pbVar6 + -1;
        *pbVar6 = 0x30;
      }
      if ((in_stack_00000210 & 4) != 0) {
        pbVar6[-1] = (byte)param_2;
        pbVar6[-2] = 0x30;
        iVar8 = SPRINTF_OBJ_770();
        return iVar8;
      }
    }
    in_stack_00000220 = in_stack_00000220 + 1;
    puVar4 = (uchar *)(unaff_s3 + unaff_s2);
    if (((int)uVar5 < in_stack_00000214) && ((in_stack_00000210 & 1) == 0)) {
      puVar2 = (undefined1 *)(unaff_s2 + unaff_s3);
      do {
        *puVar2 = (char)unaff_s4;
        puVar2 = puVar2 + 1;
        in_stack_00000214 = in_stack_00000214 + -1;
        unaff_s2 = unaff_s2 + 1;
      } while ((int)uVar5 < in_stack_00000214);
      puVar4 = (uchar *)(unaff_s3 + unaff_s2);
    }
    memmove(puVar4,pbVar6,uVar5);
    unaff_s2 = unaff_s2 + uVar5;
    if ((int)uVar5 < in_stack_00000214) {
      puVar2 = (undefined1 *)(unaff_s2 + unaff_s3);
      do {
        *puVar2 = (char)unaff_s4;
        puVar2 = puVar2 + 1;
        uVar5 = uVar5 + 1;
        unaff_s2 = unaff_s2 + 1;
      } while ((int)uVar5 < in_stack_00000214);
    }
    param_1 = iVar8 + 1;
    param_2 = (uint)*(byte *)(iVar8 + 1);
    if (param_2 == 0) {
SPRINTF_OBJ_824:
      *(undefined1 *)(unaff_s3 + unaff_s2) = 0;
      return unaff_s2;
    }
    in_stack_00000210 = DAT_80098d40;
    if (param_2 != 0x25) {
SPRINTF_OBJ_764:
      *(char *)(unaff_s3 + unaff_s2) = (char)param_2;
      iVar8 = SPRINTF_OBJ_804();
      return iVar8;
    }
    while( true ) {
      while( true ) {
        while( true ) {
          while( true ) {
            while( true ) {
              in_stack_0000024c = param_1 + 1;
              param_2 = (uint)*(byte *)(param_1 + 1);
              if (param_2 != unaff_s5) break;
              in_stack_00000210 = in_stack_00000210 | 1;
              param_1 = in_stack_0000024c;
            }
            if (param_2 != unaff_s6) break;
            in_stack_00000210 = in_stack_00000210 | 2;
            param_1 = in_stack_0000024c;
          }
          if (param_2 != unaff_s4) break;
          in_stack_00000210 = (uint)CONCAT11(*(byte *)(param_1 + 1),(byte)in_stack_00000210);
          param_1 = in_stack_0000024c;
        }
        if (param_2 != 0x23) break;
        in_stack_00000210 = in_stack_00000210 | 4;
        param_1 = in_stack_0000024c;
      }
      if (param_2 != 0x30) break;
      in_stack_00000210 = in_stack_00000210 | 8;
      param_1 = in_stack_0000024c;
    }
    in_stack_00000214 = DAT_80098d44;
    if (param_2 == 0x2a) {
      iVar8 = SPRINTF_OBJ_1C0(param_1,*(undefined1 *)(param_1 + 2));
      return iVar8;
    }
    while (in_v0 = 0x2e, in_stack_00000218 = DAT_80098d48, param_2 - 0x30 < 10) {
      in_stack_00000214 = in_stack_00000214 * 10 + -0x30 + param_2;
      param_2 = (uint)*(byte *)(in_stack_0000024c + 1);
      in_stack_0000024c = in_stack_0000024c + 1;
    }
  } while( true );
}

// SPRINTF_OBJ_260 @ 80062144
int SPRINTF_OBJ_260(int param_1,uint param_2)

{
  void *pvVar1;
  int iVar2;
  undefined1 *puVar3;
  uint uVar4;
  uchar *puVar5;
  uint uVar6;
  byte *pbVar7;
  int unaff_s2;
  int unaff_s3;
  uint unaff_s4;
  uint unaff_s5;
  uint unaff_s6;
  byte bVar8;
  uint in_stack_00000210;
  int in_stack_00000214;
  int in_stack_00000218;
  uint *in_stack_00000220;
  int in_stack_0000024c;
  
  do {
    iVar2 = param_1;
    if (-1 < in_stack_00000218) {
      in_stack_00000210 = in_stack_00000210 | 0x10;
    }
    do {
      pbVar7 = &stack0x00000210;
      if ((in_stack_00000210 & 1) != 0) {
        in_stack_00000210 = in_stack_00000210 & 0xfffffff7;
      }
      switch(param_2) {
      case 0x4c:
        iVar2 = SPRINTF_OBJ_2A4(iVar2,*(undefined1 *)(in_stack_0000024c + 1));
        return iVar2;
      default:
        if (param_2 != 0x25) goto SPRINTF_OBJ_824;
        goto SPRINTF_OBJ_764;
      case 99:
        iVar2 = SPRINTF_OBJ_770();
        return iVar2;
      case 100:
      case 0x69:
        uVar4 = *in_stack_00000220;
        if ((in_stack_00000210 & 0x20) != 0) {
          uVar4 = (uint)(short)uVar4;
        }
        if ((int)uVar4 < 0) {
          iVar2 = SPRINTF_OBJ_38C(-uVar4);
          return iVar2;
        }
        if ((in_stack_00000210 & 2) != 0) {
          iVar2 = SPRINTF_OBJ_38C();
          return iVar2;
        }
        goto code_r0x80062270;
      case 0x68:
        iVar2 = SPRINTF_OBJ_2EC();
        return iVar2;
      case 0x6c:
        iVar2 = SPRINTF_OBJ_2EC();
        return iVar2;
      case 0x6e:
        if ((in_stack_00000210 & 0x20) != 0) {
          *(short *)*in_stack_00000220 = (short)unaff_s2;
          iVar2 = SPRINTF_OBJ_804();
          return iVar2;
        }
        *(int *)*in_stack_00000220 = unaff_s2;
        iVar2 = SPRINTF_OBJ_804();
        return iVar2;
      case 0x6f:
        uVar4 = *in_stack_00000220;
        if ((in_stack_00000210 & 0x20) != 0) {
          uVar4 = uVar4 & 0xffff;
        }
        if ((in_stack_00000210 & 0x10) == 0) {
          if ((in_stack_00000210 & 8) != 0) {
            in_stack_00000218 = in_stack_00000214;
          }
          if (in_stack_00000218 < 1) {
            in_stack_00000218 = 1;
          }
        }
        uVar6 = 0;
        for (; uVar4 != 0; uVar4 = uVar4 >> 3) {
          pbVar7 = pbVar7 + -1;
          *pbVar7 = ((byte)uVar4 & 7) + 0x30;
          uVar6 = uVar6 + 1;
        }
        if ((((in_stack_00000210 & 4) != 0) && (uVar6 != 0)) && (*pbVar7 != 0x30)) {
          pbVar7 = pbVar7 + -1;
          *pbVar7 = 0x30;
          uVar6 = uVar6 + 1;
        }
        if ((int)uVar6 < in_stack_00000218) {
          do {
            pbVar7 = pbVar7 + -1;
            *pbVar7 = 0x30;
            uVar6 = uVar6 + 1;
          } while ((int)uVar6 < in_stack_00000218);
          iVar2 = SPRINTF_OBJ_770();
          return iVar2;
        }
        break;
      case 0x70:
      case 0x58:
        iVar2 = SPRINTF_OBJ_590();
        return iVar2;
      case 0x73:
        pbVar7 = (byte *)*in_stack_00000220;
        if ((in_stack_00000210 & 4) == 0) {
          if ((in_stack_00000210 & 0x10) == 0) {
            strlen();
            iVar2 = SPRINTF_OBJ_770();
            return iVar2;
          }
          pvVar1 = memchr(pbVar7,'\0',in_stack_00000218);
          uVar6 = (int)pvVar1 - (int)pbVar7;
          if (pvVar1 == (void *)0x0) {
            iVar2 = SPRINTF_OBJ_770();
            return iVar2;
          }
        }
        else {
          uVar6 = (uint)*pbVar7;
          pbVar7 = pbVar7 + 1;
          if (((in_stack_00000210 & 0x10) != 0) && (in_stack_00000218 < (int)uVar6)) {
            iVar2 = SPRINTF_OBJ_770();
            return iVar2;
          }
        }
        break;
      case 0x75:
        uVar4 = *in_stack_00000220;
        if ((in_stack_00000210 & 0x20) != 0) {
          uVar4 = uVar4 & 0xffff;
        }
        in_stack_00000210 = in_stack_00000210 & 0xff;
code_r0x80062270:
        bVar8 = (byte)(in_stack_00000210 >> 8);
        if ((in_stack_00000210 & 0x10) == 0) {
          if (((in_stack_00000210 & 8) != 0) && (in_stack_00000218 = in_stack_00000214, bVar8 != 0))
          {
            in_stack_00000218 = in_stack_00000214 + -1;
          }
          if (in_stack_00000218 < 1) {
            in_stack_00000218 = 1;
          }
        }
        uVar6 = 0;
        while (uVar4 != 0) {
          pbVar7 = pbVar7 + -1;
          uVar6 = uVar6 + 1;
          *pbVar7 = (char)uVar4 + (char)(uVar4 / 10) * -10 + 0x30;
          uVar4 = uVar4 / 10;
        }
        for (; (int)uVar6 < in_stack_00000218; uVar6 = uVar6 + 1) {
          pbVar7 = pbVar7 + -1;
          *pbVar7 = 0x30;
        }
        if (bVar8 != 0) {
          pbVar7[-1] = bVar8;
          iVar2 = SPRINTF_OBJ_770();
          return iVar2;
        }
        break;
      case 0x78:
        uVar4 = *in_stack_00000220;
        if ((in_stack_00000210 & 0x20) != 0) {
          uVar4 = uVar4 & 0xffff;
        }
        if ((in_stack_00000210 & 0x10) == 0) {
          if (((in_stack_00000210 & 8) != 0) &&
             (in_stack_00000218 = in_stack_00000214, (in_stack_00000210 & 4) != 0)) {
            in_stack_00000218 = in_stack_00000214 + -2;
          }
          if (in_stack_00000218 < 1) {
            in_stack_00000218 = 1;
          }
        }
        uVar6 = 0;
        for (; uVar4 != 0; uVar4 = uVar4 >> 4) {
          pbVar7 = pbVar7 + -1;
          uVar6 = uVar6 + 1;
          *pbVar7 = "0123456789abcdef"[uVar4 & 0xf];
        }
        for (; (int)uVar6 < in_stack_00000218; uVar6 = uVar6 + 1) {
          pbVar7 = pbVar7 + -1;
          *pbVar7 = 0x30;
        }
        if ((in_stack_00000210 & 4) != 0) {
          pbVar7[-1] = (byte)param_2;
          pbVar7[-2] = 0x30;
          iVar2 = SPRINTF_OBJ_770();
          return iVar2;
        }
      }
      in_stack_00000220 = in_stack_00000220 + 1;
      puVar5 = (uchar *)(unaff_s3 + unaff_s2);
      if (((int)uVar6 < in_stack_00000214) && ((in_stack_00000210 & 1) == 0)) {
        puVar3 = (undefined1 *)(unaff_s2 + unaff_s3);
        do {
          *puVar3 = (char)unaff_s4;
          puVar3 = puVar3 + 1;
          in_stack_00000214 = in_stack_00000214 + -1;
          unaff_s2 = unaff_s2 + 1;
        } while ((int)uVar6 < in_stack_00000214);
        puVar5 = (uchar *)(unaff_s3 + unaff_s2);
      }
      memmove(puVar5,pbVar7,uVar6);
      unaff_s2 = unaff_s2 + uVar6;
      if ((int)uVar6 < in_stack_00000214) {
        puVar3 = (undefined1 *)(unaff_s2 + unaff_s3);
        do {
          *puVar3 = (char)unaff_s4;
          puVar3 = puVar3 + 1;
          uVar6 = uVar6 + 1;
          unaff_s2 = unaff_s2 + 1;
        } while ((int)uVar6 < in_stack_00000214);
      }
      iVar2 = in_stack_0000024c + 1;
      param_2 = (uint)*(byte *)(in_stack_0000024c + 1);
      if (param_2 == 0) {
SPRINTF_OBJ_824:
        *(undefined1 *)(unaff_s3 + unaff_s2) = 0;
        return unaff_s2;
      }
      in_stack_00000210 = DAT_80098d40;
      if (param_2 != 0x25) {
SPRINTF_OBJ_764:
        *(char *)(unaff_s3 + unaff_s2) = (char)param_2;
        iVar2 = SPRINTF_OBJ_804();
        return iVar2;
      }
      while( true ) {
        while( true ) {
          while( true ) {
            while( true ) {
              while( true ) {
                param_1 = iVar2 + 1;
                param_2 = (uint)*(byte *)(iVar2 + 1);
                if (param_2 != unaff_s5) break;
                in_stack_00000210 = in_stack_00000210 | 1;
                iVar2 = param_1;
              }
              if (param_2 != unaff_s6) break;
              in_stack_00000210 = in_stack_00000210 | 2;
              iVar2 = param_1;
            }
            if (param_2 != unaff_s4) break;
            in_stack_00000210 = (uint)CONCAT11(*(byte *)(iVar2 + 1),(byte)in_stack_00000210);
            iVar2 = param_1;
          }
          if (param_2 != 0x23) break;
          in_stack_00000210 = in_stack_00000210 | 4;
          iVar2 = param_1;
        }
        if (param_2 != 0x30) break;
        in_stack_00000210 = in_stack_00000210 | 8;
        iVar2 = param_1;
      }
      in_stack_00000214 = DAT_80098d44;
      if (param_2 == 0x2a) {
        iVar2 = SPRINTF_OBJ_1C0(iVar2,*(undefined1 *)(iVar2 + 2));
        return iVar2;
      }
      while (param_2 - 0x30 < 10) {
        in_stack_00000214 = in_stack_00000214 * 10 + -0x30 + param_2;
        param_2 = (uint)*(byte *)(param_1 + 1);
        param_1 = param_1 + 1;
      }
      in_stack_00000218 = DAT_80098d48;
      in_stack_0000024c = param_1;
    } while (param_2 != 0x2e);
    param_2 = (uint)*(byte *)(param_1 + 1);
    iVar2 = param_1;
    if (param_2 == 0x2a) {
      iVar2 = SPRINTF_OBJ_260(param_1,*(undefined1 *)(param_1 + 2));
      return iVar2;
    }
    while (in_stack_0000024c = iVar2 + 1, param_2 - 0x30 < 10) {
      in_stack_00000218 = in_stack_00000218 * 10 + -0x30 + param_2;
      param_2 = (uint)*(byte *)(iVar2 + 2);
      iVar2 = in_stack_0000024c;
    }
  } while( true );
}

// SPRINTF_OBJ_2A4 @ 80062188
int SPRINTF_OBJ_2A4(int param_1,uint param_2)

{
  void *pvVar1;
  int iVar2;
  int in_v1;
  undefined1 *puVar3;
  uint uVar4;
  uchar *puVar5;
  uint uVar6;
  byte *unaff_s1;
  int unaff_s2;
  int unaff_s3;
  uint unaff_s4;
  uint unaff_s5;
  uint unaff_s6;
  byte bVar7;
  uint in_stack_00000210;
  int in_stack_00000214;
  int in_stack_00000218;
  uint *in_stack_00000220;
  int iVar8;
  int in_stack_0000024c;
  
  do {
    switch(in_v1) {
    case 0:
      iVar2 = SPRINTF_OBJ_2A4(param_1,*(undefined1 *)(in_stack_0000024c + 1));
      return iVar2;
    default:
      if (param_2 == 0x25) goto SPRINTF_OBJ_764;
      goto SPRINTF_OBJ_824;
    case 0x17:
      unaff_s1[-1] = (byte)*in_stack_00000220;
      iVar2 = SPRINTF_OBJ_770();
      return iVar2;
    case 0x18:
    case 0x1d:
      uVar4 = *in_stack_00000220;
      if ((in_stack_00000210 & 0x20) != 0) {
        uVar4 = (uint)(short)uVar4;
      }
      if ((int)uVar4 < 0) {
        iVar2 = SPRINTF_OBJ_38C(-uVar4);
        return iVar2;
      }
      if ((in_stack_00000210 & 2) != 0) {
        iVar2 = SPRINTF_OBJ_38C();
        return iVar2;
      }
      goto code_r0x80062270;
    case 0x1c:
      iVar2 = SPRINTF_OBJ_2EC();
      return iVar2;
    case 0x20:
      iVar2 = SPRINTF_OBJ_2EC();
      return iVar2;
    case 0x22:
      if ((in_stack_00000210 & 0x20) != 0) {
        *(short *)*in_stack_00000220 = (short)unaff_s2;
        iVar2 = SPRINTF_OBJ_804();
        return iVar2;
      }
      *(int *)*in_stack_00000220 = unaff_s2;
      iVar2 = SPRINTF_OBJ_804();
      return iVar2;
    case 0x23:
      uVar4 = *in_stack_00000220;
      if ((in_stack_00000210 & 0x20) != 0) {
        uVar4 = uVar4 & 0xffff;
      }
      if ((in_stack_00000210 & 0x10) == 0) {
        if ((in_stack_00000210 & 8) != 0) {
          in_stack_00000218 = in_stack_00000214;
        }
        if (in_stack_00000218 < 1) {
          in_stack_00000218 = 1;
        }
      }
      uVar6 = 0;
      for (; uVar4 != 0; uVar4 = uVar4 >> 3) {
        unaff_s1 = unaff_s1 + -1;
        *unaff_s1 = ((byte)uVar4 & 7) + 0x30;
        uVar6 = uVar6 + 1;
      }
      if ((((in_stack_00000210 & 4) != 0) && (uVar6 != 0)) && (*unaff_s1 != 0x30)) {
        unaff_s1 = unaff_s1 + -1;
        *unaff_s1 = 0x30;
        uVar6 = uVar6 + 1;
      }
      if ((int)uVar6 < in_stack_00000218) {
        do {
          unaff_s1 = unaff_s1 + -1;
          *unaff_s1 = 0x30;
          uVar6 = uVar6 + 1;
        } while ((int)uVar6 < in_stack_00000218);
        iVar2 = SPRINTF_OBJ_770();
        return iVar2;
      }
      break;
    case 0x24:
    case 0xc:
      iVar2 = SPRINTF_OBJ_590();
      return iVar2;
    case 0x27:
      unaff_s1 = (byte *)*in_stack_00000220;
      if ((in_stack_00000210 & 4) == 0) {
        if ((in_stack_00000210 & 0x10) == 0) {
          strlen();
          iVar2 = SPRINTF_OBJ_770();
          return iVar2;
        }
        pvVar1 = memchr(unaff_s1,'\0',in_stack_00000218);
        uVar6 = (int)pvVar1 - (int)unaff_s1;
        if (pvVar1 == (void *)0x0) {
          iVar2 = SPRINTF_OBJ_770();
          return iVar2;
        }
      }
      else {
        uVar6 = (uint)*unaff_s1;
        unaff_s1 = unaff_s1 + 1;
        if (((in_stack_00000210 & 0x10) != 0) && (in_stack_00000218 < (int)uVar6)) {
          iVar2 = SPRINTF_OBJ_770();
          return iVar2;
        }
      }
      break;
    case 0x29:
      uVar4 = *in_stack_00000220;
      if ((in_stack_00000210 & 0x20) != 0) {
        uVar4 = uVar4 & 0xffff;
      }
      in_stack_00000210 = in_stack_00000210 & 0xff;
code_r0x80062270:
      bVar7 = (byte)(in_stack_00000210 >> 8);
      if ((in_stack_00000210 & 0x10) == 0) {
        if (((in_stack_00000210 & 8) != 0) && (in_stack_00000218 = in_stack_00000214, bVar7 != 0)) {
          in_stack_00000218 = in_stack_00000214 + -1;
        }
        if (in_stack_00000218 < 1) {
          in_stack_00000218 = 1;
        }
      }
      uVar6 = 0;
      while (uVar4 != 0) {
        unaff_s1 = unaff_s1 + -1;
        uVar6 = uVar6 + 1;
        *unaff_s1 = (char)uVar4 + (char)(uVar4 / 10) * -10 + 0x30;
        uVar4 = uVar4 / 10;
      }
      for (; (int)uVar6 < in_stack_00000218; uVar6 = uVar6 + 1) {
        unaff_s1 = unaff_s1 + -1;
        *unaff_s1 = 0x30;
      }
      if (bVar7 != 0) {
        unaff_s1[-1] = bVar7;
        iVar2 = SPRINTF_OBJ_770();
        return iVar2;
      }
      break;
    case 0x2c:
      uVar4 = *in_stack_00000220;
      if ((in_stack_00000210 & 0x20) != 0) {
        uVar4 = uVar4 & 0xffff;
      }
      if ((in_stack_00000210 & 0x10) == 0) {
        if (((in_stack_00000210 & 8) != 0) &&
           (in_stack_00000218 = in_stack_00000214, (in_stack_00000210 & 4) != 0)) {
          in_stack_00000218 = in_stack_00000214 + -2;
        }
        if (in_stack_00000218 < 1) {
          in_stack_00000218 = 1;
        }
      }
      uVar6 = 0;
      for (; uVar4 != 0; uVar4 = uVar4 >> 4) {
        unaff_s1 = unaff_s1 + -1;
        uVar6 = uVar6 + 1;
        *unaff_s1 = "0123456789abcdef"[uVar4 & 0xf];
      }
      for (; (int)uVar6 < in_stack_00000218; uVar6 = uVar6 + 1) {
        unaff_s1 = unaff_s1 + -1;
        *unaff_s1 = 0x30;
      }
      if ((in_stack_00000210 & 4) != 0) {
        unaff_s1[-1] = (byte)param_2;
        unaff_s1[-2] = 0x30;
        iVar2 = SPRINTF_OBJ_770();
        return iVar2;
      }
    }
    in_stack_00000220 = in_stack_00000220 + 1;
    puVar5 = (uchar *)(unaff_s3 + unaff_s2);
    if (((int)uVar6 < in_stack_00000214) && ((in_stack_00000210 & 1) == 0)) {
      puVar3 = (undefined1 *)(unaff_s2 + unaff_s3);
      do {
        *puVar3 = (char)unaff_s4;
        puVar3 = puVar3 + 1;
        in_stack_00000214 = in_stack_00000214 + -1;
        unaff_s2 = unaff_s2 + 1;
      } while ((int)uVar6 < in_stack_00000214);
      puVar5 = (uchar *)(unaff_s3 + unaff_s2);
    }
    memmove(puVar5,unaff_s1,uVar6);
    unaff_s2 = unaff_s2 + uVar6;
    if ((int)uVar6 < in_stack_00000214) {
      puVar3 = (undefined1 *)(unaff_s2 + unaff_s3);
      do {
        *puVar3 = (char)unaff_s4;
        puVar3 = puVar3 + 1;
        uVar6 = uVar6 + 1;
        unaff_s2 = unaff_s2 + 1;
      } while ((int)uVar6 < in_stack_00000214);
    }
    param_1 = in_stack_0000024c + 1;
    param_2 = (uint)*(byte *)(in_stack_0000024c + 1);
    if (param_2 == 0) {
SPRINTF_OBJ_824:
      *(undefined1 *)(unaff_s3 + unaff_s2) = 0;
      return unaff_s2;
    }
    in_stack_00000210 = DAT_80098d40;
    if (param_2 != 0x25) {
SPRINTF_OBJ_764:
      *(char *)(unaff_s3 + unaff_s2) = (char)param_2;
      iVar2 = SPRINTF_OBJ_804();
      return iVar2;
    }
    while( true ) {
      while( true ) {
        while( true ) {
          while( true ) {
            while( true ) {
              iVar2 = param_1 + 1;
              param_2 = (uint)*(byte *)(param_1 + 1);
              if (param_2 != unaff_s5) break;
              in_stack_00000210 = in_stack_00000210 | 1;
              param_1 = iVar2;
            }
            if (param_2 != unaff_s6) break;
            in_stack_00000210 = in_stack_00000210 | 2;
            param_1 = iVar2;
          }
          if (param_2 != unaff_s4) break;
          in_stack_00000210 = (uint)CONCAT11(*(byte *)(param_1 + 1),(byte)in_stack_00000210);
          param_1 = iVar2;
        }
        if (param_2 != 0x23) break;
        in_stack_00000210 = in_stack_00000210 | 4;
        param_1 = iVar2;
      }
      if (param_2 != 0x30) break;
      in_stack_00000210 = in_stack_00000210 | 8;
      param_1 = iVar2;
    }
    in_stack_00000214 = DAT_80098d44;
    if (param_2 == 0x2a) {
      iVar2 = SPRINTF_OBJ_1C0(param_1,*(undefined1 *)(param_1 + 2));
      return iVar2;
    }
    while (param_2 - 0x30 < 10) {
      in_stack_00000214 = in_stack_00000214 * 10 + -0x30 + param_2;
      param_2 = (uint)*(byte *)(iVar2 + 1);
      iVar2 = iVar2 + 1;
    }
    in_stack_00000218 = DAT_80098d48;
    in_stack_0000024c = iVar2;
    if (param_2 == 0x2e) {
      param_2 = (uint)*(byte *)(iVar2 + 1);
      iVar8 = iVar2;
      if (param_2 == 0x2a) {
        iVar2 = SPRINTF_OBJ_260(iVar2,*(undefined1 *)(iVar2 + 2));
        return iVar2;
      }
      while (in_stack_0000024c = iVar8 + 1, param_2 - 0x30 < 10) {
        in_stack_00000218 = in_stack_00000218 * 10 + -0x30 + param_2;
        param_2 = (uint)*(byte *)(iVar8 + 2);
        iVar8 = in_stack_0000024c;
      }
      param_1 = iVar2;
      if (-1 < in_stack_00000218) {
        in_stack_00000210 = in_stack_00000210 | 0x10;
      }
    }
    unaff_s1 = &stack0x00000210;
    if ((in_stack_00000210 & 1) != 0) {
      in_stack_00000210 = in_stack_00000210 & 0xfffffff7;
    }
    in_v1 = param_2 - 0x4c;
  } while( true );
}

// SPRINTF_OBJ_2C8 @ 800621ac
void SPRINTF_OBJ_2C8(void)

{
  SPRINTF_OBJ_2EC();
  return;
}

// SPRINTF_OBJ_2D4 @ 800621b8
void SPRINTF_OBJ_2D4(void)

{
  SPRINTF_OBJ_2EC();
  return;
}

// SPRINTF_OBJ_2E0 @ 800621c4
void SPRINTF_OBJ_2E0(undefined4 param_1)

{
  int in_stack_0000024c;
  
  SPRINTF_OBJ_2A4(param_1,*(undefined1 *)(in_stack_0000024c + 1));
  return;
}

// SPRINTF_OBJ_2EC @ 800621d0
void SPRINTF_OBJ_2EC(undefined4 param_1)

{
  int in_stack_0000024c;
  
  SPRINTF_OBJ_2A4(param_1,*(undefined1 *)(in_stack_0000024c + 1));
  return;
}

// SPRINTF_OBJ_30C @ 800621f0
int SPRINTF_OBJ_30C(void)

{
  int iVar1;
  int iVar2;
  void *pvVar3;
  uint *puVar4;
  undefined1 *puVar5;
  uint uVar6;
  uchar *puVar7;
  uint uVar8;
  byte *unaff_s1;
  int unaff_s2;
  int unaff_s3;
  uint unaff_s4;
  uint unaff_s5;
  uint unaff_s6;
  byte bVar9;
  uint in_stack_00000210;
  int in_stack_00000214;
  int in_stack_00000218;
  uint *in_stack_00000220;
  int in_stack_0000024c;
  
code_r0x800621f0:
  uVar6 = *in_stack_00000220;
  if ((in_stack_00000210 & 0x20) != 0) {
    uVar6 = (uint)(short)uVar6;
  }
  if ((int)uVar6 < 0) {
    iVar2 = SPRINTF_OBJ_38C(-uVar6);
    return iVar2;
  }
  if ((in_stack_00000210 & 2) != 0) {
    iVar2 = SPRINTF_OBJ_38C();
    return iVar2;
  }
code_r0x80062270:
  bVar9 = (byte)(in_stack_00000210 >> 8);
  if ((in_stack_00000210 & 0x10) == 0) {
    if (((in_stack_00000210 & 8) != 0) && (in_stack_00000218 = in_stack_00000214, bVar9 != 0)) {
      in_stack_00000218 = in_stack_00000214 + -1;
    }
    if (in_stack_00000218 < 1) {
      in_stack_00000218 = 1;
    }
  }
  uVar8 = 0;
  while (uVar6 != 0) {
    unaff_s1 = unaff_s1 + -1;
    uVar8 = uVar8 + 1;
    *unaff_s1 = (char)uVar6 + (char)(uVar6 / 10) * -10 + 0x30;
    uVar6 = uVar6 / 10;
  }
  for (; (int)uVar8 < in_stack_00000218; uVar8 = uVar8 + 1) {
    unaff_s1 = unaff_s1 + -1;
    *unaff_s1 = 0x30;
  }
  in_stack_00000220 = in_stack_00000220 + 1;
  if (bVar9 != 0) {
    unaff_s1[-1] = bVar9;
    iVar2 = SPRINTF_OBJ_770();
    return iVar2;
  }
  do {
    puVar7 = (uchar *)(unaff_s3 + unaff_s2);
    if (((int)uVar8 < in_stack_00000214) && ((in_stack_00000210 & 1) == 0)) {
      puVar5 = (undefined1 *)(unaff_s2 + unaff_s3);
      do {
        *puVar5 = (char)unaff_s4;
        puVar5 = puVar5 + 1;
        in_stack_00000214 = in_stack_00000214 + -1;
        unaff_s2 = unaff_s2 + 1;
      } while ((int)uVar8 < in_stack_00000214);
      puVar7 = (uchar *)(unaff_s3 + unaff_s2);
    }
    memmove(puVar7,unaff_s1,uVar8);
    unaff_s2 = unaff_s2 + uVar8;
    if ((int)uVar8 < in_stack_00000214) {
      puVar5 = (undefined1 *)(unaff_s2 + unaff_s3);
      do {
        *puVar5 = (char)unaff_s4;
        puVar5 = puVar5 + 1;
        uVar8 = uVar8 + 1;
        unaff_s2 = unaff_s2 + 1;
      } while ((int)uVar8 < in_stack_00000214);
    }
    iVar2 = in_stack_0000024c + 1;
    bVar9 = *(byte *)(in_stack_0000024c + 1);
    if (bVar9 == 0) {
SPRINTF_OBJ_824:
      *(undefined1 *)(unaff_s3 + unaff_s2) = 0;
      return unaff_s2;
    }
    in_stack_00000210 = DAT_80098d40;
    if (bVar9 != 0x25) {
SPRINTF_OBJ_764:
      *(byte *)(unaff_s3 + unaff_s2) = bVar9;
      iVar2 = SPRINTF_OBJ_804();
      return iVar2;
    }
    while( true ) {
      while( true ) {
        while( true ) {
          while( true ) {
            while( true ) {
              iVar1 = iVar2 + 1;
              uVar6 = (uint)*(byte *)(iVar2 + 1);
              if (uVar6 != unaff_s5) break;
              in_stack_00000210 = in_stack_00000210 | 1;
              iVar2 = iVar1;
            }
            if (uVar6 != unaff_s6) break;
            in_stack_00000210 = in_stack_00000210 | 2;
            iVar2 = iVar1;
          }
          if (uVar6 != unaff_s4) break;
          in_stack_00000210 = (uint)CONCAT11(*(byte *)(iVar2 + 1),(byte)in_stack_00000210);
          iVar2 = iVar1;
        }
        if (uVar6 != 0x23) break;
        in_stack_00000210 = in_stack_00000210 | 4;
        iVar2 = iVar1;
      }
      if (uVar6 != 0x30) break;
      in_stack_00000210 = in_stack_00000210 | 8;
      iVar2 = iVar1;
    }
    in_stack_00000214 = DAT_80098d44;
    if (uVar6 == 0x2a) {
      iVar2 = SPRINTF_OBJ_1C0(iVar2,*(undefined1 *)(iVar2 + 2));
      return iVar2;
    }
    while (uVar6 - 0x30 < 10) {
      in_stack_00000214 = in_stack_00000214 * 10 + -0x30 + uVar6;
      uVar6 = (uint)*(byte *)(iVar1 + 1);
      iVar1 = iVar1 + 1;
    }
    in_stack_00000218 = DAT_80098d48;
    in_stack_0000024c = iVar1;
    if (uVar6 == 0x2e) {
      uVar6 = (uint)*(byte *)(iVar1 + 1);
      iVar2 = iVar1;
      if (uVar6 == 0x2a) {
        iVar2 = SPRINTF_OBJ_260(iVar1,*(undefined1 *)(iVar1 + 2));
        return iVar2;
      }
      while (in_stack_0000024c = iVar2 + 1, uVar6 - 0x30 < 10) {
        in_stack_00000218 = in_stack_00000218 * 10 + -0x30 + uVar6;
        uVar6 = (uint)*(byte *)(iVar2 + 2);
        iVar2 = in_stack_0000024c;
      }
      iVar2 = iVar1;
      if (-1 < in_stack_00000218) {
        in_stack_00000210 = in_stack_00000210 | 0x10;
      }
    }
    bVar9 = (byte)uVar6;
    unaff_s1 = &stack0x00000210;
    if ((in_stack_00000210 & 1) != 0) {
      in_stack_00000210 = in_stack_00000210 & 0xfffffff7;
    }
    switch(uVar6) {
    case 0x4c:
      iVar2 = SPRINTF_OBJ_2A4(iVar2,*(undefined1 *)(in_stack_0000024c + 1));
      return iVar2;
    default:
      if (uVar6 != 0x25) goto SPRINTF_OBJ_824;
      goto SPRINTF_OBJ_764;
    case 99:
      iVar2 = SPRINTF_OBJ_770();
      return iVar2;
    case 100:
    case 0x69:
      goto code_r0x800621f0;
    case 0x68:
      iVar2 = SPRINTF_OBJ_2EC();
      return iVar2;
    case 0x6c:
      iVar2 = SPRINTF_OBJ_2EC();
      return iVar2;
    case 0x6e:
      if ((in_stack_00000210 & 0x20) != 0) {
        *(short *)*in_stack_00000220 = (short)unaff_s2;
        iVar2 = SPRINTF_OBJ_804();
        return iVar2;
      }
      *(int *)*in_stack_00000220 = unaff_s2;
      iVar2 = SPRINTF_OBJ_804();
      return iVar2;
    case 0x6f:
      uVar6 = *in_stack_00000220;
      if ((in_stack_00000210 & 0x20) != 0) {
        uVar6 = uVar6 & 0xffff;
      }
      if ((in_stack_00000210 & 0x10) == 0) {
        if ((in_stack_00000210 & 8) != 0) {
          in_stack_00000218 = in_stack_00000214;
        }
        if (in_stack_00000218 < 1) {
          in_stack_00000218 = 1;
        }
      }
      uVar8 = 0;
      for (; uVar6 != 0; uVar6 = uVar6 >> 3) {
        unaff_s1 = unaff_s1 + -1;
        *unaff_s1 = ((byte)uVar6 & 7) + 0x30;
        uVar8 = uVar8 + 1;
      }
      if ((((in_stack_00000210 & 4) != 0) && (uVar8 != 0)) && (*unaff_s1 != 0x30)) {
        unaff_s1 = unaff_s1 + -1;
        *unaff_s1 = 0x30;
        uVar8 = uVar8 + 1;
      }
      in_stack_00000220 = in_stack_00000220 + 1;
      if ((int)uVar8 < in_stack_00000218) {
        do {
          unaff_s1 = unaff_s1 + -1;
          *unaff_s1 = 0x30;
          uVar8 = uVar8 + 1;
        } while ((int)uVar8 < in_stack_00000218);
        iVar2 = SPRINTF_OBJ_770();
        return iVar2;
      }
      break;
    case 0x70:
    case 0x58:
      iVar2 = SPRINTF_OBJ_590();
      return iVar2;
    case 0x73:
      puVar4 = in_stack_00000220 + 1;
      unaff_s1 = (byte *)*in_stack_00000220;
      in_stack_00000220 = puVar4;
      if ((in_stack_00000210 & 4) == 0) {
        if ((in_stack_00000210 & 0x10) == 0) {
          strlen();
          iVar2 = SPRINTF_OBJ_770();
          return iVar2;
        }
        pvVar3 = memchr(unaff_s1,'\0',in_stack_00000218);
        uVar8 = (int)pvVar3 - (int)unaff_s1;
        if (pvVar3 == (void *)0x0) {
          iVar2 = SPRINTF_OBJ_770();
          return iVar2;
        }
      }
      else {
        uVar8 = (uint)*unaff_s1;
        unaff_s1 = unaff_s1 + 1;
        if (((in_stack_00000210 & 0x10) != 0) && (in_stack_00000218 < (int)uVar8)) {
          iVar2 = SPRINTF_OBJ_770();
          return iVar2;
        }
      }
      break;
    case 0x75:
      goto SPRINTF_OBJ_35C;
    case 0x78:
      uVar6 = *in_stack_00000220;
      if ((in_stack_00000210 & 0x20) != 0) {
        uVar6 = uVar6 & 0xffff;
      }
      if ((in_stack_00000210 & 0x10) == 0) {
        if (((in_stack_00000210 & 8) != 0) &&
           (in_stack_00000218 = in_stack_00000214, (in_stack_00000210 & 4) != 0)) {
          in_stack_00000218 = in_stack_00000214 + -2;
        }
        if (in_stack_00000218 < 1) {
          in_stack_00000218 = 1;
        }
      }
      uVar8 = 0;
      for (; uVar6 != 0; uVar6 = uVar6 >> 4) {
        unaff_s1 = unaff_s1 + -1;
        uVar8 = uVar8 + 1;
        *unaff_s1 = "0123456789abcdef"[uVar6 & 0xf];
      }
      for (; (int)uVar8 < in_stack_00000218; uVar8 = uVar8 + 1) {
        unaff_s1 = unaff_s1 + -1;
        *unaff_s1 = 0x30;
      }
      in_stack_00000220 = in_stack_00000220 + 1;
      if ((in_stack_00000210 & 4) != 0) {
        unaff_s1[-1] = bVar9;
        unaff_s1[-2] = 0x30;
        iVar2 = SPRINTF_OBJ_770();
        return iVar2;
      }
    }
  } while( true );
SPRINTF_OBJ_35C:
  uVar6 = *in_stack_00000220;
  if ((in_stack_00000210 & 0x20) != 0) {
    uVar6 = uVar6 & 0xffff;
  }
  in_stack_00000210 = in_stack_00000210 & 0xff;
  goto code_r0x80062270;
}

// SPRINTF_OBJ_35C @ 80062240
int SPRINTF_OBJ_35C(void)

{
  int iVar1;
  int iVar2;
  void *pvVar3;
  uint *puVar4;
  undefined1 *puVar5;
  uint uVar6;
  uchar *puVar7;
  uint uVar8;
  byte *unaff_s1;
  int unaff_s2;
  int unaff_s3;
  uint unaff_s4;
  uint unaff_s5;
  uint unaff_s6;
  byte bVar9;
  uint in_stack_00000210;
  int in_stack_00000214;
  int in_stack_00000218;
  uint *in_stack_00000220;
  int in_stack_0000024c;
  
code_r0x80062240:
  uVar6 = *in_stack_00000220;
  if ((in_stack_00000210 & 0x20) != 0) {
    uVar6 = uVar6 & 0xffff;
  }
  in_stack_00000210 = in_stack_00000210 & 0xff;
code_r0x80062270:
  bVar9 = (byte)(in_stack_00000210 >> 8);
  if ((in_stack_00000210 & 0x10) == 0) {
    if (((in_stack_00000210 & 8) != 0) && (in_stack_00000218 = in_stack_00000214, bVar9 != 0)) {
      in_stack_00000218 = in_stack_00000214 + -1;
    }
    if (in_stack_00000218 < 1) {
      in_stack_00000218 = 1;
    }
  }
  uVar8 = 0;
  while (uVar6 != 0) {
    unaff_s1 = unaff_s1 + -1;
    uVar8 = uVar8 + 1;
    *unaff_s1 = (char)uVar6 + (char)(uVar6 / 10) * -10 + 0x30;
    uVar6 = uVar6 / 10;
  }
  for (; (int)uVar8 < in_stack_00000218; uVar8 = uVar8 + 1) {
    unaff_s1 = unaff_s1 + -1;
    *unaff_s1 = 0x30;
  }
  in_stack_00000220 = in_stack_00000220 + 1;
  if (bVar9 != 0) {
    unaff_s1[-1] = bVar9;
    iVar2 = SPRINTF_OBJ_770();
    return iVar2;
  }
  do {
    puVar7 = (uchar *)(unaff_s3 + unaff_s2);
    if (((int)uVar8 < in_stack_00000214) && ((in_stack_00000210 & 1) == 0)) {
      puVar5 = (undefined1 *)(unaff_s2 + unaff_s3);
      do {
        *puVar5 = (char)unaff_s4;
        puVar5 = puVar5 + 1;
        in_stack_00000214 = in_stack_00000214 + -1;
        unaff_s2 = unaff_s2 + 1;
      } while ((int)uVar8 < in_stack_00000214);
      puVar7 = (uchar *)(unaff_s3 + unaff_s2);
    }
    memmove(puVar7,unaff_s1,uVar8);
    unaff_s2 = unaff_s2 + uVar8;
    if ((int)uVar8 < in_stack_00000214) {
      puVar5 = (undefined1 *)(unaff_s2 + unaff_s3);
      do {
        *puVar5 = (char)unaff_s4;
        puVar5 = puVar5 + 1;
        uVar8 = uVar8 + 1;
        unaff_s2 = unaff_s2 + 1;
      } while ((int)uVar8 < in_stack_00000214);
    }
    iVar2 = in_stack_0000024c + 1;
    bVar9 = *(byte *)(in_stack_0000024c + 1);
    if (bVar9 == 0) {
SPRINTF_OBJ_824:
      *(undefined1 *)(unaff_s3 + unaff_s2) = 0;
      return unaff_s2;
    }
    in_stack_00000210 = DAT_80098d40;
    if (bVar9 != 0x25) {
SPRINTF_OBJ_764:
      *(byte *)(unaff_s3 + unaff_s2) = bVar9;
      iVar2 = SPRINTF_OBJ_804();
      return iVar2;
    }
    while( true ) {
      while( true ) {
        while( true ) {
          while( true ) {
            while( true ) {
              iVar1 = iVar2 + 1;
              uVar6 = (uint)*(byte *)(iVar2 + 1);
              if (uVar6 != unaff_s5) break;
              in_stack_00000210 = in_stack_00000210 | 1;
              iVar2 = iVar1;
            }
            if (uVar6 != unaff_s6) break;
            in_stack_00000210 = in_stack_00000210 | 2;
            iVar2 = iVar1;
          }
          if (uVar6 != unaff_s4) break;
          in_stack_00000210 = (uint)CONCAT11(*(byte *)(iVar2 + 1),(byte)in_stack_00000210);
          iVar2 = iVar1;
        }
        if (uVar6 != 0x23) break;
        in_stack_00000210 = in_stack_00000210 | 4;
        iVar2 = iVar1;
      }
      if (uVar6 != 0x30) break;
      in_stack_00000210 = in_stack_00000210 | 8;
      iVar2 = iVar1;
    }
    in_stack_00000214 = DAT_80098d44;
    if (uVar6 == 0x2a) {
      iVar2 = SPRINTF_OBJ_1C0(iVar2,*(undefined1 *)(iVar2 + 2));
      return iVar2;
    }
    while (uVar6 - 0x30 < 10) {
      in_stack_00000214 = in_stack_00000214 * 10 + -0x30 + uVar6;
      uVar6 = (uint)*(byte *)(iVar1 + 1);
      iVar1 = iVar1 + 1;
    }
    in_stack_00000218 = DAT_80098d48;
    in_stack_0000024c = iVar1;
    if (uVar6 == 0x2e) {
      uVar6 = (uint)*(byte *)(iVar1 + 1);
      iVar2 = iVar1;
      if (uVar6 == 0x2a) {
        iVar2 = SPRINTF_OBJ_260(iVar1,*(undefined1 *)(iVar1 + 2));
        return iVar2;
      }
      while (in_stack_0000024c = iVar2 + 1, uVar6 - 0x30 < 10) {
        in_stack_00000218 = in_stack_00000218 * 10 + -0x30 + uVar6;
        uVar6 = (uint)*(byte *)(iVar2 + 2);
        iVar2 = in_stack_0000024c;
      }
      iVar2 = iVar1;
      if (-1 < in_stack_00000218) {
        in_stack_00000210 = in_stack_00000210 | 0x10;
      }
    }
    bVar9 = (byte)uVar6;
    unaff_s1 = &stack0x00000210;
    if ((in_stack_00000210 & 1) != 0) {
      in_stack_00000210 = in_stack_00000210 & 0xfffffff7;
    }
    switch(uVar6) {
    case 0x4c:
      iVar2 = SPRINTF_OBJ_2A4(iVar2,*(undefined1 *)(in_stack_0000024c + 1));
      return iVar2;
    default:
      if (uVar6 != 0x25) goto SPRINTF_OBJ_824;
      goto SPRINTF_OBJ_764;
    case 99:
      iVar2 = SPRINTF_OBJ_770();
      return iVar2;
    case 100:
    case 0x69:
      goto SPRINTF_OBJ_30C;
    case 0x68:
      iVar2 = SPRINTF_OBJ_2EC();
      return iVar2;
    case 0x6c:
      iVar2 = SPRINTF_OBJ_2EC();
      return iVar2;
    case 0x6e:
      if ((in_stack_00000210 & 0x20) != 0) {
        *(short *)*in_stack_00000220 = (short)unaff_s2;
        iVar2 = SPRINTF_OBJ_804();
        return iVar2;
      }
      *(int *)*in_stack_00000220 = unaff_s2;
      iVar2 = SPRINTF_OBJ_804();
      return iVar2;
    case 0x6f:
      uVar6 = *in_stack_00000220;
      if ((in_stack_00000210 & 0x20) != 0) {
        uVar6 = uVar6 & 0xffff;
      }
      if ((in_stack_00000210 & 0x10) == 0) {
        if ((in_stack_00000210 & 8) != 0) {
          in_stack_00000218 = in_stack_00000214;
        }
        if (in_stack_00000218 < 1) {
          in_stack_00000218 = 1;
        }
      }
      uVar8 = 0;
      for (; uVar6 != 0; uVar6 = uVar6 >> 3) {
        unaff_s1 = unaff_s1 + -1;
        *unaff_s1 = ((byte)uVar6 & 7) + 0x30;
        uVar8 = uVar8 + 1;
      }
      if ((((in_stack_00000210 & 4) != 0) && (uVar8 != 0)) && (*unaff_s1 != 0x30)) {
        unaff_s1 = unaff_s1 + -1;
        *unaff_s1 = 0x30;
        uVar8 = uVar8 + 1;
      }
      in_stack_00000220 = in_stack_00000220 + 1;
      if ((int)uVar8 < in_stack_00000218) {
        do {
          unaff_s1 = unaff_s1 + -1;
          *unaff_s1 = 0x30;
          uVar8 = uVar8 + 1;
        } while ((int)uVar8 < in_stack_00000218);
        iVar2 = SPRINTF_OBJ_770();
        return iVar2;
      }
      break;
    case 0x70:
    case 0x58:
      iVar2 = SPRINTF_OBJ_590();
      return iVar2;
    case 0x73:
      puVar4 = in_stack_00000220 + 1;
      unaff_s1 = (byte *)*in_stack_00000220;
      in_stack_00000220 = puVar4;
      if ((in_stack_00000210 & 4) == 0) {
        if ((in_stack_00000210 & 0x10) == 0) {
          strlen();
          iVar2 = SPRINTF_OBJ_770();
          return iVar2;
        }
        pvVar3 = memchr(unaff_s1,'\0',in_stack_00000218);
        uVar8 = (int)pvVar3 - (int)unaff_s1;
        if (pvVar3 == (void *)0x0) {
          iVar2 = SPRINTF_OBJ_770();
          return iVar2;
        }
      }
      else {
        uVar8 = (uint)*unaff_s1;
        unaff_s1 = unaff_s1 + 1;
        if (((in_stack_00000210 & 0x10) != 0) && (in_stack_00000218 < (int)uVar8)) {
          iVar2 = SPRINTF_OBJ_770();
          return iVar2;
        }
      }
      break;
    case 0x75:
      goto code_r0x80062240;
    case 0x78:
      uVar6 = *in_stack_00000220;
      if ((in_stack_00000210 & 0x20) != 0) {
        uVar6 = uVar6 & 0xffff;
      }
      if ((in_stack_00000210 & 0x10) == 0) {
        if (((in_stack_00000210 & 8) != 0) &&
           (in_stack_00000218 = in_stack_00000214, (in_stack_00000210 & 4) != 0)) {
          in_stack_00000218 = in_stack_00000214 + -2;
        }
        if (in_stack_00000218 < 1) {
          in_stack_00000218 = 1;
        }
      }
      uVar8 = 0;
      for (; uVar6 != 0; uVar6 = uVar6 >> 4) {
        unaff_s1 = unaff_s1 + -1;
        uVar8 = uVar8 + 1;
        *unaff_s1 = "0123456789abcdef"[uVar6 & 0xf];
      }
      for (; (int)uVar8 < in_stack_00000218; uVar8 = uVar8 + 1) {
        unaff_s1 = unaff_s1 + -1;
        *unaff_s1 = 0x30;
      }
      in_stack_00000220 = in_stack_00000220 + 1;
      if ((in_stack_00000210 & 4) != 0) {
        unaff_s1[-1] = bVar9;
        unaff_s1[-2] = 0x30;
        iVar2 = SPRINTF_OBJ_770();
        return iVar2;
      }
    }
  } while( true );
SPRINTF_OBJ_30C:
  uVar6 = *in_stack_00000220;
  if ((in_stack_00000210 & 0x20) != 0) {
    uVar6 = (uint)(short)uVar6;
  }
  if ((int)uVar6 < 0) {
    iVar2 = SPRINTF_OBJ_38C(-uVar6);
    return iVar2;
  }
  if ((in_stack_00000210 & 2) != 0) {
    iVar2 = SPRINTF_OBJ_38C();
    return iVar2;
  }
  goto code_r0x80062270;
}

// SPRINTF_OBJ_38C @ 80062270
int SPRINTF_OBJ_38C(uint param_1)

{
  int iVar1;
  int iVar2;
  void *pvVar3;
  uint *puVar4;
  undefined1 *puVar5;
  uint uVar6;
  uchar *puVar7;
  uint uVar8;
  byte *unaff_s1;
  int unaff_s2;
  int unaff_s3;
  uint unaff_s4;
  uint unaff_s5;
  uint unaff_s6;
  byte bVar9;
  uint in_stack_00000210;
  int in_stack_00000214;
  int in_stack_00000218;
  uint *in_stack_00000220;
  uint *puVar10;
  int in_stack_0000024c;
  
code_r0x80062270:
  bVar9 = (byte)(in_stack_00000210 >> 8);
  if ((in_stack_00000210 & 0x10) == 0) {
    if (((in_stack_00000210 & 8) != 0) && (in_stack_00000218 = in_stack_00000214, bVar9 != 0)) {
      in_stack_00000218 = in_stack_00000214 + -1;
    }
    if (in_stack_00000218 < 1) {
      in_stack_00000218 = 1;
    }
  }
  uVar8 = 0;
  while (param_1 != 0) {
    unaff_s1 = unaff_s1 + -1;
    uVar8 = uVar8 + 1;
    *unaff_s1 = (char)param_1 + (char)(param_1 / 10) * -10 + 0x30;
    param_1 = param_1 / 10;
  }
  for (; (int)uVar8 < in_stack_00000218; uVar8 = uVar8 + 1) {
    unaff_s1 = unaff_s1 + -1;
    *unaff_s1 = 0x30;
  }
  puVar10 = in_stack_00000220;
  if (bVar9 != 0) {
    unaff_s1[-1] = bVar9;
    iVar2 = SPRINTF_OBJ_770();
    return iVar2;
  }
  do {
    puVar7 = (uchar *)(unaff_s3 + unaff_s2);
    if (((int)uVar8 < in_stack_00000214) && ((in_stack_00000210 & 1) == 0)) {
      puVar5 = (undefined1 *)(unaff_s2 + unaff_s3);
      do {
        *puVar5 = (char)unaff_s4;
        puVar5 = puVar5 + 1;
        in_stack_00000214 = in_stack_00000214 + -1;
        unaff_s2 = unaff_s2 + 1;
      } while ((int)uVar8 < in_stack_00000214);
      puVar7 = (uchar *)(unaff_s3 + unaff_s2);
    }
    memmove(puVar7,unaff_s1,uVar8);
    unaff_s2 = unaff_s2 + uVar8;
    if ((int)uVar8 < in_stack_00000214) {
      puVar5 = (undefined1 *)(unaff_s2 + unaff_s3);
      do {
        *puVar5 = (char)unaff_s4;
        puVar5 = puVar5 + 1;
        uVar8 = uVar8 + 1;
        unaff_s2 = unaff_s2 + 1;
      } while ((int)uVar8 < in_stack_00000214);
    }
    iVar2 = in_stack_0000024c + 1;
    bVar9 = *(byte *)(in_stack_0000024c + 1);
    if (bVar9 == 0) {
SPRINTF_OBJ_824:
      *(undefined1 *)(unaff_s3 + unaff_s2) = 0;
      return unaff_s2;
    }
    in_stack_00000210 = DAT_80098d40;
    if (bVar9 != 0x25) {
SPRINTF_OBJ_764:
      *(byte *)(unaff_s3 + unaff_s2) = bVar9;
      iVar2 = SPRINTF_OBJ_804();
      return iVar2;
    }
    while( true ) {
      while( true ) {
        while( true ) {
          while( true ) {
            while( true ) {
              iVar1 = iVar2 + 1;
              uVar8 = (uint)*(byte *)(iVar2 + 1);
              if (uVar8 != unaff_s5) break;
              in_stack_00000210 = in_stack_00000210 | 1;
              iVar2 = iVar1;
            }
            if (uVar8 != unaff_s6) break;
            in_stack_00000210 = in_stack_00000210 | 2;
            iVar2 = iVar1;
          }
          if (uVar8 != unaff_s4) break;
          in_stack_00000210 = (uint)CONCAT11(*(byte *)(iVar2 + 1),(byte)in_stack_00000210);
          iVar2 = iVar1;
        }
        if (uVar8 != 0x23) break;
        in_stack_00000210 = in_stack_00000210 | 4;
        iVar2 = iVar1;
      }
      if (uVar8 != 0x30) break;
      in_stack_00000210 = in_stack_00000210 | 8;
      iVar2 = iVar1;
    }
    in_stack_00000214 = DAT_80098d44;
    if (uVar8 == 0x2a) {
      iVar2 = SPRINTF_OBJ_1C0(iVar2,*(undefined1 *)(iVar2 + 2));
      return iVar2;
    }
    while (uVar8 - 0x30 < 10) {
      in_stack_00000214 = in_stack_00000214 * 10 + -0x30 + uVar8;
      uVar8 = (uint)*(byte *)(iVar1 + 1);
      iVar1 = iVar1 + 1;
    }
    in_stack_00000218 = DAT_80098d48;
    in_stack_0000024c = iVar1;
    if (uVar8 == 0x2e) {
      uVar8 = (uint)*(byte *)(iVar1 + 1);
      iVar2 = iVar1;
      if (uVar8 == 0x2a) {
        iVar2 = SPRINTF_OBJ_260(iVar1,*(undefined1 *)(iVar1 + 2));
        return iVar2;
      }
      while (in_stack_0000024c = iVar2 + 1, uVar8 - 0x30 < 10) {
        in_stack_00000218 = in_stack_00000218 * 10 + -0x30 + uVar8;
        uVar8 = (uint)*(byte *)(iVar2 + 2);
        iVar2 = in_stack_0000024c;
      }
      iVar2 = iVar1;
      if (-1 < in_stack_00000218) {
        in_stack_00000210 = in_stack_00000210 | 0x10;
      }
    }
    bVar9 = (byte)uVar8;
    unaff_s1 = &stack0x00000210;
    if ((in_stack_00000210 & 1) != 0) {
      in_stack_00000210 = in_stack_00000210 & 0xfffffff7;
    }
    switch(uVar8) {
    case 0x4c:
      iVar2 = SPRINTF_OBJ_2A4(iVar2,*(undefined1 *)(in_stack_0000024c + 1));
      return iVar2;
    default:
      if (uVar8 != 0x25) goto SPRINTF_OBJ_824;
      goto SPRINTF_OBJ_764;
    case 99:
      iVar2 = SPRINTF_OBJ_770();
      return iVar2;
    case 100:
    case 0x69:
      goto SPRINTF_OBJ_30C;
    case 0x68:
      iVar2 = SPRINTF_OBJ_2EC();
      return iVar2;
    case 0x6c:
      iVar2 = SPRINTF_OBJ_2EC();
      return iVar2;
    case 0x6e:
      if ((in_stack_00000210 & 0x20) != 0) {
        *(short *)*puVar10 = (short)unaff_s2;
        iVar2 = SPRINTF_OBJ_804();
        return iVar2;
      }
      *(int *)*puVar10 = unaff_s2;
      iVar2 = SPRINTF_OBJ_804();
      return iVar2;
    case 0x6f:
      uVar6 = *puVar10;
      if ((in_stack_00000210 & 0x20) != 0) {
        uVar6 = uVar6 & 0xffff;
      }
      if ((in_stack_00000210 & 0x10) == 0) {
        if ((in_stack_00000210 & 8) != 0) {
          in_stack_00000218 = in_stack_00000214;
        }
        if (in_stack_00000218 < 1) {
          in_stack_00000218 = 1;
        }
      }
      uVar8 = 0;
      for (; uVar6 != 0; uVar6 = uVar6 >> 3) {
        unaff_s1 = unaff_s1 + -1;
        *unaff_s1 = ((byte)uVar6 & 7) + 0x30;
        uVar8 = uVar8 + 1;
      }
      if ((((in_stack_00000210 & 4) != 0) && (uVar8 != 0)) && (*unaff_s1 != 0x30)) {
        unaff_s1 = unaff_s1 + -1;
        *unaff_s1 = 0x30;
        uVar8 = uVar8 + 1;
      }
      puVar10 = puVar10 + 1;
      if ((int)uVar8 < in_stack_00000218) {
        do {
          unaff_s1 = unaff_s1 + -1;
          *unaff_s1 = 0x30;
          uVar8 = uVar8 + 1;
        } while ((int)uVar8 < in_stack_00000218);
        iVar2 = SPRINTF_OBJ_770();
        return iVar2;
      }
      break;
    case 0x70:
    case 0x58:
      iVar2 = SPRINTF_OBJ_590();
      return iVar2;
    case 0x73:
      puVar4 = puVar10 + 1;
      unaff_s1 = (byte *)*puVar10;
      puVar10 = puVar4;
      if ((in_stack_00000210 & 4) == 0) {
        if ((in_stack_00000210 & 0x10) == 0) {
          strlen();
          iVar2 = SPRINTF_OBJ_770();
          return iVar2;
        }
        pvVar3 = memchr(unaff_s1,'\0',in_stack_00000218);
        uVar8 = (int)pvVar3 - (int)unaff_s1;
        if (pvVar3 == (void *)0x0) {
          iVar2 = SPRINTF_OBJ_770();
          return iVar2;
        }
      }
      else {
        uVar8 = (uint)*unaff_s1;
        unaff_s1 = unaff_s1 + 1;
        if (((in_stack_00000210 & 0x10) != 0) && (in_stack_00000218 < (int)uVar8)) {
          iVar2 = SPRINTF_OBJ_770();
          return iVar2;
        }
      }
      break;
    case 0x75:
      in_stack_00000220 = puVar10 + 1;
      param_1 = *puVar10;
      if ((in_stack_00000210 & 0x20) != 0) {
        param_1 = param_1 & 0xffff;
      }
      in_stack_00000210 = in_stack_00000210 & 0xff;
      goto code_r0x80062270;
    case 0x78:
      uVar6 = *puVar10;
      if ((in_stack_00000210 & 0x20) != 0) {
        uVar6 = uVar6 & 0xffff;
      }
      if ((in_stack_00000210 & 0x10) == 0) {
        if (((in_stack_00000210 & 8) != 0) &&
           (in_stack_00000218 = in_stack_00000214, (in_stack_00000210 & 4) != 0)) {
          in_stack_00000218 = in_stack_00000214 + -2;
        }
        if (in_stack_00000218 < 1) {
          in_stack_00000218 = 1;
        }
      }
      uVar8 = 0;
      for (; uVar6 != 0; uVar6 = uVar6 >> 4) {
        unaff_s1 = unaff_s1 + -1;
        uVar8 = uVar8 + 1;
        *unaff_s1 = "0123456789abcdef"[uVar6 & 0xf];
      }
      for (; (int)uVar8 < in_stack_00000218; uVar8 = uVar8 + 1) {
        unaff_s1 = unaff_s1 + -1;
        *unaff_s1 = 0x30;
      }
      puVar10 = puVar10 + 1;
      if ((in_stack_00000210 & 4) != 0) {
        unaff_s1[-1] = bVar9;
        unaff_s1[-2] = 0x30;
        iVar2 = SPRINTF_OBJ_770();
        return iVar2;
      }
    }
  } while( true );
SPRINTF_OBJ_30C:
  in_stack_00000220 = puVar10 + 1;
  param_1 = *puVar10;
  if ((in_stack_00000210 & 0x20) != 0) {
    param_1 = (uint)(short)param_1;
  }
  if ((int)param_1 < 0) {
    iVar2 = SPRINTF_OBJ_38C(-param_1);
    return iVar2;
  }
  if ((in_stack_00000210 & 2) != 0) {
    iVar2 = SPRINTF_OBJ_38C();
    return iVar2;
  }
  goto code_r0x80062270;
}

// SPRINTF_OBJ_474 @ 80062358
int SPRINTF_OBJ_474(void)

{
  int iVar1;
  int iVar2;
  void *pvVar3;
  uint *puVar4;
  undefined1 *puVar5;
  uint uVar6;
  uchar *puVar7;
  uint uVar8;
  byte *unaff_s1;
  int unaff_s2;
  int unaff_s3;
  uint unaff_s4;
  uint unaff_s5;
  uint unaff_s6;
  byte bVar9;
  uint in_stack_00000210;
  int in_stack_00000214;
  int in_stack_00000218;
  uint *in_stack_00000220;
  int in_stack_0000024c;
  
code_r0x80062358:
  uVar6 = *in_stack_00000220;
  if ((in_stack_00000210 & 0x20) != 0) {
    uVar6 = uVar6 & 0xffff;
  }
  if ((in_stack_00000210 & 0x10) == 0) {
    if ((in_stack_00000210 & 8) != 0) {
      in_stack_00000218 = in_stack_00000214;
    }
    if (in_stack_00000218 < 1) {
      in_stack_00000218 = 1;
    }
  }
  uVar8 = 0;
  for (; uVar6 != 0; uVar6 = uVar6 >> 3) {
    unaff_s1 = unaff_s1 + -1;
    *unaff_s1 = ((byte)uVar6 & 7) + 0x30;
    uVar8 = uVar8 + 1;
  }
  if ((((in_stack_00000210 & 4) != 0) && (uVar8 != 0)) && (*unaff_s1 != 0x30)) {
    unaff_s1 = unaff_s1 + -1;
    *unaff_s1 = 0x30;
    uVar8 = uVar8 + 1;
  }
  in_stack_00000220 = in_stack_00000220 + 1;
  if ((int)uVar8 < in_stack_00000218) {
    do {
      unaff_s1 = unaff_s1 + -1;
      *unaff_s1 = 0x30;
      uVar8 = uVar8 + 1;
    } while ((int)uVar8 < in_stack_00000218);
    iVar2 = SPRINTF_OBJ_770();
    return iVar2;
  }
code_r0x80062654:
  puVar7 = (uchar *)(unaff_s3 + unaff_s2);
  if (((int)uVar8 < in_stack_00000214) && ((in_stack_00000210 & 1) == 0)) {
    puVar5 = (undefined1 *)(unaff_s2 + unaff_s3);
    do {
      *puVar5 = (char)unaff_s4;
      puVar5 = puVar5 + 1;
      in_stack_00000214 = in_stack_00000214 + -1;
      unaff_s2 = unaff_s2 + 1;
    } while ((int)uVar8 < in_stack_00000214);
    puVar7 = (uchar *)(unaff_s3 + unaff_s2);
  }
  memmove(puVar7,unaff_s1,uVar8);
  unaff_s2 = unaff_s2 + uVar8;
  if ((int)uVar8 < in_stack_00000214) {
    puVar5 = (undefined1 *)(unaff_s2 + unaff_s3);
    do {
      *puVar5 = (char)unaff_s4;
      puVar5 = puVar5 + 1;
      uVar8 = uVar8 + 1;
      unaff_s2 = unaff_s2 + 1;
    } while ((int)uVar8 < in_stack_00000214);
  }
  iVar2 = in_stack_0000024c + 1;
  bVar9 = *(byte *)(in_stack_0000024c + 1);
  if (bVar9 == 0) {
SPRINTF_OBJ_824:
    *(undefined1 *)(unaff_s3 + unaff_s2) = 0;
    return unaff_s2;
  }
  in_stack_00000210 = DAT_80098d40;
  if (bVar9 != 0x25) {
SPRINTF_OBJ_764:
    *(byte *)(unaff_s3 + unaff_s2) = bVar9;
    iVar2 = SPRINTF_OBJ_804();
    return iVar2;
  }
  while( true ) {
    while( true ) {
      while( true ) {
        while( true ) {
          while( true ) {
            iVar1 = iVar2 + 1;
            uVar6 = (uint)*(byte *)(iVar2 + 1);
            if (uVar6 != unaff_s5) break;
            in_stack_00000210 = in_stack_00000210 | 1;
            iVar2 = iVar1;
          }
          if (uVar6 != unaff_s6) break;
          in_stack_00000210 = in_stack_00000210 | 2;
          iVar2 = iVar1;
        }
        if (uVar6 != unaff_s4) break;
        in_stack_00000210 = (uint)CONCAT11(*(byte *)(iVar2 + 1),(byte)in_stack_00000210);
        iVar2 = iVar1;
      }
      if (uVar6 != 0x23) break;
      in_stack_00000210 = in_stack_00000210 | 4;
      iVar2 = iVar1;
    }
    if (uVar6 != 0x30) break;
    in_stack_00000210 = in_stack_00000210 | 8;
    iVar2 = iVar1;
  }
  in_stack_00000214 = DAT_80098d44;
  if (uVar6 == 0x2a) {
    iVar2 = SPRINTF_OBJ_1C0(iVar2,*(undefined1 *)(iVar2 + 2));
    return iVar2;
  }
  while (uVar6 - 0x30 < 10) {
    in_stack_00000214 = in_stack_00000214 * 10 + -0x30 + uVar6;
    uVar6 = (uint)*(byte *)(iVar1 + 1);
    iVar1 = iVar1 + 1;
  }
  in_stack_00000218 = DAT_80098d48;
  in_stack_0000024c = iVar1;
  if (uVar6 == 0x2e) {
    uVar6 = (uint)*(byte *)(iVar1 + 1);
    iVar2 = iVar1;
    if (uVar6 == 0x2a) {
      iVar2 = SPRINTF_OBJ_260(iVar1,*(undefined1 *)(iVar1 + 2));
      return iVar2;
    }
    while (in_stack_0000024c = iVar2 + 1, uVar6 - 0x30 < 10) {
      in_stack_00000218 = in_stack_00000218 * 10 + -0x30 + uVar6;
      uVar6 = (uint)*(byte *)(iVar2 + 2);
      iVar2 = in_stack_0000024c;
    }
    iVar2 = iVar1;
    if (-1 < in_stack_00000218) {
      in_stack_00000210 = in_stack_00000210 | 0x10;
    }
  }
  bVar9 = (byte)uVar6;
  unaff_s1 = &stack0x00000210;
  if ((in_stack_00000210 & 1) != 0) {
    in_stack_00000210 = in_stack_00000210 & 0xfffffff7;
  }
  switch(uVar6) {
  case 0x4c:
    iVar2 = SPRINTF_OBJ_2A4(iVar2,*(undefined1 *)(in_stack_0000024c + 1));
    return iVar2;
  default:
    if (uVar6 != 0x25) goto SPRINTF_OBJ_824;
    goto SPRINTF_OBJ_764;
  case 99:
    iVar2 = SPRINTF_OBJ_770();
    return iVar2;
  case 100:
  case 0x69:
    uVar6 = *in_stack_00000220;
    if ((in_stack_00000210 & 0x20) != 0) {
      uVar6 = (uint)(short)uVar6;
    }
    if ((int)uVar6 < 0) {
      iVar2 = SPRINTF_OBJ_38C(-uVar6);
      return iVar2;
    }
    if ((in_stack_00000210 & 2) != 0) {
      iVar2 = SPRINTF_OBJ_38C();
      return iVar2;
    }
    break;
  case 0x68:
    iVar2 = SPRINTF_OBJ_2EC();
    return iVar2;
  case 0x6c:
    iVar2 = SPRINTF_OBJ_2EC();
    return iVar2;
  case 0x6e:
    if ((in_stack_00000210 & 0x20) != 0) {
      *(short *)*in_stack_00000220 = (short)unaff_s2;
      iVar2 = SPRINTF_OBJ_804();
      return iVar2;
    }
    *(int *)*in_stack_00000220 = unaff_s2;
    iVar2 = SPRINTF_OBJ_804();
    return iVar2;
  case 0x6f:
    goto code_r0x80062358;
  case 0x70:
  case 0x58:
    iVar2 = SPRINTF_OBJ_590();
    return iVar2;
  case 0x73:
    puVar4 = in_stack_00000220 + 1;
    unaff_s1 = (byte *)*in_stack_00000220;
    in_stack_00000220 = puVar4;
    if ((in_stack_00000210 & 4) == 0) {
      if ((in_stack_00000210 & 0x10) == 0) {
        strlen();
        iVar2 = SPRINTF_OBJ_770();
        return iVar2;
      }
      pvVar3 = memchr(unaff_s1,'\0',in_stack_00000218);
      uVar8 = (int)pvVar3 - (int)unaff_s1;
      if (pvVar3 == (void *)0x0) {
        iVar2 = SPRINTF_OBJ_770();
        return iVar2;
      }
    }
    else {
      uVar8 = (uint)*unaff_s1;
      unaff_s1 = unaff_s1 + 1;
      if (((in_stack_00000210 & 0x10) != 0) && (in_stack_00000218 < (int)uVar8)) {
        iVar2 = SPRINTF_OBJ_770();
        return iVar2;
      }
    }
    goto code_r0x80062654;
  case 0x75:
    uVar6 = *in_stack_00000220;
    if ((in_stack_00000210 & 0x20) != 0) {
      uVar6 = uVar6 & 0xffff;
    }
    in_stack_00000210 = in_stack_00000210 & 0xff;
    break;
  case 0x78:
    goto SPRINTF_OBJ_588;
  }
  bVar9 = (byte)(in_stack_00000210 >> 8);
  if ((in_stack_00000210 & 0x10) == 0) {
    if (((in_stack_00000210 & 8) != 0) && (in_stack_00000218 = in_stack_00000214, bVar9 != 0)) {
      in_stack_00000218 = in_stack_00000214 + -1;
    }
    if (in_stack_00000218 < 1) {
      in_stack_00000218 = 1;
    }
  }
  uVar8 = 0;
  while (uVar6 != 0) {
    unaff_s1 = unaff_s1 + -1;
    uVar8 = uVar8 + 1;
    *unaff_s1 = (char)uVar6 + (char)(uVar6 / 10) * -10 + 0x30;
    uVar6 = uVar6 / 10;
  }
  for (; (int)uVar8 < in_stack_00000218; uVar8 = uVar8 + 1) {
    unaff_s1 = unaff_s1 + -1;
    *unaff_s1 = 0x30;
  }
  in_stack_00000220 = in_stack_00000220 + 1;
  if (bVar9 != 0) {
    unaff_s1[-1] = bVar9;
    iVar2 = SPRINTF_OBJ_770();
    return iVar2;
  }
  goto code_r0x80062654;
SPRINTF_OBJ_588:
  uVar6 = *in_stack_00000220;
  if ((in_stack_00000210 & 0x20) != 0) {
    uVar6 = uVar6 & 0xffff;
  }
  if ((in_stack_00000210 & 0x10) == 0) {
    if (((in_stack_00000210 & 8) != 0) &&
       (in_stack_00000218 = in_stack_00000214, (in_stack_00000210 & 4) != 0)) {
      in_stack_00000218 = in_stack_00000214 + -2;
    }
    if (in_stack_00000218 < 1) {
      in_stack_00000218 = 1;
    }
  }
  uVar8 = 0;
  for (; uVar6 != 0; uVar6 = uVar6 >> 4) {
    unaff_s1 = unaff_s1 + -1;
    uVar8 = uVar8 + 1;
    *unaff_s1 = "0123456789abcdef"[uVar6 & 0xf];
  }
  for (; (int)uVar8 < in_stack_00000218; uVar8 = uVar8 + 1) {
    unaff_s1 = unaff_s1 + -1;
    *unaff_s1 = 0x30;
  }
  in_stack_00000220 = in_stack_00000220 + 1;
  if ((in_stack_00000210 & 4) != 0) {
    unaff_s1[-1] = bVar9;
    unaff_s1[-2] = 0x30;
    iVar2 = SPRINTF_OBJ_770();
    return iVar2;
  }
  goto code_r0x80062654;
}

// SPRINTF_OBJ_564 @ 80062448
void SPRINTF_OBJ_564(void)

{
  SPRINTF_OBJ_590();
  return;
}

// SPRINTF_OBJ_578 @ 8006245c
void SPRINTF_OBJ_578(void)

{
  SPRINTF_OBJ_590();
  return;
}

// SPRINTF_OBJ_588 @ 8006246c
int SPRINTF_OBJ_588(undefined4 param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  void *pvVar3;
  uint *puVar4;
  undefined1 *puVar5;
  uint uVar6;
  uchar *puVar7;
  char cVar8;
  uint uVar9;
  byte *unaff_s1;
  int unaff_s2;
  int unaff_s3;
  uint unaff_s4;
  uint unaff_s5;
  uint unaff_s6;
  byte bVar10;
  uint in_stack_00000210;
  int in_stack_00000214;
  int in_stack_00000218;
  uint *in_stack_00000220;
  int in_stack_0000024c;
  
code_r0x8006246c:
  uVar6 = *in_stack_00000220;
  if ((in_stack_00000210 & 0x20) != 0) {
    uVar6 = uVar6 & 0xffff;
  }
  if ((in_stack_00000210 & 0x10) == 0) {
    if (((in_stack_00000210 & 8) != 0) &&
       (in_stack_00000218 = in_stack_00000214, (in_stack_00000210 & 4) != 0)) {
      in_stack_00000218 = in_stack_00000214 + -2;
    }
    if (in_stack_00000218 < 1) {
      in_stack_00000218 = 1;
    }
  }
  uVar9 = 0;
  for (; uVar6 != 0; uVar6 = uVar6 >> 4) {
    unaff_s1 = unaff_s1 + -1;
    uVar9 = uVar9 + 1;
    *unaff_s1 = "0123456789abcdef"[uVar6 & 0xf];
  }
  for (; (int)uVar9 < in_stack_00000218; uVar9 = uVar9 + 1) {
    unaff_s1 = unaff_s1 + -1;
    *unaff_s1 = 0x30;
  }
  in_stack_00000220 = in_stack_00000220 + 1;
  if ((in_stack_00000210 & 4) != 0) {
    unaff_s1[-1] = (byte)param_2;
    unaff_s1[-2] = 0x30;
    iVar2 = SPRINTF_OBJ_770();
    return iVar2;
  }
code_r0x80062654:
  puVar7 = (uchar *)(unaff_s3 + unaff_s2);
  if (((int)uVar9 < in_stack_00000214) && ((in_stack_00000210 & 1) == 0)) {
    puVar5 = (undefined1 *)(unaff_s2 + unaff_s3);
    do {
      *puVar5 = (char)unaff_s4;
      puVar5 = puVar5 + 1;
      in_stack_00000214 = in_stack_00000214 + -1;
      unaff_s2 = unaff_s2 + 1;
    } while ((int)uVar9 < in_stack_00000214);
    puVar7 = (uchar *)(unaff_s3 + unaff_s2);
  }
  memmove(puVar7,unaff_s1,uVar9);
  unaff_s2 = unaff_s2 + uVar9;
  if ((int)uVar9 < in_stack_00000214) {
    puVar5 = (undefined1 *)(unaff_s2 + unaff_s3);
    do {
      *puVar5 = (char)unaff_s4;
      puVar5 = puVar5 + 1;
      uVar9 = uVar9 + 1;
      unaff_s2 = unaff_s2 + 1;
    } while ((int)uVar9 < in_stack_00000214);
  }
  iVar2 = in_stack_0000024c + 1;
  cVar8 = *(char *)(in_stack_0000024c + 1);
  if (cVar8 == '\0') {
SPRINTF_OBJ_824:
    *(undefined1 *)(unaff_s3 + unaff_s2) = 0;
    return unaff_s2;
  }
  in_stack_00000210 = DAT_80098d40;
  if (cVar8 != '%') {
SPRINTF_OBJ_764:
    *(char *)(unaff_s3 + unaff_s2) = cVar8;
    iVar2 = SPRINTF_OBJ_804();
    return iVar2;
  }
  while( true ) {
    while( true ) {
      while( true ) {
        while( true ) {
          while( true ) {
            iVar1 = iVar2 + 1;
            param_2 = (uint)*(byte *)(iVar2 + 1);
            if (param_2 != unaff_s5) break;
            in_stack_00000210 = in_stack_00000210 | 1;
            iVar2 = iVar1;
          }
          if (param_2 != unaff_s6) break;
          in_stack_00000210 = in_stack_00000210 | 2;
          iVar2 = iVar1;
        }
        if (param_2 != unaff_s4) break;
        in_stack_00000210 = (uint)CONCAT11(*(byte *)(iVar2 + 1),(byte)in_stack_00000210);
        iVar2 = iVar1;
      }
      if (param_2 != 0x23) break;
      in_stack_00000210 = in_stack_00000210 | 4;
      iVar2 = iVar1;
    }
    if (param_2 != 0x30) break;
    in_stack_00000210 = in_stack_00000210 | 8;
    iVar2 = iVar1;
  }
  in_stack_00000214 = DAT_80098d44;
  if (param_2 == 0x2a) {
    iVar2 = SPRINTF_OBJ_1C0(iVar2,*(undefined1 *)(iVar2 + 2));
    return iVar2;
  }
  while (param_2 - 0x30 < 10) {
    in_stack_00000214 = in_stack_00000214 * 10 + -0x30 + param_2;
    param_2 = (uint)*(byte *)(iVar1 + 1);
    iVar1 = iVar1 + 1;
  }
  in_stack_00000218 = DAT_80098d48;
  in_stack_0000024c = iVar1;
  if (param_2 == 0x2e) {
    param_2 = (uint)*(byte *)(iVar1 + 1);
    iVar2 = iVar1;
    if (param_2 == 0x2a) {
      iVar2 = SPRINTF_OBJ_260(iVar1,*(undefined1 *)(iVar1 + 2));
      return iVar2;
    }
    while (in_stack_0000024c = iVar2 + 1, param_2 - 0x30 < 10) {
      in_stack_00000218 = in_stack_00000218 * 10 + -0x30 + param_2;
      param_2 = (uint)*(byte *)(iVar2 + 2);
      iVar2 = in_stack_0000024c;
    }
    iVar2 = iVar1;
    if (-1 < in_stack_00000218) {
      in_stack_00000210 = in_stack_00000210 | 0x10;
    }
  }
  cVar8 = (char)param_2;
  unaff_s1 = &stack0x00000210;
  if ((in_stack_00000210 & 1) != 0) {
    in_stack_00000210 = in_stack_00000210 & 0xfffffff7;
  }
  switch(param_2) {
  case 0x4c:
    iVar2 = SPRINTF_OBJ_2A4(iVar2,*(undefined1 *)(in_stack_0000024c + 1));
    return iVar2;
  default:
    if (param_2 != 0x25) goto SPRINTF_OBJ_824;
    goto SPRINTF_OBJ_764;
  case 99:
    iVar2 = SPRINTF_OBJ_770();
    return iVar2;
  case 100:
  case 0x69:
    uVar6 = *in_stack_00000220;
    if ((in_stack_00000210 & 0x20) != 0) {
      uVar6 = (uint)(short)uVar6;
    }
    if ((int)uVar6 < 0) {
      iVar2 = SPRINTF_OBJ_38C(-uVar6);
      return iVar2;
    }
    if ((in_stack_00000210 & 2) != 0) {
      iVar2 = SPRINTF_OBJ_38C();
      return iVar2;
    }
    break;
  case 0x68:
    iVar2 = SPRINTF_OBJ_2EC();
    return iVar2;
  case 0x6c:
    iVar2 = SPRINTF_OBJ_2EC();
    return iVar2;
  case 0x6e:
    if ((in_stack_00000210 & 0x20) != 0) {
      *(short *)*in_stack_00000220 = (short)unaff_s2;
      iVar2 = SPRINTF_OBJ_804();
      return iVar2;
    }
    *(int *)*in_stack_00000220 = unaff_s2;
    iVar2 = SPRINTF_OBJ_804();
    return iVar2;
  case 0x6f:
    uVar6 = *in_stack_00000220;
    if ((in_stack_00000210 & 0x20) != 0) {
      uVar6 = uVar6 & 0xffff;
    }
    if ((in_stack_00000210 & 0x10) == 0) {
      if ((in_stack_00000210 & 8) != 0) {
        in_stack_00000218 = in_stack_00000214;
      }
      if (in_stack_00000218 < 1) {
        in_stack_00000218 = 1;
      }
    }
    uVar9 = 0;
    for (; uVar6 != 0; uVar6 = uVar6 >> 3) {
      unaff_s1 = unaff_s1 + -1;
      *unaff_s1 = ((byte)uVar6 & 7) + 0x30;
      uVar9 = uVar9 + 1;
    }
    if ((((in_stack_00000210 & 4) != 0) && (uVar9 != 0)) && (*unaff_s1 != 0x30)) {
      unaff_s1 = unaff_s1 + -1;
      *unaff_s1 = 0x30;
      uVar9 = uVar9 + 1;
    }
    in_stack_00000220 = in_stack_00000220 + 1;
    if ((int)uVar9 < in_stack_00000218) {
      do {
        unaff_s1 = unaff_s1 + -1;
        *unaff_s1 = 0x30;
        uVar9 = uVar9 + 1;
      } while ((int)uVar9 < in_stack_00000218);
      iVar2 = SPRINTF_OBJ_770();
      return iVar2;
    }
    goto code_r0x80062654;
  case 0x70:
  case 0x58:
    iVar2 = SPRINTF_OBJ_590();
    return iVar2;
  case 0x73:
    goto SPRINTF_OBJ_6A0;
  case 0x75:
    uVar6 = *in_stack_00000220;
    if ((in_stack_00000210 & 0x20) != 0) {
      uVar6 = uVar6 & 0xffff;
    }
    in_stack_00000210 = in_stack_00000210 & 0xff;
    break;
  case 0x78:
    goto code_r0x8006246c;
  }
  bVar10 = (byte)(in_stack_00000210 >> 8);
  if ((in_stack_00000210 & 0x10) == 0) {
    if (((in_stack_00000210 & 8) != 0) && (in_stack_00000218 = in_stack_00000214, bVar10 != 0)) {
      in_stack_00000218 = in_stack_00000214 + -1;
    }
    if (in_stack_00000218 < 1) {
      in_stack_00000218 = 1;
    }
  }
  uVar9 = 0;
  while (uVar6 != 0) {
    unaff_s1 = unaff_s1 + -1;
    uVar9 = uVar9 + 1;
    *unaff_s1 = (char)uVar6 + (char)(uVar6 / 10) * -10 + 0x30;
    uVar6 = uVar6 / 10;
  }
  for (; (int)uVar9 < in_stack_00000218; uVar9 = uVar9 + 1) {
    unaff_s1 = unaff_s1 + -1;
    *unaff_s1 = 0x30;
  }
  in_stack_00000220 = in_stack_00000220 + 1;
  if (bVar10 != 0) {
    unaff_s1[-1] = bVar10;
    iVar2 = SPRINTF_OBJ_770();
    return iVar2;
  }
  goto code_r0x80062654;
SPRINTF_OBJ_6A0:
  puVar4 = in_stack_00000220 + 1;
  unaff_s1 = (byte *)*in_stack_00000220;
  in_stack_00000220 = puVar4;
  if ((in_stack_00000210 & 4) == 0) {
    if ((in_stack_00000210 & 0x10) == 0) {
      strlen();
      iVar2 = SPRINTF_OBJ_770();
      return iVar2;
    }
    pvVar3 = memchr(unaff_s1,'\0',in_stack_00000218);
    uVar9 = (int)pvVar3 - (int)unaff_s1;
    if (pvVar3 == (void *)0x0) {
      iVar2 = SPRINTF_OBJ_770();
      return iVar2;
    }
  }
  else {
    uVar9 = (uint)*unaff_s1;
    unaff_s1 = unaff_s1 + 1;
    if (((in_stack_00000210 & 0x10) != 0) && (in_stack_00000218 < (int)uVar9)) {
      iVar2 = SPRINTF_OBJ_770();
      return iVar2;
    }
  }
  goto code_r0x80062654;
}

// SPRINTF_OBJ_590 @ 80062474
int SPRINTF_OBJ_590(undefined4 param_1,uint param_2,undefined4 param_3,char *param_4)

{
  int iVar1;
  int iVar2;
  void *pvVar3;
  uint *puVar4;
  undefined1 *puVar5;
  uint uVar6;
  uchar *puVar7;
  char cVar8;
  uint uVar9;
  byte *unaff_s1;
  int unaff_s2;
  int unaff_s3;
  uint unaff_s4;
  uint unaff_s5;
  uint unaff_s6;
  byte bVar10;
  uint in_stack_00000210;
  int in_stack_00000214;
  int in_stack_00000218;
  uint *in_stack_00000220;
  int in_stack_0000024c;
  
code_r0x80062474:
  uVar6 = *in_stack_00000220;
  if ((in_stack_00000210 & 0x20) != 0) {
    uVar6 = uVar6 & 0xffff;
  }
  if ((in_stack_00000210 & 0x10) == 0) {
    if (((in_stack_00000210 & 8) != 0) &&
       (in_stack_00000218 = in_stack_00000214, (in_stack_00000210 & 4) != 0)) {
      in_stack_00000218 = in_stack_00000214 + -2;
    }
    if (in_stack_00000218 < 1) {
      in_stack_00000218 = 1;
    }
  }
  uVar9 = 0;
  for (; uVar6 != 0; uVar6 = uVar6 >> 4) {
    unaff_s1 = unaff_s1 + -1;
    uVar9 = uVar9 + 1;
    *unaff_s1 = param_4[uVar6 & 0xf];
  }
  for (; (int)uVar9 < in_stack_00000218; uVar9 = uVar9 + 1) {
    unaff_s1 = unaff_s1 + -1;
    *unaff_s1 = 0x30;
  }
  in_stack_00000220 = in_stack_00000220 + 1;
  if ((in_stack_00000210 & 4) != 0) {
    unaff_s1[-1] = (byte)param_2;
    unaff_s1[-2] = 0x30;
    iVar2 = SPRINTF_OBJ_770();
    return iVar2;
  }
code_r0x80062654:
  puVar7 = (uchar *)(unaff_s3 + unaff_s2);
  if (((int)uVar9 < in_stack_00000214) && ((in_stack_00000210 & 1) == 0)) {
    puVar5 = (undefined1 *)(unaff_s2 + unaff_s3);
    do {
      *puVar5 = (char)unaff_s4;
      puVar5 = puVar5 + 1;
      in_stack_00000214 = in_stack_00000214 + -1;
      unaff_s2 = unaff_s2 + 1;
    } while ((int)uVar9 < in_stack_00000214);
    puVar7 = (uchar *)(unaff_s3 + unaff_s2);
  }
  memmove(puVar7,unaff_s1,uVar9);
  unaff_s2 = unaff_s2 + uVar9;
  if ((int)uVar9 < in_stack_00000214) {
    puVar5 = (undefined1 *)(unaff_s2 + unaff_s3);
    do {
      *puVar5 = (char)unaff_s4;
      puVar5 = puVar5 + 1;
      uVar9 = uVar9 + 1;
      unaff_s2 = unaff_s2 + 1;
    } while ((int)uVar9 < in_stack_00000214);
  }
  iVar2 = in_stack_0000024c + 1;
  cVar8 = *(char *)(in_stack_0000024c + 1);
  if (cVar8 == '\0') {
SPRINTF_OBJ_824:
    *(undefined1 *)(unaff_s3 + unaff_s2) = 0;
    return unaff_s2;
  }
  in_stack_00000210 = DAT_80098d40;
  if (cVar8 != '%') {
SPRINTF_OBJ_764:
    *(char *)(unaff_s3 + unaff_s2) = cVar8;
    iVar2 = SPRINTF_OBJ_804();
    return iVar2;
  }
  while( true ) {
    while( true ) {
      while( true ) {
        while( true ) {
          while( true ) {
            iVar1 = iVar2 + 1;
            param_2 = (uint)*(byte *)(iVar2 + 1);
            if (param_2 != unaff_s5) break;
            in_stack_00000210 = in_stack_00000210 | 1;
            iVar2 = iVar1;
          }
          if (param_2 != unaff_s6) break;
          in_stack_00000210 = in_stack_00000210 | 2;
          iVar2 = iVar1;
        }
        if (param_2 != unaff_s4) break;
        in_stack_00000210 = (uint)CONCAT11(*(byte *)(iVar2 + 1),(byte)in_stack_00000210);
        iVar2 = iVar1;
      }
      if (param_2 != 0x23) break;
      in_stack_00000210 = in_stack_00000210 | 4;
      iVar2 = iVar1;
    }
    if (param_2 != 0x30) break;
    in_stack_00000210 = in_stack_00000210 | 8;
    iVar2 = iVar1;
  }
  in_stack_00000214 = DAT_80098d44;
  if (param_2 == 0x2a) {
    iVar2 = SPRINTF_OBJ_1C0(iVar2,*(undefined1 *)(iVar2 + 2));
    return iVar2;
  }
  while (param_2 - 0x30 < 10) {
    in_stack_00000214 = in_stack_00000214 * 10 + -0x30 + param_2;
    param_2 = (uint)*(byte *)(iVar1 + 1);
    iVar1 = iVar1 + 1;
  }
  in_stack_00000218 = DAT_80098d48;
  in_stack_0000024c = iVar1;
  if (param_2 == 0x2e) {
    param_2 = (uint)*(byte *)(iVar1 + 1);
    iVar2 = iVar1;
    if (param_2 == 0x2a) {
      iVar2 = SPRINTF_OBJ_260(iVar1,*(undefined1 *)(iVar1 + 2));
      return iVar2;
    }
    while (in_stack_0000024c = iVar2 + 1, param_2 - 0x30 < 10) {
      in_stack_00000218 = in_stack_00000218 * 10 + -0x30 + param_2;
      param_2 = (uint)*(byte *)(iVar2 + 2);
      iVar2 = in_stack_0000024c;
    }
    iVar2 = iVar1;
    if (-1 < in_stack_00000218) {
      in_stack_00000210 = in_stack_00000210 | 0x10;
    }
  }
  cVar8 = (char)param_2;
  unaff_s1 = &stack0x00000210;
  if ((in_stack_00000210 & 1) != 0) {
    in_stack_00000210 = in_stack_00000210 & 0xfffffff7;
  }
  switch(param_2) {
  case 0x4c:
    iVar2 = SPRINTF_OBJ_2A4(iVar2,*(undefined1 *)(in_stack_0000024c + 1));
    return iVar2;
  default:
    if (param_2 != 0x25) goto SPRINTF_OBJ_824;
    goto SPRINTF_OBJ_764;
  case 99:
    iVar2 = SPRINTF_OBJ_770();
    return iVar2;
  case 100:
  case 0x69:
    uVar6 = *in_stack_00000220;
    if ((in_stack_00000210 & 0x20) != 0) {
      uVar6 = (uint)(short)uVar6;
    }
    if ((int)uVar6 < 0) {
      iVar2 = SPRINTF_OBJ_38C(-uVar6);
      return iVar2;
    }
    if ((in_stack_00000210 & 2) != 0) {
      iVar2 = SPRINTF_OBJ_38C();
      return iVar2;
    }
    break;
  case 0x68:
    iVar2 = SPRINTF_OBJ_2EC();
    return iVar2;
  case 0x6c:
    iVar2 = SPRINTF_OBJ_2EC();
    return iVar2;
  case 0x6e:
    if ((in_stack_00000210 & 0x20) != 0) {
      *(short *)*in_stack_00000220 = (short)unaff_s2;
      iVar2 = SPRINTF_OBJ_804();
      return iVar2;
    }
    *(int *)*in_stack_00000220 = unaff_s2;
    iVar2 = SPRINTF_OBJ_804();
    return iVar2;
  case 0x6f:
    uVar6 = *in_stack_00000220;
    if ((in_stack_00000210 & 0x20) != 0) {
      uVar6 = uVar6 & 0xffff;
    }
    if ((in_stack_00000210 & 0x10) == 0) {
      if ((in_stack_00000210 & 8) != 0) {
        in_stack_00000218 = in_stack_00000214;
      }
      if (in_stack_00000218 < 1) {
        in_stack_00000218 = 1;
      }
    }
    uVar9 = 0;
    for (; uVar6 != 0; uVar6 = uVar6 >> 3) {
      unaff_s1 = unaff_s1 + -1;
      *unaff_s1 = ((byte)uVar6 & 7) + 0x30;
      uVar9 = uVar9 + 1;
    }
    if ((((in_stack_00000210 & 4) != 0) && (uVar9 != 0)) && (*unaff_s1 != 0x30)) {
      unaff_s1 = unaff_s1 + -1;
      *unaff_s1 = 0x30;
      uVar9 = uVar9 + 1;
    }
    in_stack_00000220 = in_stack_00000220 + 1;
    if ((int)uVar9 < in_stack_00000218) {
      do {
        unaff_s1 = unaff_s1 + -1;
        *unaff_s1 = 0x30;
        uVar9 = uVar9 + 1;
      } while ((int)uVar9 < in_stack_00000218);
      iVar2 = SPRINTF_OBJ_770();
      return iVar2;
    }
    goto code_r0x80062654;
  case 0x70:
  case 0x58:
    iVar2 = SPRINTF_OBJ_590();
    return iVar2;
  case 0x73:
    goto SPRINTF_OBJ_6A0;
  case 0x75:
    uVar6 = *in_stack_00000220;
    if ((in_stack_00000210 & 0x20) != 0) {
      uVar6 = uVar6 & 0xffff;
    }
    in_stack_00000210 = in_stack_00000210 & 0xff;
    break;
  case 0x78:
    goto SPRINTF_OBJ_588;
  }
  bVar10 = (byte)(in_stack_00000210 >> 8);
  if ((in_stack_00000210 & 0x10) == 0) {
    if (((in_stack_00000210 & 8) != 0) && (in_stack_00000218 = in_stack_00000214, bVar10 != 0)) {
      in_stack_00000218 = in_stack_00000214 + -1;
    }
    if (in_stack_00000218 < 1) {
      in_stack_00000218 = 1;
    }
  }
  uVar9 = 0;
  while (uVar6 != 0) {
    unaff_s1 = unaff_s1 + -1;
    uVar9 = uVar9 + 1;
    *unaff_s1 = (char)uVar6 + (char)(uVar6 / 10) * -10 + 0x30;
    uVar6 = uVar6 / 10;
  }
  for (; (int)uVar9 < in_stack_00000218; uVar9 = uVar9 + 1) {
    unaff_s1 = unaff_s1 + -1;
    *unaff_s1 = 0x30;
  }
  in_stack_00000220 = in_stack_00000220 + 1;
  if (bVar10 != 0) {
    unaff_s1[-1] = bVar10;
    iVar2 = SPRINTF_OBJ_770();
    return iVar2;
  }
  goto code_r0x80062654;
SPRINTF_OBJ_588:
  param_4 = "0123456789abcdef";
  goto code_r0x80062474;
SPRINTF_OBJ_6A0:
  puVar4 = in_stack_00000220 + 1;
  unaff_s1 = (byte *)*in_stack_00000220;
  in_stack_00000220 = puVar4;
  if ((in_stack_00000210 & 4) == 0) {
    if ((in_stack_00000210 & 0x10) == 0) {
      strlen();
      iVar2 = SPRINTF_OBJ_770();
      return iVar2;
    }
    pvVar3 = memchr(unaff_s1,'\0',in_stack_00000218);
    uVar9 = (int)pvVar3 - (int)unaff_s1;
    if (pvVar3 == (void *)0x0) {
      iVar2 = SPRINTF_OBJ_770();
      return iVar2;
    }
  }
  else {
    uVar9 = (uint)*unaff_s1;
    unaff_s1 = unaff_s1 + 1;
    if (((in_stack_00000210 & 0x10) != 0) && (in_stack_00000218 < (int)uVar9)) {
      iVar2 = SPRINTF_OBJ_770();
      return iVar2;
    }
  }
  goto code_r0x80062654;
}

// SPRINTF_OBJ_680 @ 80062564
void SPRINTF_OBJ_680(void)

{
  int unaff_s1;
  undefined4 *in_stack_00000220;
  
  *(char *)(unaff_s1 + -1) = (char)*in_stack_00000220;
  SPRINTF_OBJ_770();
  return;
}

// SPRINTF_OBJ_6A0 @ 80062584
int SPRINTF_OBJ_6A0(void)

{
  int iVar1;
  int iVar2;
  void *pvVar3;
  uint *puVar4;
  undefined1 *puVar5;
  uint uVar6;
  uchar *puVar7;
  uint uVar8;
  byte *pbVar9;
  int unaff_s2;
  int unaff_s3;
  uint unaff_s4;
  uint unaff_s5;
  uint unaff_s6;
  byte bVar10;
  uint in_stack_00000210;
  int in_stack_00000214;
  int in_stack_00000218;
  uint *in_stack_00000220;
  int in_stack_0000024c;
  
code_r0x80062584:
  puVar4 = in_stack_00000220 + 1;
  pbVar9 = (byte *)*in_stack_00000220;
  in_stack_00000220 = puVar4;
  if ((in_stack_00000210 & 4) == 0) {
    if ((in_stack_00000210 & 0x10) == 0) {
      strlen();
      iVar2 = SPRINTF_OBJ_770();
      return iVar2;
    }
    pvVar3 = memchr(pbVar9,'\0',in_stack_00000218);
    uVar8 = (int)pvVar3 - (int)pbVar9;
    if (pvVar3 == (void *)0x0) {
      iVar2 = SPRINTF_OBJ_770();
      return iVar2;
    }
  }
  else {
    uVar8 = (uint)*pbVar9;
    pbVar9 = pbVar9 + 1;
    if (((in_stack_00000210 & 0x10) != 0) && (in_stack_00000218 < (int)uVar8)) {
      iVar2 = SPRINTF_OBJ_770();
      return iVar2;
    }
  }
code_r0x80062654:
  puVar7 = (uchar *)(unaff_s3 + unaff_s2);
  if (((int)uVar8 < in_stack_00000214) && ((in_stack_00000210 & 1) == 0)) {
    puVar5 = (undefined1 *)(unaff_s2 + unaff_s3);
    do {
      *puVar5 = (char)unaff_s4;
      puVar5 = puVar5 + 1;
      in_stack_00000214 = in_stack_00000214 + -1;
      unaff_s2 = unaff_s2 + 1;
    } while ((int)uVar8 < in_stack_00000214);
    puVar7 = (uchar *)(unaff_s3 + unaff_s2);
  }
  memmove(puVar7,pbVar9,uVar8);
  unaff_s2 = unaff_s2 + uVar8;
  if ((int)uVar8 < in_stack_00000214) {
    puVar5 = (undefined1 *)(unaff_s2 + unaff_s3);
    do {
      *puVar5 = (char)unaff_s4;
      puVar5 = puVar5 + 1;
      uVar8 = uVar8 + 1;
      unaff_s2 = unaff_s2 + 1;
    } while ((int)uVar8 < in_stack_00000214);
  }
  iVar2 = in_stack_0000024c + 1;
  bVar10 = *(byte *)(in_stack_0000024c + 1);
  if (bVar10 == 0) {
SPRINTF_OBJ_824:
    *(undefined1 *)(unaff_s3 + unaff_s2) = 0;
    return unaff_s2;
  }
  in_stack_00000210 = DAT_80098d40;
  if (bVar10 != 0x25) {
SPRINTF_OBJ_764:
    *(byte *)(unaff_s3 + unaff_s2) = bVar10;
    iVar2 = SPRINTF_OBJ_804();
    return iVar2;
  }
  while( true ) {
    while( true ) {
      while( true ) {
        while( true ) {
          while( true ) {
            iVar1 = iVar2 + 1;
            uVar8 = (uint)*(byte *)(iVar2 + 1);
            if (uVar8 != unaff_s5) break;
            in_stack_00000210 = in_stack_00000210 | 1;
            iVar2 = iVar1;
          }
          if (uVar8 != unaff_s6) break;
          in_stack_00000210 = in_stack_00000210 | 2;
          iVar2 = iVar1;
        }
        if (uVar8 != unaff_s4) break;
        in_stack_00000210 = (uint)CONCAT11(*(byte *)(iVar2 + 1),(byte)in_stack_00000210);
        iVar2 = iVar1;
      }
      if (uVar8 != 0x23) break;
      in_stack_00000210 = in_stack_00000210 | 4;
      iVar2 = iVar1;
    }
    if (uVar8 != 0x30) break;
    in_stack_00000210 = in_stack_00000210 | 8;
    iVar2 = iVar1;
  }
  in_stack_00000214 = DAT_80098d44;
  if (uVar8 == 0x2a) {
    iVar2 = SPRINTF_OBJ_1C0(iVar2,*(undefined1 *)(iVar2 + 2));
    return iVar2;
  }
  while (uVar8 - 0x30 < 10) {
    in_stack_00000214 = in_stack_00000214 * 10 + -0x30 + uVar8;
    uVar8 = (uint)*(byte *)(iVar1 + 1);
    iVar1 = iVar1 + 1;
  }
  in_stack_00000218 = DAT_80098d48;
  in_stack_0000024c = iVar1;
  if (uVar8 == 0x2e) {
    uVar8 = (uint)*(byte *)(iVar1 + 1);
    iVar2 = iVar1;
    if (uVar8 == 0x2a) {
      iVar2 = SPRINTF_OBJ_260(iVar1,*(undefined1 *)(iVar1 + 2));
      return iVar2;
    }
    while (in_stack_0000024c = iVar2 + 1, uVar8 - 0x30 < 10) {
      in_stack_00000218 = in_stack_00000218 * 10 + -0x30 + uVar8;
      uVar8 = (uint)*(byte *)(iVar2 + 2);
      iVar2 = in_stack_0000024c;
    }
    iVar2 = iVar1;
    if (-1 < in_stack_00000218) {
      in_stack_00000210 = in_stack_00000210 | 0x10;
    }
  }
  bVar10 = (byte)uVar8;
  pbVar9 = &stack0x00000210;
  if ((in_stack_00000210 & 1) != 0) {
    in_stack_00000210 = in_stack_00000210 & 0xfffffff7;
  }
  switch(uVar8) {
  case 0x4c:
    iVar2 = SPRINTF_OBJ_2A4(iVar2,*(undefined1 *)(in_stack_0000024c + 1));
    return iVar2;
  default:
    if (uVar8 != 0x25) goto SPRINTF_OBJ_824;
    goto SPRINTF_OBJ_764;
  case 99:
    iVar2 = SPRINTF_OBJ_770();
    return iVar2;
  case 100:
  case 0x69:
    uVar6 = *in_stack_00000220;
    if ((in_stack_00000210 & 0x20) != 0) {
      uVar6 = (uint)(short)uVar6;
    }
    if ((int)uVar6 < 0) {
      iVar2 = SPRINTF_OBJ_38C(-uVar6);
      return iVar2;
    }
    if ((in_stack_00000210 & 2) != 0) {
      iVar2 = SPRINTF_OBJ_38C();
      return iVar2;
    }
    break;
  case 0x68:
    iVar2 = SPRINTF_OBJ_2EC();
    return iVar2;
  case 0x6c:
    iVar2 = SPRINTF_OBJ_2EC();
    return iVar2;
  case 0x6e:
    if ((in_stack_00000210 & 0x20) != 0) {
      *(short *)*in_stack_00000220 = (short)unaff_s2;
      iVar2 = SPRINTF_OBJ_804();
      return iVar2;
    }
    *(int *)*in_stack_00000220 = unaff_s2;
    iVar2 = SPRINTF_OBJ_804();
    return iVar2;
  case 0x6f:
    uVar6 = *in_stack_00000220;
    if ((in_stack_00000210 & 0x20) != 0) {
      uVar6 = uVar6 & 0xffff;
    }
    if ((in_stack_00000210 & 0x10) == 0) {
      if ((in_stack_00000210 & 8) != 0) {
        in_stack_00000218 = in_stack_00000214;
      }
      if (in_stack_00000218 < 1) {
        in_stack_00000218 = 1;
      }
    }
    uVar8 = 0;
    for (; uVar6 != 0; uVar6 = uVar6 >> 3) {
      pbVar9 = pbVar9 + -1;
      *pbVar9 = ((byte)uVar6 & 7) + 0x30;
      uVar8 = uVar8 + 1;
    }
    if ((((in_stack_00000210 & 4) != 0) && (uVar8 != 0)) && (*pbVar9 != 0x30)) {
      pbVar9 = pbVar9 + -1;
      *pbVar9 = 0x30;
      uVar8 = uVar8 + 1;
    }
    in_stack_00000220 = in_stack_00000220 + 1;
    if ((int)uVar8 < in_stack_00000218) {
      do {
        pbVar9 = pbVar9 + -1;
        *pbVar9 = 0x30;
        uVar8 = uVar8 + 1;
      } while ((int)uVar8 < in_stack_00000218);
      iVar2 = SPRINTF_OBJ_770();
      return iVar2;
    }
    goto code_r0x80062654;
  case 0x70:
  case 0x58:
    iVar2 = SPRINTF_OBJ_590();
    return iVar2;
  case 0x73:
    goto code_r0x80062584;
  case 0x75:
    uVar6 = *in_stack_00000220;
    if ((in_stack_00000210 & 0x20) != 0) {
      uVar6 = uVar6 & 0xffff;
    }
    in_stack_00000210 = in_stack_00000210 & 0xff;
    break;
  case 0x78:
    goto SPRINTF_OBJ_588;
  }
  bVar10 = (byte)(in_stack_00000210 >> 8);
  if ((in_stack_00000210 & 0x10) == 0) {
    if (((in_stack_00000210 & 8) != 0) && (in_stack_00000218 = in_stack_00000214, bVar10 != 0)) {
      in_stack_00000218 = in_stack_00000214 + -1;
    }
    if (in_stack_00000218 < 1) {
      in_stack_00000218 = 1;
    }
  }
  uVar8 = 0;
  while (uVar6 != 0) {
    pbVar9 = pbVar9 + -1;
    uVar8 = uVar8 + 1;
    *pbVar9 = (char)uVar6 + (char)(uVar6 / 10) * -10 + 0x30;
    uVar6 = uVar6 / 10;
  }
  for (; (int)uVar8 < in_stack_00000218; uVar8 = uVar8 + 1) {
    pbVar9 = pbVar9 + -1;
    *pbVar9 = 0x30;
  }
  in_stack_00000220 = in_stack_00000220 + 1;
  if (bVar10 != 0) {
    pbVar9[-1] = bVar10;
    iVar2 = SPRINTF_OBJ_770();
    return iVar2;
  }
  goto code_r0x80062654;
SPRINTF_OBJ_588:
  uVar6 = *in_stack_00000220;
  if ((in_stack_00000210 & 0x20) != 0) {
    uVar6 = uVar6 & 0xffff;
  }
  if ((in_stack_00000210 & 0x10) == 0) {
    if (((in_stack_00000210 & 8) != 0) &&
       (in_stack_00000218 = in_stack_00000214, (in_stack_00000210 & 4) != 0)) {
      in_stack_00000218 = in_stack_00000214 + -2;
    }
    if (in_stack_00000218 < 1) {
      in_stack_00000218 = 1;
    }
  }
  uVar8 = 0;
  for (; uVar6 != 0; uVar6 = uVar6 >> 4) {
    pbVar9 = pbVar9 + -1;
    uVar8 = uVar8 + 1;
    *pbVar9 = "0123456789abcdef"[uVar6 & 0xf];
  }
  for (; (int)uVar8 < in_stack_00000218; uVar8 = uVar8 + 1) {
    pbVar9 = pbVar9 + -1;
    *pbVar9 = 0x30;
  }
  in_stack_00000220 = in_stack_00000220 + 1;
  if ((in_stack_00000210 & 4) != 0) {
    pbVar9[-1] = bVar10;
    pbVar9[-2] = 0x30;
    iVar2 = SPRINTF_OBJ_770();
    return iVar2;
  }
  goto code_r0x80062654;
}

// SPRINTF_OBJ_724 @ 80062608
void SPRINTF_OBJ_724(void)

{
  undefined4 unaff_s2;
  uint in_stack_00000210;
  undefined4 *in_stack_00000220;
  
  if ((in_stack_00000210 & 0x20) != 0) {
    *(short *)*in_stack_00000220 = (short)unaff_s2;
    SPRINTF_OBJ_804();
    return;
  }
  *(undefined4 *)*in_stack_00000220 = unaff_s2;
  SPRINTF_OBJ_804();
  return;
}

// SPRINTF_OBJ_758 @ 8006263c
void SPRINTF_OBJ_758(undefined4 param_1,int param_2)

{
  int unaff_s2;
  int unaff_s3;
  
  if (param_2 == 0x25) {
    *(undefined1 *)(unaff_s3 + unaff_s2) = 0x25;
    SPRINTF_OBJ_804();
    return;
  }
  *(undefined1 *)(unaff_s3 + unaff_s2) = 0;
  return;
}

// SPRINTF_OBJ_770 @ 80062654
int SPRINTF_OBJ_770(void)

{
  int iVar1;
  int iVar2;
  void *pvVar3;
  int iVar4;
  uint *puVar5;
  undefined1 *puVar6;
  uchar *puVar7;
  uint uVar8;
  uint unaff_s0;
  byte *unaff_s1;
  int unaff_s2;
  int unaff_s3;
  uint unaff_s4;
  uint unaff_s5;
  uint unaff_s6;
  byte bVar9;
  uint in_stack_00000210;
  int in_stack_00000214;
  uint *in_stack_00000220;
  int in_stack_0000024c;
  
code_r0x80062654:
  puVar7 = (uchar *)(unaff_s3 + unaff_s2);
  if (((int)unaff_s0 < in_stack_00000214) && ((in_stack_00000210 & 1) == 0)) {
    puVar6 = (undefined1 *)(unaff_s2 + unaff_s3);
    do {
      *puVar6 = (char)unaff_s4;
      puVar6 = puVar6 + 1;
      in_stack_00000214 = in_stack_00000214 + -1;
      unaff_s2 = unaff_s2 + 1;
    } while ((int)unaff_s0 < in_stack_00000214);
    puVar7 = (uchar *)(unaff_s3 + unaff_s2);
  }
  memmove(puVar7,unaff_s1,unaff_s0);
  unaff_s2 = unaff_s2 + unaff_s0;
  if ((int)unaff_s0 < in_stack_00000214) {
    puVar6 = (undefined1 *)(unaff_s2 + unaff_s3);
    do {
      *puVar6 = (char)unaff_s4;
      puVar6 = puVar6 + 1;
      unaff_s0 = unaff_s0 + 1;
      unaff_s2 = unaff_s2 + 1;
    } while ((int)unaff_s0 < in_stack_00000214);
  }
  iVar4 = in_stack_0000024c + 1;
  bVar9 = *(byte *)(in_stack_0000024c + 1);
  if (bVar9 == 0) {
SPRINTF_OBJ_824:
    *(undefined1 *)(unaff_s3 + unaff_s2) = 0;
    return unaff_s2;
  }
  in_stack_00000210 = DAT_80098d40;
  if (bVar9 != 0x25) {
SPRINTF_OBJ_764:
    *(byte *)(unaff_s3 + unaff_s2) = bVar9;
    iVar4 = SPRINTF_OBJ_804();
    return iVar4;
  }
  while( true ) {
    while( true ) {
      while( true ) {
        while( true ) {
          while( true ) {
            iVar1 = iVar4 + 1;
            uVar8 = (uint)*(byte *)(iVar4 + 1);
            if (uVar8 != unaff_s5) break;
            in_stack_00000210 = in_stack_00000210 | 1;
            iVar4 = iVar1;
          }
          if (uVar8 != unaff_s6) break;
          in_stack_00000210 = in_stack_00000210 | 2;
          iVar4 = iVar1;
        }
        if (uVar8 != unaff_s4) break;
        in_stack_00000210 = (uint)CONCAT11(*(byte *)(iVar4 + 1),(byte)in_stack_00000210);
        iVar4 = iVar1;
      }
      if (uVar8 != 0x23) break;
      in_stack_00000210 = in_stack_00000210 | 4;
      iVar4 = iVar1;
    }
    if (uVar8 != 0x30) break;
    in_stack_00000210 = in_stack_00000210 | 8;
    iVar4 = iVar1;
  }
  in_stack_00000214 = DAT_80098d44;
  if (uVar8 == 0x2a) {
    iVar4 = SPRINTF_OBJ_1C0(iVar4,*(undefined1 *)(iVar4 + 2));
    return iVar4;
  }
  while (uVar8 - 0x30 < 10) {
    in_stack_00000214 = in_stack_00000214 * 10 + -0x30 + uVar8;
    uVar8 = (uint)*(byte *)(iVar1 + 1);
    iVar1 = iVar1 + 1;
  }
  iVar2 = DAT_80098d48;
  in_stack_0000024c = iVar1;
  if (uVar8 == 0x2e) {
    uVar8 = (uint)*(byte *)(iVar1 + 1);
    iVar4 = iVar1;
    if (uVar8 == 0x2a) {
      iVar4 = SPRINTF_OBJ_260(iVar1,*(undefined1 *)(iVar1 + 2));
      return iVar4;
    }
    while (in_stack_0000024c = iVar4 + 1, uVar8 - 0x30 < 10) {
      iVar2 = iVar2 * 10 + -0x30 + uVar8;
      uVar8 = (uint)*(byte *)(iVar4 + 2);
      iVar4 = in_stack_0000024c;
    }
    iVar4 = iVar1;
    if (-1 < iVar2) {
      in_stack_00000210 = in_stack_00000210 | 0x10;
    }
  }
  bVar9 = (byte)uVar8;
  unaff_s1 = &stack0x00000210;
  if ((in_stack_00000210 & 1) != 0) {
    in_stack_00000210 = in_stack_00000210 & 0xfffffff7;
  }
  switch(uVar8) {
  case 0x4c:
    iVar4 = SPRINTF_OBJ_2A4(iVar4,*(undefined1 *)(in_stack_0000024c + 1));
    return iVar4;
  default:
    if (uVar8 != 0x25) goto SPRINTF_OBJ_824;
    goto SPRINTF_OBJ_764;
  case 99:
    iVar4 = SPRINTF_OBJ_770();
    return iVar4;
  case 100:
  case 0x69:
    uVar8 = *in_stack_00000220;
    if ((in_stack_00000210 & 0x20) != 0) {
      uVar8 = (uint)(short)uVar8;
    }
    if ((int)uVar8 < 0) {
      iVar4 = SPRINTF_OBJ_38C(-uVar8);
      return iVar4;
    }
    if ((in_stack_00000210 & 2) != 0) {
      iVar4 = SPRINTF_OBJ_38C();
      return iVar4;
    }
    break;
  case 0x68:
    iVar4 = SPRINTF_OBJ_2EC();
    return iVar4;
  case 0x6c:
    iVar4 = SPRINTF_OBJ_2EC();
    return iVar4;
  case 0x6e:
    if ((in_stack_00000210 & 0x20) != 0) {
      *(short *)*in_stack_00000220 = (short)unaff_s2;
      iVar4 = SPRINTF_OBJ_804();
      return iVar4;
    }
    *(int *)*in_stack_00000220 = unaff_s2;
    iVar4 = SPRINTF_OBJ_804();
    return iVar4;
  case 0x6f:
    uVar8 = *in_stack_00000220;
    if ((in_stack_00000210 & 0x20) != 0) {
      uVar8 = uVar8 & 0xffff;
    }
    if ((in_stack_00000210 & 0x10) == 0) {
      if ((in_stack_00000210 & 8) != 0) {
        iVar2 = in_stack_00000214;
      }
      if (iVar2 < 1) {
        iVar2 = 1;
      }
    }
    unaff_s0 = 0;
    for (; uVar8 != 0; uVar8 = uVar8 >> 3) {
      unaff_s1 = unaff_s1 + -1;
      *unaff_s1 = ((byte)uVar8 & 7) + 0x30;
      unaff_s0 = unaff_s0 + 1;
    }
    if ((((in_stack_00000210 & 4) != 0) && (unaff_s0 != 0)) && (*unaff_s1 != 0x30)) {
      unaff_s1 = unaff_s1 + -1;
      *unaff_s1 = 0x30;
      unaff_s0 = unaff_s0 + 1;
    }
    in_stack_00000220 = in_stack_00000220 + 1;
    if ((int)unaff_s0 < iVar2) {
      do {
        unaff_s1 = unaff_s1 + -1;
        *unaff_s1 = 0x30;
        unaff_s0 = unaff_s0 + 1;
      } while ((int)unaff_s0 < iVar2);
      iVar4 = SPRINTF_OBJ_770();
      return iVar4;
    }
    goto code_r0x80062654;
  case 0x70:
  case 0x58:
    iVar4 = SPRINTF_OBJ_590();
    return iVar4;
  case 0x73:
    puVar5 = in_stack_00000220 + 1;
    unaff_s1 = (byte *)*in_stack_00000220;
    in_stack_00000220 = puVar5;
    if ((in_stack_00000210 & 4) == 0) {
      if ((in_stack_00000210 & 0x10) == 0) {
        strlen();
        iVar4 = SPRINTF_OBJ_770();
        return iVar4;
      }
      pvVar3 = memchr(unaff_s1,'\0',iVar2);
      unaff_s0 = (int)pvVar3 - (int)unaff_s1;
      if (pvVar3 == (void *)0x0) {
        iVar4 = SPRINTF_OBJ_770();
        return iVar4;
      }
    }
    else {
      unaff_s0 = (uint)*unaff_s1;
      unaff_s1 = unaff_s1 + 1;
      if (((in_stack_00000210 & 0x10) != 0) && (iVar2 < (int)unaff_s0)) {
        iVar4 = SPRINTF_OBJ_770();
        return iVar4;
      }
    }
    goto code_r0x80062654;
  case 0x75:
    uVar8 = *in_stack_00000220;
    if ((in_stack_00000210 & 0x20) != 0) {
      uVar8 = uVar8 & 0xffff;
    }
    in_stack_00000210 = in_stack_00000210 & 0xff;
    break;
  case 0x78:
    goto SPRINTF_OBJ_588;
  }
  bVar9 = (byte)(in_stack_00000210 >> 8);
  if ((in_stack_00000210 & 0x10) == 0) {
    if (((in_stack_00000210 & 8) != 0) && (iVar2 = in_stack_00000214, bVar9 != 0)) {
      iVar2 = in_stack_00000214 + -1;
    }
    if (iVar2 < 1) {
      iVar2 = 1;
    }
  }
  unaff_s0 = 0;
  while (uVar8 != 0) {
    unaff_s1 = unaff_s1 + -1;
    unaff_s0 = unaff_s0 + 1;
    *unaff_s1 = (char)uVar8 + (char)(uVar8 / 10) * -10 + 0x30;
    uVar8 = uVar8 / 10;
  }
  for (; (int)unaff_s0 < iVar2; unaff_s0 = unaff_s0 + 1) {
    unaff_s1 = unaff_s1 + -1;
    *unaff_s1 = 0x30;
  }
  in_stack_00000220 = in_stack_00000220 + 1;
  if (bVar9 != 0) {
    unaff_s1[-1] = bVar9;
    iVar4 = SPRINTF_OBJ_770();
    return iVar4;
  }
  goto code_r0x80062654;
SPRINTF_OBJ_588:
  uVar8 = *in_stack_00000220;
  if ((in_stack_00000210 & 0x20) != 0) {
    uVar8 = uVar8 & 0xffff;
  }
  if ((in_stack_00000210 & 0x10) == 0) {
    if (((in_stack_00000210 & 8) != 0) && (iVar2 = in_stack_00000214, (in_stack_00000210 & 4) != 0))
    {
      iVar2 = in_stack_00000214 + -2;
    }
    if (iVar2 < 1) {
      iVar2 = 1;
    }
  }
  unaff_s0 = 0;
  for (; uVar8 != 0; uVar8 = uVar8 >> 4) {
    unaff_s1 = unaff_s1 + -1;
    unaff_s0 = unaff_s0 + 1;
    *unaff_s1 = "0123456789abcdef"[uVar8 & 0xf];
  }
  for (; (int)unaff_s0 < iVar2; unaff_s0 = unaff_s0 + 1) {
    unaff_s1 = unaff_s1 + -1;
    *unaff_s1 = 0x30;
  }
  in_stack_00000220 = in_stack_00000220 + 1;
  if ((in_stack_00000210 & 4) != 0) {
    unaff_s1[-1] = bVar9;
    unaff_s1[-2] = 0x30;
    iVar4 = SPRINTF_OBJ_770();
    return iVar4;
  }
  goto code_r0x80062654;
}

// SPRINTF_OBJ_804 @ 800626e8
int SPRINTF_OBJ_804(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  void *pvVar5;
  int iVar6;
  undefined1 *puVar7;
  uchar *puVar8;
  uint uVar9;
  uint uVar10;
  byte *pbVar11;
  int unaff_s2;
  int unaff_s3;
  uint unaff_s4;
  uint unaff_s5;
  uint unaff_s6;
  byte bVar12;
  uint *in_stack_00000220;
  int in_stack_0000024c;
  
  while( true ) {
    iVar6 = in_stack_0000024c + 1;
    bVar12 = *(byte *)(in_stack_0000024c + 1);
    if (bVar12 == 0) break;
    uVar4 = DAT_80098d40;
    if (bVar12 != 0x25) {
SPRINTF_OBJ_764:
      *(byte *)(unaff_s3 + unaff_s2) = bVar12;
      iVar6 = SPRINTF_OBJ_804();
      return iVar6;
    }
    while( true ) {
      while( true ) {
        while( true ) {
          while( true ) {
            while( true ) {
              iVar1 = iVar6 + 1;
              uVar9 = (uint)*(byte *)(iVar6 + 1);
              if (uVar9 != unaff_s5) break;
              uVar4 = uVar4 | 1;
              iVar6 = iVar1;
            }
            if (uVar9 != unaff_s6) break;
            uVar4 = uVar4 | 2;
            iVar6 = iVar1;
          }
          if (uVar9 != unaff_s4) break;
          uVar4 = (uint)CONCAT11(*(byte *)(iVar6 + 1),(byte)uVar4);
          iVar6 = iVar1;
        }
        if (uVar9 != 0x23) break;
        uVar4 = uVar4 | 4;
        iVar6 = iVar1;
      }
      if (uVar9 != 0x30) break;
      uVar4 = uVar4 | 8;
      iVar6 = iVar1;
    }
    iVar2 = DAT_80098d44;
    if (uVar9 == 0x2a) {
      iVar6 = SPRINTF_OBJ_1C0(iVar6,*(undefined1 *)(iVar6 + 2));
      return iVar6;
    }
    while (uVar9 - 0x30 < 10) {
      iVar2 = iVar2 * 10 + -0x30 + uVar9;
      uVar9 = (uint)*(byte *)(iVar1 + 1);
      iVar1 = iVar1 + 1;
    }
    iVar3 = DAT_80098d48;
    in_stack_0000024c = iVar1;
    if (uVar9 == 0x2e) {
      uVar9 = (uint)*(byte *)(iVar1 + 1);
      iVar6 = iVar1;
      if (uVar9 == 0x2a) {
        iVar6 = SPRINTF_OBJ_260(iVar1,*(undefined1 *)(iVar1 + 2));
        return iVar6;
      }
      while (in_stack_0000024c = iVar6 + 1, uVar9 - 0x30 < 10) {
        iVar3 = iVar3 * 10 + -0x30 + uVar9;
        uVar9 = (uint)*(byte *)(iVar6 + 2);
        iVar6 = in_stack_0000024c;
      }
      iVar6 = iVar1;
      if (-1 < iVar3) {
        uVar4 = uVar4 | 0x10;
      }
    }
    bVar12 = (byte)uVar9;
    pbVar11 = &stack0x00000210;
    if ((uVar4 & 1) != 0) {
      uVar4 = uVar4 & 0xfffffff7;
    }
    switch(uVar9) {
    case 0x4c:
      iVar6 = SPRINTF_OBJ_2A4(iVar6,*(undefined1 *)(in_stack_0000024c + 1));
      return iVar6;
    default:
      if (uVar9 == 0x25) goto SPRINTF_OBJ_764;
      goto SPRINTF_OBJ_824;
    case 99:
      iVar6 = SPRINTF_OBJ_770();
      return iVar6;
    case 100:
    case 0x69:
      uVar9 = *in_stack_00000220;
      if ((uVar4 & 0x20) != 0) {
        uVar9 = (uint)(short)uVar9;
      }
      if ((int)uVar9 < 0) {
        iVar6 = SPRINTF_OBJ_38C(-uVar9);
        return iVar6;
      }
      if ((uVar4 & 2) != 0) {
        iVar6 = SPRINTF_OBJ_38C();
        return iVar6;
      }
      goto code_r0x80062270;
    case 0x68:
      iVar6 = SPRINTF_OBJ_2EC();
      return iVar6;
    case 0x6c:
      iVar6 = SPRINTF_OBJ_2EC();
      return iVar6;
    case 0x6e:
      if ((uVar4 & 0x20) != 0) {
        *(short *)*in_stack_00000220 = (short)unaff_s2;
        iVar6 = SPRINTF_OBJ_804();
        return iVar6;
      }
      *(int *)*in_stack_00000220 = unaff_s2;
      iVar6 = SPRINTF_OBJ_804();
      return iVar6;
    case 0x6f:
      uVar9 = *in_stack_00000220;
      if ((uVar4 & 0x20) != 0) {
        uVar9 = uVar9 & 0xffff;
      }
      if ((uVar4 & 0x10) == 0) {
        if ((uVar4 & 8) != 0) {
          iVar3 = iVar2;
        }
        if (iVar3 < 1) {
          iVar3 = 1;
        }
      }
      uVar10 = 0;
      for (; uVar9 != 0; uVar9 = uVar9 >> 3) {
        pbVar11 = pbVar11 + -1;
        *pbVar11 = ((byte)uVar9 & 7) + 0x30;
        uVar10 = uVar10 + 1;
      }
      if ((((uVar4 & 4) != 0) && (uVar10 != 0)) && (*pbVar11 != 0x30)) {
        pbVar11 = pbVar11 + -1;
        *pbVar11 = 0x30;
        uVar10 = uVar10 + 1;
      }
      if ((int)uVar10 < iVar3) {
        do {
          pbVar11 = pbVar11 + -1;
          *pbVar11 = 0x30;
          uVar10 = uVar10 + 1;
        } while ((int)uVar10 < iVar3);
        iVar6 = SPRINTF_OBJ_770();
        return iVar6;
      }
      break;
    case 0x70:
    case 0x58:
      iVar6 = SPRINTF_OBJ_590();
      return iVar6;
    case 0x73:
      pbVar11 = (byte *)*in_stack_00000220;
      if ((uVar4 & 4) == 0) {
        if ((uVar4 & 0x10) == 0) {
          strlen();
          iVar6 = SPRINTF_OBJ_770();
          return iVar6;
        }
        pvVar5 = memchr(pbVar11,'\0',iVar3);
        uVar10 = (int)pvVar5 - (int)pbVar11;
        if (pvVar5 == (void *)0x0) {
          iVar6 = SPRINTF_OBJ_770();
          return iVar6;
        }
      }
      else {
        uVar10 = (uint)*pbVar11;
        pbVar11 = pbVar11 + 1;
        if (((uVar4 & 0x10) != 0) && (iVar3 < (int)uVar10)) {
          iVar6 = SPRINTF_OBJ_770();
          return iVar6;
        }
      }
      break;
    case 0x75:
      uVar9 = *in_stack_00000220;
      if ((uVar4 & 0x20) != 0) {
        uVar9 = uVar9 & 0xffff;
      }
      uVar4 = uVar4 & 0xff;
code_r0x80062270:
      bVar12 = (byte)(uVar4 >> 8);
      if ((uVar4 & 0x10) == 0) {
        if (((uVar4 & 8) != 0) && (iVar3 = iVar2, bVar12 != 0)) {
          iVar3 = iVar2 + -1;
        }
        if (iVar3 < 1) {
          iVar3 = 1;
        }
      }
      uVar10 = 0;
      while (uVar9 != 0) {
        pbVar11 = pbVar11 + -1;
        uVar10 = uVar10 + 1;
        *pbVar11 = (char)uVar9 + (char)(uVar9 / 10) * -10 + 0x30;
        uVar9 = uVar9 / 10;
      }
      for (; (int)uVar10 < iVar3; uVar10 = uVar10 + 1) {
        pbVar11 = pbVar11 + -1;
        *pbVar11 = 0x30;
      }
      if (bVar12 != 0) {
        pbVar11[-1] = bVar12;
        iVar6 = SPRINTF_OBJ_770();
        return iVar6;
      }
      break;
    case 0x78:
      uVar9 = *in_stack_00000220;
      if ((uVar4 & 0x20) != 0) {
        uVar9 = uVar9 & 0xffff;
      }
      if ((uVar4 & 0x10) == 0) {
        if (((uVar4 & 8) != 0) && (iVar3 = iVar2, (uVar4 & 4) != 0)) {
          iVar3 = iVar2 + -2;
        }
        if (iVar3 < 1) {
          iVar3 = 1;
        }
      }
      uVar10 = 0;
      for (; uVar9 != 0; uVar9 = uVar9 >> 4) {
        pbVar11 = pbVar11 + -1;
        uVar10 = uVar10 + 1;
        *pbVar11 = "0123456789abcdef"[uVar9 & 0xf];
      }
      for (; (int)uVar10 < iVar3; uVar10 = uVar10 + 1) {
        pbVar11 = pbVar11 + -1;
        *pbVar11 = 0x30;
      }
      if ((uVar4 & 4) != 0) {
        pbVar11[-1] = bVar12;
        pbVar11[-2] = 0x30;
        iVar6 = SPRINTF_OBJ_770();
        return iVar6;
      }
    }
    in_stack_00000220 = in_stack_00000220 + 1;
    puVar8 = (uchar *)(unaff_s3 + unaff_s2);
    if (((int)uVar10 < iVar2) && ((uVar4 & 1) == 0)) {
      puVar7 = (undefined1 *)(unaff_s2 + unaff_s3);
      do {
        *puVar7 = (char)unaff_s4;
        puVar7 = puVar7 + 1;
        iVar2 = iVar2 + -1;
        unaff_s2 = unaff_s2 + 1;
      } while ((int)uVar10 < iVar2);
      puVar8 = (uchar *)(unaff_s3 + unaff_s2);
    }
    memmove(puVar8,pbVar11,uVar10);
    unaff_s2 = unaff_s2 + uVar10;
    if ((int)uVar10 < iVar2) {
      puVar7 = (undefined1 *)(unaff_s2 + unaff_s3);
      do {
        *puVar7 = (char)unaff_s4;
        puVar7 = puVar7 + 1;
        uVar10 = uVar10 + 1;
        unaff_s2 = unaff_s2 + 1;
      } while ((int)uVar10 < iVar2);
    }
  }
SPRINTF_OBJ_824:
  *(undefined1 *)(unaff_s3 + unaff_s2) = 0;
  return unaff_s2;
}

// strlen @ 80062740
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strlen(void)

{
  int iVar1;
  
  iVar1 = (*(code *)&LAB_000000a0)();
  return iVar1;
}

// memchr @ 80062750
void * memchr(uchar *param_1,uchar param_2,int param_3)

{
  void *pvVar1;
  
  pvVar1 = (void *)(*(code *)&LAB_000000a0)();
  return pvVar1;
}

// memmove @ 80062760
void * memmove(uchar *param_1,uchar *param_2,int param_3)

{
  bool bVar1;
  uchar uVar2;
  void *pvVar3;
  uchar *puVar4;
  int iVar5;
  uchar *puVar6;
  
  if (param_1 < param_2) {
    for (; 0 < param_3; param_3 = param_3 + -1) {
      uVar2 = *param_2;
      param_2 = param_2 + 1;
      *param_1 = uVar2;
      param_1 = param_1 + 1;
    }
  }
  else {
    iVar5 = param_3 + -1;
    if (0 < param_3) {
      puVar6 = param_1 + iVar5;
      puVar4 = param_2 + iVar5;
      do {
        uVar2 = *puVar4;
        puVar4 = puVar4 + -1;
        *puVar6 = uVar2;
        bVar1 = 0 < iVar5;
        puVar6 = puVar6 + -1;
        iVar5 = iVar5 + -1;
      } while (bVar1);
      pvVar3 = (void *)MEMMOVE_OBJ_64();
      return pvVar3;
    }
  }
  return param_1;
}

// MEMMOVE_OBJ_64 @ 800627c4
undefined4 MEMMOVE_OBJ_64(undefined4 param_1)

{
  return param_1;
}

// memset @ 80067d18
void * memset(uchar *param_1,uchar param_2,int param_3)

{
  void *pvVar1;
  
  pvVar1 = (void *)(param_3 + -1);
  if (param_3 != 0) {
    do {
      *param_1 = param_2;
      pvVar1 = (void *)((int)pvVar1 + -1);
      param_1 = param_1 + 1;
    } while (pvVar1 != (void *)0xffffffff);
  }
  return pvVar1;
}

// memcpy @ 80067d54
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memcpy(void)

{
  void *pvVar1;
  
  pvVar1 = (void *)(*(code *)&LAB_000000a0)();
  return pvVar1;
}

// memcpy @ 8007c1d0
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memcpy(void)

{
  byte bVar1;
  void *in_v0;
  int iVar2;
  byte *in_a0;
  byte *in_a1;
  int in_a2;
  
  iVar2 = in_a2 + -1;
  if (in_a2 != 0) {
    do {
      bVar1 = *in_a1;
      in_v0 = (void *)(uint)bVar1;
      in_a1 = in_a1 + 1;
      iVar2 = iVar2 + -1;
      *in_a0 = bVar1;
      in_a0 = in_a0 + 1;
    } while (iVar2 != -1);
  }
  return in_v0;
}

// strncmp @ 8007c204
int strncmp(char *param_1,char *param_2,int param_3)

{
  int iVar1;
  
  iVar1 = (*(code *)&LAB_000000a0)();
  return iVar1;
}

// memclr @ 8007e614
void memclr(undefined4 *param_1,int param_2)

{
  int iVar1;
  
  iVar1 = param_2 + -1;
  if (param_2 != 0) {
    do {
      *param_1 = 0;
      iVar1 = iVar1 + -1;
      param_1 = param_1 + 1;
    } while (iVar1 != -1);
  }
  return;
}

// FUN_8007e648 @ 8007e648
void FUN_8007e648(void)

{
  (*(code *)&LAB_000000a0)();
  return;
}

// memclr @ 8007e79c
void memclr(undefined4 *param_1,int param_2)

{
  int iVar1;
  
  iVar1 = param_2 + -1;
  if (param_2 != 0) {
    do {
      *param_1 = 0;
      iVar1 = iVar1 + -1;
      param_1 = param_1 + 1;
    } while (iVar1 != -1);
  }
  return;
}

// memclr @ 8007ea44
void memclr(undefined4 *param_1,int param_2)

{
  int iVar1;
  
  iVar1 = param_2 + -1;
  if (param_2 != 0) {
    do {
      *param_1 = 0;
      iVar1 = iVar1 + -1;
      param_1 = param_1 + 1;
    } while (iVar1 != -1);
  }
  return;
}

// FUN_8007ea88 @ 8007ea88
/* Possible VMODE.OBJ/GetVideoMode
   Possible GS_125.OBJ/GsGetWorkBase */

undefined4 FUN_8007ea88(void)

{
  return DAT_800b1910;
}

// PCopen @ 8007ea98
int PCopen(char *name,int flags,int perms)

{
  int in_v0;
  int in_v1;
  
  trap(0x103);
  if (in_v0 != 0) {
    in_v1 = -1;
  }
  return in_v1;
}

// PClseek @ 8007eac8
int PClseek(int fd,int offset,int mode)

{
  int in_v0;
  int in_v1;
  
  trap(0x107);
  if (in_v0 != 0) {
    in_v1 = -1;
  }
  return in_v1;
}

// PCread @ 8007eaec
/* Possible WRITE.OBJ/PCwrite */

int PCread(int fd,char *buff,int len)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  iVar3 = 0;
  while( true ) {
    if (len == 0) {
      return iVar3;
    }
    uVar2 = len;
    if (0x8000 < (uint)len) {
      uVar2 = 0x8000;
    }
    iVar1 = _SN_read(0,fd,uVar2,buff);
    iVar3 = iVar3 + iVar1;
    if (iVar1 == -1) break;
    buff = buff + iVar1;
    len = len - iVar1;
    if (iVar1 < (int)uVar2) {
      return iVar3;
    }
  }
  iVar3 = READ_OBJ_94();
  return iVar3;
}

// bzero @ 8008f34c
void * bzero(uchar *param_1,int param_2)

{
  void *pvVar1;
  
  pvVar1 = (void *)(*(code *)&LAB_000000a0)();
  return pvVar1;
}

// FUN_8008f35c @ 8008f35c
void FUN_8008f35c(void)

{
  DAT_800b22cc = FUN_8008f390;
  DAT_800b22d0 = FUN_8008f7a4;
  DAT_800b22d4 = FUN_8008f464;
  return;
}

// FUN_8008f390 @ 8008f390
undefined4 FUN_8008f390(int param_1)

{
  byte bVar1;
  
  if ((**(char **)(param_1 + 0x3c) == -0xd) && (*(char *)(param_1 + 0xe8) == '\0')) {
LAB_8008f41c:
    FUN_8008e658(param_1,0);
  }
  else {
    bVar1 = *(byte *)(param_1 + 0x46);
    if (bVar1 == 1) {
      FUN_8008e658(param_1,1);
      return 0;
    }
    if (bVar1 < 2) {
      if (bVar1 == 0) {
        return 0;
      }
    }
    else {
      if (bVar1 == 0xfe) goto LAB_8008f41c;
      if (bVar1 == 0xff) {
        return 0;
      }
    }
    if (*(code **)(param_1 + 0x14) == (code *)0x0) {
      FUN_8008ddc8();
    }
    else {
      (**(code **)(param_1 + 0x14))();
    }
  }
  return 0;
}

// FUN_8008f464 @ 8008f464
void FUN_8008f464(int param_1)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  
  cVar2 = *(char *)(param_1 + 0xe8);
  bVar1 = **(byte **)(param_1 + 0x3c) >> 4;
  *(byte *)(param_1 + 0xe8) = bVar1;
  if (bVar1 == 0xf) {
    *(char *)(param_1 + 0xe8) = cVar2;
  }
  else {
    **(undefined1 **)(param_1 + 0x30) = 0;
    *(undefined1 *)(*(int *)(param_1 + 0x30) + 1) = **(undefined1 **)(param_1 + 0x3c);
    iVar3 = 2;
    if (2 < *(byte *)(param_1 + 0x44)) {
      do {
        *(undefined1 *)(*(int *)(param_1 + 0x30) + iVar3) =
             *(undefined1 *)(*(int *)(param_1 + 0x3c) + iVar3);
        iVar3 = iVar3 + 1;
      } while (iVar3 < (int)(uint)*(byte *)(param_1 + 0x44));
    }
  }
  if (((*(char *)(*(int *)(param_1 + 0x3c) + 1) == '\0') &&
      (((*(char *)(param_1 + 0x46) != '\x01' || (*(int *)(param_1 + 0x14) != 0)) &&
       (*(char *)(param_1 + 0x50) == '\0')))) ||
     ((((iVar3 = FUN_8008f7a4(param_1), iVar3 == 0 && (*(char *)(param_1 + 0x37) == '\0')) &&
       (*(char *)(param_1 + 0x4a) == '\0')) && (*(char *)(param_1 + 0xe8) != cVar2)))) {
    (*DAT_800b22b8)(param_1);
  }
  *(undefined1 *)(param_1 + 0x4a) = 0;
  if (((byte)(*(char *)(param_1 + 0x46) - 2U) < 0xfc) && (**(char **)(param_1 + 0x3c) != -0xd)) {
    (*DAT_800b22b8)(param_1);
  }
  bVar1 = *(byte *)(param_1 + 0x46);
  if (((bVar1 != 0) && (bVar1 != 0xff)) && (*(char *)(param_1 + 0x36) == '\0')) {
    return;
  }
  if (bVar1 == 1) {
    cVar2 = *(char *)(param_1 + 0x46);
    *(undefined1 *)(param_1 + 0x47) = 0;
LAB_8008f668:
    *(char *)(param_1 + 0x46) = cVar2 + '\x01';
  }
  else {
    if (bVar1 < 2) {
      if (bVar1 == 0) {
        if (*(char *)(param_1 + 0xe8) == '\0') {
          return;
        }
        cVar2 = *(char *)(param_1 + 0x46);
        *(undefined1 *)(param_1 + 0x49) = 1;
        goto LAB_8008f668;
      }
    }
    else {
      if (bVar1 == 0xfe) {
        *(undefined1 *)(param_1 + 0x46) = 0xff;
        return;
      }
      if (bVar1 == 0xff) {
        return;
      }
    }
    if (*(code **)(param_1 + 0x18) == (code *)0x0) {
      cVar2 = FUN_8008de4c(param_1);
    }
    else {
      cVar2 = (**(code **)(param_1 + 0x18))(param_1);
    }
    *(char *)(param_1 + 0x46) = *(char *)(param_1 + 0x46) + cVar2;
  }
  return;
}

// FUN_8008f6c8 @ 8008f6c8
void FUN_8008f6c8(int param_1)

{
  byte bVar1;
  
  *(int *)(param_1 + 0x4c) = *(int *)(param_1 + 0x4c) + 1;
  if (*(char *)(param_1 + 0x46) == '\0') {
LAB_8008f760:
    if (**(char **)(param_1 + 0x3c) != -0xd) {
      **(undefined1 **)(param_1 + 0x30) = 0xff;
      *(undefined1 *)(*(int *)(param_1 + 0x30) + 1) = 0;
      *(undefined1 *)(param_1 + 0xe8) = 0;
    }
  }
  else {
    if (*(char *)(param_1 + 0x46) == '\x01') {
      bVar1 = *(byte *)(param_1 + 0x4a);
      if (1 < bVar1) {
        *(undefined1 *)(param_1 + 0x49) = 2;
        *(undefined1 *)(param_1 + 0x46) = 0xff;
        return;
      }
    }
    else {
      bVar1 = *(byte *)(param_1 + 0x4a);
      if (3 < bVar1) {
        if (*(char *)(param_1 + 0x49) != '\0') {
          (*DAT_800b22b8)(param_1);
        }
        goto LAB_8008f760;
      }
    }
    *(byte *)(param_1 + 0x4a) = bVar1 + 1;
  }
  return;
}

// FUN_8008f7a4 @ 8008f7a4
undefined4 FUN_8008f7a4(int param_1)

{
  undefined4 uVar1;
  
  if ((*(short *)(param_1 + 0xe6) == 0) || (uVar1 = 0, *(char *)(param_1 + 0x46) != -1)) {
    uVar1 = 1;
  }
  return uVar1;
}

// FUN_8008f7dc @ 8008f7dc
void FUN_8008f7dc(undefined4 param_1)

{
  DAT_800bcce4 = param_1;
  DAT_800ba35c = (uint)(ushort)TMR_SYSCLOCK_VAL;
  return;
}

// FUN_8008f7fc @ 8008f7fc
bool FUN_8008f7fc(void)

{
  uint uVar1;
  
  uVar1 = (uint)(ushort)TMR_SYSCLOCK_VAL;
  if (uVar1 < DAT_800ba35c) {
    if ((ushort)TMR_SYSCLOCK_MAX == 0) {
      uVar1 = uVar1 + 0x10000;
    }
    else {
      uVar1 = uVar1 + (ushort)TMR_SYSCLOCK_MAX;
    }
  }
  if (((ushort)TMR_SYSCLOCK_MODE & 0x200) == 0) {
    uVar1 = uVar1 - DAT_800ba35c >> 3;
  }
  else {
    uVar1 = uVar1 - DAT_800ba35c;
  }
  return DAT_800bcce4 <= uVar1;
}
