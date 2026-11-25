
bool __thiscall Field1c_EqualsViaSStrCmpN(int param_1,int param_2)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x1c) == 0) {
    return param_2 == 0;
  }
  if (param_2 == 0) {
    return false;
  }
  iVar1 = SStr_CmpN(param_2,*(int *)(param_1 + 0x1c),0x7fffffff);
  return iVar1 == 0;
}

