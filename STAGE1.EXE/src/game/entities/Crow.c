// src/game/entities/Crow.c - STAGE1.EXE stage overlay
// Resident Evil Director's Cut DualShock (PS1 NTSC-U) - Ghidra decompilation
// Author:  Mohammed Taher
// https://github.com/mohammedtaher991/Resident-Evil-1-PS1-Director-s-Cut-DualShock-Decompilation
// 41 functions
// Addresses are virtual addresses in the loaded program.

// Crow_State0 @ 80118ecc
/* [function] Crow state handler 0 (indexed by entity+0x84). */

void Crow_State0(void)

{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  
  *(undefined4 *)(DAT_800cab14 + 0x84) = 1;
  *(undefined4 *)(DAT_800cab14 + 0x1c) = 0;
  *(undefined1 *)(DAT_800cab14 + 0xc1) = 0;
  *(undefined2 *)(DAT_800cab14 + 0xc4) = 0;
  *(undefined1 *)(DAT_800cab14 + 0xbd) = 2;
  *(undefined1 *)(DAT_800cab14 + 0xbc) = 0;
  *(undefined1 *)(DAT_800cab14 + 0x8a) = 0;
  *(byte *)(DAT_800cab14 + 0xdc) = *(byte *)(DAT_800cab14 + 0xdc) | 4;
  if ((*(byte *)(DAT_800cab14 + 2) & 0x10) != 0) {
    *(undefined2 *)(DAT_800cab14 + 0x176) = 200;
    DAT_801fec18 = DAT_801fea18;
    uVar1 = (*DAT_801fea18)();
    *(ushort *)(DAT_800cab14 + 0xc2) = (uVar1 & 1) * 0x10 + 0x32;
    *(undefined2 *)(DAT_800cab14 + 0x76) = 0x100;
    *(undefined4 *)(DAT_800cab14 + 0x84) = 0x50101;
    *(undefined1 *)(DAT_800cab14 + 0xbd) = 0;
  }
  if ((*(byte *)(DAT_800cab14 + 2) & 2) != 0) {
    *(undefined4 *)(DAT_800cab14 + 0x84) = 8;
    *(undefined1 *)(DAT_800cab14 + 0xbd) = 0;
  }
  *(undefined2 *)(DAT_800cab14 + 0x17c) = 0;
  *(undefined2 *)(DAT_800cab14 + 0x17e) = 100;
  *(undefined1 *)(DAT_800cab14 + 0x184) = 0;
  DAT_801fec18 = DAT_801fe9e0;
  (*DAT_801fe9e0)();
  DAT_801fec18 = DAT_801fe9e4;
  (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),0x400)
  ;
  DAT_1f80001c = 0x808080;
  DAT_1f8003cc = 0;
  DAT_1f8003ca = 0;
  DAT_1f8003c8 = 0;
  DAT_801fec18 = DAT_801fe9dc;
  (*DAT_801fe9dc)(&DAT_1f8003c8,DAT_800cab14 + 0xe4,200,200);
  DAT_801fec18 = DAT_801fea18;
  (*DAT_801fea18)();
  DAT_801fec18 = DAT_801fea18;
  uVar1 = (*DAT_801fea18)();
  DAT_801fec18 = DAT_801fea18;
  uVar2 = (*DAT_801fea18)();
  DAT_801fec18 = DAT_801fea18;
  uVar3 = (*DAT_801fea18)();
  *(ushort *)(DAT_800cab14 + 0x88) = ((uVar1 & 7) + (uVar2 & 7) + 5 + (uVar3 & 7)) * 2;
  *(undefined2 *)(DAT_800cab14 + 0x18a) = 0;
  if ((*(byte *)(DAT_800cab14 + 2) & 1) != 0) {
    *(undefined2 *)(DAT_800cab14 + 0x88) = 0;
    *(undefined2 *)(DAT_800cab14 + 0x18a) = 0xfe70;
  }
  *(undefined4 *)(DAT_800cab14 + 4) = DAT_8012263c;
  *(undefined2 *)(DAT_800cab14 + 0xca) = 0x14cc;
  return;
}

// Crow_Update @ 801192d8
/* [function] Per-frame entry for Crow: runs the state table, then the shared SCA hit-test, room
   collision, enemy/player collision and switch-zone shadow tail. */

void Crow_Update(void)

{
  undefined1 uVar1;
  undefined2 uVar2;
  
  if ((DAT_800cab00 & 4) != 0) {
    (*(code *)(&Crow_StateTable)[*(byte *)(DAT_800cab14 + 0x84)])();
    DAT_801fec18 = DAT_801fe9e8;
    (*DAT_801fe9e8)(DAT_800cab14);
    DAT_801fec18 = DAT_801fe9ec;
    uVar2 = (*DAT_801fe9ec)(&DAT_800c5124,DAT_800cab14);
    *(undefined2 *)(DAT_800cab14 + 0x170) = uVar2;
    DAT_801fec18 = DAT_801fe9f0;
    (*DAT_801fe9f0)();
    DAT_801fec18 = DAT_801fe9f8;
    uVar2 = (*DAT_801fe9f8)(DAT_800cab14 + 0x34,*(undefined2 *)(*(int *)(DAT_800cab14 + 4) + 10));
    *(undefined2 *)(DAT_800cab14 + 0x17a) = uVar2;
    *(undefined2 *)(DAT_800cab14 + 0x8e) = (undefined2)DAT_1f80001c;
  }
  DAT_801fec18 = DAT_801fe9fc;
  uVar1 = (*DAT_801fe9fc)(DAT_800cab14 + 0x34,DAT_800cab0c);
  *(undefined1 *)(DAT_800cab14 + 3) = uVar1;
  if (0 < *(int *)(DAT_800cab14 + 0x38)) {
    *(undefined2 *)(DAT_800cab14 + 0x176) = 200;
    *(undefined4 *)(DAT_800cab14 + 0x38) = 0xffffff9c;
    *(undefined4 *)(DAT_800cab14 + 0x84) = 0x70101;
  }
  if (*(int *)(DAT_800cab14 + 0x38) < -30000) {
    *(undefined2 *)(DAT_800cab14 + 0x176) = 200;
    *(undefined4 *)(DAT_800cab14 + 0x38) = 0xffff8eb8;
    *(undefined4 *)(DAT_800cab14 + 0x84) = 0xa0101;
  }
  DAT_1f80000c = (*(int *)(DAT_800cab14 + 0x38) >> 4) + 400;
  if (DAT_1f80000c < 0) {
    DAT_1f80000c = 0x32;
  }
  DAT_801fec18 = DAT_801feaec;
  (*DAT_801feaec)(DAT_800cab14 + 0xe4,DAT_1f80000c,DAT_1f80000c);
  if (((*(char *)(DAT_800cab14 + 3) != '\0') && (-100 < *(short *)(DAT_800cab14 + 0x8e))) &&
     (*(short *)(DAT_800cab14 + 0x84) != 1)) {
    DAT_801fec18 = DAT_801fea00;
    (*DAT_801fea00)(DAT_800cab14 + 0x34,DAT_800cab14 + 0xe4,0,(int)*(short *)(DAT_800cab14 + 0x74));
  }
  return;
}

// Crow_State1 @ 80119698
/* [function] Crow state handler 1 (indexed by entity+0x84). */

void Crow_State1(void)

