
float10 __fastcall HornerEvalFloatPolynomial(uint param_1,float *param_2,float param_3)

{
  uint uVar1;
  uint uVar2;
  float10 fVar3;
  
  fVar3 = (float10)*param_2;
  uVar1 = 1;
  if (param_1 != 0) {
    do {
      uVar2 = uVar1 + 1;
      fVar3 = fVar3 * (float10)param_3 + (float10)param_2[uVar1];
      uVar1 = uVar2;
    } while (uVar2 <= param_1);
  }
  return fVar3;
}

