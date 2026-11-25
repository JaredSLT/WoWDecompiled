
uint __fastcall Raster_NewProfile(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  
  if (*(int *)(param_1 + 0x60) == 0) {
    iVar1 = *(int *)(param_1 + 0x2c);
    *(int *)(param_1 + 0x5c) = iVar1;
    *(int *)(param_1 + 0x60) = iVar1;
    *(int *)(param_1 + 0x2c) = iVar1 + 0x20;
  }
  if (*(uint *)(param_1 + 0x28) <= *(uint *)(param_1 + 0x2c)) {
    *(undefined4 *)(param_1 + 0x30) = 0x62;
    return CONCAT31((int3)(*(uint *)(param_1 + 0x2c) >> 8),1);
  }
  if (param_2 == 1) {
    *(undefined4 *)(*(int *)(param_1 + 0x5c) + 0xc) = 1;
  }
  else {
    if (param_2 + -2 != 0) {
      *(undefined4 *)(param_1 + 0x30) = 0x14;
      return CONCAT31((int3)((uint)(param_2 + -2) >> 8),1);
    }
    *(undefined4 *)(*(int *)(param_1 + 0x5c) + 0xc) = 0xffffffff;
  }
  *(undefined4 *)(*(int *)(param_1 + 0x5c) + 0x14) = 0;
  *(undefined4 *)(*(int *)(param_1 + 0x5c) + 0x10) = 0;
  *(undefined4 *)(*(int *)(param_1 + 0x5c) + 8) = *(undefined4 *)(param_1 + 0x2c);
  *(undefined4 *)(*(int *)(param_1 + 0x5c) + 4) = 0;
  uVar2 = *(uint *)(param_1 + 0x5c);
  *(undefined4 *)(uVar2 + 0x1c) = 0;
  if (*(int *)(param_1 + 100) == 0) {
    uVar2 = *(uint *)(param_1 + 0x5c);
    *(uint *)(param_1 + 100) = uVar2;
  }
  *(int *)(param_1 + 0x68) = param_2;
  *(undefined1 *)(param_1 + 0x5a) = 1;
  *(undefined1 *)(param_1 + 0x5b) = 0;
  return uVar2 & 0xffffff00;
}

