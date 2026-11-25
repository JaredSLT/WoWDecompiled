
void __thiscall CSimpleFrame_SetStrataC0(int param_1,int param_2)

{
  uint uVar1;
  
  if (param_2 != *(int *)(param_1 + 0xc0)) {
    if (*(int *)(param_1 + 0xd4) != 0) {
      CSimpleTop_UnlinkStrataAndInputs(param_1,1);
    }
    *(int *)(param_1 + 0xc0) = param_2;
    if (*(int *)(param_1 + 0xd4) != 0) {
      CSimpleTop_LinkStrataFrame(param_1,1);
    }
    uVar1 = *(uint *)(param_1 + 0x300);
    if (((uVar1 & 1) != 0) || (uVar1 == 0)) {
      uVar1 = 0;
    }
    for (; ((uVar1 & 1) == 0 && (uVar1 != 0)); uVar1 = *(uint *)(uVar1 + 4)) {
      CSimpleFrame_SetStrataC0(param_2);
    }
  }
  return;
}

