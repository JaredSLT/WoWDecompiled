
float10 Crt_powhlp_ReturnIfClassified(void)

{
  int iVar1;
  int unaff_EBP;
  float10 in_ST0;
  float10 in_ST1;
  double adStack_78 [2];
  undefined4 uStack_64;
  
  uStack_64 = 0x744a75;
  iVar1 = Crt_powhlp_ClassifyInf((double)in_ST1,(double)in_ST0,adStack_78);
  if (iVar1 != 0) {
    *(undefined1 *)(unaff_EBP + -0x90) = 1;
    return (float10)adStack_78[0];
  }
  return (float10)adStack_78[0];
}

