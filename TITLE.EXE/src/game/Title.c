// src/game/Title.c - TITLE.EXE overlay executable
// Resident Evil Director's Cut DualShock (PS1 NTSC-U) - Ghidra decompilation
// Author:  Mohammed Taher
// https://github.com/mohammedtaher991/Resident-Evil-1-PS1-Director-s-Cut-DualShock-Decompilation
// 7 functions
// Addresses are virtual addresses in the loaded program.
#include "../../TITLE.EXE.h"

undefined *DAT_801fea94;
undefined *DAT_801fec18;
undefined *DAT_800cab1c;
undefined *DAT_801fea9c;
undefined2 DAT_800c8674;
undefined2 DAT_800c8676;
char DAT_800e1c02;
undefined1 DAT_800e1c03;
undefined1 DAT_800e1c04;
undefined1 DAT_800c845b;
undefined1 DAT_800e1c01;
undefined *DAT_801fe9a0;
undefined *DAT_801fe98c;
undefined *DAT_801fe994;
undefined *DAT_801fe974;
undefined *DAT_801fe904;
uint DAT_800c3000;
undefined1 DAT_800cf63b;
undefined *DAT_800cf63c;
undefined1 DAT_800e1c00;
undefined *DAT_801fea58;
uint DAT_800c3004;
undefined *DAT_801fe910;
undefined *DAT_801fe9c0;
undefined *DAT_801fe920;
undefined *DAT_801feb6c;
undefined *DAT_801febc8;
undefined DAT_80105400;
undefined DAT_80180000;
undefined1 DAT_800c301c;
undefined *DAT_801fe9a8;
undefined *DAT_801fe9d4;
byte DAT_800cab05;
byte DAT_800cab04;
undefined2 DAT_800e1bf0;
undefined2 DAT_800e1bd8;
undefined *DAT_801fe9b0;
ushort DAT_800e1bf6;
ushort DAT_800e1bf4;
ushort DAT_800e1bf2;
ushort DAT_800e1bde;
ushort DAT_800e1bdc;
ushort DAT_800e1bda;
ushort DAT_800e1bf8;
ushort DAT_800e1be0;
ushort DAT_800e1bfa;
ushort DAT_800e1be2;
ushort DAT_800e1bfc;
ushort DAT_800e1be4;
ushort DAT_800e1bfe;
ushort DAT_800e1be6;
undefined1 DAT_800e1c02;
undefined DAT_80155400;
undefined DAT_80157c40;
undefined DAT_8015a4c0;
undefined DAT_8015cd00;
undefined DAT_8015f540;
undefined DAT_80161d80;
undefined DAT_801d10ec;
char DAT_800e1c03;
undefined DAT_800e1bd0;
uint DAT_800cf848;
undefined1 DAT_800cf86f;
undefined2 DAT_800cab0a;
undefined *DAT_801fe9ac;
short DAT_800c8674;
byte DAT_800e1c00;
short DAT_800e1bd2;
undefined1 DAT_800c8693;
undefined *DAT_801fe9bc;
undefined *DAT_801febbc;
undefined *DAT_801febc0;
undefined *DAT_801febc4;
uint DAT_800cf844;
undefined4 DAT_1f800380;
undefined2 DAT_1f800384;
undefined2 DAT_1f800386;
undefined2 DAT_1f800388;
undefined2 DAT_1f80038a;
undefined2 DAT_1f80038c;
undefined1 DAT_1f80038e;
undefined1 DAT_1f80038f;
undefined2 DAT_1f800390;
short DAT_1f800392;
char DAT_1f800394;
char DAT_1f800395;
char DAT_1f800396;
undefined *DAT_801fea88;
byte DAT_800c3010;
undefined2 DAT_800e1bf2;
short DAT_800e1bda;

void FUN_800e0064(void)

