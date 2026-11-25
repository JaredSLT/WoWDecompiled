
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

unkbyte10 LoadDAT_008761d0_ClampSlot90To1(void)

{
  int unaff_EBP;
  unkbyte10 Var1;
  
  Var1 = _DAT_008761d0;
  if (*(char *)(unaff_EBP + -0x90) < '\x01') {
    *(undefined1 *)(unaff_EBP + -0x90) = 1;
  }
  return Var1;
}

