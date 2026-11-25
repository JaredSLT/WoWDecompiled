
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

unkbyte10 Return_DAT_008761d0_SetEbp90_1(void)

{
  int unaff_EBP;
  unkbyte10 Var1;
  
  Var1 = _DAT_008761d0;
  if (*(char *)(unaff_EBP + -0x90) < '\x01') {
    *(undefined1 *)(unaff_EBP + -0x90) = 1;
  }
  return Var1;
}

