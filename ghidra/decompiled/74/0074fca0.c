
undefined4 ExceptionList_ZeroEbp50UnwindReturnZero(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -0x50) = 0;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  ExceptionList = *(void **)(unaff_EBP + -0x10);
  return *(undefined4 *)(unaff_EBP + -0x50);
}

