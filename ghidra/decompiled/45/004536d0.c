
void __thiscall
TaxiArc_HornerAccumFourPoints(int param_1,int param_2,undefined4 param_3,undefined4 param_4,float *param_5)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  float10 fVar6;
  
  *param_5 = 0.0;
  param_5[1] = 0.0;
  param_5[2] = 0.0;
  param_2 = param_2 * 0xc;
  iVar5 = 4;
  do {
    fVar6 = (float10)HornerEvalFloatPolynomial(param_3);
    pfVar1 = (float *)(*(int *)(param_1 + 0x10) + param_2);
    iVar4 = *(int *)(param_1 + 0x10) + param_2;
    param_2 = param_2 + 0xc;
    fVar2 = *(float *)(iVar4 + 4);
    iVar5 = iVar5 + -1;
    fVar3 = *(float *)(iVar4 + 8);
    *param_5 = (float)(fVar6 * (float10)*pfVar1 + (float10)*param_5);
    param_5[1] = (float)(fVar6 * (float10)fVar2) + param_5[1];
    param_5[2] = (float)(fVar6 * (float10)fVar3) + param_5[2];
  } while (iVar5 != 0);
  return;
}

