
void __thiscall
SampleCumulativeSpanIndexAndFrac(int param_1,float param_2,undefined4 param_3,int param_4,uint *param_5,float *param_6)

{
  uint uVar1;
  float fVar2;
  float fVar3;
  
  if (param_4 == 1) {
    *param_5 = 0;
    *param_6 = param_2;
    return;
  }
  fVar2 = *(float *)(param_1 + 4) * param_2;
  param_2 = 0.0;
  *param_5 = 0;
  if (param_4 != 1) {
    do {
      fVar3 = *(float *)(*(int *)(param_1 + 0x20) + *param_5 * 4) + param_2;
      if (fVar2 < fVar3) break;
      uVar1 = *param_5 + 1;
      *param_5 = uVar1;
      param_2 = fVar3;
    } while (uVar1 < param_4 - 1U);
  }
  *param_6 = (fVar2 - param_2) / *(float *)(*(int *)(param_1 + 0x20) + *param_5 * 4);
  return;
}

