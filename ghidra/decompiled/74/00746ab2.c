
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

unkbyte10 Crt_LogFscaleNeg1_OrDAT_00876360(void)

{
  char unaff_BL;
  int unaff_EBP;
  unkbyte10 Var1;
  
  *(undefined1 *)(unaff_EBP + -0x90) = 0xff;
  F2xm1_OrRatio_FscaleOnePlus_UnlessDL40();
  if (unaff_BL != '\0') {
    Var1 = RatioST0_AddST1_OrPlusTwoIfBH0();
    Var1 = fscale(Var1,-(float10)1);
    return Var1;
  }
  Var1 = _DAT_00876360;
  *(undefined1 *)(unaff_EBP + -0x90) = 3;
  return Var1;
}

