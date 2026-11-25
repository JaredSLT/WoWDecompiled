
uint __thiscall Field1c_EqualEmptyOrCmpN(int param_1,int param_2)

{
  uint uVar1;
  
  if (*(int *)(param_1 + 8) == 0) {
    return (uint)(param_2 == 0);
  }
  uVar1 = Field1c_EqualsViaSStrCmpN(param_2);
  return uVar1;
}

