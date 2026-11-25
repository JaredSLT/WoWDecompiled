
float10 F2xm1_OrRatio_FscaleOnePlus_UnlessDL40(void)

{
  byte extraout_DL;
  byte extraout_DL_00;
  byte bVar1;
  int unaff_EBP;
  float10 fVar2;
  unkbyte10 extraout_ST1;
  unkbyte10 Var3;
  unkbyte10 in_ST2;
  
  fVar2 = (float10)F2xm1AbsFrac_CmpDAT_0087637e();
  bVar1 = extraout_DL;
  Var3 = extraout_ST1;
  if ((*(byte *)(unaff_EBP + -0x9f) & 1) != 0) {
    Var3 = in_ST2;
    fVar2 = (float10)RatioST0_OrNegOnePlus_BH();
    bVar1 = extraout_DL_00;
  }
  if ((bVar1 & 0x40) == 0) {
    fVar2 = (float10)fscale((float10)1 + fVar2,Var3);
  }
  return fVar2;
}