{
  byte *pbVar1;
  short sVar2;
  ushort uVar3;
  int iVar4;
  int iVar5;
  
  if ((DAT_800cab14[2] & 0x80) != 0) {
    return;
  }
  if ((DAT_800cab14[2] & 0x10) != 0) {
    if (((*(short *)(DAT_800cab14 + 0x170) != 0) && (DAT_800c51ae == '\0')) &&
       (DAT_800cab14[0x86] != 9)) {
      if ((DAT_800cab14[2] & 1) != 0) {
        if (300 < 0xfffff63cU - *(int *)(DAT_800cab14 + 0x38)) {
          pbVar1 = DAT_800cab14;
          pbVar1[0x38] = 0x3c;
          pbVar1[0x39] = 0xf6;
          pbVar1[0x3a] = 0xff;
          pbVar1[0x3b] = 0xff;
        }
        pbVar1 = DAT_800cab14;
        pbVar1[0x84] = 1;
        pbVar1[0x85] = 1;
        pbVar1[0x86] = 9;
        pbVar1[0x87] = 0;
        return;
      }
      if (300 < *(short *)(DAT_800cab14 + 0xc2)) {
        DAT_801fec18 = DAT_801fea2c;
        iVar4 = (*DAT_801fea2c)(&DAT_800c5124);
        if (iVar4 == 0) {
          pbVar1 = DAT_800cab14;
          pbVar1[0x84] = 2;
          pbVar1[0x85] = 0;
          pbVar1[0x86] = 0;
          pbVar1[0x87] = 0;
          DAT_800c51ae = 1;
          DAT_800c51a8._0_3_ = CONCAT12(100,(undefined2)DAT_800c51a8);
          DAT_801fec18 = DAT_801febbc;
          (*DAT_801febbc)(5,0);
          DAT_801fec18 = DAT_801febc0;
          (*DAT_801febc0)(2,200,0);
          return;
        }
      }
    }
    if (*(short *)(DAT_800cab14 + 0x17a) != 0) {
      *(short *)(DAT_800cab14 + 0x17c) = *(short *)(DAT_800cab14 + 0x17c) + 1;
      if ((5 < *(ushort *)(DAT_800cab14 + 0x17c)) && ((DAT_800cab14[2] & 1) != 0)) {
        DAT_801fec18 = DAT_801fea1c;
        sVar2 = (*DAT_801fea1c)(&DAT_800c5158,0x40);
        *(short *)(DAT_800cab14 + 0x74) = *(short *)(DAT_800cab14 + 0x74) + sVar2;
      }
      if ((0x1e < *(ushort *)(DAT_800cab14 + 0x17c)) && (DAT_800c51ae == '\0')) {
        pbVar1 = DAT_800cab14;
        pbVar1[0x17c] = 0;
        pbVar1[0x17d] = 0;
        if ((300 < *(short *)(DAT_800cab14 + 0xc2)) &&
           ((DAT_800c51ae == '\0' && ((DAT_800cab14[2] & 1) == 0)))) {
          pbVar1 = DAT_800cab14;
          pbVar1[0x84] = 2;
          pbVar1[0x85] = 0;
          pbVar1[0x86] = 0;
          pbVar1[0x87] = 0;
          return;
        }
        DAT_1f8003d0 = DAT_800c5158;
        DAT_1f8003d4 = DAT_800c515c;
        DAT_1f8003d8 = DAT_800c5160;
        DAT_1f80001c = 4;
        DAT_801fec18 = DAT_801feab4;
        sVar2 = (*DAT_801feab4)(0x40,DAT_800cab14[0x17a],DAT_800cab14 + 0x182,DAT_800cab14 + 0x184);
        *(short *)(DAT_800cab14 + 0x74) = *(short *)(DAT_800cab14 + 0x74) + sVar2;
      }
    }
    if (DAT_800c51ae != '\0') {
      DAT_801fec18 = DAT_801fea1c;
      sVar2 = (*DAT_801fea1c)(&DAT_800c5158,0x40);
      *(short *)(DAT_800cab14 + 0x74) = *(short *)(DAT_800cab14 + 0x74) + sVar2;
      pbVar1 = DAT_800cab14;
      if (3 < DAT_800c51a8._3_1_) {
        sVar2 = *(short *)(DAT_800cab14 + 0x74);
        DAT_801fec18 = DAT_801fea1c;
        iVar4 = (*DAT_801fea1c)(&DAT_800c5158,0x80);
        if (iVar4 == 0) {
          sVar2 = sVar2 + 1;
        }
        *(short *)(pbVar1 + 0x74) = sVar2;
      }
      if (((DAT_800c51ac < 0) && (DAT_800c51a8._2_1_ == -0x38)) && (DAT_800cab14[0x86] == 9)) {
        pbVar1 = DAT_800cab14;
        pbVar1[0x84] = 1;
        pbVar1[0x85] = 1;
        pbVar1[0x86] = 6;
        pbVar1[0x87] = 0;
      }
    }
  }
  iVar4 = DAT_800c5158 - *(int *)(DAT_800cab14 + 0x34);
  if (iVar4 < 0) {
    iVar4 = -iVar4;
  }
  iVar5 = DAT_800c5160 - *(int *)(DAT_800cab14 + 0x3c);
  if (iVar5 < 0) {
    iVar5 = -iVar5;
  }
  *(short *)(DAT_800cab14 + 0x178) = (short)iVar4 + (short)iVar5;
  if (DAT_800cab14[0x85] == 0) {
    if ((DAT_800c51a8 == 0x140301) && ((DAT_800cab14[2] & 0x10) == 0)) {
      DAT_801fec18 = DAT_801fea18;
      uVar3 = (*DAT_801fea18)();
      *(ushort *)(DAT_800cab14 + 0x74) = *(short *)(DAT_800cab14 + 0x74) + (uVar3 & 1) * 0x40;
      pbVar1 = DAT_800cab14;
      pbVar1[0x84] = 1;
      pbVar1[0x85] = 1;
      pbVar1[0x86] = 0xd;
      pbVar1[0x87] = 0;
    }
  }
  else if (DAT_800cab14[0x85] != 1) goto LAB_80119db8;
  Crow_ActionDispatch();
LAB_80119db8:
  *DAT_800cab14 = *DAT_800cab14 & 0x1f;
  DAT_801fec18 = DAT_801feae8;
  (*DAT_801feae8)(5000);
  if (-0x1194 < *(int *)(DAT_800cab14 + 0x38)) {
    *DAT_800cab14 = *DAT_800cab14 & 0x1f;
    *DAT_800cab14 = *DAT_800cab14 | 0x40;
    if (-2000 < *(int *)(DAT_800cab14 + 0x38)) {
      DAT_801fec18 = DAT_801fea08;
      (*DAT_801fea08)(2000);
    }
  }
  if (-0x5dc < *(int *)(DAT_800cab14 + 0x38)) {
    *DAT_800cab14 = *DAT_800cab14 & 0x1f;
    DAT_801fec18 = DAT_801fea08;
    (*DAT_801fea08)(5000);
  }
  return;
}

// Crow_State2 @ 80119f1c
/* [function] Crow state handler 2 (indexed by entity+0x84). */

void Crow_State2(void)

{
  byte *pbVar1;
  
  if (DAT_800cab14[0x86] == 0) {
    DAT_800cab14[0xbd] = 6;
    Crow_IdleHover();
    pbVar1 = DAT_800cab14;
    pbVar1[0xc2] = 200;
    pbVar1[0xc3] = 0;
    *(int *)(DAT_800cab14 + 0x38) = *(int *)(DAT_800cab14 + 0x38) + 200;
    if (*(short *)(DAT_800cab14 + 0x170) != 0) {
      DAT_801fec18 = DAT_801fea20;
      (*DAT_801fea20)(0x800);
    }
    if (DAT_800cab14[0xbe] == 1) {
      DAT_801fec18 = DAT_801feb2c;
      (*DAT_801feb2c)(2,0);
      DAT_1f8003d0 = *(undefined4 *)(DAT_801fec10 + 0x14);
      DAT_1f8003d4 = *(undefined4 *)(DAT_801fec10 + 0x18);
      DAT_1f8003d8 = *(undefined4 *)(DAT_801fec10 + 0x1c);
      DAT_1f8003dc = *(undefined4 *)(DAT_801fec10 + 0x20);
      DAT_801fec18 = DAT_801fea3c;
      (*DAT_801fea3c)(0x1c,0,(int)*(short *)(DAT_800cab14 + 0x74),DAT_800cab14 + 0x20,&DAT_1f8003d0,
                      0);
      DAT_801fec18 = DAT_801fea3c;
      (*DAT_801fea3c)(0x1c,0,*(short *)(DAT_800cab14 + 0x74) + 0x400,DAT_800cab14 + 0x20,
                      &DAT_1f8003d0,0);
    }
    if (-0x1c2 < *(int *)(DAT_800cab14 + 0x38)) {
      pbVar1 = DAT_800cab14;
      pbVar1[0x86] = 1;
      pbVar1[0x87] = 0;
      pbVar1 = DAT_800cab14;
      pbVar1[0x38] = 0x3e;
      pbVar1[0x39] = 0xfe;
      pbVar1[0x3a] = 0xff;
      pbVar1[0x3b] = 0xff;
    }
  }
  else if (DAT_800cab14[0x86] == 1) {
    DAT_800cab14[0xbd] = 9;
    Crow_Hover();
    if (DAT_800cab14[0x87] == 0) {
      pbVar1 = DAT_800cab14;
      pbVar1[0x84] = 1;
      pbVar1[0x85] = 1;
      pbVar1[0x86] = 3;
      pbVar1[0x87] = 0;
      DAT_800cab14[0x8a] = 0;
      *DAT_800cab14 = *DAT_800cab14 & 0x1f;
      DAT_801fec18 = DAT_801fea08;
      (*DAT_801fea08)(5000);
    }
  }
  return;
}

// Crow_State3 @ 8011a228
/* [function] Crow state handler 3 (indexed by entity+0x84). */

