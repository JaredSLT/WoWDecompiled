
float10 Crt_LogHalfScale_Or449d1(void)

{
  char extraout_CL;
  char unaff_BL;
  int unaff_EBP;
  float10 fVar1;
  float10 extraout_ST1;
  
  *(undefined1 *)(unaff_EBP + -0x90) = 0xff;
  F2xm1_OrRatio_FscaleOnePlus_UnlessDL40();
  if (unaff_BL != '\0') {
    fVar1 = (float10)RatioST0_OrNegOnePlus_BH();
    fVar1 = (float10)fscale(extraout_ST1 - fVar1,-(float10)1);
    return fVar1;
  }
  fVar1 = (float10)ReturnDAT_00876360_Store3AtSlot90();
  if (extraout_CL != '\0') {
    fVar1 = -fVar1;
  }
  return fVar1;
}

