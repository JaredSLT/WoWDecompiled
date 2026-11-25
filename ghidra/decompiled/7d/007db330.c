
int __fastcall Raster_EndProfile(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint3 uVar4;
  
  iVar1 = *(int *)(param_1 + 0x5c);
  iVar2 = *(int *)(param_1 + 0x2c) - *(int *)(iVar1 + 8);
  iVar3 = iVar2 >> 2;
  if (iVar3 < 0) {
    *(undefined4 *)(param_1 + 0x30) = 99;
    return CONCAT31((int3)(iVar2 >> 10),1);
  }
  if (0 < iVar3) {
    *(int *)(iVar1 + 0x10) = iVar3;
    *(int *)(param_1 + 0x5c) = *(int *)(param_1 + 0x2c);
    *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + 0x20;
    *(undefined4 *)(*(int *)(param_1 + 0x5c) + 0x10) = 0;
    *(undefined4 *)(*(int *)(param_1 + 0x5c) + 8) = *(undefined4 *)(param_1 + 0x2c);
    iVar3 = *(int *)(param_1 + 0x5c);
    *(int *)(iVar1 + 0x1c) = iVar3;
    *(short *)(param_1 + 0x58) = *(short *)(param_1 + 0x58) + 1;
  }
  uVar4 = (uint3)((uint)iVar3 >> 8);
  if (*(uint *)(param_1 + 0x28) <= *(uint *)(param_1 + 0x2c)) {
    *(undefined4 *)(param_1 + 0x30) = 0x62;
    return CONCAT31(uVar4,1);
  }
  *(undefined1 *)(param_1 + 0x5b) = 0;
  return (uint)uVar4 << 8;
}

