
float10 RatioST0_AddST1_OrPlusTwoIfBH0(void)

{
  char unaff_BH;
  float10 fVar1;
  float10 extraout_ST1;
  
  fVar1 = (float10)RatioST0_OrNegOnePlus_BH();
  fVar1 = fVar1 + extraout_ST1;
  if (unaff_BH == '\0') {
    fVar1 = (float10)1 + fVar1 + (float10)1;
  }
  return fVar1;
}

