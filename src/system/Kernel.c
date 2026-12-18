// src/system/Kernel.c - System / PsyQ runtime support
// SLUS_007.47 (Resident Evil Director's Cut DualShock, PS1 NTSC-U) - Ghidra decompilation
// Author:  Mohammed Taher
// https://github.com/mohammedtaher991/Resident-Evil-1-PS1-Director-s-Cut-DualShock-Decompilation
// 141 functions
// Addresses are virtual addresses in the loaded program (base 0x80010000).

// InitHeap @ 80061944
/* [library (PsyQ-named)] PsyQ heap initialiser called once by start(). */

void InitHeap(ulong *param_1,ulong param_2)

{
  (*(code *)&LAB_000000a0)();
  return;
}

// _bu_init @ 80061954
void _bu_init(void)

{
  (*(code *)&LAB_000000a0)();
  return;
}

// OpenEvent @ 80061964
void OpenEvent(void)

{
  (*(code *)&SUB_000000b0)();
  return;
}

// TestEvent @ 80061974
void TestEvent(void)

{
  (*(code *)&SUB_000000b0)();
  return;
}

// EnableEvent @ 80061984
void EnableEvent(void)

{
  (*(code *)&SUB_000000b0)();
  return;
}

// OpenTh @ 80061994
void OpenTh(void)

{
  (*(code *)&SUB_000000b0)();
  return;
}

// CloseTh @ 800619a4
void CloseTh(void)

{
  (*(code *)&SUB_000000b0)();
  return;
}

// ChangeTh @ 800619b4
void ChangeTh(void)

{
  (*(code *)&SUB_000000b0)();
  return;
}

// FUN_800619c4 @ 800619c4
/* Possible A36.OBJ/EnterCriticalSection */

void FUN_800619c4(void)

{
  syscall(0);
  return;
}

// FUN_800619d4 @ 800619d4
/* Possible A37.OBJ/ExitCriticalSection */

void FUN_800619d4(void)

{
  syscall(0);
  return;
}

// timeout @ 800631a0
undefined4 timeout(undefined4 param_1)

{
  undefined4 uVar1;
  uint uVar2;
  
  printf("%s timeout:\n",param_1);
  uVar2 = *(uint *)PTR_MDEC_REG1_80098e90;
  printf("\t DMA=(%d,%d), ADDR=(0x%08x->0x%08x)\n",
         *(uint *)PTR_DMA_MDEC_IN_CHCR_80098e64 >> 0x18 & 1,
         *(uint *)PTR_DMA_MDEC_OUT_CHCR_80098e70 >> 0x18 & 1,
         *(undefined4 *)PTR_DMA_MDEC_IN_MADR_80098e5c,*(undefined4 *)PTR_DMA_MDEC_OUT_MADR_80098e68)
  ;
  printf("\t FIFO=(%d,%d),BUSY=%d,DREQ=(%d,%d),RGB24=%d,STP=%d\n",~uVar2 >> 0x1f,uVar2 >> 0x1e & 1,
         uVar2 >> 0x1d & 1,uVar2 >> 0x1c & 1,uVar2 >> 0x1b & 1,uVar2 >> 0x19 & 1,uVar2 >> 0x17 & 1);
  *(undefined4 *)PTR_MDEC_REG1_80098e90 = 0x80000000;
  *(undefined4 *)PTR_DMA_MDEC_IN_CHCR_80098e64 = 0;
  *(undefined4 *)PTR_DMA_MDEC_OUT_CHCR_80098e70 = 0;
  uVar1 = *(undefined4 *)PTR_DMA_MDEC_OUT_CHCR_80098e70;
  *(undefined4 *)PTR_MDEC_REG1_80098e90 = 0x60000000;
  return 0;
}

// set_alarm @ 80067a9c
void set_alarm(void)

{
  int iVar1;
  
  iVar1 = VSync(-1);
  DAT_800aab90 = iVar1 + 0xf0;
  DAT_800aab94 = 0;
  return;
}

// get_alarm @ 80067ad0
undefined4 get_alarm(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar2 = VSync(-1);
  iVar1 = DAT_800aab94;
  if ((iVar2 <= DAT_800aab90) && (DAT_800aab94 = DAT_800aab94 + 1, iVar1 < 0xf0001)) {
    return 0;
  }
  uVar3 = *(undefined4 *)PTR_GPU_REG1_800aab4c;
  printf("GPU timeout:que=%d,stat=%08x,chcr=%08x,madr=%08x,",DAT_800aab7c - DAT_800aab80 & 0x3f,
         *(undefined4 *)PTR_GPU_REG1_800aab4c,*(undefined4 *)PTR_DMA_GPU_CHCR_800aab58,
         *(undefined4 *)PTR_DMA_GPU_MADR_800aab50);
  printf("func=(%08x)(%08x,%08x)\n",DAT_800aab6c,DAT_800aab70,DAT_800aab74);
  DAT_800aab8c = SetIntrMask(0);
  DAT_800aab80 = 0;
  DAT_800aab7c = 0;
  *(undefined4 *)PTR_DMA_GPU_CHCR_800aab58 = 0x401;
  *(uint *)PTR_DMA_DPCR_800aab68 = *(uint *)PTR_DMA_DPCR_800aab68 | 0x800;
  *(undefined4 *)PTR_GPU_REG1_800aab4c = 0x2000000;
  *(undefined4 *)PTR_GPU_REG1_800aab4c = 0x1000000;
  SetIntrMask(DAT_800aab8c);
  uVar3 = SYS_OBJ_2F7C();
  return uVar3;
}

// SYS_OBJ_2F7C @ 80067c2c
void SYS_OBJ_2F7C(void)

{
  return;
}

// _version @ 80067c3c
undefined4 _version(uint param_1)

{
  undefined4 uVar1;
  
  *(undefined4 *)PTR_GPU_REG1_800aab4c = 0x10000007;
  if ((*(uint *)PTR_GPU_REG0_800aab48 & 0xffffff) == 2) {
    if ((param_1 & 8) != 0) {
      *(undefined4 *)PTR_GPU_REG1_800aab4c = 0x9000001;
      uVar1 = SYS_OBJ_3060();
      return uVar1;
    }
    return 3;
  }
  *(uint *)PTR_GPU_REG0_800aab48 = *(uint *)PTR_GPU_REG1_800aab4c & 0x3fff | 0xe1001000;
  uVar1 = *(undefined4 *)PTR_GPU_REG0_800aab48;
  if ((*(uint *)PTR_GPU_REG1_800aab4c & 0x1000) == 0) {
    uVar1 = SYS_OBJ_3060();
    return uVar1;
  }
  if ((param_1 & 8) == 0) {
    uVar1 = SYS_OBJ_3060();
    return uVar1;
  }
  *(undefined4 *)PTR_GPU_REG1_800aab4c = 0x20000504;
  uVar1 = SYS_OBJ_3060();
  return uVar1;
}

// SYS_OBJ_3060 @ 80067d10
void SYS_OBJ_3060(void)

{
  return;
}

// EVENT_OBJ_7C @ 80079934
void EVENT_OBJ_7C(void)

{
  return;
}

// DeliverEvent @ 800799c0
void DeliverEvent(void)

{
  (*(code *)&SUB_000000b0)();
  return;
}

// getintr @ 8007a13c
undefined4 getintr(void)

{
  undefined4 uVar1;
  
  *PTR_CDROM_REG0_800b06ac = 1;
  if ((*PTR_CDROM_REG3_800b06b8 & 7) != 0) {
    uVar1 = BIOS_OBJ_64();
    return uVar1;
  }
  return 0;
}

// BIOS_OBJ_64 @ 8007a1a0
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 BIOS_OBJ_64(byte *param_1)

{
  undefined1 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined1 *puVar4;
  int iVar5;
  uint unaff_s1;
  byte in_stack_00000010;
  byte bStack00000018;
  byte bStack00000019;
  
  while (iVar5 = 0, in_stack_00000010 != (*param_1 & 7)) {
    in_stack_00000010 = *param_1 & 7;
  }
  puVar3 = (undefined4 *)&stack0x00000018;
  do {
    if ((*PTR_CDROM_REG0_800b06ac & 0x20) == 0) break;
    iVar5 = iVar5 + 1;
    *(undefined *)puVar3 = *PTR_CDROM_REG1_800b06b0;
    puVar3 = (undefined4 *)((int)puVar3 + 1);
  } while (iVar5 < 8);
  if (iVar5 < 8) {
    puVar4 = (undefined1 *)((int)&stack0x00000018 + iVar5);
    do {
      *puVar4 = 0;
      puVar4 = puVar4 + 1;
    } while ((int)puVar4 < (int)&stack0x00000020);
  }
  *PTR_CDROM_REG0_800b06ac = 1;
  *PTR_CDROM_REG3_800b06b8 = 7;
  *PTR_CDROM_REG2_800b06b4 = 7;
  if ((in_stack_00000010 != 3) || (*(int *)(&DAT_800b05ac + (uint)DAT_800b0409 * 4) != 0)) {
    if (((_DAT_800b03f8 & 0x10) == 0) && ((bStack00000018 & 0x10) != 0)) {
      DAT_800b0400 = DAT_800b0400 + 1;
    }
    _DAT_800b03f8 = (uint)bStack00000018;
    DAT_800b03fc = (uint)bStack00000019;
    unaff_s1 = _DAT_800b03f8 & 0x1d;
  }
  if (((in_stack_00000010 == 5) && (0 < DAT_800b03f4)) && (printf("DiskError: "), 0 < DAT_800b03f4))
  {
    printf("com=%s,code=(%02x:%02x)\n",(&PTR_s_CdlSync_800b040c)[DAT_800b0409],_DAT_800b03f8,
           DAT_800b03fc);
  }
  switch(in_stack_00000010) {
  case 1:
    DAT_800b06c5 = 1;
    if (unaff_s1 != 0) {
      if (iVar5 == 1) {
        unaff_s1 = 0;
      }
      DAT_800b06c5 = 1;
      if (unaff_s1 != 0) {
        DAT_800b06c5 = 5;
      }
    }
    puVar4 = &DAT_800b6ef8;
    puVar3 = (undefined4 *)&stack0x00000018;
    iVar5 = 7;
    do {
      uVar1 = *(undefined1 *)puVar3;
      puVar3 = (undefined4 *)((int)puVar3 + 1);
      iVar5 = iVar5 + -1;
      *puVar4 = uVar1;
      puVar4 = puVar4 + 1;
    } while (iVar5 != -1);
    *PTR_CDROM_REG0_800b06ac = 0;
    *PTR_CDROM_REG3_800b06b8 = 0;
    uVar2 = BIOS_OBJ_570();
    return uVar2;
  case 2:
    DAT_800b06c4 = 2;
    if (unaff_s1 != 0) {
      DAT_800b06c4 = 5;
    }
    puVar4 = &DAT_800b6ef0;
    puVar3 = (undefined4 *)&stack0x00000018;
    iVar5 = 7;
    do {
      uVar1 = *(undefined1 *)puVar3;
      puVar3 = (undefined4 *)((int)puVar3 + 1);
      iVar5 = iVar5 + -1;
      *puVar4 = uVar1;
      puVar4 = puVar4 + 1;
    } while (iVar5 != -1);
    uVar2 = BIOS_OBJ_570();
    return uVar2;
  case 3:
    break;
  case 4:
    puVar4 = &DAT_800b6f00;
    DAT_800b06c6 = 4;
    puVar3 = (undefined4 *)&stack0x00000018;
    DAT_800b06c5 = 4;
    iVar5 = 7;
    do {
      uVar1 = *(undefined1 *)puVar3;
      puVar3 = (undefined4 *)((int)puVar3 + 1);
      iVar5 = iVar5 + -1;
      *puVar4 = uVar1;
      puVar4 = puVar4 + 1;
    } while (iVar5 != -1);
    puVar4 = &DAT_800b6ef8;
    puVar3 = (undefined4 *)&stack0x00000018;
    iVar5 = 7;
    do {
      uVar1 = *(undefined1 *)puVar3;
      puVar3 = (undefined4 *)((int)puVar3 + 1);
      iVar5 = iVar5 + -1;
      *puVar4 = uVar1;
      puVar4 = puVar4 + 1;
    } while (iVar5 != -1);
    uVar2 = BIOS_OBJ_570();
    return uVar2;
  case 5:
    puVar4 = &DAT_800b6ef0;
    puVar3 = (undefined4 *)&stack0x00000018;
    DAT_800b06c5 = 5;
    DAT_800b06c4 = 5;
    iVar5 = 7;
    do {
      uVar1 = *(undefined1 *)puVar3;
      puVar3 = (undefined4 *)((int)puVar3 + 1);
      iVar5 = iVar5 + -1;
      *puVar4 = uVar1;
      puVar4 = puVar4 + 1;
    } while (iVar5 != -1);
    puVar4 = &DAT_800b6ef8;
    puVar3 = (undefined4 *)&stack0x00000018;
    iVar5 = 7;
    do {
      uVar1 = *(undefined1 *)puVar3;
      puVar3 = (undefined4 *)((int)puVar3 + 1);
      iVar5 = iVar5 + -1;
      *puVar4 = uVar1;
      puVar4 = puVar4 + 1;
    } while (iVar5 != -1);
    uVar2 = BIOS_OBJ_570();
    return uVar2;
  default:
    FUN_8007b82c("CDROM: unknown intr");
    printf("(%d)\n",(uint)in_stack_00000010);
    return 0;
  }
  if (unaff_s1 != 0) {
    DAT_800b06c4 = 5;
    puVar4 = &DAT_800b6ef0;
    puVar3 = (undefined4 *)&stack0x00000018;
    iVar5 = 7;
    do {
      uVar1 = *(undefined1 *)puVar3;
      puVar3 = (undefined4 *)((int)puVar3 + 1);
      iVar5 = iVar5 + -1;
      *puVar4 = uVar1;
      puVar4 = puVar4 + 1;
    } while (iVar5 != -1);
    uVar2 = BIOS_OBJ_570();
    return uVar2;
  }
  if (*(int *)(&DAT_800b04ac + (uint)DAT_800b0409 * 4) != 0) {
    DAT_800b06c4 = 3;
    puVar4 = &DAT_800b6ef0;
    puVar3 = (undefined4 *)&stack0x00000018;
    iVar5 = 7;
    do {
      uVar1 = *(undefined1 *)puVar3;
      puVar3 = (undefined4 *)((int)puVar3 + 1);
      iVar5 = iVar5 + -1;
      *puVar4 = uVar1;
      puVar4 = puVar4 + 1;
    } while (iVar5 != -1);
    uVar2 = BIOS_OBJ_570();
    return uVar2;
  }
  DAT_800b06c4 = 2;
  puVar4 = &DAT_800b6ef0;
  puVar3 = (undefined4 *)&stack0x00000018;
  iVar5 = 7;
  do {
    uVar1 = *(undefined1 *)puVar3;
    puVar3 = (undefined4 *)((int)puVar3 + 1);
    iVar5 = iVar5 + -1;
    *puVar4 = uVar1;
    puVar4 = puVar4 + 1;
  } while (iVar5 != -1);
  uVar2 = BIOS_OBJ_570();
  return uVar2;
}

// BIOS_OBJ_26C @ 8007a3a8
/* WARNING: Removing unreachable block (ram,0x8007a4ec) */