void Crow_State3(void)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  undefined4 uVar4;
  
  if (*(short *)(DAT_800cab14 + 0x8e) < -2000) {
    pbVar2 = DAT_800cab14;
    pbVar2[0x8e] = 100;
    pbVar2[0x8f] = 0;
  }
  bVar1 = DAT_800cab14[0x86];
  if (bVar1 == 1) {
    DAT_800cab14[0xbd] = 10;
    Crow_Hover();
    DAT_801fec18 = DAT_801fea48;
    (*DAT_801fea48)(DAT_800cab14 + 0xe4,6,6);
    if (DAT_800cab14[0x87] == 0) {
      pbVar2 = DAT_800cab14;
      pbVar2[0x86] = 4;
      pbVar2[0x87] = 0;
    }
  }
  else if (bVar1 < 2) {
    if (bVar1 == 0) {
      DAT_801fec18 = DAT_801feb38;
      (*DAT_801feb38)(&DAT_800c86bc,DAT_800cab14[0x163]);
      DAT_800cab14[0xbd] = 6;
      if ((DAT_800cab14[0x8a] & 1) == 0) {
        pbVar2 = DAT_800cab14;
        pbVar2[0xc2] = 200;
        pbVar2[0xc3] = 0;
        DAT_801fec18 = DAT_801fea1c;
        iVar3 = (*DAT_801fea1c)(&DAT_800c5158,0x400);
        if (iVar3 == 0) {
          uVar4 = 0x800;
        }
        else {
          uVar4 = 0;
        }
        DAT_801fec18 = DAT_801fea20;
        (*DAT_801fea20)(uVar4);
      }
      Crow_IdleHover();
      *(int *)(DAT_800cab14 + 0x38) = *(int *)(DAT_800cab14 + 0x38) + 200;
      *(short *)(DAT_800cab14 + 0x76) = *(short *)(DAT_800cab14 + 0x76) + 0x80;
      if (DAT_800cab14[0xbe] == 1) {
        DAT_801fec18 = DAT_801feb2c;
        (*DAT_801feb2c)(0,0);
        DAT_1f8003d0 = *(undefined4 *)(DAT_801fec10 + 0x14);
        DAT_1f8003d4 = *(undefined4 *)(DAT_801fec10 + 0x18);
        DAT_1f8003d8 = *(undefined4 *)(DAT_801fec10 + 0x1c);
        DAT_1f8003dc = *(undefined4 *)(DAT_801fec10 + 0x20);
        DAT_801fec18 = DAT_801fea3c;
        (*DAT_801fea3c)(0x1c,0,(int)*(short *)(DAT_800cab14 + 0x74),DAT_800cab14 + 0x20,
                        &DAT_1f8003d0,0);
        DAT_801fec18 = DAT_801fea3c;
        (*DAT_801fea3c)(0x1c,0,*(short *)(DAT_800cab14 + 0x74) + 0x400,DAT_800cab14 + 0x20,
                        &DAT_1f8003d0,0);
      }
      if (-0x1c2 < *(int *)(DAT_800cab14 + 0x38)) {
        pbVar2 = DAT_800cab14;
        if (*(short *)(DAT_800cab14 + 0x8e) == 100) {
          pbVar2[0x86] = 2;
          pbVar2[0x87] = 0;
        }
        else {
          pbVar2[0x86] = 1;
          pbVar2[0x87] = 0;
          pbVar2 = DAT_800cab14;
          pbVar2[0x38] = 0x3e;
          pbVar2[0x39] = 0xfe;
          pbVar2[0x3a] = 0xff;
          pbVar2[0x3b] = 0xff;
          pbVar2 = DAT_800cab14;
          pbVar2[0x76] = 0;
          pbVar2[0x77] = 0;
          DAT_801fec18 = DAT_801fea44;
          (*DAT_801fea44)(DAT_800cab14 + 0xe4,1,2,0xffff50);
          DAT_801fec18 = DAT_801fea48;
          (*DAT_801fea48)(DAT_800cab14 + 0xe4,0xffffff9c,0xffffff9c);
        }
      }
    }
  }
  else {
    if (bVar1 == 2) {
      iVar3 = *(int *)(DAT_800cab14 + 0x98);
      DAT_801fec18 = DAT_801feaec;
      (*DAT_801feaec)(DAT_800cab14 + 0xe4,0,0);
      DAT_1f80001c = (uint)DAT_800cab14[0x8d];
      while (DAT_1f80001c = DAT_1f80001c - 1, DAT_1f80001c != 0xffffffff) {
        DAT_801fec18 = DAT_801fea40;
        (*DAT_801fea40)(DAT_1f80001c * 0x7c + iVar3,0x1e,0x1e,3);
      }
      DAT_801fec18 = DAT_801feb2c;
      (*DAT_801feb2c)(0,0);
      pbVar2 = DAT_800cab14;
      pbVar2[0x86] = 4;
      pbVar2[0x87] = 0;
    }
    else if (bVar1 != 4) {
      return;
    }
    *DAT_800cab14 = *DAT_800cab14 | 2;
    *DAT_800cab14 = *DAT_800cab14 | 8;
  }
  return;
}

// Crow_ActionDispatch @ 8011a834
/* [function] Crow action dispatch: computes the distance to the player and tail-jumps
   Crow_ActionTable[entity+0x86]. */

void Crow_ActionDispatch(void)

{
  DAT_801fec18 = DAT_801fea28;
  DAT_1f80001c = (*DAT_801fea28)();
  if (DAT_1f80001c >> 1 == 0) {
    *(ushort *)(DAT_800cab14 + 0x16e) = *(ushort *)(DAT_800cab14 + 0x16e) & 0xfffe;
    *(ushort *)(DAT_800cab14 + 0x16e) = *(ushort *)(DAT_800cab14 + 0x16e) | (ushort)DAT_1f80001c & 1
    ;
  }
  DAT_801fec18 = DAT_801fea1c;
  DAT_1f800018 = (*DAT_801fea1c)(&DAT_800c5158,0x100);
  DAT_801fec18 = DAT_801fea1c;
  DAT_1f800014 = (*DAT_801fea1c)(&DAT_800c5158,0x200);
  (*(code *)(&Crow_ActionTable)[*(byte *)(DAT_800cab14 + 0x86)])();
  return;
}

// Crow_BehaviourPerch @ 8011a9b0
/* [function] Behaviour 0: perched, waiting for the take-off cue. */

void Crow_BehaviourPerch(void)

{
  Crow_Landing();
  return;
}

// Crow_BehaviourWingbeat @ 8011a9e0
/* [function] Behaviour 1: hover wingbeat. */

void Crow_BehaviourWingbeat(void)

{
  ushort uVar1;
  
  *(undefined1 *)(DAT_800cab14 + 0xbd) = 1;
  DAT_801fec18 = DAT_801fea18;
  uVar1 = (*DAT_801fea18)();
  *(ushort *)(DAT_800cab14 + 0xc2) = (uVar1 & 1) * 0x10 + 0x32;
  Crow_Hover();
  DAT_801fec18 = DAT_801fea20;
  (*DAT_801fea20)(0);
  *(int *)(DAT_800cab14 + 0x38) = *(int *)(DAT_800cab14 + 0x38) + -0x1e;
  if (8 < *(byte *)(DAT_800cab14 + 0xbe)) {
    *(ushort *)(DAT_800cab14 + 0x176) = *(byte *)(DAT_800cab14 + 0xbe) + 0x34;
    *(int *)(DAT_800cab14 + 0x38) =
         *(int *)(DAT_800cab14 + 0x38) + (int)*(short *)(DAT_800cab14 + 0x176);
  }
  *(short *)(DAT_800cab14 + 0x76) = *(short *)(DAT_800cab14 + 0x76) + 0x15;
  if ((*(char *)(DAT_800cab14 + 0x85) == '\0') || (-0x5dc < *(int *)(DAT_800cab14 + 0x38))) {
    *(undefined2 *)(DAT_800cab14 + 0x76) = 0x100;
    *(undefined4 *)(DAT_800cab14 + 0x84) = 0x50101;
    if (-800 < *(int *)(DAT_800cab14 + 0x38)) {
      *(undefined4 *)(DAT_800cab14 + 0x84) = 0x70101;
    }
  }
  return;
}

// Crow_BehaviourDive @ 8011abfc
/* [function] Behaviour 2: dive at the player. */

void Crow_BehaviourDive(void)

{
  *(undefined1 *)(DAT_800cab14 + 0xbd) = 4;
  Crow_Hover();
  *(ushort *)(DAT_800cab14 + 0xc2) = (ushort)*(byte *)(DAT_800cab14 + 0xbe) * -6 + 200;
  if (0 < *(short *)(DAT_800cab14 + 0xc2)) {
    DAT_801fec18 = DAT_801fea20;
    (*DAT_801fea20)(0);
  }
  *(int *)(DAT_800cab14 + 0x38) =
       *(int *)(DAT_800cab14 + 0x38) + -(int)*(short *)(DAT_800cab14 + 0x174) / 0x28;
  *(short *)(DAT_800cab14 + 0x76) = *(short *)(DAT_800cab14 + 0x76) + -6;
  if ((*(char *)(DAT_800cab14 + 0x85) == '\0') || (-0x1c2 < *(int *)(DAT_800cab14 + 0x38))) {
    *(undefined2 *)(DAT_800cab14 + 0xc2) = 0;
    *(undefined2 *)(DAT_800cab14 + 0x76) = 0;
    *(undefined4 *)(DAT_800cab14 + 0x38) = 0xfffffe3e;
    *(undefined4 *)(DAT_800cab14 + 0x84) = 0x30101;
    if (DAT_1f800014 == 0) {
      *(undefined2 *)(DAT_800cab14 + 0x86) = 4;
    }
    if (DAT_800c51ac < 0) {
      *(undefined2 *)(DAT_800cab14 + 0x86) = 0;
    }
  }
  return;
}

// Crow_BehaviourBankTurn @ 8011ae20
/* [function] Behaviour 3: banking turn. */

void Crow_BehaviourBankTurn(void)

{
  ushort uVar1;
  ushort uVar2;
  
  *(undefined1 *)(DAT_800cab14 + 0xbd) = 3;
  DAT_801fec18 = DAT_801fea18;
  uVar1 = (*DAT_801fea18)();
  DAT_801fec18 = DAT_801fea18;
  uVar2 = (*DAT_801fea18)();
  *(ushort *)(DAT_800cab14 + 0x16c) = (uVar1 & 1) * 0x20 + 0x80 + (uVar2 & 1) * -0x40;
  Crow_CircleTarget();
  if (*(char *)(DAT_800cab14 + 0x85) == '\0') {
    *(undefined4 *)(DAT_800cab14 + 0x84) = 0x30101;
    if (DAT_1f800014 == 0) {
      *(undefined2 *)(DAT_800cab14 + 0x86) = 4;
    }
    if (DAT_800c51ac < 0) {
      *(undefined2 *)(DAT_800cab14 + 0x86) = 0;
    }
  }
  return;
}

