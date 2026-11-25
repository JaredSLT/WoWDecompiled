
/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */
/* WARNING: Removing unreachable block (ram,0x00410856) */
/* WARNING: Removing unreachable block (ram,0x0041086f) */

undefined4 Crt_MultiByteToWideChar_ThenGetStringTypeW(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  ExceptionList = *(void **)(unaff_EBP + -0x10);
  return 0;
}

