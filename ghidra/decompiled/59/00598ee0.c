
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* re-draw.md: introduced as the function */

void __fastcall CGxDeviceD3d_StoreShaderVersionSlots(int param_1)

{
  float fVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  undefined4 *puVar6;
  uint uVar7;
  undefined1 local_464 [1064];
  int local_3c;
  uint local_38;
  undefined4 local_18 [4];
  int *local_8;
  
  uVar2 = *(uint *)(param_1 + 0x3944);
  if (7 < uVar2) {
    uVar2 = 8;
  }
  *(uint *)(param_1 + 0x23c) = uVar2;
  uVar2 = *(uint *)(param_1 + 0x3904);
  uVar7 = 0;
  *(undefined4 *)(param_1 + 0x240) = 0;
  *(undefined4 *)(param_1 + 0x244) = 1;
  uVar4 = 0x100;
  if (0xff < uVar2) {
    uVar4 = uVar2;
  }
  *(uint *)(param_1 + 0x29c) = uVar4;
  uVar4 = 0x100;
  if (0xff < uVar2) {
    uVar4 = uVar2;
  }
  *(uint *)(param_1 + 0x2a0) = uVar4;
  if (uVar2 < 0x100) {
    uVar2 = 0x100;
  }
  *(uint *)(param_1 + 0x2a4) = uVar2;
  *(undefined4 *)(param_1 + 0x260) = *(undefined4 *)(param_1 + 0x3964);
  *(uint *)(param_1 + 0x250) = *(uint *)(param_1 + 0x393c) >> 6 & 1;
  *(uint *)(param_1 + 0x254) = (uint)((*(uint *)(param_1 + 0x393c) & 5) != 0);
  uVar2 = *(uint *)(param_1 + 0x38ec);
  *(uint *)(param_1 + 0x2e4) = (uint)((uVar2 & 0x4000400) != 0);
  *(uint *)(param_1 + 0x2e0) = uVar2 >> 0x11 & 1;
  if ((uVar2 & 0x400) != 0) {
    _DAT_0085c814 = 3;
  }
  if ((*(uint *)(param_1 + 0x38ec) & 0x4000000) != 0) {
    _DAT_0085c818 = 3;
  }
  *(uint *)(param_1 + 0x2e8) = *(uint *)(param_1 + 0x3918);
  if ((*(int *)(param_1 + 0x2e4) != 0) && (*(uint *)(param_1 + 0x3918) < 2)) {
    *(undefined4 *)(param_1 + 0x2e4) = 0;
  }
  uVar2 = *(uint *)(param_1 + 0x38d0) >> 0xd & 1;
  *(uint *)(param_1 + 0x2ec) = *(uint *)(param_1 + 0x38d0) >> 0x1a & 1;
  *(uint *)(param_1 + 0x2f0) = uVar2;
  if (uVar2 != 0) {
    *(undefined4 *)(param_1 + 0x2f4) = 0x41000000;
  }
  *(undefined4 *)(param_1 + 0x248) = *(undefined4 *)(param_1 + 0x3968);
  uVar2 = *(uint *)(param_1 + 0x3978);
  *(uint *)(param_1 + 0x24c) = *(uint *)(param_1 + 0x38b8) & 1;
  if (uVar2 < 0xffff0200) {
    if (uVar2 == 0xffff0104) {
      *(undefined4 *)(param_1 + 0x2d4) = 3;
    }
    else if (uVar2 == 0xffff0103) {
      *(undefined4 *)(param_1 + 0x2d4) = 2;
    }
    else if (uVar2 == 0xffff0102) {
      *(undefined4 *)(param_1 + 0x2d4) = 1;
    }
    else if (uVar2 == 0xffff0101) {
      *(undefined4 *)(param_1 + 0x2d4) = 0;
    }
    else {
      *(undefined4 *)(param_1 + 0x2d4) = 0xffffffff;
    }
  }
  else {
    *(undefined4 *)(param_1 + 0x2d4) = 4;
  }
  if (*(uint *)(param_1 + 0x3970) < 0xfffe0200) {
    if (*(uint *)(param_1 + 0x3970) == 0xfffe0101) {
      *(undefined4 *)(param_1 + 0x2d0) = 0;
    }
    else {
      *(undefined4 *)(param_1 + 0x2d0) = 0xffffffff;
    }
  }
  else {
    *(undefined4 *)(param_1 + 0x2d0) = 1;
  }
  *(undefined4 *)(param_1 + 0x2d8) = *(undefined4 *)(param_1 + 0x3974);
  (**(code **)(**(int **)(param_1 + 0x38a8) + 0x24))(*(int **)(param_1 + 0x38a8),local_18);
  (**(code **)(**(int **)(param_1 + 0x38a4) + 0x14))
            (*(int **)(param_1 + 0x38a4),local_18[0],0,local_464);
  if ((((local_3c == 0x10de) && (0x2ff < local_38)) && (local_38 < 0x400)) &&
     (0xc0 < *(uint *)(param_1 + 0x2d8))) {
    *(undefined4 *)(param_1 + 0x2d8) = 0xc0;
  }
  uVar3 = CGxDeviceD3d_CheckTextureFormat(0,0x15);
  *(undefined4 *)(param_1 + 0x3a34) = uVar3;
  puVar6 = (undefined4 *)(param_1 + 0x268);
  do {
    uVar3 = CGxDeviceD3d_CheckTextureFormat(0,*(undefined4 *)((int)&DAT_0080a100 + uVar7));
    *puVar6 = uVar3;
    uVar7 = uVar7 + 4;
    puVar6 = puVar6 + 1;
  } while (uVar7 < 0x24);
  *(uint *)(param_1 + 0x264) = *(uint *)(param_1 + 0x38b8) >> 0x1e & 1;
  uVar3 = CGxDeviceD3d_CheckTextureFormat(1,DAT_0080a104);
  *(undefined4 *)(param_1 + 0x2ac) = uVar3;
  uVar3 = CGxDeviceD3d_CheckTextureFormat(1,DAT_0080a110);
  *(undefined4 *)(param_1 + 0x2b8) = uVar3;
  *(uint *)(param_1 + 0x2f8) = *(uint *)(param_1 + 0x38cc) >> 7 & 1;
  *(uint *)(param_1 + 0x300) = *(uint *)(param_1 + 0x38c4) & 1;
  uVar2 = *(uint *)(param_1 + 0x38e8);
  *(undefined4 *)(param_1 + 0x2fc) = *(undefined4 *)(param_1 + 0x3950);
  *(undefined4 *)(param_1 + 0x28c) = 1;
  *(uint *)(param_1 + 0x290) = uVar2 >> 0xb & 1;
  if (((uVar2 & 0x100) == 0) && ((uVar2 & 2) != 0)) {
    iVar5 = 0;
  }
  else {
    iVar5 = 1;
  }
  *(int *)(param_1 + 0x294) = iVar5;
  *(undefined4 *)(param_1 + 0x298) = 1;
  if ((iVar5 != 0) && (*(uint *)(param_1 + 0x298) = uVar2 >> 8 & 1, local_3c == 0x10de)) {
    *(undefined4 *)(param_1 + 0x298) = 0;
  }
  local_8 = (int *)0x0;
  iVar5 = (**(code **)(**(int **)(param_1 + 0x38a8) + 0x1d8))
                    (*(int **)(param_1 + 0x38a8),9,&local_8);
  *(uint *)(param_1 + 0x304) = (uint)(iVar5 == 0);
  if (local_8 != (int *)0x0) {
    (**(code **)(*local_8 + 8))(local_8);
  }
  *(uint *)(param_1 + 0x308) = (uint)(_DAT_007ff9d8 < *(float *)(param_1 + 0x395c));
  fVar1 = _DAT_007ff9d8;
  *(undefined4 *)(param_1 + 0x30c) = *(undefined4 *)(param_1 + 0x395c);
  if (fVar1 < *(float *)(param_1 + 0x395c)) {
    *(undefined4 *)(param_1 + 0x310) = 1;
    return;
  }
  *(undefined4 *)(param_1 + 0x310) = 0;
  return;
}

