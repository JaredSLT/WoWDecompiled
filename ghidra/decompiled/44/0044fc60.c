
void __fastcall Gaussian_FillDoubles_TakeSpareOrBox(int param_1,uint param_2)

{
  uint uVar1;
  float10 fVar2;
  
  uVar1 = 0;
  if (param_2 != 0) {
    do {
      fVar2 = (float10)Gaussian_TakeSpareOrBoxSample();
      *(double *)(param_1 + uVar1 * 8) = (double)fVar2;
      uVar1 = uVar1 + 1;
    } while (uVar1 < param_2);
  }
  return;
}

