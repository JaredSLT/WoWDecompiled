
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall Quat_Slerp_StoreFourArgs(float *param_1,float *param_2,float param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float10 fVar6;
  float10 fVar7;
  float10 fVar8;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_8;
  
  local_8 = 1.0;
  fVar7 = (float10)param_4[3] * (float10)param_2[3] +
          (float10)*param_2 * (float10)*param_4 +
          (float10)param_2[1] * (float10)param_4[1] + (float10)param_2[2] * (float10)param_4[2];
  if (fVar7 < (float10)DAT_007ffd74) {
    local_8 = -1.0;
    fVar7 = -fVar7;
  }
  fVar6 = SQRT(ABS((float10)_DAT_007ff9d8 - fVar7 * fVar7));
  fVar1 = (float)fVar6;
  if (ABS(fVar6) < (float10)_DAT_0081d9a0) {
    *param_1 = *param_2;
    param_1[1] = param_2[1];
    param_1[2] = param_2[2];
    param_1[3] = param_2[3];
    return;
  }
  fVar8 = (float10)fpatan((float10)fVar1,fVar7);
  fVar7 = (float10)_DAT_007ff9d8 / (float10)fVar1;
  fVar6 = (float10)fsin(((float10)_DAT_007ff9d8 - (float10)param_3) * fVar8);
  fVar1 = (float)(fVar6 * fVar7);
  fVar6 = (float10)fsin(fVar8 * (float10)param_3);
  fVar7 = fVar6 * fVar7 * (float10)local_8;
  fVar2 = *param_4;
  fVar3 = param_4[1];
  fVar4 = param_4[2];
  fVar5 = param_4[3];
  StoreFourArgsIntoThis(fVar1 * *param_2,fVar1 * param_2[1],fVar1 * param_2[2],fVar1 * param_2[3]);
  *param_1 = (float)(fVar7 * (float10)fVar2) + local_38;
  param_1[1] = local_34 + (float)(fVar7 * (float10)fVar3);
  param_1[2] = local_30 + (float)(fVar7 * (float10)fVar4);
  param_1[3] = local_2c + (float)(fVar7 * (float10)fVar5);
  return;
}

