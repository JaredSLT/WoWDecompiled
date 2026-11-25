
undefined4 __thiscall ListAt24_Return1_IfNode8Matches(int param_1,int param_2)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 0x24);
  if (((uVar1 & 1) != 0) || (uVar1 == 0)) {
    uVar1 = 0;
  }
  for (; ((uVar1 & 1) == 0 && (uVar1 != 0)); uVar1 = *(uint *)(uVar1 + 4)) {
    if (*(int *)(uVar1 + 8) == param_2) {
      return 1;
    }
  }
  return 0;
}