void BIOS_OBJ_26C(void)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  int iVar3;
  undefined1 *puVar4;
  int unaff_s1;
  
  if (unaff_s1 != 0) {
    DAT_800b06c4 = 5;
    puVar2 = &DAT_800b6ef0;
    puVar4 = &stack0x00000018;
    iVar3 = 7;
    do {
      uVar1 = *puVar4;
      puVar4 = puVar4 + 1;
      iVar3 = iVar3 + -1;
      *puVar2 = uVar1;
      puVar2 = puVar2 + 1;
    } while (iVar3 != -1);
    BIOS_OBJ_570();
    return;
  }
  if (*(int *)(&DAT_800b04ac + (uint)DAT_800b0409 * 4) != 0) {
    DAT_800b06c4 = 3;
    puVar2 = &DAT_800b6ef0;
    puVar4 = &stack0x00000018;
    iVar3 = 7;
    do {
      uVar1 = *puVar4;
      puVar4 = puVar4 + 1;
      iVar3 = iVar3 + -1;
      *puVar2 = uVar1;
      puVar2 = puVar2 + 1;
    } while (iVar3 != -1);
    BIOS_OBJ_570();
    return;
  }
  DAT_800b06c4 = 2;
  puVar2 = &DAT_800b6ef0;
  puVar4 = &stack0x00000018;
  iVar3 = 7;
  do {
    uVar1 = *puVar4;
    puVar4 = puVar4 + 1;
    iVar3 = iVar3 + -1;
    *puVar2 = uVar1;
    puVar2 = puVar2 + 1;
  } while (iVar3 != -1);
  BIOS_OBJ_570();
  return;
}

// BIOS_OBJ_36C @ 8007a4a8
void BIOS_OBJ_36C(void)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  int iVar3;
  undefined1 *puVar4;
  int unaff_s1;
  
  DAT_800b06c4 = 2;
  if (unaff_s1 != 0) {
    DAT_800b06c4 = 5;
  }
  puVar2 = &DAT_800b6ef0;
  puVar4 = &stack0x00000018;
  iVar3 = 7;
  do {
    uVar1 = *puVar4;
    puVar4 = puVar4 + 1;
    iVar3 = iVar3 + -1;
    *puVar2 = uVar1;
    puVar2 = puVar2 + 1;
  } while (iVar3 != -1);
  BIOS_OBJ_570();
  return;
}

// BIOS_OBJ_3B8 @ 8007a4f4
void BIOS_OBJ_3B8(void)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  int iVar3;
  undefined1 *puVar4;
  int unaff_s0;
  int unaff_s1;
  
  DAT_800b06c5 = 1;
  if (unaff_s1 != 0) {
    if (unaff_s0 == 1) {
      unaff_s1 = 0;
    }
    DAT_800b06c5 = 1;
    if (unaff_s1 != 0) {
      DAT_800b06c5 = 5;
    }
  }
  puVar2 = &DAT_800b6ef8;
  puVar4 = &stack0x00000018;
  iVar3 = 7;
  do {
    uVar1 = *puVar4;
    puVar4 = puVar4 + 1;
    iVar3 = iVar3 + -1;
    *puVar2 = uVar1;
    puVar2 = puVar2 + 1;
  } while (iVar3 != -1);
  *PTR_CDROM_REG0_800b06ac = 0;
  *PTR_CDROM_REG3_800b06b8 = 0;
  BIOS_OBJ_570();
  return;
}

// BIOS_OBJ_43C @ 8007a578
void BIOS_OBJ_43C(void)

{
  undefined1 uVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  
  puVar3 = &DAT_800b6f00;
  DAT_800b06c6 = 4;
  puVar4 = &stack0x00000018;
  DAT_800b06c5 = 4;
  iVar2 = 7;
  do {
    uVar1 = *puVar4;
    puVar4 = puVar4 + 1;
    iVar2 = iVar2 + -1;
    *puVar3 = uVar1;
    puVar3 = puVar3 + 1;
  } while (iVar2 != -1);
  puVar3 = &DAT_800b6ef8;
  puVar4 = &stack0x00000018;
  iVar2 = 7;
  do {
    uVar1 = *puVar4;
    puVar4 = puVar4 + 1;
    iVar2 = iVar2 + -1;
    *puVar3 = uVar1;
    puVar3 = puVar3 + 1;
  } while (iVar2 != -1);
  BIOS_OBJ_570();
  return;
}

// BIOS_OBJ_4C0 @ 8007a5fc
void BIOS_OBJ_4C0(void)

{
  undefined1 uVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  
  puVar3 = &DAT_800b6ef0;
  puVar4 = &stack0x00000018;
  DAT_800b06c5 = 5;
  DAT_800b06c4 = 5;
  iVar2 = 7;
  do {
    uVar1 = *puVar4;
    puVar4 = puVar4 + 1;
    iVar2 = iVar2 + -1;
    *puVar3 = uVar1;
    puVar3 = puVar3 + 1;
  } while (iVar2 != -1);
  puVar3 = &DAT_800b6ef8;
  puVar4 = &stack0x00000018;
  iVar2 = 7;
  do {
    uVar1 = *puVar4;
    puVar4 = puVar4 + 1;
    iVar2 = iVar2 + -1;
    *puVar3 = uVar1;
    puVar3 = puVar3 + 1;
  } while (iVar2 != -1);
  BIOS_OBJ_570();
  return;
}

// BIOS_OBJ_570 @ 8007a6ac
void BIOS_OBJ_570(void)

{
  return;
}

// BIOS_OBJ_6B4 @ 8007a7f0
undefined4 BIOS_OBJ_6B4(void)

{
  byte bVar1;
  undefined1 uVar2;
  bool bVar3;
  int in_v0;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined1 *puVar7;
  byte *unaff_s2;
  int unaff_s3;
  undefined1 *unaff_s4;
  int unaff_s5;
  undefined1 *unaff_s6;
  
  while( true ) {
    if (in_v0 != 0) {
      return 0xffffffff;
    }
    iVar4 = CheckCallback();
    if (iVar4 != 0) {
      bVar1 = *PTR_CDROM_REG0_800b06ac;
      while( true ) {
        uVar5 = getintr();
        if (uVar5 == 0) break;
        if (((uVar5 & 4) != 0) && (DAT_800b03ec != (code *)0x0)) {
          (*DAT_800b03ec)(*unaff_s4,&DAT_800b6ef8);
        }
        if (((uVar5 & 2) != 0) && (DAT_800b03e8 != (code *)0x0)) {
          (*DAT_800b03e8)(*unaff_s2,&DAT_800b6ef0);
        }
      }
      *PTR_CDROM_REG0_800b06ac = bVar1 & 3;
    }
    if ((*unaff_s2 == 2) || (*unaff_s2 == 5)) {
      *unaff_s2 = 2;
      puVar7 = &DAT_800b6ef0;
      iVar4 = 7;
      if (unaff_s6 != (undefined1 *)0x0) {
        do {
          uVar2 = *puVar7;
          puVar7 = puVar7 + 1;
          iVar4 = iVar4 + -1;
          *unaff_s6 = uVar2;
          unaff_s6 = unaff_s6 + 1;
        } while (iVar4 != -1);
      }
      uVar6 = BIOS_OBJ_7DC();
      return uVar6;
    }
    if (unaff_s5 != 0) {
      return 0;
    }
    iVar4 = VSync(-1);
    if ((DAT_800b6f08 < iVar4) ||
       (iVar4 = DAT_800b6f0c + 1, bVar3 = 0x3c0000 < DAT_800b6f0c, DAT_800b6f0c = iVar4, bVar3))
    break;
    in_v0 = 0;
  }
  FUN_8007b82c("CD timeout: ");
  printf("%s:(%s) Sync=%s, Ready=%s\n",DAT_800b6f10,(&PTR_s_CdlSync_800b040c)[DAT_800b0409],
         *(undefined4 *)((uint)*unaff_s2 * 4 + unaff_s3));
  CD_flush();
  uVar6 = BIOS_OBJ_6B4();
  return uVar6;
}

// BIOS_OBJ_6E4 @ 8007a820
undefined4 BIOS_OBJ_6E4(void)

{
  undefined1 uVar1;
  bool bVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined1 *puVar6;
  byte unaff_s1;
  byte *unaff_s2;
  int unaff_s3;
  undefined1 *unaff_s4;
  int unaff_s5;
  undefined1 *unaff_s6;
  
  do {
    while( true ) {
      uVar3 = getintr();
      if (uVar3 == 0) break;
      if (((uVar3 & 4) != 0) && (DAT_800b03ec != (code *)0x0)) {
        (*DAT_800b03ec)(*unaff_s4,&DAT_800b6ef8);
      }
      if (((uVar3 & 2) != 0) && (DAT_800b03e8 != (code *)0x0)) {
        (*DAT_800b03e8)(*unaff_s2,&DAT_800b6ef0);
      }
    }
    *PTR_CDROM_REG0_800b06ac = unaff_s1;
    do {
      if ((*unaff_s2 == 2) || (*unaff_s2 == 5)) {
        *unaff_s2 = 2;
        puVar6 = &DAT_800b6ef0;
        iVar5 = 7;
        if (unaff_s6 != (undefined1 *)0x0) {
          do {
            uVar1 = *puVar6;
            puVar6 = puVar6 + 1;
            iVar5 = iVar5 + -1;
            *unaff_s6 = uVar1;
            unaff_s6 = unaff_s6 + 1;
          } while (iVar5 != -1);
        }
        uVar4 = BIOS_OBJ_7DC();
        return uVar4;
      }
      if (unaff_s5 != 0) {
        return 0;
      }
      iVar5 = VSync(-1);
      if ((DAT_800b6f08 < iVar5) ||
         (iVar5 = DAT_800b6f0c + 1, bVar2 = 0x3c0000 < DAT_800b6f0c, DAT_800b6f0c = iVar5, bVar2)) {
        FUN_8007b82c("CD timeout: ");
        printf("%s:(%s) Sync=%s, Ready=%s\n",DAT_800b6f10,(&PTR_s_CdlSync_800b040c)[DAT_800b0409],
               *(undefined4 *)((uint)*unaff_s2 * 4 + unaff_s3));
        CD_flush();
        uVar4 = BIOS_OBJ_6B4();
        return uVar4;
      }
      iVar5 = CheckCallback();
    } while (iVar5 == 0);
    unaff_s1 = *PTR_CDROM_REG0_800b06ac & 3;
  } while( true );
}

// BIOS_OBJ_7DC @ 8007a918
void BIOS_OBJ_7DC(void)

{
  return;
}

// BIOS_OBJ_93C @ 8007aa78
undefined4 BIOS_OBJ_93C(void)

{
  byte bVar1;
  undefined1 uVar2;
  bool bVar3;
  int in_v0;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined1 *puVar7;
  byte *unaff_s2;
  char *unaff_s3;
  undefined1 *unaff_s4;
  int unaff_s5;
  undefined1 *unaff_s6;
  int unaff_s7;
  
  while( true ) {
    if (in_v0 != 0) {
      return 0xffffffff;
    }
    iVar4 = CheckCallback();
    if (iVar4 != 0) {
      bVar1 = *PTR_CDROM_REG0_800b06ac;
      while( true ) {
        uVar5 = getintr();
        if (uVar5 == 0) break;
        if (((uVar5 & 4) != 0) && (DAT_800b03ec != (code *)0x0)) {
          (*DAT_800b03ec)(*unaff_s6,&DAT_800b6ef8);
        }
        if (((uVar5 & 2) != 0) && (DAT_800b03e8 != (code *)0x0)) {
          (*DAT_800b03e8)(*unaff_s2,&DAT_800b6ef0);
        }
      }
      *PTR_CDROM_REG0_800b06ac = bVar1 & 3;
    }
    if (*unaff_s3 != '\0') break;
    if (unaff_s3[-1] != '\0') {
      unaff_s3[-1] = '\0';
      puVar7 = &DAT_800b6ef8;
      iVar4 = 7;
      if (unaff_s4 != (undefined1 *)0x0) {
        do {
          uVar2 = *puVar7;
          puVar7 = puVar7 + 1;
          iVar4 = iVar4 + -1;
          *unaff_s4 = uVar2;
          unaff_s4 = unaff_s4 + 1;
        } while (iVar4 != -1);
      }
      goto BIOS_OBJ_A94;
    }
    if (unaff_s7 != 0) {
      return 0;
    }
    iVar4 = VSync(-1);
    if ((DAT_800b6f08 < iVar4) ||
       (iVar4 = DAT_800b6f0c + 1, bVar3 = 0x3c0000 < DAT_800b6f0c, DAT_800b6f0c = iVar4, bVar3)) {
      FUN_8007b82c("CD timeout: ");
      printf("%s:(%s) Sync=%s, Ready=%s\n",DAT_800b6f10,(&PTR_s_CdlSync_800b040c)[DAT_800b0409],
             *(undefined4 *)((uint)*unaff_s2 * 4 + unaff_s5));
      CD_flush();
      uVar6 = BIOS_OBJ_93C();
      return uVar6;
    }
    in_v0 = 0;
  }
  *unaff_s3 = '\0';
  puVar7 = &DAT_800b6f00;
  if (unaff_s4 != (undefined1 *)0x0) {
    iVar4 = 7;
    do {
      uVar2 = *puVar7;
      puVar7 = puVar7 + 1;
      iVar4 = iVar4 + -1;
      *unaff_s4 = uVar2;
      unaff_s4 = unaff_s4 + 1;
    } while (iVar4 != -1);
    uVar6 = BIOS_OBJ_AA4();
    return uVar6;
  }
BIOS_OBJ_A94:
  uVar6 = BIOS_OBJ_AA4();
  return uVar6;
}

// BIOS_OBJ_96C @ 8007aaa8
undefined4 BIOS_OBJ_96C(void)

{
  undefined1 uVar1;
  bool bVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined1 *puVar6;
  byte unaff_s1;
  byte *unaff_s2;
  char *unaff_s3;
  undefined1 *unaff_s4;
  int unaff_s5;
  undefined1 *unaff_s6;
  int unaff_s7;
  
  do {
    while( true ) {
      uVar3 = getintr();
      if (uVar3 == 0) break;
      if (((uVar3 & 4) != 0) && (DAT_800b03ec != (code *)0x0)) {
        (*DAT_800b03ec)(*unaff_s6,&DAT_800b6ef8);
      }
      if (((uVar3 & 2) != 0) && (DAT_800b03e8 != (code *)0x0)) {
        (*DAT_800b03e8)(*unaff_s2,&DAT_800b6ef0);
      }
    }
    *PTR_CDROM_REG0_800b06ac = unaff_s1;
    do {
      if (*unaff_s3 != '\0') {
        *unaff_s3 = '\0';
        puVar6 = &DAT_800b6f00;
        if (unaff_s4 != (undefined1 *)0x0) {
          iVar5 = 7;
          do {
            uVar1 = *puVar6;
            puVar6 = puVar6 + 1;
            iVar5 = iVar5 + -1;
            *unaff_s4 = uVar1;
            unaff_s4 = unaff_s4 + 1;
          } while (iVar5 != -1);
          uVar4 = BIOS_OBJ_AA4();
          return uVar4;
        }
        goto BIOS_OBJ_A94;
      }
      if (unaff_s3[-1] != '\0') {
        unaff_s3[-1] = '\0';
        puVar6 = &DAT_800b6ef8;
        iVar5 = 7;
        if (unaff_s4 != (undefined1 *)0x0) {
          do {
            uVar1 = *puVar6;
            puVar6 = puVar6 + 1;
            iVar5 = iVar5 + -1;
            *unaff_s4 = uVar1;
            unaff_s4 = unaff_s4 + 1;
          } while (iVar5 != -1);
        }
BIOS_OBJ_A94:
        uVar4 = BIOS_OBJ_AA4();
        return uVar4;
      }
      if (unaff_s7 != 0) {
        return 0;
      }
      iVar5 = VSync(-1);
      if ((DAT_800b6f08 < iVar5) ||
         (iVar5 = DAT_800b6f0c + 1, bVar2 = 0x3c0000 < DAT_800b6f0c, DAT_800b6f0c = iVar5, bVar2)) {
        FUN_8007b82c("CD timeout: ");
        printf("%s:(%s) Sync=%s, Ready=%s\n",DAT_800b6f10,(&PTR_s_CdlSync_800b040c)[DAT_800b0409],
               *(undefined4 *)((uint)*unaff_s2 * 4 + unaff_s5));
        CD_flush();
        uVar4 = BIOS_OBJ_93C();
        return uVar4;
      }
      iVar5 = CheckCallback();
    } while (iVar5 == 0);
    unaff_s1 = *PTR_CDROM_REG0_800b06ac & 3;
  } while( true );
}

