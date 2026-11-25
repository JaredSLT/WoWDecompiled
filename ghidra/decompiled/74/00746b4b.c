
float10 RatioST0_OrNegOnePlus_BH(void)

{
  char unaff_BH;
  float10 in_ST0;
  float10 fVar1;
  float10 fVar2;
  
  fVar2 = (float10)1;
  fVar1 = in_ST0;
  if (unaff_BH == '\0') {
    fVar1 = -((float10)1 + in_ST0);
    fVar2 = in_ST0;
  }
  return fVar2 / fVar1;
}

