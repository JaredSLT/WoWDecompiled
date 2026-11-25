
bool ExceptionList_ReturnEbp3cNonZero(void)

{
  int unaff_EBP;
  
  ExceptionList = *(void **)(unaff_EBP + -0x10);
  return *(int *)(unaff_EBP + -0x3c) != 0;
}

