
void __thiscall ClampStoreField36cSetFlag4(int param_1,int param_2)

{
  if (param_2 < 0) {
    param_2 = 0;
  }
  else if (*(int *)(param_1 + 0x338) < param_2) {
    param_2 = *(int *)(param_1 + 0x338);
  }
  *(int *)(param_1 + 0x36c) = param_2;
  *(uint *)(param_1 + 0x31c) = *(uint *)(param_1 + 0x31c) | 4;
  return;
}