// Crow_BehaviourStrikeRun @ 8011af80
/* [function] Behaviour 4: strafing strike run. */

void Crow_BehaviourStrikeRun(void)

{
  uint uVar1;
  uint uVar2;
  
  *(undefined1 *)(DAT_800cab14 + 0xbd) = 7;
  Crow_Hover();
  *(short *)(DAT_800cab14 + 0x76) = *(short *)(DAT_800cab14 + 0x76) + -0x19;
  if (8 < *(byte *)(DAT_800cab14 + 0xbe)) {
    uVar1 = (*(ushort *)(DAT_800cab14 + 0x178) / 100 + 200) * 0xa28;
    uVar2 = (uint)*(ushort *)(DAT_800cab14 + 0x178);
    if (uVar2 == 0) {
      trap(0x1c00);
    }
    if ((uVar2 == 0xffffffff) && (uVar1 == 0x80000000)) {
      trap(0x1800);
    }
    *(short *)(DAT_800cab14 + 0x176) = (short)(uVar1 / uVar2);
    if (500 < *(short *)(DAT_800cab14 + 0x176)) {
      *(undefined2 *)(DAT_800cab14 + 0x176) = 200;
    }
    *(ushort *)(DAT_800cab14 + 0xc2) = *(ushort *)(DAT_800cab14 + 0x178) / 100 + 200;
    *(undefined2 *)(DAT_800cab14 + 0x76) = 0xff00;
    *(undefined4 *)(DAT_800cab14 + 0x84) = 0x60101;
    DAT_801fec18 = DAT_801feb2c;
    (*DAT_801feb2c)(4,0);
  }
  return;
}

// Crow_BehaviourDescend @ 8011b188
/* [function] Behaviour 5: descend to a lower altitude band. */

void Crow_BehaviourDescend(void)

{
  short sVar1;
  ushort uVar2;
  int iVar3;
  
  *(undefined1 *)(DAT_800cab14 + 0xbd) = 0;
  DAT_801fec18 = DAT_801fea1c;
  sVar1 = (*DAT_801fea1c)(&DAT_800c5158,0x10);
  *(ushort *)(DAT_800cab14 + 0x74) =
       *(short *)(DAT_800cab14 + 0x74) + (*(ushort *)(DAT_800cab14 + 0x16e) & 1) * sVar1 * 2;
  if ((*(ushort *)(DAT_800cab14 + 0x178) < 2000) && ((uint)*(byte *)(DAT_800cab14 + 0xbe) % 9 == 0))
  {
    DAT_801fec18 = DAT_801feb2c;
    (*DAT_801feb2c)(5,0);
  }
  Crow_IdleHover();
  DAT_801fec18 = DAT_801fea20;
  (*DAT_801fea20)(0);
  *(short *)(DAT_800cab14 + 0x176) = *(short *)(DAT_800cab14 + 0x176) + 1;
  if (500 < *(short *)(DAT_800cab14 + 0x176)) {
    *(undefined2 *)(DAT_800cab14 + 0x176) = 200;
  }
  *(int *)(DAT_800cab14 + 0x38) =
       *(int *)(DAT_800cab14 + 0x38) + (int)*(short *)(DAT_800cab14 + 0x176);
  DAT_801fec18 = DAT_801fea18;
  uVar2 = (*DAT_801fea18)();
  *(ushort *)(DAT_800cab14 + 0x174) =
       *(short *)(DAT_800cab14 + 0x18a) * 2 - ((uVar2 & 1) * 1000 + 0x5dc);
  if (((((int)*(short *)(DAT_800cab14 + 0x174) < *(int *)(DAT_800cab14 + 0x38)) ||
       (-0x5dc < *(int *)(DAT_800cab14 + 0x38))) &&
      (*(undefined4 *)(DAT_800cab14 + 0x84) = 0x70101, DAT_1f800014 != 0)) &&
     ((*(byte *)(DAT_800cab14 + 2) & 1) == 0)) {
    *(undefined4 *)(DAT_800cab14 + 0x84) = 0x20101;
  }
  if (*(ushort *)(DAT_800cab14 + 0x178) < 0x4b0) {
    DAT_801fec18 = DAT_801fea1c;
    iVar3 = (*DAT_801fea1c)(&DAT_800c5158,0x100);
    if ((iVar3 == 0) && (0xfffff63cU - *(int *)(DAT_800cab14 + 0x38) < 300)) {
      *(undefined4 *)(DAT_800cab14 + 0x84) = 0x90101;
    }
  }
  return;
}

// Crow_BehaviourAscend @ 8011b590
/* [function] Behaviour 6: climb to a higher altitude band. */

void Crow_BehaviourAscend(void)

{
  short sVar1;
  ushort uVar2;
  int iVar3;
  
  *(undefined1 *)(DAT_800cab14 + 0xbd) = 5;
  DAT_801fec18 = DAT_801fea1c;
  sVar1 = (*DAT_801fea1c)(&DAT_800c5158,0x10);
  *(ushort *)(DAT_800cab14 + 0x74) =
       *(short *)(DAT_800cab14 + 0x74) + (*(ushort *)(DAT_800cab14 + 0x16e) & 1) * sVar1 * 2;
  if ((*(ushort *)(DAT_800cab14 + 0x178) < 2000) && ((uint)*(byte *)(DAT_800cab14 + 0xbe) % 9 == 0))
  {
    DAT_801fec18 = DAT_801feb2c;
    (*DAT_801feb2c)(5,0);
  }
  Crow_IdleHover();
  DAT_801fec18 = DAT_801fea20;
  (*DAT_801fea20)(0);
  *(short *)(DAT_800cab14 + 0x176) = *(short *)(DAT_800cab14 + 0x176) + 1;
  if (500 < *(short *)(DAT_800cab14 + 0x176)) {
    *(undefined2 *)(DAT_800cab14 + 0x176) = 200;
  }
  *(int *)(DAT_800cab14 + 0x38) =
       *(int *)(DAT_800cab14 + 0x38) - (int)*(short *)(DAT_800cab14 + 0x176);
  DAT_801fec18 = DAT_801fea18;
  uVar2 = (*DAT_801fea18)();
  *(ushort *)(DAT_800cab14 + 0x172) =
       *(short *)(DAT_800cab14 + 0x18a) - ((uVar2 & 1) * 1000 + 0x1194);
  if (*(int *)(DAT_800cab14 + 0x38) < (int)*(short *)(DAT_800cab14 + 0x172)) {
    *(undefined4 *)(DAT_800cab14 + 0x84) = 0xa0101;
  }
  if (*(ushort *)(DAT_800cab14 + 0x178) < 0x4b0) {
    DAT_801fec18 = DAT_801fea1c;
    iVar3 = (*DAT_801fea1c)(&DAT_800c5158,0x100);
    if ((iVar3 == 0) && (0xfffff63cU - *(int *)(DAT_800cab14 + 0x38) < 300)) {
      *(undefined4 *)(DAT_800cab14 + 0x84) = 0x90101;
    }
  }
  return;
}

// Crow_BehaviourDiveAttack @ 8011b918
/* [function] Behaviour 7: committed dive attack. */

void Crow_BehaviourDiveAttack(void)

{
  ushort uVar1;
  uint uVar2;
  uint uVar3;
  
  *(undefined1 *)(DAT_800cab14 + 0xbd) = 7;
  Crow_Hover();
  DAT_801fec18 = DAT_801fea18;
  uVar1 = (*DAT_801fea18)();
  *(ushort *)(DAT_800cab14 + 0xc2) =
       *(ushort *)(DAT_800cab14 + 0x178) / 100 + 200 + (uVar1 & 1) * -0x32;
  DAT_801fec18 = DAT_801fea20;
  (*DAT_801fea20)(0);
  *(short *)(DAT_800cab14 + 0x76) = *(short *)(DAT_800cab14 + 0x76) + -0x19;
  if ((0x12 < *(byte *)(DAT_800cab14 + 0xbe)) || ((DAT_800c51ae & 1) != 0)) {
    if (((DAT_800c51ae & 1) != 0) && (DAT_800c51a8._3_1_ == '\x04')) {
      *(int *)(DAT_800cab14 + 0x38) = *(int *)(DAT_800cab14 + 0x38) + -0x32;
      DAT_801fec18 = DAT_801fea18;
      uVar1 = (*DAT_801fea18)();
      *(ushort *)(DAT_800cab14 + 0x74) = *(short *)(DAT_800cab14 + 0x74) + (uVar1 & 1) * 0x800;
    }
    *(undefined2 *)(DAT_800cab14 + 0x76) = 0xff00;
    *(undefined4 *)(DAT_800cab14 + 0x84) = 0x60101;
    if ((*(byte *)(DAT_800cab14 + 2) & 1) != 0) {
      uVar2 = (*(ushort *)(DAT_800cab14 + 0x178) / 100 + 200) * 0xa28;
      uVar3 = (uint)*(ushort *)(DAT_800cab14 + 0x178);
      if (uVar3 == 0) {
        trap(0x1c00);
      }
      if ((uVar3 == 0xffffffff) && (uVar2 == 0x80000000)) {
        trap(0x1800);
      }
      *(short *)(DAT_800cab14 + 0x176) = (short)(uVar2 / uVar3);
      if (500 < *(short *)(DAT_800cab14 + 0x176)) {
        *(undefined2 *)(DAT_800cab14 + 0x176) = 200;
      }
    }
  }
  return;
}

