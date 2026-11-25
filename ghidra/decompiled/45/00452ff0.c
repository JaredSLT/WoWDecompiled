
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 __thiscall
Perlin3_FiveScaledCallsSum(float *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  float10 fVar1;
  float10 fVar2;
  float10 fVar3;
  float10 fVar4;
  float10 fVar5;
  float10 fVar6;
  float10 fVar7;
  float10 fVar8;
  float10 fVar9;
  
  fVar5 = (float10)Perlin3_Store3_Nibble00802800(param_2,param_3,param_4,param_5,param_6,param_7);
  fVar6 = (float10)Perlin3_Store3_Nibble00802800((double)CONCAT44(param_3,param_2) +
                                (double)CONCAT44(param_3,param_2),
                                (double)CONCAT44(param_5,param_4) +
                                (double)CONCAT44(param_5,param_4),
                                (double)CONCAT44(param_7,param_6) +
                                (double)CONCAT44(param_7,param_6));
  fVar1 = (float10)_DAT_007ffa24;
  *param_1 = *param_1 + 0.0;
  param_1[1] = param_1[1] + 0.0;
  param_1[2] = param_1[2] + 0.0;
  fVar7 = (float10)Perlin3_Store3_Nibble00802800((double)CONCAT44(param_3,param_2) * _DAT_008029b8,
                                (double)CONCAT44(param_5,param_4) * _DAT_008029b8,
                                (double)CONCAT44(param_7,param_6) * _DAT_008029b8);
  fVar2 = (float10)_DAT_008029b0;
  *param_1 = *param_1 + 0.0;
  param_1[1] = param_1[1] + 0.0;
  param_1[2] = param_1[2] + 0.0;
  fVar8 = (float10)Perlin3_Store3_Nibble00802800((double)CONCAT44(param_3,param_2) * _DAT_008029a8,
                                (double)CONCAT44(param_5,param_4) * _DAT_008029a8,
                                (double)CONCAT44(param_7,param_6) * _DAT_008029a8);
  fVar3 = (float10)_DAT_00802978;
  *param_1 = *param_1 + 0.0;
  param_1[1] = param_1[1] + 0.0;
  param_1[2] = param_1[2] + 0.0;
  fVar9 = (float10)Perlin3_Store3_Nibble00802800((double)CONCAT44(param_3,param_2) * _DAT_008029a0,
                                (double)CONCAT44(param_5,param_4) * _DAT_008029a0,
                                (double)CONCAT44(param_7,param_6) * _DAT_008029a0);
  fVar4 = (float10)_DAT_00802998;
  *param_1 = *param_1 + 0.0;
  param_1[1] = param_1[1] + 0.0;
  param_1[2] = param_1[2] + 0.0;
  return (fVar9 * fVar4 +
         (float10)(float)(fVar8 * fVar3 +
                         (float10)(float)(fVar7 * fVar2 +
                                         (float10)(float)(fVar6 * fVar1 + (float10)(float)fVar5))))
         * (float10)_DAT_00802994;
}

