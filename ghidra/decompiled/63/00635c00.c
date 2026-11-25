
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall
Unit_C_ClampPitchScaleToLimit(int param_1,float *param_2,float *param_3,float *param_4,float param_5,float param_6,
            float param_7,int param_8,float *param_9)

{
  float fVar1;
  float10 fVar2;
  float10 fVar3;
  
  if (((param_8 != 0) && (param_7 < _DAT_0080dffc != (param_7 == _DAT_0080dffc))) &&
     (_DAT_008029d4 <= ABS(param_9[2] * param_9[2] + param_9[1] * param_9[1] + *param_9 * *param_9))
     ) {
    param_5 = -*param_9;
    param_6 = -param_9[1];
    param_7 = -param_9[2];
  }
  fVar1 = (-param_5 * *param_3 + -param_6 * param_3[1] + -param_7 * param_3[2]) * *param_4;
  if (ABS(param_7) < _DAT_008029d4) {
    param_9 = (float *)0xff7fffff;
    if (DAT_007ffd74 <= fVar1) {
      param_9 = (float *)0x7f7fffff;
    }
  }
  else {
    param_9 = (float *)(fVar1 / param_7);
  }
  if (((*(uint *)(param_1 + 0x40) & 0x4000000) == 0) || (DAT_007ffd74 <= (float)param_9)) {
    fVar2 = (float10)Unit_C_PitchLimitOrFieldB8();
    if ((float10)(float)param_9 <= fVar2) {
      fVar2 = (float10)Unit_C_PitchLimitOrFieldB8();
      if (-fVar2 <= (float10)(float)param_9) {
        fVar2 = (float10)(float)param_9;
      }
      else {
        fVar2 = (float10)Unit_C_PitchLimitOrFieldB8();
        *param_4 = (float)-((fVar2 / (float10)(float)param_9) * (float10)*param_4);
        fVar2 = (float10)Unit_C_PitchLimitOrFieldB8();
        fVar2 = -fVar2;
      }
    }
    else {
      fVar2 = (float10)Unit_C_PitchLimitOrFieldB8();
      *param_4 = (float)((fVar2 / (float10)(float)param_9) * (float10)*param_4);
      fVar2 = (float10)Unit_C_PitchLimitOrFieldB8();
    }
  }
  else {
    *param_4 = 0.0;
    fVar2 = (float10)Unit_C_PitchLimitOrFieldB8();
  }
  fVar3 = (float10)DAT_007ffd74;
  *param_2 = (float)(fVar3 * fVar2);
  param_2[1] = (float)(fVar3 * fVar2);
  param_2[2] = (float)fVar2;
  return;
}