// BIOS_OBJ_AA4 @ 8007abe0
void BIOS_OBJ_AA4(void)

{
  return;
}

// BIOS_OBJ_DAC @ 8007aee8
int BIOS_OBJ_DAC(void)

{
  byte bVar1;
  undefined1 uVar2;
  bool bVar3;
  int in_v0;
  int iVar4;
  uint uVar5;
  undefined1 *puVar6;
  byte *unaff_s2;
  int unaff_s3;
  undefined1 *unaff_s4;
  undefined1 *unaff_s5;
  
  while( true ) {
    if (in_v0 != 0) {
      return -1;
    }
    iVar4 = CheckCallback();
    if (iVar4 != 0) {
      bVar1 = *PTR_CDROM_REG0_800b06ac;
      while( true ) {
        uVar5 = getintr();
        if (uVar5 == 0) break;
        if (((uVar5 & 4) != 0) && (DAT_800b03ec != (code *)0x0)) {
          (*DAT_800b03ec)(*unaff_s4,&DAT_800b6ef8);
        }
        if (((uVar5 & 2) != 0) && (DAT_800b03e8 != (code *)0x0)) {
          (*DAT_800b03e8)(*unaff_s2,&DAT_800b6ef0);
        }
      }
      *PTR_CDROM_REG0_800b06ac = bVar1 & 3;
    }
    if (*unaff_s2 != 0) break;
    iVar4 = VSync(-1);
    if ((DAT_800b6f08 < iVar4) ||
       (iVar4 = DAT_800b6f0c + 1, bVar3 = 0x3c0000 < DAT_800b6f0c, DAT_800b6f0c = iVar4, bVar3)) {
      FUN_8007b82c("CD timeout: ");
      printf("%s:(%s) Sync=%s, Ready=%s\n",DAT_800b6f10,(&PTR_s_CdlSync_800b040c)[DAT_800b0409],
             *(undefined4 *)((uint)*unaff_s2 * 4 + unaff_s3));
      CD_flush();
      iVar4 = BIOS_OBJ_DAC();
      return iVar4;
    }
    in_v0 = 0;
  }
  puVar6 = &DAT_800b6ef0;
  if (unaff_s5 != (undefined1 *)0x0) {
    iVar4 = 7;
    do {
      uVar2 = *puVar6;
      puVar6 = puVar6 + 1;
      iVar4 = iVar4 + -1;
      *unaff_s5 = uVar2;
      unaff_s5 = unaff_s5 + 1;
    } while (iVar4 != -1);
  }
  return -(uint)(DAT_800b06c4 == '\x05');
}

// BIOS_OBJ_DDC @ 8007af18
int BIOS_OBJ_DDC(void)

{
  undefined1 uVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  undefined1 *puVar5;
  byte unaff_s1;
  byte *unaff_s2;
  int unaff_s3;
  undefined1 *unaff_s4;
  undefined1 *unaff_s5;
  
  do {
    while( true ) {
      uVar3 = getintr();
      if (uVar3 == 0) break;
      if (((uVar3 & 4) != 0) && (DAT_800b03ec != (code *)0x0)) {
        (*DAT_800b03ec)(*unaff_s4,&DAT_800b6ef8);
      }
      if (((uVar3 & 2) != 0) && (DAT_800b03e8 != (code *)0x0)) {
        (*DAT_800b03e8)(*unaff_s2,&DAT_800b6ef0);
      }
    }
    *PTR_CDROM_REG0_800b06ac = unaff_s1;
    do {
      if (*unaff_s2 != 0) {
        puVar5 = &DAT_800b6ef0;
        if (unaff_s5 != (undefined1 *)0x0) {
          iVar4 = 7;
          do {
            uVar1 = *puVar5;
            puVar5 = puVar5 + 1;
            iVar4 = iVar4 + -1;
            *unaff_s5 = uVar1;
            unaff_s5 = unaff_s5 + 1;
          } while (iVar4 != -1);
        }
        return -(uint)(DAT_800b06c4 == '\x05');
      }
      iVar4 = VSync(-1);
      if ((DAT_800b6f08 < iVar4) ||
         (iVar4 = DAT_800b6f0c + 1, bVar2 = 0x3c0000 < DAT_800b6f0c, DAT_800b6f0c = iVar4, bVar2)) {
        FUN_8007b82c("CD timeout: ");
        printf("%s:(%s) Sync=%s, Ready=%s\n",DAT_800b6f10,(&PTR_s_CdlSync_800b040c)[DAT_800b0409],
               *(undefined4 *)((uint)*unaff_s2 * 4 + unaff_s3));
        CD_flush();
        iVar4 = BIOS_OBJ_DAC();
        return iVar4;
      }
      iVar4 = CheckCallback();
    } while (iVar4 == 0);
    unaff_s1 = *PTR_CDROM_REG0_800b06ac & 3;
  } while( true );
}

// BIOS_OBJ_EC8 @ 8007b004
void BIOS_OBJ_EC8(void)

{
  return;
}

// BIOS_OBJ_14A4 @ 8007b5e0
undefined4 BIOS_OBJ_14A4(void)

{
  bool bVar1;
  int iVar2;
  int in_v0;
  undefined4 uVar3;
  int unaff_s0;
  byte *unaff_s1;
  int unaff_s2;
  int unaff_s3;
  
  while (((uVar3 = 0xffffffff, in_v0 == 0 &&
          (uVar3 = 0, (*(uint *)PTR_DMA_CDROM_CHCR_800b06f0 & 0x1000000) != 0)) &&
         (uVar3 = 1, unaff_s2 == 0))) {
    iVar2 = VSync(-1);
    if ((DAT_800b6f08 < iVar2) ||
       (iVar2 = DAT_800b6f0c + 1, bVar1 = 0x3c0000 < DAT_800b6f0c, DAT_800b6f0c = iVar2, bVar1)) {
      FUN_8007b82c("CD timeout: ");
      printf("%s:(%s) Sync=%s, Ready=%s\n",DAT_800b6f10,
             *(undefined4 *)((uint)DAT_800b0409 * 4 + unaff_s3),
             *(undefined4 *)((uint)*unaff_s1 * 4 + unaff_s0));
      CD_flush();
      uVar3 = BIOS_OBJ_14A4();
      return uVar3;
    }
    in_v0 = 0;
  }
  return uVar3;
}

// BIOS_OBJ_1638 @ 8007b774
void BIOS_OBJ_1638(void)

{
  uint uVar1;
  undefined1 *unaff_s1;
  undefined1 unaff_s2;
  undefined1 *unaff_s3;
  
  while( true ) {
    uVar1 = getintr();
    if (uVar1 == 0) break;
    if (((uVar1 & 4) != 0) && (DAT_800b03ec != (code *)0x0)) {
      (*DAT_800b03ec)(*unaff_s1,&DAT_800b6ef8);
    }
    if (((uVar1 & 2) != 0) && (DAT_800b03e8 != (code *)0x0)) {
      (*DAT_800b03e8)(*unaff_s3,&DAT_800b6ef0);
    }
  }
  *PTR_CDROM_REG0_800b06ac = unaff_s2;
  return;
}

// FUN_8007b82c @ 8007b82c
void FUN_8007b82c(void)

{
  (*(code *)&SUB_000000b0)();
  return;
}

// mem2mem @ 8007d634
void mem2mem(undefined4 *param_1,undefined4 *param_2,uint param_3)

{
  undefined4 uVar1;
  uint uVar2;
  
  uVar2 = 0;
  if (param_3 != 0) {
    do {
      uVar1 = *param_2;
      param_2 = param_2 + 1;
      uVar2 = uVar2 + 1;
      *param_1 = uVar1;
      param_1 = param_1 + 1;
    } while (uVar2 < param_3);
  }
  return;
}

// dma_execute @ 8007d668
void dma_execute(uint param_1,dword param_2,int param_3,uint param_4,dword param_5,char param_6)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  
  iVar3 = 0;
  uVar2 = (&DMA_MDEC_IN_CHCR)[param_1 * 4];
  while ((uVar2 & 0x1000000) != 0) {
    if (iVar3 == 0x10000) {
      printf("DMA STATUS ERROR %x\n",(&DMA_MDEC_IN_CHCR)[param_1 * 4]);
      C_011_OBJ_A30();
      return;
    }
    iVar3 = iVar3 + 1;
    uVar2 = (&DMA_MDEC_IN_CHCR)[param_1 * 4];
  }
  uVar2 = 1 << (param_1 & 0x1f);
  if (param_6 != '\x01') {
    PTR_DMA_DICR_800b07c8[2] = PTR_DMA_DICR_800b07c8[2] & ~(byte)uVar2;
    *(uint *)PTR_DMA_DPCR_800b07c4 = *(uint *)PTR_DMA_DPCR_800b07c4 | 1 << (param_1 * 4 + 3 & 0x1f);
    (&DMA_MDEC_IN_MADR)[param_1 * 4] = param_2;
    (&DMA_MDEC_IN_BCR)[param_1 * 4] = param_3 << 0x10 | param_4;
    bVar1 = *PTR_CDROM_REG0_800b07ac;
    while ((bVar1 & 0x40) == 0) {
      bVar1 = *PTR_CDROM_REG0_800b07ac;
    }
    (&DMA_MDEC_IN_CHCR)[param_1 * 4] = param_5;
    return;
  }
  C_011_OBJ_A90((byte)PTR_DMA_DICR_800b07c8[2] | uVar2);
  return;
}

// SysEnqIntRP @ 8007dc0c
void SysEnqIntRP(void)

{
  (*(code *)&LAB_000000c0)();
  return;
}

// SysDeqIntRP @ 8007dc1c
void SysDeqIntRP(void)

{
  (*(code *)&LAB_000000c0)();
  return;
}

// FUN_8007dc40 @ 8007dc40
void FUN_8007dc40(void)