// Crow_BehaviourLevelOut @ 8011bc3c
/* [function] Behaviour 10: level out of a dive. */

void Crow_BehaviourLevelOut(void)

{
  *(undefined1 *)(DAT_800cab14 + 0xbd) = 5;
  Crow_Hover();
  *(int *)(DAT_800cab14 + 0x38) = *(int *)(DAT_800cab14 + 0x38) + -0x19;
  if (0 < *(short *)(DAT_800cab14 + 0x76)) {
    *(int *)(DAT_800cab14 + 0x38) = *(int *)(DAT_800cab14 + 0x38) + 0x32;
  }
  DAT_801fec18 = DAT_801fea20;
  (*DAT_801fea20)(0);
  *(short *)(DAT_800cab14 + 0x76) = *(short *)(DAT_800cab14 + 0x76) + 0x19;
  if (*(char *)(DAT_800cab14 + 0x85) == '\0') {
    *(undefined2 *)(DAT_800cab14 + 0x76) = 0x100;
    *(undefined4 *)(DAT_800cab14 + 0x84) = 0x50101;
  }
  return;
}

// Crow_BehaviourApproach @ 8011bd6c
/* [function] Behaviour 8: approach the player. */

void Crow_BehaviourApproach(void)

{
  *(undefined1 *)(DAT_800cab14 + 0xbd) = 5;
  DAT_801fec18 = DAT_801fea24;
  (*DAT_801fea24)(&DAT_800c5158,0x40);
  Crow_IdleHover();
  DAT_801fec18 = DAT_801fea20;
  (*DAT_801fea20)(0);
  if (8 < *(byte *)(DAT_800cab14 + 0xbe)) {
    *(undefined4 *)(DAT_800cab14 + 0x84) = 0x60101;
  }
  return;
}

// Crow_BehaviourPeck @ 8011be2c
/* [function] Behaviour 9: peck. */

void Crow_BehaviourPeck(void)

{
  ushort uVar1;
  int iVar2;
  
  *(undefined1 *)(DAT_800cab14 + 0xbd) = 8;
  DAT_801fec18 = DAT_801fea24;
  (*DAT_801fea24)(&DAT_800c5158,0x30);
  Crow_Hover();
  if (((DAT_800c51ae & 1) != 0) && (3 < DAT_800c51a8._3_1_)) {
    *(undefined4 *)(DAT_800cab14 + 0x84) = 0x60101;
    DAT_801fec18 = DAT_801fea18;
    uVar1 = (*DAT_801fea18)();
    *(ushort *)(DAT_800cab14 + 0xc2) =
         *(ushort *)(DAT_800cab14 + 0x178) / 100 + 200 + (uVar1 & 1) * -0x32;
    *(undefined2 *)(DAT_800cab14 + 0x76) = 0xff00;
    DAT_801fec18 = DAT_801fea18;
    uVar1 = (*DAT_801fea18)();
    *(ushort *)(DAT_800cab14 + 0x74) = *(short *)(DAT_800cab14 + 0x74) + (uVar1 & 1) * 0x800;
    *(int *)(DAT_800cab14 + 0x38) = *(int *)(DAT_800cab14 + 0x38) + -100;
  }
  if (*(char *)(DAT_800cab14 + 0x87) == '\0') {
    *(undefined2 *)(DAT_800cab14 + 0x76) = 0x100;
    *(undefined4 *)(DAT_800cab14 + 0x84) = 0x70101;
    DAT_1f8003d0 = *(undefined4 *)(DAT_801fec10 + 0x14);
    DAT_1f8003d4 = *(undefined4 *)(DAT_801fec10 + 0x18);
    DAT_1f8003d8 = *(undefined4 *)(DAT_801fec10 + 0x1c);
    DAT_1f8003dc = *(undefined4 *)(DAT_801fec10 + 0x20);
    DAT_801fec18 = DAT_801fea3c;
    (*DAT_801fea3c)(0x1c,0,(int)*(short *)(DAT_800cab14 + 0x74),DAT_800cab14 + 0x20,&DAT_1f8003d0,0)
    ;
    if (*(ushort *)(DAT_800cab14 + 0x178) < 0x5dc) {
      DAT_801fec18 = DAT_801fea1c;
      iVar2 = (*DAT_801fea1c)(&DAT_800c5158,0x100);
      if (((iVar2 == 0) && ((*(ushort *)(DAT_800cab14 + 0x16e) & 1) != 0)) &&
         (*(undefined2 *)(DAT_800cab14 + 0x86) = 9, DAT_800c51ae == 0)) {
        DAT_800c51ac = DAT_800c51ac + -0x10;
        DAT_800c51ae = 1;
        DAT_800c51a8 = 0x506;
        DAT_801fec18 = DAT_801feaa0;
        (*DAT_801feaa0)(3,0,0,&DAT_800c5158);
        DAT_1f8003d0 = *(undefined4 *)(DAT_801fec10 + 0x14);
        DAT_1f8003d8 = *(undefined4 *)(DAT_801fec10 + 0x1c);
        DAT_1f8003dc = *(undefined4 *)(DAT_801fec10 + 0x20);
        DAT_1f8003d4 = 0xfffff628;
        DAT_801fec18 = DAT_801fea3c;
        (*DAT_801fea3c)(0,1,(int)DAT_800c5198,&DAT_800c5144,&DAT_1f8003d0,0);
        *(undefined1 *)(DAT_800cab14 + 0x8a) = 1;
        *(undefined2 *)(DAT_800cab14 + 0x76) = 0;
        *(undefined2 *)(DAT_800cab14 + 0x86) = 0xb;
      }
    }
  }
  return;
}

// Crow_BehaviourGrab @ 8011c290
/* [function] Behaviour 11: grab the player (PC crow_beh_grab). */

void Crow_BehaviourGrab(void)

{
  uint uVar1;
  
  *(undefined1 *)(DAT_800cab14 + 0xbd) = 8;
  DAT_801fec18 = DAT_801fea24;
  (*DAT_801fea24)(&DAT_800c5158,0x80);
  *(undefined2 *)(DAT_800cab14 + 0xc2) = 0x32;
  Crow_AttackSequence();
  DAT_801fec18 = DAT_801fea18;
  uVar1 = (*DAT_801fea18)();
  DAT_801fec18 = DAT_801fea20;
  (*DAT_801fea20)((uVar1 & 1) * 0x800 + 0x400);
  return;
}

// Crow_BehaviourVictoryDescend @ 8011c348
/* [function] Behaviour 12: victory descend (PC crow_beh_victory_descend). */

void Crow_BehaviourVictoryDescend(void)

{
  *(undefined1 *)(DAT_800cab14 + 0xbd) = 0;
  DAT_801fec18 = DAT_801fea24;
  (*DAT_801fea24)(&DAT_800c5158,0x80);
  Crow_IdleHover();
  *(undefined2 *)(DAT_800cab14 + 0xc2) = 200;
  DAT_801fec18 = DAT_801fea20;
  (*DAT_801fea20)(0);
  *(short *)(DAT_800cab14 + 0x176) = *(short *)(DAT_800cab14 + 0x176) + 1;
  *(int *)(DAT_800cab14 + 0x38) =
       *(int *)(DAT_800cab14 + 0x38) + (int)*(short *)(DAT_800cab14 + 0x176);
  if (-3000 < *(int *)(DAT_800cab14 + 0x38)) {
    *(undefined4 *)(DAT_800cab14 + 0x84) = 0x20101;
  }
  return;
}

// Crow_BehaviourTakeoff @ 8011c488
/* [function] Behaviour 13: take off (PC crow_beh_takeoff). */

void Crow_BehaviourTakeoff(void)

{
  Crow_Death();
  return;
}

// Crow_IdleHover @ 8011c4b8
/* [function] Hover/idle loop: animation 3, waits for the animation event. */

void Crow_IdleHover(void)

{
  if (*(char *)(DAT_800cab14 + 0x87) == '\0') {
    *(undefined1 *)(DAT_800cab14 + 0x87) = 1;
    *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbc) = 0;
    *(undefined1 *)(DAT_800cab14 + 0x8c) = 3;
  }
  else if (*(char *)(DAT_800cab14 + 0x87) != '\x01') {
    return;
  }
  DAT_801fec18 = DAT_801fe9e4;
  (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),0x400)
  ;
  return;
}

// Crow_Hover @ 8011c5a0
/* [function] Hover loop: advances the animation and returns to the action table when it finishes.
    */

void Crow_Hover(void)

