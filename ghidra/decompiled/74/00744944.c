
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

unkbyte10 __fastcall Code_0ac97553(char param_1)

{
  int unaff_EBP;
  unkbyte10 Var1;
  unkbyte10 in_ST0;
  
  if (param_1 == '\0') {
    return in_ST0;
  }
  Var1 = _DAT_008761d0;
  if (*(char *)(unaff_EBP + -0x90) < '\x01') {
    *(undefined1 *)(unaff_EBP + -0x90) = 1;
  }
  return Var1;
}

