
/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */
/* WARNING: Removing unreachable block (ram,0x0041521b) */
/* WARNING: Removing unreachable block (ram,0x00415232) */

undefined4 Crt_MultiByteToWideChar_ThenCompareStringW(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  ExceptionList = *(void **)(unaff_EBP + -0x10);
  return 0;
}