{
  byte bVar1;
  char cVar2;
  
  bVar1 = *(byte *)(DAT_800cab14 + 0x87);
  if (bVar1 != 1) {
    if (1 < bVar1) {
      if (bVar1 != 2) {
        return;
      }
      *(undefined1 *)(DAT_800cab14 + 0x85) = 0;
      *(undefined2 *)(DAT_800cab14 + 0x86) = 0;
      return;
    }
    if (bVar1 != 0) {
      return;
    }
    *(undefined1 *)(DAT_800cab14 + 0x87) = 1;
    *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbc) = 0;
    *(undefined1 *)(DAT_800cab14 + 0x8c) = 3;
  }
  DAT_801fec18 = DAT_801fe9e4;
  cVar2 = (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),
                          *(undefined4 *)(DAT_800cab14 + 0x94),0x400);
  *(char *)(DAT_800cab14 + 0x87) = *(char *)(DAT_800cab14 + 0x87) + cVar2;
  return;
}

// Crow_CircleTarget @ 8011c6f4
/* [function] Circles the target: turns toward it, watches the distance and counts the circle timer.
    */

void Crow_CircleTarget(void)

{
  byte bVar1;
  short sVar2;
  ushort uVar3;
  
  bVar1 = *(byte *)(DAT_800cab14 + 0x87);
  if (bVar1 != 1) {
    if (1 < bVar1) {
      if (bVar1 != 2) {
        return;
      }
      *(undefined4 *)(DAT_800cab14 + 0x84) = 1;
      *(undefined2 *)(DAT_800cab14 + 0x166) = (undefined2)DAT_800c5158;
      *(undefined2 *)(DAT_800cab14 + 0x168) = (undefined2)DAT_800c5160;
      return;
    }
    if (bVar1 != 0) {
      return;
    }
    *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbc) = 0;
    *(undefined1 *)(DAT_800cab14 + 0x8c) = 3;
    *(undefined1 *)(DAT_800cab14 + 0x87) = 1;
    DAT_801fec18 = DAT_801fea18;
    uVar3 = (*DAT_801fea18)();
    *(ushort *)(DAT_800cab14 + 0xc4) = (uVar3 & 0x1f) * 2 + 0x50;
  }
  DAT_801fec18 = DAT_801fea1c;
  DAT_1f80001c = (*DAT_801fea1c)(&DAT_800c5158,(int)*(short *)(DAT_800cab14 + 0x16c));
  sVar2 = *(short *)(DAT_800cab14 + 0xc4);
  *(short *)(DAT_800cab14 + 0xc4) = sVar2 + -1;
  if ((sVar2 == 0) || (DAT_1f80001c == 0)) {
    *(undefined1 *)(DAT_800cab14 + 0x87) = 2;
  }
  DAT_801fec18 = DAT_801fe9e4;
  (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),0x400)
  ;
  *(short *)(DAT_800cab14 + 0x74) = *(short *)(DAT_800cab14 + 0x74) + (short)DAT_1f80001c;
  return;
}

// Crow_AttackSequence @ 8011c950
/* [function] Dive attack: pulls the player, plays the peck sounds and subtracts 4 HP per hit until
   the player dies or the dive ends. */

void Crow_AttackSequence(void)

{
  char cVar1;
  byte bVar2;
  char cVar3;
  ushort uVar4;
  char *pcVar5;
  int iVar6;
  
  bVar2 = *(byte *)(DAT_800cab14 + 0x87);
  if (bVar2 != 1) {
    if (1 < bVar2) {
      if (bVar2 != 2) {
        return;
      }
      DAT_801fec18 = DAT_801fea18;
      uVar4 = (*DAT_801fea18)();
      *(ushort *)(DAT_800cab14 + 0xc2) =
           *(ushort *)(DAT_800cab14 + 0x178) / 100 + 200 + (uVar4 & 1) * -0x32;
      *(undefined2 *)(DAT_800cab14 + 0x76) = 0xff00;
      DAT_801fec18 = DAT_801fea18;
      uVar4 = (*DAT_801fea18)();
      *(ushort *)(DAT_800cab14 + 0x74) = *(short *)(DAT_800cab14 + 0x74) + (uVar4 & 1) * 0x800;
      *(int *)(DAT_800cab14 + 0x38) = *(int *)(DAT_800cab14 + 0x38) + -100;
      *(undefined4 *)(DAT_800cab14 + 0x84) = 0x60101;
      *(undefined1 *)(DAT_800cab14 + 0x8a) = 0;
      return;
    }
    if (bVar2 != 0) {
      return;
    }
    *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbc) = 0;
    *(undefined1 *)(DAT_800cab14 + 0x8c) = 3;
    *(undefined1 *)(DAT_800cab14 + 0x87) = 1;
    *(undefined1 *)(DAT_800cab14 + 0x186) = 100;
    DAT_801fec18 = DAT_801febbc;
    (*DAT_801febbc)(8,0);
    DAT_801fec18 = DAT_801febc0;
    (*DAT_801febc0)(10,0x96,4);
  }
  DAT_801fec18 = DAT_801fe9e4;
  (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),0x400)
  ;
  if (DAT_800c51ac < 0) {
    *(undefined4 *)(DAT_800cab14 + 0x84) = 0xc0101;
    DAT_800c51a8._0_2_ = 3;
    DAT_800c51a8._2_2_ = 200;
    return;
  }
  pcVar5 = (char *)(DAT_800cab14 + 0x186);
  cVar1 = *(char *)(DAT_800cab14 + 0x186);
  DAT_801fec18 = DAT_801fea38;
  iVar6 = (*DAT_801fea38)();
  if (iVar6 == 0) {
    cVar3 = -1;
  }
  else {
    cVar3 = -9;
  }
  *pcVar5 = cVar1 + cVar3;
  if ((*(char *)(DAT_800cab14 + 0x186) < '\0') && (DAT_800c51a8._3_1_ == '\x03')) {
LAB_8011cbec:
    *(undefined1 *)(DAT_800cab14 + 0x87) = 2;
    DAT_800c51a8._2_2_ = CONCAT11(4,DAT_800c51a8._2_1_);
  }
  else {
    if (0x5dc < *(ushort *)(DAT_800cab14 + 0x178)) {
      DAT_801fec18 = DAT_801fea1c;
      iVar6 = (*DAT_801fea1c)(&DAT_800c5158,0x100);
      if (iVar6 != 0) goto LAB_8011cbec;
    }
    if ((uint)DAT_800c51e2 % 0x14 == 0) {
      DAT_1f8003d0 = 100;
      DAT_1f8003d4 = 0xfffff68c;
      DAT_1f8003d8 = 0;
      DAT_801fec18 = DAT_801fea3c;
      (*DAT_801fea3c)(0,1,0x200,&DAT_800c5144,&DAT_1f8003d0,0);
      DAT_1f8003d0 = *(undefined4 *)(DAT_801fec10 + 0x14);
      DAT_1f8003d4 = *(undefined4 *)(DAT_801fec10 + 0x18);
      DAT_1f8003d8 = *(undefined4 *)(DAT_801fec10 + 0x1c);
      DAT_1f8003dc = *(undefined4 *)(DAT_801fec10 + 0x20);
      DAT_801fec18 = DAT_801fea3c;
      (*DAT_801fea3c)(0x1c,0,(int)*(short *)(DAT_800cab14 + 0x74),DAT_800cab14 + 0x20,&DAT_1f8003d0,
                      0);
      DAT_800c51ac = DAT_800c51ac + -4;
      DAT_801fec18 = DAT_801feb2c;
      (*DAT_801feb2c)(3,0);
      DAT_801fec18 = DAT_801febbc;
      (*DAT_801febbc)(3,0);
      DAT_801fec18 = DAT_801febc0;
      (*DAT_801febc0)(0xf,0x96,4);
      DAT_801fec18 = DAT_801febbc;
      (*DAT_801febbc)(3,0xf);
    }
  }
  return;
}

// Crow_Landing @ 8011cf24
/* [function] Landing sequence: waits, picks one of three landing animations and settles on the
   floor. */

void Crow_Landing(void)

{
  short sVar1;
  char cVar2;
  ushort uVar3;
  uint uVar4;
  
  switch(*(undefined1 *)(DAT_800cab14 + 0x87)) {
  case 0:
    *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbc) = 0;
    *(undefined1 *)(DAT_800cab14 + 0x8c) = 3;
    *(undefined1 *)(DAT_800cab14 + 0x87) = 1;
    DAT_801fec18 = DAT_801fea18;
    uVar3 = (*DAT_801fea18)();
    *(ushort *)(DAT_800cab14 + 0xc4) = (uVar3 & 0x1f) * 2 + 0x28;
  case 1:
    sVar1 = *(short *)(DAT_800cab14 + 0xc4);
    *(short *)(DAT_800cab14 + 0xc4) = sVar1 + -1;
    if ((sVar1 == 0) || (DAT_800c51ac < 0)) {
      *(undefined1 *)(DAT_800cab14 + 0x87) = 2;
    }
    break;
  case 2:
    *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbc) = 0;
    *(undefined1 *)(DAT_800cab14 + 0x8c) = 3;
    *(undefined1 *)(DAT_800cab14 + 0x87) = 3;
    *(undefined1 *)(DAT_800cab14 + 0xbd) = 0xb;
    DAT_801fec18 = DAT_801fea18;
    uVar4 = (*DAT_801fea18)();
    if ((uVar4 & 1) != 0) {
      *(undefined1 *)(DAT_800cab14 + 0xbd) = 0xc;
      DAT_801fec18 = DAT_801fea18;
      uVar4 = (*DAT_801fea18)();
      if ((uVar4 & 1) != 0) {
        *(undefined1 *)(DAT_800cab14 + 0xbd) = 2;
        DAT_801fec18 = DAT_801feb2c;
        (*DAT_801feb2c)(1,0);
      }
    }
  case 3:
    DAT_801fec18 = DAT_801fe9e4;
    cVar2 = (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),
                            *(undefined4 *)(DAT_800cab14 + 0x94),0x400);
    *(char *)(DAT_800cab14 + 0x87) = *(char *)(DAT_800cab14 + 0x87) + cVar2;
    break;
  case 4:
    *(undefined4 *)(DAT_800cab14 + 0x84) = 1;
  }
  return;
}

