
/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

bool LoadedModule_UnwindFreeHandles(void)

{
  int iVar1;
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  iVar1 = *(int *)(unaff_EBP + -0x20);
  if (iVar1 != 0) {
    *(undefined4 *)(*(int *)(unaff_EBP + -0x18) + -4) = 0x7a7d61;
    LoadedModule_FreeHandlesAndRegion();
  }
  ExceptionList = *(void **)(unaff_EBP + -0x10);
  return iVar1 == 0;
}

