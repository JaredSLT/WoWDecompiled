
/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */
/* WARNING: Removing unreachable block (ram,0x00747f62) */
/* WARNING: Removing unreachable block (ram,0x00747f7a) */
/* WARNING: Removing unreachable block (ram,0x00747f9c) */
/* WARNING: Removing unreachable block (ram,0x00747fa5) */
/* WARNING: Removing unreachable block (ram,0x00747fa1) */
/* WARNING: Removing unreachable block (ram,0x00747fab) */
/* WARNING: Removing unreachable block (ram,0x00747f80) */
/* WARNING: Removing unreachable block (ram,0x00747f87) */
/* WARNING: Removing unreachable block (ram,0x00747f8b) */
/* WARNING: Removing unreachable block (ram,0x00747f8d) */
/* WARNING: Removing unreachable block (ram,0x00747fbe) */

undefined4 strncpy_Step(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  ExceptionList = *(void **)(unaff_EBP + -0x10);
  return 0;
}

