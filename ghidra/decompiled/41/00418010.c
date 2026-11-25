
int * __thiscall CDataStore_AppendByte_Field4Plus1(int *param_1,undefined1 param_2)

{
  uint uVar1;
  
  uVar1 = param_1[4];
  if ((uVar1 < (uint)param_1[2]) || ((uint)(param_1[3] + param_1[2]) < uVar1 + 1)) {
    (**(code **)(*param_1 + 0xc))(uVar1,1,param_1 + 1,param_1 + 2,param_1 + 3,0,0);
  }
  *(undefined1 *)((param_1[1] - param_1[2]) + param_1[4]) = param_2;
  param_1[4] = param_1[4] + 1;
  return param_1;
}

