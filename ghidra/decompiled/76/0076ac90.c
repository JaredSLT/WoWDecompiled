
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall CSimpleFrame_ApplyScaleProduct(int param_1,undefined4 param_2)

{
  float fVar1;
  uint uVar2;
  
  fVar1 = *(float *)(param_1 + 0xbc) * *(float *)(param_1 + 0xb8);
  if ((char)param_2 == '\0') {
    if (ABS(fVar1 - *(float *)(param_1 + 0x7c)) < _DAT_008029d4) {
      return 0;
    }
  }
  CLayoutFrame_SetScaleField58(fVar1,param_2);
  uVar2 = *(uint *)(param_1 + 0x1b8);
  if (((uVar2 & 1) != 0) || (uVar2 == 0)) {
    uVar2 = 0;
  }
  for (; ((uVar2 & 1) == 0 && (uVar2 != 0)); uVar2 = *(uint *)(uVar2 + 4)) {
    (**(code **)(*(int *)(*(int *)(uVar2 + 8) + 0x24) + 0x10))(fVar1,param_2);
  }
  uVar2 = *(uint *)(param_1 + 0x300);
  if (((uVar2 & 1) != 0) || (uVar2 == 0)) {
    uVar2 = 0;
  }
  for (; ((uVar2 & 1) == 0 && (uVar2 != 0)); uVar2 = *(uint *)(uVar2 + 4)) {
    CSimpleFrame_SetInheritedScale(fVar1,param_2);
  }
  return 1;
}

