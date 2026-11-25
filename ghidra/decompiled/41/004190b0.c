
/* re-data.md: named as code in this sentence */

int * __thiscall TheEightByteReader(int *param_1,undefined4 *param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  
  uVar1 = param_1[5];
  if ((uint)param_1[4] < uVar1 + 8) {
    param_1[5] = param_1[4] + 1;
    return param_1;
  }
  if ((uVar1 < (uint)param_1[2]) || ((uint)(param_1[3] + param_1[2]) < uVar1 + 8)) {
    iVar2 = (**(code **)(*param_1 + 8))(uVar1,8,param_1 + 1,param_1 + 2,param_1 + 3);
    if (iVar2 == 0) {
      param_1[5] = param_1[4] + 1;
      return param_1;
    }
  }
  iVar3 = param_1[1] - param_1[2];
  iVar2 = param_1[5];
  *param_2 = *(undefined4 *)(iVar3 + iVar2);
  param_2[1] = *(undefined4 *)(iVar3 + 4 + iVar2);
  param_1[5] = param_1[5] + 8;
  return param_1;
}