{
  int iVar1;
  undefined2 local_28;
  undefined2 local_26;
  undefined2 local_24;
  undefined2 local_22;
  
  FUN_800e1bb8();
  DAT_801fec18 = DAT_801fea94;
  (*DAT_801fea94)();
  DAT_800cab1c = &DAT_80105400;
  DAT_801fec18 = DAT_801fea9c;
  (*DAT_801fea9c)(0xc,&DAT_80105400);
  DAT_800c8674 = 0xffff;
  DAT_800c8676 = 0xffff;
  DAT_800e1c02 = '\0';
  DAT_800e1c03 = 0;
  DAT_800e1c04 = 0;
  DAT_800c845b = 0;
  DAT_800e1c01 = 0;
  FUN_800e051c();
  DAT_801fec18 = DAT_801fe9a0;
  (*DAT_801fe9a0)(0);
  local_28 = 0;
  local_26 = 0;
  local_24 = 0x1e0;
  local_22 = 0x1e0;
  DAT_801fec18 = DAT_801fe98c;
  (*DAT_801fe98c)(&local_28,0,0,0);
  DAT_801fec18 = DAT_801fe994;
  (*DAT_801fe994)(0);
  DAT_801fec18 = DAT_801fe974;
  (*DAT_801fe974)(0x140,0xf0,0,0,1);
  DAT_801fec18 = DAT_801fe904;
  (*DAT_801fe904)(1);
  DAT_800cf63b = 0;
  DAT_800cf63c = DAT_800cab1c;
  DAT_800c3000 = DAT_800c3000 & 0x3fffffff | 0x80040000;
  DAT_801fec18 = DAT_801fe904;
  (*DAT_801fe904)(1);
  DAT_801fec18 = DAT_801fe904;
  (*DAT_801fe904)(1);
  do {
    FUN_800e07bc();
    DAT_801fec18 = DAT_801fe904;
    (*DAT_801fe904)(1);
  } while (DAT_800e1c02 != '\0');
  switch(DAT_800e1c00) {
  case 0:
    DAT_801fec18 = DAT_801fea58;
    (*DAT_801fea58)();
    DAT_800c3004 = DAT_800c3004 | 0x10000000;
    DAT_801fec18 = DAT_801fe9c0;
    (*DAT_801fe910)(DAT_801fe9c0);
    DAT_801fec18 = DAT_801fe920;
    (*DAT_801fe920)(0x154);
    break;
  case 1:
  case 4:
  case 5:
  case 6:
  case 7:
    DAT_801fec18 = DAT_801fea58;
    (*DAT_801fea58)();
    DAT_801fec18 = DAT_801fe920;
    (*DAT_801fe920)(0x156);
  case 2:
    DAT_801fec18 = DAT_801feb6c;
    iVar1 = (*DAT_801feb6c)(1,&DAT_80180000,0,1);
    if (iVar1 != 0) {
      DAT_800c3000 = DAT_800c3000 & 0x3fffffff | 0x40000000;
      DAT_801fec18 = DAT_801fea58;
      (*DAT_801fea58)();
      DAT_801fec18 = DAT_801fe920;
      (*DAT_801fe920)(0x15e);
    }
    DAT_800c3000 = DAT_800c3000 & 0x3fffffff | 0x40000000;
    DAT_801fec18 = DAT_801fea58;
    (*DAT_801fea58)();
    DAT_801fec18 = DAT_801fe9c0;
    (*DAT_801fe910)(DAT_801fe9c0);
    break;
  case 3:
    DAT_800c3000 = DAT_800c3000 & 0x3fffffff | 0x40000000;
    DAT_801fec18 = DAT_801fea58;
    (*DAT_801fea58)();
    DAT_801fec18 = DAT_801febc8;
    (*DAT_801fe910)(DAT_801febc8);
  }
  return;
}

void FUN_800e051c(void)

