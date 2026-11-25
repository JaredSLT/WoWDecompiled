
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void QuantizeScaledFloatToByteAndFrac(float param_1,uint param_2,uint *param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  uint uVar3;
  
  fVar1 = (float)param_2;
  fVar2 = _DAT_007ff9d8 / fVar1;
  uVar3 = (uint)(param_1 * fVar1 + _DAT_008029cc) >> 0xe & 0xff;
  *param_3 = uVar3;
  *param_4 = (param_1 - fVar2 * (float)uVar3) * fVar1;
  return;
}

