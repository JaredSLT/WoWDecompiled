
int * __thiscall CDataStore_WriteTwoDwordsAtAbs_Plus8(int *param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  if ((param_2 < (uint)param_1[2]) || ((uint)(param_1[3] + param_1[2]) < param_2 + 8)) {
    (**(code **)(*param_1 + 0xc))(param_2,8,param_1 + 1,param_1 + 2,param_1 + 3,0,0);
  }
  iVar1 = param_1[1] - param_1[2];
  *(undefined4 *)(iVar1 + param_2) = param_3;
  *(undefined4 *)(iVar1 + 4 + param_2) = param_4;
  return param_1;
}

