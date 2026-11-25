
undefined4 Cpuid_RestoreExceptionList_ReturnEbp3c(void)

{
  int unaff_EBP;
  
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return *(undefined4 *)(unaff_EBP + -0x3c);
}

