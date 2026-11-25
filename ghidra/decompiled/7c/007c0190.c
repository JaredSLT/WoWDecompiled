
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall Quat_FromMat3Trace(float *param_1,float *param_2)

{
  int iVar1;
  int iVar2;
  float fVar3;
  uint uVar4;
  
  fVar3 = param_2[4] + *param_2 + param_2[8];
  if (DAT_007ffd74 < fVar3) {
    fVar3 = SQRT(fVar3 + _DAT_007ff9d8);
    param_1[3] = _DAT_007ffa24 * fVar3;
    fVar3 = _DAT_007ffa24 / fVar3;
    *param_1 = (param_2[7] - param_2[5]) * fVar3;
    param_1[1] = (param_2[2] - param_2[6]) * fVar3;
    param_1[2] = (param_2[3] - param_2[1]) * fVar3;
    return;
  }
  uVar4 = (uint)(*param_2 < param_2[4]);
  if (param_2[uVar4 * 4] < param_2[8]) {
    uVar4 = 2;
  }
  iVar1 = *(int *)(&DAT_0081d994 + uVar4 * 4);
  iVar2 = *(int *)(&DAT_0081d994 + iVar1 * 4);
  fVar3 = SQRT(((param_2[uVar4 * 4] - param_2[iVar1 * 4]) - param_2[iVar2 * 4]) + _DAT_007ff9d8);
  param_1[uVar4] = _DAT_007ffa24 * fVar3;
  fVar3 = _DAT_007ffa24 / fVar3;
  param_1[3] = (param_2[iVar2 * 3 + iVar1] - param_2[iVar1 * 3 + iVar2]) * fVar3;
  param_1[iVar1] = (param_2[uVar4 * 3 + iVar1] + param_2[iVar1 * 3 + uVar4]) * fVar3;
  param_1[iVar2] = (param_2[uVar4 * 3 + iVar2] + param_2[iVar2 * 3 + uVar4]) * fVar3;
  return;
}

