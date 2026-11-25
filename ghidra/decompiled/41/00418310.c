
int * __thiscall CDataStore_AppendTwoDwords_Field4Plus8(int *param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  
  uVar1 = param_1[4];
  if ((uVar1 < (uint)param_1[2]) || ((uint)(param_1[3] + param_1[2]) < uVar1 + 8)) {
    (**(code **)(*param_1 + 0xc))(uVar1,8,param_1 + 1,param_1 + 2,param_1 + 3,0,0);
  }
  iVar2 = param_1[4];
  iVar3 = param_1[1] - param_1[2];
  *(undefined4 *)(iVar3 + iVar2) = param_2;
  *(undefined4 *)(iVar3 + 4 + iVar2) = param_3;
  param_1[4] = param_1[4] + 8;
  return param_1;
}