{
                    /* WARNING: Could not recover jumptable at 0x8007dc4c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_800b934c)();
  return;
}

// FUN_8007dc54 @ 8007dc54
void FUN_8007dc54(void)

{
  int iVar1;
  int iVar2;
  undefined4 unaff_retaddr;
  
  DAT_800b9340 = unaff_retaddr;
  FUN_800619c4();
  iVar1 = (*(code *)&SUB_000000b0)();
  iVar1 = *(int *)(iVar1 + 0x16c);
  iVar2 = 0xb;
  DAT_800b9348 = iVar1 + 0x884;
  DAT_800b934c = iVar1 + 0x894;
  do {
    *(undefined4 *)(iVar1 + 0x594) = 0;
    iVar1 = iVar1 + 4;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  FlushCache();
  return;
}

// FUN_8007dccc @ 8007dccc
void FUN_8007dccc(void)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 unaff_retaddr;
  
  DAT_800b9350 = unaff_retaddr;
  FUN_800619c4();
  iVar1 = (*(code *)&SUB_000000b0)();
  iVar3 = 9;
  puVar2 = (undefined4 *)(*(int *)(iVar1 + 0x16c) + 0x62c);
  do {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  FlushCache();
  FUN_800619d4();
  return;
}

// VSync @ 8007dd3c
int VSync(int mode)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  
  uVar3 = *(undefined4 *)PTR_GPU_REG1_800b0814;
  uVar1 = *(int *)PTR_TMR_HRETRACE_VAL_800b0818 - DAT_800b081c;
  if (mode < 0) {
    iVar2 = VSYNC_OBJ_130();
    return iVar2;
  }
  if (mode != 1) {
    if (0 < mode) {
      iVar2 = VSYNC_OBJ_84();
      return iVar2;
    }
    iVar2 = 0;
    if (0 < mode) {
      iVar2 = mode + -1;
    }
    v_wait(DAT_800b0820,iVar2);
    uVar4 = *(uint *)PTR_GPU_REG1_800b0814;
    v_wait(DAT_800b18e0 + 1,1);
    if (((uVar4 & 0x400000) != 0) && (-1 < (int)(uVar4 ^ *(uint *)PTR_GPU_REG1_800b0814))) {
      do {
      } while (((uVar4 ^ *(uint *)PTR_GPU_REG1_800b0814) & 0x80000000) == 0);
    }
    DAT_800b0820 = DAT_800b18e0;
    DAT_800b081c = *(int *)PTR_TMR_HRETRACE_VAL_800b0818;
  }
  return uVar1 & 0xffff;
}

// VSYNC_OBJ_84 @ 8007ddc0
void VSYNC_OBJ_84(void)

{
  uint uVar1;
  
  v_wait();
  uVar1 = *(uint *)PTR_GPU_REG1_800b0814;
  v_wait(DAT_800b18e0 + 1,1);
  if (((uVar1 & 0x400000) != 0) && (-1 < (int)(uVar1 ^ *(uint *)PTR_GPU_REG1_800b0814))) {
    do {
    } while (((uVar1 ^ *(uint *)PTR_GPU_REG1_800b0814) & 0x80000000) == 0);
  }
  DAT_800b0820 = DAT_800b18e0;
  DAT_800b081c = *(undefined4 *)PTR_TMR_HRETRACE_VAL_800b0818;
  return;
}

// VSYNC_OBJ_130 @ 8007de6c
void VSYNC_OBJ_130(void)

{
  return;
}

// v_wait @ 8007de84
void v_wait(int param_1,int param_2)

{
  param_2 = param_2 << 0xf;
  do {
    if (param_1 <= DAT_800b18e0) {
      return;
    }
    param_2 = param_2 + -1;
  } while (param_2 != -1);
  FUN_8007b82c("VSync: timeout\n");
  ChangeClearPAD(0);
  ChangeClearRCnt(3,0);
  VSYNC_OBJ_1D4();
  return;
}

// VSYNC_OBJ_1D4 @ 8007df10
void VSYNC_OBJ_1D4(void)

{
  return;
}

// ChangeClearRCnt @ 8007df20
void ChangeClearRCnt(void)

{
  (*(code *)&LAB_000000c0)();
  return;
}

// ResetCallback @ 8007df30
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ResetCallback(void)

{
  int iVar1;
  
  iVar1 = (**(code **)(PTR_PTR_800b18ac + 0xc))();
  return iVar1;
}

// InterruptCallback @ 8007df60
void InterruptCallback(void)

{
  (**(code **)(PTR_PTR_800b18ac + 8))();
  return;
}

// DMACallback @ 8007df90
void DMACallback(void)

{
  (**(code **)(PTR_PTR_800b18ac + 4))();
  return;
}

// VSyncCallbacks @ 8007dff4
void VSyncCallbacks(void)

{
  (**(code **)(PTR_PTR_800b18ac + 0x14))();
  return;
}

// StopCallback @ 8007e024
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int StopCallback(void)

{
  int iVar1;
  
  iVar1 = (**(code **)(PTR_PTR_800b18ac + 0x10))();
  return iVar1;
}

// RestartCallback @ 8007e054
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int RestartCallback(void)

{
  int iVar1;
  
  iVar1 = (**(code **)(PTR_PTR_800b18ac + 0x18))();
  return iVar1;
}

// CheckCallback @ 8007e084
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int CheckCallback(void)

{
  return (uint)DAT_800b0826;
}

// GetIntrMask @ 8007e094
undefined2 GetIntrMask(void)

{
  return *(undefined2 *)PTR_I_MASK_800b18b4;
}

// SetIntrMask @ 8007e0ac
undefined2 SetIntrMask(undefined2 param_1)

{
  undefined2 uVar1;
  
  uVar1 = *(undefined2 *)PTR_I_MASK_800b18b4;
  *(undefined2 *)PTR_I_MASK_800b18b4 = param_1;
  return uVar1;
}

// startIntr @ 8007e0c8
undefined2 * startIntr(void)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined2 *puVar3;
  int iVar4;
  undefined4 uVar5;
  
  puVar2 = PTR_I_MASK_800b18b4;
  puVar1 = PTR_I_STAT_800b18b0;
  puVar3 = (undefined2 *)0x0;
  if (DAT_800b0824 == 0) {
    *(undefined2 *)PTR_I_MASK_800b18b4 = 0;
    *(undefined2 *)puVar1 = *(undefined2 *)puVar2;
    *(undefined4 *)PTR_DMA_DPCR_800b18b8 = 0x33333333;
    memclr(&DAT_800b0824,0x41a);
    iVar4 = setjmp(&DAT_800b085c);
    if (iVar4 != 0) {
      trapIntr();
    }
    DAT_800b0860 = &DAT_800b183c;
    HookEntryInt(&DAT_800b085c);
    DAT_800b0824 = 1;
    uVar5 = startIntrVSync();
    *(undefined4 *)(PTR_PTR_800b18ac + 0x14) = uVar5;
    uVar5 = startIntrDMA();
    *(undefined4 *)(PTR_PTR_800b18ac + 4) = uVar5;
    FUN_8007e648();
    puVar3 = &DAT_800b0824;
    FUN_800619d4();
  }
  return puVar3;
}

// trapIntr @ 8007e1a4
void trapIntr(void)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  
  if (DAT_800b0824 == 0) {
    printf("unexpected interrupt(%04x)\n",(uint)*(ushort *)PTR_I_STAT_800b18b0);
    ReturnFromException();
  }
  DAT_800b0826 = 1;
  uVar2 = (uint)(*(ushort *)PTR_I_MASK_800b18b4 & DAT_800b0854 & *(ushort *)PTR_I_STAT_800b18b0);
  if (uVar2 != 0) {
    do {
      puVar5 = &DAT_800b0828;
      for (uVar4 = 0; (uVar2 != 0 && ((int)uVar4 < 0xb)); uVar4 = uVar4 + 1) {
        if ((uVar2 & 1) != 0) {
          *(ushort *)PTR_I_STAT_800b18b0 = ~(ushort)(1 << (uVar4 & 0x1f));
          if ((code *)*puVar5 != (code *)0x0) {
            (*(code *)*puVar5)();
          }
        }
        puVar5 = puVar5 + 1;
        uVar2 = uVar2 >> 1;
      }
      uVar2 = (uint)(*(ushort *)PTR_I_MASK_800b18b4 & DAT_800b0854 & *(ushort *)PTR_I_STAT_800b18b0)
      ;
    } while (uVar2 != 0);
  }
  if ((*(ushort *)PTR_I_MASK_800b18b4 & *(ushort *)PTR_I_STAT_800b18b0) == 0) {
    DAT_800b18bc = 0;
  }
  else {
    iVar3 = DAT_800b18bc + 1;
    bVar1 = 0x800 < DAT_800b18bc;
    DAT_800b18bc = iVar3;
    if (bVar1) {
      printf("intr timeout(%04x:%04x)\n",(uint)*(ushort *)PTR_I_STAT_800b18b0,
             (uint)*(ushort *)PTR_I_MASK_800b18b4);
      DAT_800b18bc = 0;
      *(undefined2 *)PTR_I_STAT_800b18b0 = 0;
      INTR_OBJ_428();
      return;
    }
  }
  DAT_800b0826 = 0;
  ReturnFromException();
  return;
}

// INTR_OBJ_428 @ 8007e358
void INTR_OBJ_428(void)

{
  DAT_800b0826 = 0;
  ReturnFromException();
  return;
}

// setIntr @ 8007e38c
int setIntr(uint param_1,int param_2)

{
  ushort uVar1;
  ushort uVar2;
  int *piVar3;
  int iVar4;
  
  piVar3 = &DAT_800b0828 + param_1;
  iVar4 = *piVar3;
  if ((param_2 != iVar4) && (DAT_800b0824 != 0)) {
    uVar1 = *(ushort *)PTR_I_MASK_800b18b4;
    *(undefined2 *)PTR_I_MASK_800b18b4 = 0;
    if (param_2 != 0) {
      *piVar3 = param_2;
      DAT_800b0854 = DAT_800b0854 | (ushort)(1 << (param_1 & 0x1f));
      iVar4 = INTR_OBJ_514();
      return iVar4;
    }
    uVar2 = ~(ushort)(1 << (param_1 & 0x1f));
    *piVar3 = 0;
    DAT_800b0854 = DAT_800b0854 & uVar2;
    if (param_1 == 0) {
      ChangeClearPAD(1);
      ChangeClearRCnt(3,1);
    }
    if (param_1 == 4) {
      ChangeClearRCnt(0,1);
    }
    if (param_1 == 5) {
      ChangeClearRCnt(1,1);
    }
    if (param_1 == 6) {
      ChangeClearRCnt(2,1);
    }
    *(ushort *)PTR_I_MASK_800b18b4 = uVar1 & uVar2;
  }
  return iVar4;
}

// INTR_OBJ_514 @ 8007e444
void INTR_OBJ_514(void)

{
  int unaff_s1;
  int unaff_s2;
  undefined2 unaff_s3;
  
  if (unaff_s1 == 0) {
    ChangeClearPAD(unaff_s2 == 0);
    ChangeClearRCnt(3,unaff_s2 == 0);
  }
  if (unaff_s1 == 4) {
    ChangeClearRCnt(0,unaff_s2 == 0);
  }
  if (unaff_s1 == 5) {
    ChangeClearRCnt(1,unaff_s2 == 0);
  }
  if (unaff_s1 == 6) {
    ChangeClearRCnt(2,unaff_s2 == 0);
  }
  *(undefined2 *)PTR_I_MASK_800b18b4 = unaff_s3;
  return;
}

// stopIntr @ 8007e4e0
undefined2 * stopIntr(void)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined2 *puVar3;
  
  puVar3 = (undefined2 *)0x0;
  if (DAT_800b0824 != 0) {
    FUN_800619c4();
    puVar2 = PTR_I_MASK_800b18b4;
    puVar1 = PTR_I_STAT_800b18b0;
    DAT_800b0856 = *(undefined2 *)PTR_I_MASK_800b18b4;
    DAT_800b0858 = *(undefined4 *)PTR_DMA_DPCR_800b18b8;
    *(undefined2 *)PTR_I_MASK_800b18b4 = 0;
    *(undefined2 *)puVar1 = *(undefined2 *)puVar2;
    *(uint *)PTR_DMA_DPCR_800b18b8 = *(uint *)PTR_DMA_DPCR_800b18b8 & 0x77777777;
    ResetEntryInt();
    DAT_800b0824 = 0;
    puVar3 = &DAT_800b0824;
  }
  return puVar3;
}

// restartIntr @ 8007e58c
undefined4 restartIntr(void)

{
  undefined4 uVar1;
  
  if (DAT_800b0824 == 0) {
    HookEntryInt(&DAT_800b085c);
    DAT_800b0824 = 1;
    *(undefined2 *)PTR_I_MASK_800b18b4 = DAT_800b0856;
    *(undefined4 *)PTR_DMA_DPCR_800b18b8 = DAT_800b0858;
    FUN_800619d4();
    uVar1 = INTR_OBJ_6D0();
    return uVar1;
  }
  return 0;
}

// INTR_OBJ_6D0 @ 8007e600
void INTR_OBJ_6D0(void)

{
  return;
}

// ReturnFromException @ 8007e660
void ReturnFromException(void)

{
  (*(code *)&SUB_000000b0)();
  return;
}

// ResetEntryInt @ 8007e670
void ResetEntryInt(void)

{
  (*(code *)&SUB_000000b0)();
  return;
}

// HookEntryInt @ 8007e680
void HookEntryInt(void)

{
  (*(code *)&SUB_000000b0)();
  return;
}

// setjmp @ 8007e690
void setjmp(void)

{
  (*(code *)&LAB_000000a0)();
  return;
}

// startIntrVSync @ 8007e6a0
code * startIntrVSync(void)

{
  *(undefined4 *)PTR_TMR_HRETRACE_MODE_800b18e4 = 0x107;
  DAT_800b18e0 = 0;
  memclr(&DAT_800b18c0,8);
  InterruptCallback(0,trapIntrVSync);
  return setIntrVSync;
}

// trapIntrVSync @ 8007e6f8
void trapIntrVSync(void)

{
  undefined4 *puVar1;
  int iVar2;
  
  iVar2 = 0;
  puVar1 = &DAT_800b18c0;
  DAT_800b18e0 = DAT_800b18e0 + 1;
  do {
    if ((code *)*puVar1 != (code *)0x0) {
      (*(code *)*puVar1)();
    }
    iVar2 = iVar2 + 1;
    puVar1 = puVar1 + 1;
  } while (iVar2 < 8);
  return;
}

// setIntrVSync @ 8007e770
void setIntrVSync(int param_1,int param_2)

{
  if (param_2 != (&DAT_800b18c0)[param_1]) {
    (&DAT_800b18c0)[param_1] = param_2;
  }
  return;
}

// startIntrDMA @ 8007e7c8
code * startIntrDMA(void)

{
  memclr(&DAT_800b18ec,8);
  *(undefined4 *)PTR_DMA_DICR_800b18e8 = 0;
  InterruptCallback(3,trapIntrDMA);
  return setIntrDMA;
}

// trapIntrDMA @ 8007e818
void trapIntrDMA(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  
  uVar3 = *(uint *)PTR_DMA_DICR_800b18e8 >> 0x18 & 0x7f;
  if (uVar3 != 0) {
    do {
      puVar4 = &DAT_800b18ec;
      for (iVar1 = 0; (uVar3 != 0 && (iVar1 < 7)); iVar1 = iVar1 + 1) {
        if ((uVar3 & 1) != 0) {
          *(uint *)PTR_DMA_DICR_800b18e8 =
               *(uint *)PTR_DMA_DICR_800b18e8 & (1 << (iVar1 + 0x18U & 0x1f) | 0xffffffU);
          if ((code *)*puVar4 != (code *)0x0) {
            (*(code *)*puVar4)();
          }
        }
        puVar4 = puVar4 + 1;
        uVar3 = uVar3 >> 1;
      }
      uVar3 = *(uint *)PTR_DMA_DICR_800b18e8 >> 0x18 & 0x7f;
    } while (uVar3 != 0);
  }
  if (((*(uint *)PTR_DMA_DICR_800b18e8 & 0xff000000) == 0x80000000) ||
     ((*(uint *)PTR_DMA_DICR_800b18e8 & 0x8000) != 0)) {
    printf("DMA bus error: code=%08x\n",*(undefined4 *)PTR_DMA_DICR_800b18e8);
    iVar1 = 0;
    do {
      iVar2 = iVar1 + 1;
      printf("MADR[%d]=%08x\n",iVar1,*(undefined4 *)(PTR_DMA_MDEC_IN_MADR_800b190c + iVar1 * 0x10));
      iVar1 = iVar2;
    } while (iVar2 < 7);
  }
  return;
}

// setIntrDMA @ 8007e99c
int setIntrDMA(int param_1,int param_2)

{
  undefined *puVar1;
  int *piVar2;
  int iVar3;
  
  puVar1 = PTR_DMA_DICR_800b18e8;
  piVar2 = &DAT_800b18ec + param_1;
  iVar3 = *piVar2;
  if (param_2 != iVar3) {
    if (param_2 != 0) {
      *piVar2 = param_2;
      *(uint *)puVar1 = *(uint *)puVar1 & 0xffffff | 1 << (param_1 + 0x10U & 0x1f) | 0x800000U;
      iVar3 = INTR_DMA_OBJ_274();
      return iVar3;
    }
    *piVar2 = 0;
    *(uint *)puVar1 = (*(uint *)puVar1 & 0xffffff | 0x800000) & ~(1 << (param_1 + 0x10U & 0x1f));
  }
  return iVar3;
}

// INTR_DMA_OBJ_274 @ 8007ea3c
undefined4 INTR_DMA_OBJ_274(void)

{
  undefined4 in_a3;
  
  return in_a3;
}

// CloseEvent @ 8008ad8c
void CloseEvent(void)

{
  (*(code *)&SUB_000000b0)();
  return;
}

// DisableEvent @ 8008ad9c
void DisableEvent(void)

{
  (*(code *)&SUB_000000b0)();
  return;
}

// FUN_8008adac @ 8008adac
void FUN_8008adac(void)

{
  FUN_80089830(1);
  return;
}

// WaitEvent @ 8008c2f4
void WaitEvent(void)

{
  (*(code *)&SUB_000000b0)();
  return;
}

// FUN_8008c304 @ 8008c304
void FUN_8008c304(int param_1,uint param_2)

{
  ushort uVar1;
  undefined *puVar2;
  
  puVar2 = PTR_VOICE_00_LEFT_RIGHT_800b1f50;
  uVar1 = (ushort)(param_2 >> 0x10);
  if (param_1 == 0) {
    *(short *)(PTR_VOICE_00_LEFT_RIGHT_800b1f50 + 0x18c) = (short)param_2;
    *(ushort *)(puVar2 + 0x18e) = uVar1 & 0xff;
    DAT_800b1b30 = ~param_2 & DAT_800b1b30;
  }
  else if (param_1 == 1) {
    DAT_800b1b30 = param_2 | DAT_800b1b30;
    *(short *)(PTR_VOICE_00_LEFT_RIGHT_800b1f50 + 0x188) = (short)param_2;
    *(ushort *)(puVar2 + 0x18a) = uVar1 & 0xff;
  }
  return;
}

// FUN_8008c37c @ 8008c37c
uint FUN_8008c37c(undefined4 param_1,uint param_2)

{
  if (0x7f000 < param_2) {
    param_2 = 0x7f000;
  }
  FUN_8008aad4(param_1,param_2);
  if (DAT_800b1f84 == 0) {
    DAT_800b1f80 = 0;
  }
  return param_2;
}

// FUN_8008c3dc @ 8008c3dc
undefined4 FUN_8008c3dc(undefined4 param_1)

{
  DAT_800b1f4c = FUN_8008ac0c(0xffffffff,param_1);
  return param_1;
}

// FUN_8008c418 @ 8008c418
void FUN_8008c418(int param_1)

{
  if (param_1 == 0) {
    DAT_800b1f68 = 0;
  }
  else {
    DAT_800b1f68 = 0;
    if (param_1 == 1) {
      DAT_800b1f68 = 1;
    }
  }
  DAT_800b1adc = param_1;
  return;
}

// FUN_8008c44c @ 8008c44c
int FUN_8008c44c(int param_1)

{
  int iVar1;
  
  if ((DAT_800b1adc != 1) && (DAT_800b1f80 != 1)) {
    iVar1 = TestEvent(DAT_800b1b34);
    if (param_1 == 1) {
      while (iVar1 == 0) {
        iVar1 = TestEvent(DAT_800b1b34);
      }
    }
    else if (iVar1 != 1) {
      return iVar1;
    }
    DAT_800b1f80 = 1;
  }
  return 1;
}

// FUN_8008c4f4 @ 8008c4f4
void FUN_8008c4f4(int param_1)

{
  DAT_800b1f80 = (uint)(param_1 != 1);
  return;
}

// FUN_8008c520 @ 8008c520
bool FUN_8008c520(void)

{
  return DAT_800b1f80 == 0;
}

// FUN_8008c530 @ 8008c530
void FUN_8008c530(uint *param_1,undefined4 param_2,undefined4 param_3,ushort param_4)

{
  bool bVar1;
  ushort uVar2;
  uint uVar3;
  ushort in_t2;
  
  uVar3 = *param_1;
  bVar1 = uVar3 == 0;
  if (bVar1) {
LAB_8008c558:
    switch((short)param_1[2]) {
    default:
switchD_8008c580_caseD_0:
      param_4 = (ushort)param_1[1];
      uVar2 = 0;
      break;
    case 1:
      uVar2 = 0x8000;
      break;
    case 2:
      uVar2 = 0x9000;
      break;
    case 3:
      uVar2 = 0xa000;
      break;
    case 4:
      uVar2 = 0xb000;
      break;
    case 5:
      uVar2 = 0xc000;
      break;
    case 6:
      uVar2 = 0xd000;
      break;
    case 7:
      uVar2 = 0xe000;
    }
    if (uVar2 != 0) {
      param_4 = (ushort)param_1[1];
      if ((short)param_4 < 0x80) {
        if ((short)param_4 < 0) {
          param_4 = 0;
        }
      }
      else {
        param_4 = 0x7f;
      }
    }
    *(ushort *)(PTR_VOICE_00_LEFT_RIGHT_800b1f50 + 0x180) = param_4 & 0x7fff | uVar2;
  }
  else if ((uVar3 & 1) != 0) {
    if ((uVar3 & 4) != 0) goto LAB_8008c558;
    goto switchD_8008c580_caseD_0;
  }
  if (bVar1) {
LAB_8008c624:
    switch(*(undefined2 *)((int)param_1 + 10)) {
    default:
      goto switchD_8008c64c_caseD_0;
    case 1:
      uVar2 = 0x8000;
      break;
    case 2:
      uVar2 = 0x9000;
      break;
    case 3:
      uVar2 = 0xa000;
      break;
    case 4:
      uVar2 = 0xb000;
      break;
    case 5:
      uVar2 = 0xc000;
      break;
    case 6:
      uVar2 = 0xd000;
      break;
    case 7:
      uVar2 = 0xe000;
    }
  }
  else {
    if ((uVar3 & 2) == 0) goto LAB_8008c6d8;
    if ((uVar3 & 8) != 0) goto LAB_8008c624;
switchD_8008c64c_caseD_0:
    in_t2 = *(ushort *)((int)param_1 + 6);
    uVar2 = 0;
  }
  if (uVar2 != 0) {
    in_t2 = *(ushort *)((int)param_1 + 6);
    if ((short)in_t2 < 0x80) {
      if ((short)in_t2 < 0) {
        in_t2 = 0;
      }
    }
    else {
      in_t2 = 0x7f;
    }
  }
  *(ushort *)(PTR_VOICE_00_LEFT_RIGHT_800b1f50 + 0x182) = in_t2 & 0x7fff | uVar2;
LAB_8008c6d8:
  if ((bVar1) || ((uVar3 & 0x40) != 0)) {
    *(short *)(PTR_VOICE_00_LEFT_RIGHT_800b1f50 + 0x1b0) = (short)param_1[4];
  }
  if ((bVar1) || ((uVar3 & 0x80) != 0)) {
    *(undefined2 *)(PTR_VOICE_00_LEFT_RIGHT_800b1f50 + 0x1b2) = *(undefined2 *)((int)param_1 + 0x12)
    ;
  }
  if ((bVar1) || ((uVar3 & 0x100) != 0)) {
    if (param_1[5] == 0) {
      uVar2 = *(ushort *)(PTR_VOICE_00_LEFT_RIGHT_800b1f50 + 0x1aa) & 0xfffb;
    }
    else {
      uVar2 = *(ushort *)(PTR_VOICE_00_LEFT_RIGHT_800b1f50 + 0x1aa) | 4;
    }
    *(ushort *)(PTR_VOICE_00_LEFT_RIGHT_800b1f50 + 0x1aa) = uVar2;
  }
  if ((bVar1) || ((uVar3 & 0x200) != 0)) {
    if (param_1[6] == 0) {
      uVar2 = *(ushort *)(PTR_VOICE_00_LEFT_RIGHT_800b1f50 + 0x1aa) & 0xfffe;
    }
    else {
      uVar2 = *(ushort *)(PTR_VOICE_00_LEFT_RIGHT_800b1f50 + 0x1aa) | 1;
    }
    *(ushort *)(PTR_VOICE_00_LEFT_RIGHT_800b1f50 + 0x1aa) = uVar2;
  }
  if ((bVar1) || ((uVar3 & 0x400) != 0)) {
    *(short *)(PTR_VOICE_00_LEFT_RIGHT_800b1f50 + 0x1b4) = (short)param_1[7];
  }
  if ((bVar1) || ((uVar3 & 0x800) != 0)) {
    *(undefined2 *)(PTR_VOICE_00_LEFT_RIGHT_800b1f50 + 0x1b6) = *(undefined2 *)((int)param_1 + 0x1e)
    ;
  }
  if ((bVar1) || ((uVar3 & 0x1000) != 0)) {
    if (param_1[8] == 0) {
      uVar2 = *(ushort *)(PTR_VOICE_00_LEFT_RIGHT_800b1f50 + 0x1aa) & 0xfff7;
    }
    else {
      uVar2 = *(ushort *)(PTR_VOICE_00_LEFT_RIGHT_800b1f50 + 0x1aa) | 8;
    }
    *(ushort *)(PTR_VOICE_00_LEFT_RIGHT_800b1f50 + 0x1aa) = uVar2;
  }
  if ((bVar1) || ((uVar3 & 0x2000) != 0)) {
    if (param_1[9] == 0) {
      uVar2 = *(ushort *)(PTR_VOICE_00_LEFT_RIGHT_800b1f50 + 0x1aa) & 0xfffd;
    }
    else {
      uVar2 = *(ushort *)(PTR_VOICE_00_LEFT_RIGHT_800b1f50 + 0x1aa) | 2;
    }
    *(ushort *)(PTR_VOICE_00_LEFT_RIGHT_800b1f50 + 0x1aa) = uVar2;
  }
  return;
}

// FUN_8008c8c4 @ 8008c8c4
void FUN_8008c8c4(int param_1,undefined2 param_2,undefined2 param_3)

{
  undefined *puVar1;
  ushort uVar2;
  ushort uVar3;
  ushort uVar4;
  
  uVar3 = *(ushort *)(PTR_VOICE_00_LEFT_RIGHT_800b1f50 + 0x180);
  uVar4 = *(ushort *)(PTR_VOICE_00_LEFT_RIGHT_800b1f50 + 0x182);
  uVar2 = uVar3 & 0xf000;
  if ((uVar3 & 0x8000) == 0) {
    param_2 = 0;
    goto LAB_8008c9ac;
  }
  if (uVar2 == 0xb000) {
    param_2 = 4;
LAB_8008c9a8:
    uVar3 = uVar3 & 0xfff;
  }
  else {
    if (0xb000 < uVar2) {
      if (uVar2 != 0xd000) {
        if (uVar2 < 0xd001) {
          if (uVar2 == 0xc000) {
            param_2 = 5;
            goto LAB_8008c9a8;
          }
          uVar3 = uVar3 & 0xfff;
        }
        else {
          if ((uVar2 == 0xe000) || (uVar2 == 0xf000)) {
            param_2 = 7;
            goto LAB_8008c9a8;
          }
          uVar3 = uVar3 & 0xfff;
        }
        goto LAB_8008c9ac;
      }
      param_2 = 6;
      goto LAB_8008c9a8;
    }
    if (uVar2 == 0x9000) {
      param_2 = 2;
      goto LAB_8008c9a8;
    }
    if (uVar2 < 0x9001) {
      if (uVar2 == 0x8000) {
        param_2 = 1;
        goto LAB_8008c9a8;
      }
      uVar3 = uVar3 & 0xfff;
    }
    else {
      if (uVar2 == 0xa000) {
        param_2 = 3;
        goto LAB_8008c9a8;
      }
      uVar3 = uVar3 & 0xfff;
    }
  }
LAB_8008c9ac:
  uVar2 = uVar4 & 0xf000;
  if ((uVar4 & 0x8000) == 0) {
    param_3 = 0;
    goto LAB_8008ca80;
  }
  if (uVar2 == 0xb000) {
    param_3 = 4;
  }
  else if (uVar2 < 0xb001) {
    if (uVar2 == 0x9000) {
      param_3 = 2;
    }
    else if (uVar2 < 0x9001) {
      if (uVar2 != 0x8000) {
        uVar4 = uVar4 & 0xfff;
        goto LAB_8008ca80;
      }
      param_3 = 1;
    }
    else {
      if (uVar2 != 0xa000) {
        uVar4 = uVar4 & 0xfff;
        goto LAB_8008ca80;
      }
      param_3 = 3;
    }
  }
  else if (uVar2 == 0xd000) {
    param_3 = 6;
  }
  else if (uVar2 < 0xd001) {
    if (uVar2 != 0xc000) {
      uVar4 = uVar4 & 0xfff;
      goto LAB_8008ca80;
    }
    param_3 = 5;
  }
  else {
    if ((uVar2 != 0xe000) && (uVar2 != 0xf000)) {
      uVar4 = uVar4 & 0xfff;
      goto LAB_8008ca80;
    }
    param_3 = 7;
  }
  uVar4 = uVar4 & 0xfff;
LAB_8008ca80:
  if (uVar3 < 0x4000) {
    *(ushort *)(param_1 + 4) = uVar3;
  }
  else {
    *(ushort *)(param_1 + 4) = uVar3 + 0x8000;
  }
  if (uVar4 < 0x4000) {
    *(ushort *)(param_1 + 6) = uVar4;
  }
  else {
    *(ushort *)(param_1 + 6) = uVar4 + 0x8000;
  }
  puVar1 = PTR_VOICE_00_LEFT_RIGHT_800b1f50;
  *(undefined2 *)(param_1 + 8) = param_2;
  *(undefined2 *)(param_1 + 10) = param_3;
  *(undefined2 *)(param_1 + 0xc) = *(undefined2 *)(puVar1 + 0x1b8);
  *(undefined2 *)(param_1 + 0xe) = *(undefined2 *)(puVar1 + 0x1ba);
  *(undefined2 *)(param_1 + 0x10) = *(undefined2 *)(puVar1 + 0x1b0);
  *(undefined2 *)(param_1 + 0x12) = *(undefined2 *)(puVar1 + 0x1b2);
  if ((*(ushort *)(puVar1 + 0x1aa) & 4) == 0) {
    *(undefined4 *)(param_1 + 0x14) = 0;
  }
  else {
    *(undefined4 *)(param_1 + 0x14) = 1;
  }
  if ((*(ushort *)(PTR_VOICE_00_LEFT_RIGHT_800b1f50 + 0x1aa) & 1) == 0) {
    *(undefined4 *)(param_1 + 0x18) = 0;
  }
  else {
    *(undefined4 *)(param_1 + 0x18) = 1;
  }
  puVar1 = PTR_VOICE_00_LEFT_RIGHT_800b1f50;
  *(undefined2 *)(param_1 + 0x1c) = *(undefined2 *)(PTR_VOICE_00_LEFT_RIGHT_800b1f50 + 0x1b4);
  *(undefined2 *)(param_1 + 0x1e) = *(undefined2 *)(puVar1 + 0x1b6);
  if ((*(ushort *)(puVar1 + 0x1aa) & 8) == 0) {
    *(undefined4 *)(param_1 + 0x20) = 0;
  }
  else {
    *(undefined4 *)(param_1 + 0x20) = 1;
  }
  if ((*(ushort *)(PTR_VOICE_00_LEFT_RIGHT_800b1f50 + 0x1aa) & 2) == 0) {
    *(undefined4 *)(param_1 + 0x24) = 0;
  }
  else {
    *(undefined4 *)(param_1 + 0x24) = 1;
  }
  return;
}

// FUN_8008cc94 @ 8008cc94
void FUN_8008cc94(undefined1 *param_1)

{
  uint uVar1;
  
  uVar1 = 0;
  do {
    if ((1 << (uVar1 & 0x1f) & DAT_800b1b30) == 0) {
      if (*(short *)(PTR_VOICE_00_LEFT_RIGHT_800b1f50 + uVar1 * 0x10 + 0xc) == 0) {
        *param_1 = 0;
      }
      else {
        *param_1 = 2;
      }
    }
    else if (*(short *)(PTR_VOICE_00_LEFT_RIGHT_800b1f50 + uVar1 * 0x10 + 0xc) == 0) {
      *param_1 = 3;
    }
    else {
      *param_1 = 1;
    }
    uVar1 = uVar1 + 1;
    param_1 = param_1 + 1;
  } while ((int)uVar1 < 0x18);
  return;
}

// FUN_8008cd3c @ 8008cd3c
/* Possible GS_106.OBJ/GsSetProjection
   Possible _OP_VDEL.OBJ/__builtin_vec_delete
   Possible _OP_VNEW.OBJ/__builtin_vec_new
   Possible SSNOFF.OBJ/SsSetNoiseOff
   Possible SSQUIT.OBJ/SsQuit */

void FUN_8008cd3c(void)

{
  FUN_8008d4f8();
  return;
}

// FUN_8008cdc8 @ 8008cdc8
undefined1 FUN_8008cdc8(void)

{
  byte bVar1;
  int iVar2;
  
  iVar2 = (*DAT_800b22c8)();
  if (((*(uint *)(iVar2 + 0x34) & 0xffff0000) != 0) ||
     (((iVar2 != *(int *)(iVar2 + 0x10) && (*(char *)(iVar2 + 0x38) != '\0')) ||
      (**(char **)(iVar2 + 0x30) != '\0')))) {
    bVar1 = *(byte *)(iVar2 + 0x49);
    if (bVar1 == 3) {
      return 1;
    }
    if (bVar1 < 4) {
      if (bVar1 == 2) {
        return 1;
      }
    }
    else if (bVar1 == 6) {
      return 4;
    }
  }
  return *(undefined1 *)(iVar2 + 0x49);
}

// FUN_8008ce88 @ 8008ce88
uint FUN_8008ce88(undefined4 param_1,int param_2,int param_3)

{
  int *piVar1;
  uint uVar2;
  
  piVar1 = (int *)(*DAT_800b22c8)();
  if (param_2 == 3) {
    uVar2 = (uint)*(byte *)(piVar1 + 0x39);
  }
  else if (param_2 < 4) {
    if (param_2 == 1) {
      uVar2 = (uint)*(byte *)(piVar1 + 0x3a);
    }
    else {
      uVar2 = 0;
      if (param_2 == 2) {
        uVar2 = (uint)*(ushort *)((int)piVar1 + 0xe6);
      }
    }
  }
  else if (param_2 == 4) {
    if (param_3 < 0) {
      uVar2 = (uint)*(byte *)((int)piVar1 + 0xe3);
    }
    else if (param_3 < (int)(uint)*(byte *)((int)piVar1 + 0xe3)) {
      uVar2 = (uint)*(ushort *)(param_3 * 2 + *piVar1);
    }
    else {
      uVar2 = 0;
    }
  }
  else {
    uVar2 = 0;
    if (param_2 == 100) {
      uVar2 = piVar1[0x13];
    }
  }
  return uVar2;
}

// FUN_8008d0fc @ 8008d0fc
void FUN_8008d0fc(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  uVar1 = (*DAT_800b22c8)();
  FUN_8008e3c0(uVar1,param_2);
  return;
}

// FUN_8008d134 @ 8008d134
void FUN_8008d134(undefined4 param_1,undefined1 param_2,undefined1 param_3)

{
  undefined4 uVar1;
  
  uVar1 = (*DAT_800b22c8)();
  FUN_8008e50c(uVar1,param_2,param_3);
  return;
}

// FUN_8008d17c @ 8008d17c
void FUN_8008d17c(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = (*DAT_800b22c8)();
  FUN_8008ddac(uVar1,param_2,param_3);
  return;
}

// FUN_8008d2e4 @ 8008d2e4
void FUN_8008d2e4(void)

{
  DAT_800b9a64 = FUN_8008d378;
  DAT_800b9a68 = FUN_8008d310;
  DAT_800b9a60 = 0;
  DAT_800b9a6c = 0;
  return;
}

// FUN_8008d310 @ 8008d310
undefined4 FUN_8008d310(void)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (((*(uint *)(PTR_I_STAT_800b2314 + 4) & 1) != 0) &&
     (uVar1 = 0, (*(uint *)PTR_I_STAT_800b2314 & 1) != 0)) {
    if (DAT_800b22dc != (code *)0x0) {
      (*DAT_800b22dc)();
    }
    uVar1 = 1;
  }
  return uVar1;
}

