
int SStr_CmpNI(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  
  if ((param_1 != 0) && (param_2 != 0)) {
    iVar1 = Crt_strnicmp(param_1,param_2,param_3);
    return iVar1;
  }
  SErr_SetCachedError(0x57);
  return param_1 - param_2;
}

