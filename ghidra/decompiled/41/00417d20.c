
int * __thiscall CDataStore_WriteU16AtAbs_Plus2(int *param_1,uint param_2,undefined2 param_3)

{
  if ((param_2 < (uint)param_1[2]) || ((uint)(param_1[3] + param_1[2]) < param_2 + 2)) {
    (**(code **)(*param_1 + 0xc))(param_2,2,param_1 + 1,param_1 + 2,param_1 + 3,0,0);
  }
  *(undefined2 *)((param_1[1] - param_1[2]) + param_2) = param_3;
  return param_1;
}