// FUN_8008d378 @ 8008d378
undefined4 FUN_8008d378(void)

{
  int iVar1;
  
  DAT_800b231c = 1;
  if ((DAT_800b2304 != 0) && (DAT_800b9a70 < 0x96)) {
    DAT_800b9a70 = DAT_800b9a70 + 1;
  }
  if ((DAT_800b2308 == 0) && (DAT_800b9a74 < 0x96)) {
    DAT_800b9a74 = DAT_800b9a74 + 1;
  }
  if ((DAT_800b22ec != 0) && (DAT_800b2304 <= DAT_800b2308)) {
    DAT_800b22f8 = 0;
    DAT_800b22f4 = DAT_800b2304;
    iVar1 = FUN_8008d608(DAT_800b22e8 + DAT_800b2304 * 0xf0);
    if (iVar1 == 0) {
      (*DAT_800b22b4)(0xffff);
    }
    DAT_800b22fc = 0;
    if (DAT_800b22f4 <= DAT_800b2308) {
      do {
        FUN_8008d81c(DAT_800b22e8 + DAT_800b22f4 * 0xf0);
      } while (DAT_800b22f4 <= DAT_800b2308);
    }
    *(undefined2 *)(PTR_JOY_MCD_DATA_800b2318 + 0xe) = 0x88;
  }
  return 0;
}

