
undefined4 __fastcall UIBindings_SetKey3FromToken(undefined4 param_1,char *param_2)

{
  undefined1 local_28 [32];
  char *local_8;
  
  if (*param_2 == '\0') {
    return 0;
  }
  local_8 = param_2;
  SStr_CopyTokenUntilDelim(&local_8,local_28,0x20,&DAT_0082ee00,0);
  UIBindings_SetKey(3,local_28,local_8);
  return 1;
}

