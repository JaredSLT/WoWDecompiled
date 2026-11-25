
int * __thiscall CDataStore_AppendU16_Field4Plus2(int *param_1,undefined2 param_2)

{
  uint uVar1;
  
  uVar1 = param_1[4];
  if ((uVar1 < (uint)param_1[2]) || ((uint)(param_1[3] + param_1[2]) < uVar1 + 2)) {
    (**(code **)(*param_1 + 0xc))(uVar1,2,param_1 + 1,param_1 + 2,param_1 + 3,0,0);
  }
  *(undefined2 *)((param_1[1] - param_1[2]) + param_1[4]) = param_2;
  param_1[4] = param_1[4] + 2;
  return param_1;
}