// FUN_8008d4f8 @ 8008d4f8
void FUN_8008d4f8(void)

{
  undefined *puVar1;
  
  DAT_800b22ec = 0;
  FUN_800619c4();
  SysDeqIntRP(2,&DAT_800b9a60);
  SysEnqIntRP(2,&DAT_800b9a60);
  puVar1 = PTR_I_STAT_800b2314;
  *(undefined4 *)PTR_I_STAT_800b2314 = 0xfffffffe;
  *(uint *)(puVar1 + 4) = *(uint *)(puVar1 + 4) | 1;
  ChangeClearRCnt(3,0);
  FUN_800619d4();
  (*DAT_800b22b8)(DAT_800b22e8);
  (*DAT_800b22b8)(DAT_800b22e8 + 0xf0);
  DAT_800b9a74 = 0;
  DAT_800b9a70 = 0;
  DAT_800b22ec = 1;
  return;
}

// FUN_8008d608 @ 8008d608
undefined8 FUN_8008d608(int param_1)

{
  code *pcVar1;
  undefined *puVar2;
  int iVar3;
  undefined2 uVar4;
  undefined *puVar5;
  undefined4 uVar6;
  
  puVar5 = PTR_JOY_MCD_DATA_800b2318;
  *(undefined2 *)(PTR_JOY_MCD_DATA_800b2318 + 10) = 0x40;
  *(undefined2 *)(puVar5 + 10) = 0;
  *(undefined2 *)(puVar5 + 8) = 0xd;
  *(undefined2 *)(puVar5 + 0xe) = 0x88;
  uVar6 = 0x91;
  if (*(char *)(param_1 + 0xe8) == '\b') {
    uVar6 = 0x50;
  }
  FUN_8008f7dc(uVar6);
  uVar4 = 0x1003;
  if (DAT_800b22f4 != 0) {
    uVar4 = 0x3003;
  }
  iVar3 = DAT_800b22f4 * 4;
  *(undefined2 *)(PTR_JOY_MCD_DATA_800b2318 + 10) = uVar4;
  iVar3 = *(int *)(&DAT_800b230c + iVar3);
  pcVar1 = DAT_800b22d4;
  if (-1 < iVar3) {
    while (DAT_800b22d4 = pcVar1, 0 < iVar3) {
      iVar3 = *(int *)(&DAT_800b230c + DAT_800b22f4 * 4) + -1;
      *(int *)(&DAT_800b230c + DAT_800b22f4 * 4) = iVar3;
      (*DAT_800b22d4)(*(int *)(param_1 + 0xc) + iVar3 * 0xf0);
      pcVar1 = DAT_800b22d4;
      iVar3 = *(int *)(&DAT_800b230c + DAT_800b22f4 * 4);
    }
    if (*(int *)(&DAT_800b230c + DAT_800b22f4 * 4) == 0) {
      *(int *)(&DAT_800b230c + DAT_800b22f4 * 4) = -1;
      (*pcVar1)(param_1);
      (*DAT_800b22d8)(param_1);
    }
  }
  puVar2 = PTR_JOY_MCD_DATA_800b2318;
  puVar5 = PTR_JOY_MCD_DATA_800b2318;
  if ((*(ushort *)(PTR_JOY_MCD_DATA_800b2318 + 4) & 0x200) != 0) {
    *(ushort *)(PTR_JOY_MCD_DATA_800b2318 + 10) = *(ushort *)(PTR_JOY_MCD_DATA_800b2318 + 10) | 0x10
    ;
    puVar5 = PTR_I_STAT_800b2314;
    if ((*(ushort *)(puVar2 + 4) & 0x200) != 0) {
      *puVar2 = 1;
      FUN_8008dd80();
      uVar6 = 0;
      puVar5 = (undefined *)(uint)(byte)*PTR_JOY_MCD_DATA_800b2318;
      goto LAB_8008d808;
    }
    *(undefined4 *)PTR_I_STAT_800b2314 = 0xffffff7f;
  }
  if ((*(char *)(param_1 + 0x50) == '\0') || (uVar6 = 0, *(char *)(param_1 + 0x36) == '\0')) {
    puVar5 = *(undefined **)(param_1 + 0x3c);
    uVar6 = 1;
    *puVar5 = 0;
  }
LAB_8008d808:
  return CONCAT44(puVar5,uVar6);
}

// FUN_8008d81c @ 8008d81c
void FUN_8008d81c(void)

{
  undefined **ppuVar1;
  int iVar2;
  
  ppuVar1 = &PTR_FUN_800b2338 + DAT_800b22f8;
  DAT_800b22f8 = DAT_800b22f8 + 1;
  iVar2 = (*(code *)*ppuVar1)();
  if (iVar2 < 0) {
    (*DAT_800b22b4)();
  }
  else {
    if (DAT_800b22f8 != 0) {
      FUN_8008f7dc(0x3c);
      iVar2 = FUN_8008dcf0();
      if (iVar2 == 0) {
        (*DAT_800b22b4)(0xfffffffd);
      }
    }
    if (4 < DAT_800b22f8) {
      DAT_800b22f8 = DAT_800b22f8 + -1;
    }
  }
  return;
}

// FUN_8008d8e4 @ 8008d8e4
uint FUN_8008d8e4(int param_1,int param_2)

{
  byte bVar1;
  ushort uVar2;
  byte bVar3;
  undefined *puVar4;
  int iVar5;
  uint uVar6;
  undefined2 uVar7;
  
  puVar4 = PTR_I_STAT_800b2314;
  bVar3 = (byte)param_2;
  if (param_2 < 0) {
    bVar1 = *PTR_JOY_MCD_DATA_800b2318;
    *(undefined1 *)(param_1 + 0x44) = 0xff;
    *(undefined1 *)(param_1 + 0x45) = 1;
    **(byte **)(param_1 + 0x40) = ~bVar3;
    uVar2 = *(ushort *)(PTR_JOY_MCD_DATA_800b2318 + 4);
    while ((uVar2 & 1) == 0) {
      uVar2 = *(ushort *)(PTR_JOY_MCD_DATA_800b2318 + 4);
    }
    do {
      iVar5 = FUN_8008f7fc();
    } while (iVar5 == 0);
    *PTR_JOY_MCD_DATA_800b2318 = ~bVar3;
  }
  else {
    uVar7 = 0x88;
    if (((int)(uint)**(byte **)(param_1 + 0x3c) >> 4 == 8) &&
       (uVar7 = 0x88, 8 < *(byte *)(param_1 + 0x44))) {
      uVar7 = 0x22;
    }
    DAT_800ba35c = (uint)(ushort)TMR_SYSCLOCK_VAL;
    uVar2 = *(ushort *)(PTR_JOY_MCD_DATA_800b2318 + 4);
    DAT_800bcce4 = 0x1ae;
    while ((uVar2 & 2) == 0) {
      uVar2 = *(ushort *)(PTR_JOY_MCD_DATA_800b2318 + 4);
    }
    bVar1 = *PTR_JOY_MCD_DATA_800b2318;
    *(undefined2 *)(PTR_JOY_MCD_DATA_800b2318 + 0xe) = uVar7;
    uVar6 = *(uint *)puVar4;
    while ((uVar6 & 0x80) == 0) {
      iVar5 = FUN_8008f7fc();
      if (iVar5 != 0) {
        return 0xffffffec;
      }
      uVar6 = *(uint *)PTR_I_STAT_800b2314;
    }
    *PTR_JOY_MCD_DATA_800b2318 = bVar3;
    *(char *)(param_1 + 0x45) = *(char *)(param_1 + 0x45) + '\x01';
    *(byte *)(*(int *)(param_1 + 0x3c) + (uint)*(byte *)(param_1 + 0x44)) = bVar1;
    *(char *)(param_1 + 0x44) = *(char *)(param_1 + 0x44) + '\x01';
  }
  return (uint)bVar1;
}

// FUN_8008dabc @ 8008dabc
uint FUN_8008dabc(int param_1,undefined1 param_2)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  undefined2 uVar4;
  
  uVar4 = 0x88;
  if (((int)(uint)**(byte **)(param_1 + 0x3c) >> 4 == 8) && (8 < *(byte *)(param_1 + 0x44))) {
    uVar4 = 0x22;
  }
  do {
  } while ((*(ushort *)(PTR_JOY_MCD_DATA_800b2318 + 4) & 2) == 0);
  FUN_8008f7dc(400);
  bVar1 = *PTR_JOY_MCD_DATA_800b2318;
  if ((*(char *)(param_1 + 0x44) == '\0') && ((int)(uint)bVar1 >> 4 == 8)) {
    *(undefined2 *)(PTR_JOY_MCD_DATA_800b2318 + 0xe) = 0x22;
  }
  else {
    *(undefined2 *)(PTR_JOY_MCD_DATA_800b2318 + 0xe) = uVar4;
  }
  uVar2 = *(uint *)PTR_I_STAT_800b2314;
  while( true ) {
    if ((uVar2 & 0x80) != 0) {
      if ((*(char *)(param_1 + 0xe8) != '\b') && (DAT_800b22f8 == 2)) {
        FUN_8008f7dc(0x3c);
        do {
          iVar3 = FUN_8008f7fc();
        } while (iVar3 == 0);
      }
      *PTR_JOY_MCD_DATA_800b2318 = param_2;
      *(char *)(param_1 + 0x45) = *(char *)(param_1 + 0x45) + '\x01';
      if (*(char *)(param_1 + 0x44) != -1) {
        *(byte *)(*(int *)(param_1 + 0x3c) + (uint)*(byte *)(param_1 + 0x44)) = bVar1;
      }
      *(char *)(param_1 + 0x44) = *(char *)(param_1 + 0x44) + '\x01';
      return (uint)bVar1;
    }
    uVar2 = (uint)(ushort)TMR_SYSCLOCK_VAL;
    if (uVar2 < DAT_800ba35c) {
      if ((ushort)TMR_SYSCLOCK_MAX == 0) {
        uVar2 = uVar2 + 0x10000;
      }
      else {
        uVar2 = (ushort)TMR_SYSCLOCK_MAX + uVar2;
      }
    }
    if ((((ushort)TMR_SYSCLOCK_MODE & 0x200) != 0) && (DAT_800bcce4 <= uVar2 - DAT_800ba35c)) break;
    if (DAT_800bcce4 <= uVar2 - DAT_800ba35c >> 3) {
      return 0xfffffffe;
    }
    uVar2 = *(uint *)PTR_I_STAT_800b2314;
  }
  return 0xfffffffe;
}

// FUN_8008dcf0 @ 8008dcf0
undefined4 FUN_8008dcf0(void)

{
  ushort uVar1;
  undefined *puVar2;
  int iVar3;
  
  puVar2 = PTR_JOY_MCD_DATA_800b2318;
  *(undefined4 *)PTR_I_STAT_800b2314 = 0xffffff7f;
  uVar1 = *(ushort *)(puVar2 + 4);
  while( true ) {
    if ((uVar1 & 0x80) == 0) {
      *(ushort *)(PTR_JOY_MCD_DATA_800b2318 + 10) =
           *(ushort *)(PTR_JOY_MCD_DATA_800b2318 + 10) | 0x10;
      return 1;
    }
    iVar3 = FUN_8008f7fc();
    if (iVar3 != 0) break;
    uVar1 = *(ushort *)(PTR_JOY_MCD_DATA_800b2318 + 4);
  }
  return 0;
}

// FUN_8008dd80 @ 8008dd80
void FUN_8008dd80(void)

{
  do {
  } while ((*(ushort *)(PTR_JOY_MCD_DATA_800b2318 + 4) & 2) == 0);
  return;
}

// FUN_8008ddac @ 8008ddac
void FUN_8008ddac(int param_1,undefined4 param_2,undefined1 param_3)

{
  *(undefined4 *)(param_1 + 0x28) = param_2;
  *(undefined1 *)(param_1 + 0x34) = param_3;
  return;
}

// FUN_8008ddc8 @ 8008ddc8
void FUN_8008ddc8(int param_1)

{
  byte bVar1;
  
  bVar1 = *(byte *)(param_1 + 0x46);
  if (bVar1 == 3) {
    FUN_8008e68c(param_1,*(undefined1 *)(param_1 + 0xe4));
  }
  else if (bVar1 < 4) {
    if (bVar1 == 2) {
      FUN_8008e678();
    }
  }
  else if (bVar1 == 4) {
    FUN_8008e6cc(param_1,*(undefined1 *)(param_1 + 0x47));
  }
  return;
}

// FUN_8008de4c @ 8008de4c
undefined4 FUN_8008de4c(int param_1)

