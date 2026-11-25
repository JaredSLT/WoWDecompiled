
undefined4 __fastcall
WowIni_GetTrue(undefined4 param_1,int param_2,int param_3,char *param_4,undefined4 param_5)

{
  int iVar1;
  
  if (((param_2 != 0) && (param_3 != 0)) && (param_4 != (char *)0x0)) {
    *param_4 = '\0';
    iVar1 = Profile_ValueAtIndexOr0(param_3,param_5);
    if (iVar1 == 0) {
      return 0;
    }
    iVar1 = SStr_CmpNI(iVar1,&DAT_008025b0,0x7fffffff);
    *param_4 = '\x01' - (iVar1 != 0);
    return 1;
  }
  SErr_SetCachedError(0x57);
  return 0;
}

