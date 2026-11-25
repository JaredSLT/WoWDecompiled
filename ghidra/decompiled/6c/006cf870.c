
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall CRT_acos_WriteScaledOffset2(int param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float10 fVar4;
  float10 fVar5;
  float10 fVar6;
  
  fVar2 = *param_2 - DAT_00ce9b78;
  fVar3 = param_2[1] - DAT_00ce9b7c;
  fVar1 = (float)((float10)_DAT_0081159c * (float10)_DAT_00811508);
  fcos((float10)_DAT_0081159c * (float10)_DAT_00811508);
  fVar4 = (float10)CRT_acos_from_st0();
  if ((float10)fVar1 < fVar4) {
    fVar4 = (float10)fVar1;
  }
  fVar4 = ((fVar4 - (float10)(DAT_00811570 * _DAT_00811508)) /
          ((float10)fVar1 - (float10)(DAT_00811570 * _DAT_00811508))) * (float10)_DAT_007ffa24;
  fVar1 = SQRT(fVar3 * fVar3 + fVar2 * fVar2);
  if (fVar1 <= (float)_DAT_00811600) {
    fVar5 = (float10)DAT_007ffd74;
    fVar6 = (float10)DAT_007ffd74;
  }
  else {
    fVar1 = _DAT_007ff9d8 / fVar1;
    fVar5 = (float10)fVar1 * (float10)fVar2;
    fVar6 = (float10)fVar1 * (float10)fVar3;
  }
  *param_3 = (float)((fVar5 * fVar4 + (float10)_DAT_007ffa24) * (float10)*(int *)(param_1 + 0x1c));
  param_3[1] = (float)((fVar6 * fVar4 + (float10)_DAT_007ffa24) * (float10)*(int *)(param_1 + 0x1c))
  ;
  return;
}