{
  byte bVar1;
  undefined1 uVar2;
  byte bVar3;
  int iVar4;
  
  bVar1 = *(byte *)(param_1 + 0x46);
  if (bVar1 == 3) {
    bVar1 = *(byte *)(*(int *)(param_1 + 0x3c) + 4);
    bVar3 = *(byte *)(*(int *)(param_1 + 0x3c) + 5);
    *(undefined1 *)(param_1 + 0x47) = 0;
    *(ushort *)(param_1 + 0xe6) = (ushort)bVar3 + (ushort)bVar1 * 0x100;
  }
  else {
    if (3 < bVar1) {
      if (bVar1 != 4) {
        return 1;
      }
      bVar3 = *(char *)(param_1 + 0x47) + 1;
      bVar1 = *(byte *)(*(int *)(param_1 + 0x3c) + 4);
      *(byte *)(param_1 + 0x47) = bVar3;
      *(uint *)(param_1 + 0xec) = *(int *)(param_1 + 0xec) + 8 + (bVar1 + 3 & 0x1fc);
      if (*(byte *)(param_1 + 0xea) <= bVar3) {
        iVar4 = FUN_8008df98(param_1);
        if (iVar4 < 0x81) {
          *(undefined1 *)(param_1 + 0x46) = 0xff;
          FUN_8008dfd0(param_1,param_1 + 99);
          *(undefined1 *)(param_1 + 0x46) = 2;
        }
        else {
          *(undefined1 *)(param_1 + 0x46) = 0xfe;
          *(undefined1 *)(param_1 + 0x49) = 2;
        }
      }
      return 0;
    }
    if (bVar1 != 2) {
      return 1;
    }
    *(undefined1 *)(param_1 + 0xe3) = *(undefined1 *)(*(int *)(param_1 + 0x3c) + 3);
    uVar2 = *(undefined1 *)(*(int *)(param_1 + 0x3c) + 4);
    *(undefined2 *)(param_1 + 0xe6) = 0;
    *(undefined1 *)(param_1 + 0xe4) = uVar2;
    *(undefined1 *)(param_1 + 0xe9) = *(undefined1 *)(*(int *)(param_1 + 0x3c) + 5);
    uVar2 = *(undefined1 *)(*(int *)(param_1 + 0x3c) + 6);
    *(undefined4 *)(param_1 + 0xec) = 0;
    *(undefined1 *)(param_1 + 0xea) = uVar2;
  }
  return 1;
}

// FUN_8008df98 @ 8008df98
int FUN_8008df98(int param_1)

{
  return ((int)(*(byte *)(param_1 + 0xe3) + 1) >> 1) * 4 +
         ((uint)*(byte *)(param_1 + 0xe9) * 5 + 3 & 0xffc) + 4 + *(int *)(param_1 + 0xec);
}

// FUN_8008dfd0 @ 8008dfd0
undefined4 FUN_8008dfd0(int *param_1,int param_2)

{
  int iVar1;
  
  if (param_2 != 0) {
    if (param_1[1] != 0) {
      return 0;
    }
    iVar1 = (*DAT_800b22d0)();
    if (iVar1 == 0) {
      *(undefined1 *)((int)param_1 + 0x49) = 4;
      *(undefined1 *)((int)param_1 + 0x46) = 1;
      param_1[5] = (int)FUN_8008e0a4;
      param_1[6] = (int)FUN_8008e14c;
      iVar1 = (param_2 + 3 >> 2) * 4;
      *param_1 = iVar1;
      *(undefined1 *)((int)param_1 + 0x47) = 0;
      iVar1 = iVar1 + ((int)(*(byte *)((int)param_1 + 0xe3) + 1) >> 1) * 4;
      param_1[1] = iVar1;
      param_1[2] = iVar1 + ((uint)*(byte *)((int)param_1 + 0xe9) * 5 + 3 & 0xffc);
      return 1;
    }
  }
  return 0;
}

// FUN_8008e0a4 @ 8008e0a4
void FUN_8008e0a4(int param_1)

{
  byte bVar1;
  
  bVar1 = *(byte *)(param_1 + 0x46);
  if (bVar1 == 3) {
    FUN_8008e6ac(param_1,*(undefined1 *)(param_1 + 0x47));
  }
  else if (bVar1 < 4) {
    if (bVar1 == 2) {
      FUN_8008e68c(param_1,*(undefined1 *)(param_1 + 0x47));
    }
  }
  else if (bVar1 == 4) {
    if (*(char *)(param_1 + 0x48) == '\0') {
      FUN_8008e6cc(param_1,*(undefined1 *)(param_1 + 0x47));
    }
    else {
      FUN_8008e6ec();
    }
  }
  return;
}

// FUN_8008e14c @ 8008e14c
undefined4 FUN_8008e14c(int *param_1)

{
  undefined1 uVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  
  bVar2 = *(byte *)((int)param_1 + 0x46);
  if (bVar2 == 3) {
    puVar6 = (undefined1 *)(param_1[1] + (uint)*(byte *)((int)param_1 + 0x47) * 5);
    *puVar6 = *(undefined1 *)(param_1[0xf] + 4);
    puVar6[1] = *(byte *)(param_1[0xf] + 5) & 0x7f;
    puVar6[2] = *(undefined1 *)(param_1[0xf] + 6);
    puVar6[3] = *(undefined1 *)(param_1[0xf] + 7);
    puVar6[4] = (char)((int)(uint)*(byte *)(param_1[0xf] + 5) >> 7);
    bVar2 = *(char *)((int)param_1 + 0x47) + 1;
    *(byte *)((int)param_1 + 0x47) = bVar2;
    if (bVar2 < *(byte *)((int)param_1 + 0xe9)) {
      return 0;
    }
    *(undefined1 *)((int)param_1 + 0x47) = 0;
    *(undefined1 *)(param_1 + 0x12) = 0;
  }
  else {
    if (3 < bVar2) {
      if (bVar2 != 4) {
        return 1;
      }
      puVar6 = (undefined1 *)(param_1[2] + (uint)*(byte *)((int)param_1 + 0x47) * 8);
      if ((char)param_1[0x12] == '\0') {
        uVar1 = *(undefined1 *)(param_1[0xf] + 4);
        *(undefined1 *)(param_1 + 0x12) = uVar1;
        *puVar6 = uVar1;
        puVar5 = (undefined1 *)(param_1[0xf] + 5);
        if (*(char *)((int)param_1 + 0x47) == '\0') {
          iVar4 = param_1[2];
          uVar3 = (uint)*(byte *)((int)param_1 + 0xea) << 3;
        }
        else {
          iVar4 = *(int *)(puVar6 + -4);
          uVar3 = (byte)puVar6[-8] + 3 & 0x1fc;
        }
        DAT_800b9a80 = (undefined1 *)(iVar4 + uVar3);
        *(undefined1 **)(puVar6 + 4) = DAT_800b9a80;
        iVar4 = 2;
      }
      else {
        puVar5 = (undefined1 *)(param_1[0xf] + 2);
        iVar4 = 5;
      }
      while (iVar4 != -1) {
        iVar4 = iVar4 + -1;
        if ((char)param_1[0x12] == '\0') goto LAB_8008e378;
        uVar1 = *puVar5;
        puVar5 = puVar5 + 1;
        *DAT_800b9a80 = uVar1;
        DAT_800b9a80 = DAT_800b9a80 + 1;
        *(char *)(param_1 + 0x12) = (char)param_1[0x12] + -1;
      }
      if ((char)param_1[0x12] == '\0') {
LAB_8008e378:
        bVar2 = *(char *)((int)param_1 + 0x47) + 1;
        *(byte *)((int)param_1 + 0x47) = bVar2;
        if (*(byte *)((int)param_1 + 0xea) <= bVar2) {
          *(undefined1 *)((int)param_1 + 0x49) = 6;
          *(undefined1 *)((int)param_1 + 0x46) = 0xfe;
          return 0;
        }
        *(undefined1 *)(param_1 + 0x12) = 0;
      }
      return 0;
    }
    if (bVar2 != 2) {
      return 1;
    }
    *(ushort *)((uint)*(byte *)((int)param_1 + 0x47) * 2 + *param_1) =
         (ushort)*(byte *)(param_1[0xf] + 5) + (ushort)*(byte *)(param_1[0xf] + 4) * 0x100;
    bVar2 = *(char *)((int)param_1 + 0x47) + 1;
    *(byte *)((int)param_1 + 0x47) = bVar2;
    if (bVar2 < *(byte *)((int)param_1 + 0xe3)) {
      return 0;
    }
    *(undefined1 *)((int)param_1 + 0x47) = 0;
  }
  return 1;
}

// FUN_8008e3c0 @ 8008e3c0
bool FUN_8008e3c0(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = (*DAT_800b22d0)();
  if (iVar1 == 0) {
    *(undefined1 *)(param_1 + 0x46) = 1;
    *(code **)(param_1 + 0x14) = FUN_8008e428;
    *(undefined4 *)(param_1 + 0x20) = param_2;
    *(code **)(param_1 + 0x18) = FUN_8008e444;
  }
  return iVar1 == 0;
}

// FUN_8008e428 @ 8008e428
void FUN_8008e428(int param_1)

{
  *(undefined1 *)(param_1 + 0x36) = 0x4d;
  *(undefined1 *)(param_1 + 0x35) = 6;
  *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(param_1 + 0x20);
  return;
}

// FUN_8008e444 @ 8008e444
undefined4 FUN_8008e444(int param_1)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  byte *pbVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  
  uVar6 = 0;
  if (*(char *)(param_1 + 0xe9) != '\0') {
    iVar8 = 0;
    do {
      pbVar4 = *(byte **)(param_1 + 0x20);
      iVar5 = 0;
      iVar2 = 5;
      do {
        bVar1 = *pbVar4;
        pbVar4 = pbVar4 + 1;
        if (bVar1 == uVar6) {
          iVar5 = iVar5 + 1;
        }
        iVar2 = iVar2 + -1;
      } while (-1 < iVar2);
      uVar7 = (uint)*(byte *)(iVar8 + *(int *)(param_1 + 4) + 2);
      pbVar4 = *(byte **)(param_1 + 0x20);
      iVar3 = 0;
      iVar2 = param_1;
      if (uVar7 == 0) {
        uVar7 = 1;
      }
      do {
        bVar1 = *pbVar4;
        pbVar4 = pbVar4 + 1;
        if (bVar1 == uVar6) {
          if (iVar5 < (int)uVar7) {
            *(undefined1 *)(iVar2 + 0x5d) = 0xff;
            iVar5 = iVar5 + -1;
          }
          else {
            *(char *)(iVar2 + 0x5d) = (char)uVar6;
          }
        }
        iVar3 = iVar3 + 1;
        iVar2 = iVar2 + 1;
      } while (iVar3 < 6);
      uVar6 = uVar6 + 1;
      iVar8 = iVar8 + 5;
    } while ((int)uVar6 < (int)(uint)*(byte *)(param_1 + 0xe9));
  }
  *(undefined1 *)(param_1 + 0x46) = 0xfe;
  return 0;
}

// FUN_8008e50c @ 8008e50c
bool FUN_8008e50c(int param_1,char param_2,undefined1 param_3)

{
  int iVar1;
  
  iVar1 = (*DAT_800b22d0)();
  if (iVar1 == 0) {
    *(undefined1 *)(param_1 + 0x46) = 1;
    *(code **)(param_1 + 0x14) = FUN_8008e5a4;
    *(code **)(param_1 + 0x18) = FUN_8008e5f8;
    *(char *)(param_1 + 0x51) = param_2;
    *(undefined1 *)(param_1 + 0x52) = param_3;
    *(bool *)(param_1 + 0x53) = param_2 == *(char *)(param_1 + 0xe4);
  }
  return iVar1 == 0;
}

// FUN_8008e5a4 @ 8008e5a4
void FUN_8008e5a4(int param_1)

{
  if (*(char *)(param_1 + 0x46) == '\x02') {
    *(undefined1 *)(param_1 + 0x36) = 0x44;
    *(int *)(param_1 + 0x2c) = param_1 + 0x51;
    *(undefined1 *)(param_1 + 0x35) = 2;
  }
  else if (*(char *)(param_1 + 0x46) == '\x03') {
    *(undefined1 *)(param_1 + 0x36) = 0x4d;
    *(int *)(param_1 + 0x2c) = param_1 + 0x5d;
    *(undefined1 *)(param_1 + 0x35) = 6;
  }
  return;
}

// FUN_8008e5f8 @ 8008e5f8
undefined4 FUN_8008e5f8(int param_1)

{
  if (*(char *)(param_1 + 0x53) == '\0') {
    (*DAT_800b22b8)();
  }
  else {
    if (*(char *)(param_1 + 0x46) == '\x02') {
      return 1;
    }
    *(undefined1 *)(param_1 + 0x46) = 0xfe;
  }
  return 0;
}

// FUN_8008e658 @ 8008e658
void FUN_8008e658(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0x36) = 0x43;
  *(int *)(param_1 + 0x2c) = param_1 + 0x24;
  *(undefined1 *)(param_1 + 0x24) = param_2;
  *(undefined1 *)(param_1 + 0x35) = 1;
  return;
}

// FUN_8008e678 @ 8008e678
void FUN_8008e678(int param_1)

{
  *(undefined1 *)(param_1 + 0x36) = 0x45;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  *(undefined1 *)(param_1 + 0x35) = 0;
  return;
}

// FUN_8008e68c @ 8008e68c
void FUN_8008e68c(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0x36) = 0x4c;
  *(int *)(param_1 + 0x2c) = param_1 + 0x24;
  *(undefined1 *)(param_1 + 0x24) = param_2;
  *(undefined1 *)(param_1 + 0x35) = 1;
  return;
}

// FUN_8008e6ac @ 8008e6ac
void FUN_8008e6ac(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0x36) = 0x46;
  *(int *)(param_1 + 0x2c) = param_1 + 0x24;
  *(undefined1 *)(param_1 + 0x24) = param_2;
  *(undefined1 *)(param_1 + 0x35) = 1;
  return;
}

// FUN_8008e6cc @ 8008e6cc
void FUN_8008e6cc(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0x36) = 0x47;
  *(int *)(param_1 + 0x2c) = param_1 + 0x24;
  *(undefined1 *)(param_1 + 0x24) = param_2;
  *(undefined1 *)(param_1 + 0x35) = 1;
  return;
}

// FUN_8008e6ec @ 8008e6ec
void FUN_8008e6ec(int param_1)

{
  *(undefined1 *)(param_1 + 0x36) = 0x4b;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  *(undefined1 *)(param_1 + 0x35) = 0;
  return;
}

// FUN_8008e70c @ 8008e70c
/* [game (recovered)] Recovered by pointer scan: address is referenced as a function pointer but was
   absent from the original REA extraction. */

void FUN_8008e70c(undefined4 param_1)

{
  DAT_800b2334 = (*DAT_800b22cc)();
  FUN_8008d8e4(param_1,0xfffffffe);
  return;
}

// FUN_8008e74c @ 8008e74c
void FUN_8008e74c(int param_1)

{
  undefined1 uVar1;
  
  if ((DAT_800b22f4 == DAT_800b2304) && (DAT_800b22f0 != 0)) {
    (*DAT_800b22e4)();
    (*DAT_800b22e0)();
  }
  if (DAT_800b2334 != 0) {
    (*DAT_800b22cc)(*(undefined4 *)(param_1 + 0xc));
    (*DAT_800b22cc)(*(int *)(param_1 + 0xc) + 0xf0);
  }
  if (*(char *)(param_1 + 0x36) == '\0') {
    uVar1 = 0x42;
  }
  else {
    uVar1 = *(undefined1 *)(param_1 + 0x36);
  }
  FUN_8008dabc(param_1,uVar1);
  return;
}

