
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Store_DAT_00cf0410_IdentityTail_3f800000(void)

{
  char *in_EAX;
  char *pcVar1;
  
  *in_EAX = *in_EAX + (char)in_EAX;
  *in_EAX = *in_EAX + (char)in_EAX;
  pcVar1 = in_EAX + 0xcf040c;
  *pcVar1 = *pcVar1 + (char)pcVar1;
  *pcVar1 = *pcVar1 + (char)pcVar1;
  _DAT_00cf0410 = 0x3f800000;
  _DAT_00cf0414 = 0;
  _DAT_00cf0418 = 0;
  _DAT_00cf041c = 0;
  _DAT_00cf0420 = 0;
  _DAT_00cf0424 = 0x3f800000;
  return;
}

