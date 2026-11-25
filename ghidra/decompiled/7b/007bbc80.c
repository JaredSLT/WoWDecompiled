
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall Vec3_FlatnessAndAxisAzimuth(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = Vec3_LargestAbsAxis();
  iVar4 = Vec3_SmallestAbsAxis();
  fVar1 = param_1[iVar3];
  param_2[2] = fVar1;
  fVar2 = DAT_007ffd74;
  if (fVar1 != DAT_007ffd74) {
    fVar2 = (param_1[iVar3] - param_1[iVar4]) / param_1[iVar3];
  }
  param_2[1] = fVar2;
  if (fVar2 == DAT_007ffd74) {
    *param_2 = -1.0;
    return;
  }
  fVar1 = param_1[iVar3] - param_1[iVar4];
  if (iVar3 == 0) {
    fVar1 = (param_1[1] - param_1[2]) / fVar1;
  }
  else if (iVar3 == 1) {
    fVar1 = (param_1[2] - *param_1) / fVar1 + _DAT_00801628;
  }
  else {
    if (iVar3 != 2) goto LAB_007bbd0e;
    fVar1 = (*param_1 - param_1[1]) / fVar1 + _DAT_0080306c;
  }
  *param_2 = fVar1;
LAB_007bbd0e:
  *param_2 = *param_2 * _DAT_00808ff4;
  if (*param_2 < DAT_007ffd74) {
    *param_2 = *param_2 + _DAT_0081d950;
  }
  return;
}