// Crow_Landing_Case0 @ 8011cf78
/* [function] Switch body of Crow_Landing (Ghidra switch promotion). */

void switchD_8011cf70::Crow_Landing_Case0(void)

{
  short sVar1;
  ushort uVar2;
  
  *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
  *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
  *(undefined1 *)(DAT_800cab14 + 0xbc) = 0;
  *(undefined1 *)(DAT_800cab14 + 0x8c) = 3;
  *(undefined1 *)(DAT_800cab14 + 0x87) = 1;
  DAT_801fec18 = DAT_801fea18;
  uVar2 = (*DAT_801fea18)();
  *(ushort *)(DAT_800cab14 + 0xc4) = (uVar2 & 0x1f) * 2 + 0x28;
  sVar1 = *(short *)(DAT_800cab14 + 0xc4);
  *(short *)(DAT_800cab14 + 0xc4) = sVar1 + -1;
  if ((sVar1 == 0) || (DAT_800c51ac < 0)) {
    *(undefined1 *)(DAT_800cab14 + 0x87) = 2;
  }
  return;
}

// Crow_Landing_Case1 @ 8011d004
/* [function] Switch body of Crow_Landing (Ghidra switch promotion). */

void switchD_8011cf70::Crow_Landing_Case1(void)

{
  short sVar1;
  
  sVar1 = *(short *)(DAT_800cab14 + 0xc4);
  *(short *)(DAT_800cab14 + 0xc4) = sVar1 + -1;
  if ((sVar1 == 0) || (DAT_800c51ac < 0)) {
    *(undefined1 *)(DAT_800cab14 + 0x87) = 2;
  }
  return;
}

// Crow_Landing_Case2 @ 8011d064
/* [function] Switch body of Crow_Landing (Ghidra switch promotion). */

void switchD_8011cf70::Crow_Landing_Case2(void)

{
  char cVar1;
  uint uVar2;
  
  *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
  *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
  *(undefined1 *)(DAT_800cab14 + 0xbc) = 0;
  *(undefined1 *)(DAT_800cab14 + 0x8c) = 3;
  *(undefined1 *)(DAT_800cab14 + 0x87) = 3;
  *(undefined1 *)(DAT_800cab14 + 0xbd) = 0xb;
  DAT_801fec18 = DAT_801fea18;
  uVar2 = (*DAT_801fea18)();
  if ((uVar2 & 1) != 0) {
    *(undefined1 *)(DAT_800cab14 + 0xbd) = 0xc;
    DAT_801fec18 = DAT_801fea18;
    uVar2 = (*DAT_801fea18)();
    if ((uVar2 & 1) != 0) {
      *(undefined1 *)(DAT_800cab14 + 0xbd) = 2;
      DAT_801fec18 = DAT_801feb2c;
      (*DAT_801feb2c)(1,0);
    }
  }
  DAT_801fec18 = DAT_801fe9e4;
  cVar1 = (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),
                          *(undefined4 *)(DAT_800cab14 + 0x94),0x400);
  *(char *)(DAT_800cab14 + 0x87) = *(char *)(DAT_800cab14 + 0x87) + cVar1;
  return;
}

// Crow_Landing_Case3 @ 8011d14c
/* [function] Switch body of Crow_Landing (Ghidra switch promotion). */

void switchD_8011cf70::Crow_Landing_Case3(void)

{
  char cVar1;
  
  DAT_801fec18 = DAT_801fe9e4;
  cVar1 = (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),
                          *(undefined4 *)(DAT_800cab14 + 0x94),0x400);
  *(char *)(DAT_800cab14 + 0x87) = *(char *)(DAT_800cab14 + 0x87) + cVar1;
  return;
}

// Crow_Landing_Case4 @ 8011d1b4
/* [function] Switch body of Crow_Landing (Ghidra switch promotion). */

void switchD_8011cf70::Crow_Landing_Case4(void)

{
  *(undefined4 *)(DAT_800cab14 + 0x84) = 1;
  return;
}

// Crow_Death @ 8011d1e8
/* [function] Crow death: plays the fall, emits the death particles and camera shake. */

void Crow_Death(void)

{
  byte bVar1;
  short sVar2;
  ushort uVar3;
  ushort uVar4;
  
  bVar1 = *(byte *)(DAT_800cab14 + 0x87);
  if (bVar1 != 1) {
    if (1 < bVar1) {
      if (bVar1 != 2) {
        return;
      }
      *(undefined4 *)(DAT_800cab14 + 0x84) = 0x10101;
      DAT_801fec18 = DAT_801feb2c;
      (*DAT_801feb2c)(4,0);
      DAT_1f8003d0 = *(undefined4 *)(DAT_801fec10 + 0x14);
      DAT_1f8003d4 = *(undefined4 *)(DAT_801fec10 + 0x18);
      DAT_1f8003d8 = *(undefined4 *)(DAT_801fec10 + 0x1c);
      DAT_1f8003dc = *(undefined4 *)(DAT_801fec10 + 0x20);
      DAT_801fec18 = DAT_801fea3c;
      (*DAT_801fea3c)(0x1c,0,(int)*(short *)(DAT_800cab14 + 0x74),DAT_800cab14 + 0x20,&DAT_1f8003d0,
                      0);
      DAT_801fec18 = DAT_801fea3c;
      (*DAT_801fea3c)(0x1c,0,*(short *)(DAT_800cab14 + 0x74) + 0x400,DAT_800cab14 + 0x20,
                      &DAT_1f8003d0,0);
      return;
    }
    if (bVar1 != 0) {
      return;
    }
    *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbc) = 0;
    *(undefined1 *)(DAT_800cab14 + 0x8c) = 3;
    *(undefined1 *)(DAT_800cab14 + 0x87) = 1;
    DAT_801fec18 = DAT_801fea18;
    uVar3 = (*DAT_801fea18)();
    DAT_801fec18 = DAT_801fea18;
    uVar4 = (*DAT_801fea18)();
    *(ushort *)(DAT_800cab14 + 0xc4) = (uVar3 & 1) * 3 + (uVar4 & 1) * 8;
    *(undefined1 *)(DAT_800cab14 + 0x85) = 1;
    *(byte *)(DAT_800cab14 + 2) = *(byte *)(DAT_800cab14 + 2) | 0x10;
  }
  sVar2 = *(short *)(DAT_800cab14 + 0xc4);
  *(short *)(DAT_800cab14 + 0xc4) = sVar2 + -1;
  if (sVar2 == 0) {
    *(undefined1 *)(DAT_800cab14 + 0x87) = 2;
  }
  return;
}

// Crow_PlayerGrab @ 8011d4bc
/* [function] Player-animation frame callback registered at DAT_800CAA78 by Stage1_RegisterHandlers.
   Player-held-by-crow variant: advances the grabbed animation, then either releases or continues
   the peck loop depending on the animation event. */

void Crow_PlayerGrab(void)

{
  char cVar1;
  int iVar2;
  
  switch(DAT_800c51a8 >> 0x18) {
  case 0:
    DAT_800c51e2 = 0;
    DAT_800c51e3 = 0;
    DAT_800c51e1 = 0;
    DAT_800c51a8 = CONCAT13(1,(undefined3)DAT_800c51a8);
    DAT_800c51b0 = 3;
    DAT_800c51e6 = 0;
  case 1:
    DAT_801fec18 = DAT_801fe9e4;
    cVar1 = (*DAT_801fe9e4)(0,DAT_800c5290,DAT_800c5294,0x400);
    DAT_800c51a8 = CONCAT13(DAT_800c51a8._3_1_ + cVar1,(undefined3)DAT_800c51a8);
    switchD_8011d500::default();
    return;
  case 2:
    DAT_800c51e1 = 1;
    DAT_800c51a8 = CONCAT13(3,(undefined3)DAT_800c51a8);
    DAT_800c51e2 = 0;
    DAT_800c51e3 = 0;
  case 3:
    DAT_801fec18 = DAT_801fe9e4;
    (*DAT_801fe9e4)(0,DAT_800c5290,DAT_800c5294,0x400);
    switchD_8011d500::default();
    return;
  case 4:
    DAT_800c51e1 = 2;
    DAT_800c51a8 = CONCAT13(5,(undefined3)DAT_800c51a8);
    DAT_800c51e2 = 0;
    DAT_800c51e3 = 0;
  case 5:
    DAT_801fec18 = DAT_801fe9e4;
    iVar2 = (*DAT_801fe9e4)(0,DAT_800c5290,DAT_800c5294,0x400);
    if (iVar2 != 0) {
      DAT_800c51a8 = 1;
      DAT_800c51ae = 0;
    }
    switchD_8011d500::default();
    return;
  default:
    if ((int)((DAT_800c5125 & 1) * -4 + 10) < (int)(uint)DAT_800c51e2) {
      DAT_801fec18 = DAT_801feaf0;
      (*DAT_801feaf0)(1);
    }
    else {
      DAT_801fec18 = DAT_801feaf0;
      (*DAT_801feaf0)(0);
    }
    return;
  }
}

