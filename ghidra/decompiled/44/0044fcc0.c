
void __fastcall
Gaussian_FillDoubles_ScaleSpareLoop(int param_1,uint param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6)

{
  uint uVar1;
  float10 fVar2;
  
  uVar1 = 0;
  if (param_2 != 0) {
    do {
      fVar2 = (float10)Gaussian_ScaleSpareOrBoxSample(param_3,param_4,param_5,param_6);
      *(double *)(param_1 + uVar1 * 8) = (double)fVar2;
      uVar1 = uVar1 + 1;
    } while (uVar1 < param_2);
  }
  return;
}

