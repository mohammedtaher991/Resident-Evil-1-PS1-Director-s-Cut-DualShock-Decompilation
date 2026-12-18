// src/system/LibPress.c - System / PsyQ runtime support
// SLUS_007.47 (Resident Evil Director's Cut DualShock, PS1 NTSC-U) - Ghidra decompilation
// Author:  Mohammed Taher
// https://github.com/mohammedtaher991/Resident-Evil-1-PS1-Director-s-Cut-DualShock-Decompilation
// 8 functions
// Addresses are virtual addresses in the loaded program (base 0x80010000).

// LIBPRESS_OBJ_19C @ 80062d0c
void LIBPRESS_OBJ_19C(uint *param_1,uint param_2)

{
  uint in_v0;
  
  *param_1 = in_v0;
  if ((param_2 & 2) != 0) {
    LIBPRESS_OBJ_1C8();
    return;
  }
  *param_1 = *param_1 & 0xfdffffff;
  MDEC_in(param_1,(short)*param_1);
  return;
}

// LIBPRESS_OBJ_1C8 @ 80062d38
void LIBPRESS_OBJ_1C8(undefined4 *param_1)

{
  undefined4 in_v0;
  
  *param_1 = in_v0;
  MDEC_in(param_1,*(undefined2 *)param_1);
  return;
}

// LIBPRESS_OBJ_234 @ 80062da4
void LIBPRESS_OBJ_234(void)

{
  return;
}

// LIBPRESS_OBJ_270 @ 80062de0
void LIBPRESS_OBJ_270(void)

{
  return;
}

// LIBPRESS_OBJ_3A4 @ 80062f14
void LIBPRESS_OBJ_3A4(void)

{
  printf("MDEC_rest:bad option(%d)\n");
  return;
}

// LIBPRESS_OBJ_3B4 @ 80062f24
void LIBPRESS_OBJ_3B4(void)

{
  return;
}

// LIBPRESS_OBJ_570 @ 800630e0
void LIBPRESS_OBJ_570(void)

{
  return;
}

// LIBPRESS_OBJ_608 @ 80063178
void LIBPRESS_OBJ_608(void)

{
  return;
}
