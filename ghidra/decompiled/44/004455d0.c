
undefined4 __fastcall
WowIni_GetString(undefined4 param_1,int param_2,int param_3,undefined1 *param_4,undefined4 param_5,
            undefined4 param_6)

{
  int iVar1;
  
  if (((param_2 != 0) && (param_3 != 0)) && (param_4 != (undefined1 *)0x0)) {
    *param_4 = 0;
    iVar1 = Profile_ValueAtIndexOr0(param_3,param_6);
    if (iVar1 == 0) {
      return 0;
    }
    SStr_CopyCapped(param_4,iVar1,param_5);
    return 1;
  }
  SErr_SetCachedError(0x57);
  return 0;
}

