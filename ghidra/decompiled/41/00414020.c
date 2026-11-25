
/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */
/* WARNING: Removing unreachable block (ram,0x0041402f) */
/* WARNING: Removing unreachable block (ram,0x00414036) */
/* WARNING: Removing unreachable block (ram,0x0041403b) */
/* WARNING: Removing unreachable block (ram,0x0041406b) */
/* WARNING: Removing unreachable block (ram,0x00414072) */

undefined4 Crt_MemmoveAlt_ThenGetStringTypeA(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  ExceptionList = *(void **)(unaff_EBP + -0x10);
  return 0;
}

