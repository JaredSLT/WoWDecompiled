
undefined4 __fastcall WowIni_AppendTrueFalse(undefined4 param_1,int param_2,int param_3,char param_4)

{
  char *pcVar1;
  
  if ((param_2 != 0) && (param_3 != 0)) {
    pcVar1 = "true";
    if (param_4 == '\0') {
      pcVar1 = "false";
    }
    Profile_InsertSectionKeyValue(param_3,pcVar1,0,0);
    return 1;
  }
  SErr_SetCachedError(0x57);
  return 0;
}

