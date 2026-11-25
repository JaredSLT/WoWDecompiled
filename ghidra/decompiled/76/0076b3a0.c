
int __thiscall CSimpleFrame_CallLayerRegion28(int param_1,undefined4 param_2,int param_3)

{
  uint uVar1;
  
  if (*(int *)(param_1 + 0x198 + param_3 * 4) != 0) {
    uVar1 = *(uint *)(param_1 + 0x1c4 + param_3 * 0xc);
    param_3 = param_1 + 0x1c0 + param_3 * 0xc;
    if (((uVar1 & 1) != 0) || (uVar1 == 0)) {
      uVar1 = 0;
    }
    for (; ((uVar1 & 1) == 0 && (uVar1 != 0)); uVar1 = *(uint *)(uVar1 + 4)) {
      param_3 = (**(code **)(**(int **)(uVar1 + 8) + 0x28))(param_2);
    }
  }
  return param_3;
}

