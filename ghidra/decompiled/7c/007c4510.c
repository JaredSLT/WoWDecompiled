
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall
Lines3d_Params_OrZero_00801360(float *param_1,float *param_2,float *param_3,float *param_4,float *param_5,
            float *param_6)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  
  fVar2 = param_4[2] * param_2[1] - param_2[2] * param_4[1];
  fVar4 = param_2[2] * *param_4 - param_4[2] * *param_2;
  fVar1 = *param_2 * param_4[1] - *param_4 * param_2[1];
  fVar3 = fVar4 * fVar4 + fVar1 * fVar1 + fVar2 * fVar2;
  if (_DAT_00801360 <= ABS(fVar3)) {
    fVar5 = *param_3 - *param_1;
    fVar6 = param_3[1] - param_1[1];
    fVar7 = param_3[2] - param_1[2];
    fVar3 = _DAT_007ff9d8 / fVar3;
    *param_5 = ((((fVar7 * *param_4 * fVar4 +
                  fVar5 * param_4[1] * fVar1 + fVar6 * param_4[2] * fVar2) -
                 fVar7 * param_4[1] * fVar2) - fVar6 * *param_4 * fVar1) -
               fVar5 * param_4[2] * fVar4) * fVar3;
    *param_6 = ((((fVar5 * fVar1 * param_2[1] +
                  fVar7 * *param_2 * fVar4 + fVar6 * param_2[2] * fVar2) -
                 fVar7 * fVar2 * param_2[1]) - fVar6 * *param_2 * fVar1) -
               fVar5 * param_2[2] * fVar4) * fVar3;
    return;
  }
  *param_6 = 0.0;
  *param_5 = 0.0;
  return;
}