{
  DAT_800c301c = 0;
  DAT_801fec18 = DAT_801fe9a8;
  (*DAT_801fe9a8)(0x140,0xf0,0);
  DAT_801fec18 = DAT_801fe9d4;
  (*DAT_801fe9d4)(0x1c,&DAT_801d10ec);
  DAT_801fec18 = DAT_801fe9d4;
  (*DAT_801fe9d4)(0x1d,&DAT_80155400);
  DAT_800cab05 = 0x14;
  DAT_800cab04 = 8;
  DAT_800e1bf0 = 8;
  DAT_800e1bd8 = 0x14;
  DAT_801fec18 = DAT_801fe9b0;
  (*DAT_801fe9b0)(&DAT_80155400);
  DAT_800e1bf6 = (ushort)DAT_800cab04;
  DAT_800e1bf2 = (ushort)DAT_800cab04;
  DAT_800e1bde = (ushort)DAT_800cab05;
  DAT_800e1bda = (ushort)DAT_800cab05;
  DAT_801fec18 = DAT_801fe9b0;
  DAT_800e1bdc = DAT_800e1bda;
  DAT_800e1bf4 = DAT_800e1bf2;
  (*DAT_801fe9b0)(&DAT_80157c40);
  DAT_800e1bf8 = (ushort)DAT_800cab04;
  DAT_800e1be0 = (ushort)DAT_800cab05;
  DAT_801fec18 = DAT_801fe9b0;
  (*DAT_801fe9b0)(&DAT_8015a4c0);
  DAT_800e1bfa = (ushort)DAT_800cab04;
  DAT_800e1be2 = (ushort)DAT_800cab05;
  DAT_801fec18 = DAT_801fe9b0;
  (*DAT_801fe9b0)(&DAT_8015cd00);
  DAT_800e1bfc = (ushort)DAT_800cab04;
  DAT_800e1be4 = (ushort)DAT_800cab05;
  DAT_801fec18 = DAT_801fe9b0;
  (*DAT_801fe9b0)(&DAT_8015f540);
  DAT_800e1bfe = (ushort)DAT_800cab04;
  DAT_800e1be6 = (ushort)DAT_800cab05;
  DAT_801fec18 = DAT_801fe9b0;
  (*DAT_801fe9b0)(&DAT_80161d80);
  DAT_800e1c02 = 1;
  DAT_800e1c00 = 1;
  DAT_800c3000 = DAT_800c3000 & 0x3fffffff;
  return;
}

void FUN_800e07bc(void)

