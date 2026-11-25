
undefined4 __fastcall WowIni_AppendString(undefined4 param_1,int param_2,int param_3,int param_4)

{
  if (((param_2 != 0) && (param_3 != 0)) && (param_4 != 0)) {
    Profile_InsertSectionKeyValue(param_3,param_4,0,0);
    return 1;
  }
  SErr_SetCachedError(0x57);
  return 0;
}

