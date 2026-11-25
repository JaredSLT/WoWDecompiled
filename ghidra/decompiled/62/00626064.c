
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint Store_ST0_Into_DAT_00c4e1cc_ReturnOr_80dbbc(void)

{
  char *in_EAX;
  float10 in_ST0;
  
  *in_EAX = *in_EAX + -0x28;
  _DAT_00c4e1cc = (float)in_ST0;
  return (uint)in_EAX | 0x80dbbc;
}

