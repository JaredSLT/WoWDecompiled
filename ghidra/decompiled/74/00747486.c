
/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

void crt_EhFunclet_CallTerminate(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *(undefined4 *)(*(int *)(unaff_EBP + -0x18) + -4) = 0x747496;
  crt_terminate();
  return;
}

