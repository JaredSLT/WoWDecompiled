
/* re-data.md: size stated next to this address */

int * __thiscall CDataStore_ReadU32_ObjectUpdate(int *param_1,undefined4 *param_2)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = param_1[5];
  if ((uint)param_1[4] < uVar1 + 4) {
    param_1[5] = param_1[4] + 1;
    return param_1;
  }
  if ((uVar1 < (uint)param_1[2]) || ((uint)(param_1[3] + param_1[2]) < uVar1 + 4)) {
    iVar2 = (**(code **)(*param_1 + 8))(uVar1,4,param_1 + 1,param_1 + 2,param_1 + 3);
    if (iVar2 == 0) {
      param_1[5] = param_1[4] + 1;
      return param_1;
    }
  }
  *param_2 = *(undefined4 *)((param_1[1] - param_1[2]) + param_1[5]);
  param_1[5] = param_1[5] + 4;
  return param_1;
}

