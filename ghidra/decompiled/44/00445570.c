
undefined4 __fastcall
WowIni_GetFixed(undefined4 param_1,int param_2,int param_3,undefined4 *param_4,undefined4 param_5)

{
  int iVar1;
  undefined4 *puVar2;
  
  if (((param_2 != 0) && (param_3 != 0)) && (param_4 != (undefined4 *)0x0)) {
    *param_4 = DAT_00cf0a3c;
    iVar1 = Profile_ValueAtIndexOr0(param_3,param_5);
    if (iVar1 == 0) {
      return 0;
    }
    puVar2 = (undefined4 *)SoftF32_ScaleParsedDigitsByTenPow();
    *param_4 = *puVar2;
    return 1;
  }
  SErr_SetCachedError(0x57);
  return 0;
}

