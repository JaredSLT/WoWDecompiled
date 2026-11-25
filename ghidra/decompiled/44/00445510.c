
undefined4 __fastcall
WowIni_GetFloat(undefined4 param_1,int param_2,int param_3,float *param_4,undefined4 param_5)

{
  int iVar1;
  float10 fVar2;
  
  if (((param_2 != 0) && (param_3 != 0)) && (param_4 != (float *)0x0)) {
    *param_4 = 0.0;
    iVar1 = Profile_ValueAtIndexOr0(param_3,param_5);
    if (iVar1 == 0) {
      return 0;
    }
    fVar2 = (float10)SStr_ParseFloat10(iVar1);
    *param_4 = (float)fVar2;
    return 1;
  }
  SErr_SetCachedError(0x57);
  return 0;
}