{
  uint uVar1;
  
  if (DAT_800e1c03 == '\0') {
    switch(DAT_800e1c04) {
    case 0:
      goto LAB_800e0830;
    case 1:
      goto LAB_800e0848;
    case 2:
      DAT_800e1bd0 = DAT_800e1bd0 + -1;
      FUN_800e1870(-0x80,0);
      if (DAT_800e1bd0 == 0) {
        DAT_800e1c04 = 3;
        DAT_800cf86f = 2;
        DAT_800cab0a = 0x400;
        DAT_801fec18 = DAT_801fe9ac;
        (*DAT_801fe9ac)();
      }
      if ((DAT_800cf848 & 0x9ff) == 0) {
        return;
      }
      DAT_800e1c03 = 1;
      DAT_800e1c04 = 2;
      return;
    case 3:
      if (0x7b80 < DAT_800c8674) {
        DAT_800e1c00 = 0;
        DAT_800c8674 = 0x7fff;
        DAT_800cab0a = 0;
        DAT_800c3000 = DAT_800c3000 & 0x3fffffff | 0x40000000;
        FUN_800e1b6c();
      }
      if ((DAT_800cf848 & 0x9ff) != 0) {
        DAT_800e1c04 = 2;
        DAT_800c8674 = -1;
        DAT_800e1bd0 = 0x708;
      }
      FUN_800e1870(-0x80,0);
      return;
    case 4:
      FUN_800e1870(-0x80,0);
      if (DAT_800c8674 < 0x7b81) {
        return;
      }
      DAT_800c3000 = DAT_800c3000 & 0x3fffffff | 0x40000000;
      DAT_800c8674 = 0x7fff;
      DAT_800cab0a = 0;
      DAT_800e1c03 = 1;
      DAT_800e1c04 = 0;
      return;
    default:
      return;
    }
  }
  if (DAT_800e1c03 != '\x01') {
    return;
  }
  switch(DAT_800e1c04) {
  case 0:
    DAT_800c3000 = DAT_800c3000 & 0x3fffffff | 0x80000000;
    DAT_800e1c04 = 1;
    DAT_800cf86f = 2;
    DAT_800cab0a = 0xfc00;
    DAT_801fec18 = DAT_801fe9ac;
    (*DAT_801fe9ac)();
    if (3 < DAT_800e1c00) {
      DAT_800e1c00 = 1;
    }
    break;
  case 1:
    if (DAT_800c8674 < 0) {
      DAT_800e1c04 = 2;
      DAT_800e1bd0 = 0x708;
    }
    if (DAT_800e1c00 < 4) {
      FUN_800e1a04(-0x80,DAT_800e1c00);
    }
    else {
      FUN_800e1870(-0x80,DAT_800e1c00);
    }
    break;
  case 2:
    if (DAT_800e1c00 < 4) {
      FUN_800e1a04(-0x80,DAT_800e1c00);
    }
    else {
      FUN_800e1870(-0x80,DAT_800e1c00);
    }
    if ((DAT_800cf848 & 0x8f0) == 0) {
      if ((DAT_800cf848 & 0x5100) != 0) {
        if ((DAT_800cf848 & 0x1000) == 0) {
          DAT_800e1c00 = DAT_800e1c00 + 1;
          if (3 < DAT_800e1c00) {
            DAT_800e1c00 = 1;
          }
        }
        else {
          DAT_800e1c00 = DAT_800e1c00 - 1;
          if (DAT_800e1c00 == 0) {
            DAT_800e1c00 = 3;
          }
        }
        DAT_800e1bd0 = 0x708;
      }
      DAT_800e1bd0 = DAT_800e1bd0 + -1;
      if (DAT_800e1bd0 == 0) {
        DAT_800e1c04 = 3;
        DAT_800cf86f = 2;
        DAT_800cab0a = 0x400;
        DAT_801fec18 = DAT_801fe9ac;
        (*DAT_801fe9ac)();
      }
    }
    else if (DAT_800e1c00 == 1) {
      DAT_800e1c00 = 4;
      DAT_800e1c04 = 10;
      DAT_800e1bd0 = 0x708;
      DAT_800e1bd2 = 0x5a;
    }
    else {
      DAT_800c3004 = DAT_800c3004 & 0xfff8ffff;
      DAT_800c8693 = 0;
      DAT_801fec18 = DAT_801fe9bc;
      (*DAT_801fe9bc)(1,0,0);
      DAT_801fec18 = DAT_801fe9bc;
      (*DAT_801fe9bc)(1,1,0);
      DAT_800e1c04 = 6;
      DAT_800cf86f = 1;
      DAT_800cab0a = 0x7f00;
      DAT_801fec18 = DAT_801fe9ac;
      (*DAT_801fe9ac)();
      DAT_800c301c = 2;
      if (DAT_800e1c00 == 2) {
        DAT_801fec18 = DAT_801febbc;
        (*DAT_801febbc)(3,0);
        DAT_801fec18 = DAT_801febc0;
        (*DAT_801febc0)(4,0xff,0);
        DAT_801fec18 = DAT_801febc4;
        (*DAT_801febc4)(2,0xff,0x3c,10);
      }
    }
    break;
  case 3:
    if (DAT_800c8674 < 0) {
      DAT_800e1c00 = 0;
      FUN_800e1b6c();
    }
    else {
      if (DAT_800e1c00 < 4) {
        FUN_800e1a04(-0x80,DAT_800e1c00);
      }
      else {
        FUN_800e1870(-0x80,DAT_800e1c00);
      }
      if ((DAT_800cf848 & 0x9ff) != 0) {
        DAT_800e1c04 = 0;
        DAT_800cab0a = 0xf000;
      }
    }
    break;
  case 4:
    if (DAT_800c8674 < 0) {
      FUN_800e1b6c();
      DAT_800c3000 = DAT_800c3000 & 0xc0000000;
      return;
    }
    if (DAT_800e1c00 < 4) {
      FUN_800e1a04(-0x80,DAT_800e1c00);
    }
    else {
      FUN_800e1870(-0x80,DAT_800e1c00);
    }
  case 6:
    if (DAT_800c8674 < 0) {
      DAT_800e1c04 = 7;
      DAT_800cf86f = 1;
      DAT_800cab0a = 0xc000;
      DAT_801fec18 = DAT_801fe9ac;
      (*DAT_801fe9ac)();
      if (DAT_800e1c00 < 4) {
        FUN_800e1a04(-0x80,DAT_800e1c00);
      }
      else {
        FUN_800e1870(-0x80,DAT_800e1c00);
      }
    }
    else {
LAB_800e1158:
      if (DAT_800c8674 < 0) {
        DAT_800e1c04 = 8;
        DAT_800cf86f = 1;
        DAT_800cab0a = 0x8000;
        DAT_801fec18 = DAT_801fe9ac;
        (*DAT_801fe9ac)();
        if (DAT_800e1c00 < 4) {
          FUN_800e1a04(-0x80,DAT_800e1c00);
        }
        else {
          FUN_800e1870(-0x80,DAT_800e1c00);
        }
      }
      else {
LAB_800e1200:
        if (DAT_800c8674 < 0) {
          DAT_800e1c04 = 9;
          DAT_800cf86f = 1;
          DAT_800cab0a = 0xf800;
          DAT_801fec18 = DAT_801fe9ac;
          (*DAT_801fe9ac)();
          if (DAT_800e1c00 < 4) {
            FUN_800e1a04(-0x80,DAT_800e1c00);
          }
          else {
            FUN_800e1870(-0x80,DAT_800e1c00);
          }
        }
        else {
LAB_800e12a8:
          if (DAT_800c8674 < 0) {
            DAT_800e1c04 = 4;
            DAT_800cf86f = 2;
            DAT_800cab0a = 0x270;
            DAT_801fec18 = DAT_801fe9ac;
            (*DAT_801fe9ac)();
            if (DAT_800e1c00 < 4) {
              FUN_800e1a04(-0x80,DAT_800e1c00);
            }
            else {
              FUN_800e1870(-0x80,DAT_800e1c00);
            }
          }
          else if (DAT_800e1c00 < 4) {
            FUN_800e1a04(-0x80,DAT_800e1c00);
          }
          else {
            FUN_800e1870(-0x80,DAT_800e1c00);
          }
        }
      }
    }
    break;
  case 7:
    goto LAB_800e1158;
  case 8:
    goto LAB_800e1200;
  case 9:
    goto LAB_800e12a8;
  case 10:
    if ((DAT_800cf848 & 0x5100) != 0) {
      if ((DAT_800cf848 & 0x1000) == 0) {
        DAT_800e1c00 = DAT_800e1c00 + 1;
        if (6 < DAT_800e1c00) {
          DAT_800e1c00 = 4;
        }
      }
      else {
        DAT_800e1c00 = DAT_800e1c00 - 1;
        if (DAT_800e1c00 < 4) {
          DAT_800e1c00 = 6;
        }
      }
      DAT_800e1bd0 = 0x708;
    }
    if ((DAT_800cf848 & 0x8f0) == 0) {
      if (DAT_800e1c00 == 6) {
        if (((DAT_800cf844 & 0x2000) != 0) && (DAT_800e1bd2 = DAT_800e1bd2 + -1, DAT_800e1bd2 < 0))
        {
          DAT_800e1bd2 = 0;
        }
        if (DAT_800e1bd2 == 0) {
          DAT_800e1c00 = 7;
        }
      }
      if (DAT_800e1c00 < 4) {
        FUN_800e1a04(-0x80,DAT_800e1c00);
      }
      else {
        FUN_800e1870(-0x80,DAT_800e1c00);
      }
      if (DAT_800e1c00 == 7) {
        DAT_800e1c00 = 6;
      }
      DAT_800e1bd0 = DAT_800e1bd0 + -1;
      if (DAT_800e1bd0 == 0) {
        DAT_800e1c04 = 3;
        DAT_800cf86f = 2;
        DAT_800cab0a = 0x400;
        DAT_801fec18 = DAT_801fe9ac;
        (*DAT_801fe9ac)();
      }
      if (((DAT_800cf844 & 4) != 0) && ((DAT_800cf844 & 8) != 0)) {
        DAT_800e1c04 = 0;
      }
    }
    else {
      DAT_801fec18 = DAT_801febbc;
      (*DAT_801febbc)(3,0);
      DAT_801fec18 = DAT_801febc0;
      (*DAT_801febc0)(4,0xff,0);
      DAT_801fec18 = DAT_801febc4;
      (*DAT_801febc4)(2,0xff,0x3c,10);
      DAT_800c3004 = DAT_800c3004 & 0xfff8ffff;
      DAT_800c8693 = DAT_800e1c00 == 5;
      if ((bool)DAT_800c8693) {
        DAT_800c3004 = DAT_800c3004 | 0x40000;
      }
      uVar1 = DAT_800c3004;
      if (DAT_800e1c00 == 6) {
        DAT_800c8693 = 2;
        uVar1 = DAT_800c3004 | 0x20000;
        if (DAT_800e1bd2 == 0) {
          DAT_800e1c00 = 7;
          DAT_800c8693 = 3;
          uVar1 = DAT_800c3004 | 0x30000;
        }
      }
      DAT_800c3004 = uVar1;
      DAT_801fec18 = DAT_801fe9bc;
      (*DAT_801fe9bc)(1,0,0);
      DAT_801fec18 = DAT_801fe9bc;
      (*DAT_801fe9bc)(1,1,0);
      DAT_800e1c04 = 6;
      DAT_800cf86f = 1;
      DAT_800cab0a = 0x7f00;
      DAT_801fec18 = DAT_801fe9ac;
      (*DAT_801fe9ac)();
      DAT_800c301c = 2;
    }
  }
                    // WARNING: Read-only address (ram,0x801fe9ac) is written
                    // WARNING: Read-only address (ram,0x801fe9bc) is written
                    // WARNING: Read-only address (ram,0x801febbc) is written
                    // WARNING: Read-only address (ram,0x801febc0) is written
                    // WARNING: Read-only address (ram,0x801febc4) is written
  return;
LAB_800e0830:
  DAT_800e1c04 = 1;
  DAT_800e1bd0 = 0x80;
LAB_800e0848:
  DAT_800e1bd0 = DAT_800e1bd0 + -4;
  FUN_800e1870(-0x80 - (char)DAT_800e1bd0,0);
  if (DAT_800e1bd0 == 0) {
    DAT_800e1c04 = 2;
    DAT_800e1bd0 = 0x708;
  }
  if ((DAT_800cf848 & 0x9ff) == 0) {
    return;
  }
  DAT_800e1bd0 = 0x708;
  DAT_800e1c04 = 2;
  return;
}

