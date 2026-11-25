
void __thiscall
HornerBlend4Vec3_LoadThenEval(int param_1,int param_2,undefined4 param_3,undefined4 param_4,float *param_5)

{
  float fVar1;
  float fVar2;
  float *pfVar3;
  float10 fVar4;
  
  *param_5 = 0.0;
  param_5[1] = 0.0;
  param_5[2] = 0.0;
  param_2 = param_2 * 0xc;
  param_4 = 4;
  do {
    pfVar3 = (float *)(*(int *)(param_1 + 0x10) + param_2);
    fVar4 = (float10)HornerEvalFloatPolynomial(param_3);
    fVar1 = pfVar3[1];
    param_2 = param_2 + 0xc;
    param_4 = param_4 + -1;
    fVar2 = pfVar3[2];
    *param_5 = (float)(fVar4 * (float10)*pfVar3 + (float10)*param_5);
    param_5[1] = (float)(fVar4 * (float10)fVar1) + param_5[1];
    param_5[2] = (float)(fVar4 * (float10)fVar2) + param_5[2];
  } while (param_4 != 0);
  return;
}

