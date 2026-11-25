
undefined4 __fastcall WowIni_AppendFixed1(undefined4 param_1,int param_2,int param_3)

{
  undefined1 local_104 [256];
  
  if ((param_2 != 0) && (param_3 != 0)) {
    FormatFloatFixedOrInf(1,0xffffffff);
    Profile_InsertSectionKeyValue(param_3,local_104,0,0);
    return 1;
  }
  SErr_SetCachedError(0x57);
  return 0;
}