// FUN_8008e824 @ 8008e824
uint FUN_8008e824(int param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  
  if (DAT_800b2334 != 0) {
    (*DAT_800b22cc)(*(int *)(param_1 + 0xc) + 0x1e0);
    (*DAT_800b22cc)(*(int *)(param_1 + 0xc) + 0x2d0);
  }
  uVar3 = 0;
  if (*(char *)(param_1 + 0x36) == '\0') {
    uVar3 = DAT_800b2300;
  }
  uVar1 = FUN_8008dabc(param_1,uVar3);
  if (-1 < (int)uVar1) {
    uVar2 = uVar1 & 0xf;
    if ((uVar1 & 0xf0) == 0) {
      uVar1 = 0xfffffff7;
    }
    else {
      DAT_800b232c = uVar2 << 1;
      uVar1 = 0;
      if (uVar2 == 0) {
        DAT_800b232c = 0x20;
        uVar1 = 0;
      }
    }
  }
  return uVar1;
}

// FUN_8008e8e4 @ 8008e8e4
/* [game (recovered)] Recovered by pointer scan: address is referenced as a function pointer but was
   absent from the original REA extraction. */

int FUN_8008e8e4(int param_1)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  
  bVar4 = false;
  if (**(byte **)(param_1 + 0x3c) >> 4 == 8) {
    bVar4 = *(char *)(param_1 + 0x36) == '\0';
  }
  uVar1 = (*DAT_800b22bc)(param_1,bVar4);
  iVar2 = FUN_8008dabc(param_1,uVar1);
  iVar3 = iVar2;
  if (((iVar2 != 0x5a) && (iVar2 != 0)) && (iVar3 = -9, iVar2 < 0)) {
    iVar3 = iVar2;
  }
  return iVar3;
}

// FUN_8008e970 @ 8008e970
/* [game (recovered)] Recovered by pointer scan: address is referenced as a function pointer but was
   absent from the original REA extraction. */

int FUN_8008e970(int param_1)

{
  byte bVar1;
  undefined1 uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int unaff_s3;
  bool bVar7;
  
  (*DAT_800b22c0)();
  bVar7 = false;
  if ((DAT_800b2300 != 0) && ((int)(uint)**(byte **)(param_1 + 0x3c) >> 4 == 8)) {
    bVar7 = *(char *)(param_1 + 0x36) == '\0';
  }
  if (bVar7 != false) {
    iVar4 = -1;
    iVar6 = -0xf0;
    do {
      DAT_800b232c = DAT_800b232c + -1;
      if (DAT_800b232c < 1) break;
      if (-1 < iVar4) {
        (*DAT_800b22c0)(*(int *)(param_1 + 0xc) + iVar6);
      }
      uVar2 = (*DAT_800b22bc)(param_1,1);
      iVar3 = FUN_8008dabc(param_1,uVar2);
      if (iVar3 < 0) {
        return iVar3;
      }
      FUN_8008f7dc(0x3c);
      iVar3 = FUN_8008dcf0();
      iVar4 = iVar4 + 1;
      if (iVar3 == 0) {
        return -3;
      }
      iVar6 = iVar6 + 0xf0;
    } while (iVar4 < 4);
  }
  if (1 < DAT_800b232c) {
    piVar5 = (int *)(&DAT_800b230c + (uint)(DAT_800b22f4 == 0) * 4);
    iVar4 = (uint)(DAT_800b22f4 == 0) * 0xf0;
    do {
      iVar6 = *piVar5;
      if (iVar6 < 0) break;
      if (0 < iVar6) {
        unaff_s3 = *(int *)(iVar4 + DAT_800b22e8 + 0xc) + iVar6 * 0xf0 + -0xf0;
        (*DAT_800b22d4)(unaff_s3);
      }
      iVar6 = *piVar5;
      if (iVar6 == 3) {
        (*DAT_800b22d4)(unaff_s3 + -0xf0);
        iVar6 = 1;
LAB_8008eba4:
        *piVar5 = iVar6;
      }
      else if (iVar6 < 4) {
        if ((iVar6 < 2) && (-1 < iVar6)) {
          unaff_s3 = DAT_800b22e8 + iVar4;
          (*DAT_800b22d4)(unaff_s3);
          (*DAT_800b22d8)(unaff_s3);
          iVar6 = -1;
          goto LAB_8008eba4;
        }
      }
      else if (iVar6 == 4) {
        *piVar5 = 3;
      }
      uVar2 = (*DAT_800b22bc)(param_1,bVar7);
      iVar6 = FUN_8008d8e4(param_1,uVar2);
      if (iVar6 < 0) {
        return iVar6;
      }
      FUN_8008f7dc(0x3c);
      iVar6 = FUN_8008dcf0();
      if (iVar6 == 0) {
        return -3;
      }
      DAT_800b232c = DAT_800b232c + -1;
    } while (1 < DAT_800b232c);
  }
  while( true ) {
    DAT_800b232c = DAT_800b232c + -1;
    if (DAT_800b232c < 1) {
      FUN_8008dd80();
      bVar1 = *(byte *)(param_1 + 0x44);
      *(byte *)(param_1 + 0x44) = bVar1 + 1;
      *(undefined *)((uint)bVar1 + *(int *)(param_1 + 0x3c)) = *PTR_JOY_MCD_DATA_800b2330;
      (*DAT_800b22b4)(0);
      return 0;
    }
    uVar2 = (*DAT_800b22bc)(param_1,bVar7);
    iVar4 = FUN_8008d8e4(param_1,uVar2);
    if (iVar4 < 0) break;
    FUN_8008f7dc(0x3c);
    iVar4 = FUN_8008dcf0();
    if (iVar4 == 0) {
      return -3;
    }
  }
  return iVar4;
}

// FUN_8008ecec @ 8008ecec
void FUN_8008ecec(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  int iVar6;
  undefined *puVar7;
  
  DAT_800b22ec = 0;
  DAT_800b2300 = 0;
  FUN_8008f35c();
  puVar7 = &DAT_800b9b20;
  DAT_800b22b4 = FUN_8008eeb4;
  DAT_800b22b8 = FUN_8008ee4c;
  DAT_800b22bc = FUN_8008efb8;
  DAT_800b22c0 = FUN_8008f074;
  DAT_800b22c4 = FUN_8008f2f0;
  DAT_800b22c8 = FUN_8008f328;
  DAT_800b22e8 = &DAT_800b9b20;
  DAT_800b22d8 = FUN_8008efa8;
  bzero(&DAT_800b9b20,0x1e0);
  iVar6 = 0;
  puVar2 = &DAT_800b9b60;
  puVar5 = &DAT_800b9ad8;
  puVar4 = &DAT_800b9a90;
  DAT_800b9b50 = param_1;
  DAT_800b9c40 = param_2;
  do {
    puVar3 = puVar7 + 0x5d;
    puVar2[-0xd] = 0;
    puVar2[-0xc] = puVar7;
    *(undefined1 *)puVar2[-4] = 0xff;
    iVar1 = 5;
    *(undefined1 *)(puVar2[-4] + 1) = 0;
    puVar2[-1] = puVar4;
    *puVar2 = puVar5;
    do {
      *puVar3 = 0xff;
      iVar1 = iVar1 + -1;
      puVar3 = puVar3 + 1;
    } while (-1 < iVar1);
    puVar5 = puVar5 + 0x23;
    puVar4 = puVar4 + 0x23;
    iVar6 = iVar6 + 1;
    puVar2 = puVar2 + 0x3c;
    puVar7 = puVar7 + 0xf0;
  } while (iVar6 < 2);
  FUN_8008d2e4();
  DAT_800b22ec = 1;
  return;
}

// FUN_8008ee4c @ 8008ee4c
void FUN_8008ee4c(undefined4 *param_1)

{
  int iVar1;
  undefined1 *puVar2;
  
  if (*(char *)((int)param_1 + 0x49) != '\0') {
    puVar2 = (undefined1 *)((int)param_1 + 0x5d);
    iVar1 = 5;
    *(undefined1 *)((int)param_1 + 0x49) = 0;
    *(undefined1 *)((int)param_1 + 0x46) = 0;
    *(undefined2 *)((int)param_1 + 0xe6) = 0;
    param_1[5] = 0;
    param_1[6] = 0;
    *(undefined1 *)((int)param_1 + 0xe3) = 0;
    *(undefined1 *)(param_1 + 0x39) = 0;
    *(undefined2 *)((int)param_1 + 0xe6) = 0;
    *(undefined1 *)((int)param_1 + 0xe9) = 0;
    *(undefined1 *)((int)param_1 + 0xea) = 0;
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    do {
      *puVar2 = 0xff;
      iVar1 = iVar1 + -1;
      puVar2 = puVar2 + 1;
    } while (-1 < iVar1);
  }
  return;
}

// FUN_8008eeb4 @ 8008eeb4
void FUN_8008eeb4(int param_1)

{
  int iVar1;
  
  do {
    iVar1 = DAT_800b22f4 * 0xf0;
    if (param_1 != -9) {
      if (param_1 == 0) {
        *(undefined4 *)(&DAT_800b230c + DAT_800b22f4 * 4) = 0;
      }
      else {
        FUN_8008f6c8(&DAT_800b9b20 + iVar1);
        FUN_8008efa8(&DAT_800b9b20 + iVar1);
      }
    }
    DAT_800b22f8 = 0;
    *(undefined2 *)(PTR_JOY_MCD_DATA_800b234c + 10) = 0;
    DAT_800b22f4 = DAT_800b22f4 + 1;
    iVar1 = 1;
    if (DAT_800b22f4 <= DAT_800b2308) {
      iVar1 = FUN_8008d608(&DAT_800b9b20 + DAT_800b22f4 * 0xf0);
    }
    param_1 = 0xffff;
  } while (iVar1 == 0);
  return;
}

// FUN_8008efa8 @ 8008efa8
void FUN_8008efa8(int param_1)

{
  undefined1 uVar1;
  
  uVar1 = *(undefined1 *)(param_1 + 0x36);
  *(undefined1 *)(param_1 + 0x36) = 0;
  *(undefined1 *)(param_1 + 0x37) = uVar1;
  return;
}

// FUN_8008efb8 @ 8008efb8
undefined1 FUN_8008efb8(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(byte *)(param_1 + 0x45) - 3;
  if (*(char *)(param_1 + 0x36) == '\0') {
    if ((iVar2 < 6) && (*(char *)(param_1 + iVar2 + 0x57) == '\0')) {
      return 0;
    }
    if ((int)(uint)*(byte *)(param_1 + 0x34) <= iVar2) {
      return 0;
    }
    iVar1 = *(int *)(param_1 + 0x28);
  }
  else {
    if (*(char *)(param_1 + 0x36) != 'M') {
      if ((int)(uint)*(byte *)(param_1 + 0x35) <= iVar2) {
        return 0;
      }
      return *(undefined1 *)(*(int *)(param_1 + 0x2c) + iVar2);
    }
    if ((int)(uint)*(byte *)(param_1 + 0x35) <= iVar2) {
      return 0xff;
    }
    iVar1 = *(int *)(param_1 + 0x2c);
  }
  return *(undefined1 *)(iVar1 + iVar2);
}

// FUN_8008f074 @ 8008f074
void FUN_8008f074(int param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  byte *pbVar4;
  undefined1 *puVar5;
  byte *pbVar6;
  byte bVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  
  bzero((uchar *)(param_1 + 0x57),6);
  if ((*(short *)(param_1 + 0xe6) == 0) || (*(int *)(param_1 + 0x28) == 0)) {
    if (((*(byte *)(param_1 + 0xe8) - 4 < 2) || (*(byte *)(param_1 + 0xe8) == 7)) &&
       ((*(short *)(param_1 + 0xe6) == 0 && (1 < *(byte *)(param_1 + 0x34))))) {
      if ((((**(byte **)(param_1 + 0x28) & 0xc0) == 0x40) &&
          (((*(byte **)(param_1 + 0x28))[1] & 1) != 0)) && (DAT_800b22fc + 10 < 0x3d)) {
        *(undefined1 *)(param_1 + 0x58) = 1;
        *(undefined1 *)(param_1 + 0x57) = 1;
        DAT_800b22fc = DAT_800b22fc + 10;
      }
    }
    else if (*(char *)(param_1 + 0xe8) == '\x03') {
      *(undefined1 *)(param_1 + 0x57) = 1;
    }
    else if (*(short *)(param_1 + 0xe6) == 0) {
      iVar10 = 5;
      param_1 = param_1 + 5;
      do {
        *(undefined1 *)(param_1 + 0x57) = 1;
        iVar10 = iVar10 + -1;
        param_1 = param_1 + -1;
      } while (-1 < iVar10);
    }
  }
  else {
    uVar9 = 6;
    if (*(byte *)(param_1 + 0x34) < 7) {
      uVar9 = (uint)*(byte *)(param_1 + 0x34);
    }
    uVar8 = 0;
    if (*(char *)(param_1 + 0xe9) != '\0') {
      iVar10 = 0;
      do {
        bVar1 = false;
        bVar7 = 1;
        if (*(char *)(iVar10 + *(int *)(param_1 + 4) + 2) != '\0') {
          bVar7 = 0xff;
        }
        pbVar6 = (byte *)(param_1 + 0x5d);
        pbVar4 = *(byte **)(param_1 + 0x28);
        iVar2 = 0;
        if (uVar9 != 0) {
          do {
            if ((*pbVar6 == uVar8) && ((*pbVar4 & bVar7) != 0)) {
              bVar1 = true;
              break;
            }
            pbVar6 = pbVar6 + 1;
            iVar2 = iVar2 + 1;
            pbVar4 = pbVar4 + 1;
          } while (iVar2 < (int)uVar9);
        }
        if ((bVar1) &&
           (iVar2 = DAT_800b22fc + (uint)*(byte *)(iVar10 + *(int *)(param_1 + 4) + 3), iVar2 < 0x3d
           )) {
          pbVar4 = (byte *)(param_1 + 0x5d);
          puVar5 = (undefined1 *)(param_1 + 0x57);
          iVar3 = 0;
          DAT_800b22fc = iVar2;
          if (uVar9 != 0) {
            do {
              bVar7 = *pbVar4;
              pbVar4 = pbVar4 + 1;
              if (bVar7 == uVar8) {
                *puVar5 = 1;
              }
              iVar3 = iVar3 + 1;
              puVar5 = puVar5 + 1;
            } while (iVar3 < (int)uVar9);
          }
        }
        uVar8 = uVar8 + 1;
        iVar10 = iVar10 + 5;
      } while ((int)uVar8 < (int)(uint)*(byte *)(param_1 + 0xe9));
    }
  }
  return;
}

// FUN_8008f2f0 @ 8008f2f0
int FUN_8008f2f0(undefined *param_1)

{
  undefined *puVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = 0;
  iVar3 = 0x10;
  puVar1 = &DAT_800b9b20;
  do {
    if (param_1 == puVar1) {
      return iVar3;
    }
    iVar3 = iVar3 + 0x10;
    iVar2 = iVar2 + 1;
    puVar1 = puVar1 + 0xf0;
  } while (iVar2 < 2);
  return 0xff;
}

// FUN_8008f328 @ 8008f328
undefined * FUN_8008f328(uint param_1)

{
  undefined *puVar1;
  
  puVar1 = &DAT_800b9b20;
  if ((param_1 & 0xf0) != 0) {
    puVar1 = &DAT_800b9c10;
  }
  return puVar1;
}
