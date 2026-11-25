
undefined4 __fastcall WowIni_GetValueCount(undefined4 param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  
  if ((param_2 != 0) && (param_3 != 0)) {
    uVar1 = WowIni_ValueCountField1c(param_3);
    return uVar1;
  }
  SErr_SetCachedError(0x57);
  return 0;
}

