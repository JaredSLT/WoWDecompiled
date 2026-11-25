
undefined4 __fastcall
WowIni_GetI64(undefined4 param_1,int param_2,int param_3,undefined8 *param_4,undefined4 param_5)

{
  int iVar1;
  undefined8 uVar2;
  
  if (((param_2 != 0) && (param_3 != 0)) && (param_4 != (undefined8 *)0x0)) {
    *(undefined4 *)param_4 = 0;
    *(undefined4 *)((int)param_4 + 4) = 0;
    iVar1 = Profile_ValueAtIndexOr0(param_3,param_5);
    if (iVar1 == 0) {
      return 0;
    }
    uVar2 = SStr_Atoi64(iVar1);
    *param_4 = uVar2;
    return 1;
  }
  SErr_SetCachedError(0x57);
  return 0;
}

