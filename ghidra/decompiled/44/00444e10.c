
undefined4 __thiscall Profile_CStringEqualOrCmp(int *param_1,int param_2)

{
  int iVar1;
  
  if (*param_1 != param_2) {
    iVar1 = SStr_CmpNI(*param_1,param_2,0x7fffffff);
    if (iVar1 != 0) {
      return 0;
    }
  }
  return 1;
}

