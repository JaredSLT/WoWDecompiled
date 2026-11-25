
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 SignedDAT_00876360_OrZero_Store2AtEbp90(void)

{
  int iVar1;
  char extraout_CL;
  char extraout_CH;
  int unaff_EBP;
  float10 fVar2;
  
  iVar1 = ClassifyST0_IntegerAndDAT_00876392();
  if (extraout_CL == '\0') {
    fVar2 = (float10)0;
    if ((iVar1 == 1) && (extraout_CH != '\0')) {
      fVar2 = -fVar2;
    }
  }
  else {
    *(undefined1 *)(unaff_EBP + -0x90) = 2;
    fVar2 = _DAT_00876360;
    if ((iVar1 == 1) && (extraout_CH != '\0')) {
      fVar2 = -_DAT_00876360;
    }
  }
  return fVar2;
}

