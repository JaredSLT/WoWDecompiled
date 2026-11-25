
undefined4 __thiscall Field1c_SameOrEqualsViaSStrCmpN(int param_1,int param_2)

{
  undefined4 uVar1;
  
  if (param_2 == param_1) {
    return 1;
  }
  uVar1 = Field1c_EqualsViaSStrCmpN(*(undefined4 *)(param_2 + 0x1c));
  return uVar1;
}

