
float10 Gaussian_ScaleSpareOrBoxSample(double param_1,double param_2)

{
  float10 fVar1;
  
  fVar1 = (float10)Gaussian_TakeSpareOrBoxSample();
  return fVar1 * (float10)param_2 + (float10)param_1;
}

