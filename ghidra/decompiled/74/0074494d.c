
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 __fastcall Code_d9edd9c9(char param_1)

{
  int unaff_EBP;
  float10 fVar1;
  float10 in_ST0;
  
  if (param_1 == '\0') {
    return (float10)0.6931471805599453 * in_ST0;
  }
  fVar1 = _DAT_008761d0;
  if (*(char *)(unaff_EBP + -0x90) < '\x01') {
    *(undefined1 *)(unaff_EBP + -0x90) = 1;
  }
  return fVar1;
}

