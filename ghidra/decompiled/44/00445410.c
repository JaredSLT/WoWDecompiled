
undefined4 __fastcall
WowIni_GetInt(undefined4 param_1,int param_2,int param_3,undefined4 *param_4,undefined4 param_5)

{
  int iVar1;
  undefined4 uVar2;
  
  if (((param_2 != 0) && (param_3 != 0)) && (param_4 != (undefined4 *)0x0)) {
    *param_4 = 0;
    iVar1 = Profile_ValueAtIndexOr0(param_3,param_5);
    if (iVar1 == 0) {
      return 0;
    }
    uVar2 = WowIni_ParseInt();
    *param_4 = uVar2;
    return 1;
  }
  SErr_SetCachedError(0x57);
  return 0;
}

