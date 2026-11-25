
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint StoreSt0_Into_DAT_00c4e174_ReturnEaxOr_80dbd0(void)

{
  char *in_EAX;
  float10 in_ST0;
  
  *in_EAX = *in_EAX + -0x28;
  _DAT_00c4e174 = (float)in_ST0;
  return (uint)in_EAX | 0x80dbd0;
}

