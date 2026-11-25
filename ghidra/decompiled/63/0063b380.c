
uint __fastcall GxFormat_StepDown(int param_1)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = *(uint *)(param_1 + 0x1c);
  if (1 < uVar1) {
    uVar1 = uVar1 - 2;
    if (uVar1 < 2) {
      uVar1 = 1;
    }
    *(uint *)(param_1 + 0x1c) = uVar1;
    return CONCAT31((int3)(uVar1 >> 8),1);
  }
  if (0 < *(int *)(param_1 + 0x24)) {
    if (4 < *(int *)(param_1 + 0xc)) {
      iVar2 = *(int *)(param_1 + 0xc) + -1;
      *(int *)(param_1 + 0xc) = iVar2;
      return CONCAT31((int3)((uint)iVar2 >> 8),1);
    }
    iVar2 = *(int *)(param_1 + 0x24) + -1;
    *(int *)(param_1 + 0x24) = iVar2;
    *(uint *)(param_1 + 0xc) = (-(uint)(iVar2 != 0) & 3) + 4;
    return 1;
  }
  return uVar1 & 0xffffff00;
}

