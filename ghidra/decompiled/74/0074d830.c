
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 D3DX_ClampUnitRatio_DAT_007ff9d8(float param_1,float param_2)

{
  float fVar1;
  float10 fVar2;
  float10 fVar3;
  float10 fVar4;
  
  if ((float)PTR_s_to_open_console_device_007ffff0_0x10_00818870 <= param_1) {
    fVar2 = (float10)1 - (float10)param_1 * (float10)param_1;
    fVar3 = ABS((float10)param_2 * (float10)param_2 - fVar2);
    fVar4 = SQRT(fVar3) * (float10)param_1;
    fVar1 = (float)((float10)(float)fVar3 + (float10)param_1 * (float10)param_1);
    fVar2 = (fVar4 - fVar2) / (fVar4 + fVar2);
    fVar2 = (fVar2 * fVar2 + (float10)_DAT_007ff9d8) *
            ((((float10)fVar1 - (float10)(float)(fVar4 + fVar4)) * (float10)_DAT_007ffa24) /
            ((float10)fVar1 + (float10)(float)(fVar4 + fVar4)));
    if (fVar2 <= (float10)1) {
      if (fVar2 < (float10)0) {
        fVar2 = (float10)0;
      }
    }
    else {
      fVar2 = (float10)1;
    }
  }
  else {
    fVar2 = (float10)_DAT_007ff9d8;
  }
  return fVar2;
}

