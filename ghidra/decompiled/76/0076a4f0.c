
void __thiscall CSimpleFrame_SetLevelC4(int param_1,int param_2,int param_3)

{
  uint uVar1;
  
  if (param_2 < 0) {
    param_2 = 0;
  }
  if (param_2 != *(int *)(param_1 + 0xc4)) {
    param_2 = param_2 - *(int *)(param_1 + 0xc4);
    if (*(int *)(param_1 + 0xd4) != 0) {
      CSimpleTop_UnlinkStrataAndInputs(param_1,1);
    }
    *(int *)(param_1 + 0xc4) = *(int *)(param_1 + 0xc4) + param_2;
    if (*(int *)(param_1 + 0xd4) != 0) {
      CSimpleTop_LinkStrataFrame(param_1,1);
    }
    if (param_3 != 0) {
      uVar1 = *(uint *)(param_1 + 0x300);
      if (((uVar1 & 1) != 0) || (uVar1 == 0)) {
        uVar1 = 0;
      }
      for (; ((uVar1 & 1) == 0 && (uVar1 != 0)); uVar1 = *(uint *)(uVar1 + 4)) {
        if (*(int *)(*(int *)(uVar1 + 8) + 0xc0) == *(int *)(param_1 + 0xc0)) {
          CSimpleFrame_SetLevelC4(*(int *)(*(int *)(uVar1 + 8) + 0xc4) + param_2,1);
        }
      }
    }
  }
  return;
}

