
undefined4 __fastcall switchD_00623b22::switchdataD_00623b64(int *param_1)

{
  char *in_EAX;
  
  *in_EAX = *in_EAX + (char)in_EAX;
  *param_1 = (int)(in_EAX + *param_1);
  if ((param_1[0x2cc] != 0) && ((*(byte *)(param_1[0x2cc] + 0x14) & 0x20) != 0)) {
    return 1;
  }
  return 0;
}

