
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall Segment6_StoreClampedClosestT(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float local_14;
  float local_10;
  float local_c;
  
  fVar1 = *param_2;
  fVar2 = *param_1;
  fVar3 = param_2[1];
  fVar4 = param_1[1];
  fVar5 = param_2[2];
  fVar6 = param_1[2];
  C3Vector_StoreXYZ(param_1[3] - *param_1,param_1[4] - param_1[1],param_1[5] - param_1[2]);
  fVar1 = (fVar1 - fVar2) * local_14 + local_10 * (fVar3 - fVar4) + local_c * (fVar5 - fVar6);
  fVar2 = DAT_007ffd74;
  if ((fVar1 < DAT_007ffd74 == (fVar1 == DAT_007ffd74)) &&
     (fVar3 = local_14 * local_14 + local_10 * local_10 + local_c * local_c, fVar2 = _DAT_007ff9d8,
     fVar1 <= fVar3)) {
    fVar2 = fVar1 / fVar3;
  }
  if (param_3 != (float *)0x0) {
    *param_3 = fVar2;
  }
  return;
}

