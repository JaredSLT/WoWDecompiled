
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall Collide_UnitCubeOutcode(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  
  fVar1 = _DAT_007ff9d8;
  *param_1 = *param_2;
  param_1[1] = fVar1 - *param_2;
  fVar1 = _DAT_007ff9d8;
  param_1[2] = param_2[1];
  param_1[3] = fVar1 - param_2[1];
  fVar2 = _DAT_007ff9d8;
  fVar1 = param_2[2];
  param_1[4] = fVar1;
  param_1[5] = fVar2 - param_2[2];
  param_1[6] = (float)(((uint)fVar1 >> 4 & 0x8000000) + ((uint)param_1[1] >> 1 & 0x40000000) +
                       ((uint)param_1[3] >> 3 & 0x10000000) + ((uint)param_1[5] >> 5 & 0x4000000) +
                       ((uint)param_1[2] >> 2 & 0x20000000) + ((uint)*param_1 & 0x80000000));
  return;
}