void FUN_800e1870(char param_1,byte param_2)

{
  if (param_1 == -0x80) {
    DAT_1f800380 = 0x10000000;
  }
  else {
    DAT_1f800380 = 0x50000000;
  }
  DAT_1f800384 = 0xff7e;
  DAT_1f800386 = 0x26;
  DAT_1f800388 = 0x100;
  DAT_1f80038a = 0x50;
  DAT_1f80038c = (&DAT_800e1bf0)[param_2];
  DAT_1f80038e = 0;
  DAT_1f80038f = 0;
  DAT_1f800390 = 0;
  DAT_1f800392 = (&DAT_800e1bd8)[param_2] + 0x1e0;
  DAT_801fec18 = DAT_801fea88;
  DAT_1f800394 = param_1;
  DAT_1f800395 = param_1;
  DAT_1f800396 = param_1;
  (*DAT_801fea88)(&DAT_1f800380,(uint)DAT_800c3010 * 0x14 + -0x7ff37760,2);
  return;
}

void FUN_800e1a04(char param_1,byte param_2)

{
  if (param_1 == -0x80) {
    DAT_1f800380 = 0x10000000;
  }
  else {
    DAT_1f800380 = 0x50000000;
  }
  DAT_1f800384 = 0xff7e;
  DAT_1f800386 = 0x26;
  DAT_1f800388 = 0x100;
  DAT_1f80038a = 0x50;
  DAT_1f80038c = DAT_800e1bf2;
  DAT_1f80038e = 0;
  DAT_1f80038f = 0;
  DAT_1f800390 = 0;
  DAT_1f800392 = DAT_800e1bda + 0x1df + (ushort)param_2;
  DAT_801fec18 = DAT_801fea88;
  DAT_1f800394 = param_1;
  DAT_1f800395 = param_1;
  DAT_1f800396 = param_1;
  (*DAT_801fea88)(&DAT_1f800380,(uint)DAT_800c3010 * 0x14 + -0x7ff37760,2);
  return;
}

void FUN_800e1b6c(void)

{
  DAT_800e1c02 = 0;
  DAT_800c3000 = DAT_800c3000 & 0x3fffffff | 0x40000000;
  return;
}

void FUN_800e1bb8(void)

{
  return;
}
