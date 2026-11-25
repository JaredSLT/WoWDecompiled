
undefined1 * __fastcall Pcre_EmitOp40Offset(undefined1 *param_1,int param_2,int param_3)

{
  char cVar1;
  
  *param_1 = 0x40;
  param_1[1] = 0xff;
  param_1[2] = (char)((uint)(param_2 - *(int *)(param_3 + 0x14)) >> 8);
  cVar1 = *(char *)(param_3 + 0x14);
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[3] = (char)param_2 - cVar1;
  return param_1 + 6;
}

