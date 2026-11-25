
int * __thiscall CDataStore_ReadSpan(int *param_1,int *param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  
  *param_2 = 0;
  uVar1 = param_1[5];
  if ((uint)param_1[4] < uVar1 + param_3) {
    param_1[5] = param_1[4] + 1;
    return param_1;
  }
  if ((uVar1 < (uint)param_1[2]) || ((uint)(param_1[3] + param_1[2]) < uVar1 + param_3)) {
    iVar2 = (**(code **)(*param_1 + 8))(uVar1,param_3,param_1 + 1,param_1 + 2,param_1 + 3);
    if (iVar2 == 0) {
      param_1[5] = param_1[4] + 1;
      return param_1;
    }
  }
  *param_2 = (param_1[1] - param_1[2]) + param_1[5];
  param_1[5] = param_1[5] + param_3;
  return param_1;
}

