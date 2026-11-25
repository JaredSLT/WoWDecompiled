
/* re-world.md: The affine wrapper */

float10 TheAffineWrapper(float param_1,float param_2)

{
  float10 fVar1;
  
  fVar1 = (float10)TheF32Gaussian();
  return fVar1 * (float10)param_2 + (float10)param_1;
}