// Crow_PlayerGrab_Case0 @ 8011d508
/* [function] Switch body of Crow_PlayerGrab (Ghidra switch promotion). */

void switchD_8011d500::Crow_PlayerGrab_Case0(void)

{
  char cVar1;
  
  DAT_800c51e2 = 0;
  DAT_800c51e3 = 0;
  DAT_800c51e1 = 0;
  DAT_800c51a8._3_1_ = '\x01';
  DAT_800c51b0 = 3;
  DAT_800c51e6 = 0;
  DAT_801fec18 = DAT_801fe9e4;
  cVar1 = (*DAT_801fe9e4)(0,DAT_800c5290,DAT_800c5294,0x400);
  DAT_800c51a8._3_1_ = DAT_800c51a8._3_1_ + cVar1;
  default();
  return;
}

// Crow_PlayerGrab_Case1 @ 8011d540
/* [function] Switch body of Crow_PlayerGrab (Ghidra switch promotion). */

void switchD_8011d500::Crow_PlayerGrab_Case1(void)

{
  char cVar1;
  
  DAT_801fec18 = DAT_801fe9e4;
  cVar1 = (*DAT_801fe9e4)(0,DAT_800c5290,DAT_800c5294,0x400);
  DAT_800c51a8._3_1_ = DAT_800c51a8._3_1_ + cVar1;
  default();
  return;
}

// Crow_PlayerGrab_Case2 @ 8011d590
/* [function] Switch body of Crow_PlayerGrab (Ghidra switch promotion). */

void switchD_8011d500::Crow_PlayerGrab_Case2(void)

{
  DAT_800c51e1 = 1;
  DAT_800c51a8._3_1_ = 3;
  DAT_800c51e2 = 0;
  DAT_800c51e3 = 0;
  DAT_801fec18 = DAT_801fe9e4;
  (*DAT_801fe9e4)(0,DAT_800c5290,DAT_800c5294,0x400);
  default();
  return;
}

// Crow_PlayerGrab_Case3 @ 8011d5b8
/* [function] Switch body of Crow_PlayerGrab (Ghidra switch promotion). */

void switchD_8011d500::Crow_PlayerGrab_Case3(void)

{
  DAT_801fec18 = DAT_801fe9e4;
  (*DAT_801fe9e4)(0,DAT_800c5290,DAT_800c5294,0x400);
  default();
  return;
}

// Crow_PlayerGrab_Case4 @ 8011d5f0
/* [function] Switch body of Crow_PlayerGrab (Ghidra switch promotion). */

void switchD_8011d500::Crow_PlayerGrab_Case4(void)

{
  int iVar1;
  
  DAT_800c51e1 = 2;
  DAT_800c51a8 = CONCAT13(5,(undefined3)DAT_800c51a8);
  DAT_800c51e2 = 0;
  DAT_800c51e3 = 0;
  DAT_801fec18 = DAT_801fe9e4;
  iVar1 = (*DAT_801fe9e4)(0,DAT_800c5290,DAT_800c5294,0x400);
  if (iVar1 != 0) {
    DAT_800c51a8 = 1;
    DAT_800c51ae = 0;
  }
  default();
  return;
}

// Crow_PlayerGrab_Case5 @ 8011d618
/* [function] Switch body of Crow_PlayerGrab (Ghidra switch promotion). */

void switchD_8011d500::Crow_PlayerGrab_Case5(void)

{
  int iVar1;
  
  DAT_801fec18 = DAT_801fe9e4;
  iVar1 = (*DAT_801fe9e4)(0,DAT_800c5290,DAT_800c5294,0x400);
  if (iVar1 != 0) {
    DAT_800c51a8 = 1;
    DAT_800c51ae = 0;
  }
  default();
  return;
}

// default @ 8011d66c
void switchD_8011d500::default(void)

{
  if ((int)((DAT_800c5125 & 1) * -4 + 10) < (int)(uint)DAT_800c51e2) {
    DAT_801fec18 = DAT_801feaf0;
    (*DAT_801feaf0)(1);
  }
  else {
    DAT_801fec18 = DAT_801feaf0;
    (*DAT_801feaf0)(0);
  }
  return;
}

// Crow_State4 @ 8011d6fc
/* [function] Crow state handler 4 (indexed by entity+0x84). */

void Crow_State4(void)

{
  byte bVar1;
  byte *pbVar2;
  
  if ((DAT_800cab14[2] & 0x80) != 0) {
    return;
  }
  bVar1 = DAT_800cab14[0x86];
  if (bVar1 == 1) {
    pbVar2 = DAT_800cab14;
    pbVar2[0x84] = 0;
    pbVar2[0x85] = 0;
    pbVar2[0x86] = 0;
    pbVar2[0x87] = 0;
    DAT_800cab14[2] = 0x11;
  }
  else {
    if (bVar1 < 2) {
      if (bVar1 != 0) goto LAB_8011d7c4;
    }
    else if (bVar1 != 2) goto LAB_8011d7c4;
    Crow_Peck();
  }
LAB_8011d7c4:
  *DAT_800cab14 = *DAT_800cab14 & 0x1f;
  return;
}

// Crow_Peck @ 8011d800
/* [function] Peck/ground attack: descends toward the target and advances the action state when
   close. */

void Crow_Peck(void)

{
  byte bVar1;
  uint uVar2;
  
  bVar1 = *(byte *)(DAT_800cab14 + 0x87);
  if (bVar1 != 1) {
    if (1 < bVar1) {
      if (bVar1 != 2) {
        return;
      }
      *(undefined2 *)(DAT_800cab14 + 0x86) = 0;
      return;
    }
    if (bVar1 != 0) {
      return;
    }
    *(undefined1 *)(DAT_800cab14 + 0xbd) = 5;
    *(undefined2 *)(DAT_800cab14 + 0xc2) = 200;
    *(char *)(DAT_800cab14 + 0x87) = *(char *)(DAT_800cab14 + 0x87) + '\x01';
    *(undefined1 *)(DAT_800cab14 + 0xbe) = 0;
    *(undefined1 *)(DAT_800cab14 + 0xbf) = 0;
    *(undefined1 *)(DAT_800cab14 + 0x8c) = 3;
    DAT_801fec18 = DAT_801feb2c;
    (*DAT_801feb2c)(4,0);
  }
  if ((uint)*(byte *)(DAT_800cab14 + 0xbe) % 9 == 0) {
    DAT_801fec18 = DAT_801fea18;
    uVar2 = (*DAT_801fea18)();
    if ((uVar2 & 1) != 0) {
      DAT_801fec18 = DAT_801fea18;
      uVar2 = (*DAT_801fea18)();
      if ((uVar2 & 1) != 0) {
        DAT_801fec18 = DAT_801feb2c;
        (*DAT_801feb2c)(5,0);
      }
    }
  }
  DAT_1f8003d0 = (uint)*(ushort *)(DAT_800cab14 + 0xc6);
  DAT_1f8003d8 = (uint)*(ushort *)(DAT_800cab14 + 200);
  DAT_1f8003d4 = 0;
  DAT_801fec18 = DAT_801fea24;
  (*DAT_801fea24)(&DAT_1f8003d0,0x40);
  DAT_801fec18 = DAT_801fe9e4;
  (*DAT_801fe9e4)(0,*(undefined4 *)(DAT_800cab14 + 0x90),*(undefined4 *)(DAT_800cab14 + 0x94),0x200)
  ;
  *(short *)(DAT_800cab14 + 0xc2) = *(short *)(DAT_800cab14 + 0xc2) + 1;
  if (400 < *(short *)(DAT_800cab14 + 0xc2)) {
    *(undefined2 *)(DAT_800cab14 + 0xc2) = 200;
  }
  DAT_801fec18 = DAT_801fea20;
  (*DAT_801fea20)(0);
  if (-0x5dc < *(int *)(DAT_800cab14 + 0x38)) {
    *(int *)(DAT_800cab14 + 0x38) = *(int *)(DAT_800cab14 + 0x38) + -500;
  }
  DAT_801fec18 = DAT_801fea54;
  uVar2 = (*DAT_801fea54)((*(int *)(DAT_800cab14 + 0x34) - (uint)*(ushort *)(DAT_800cab14 + 0xc6)) *
                          (*(int *)(DAT_800cab14 + 0x34) - (uint)*(ushort *)(DAT_800cab14 + 0xc6)) +
                          (*(int *)(DAT_800cab14 + 0x3c) - (uint)*(ushort *)(DAT_800cab14 + 200)) *
                          (*(int *)(DAT_800cab14 + 0x3c) - (uint)*(ushort *)(DAT_800cab14 + 200)));
  if (uVar2 < 0x96) {
    *(char *)(DAT_800cab14 + 0x87) = *(char *)(DAT_800cab14 + 0x87) + '\x01';
  }
  return;
}
