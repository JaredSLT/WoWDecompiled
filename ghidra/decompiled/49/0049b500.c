
undefined4 __thiscall
WdbWrite_EnsureWindowOrVfunc(int *param_1,uint param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  
  if ((param_2 < (uint)param_1[2]) || ((uint)(param_1[3] + param_1[2]) < param_2 + param_3)) {
    iVar1 = (**(code **)(*param_1 + 0xc))
                      (param_2,param_3,param_1 + 1,param_1 + 2,param_1 + 3,param_4,param_5);
    if (iVar1 == 0) {
      return 0;
    }
  }
  return 1;
}

