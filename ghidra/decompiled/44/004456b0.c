
int __fastcall WowIni_FindValueIndex(undefined4 param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  
  if (((param_2 != 0) && (param_3 != 0)) && (param_4 != 0)) {
    iVar2 = 0;
    iVar1 = Profile_ValueAtIndexOr0(param_3,0);
    while( true ) {
      if (iVar1 == 0) {
        return -1;
      }
      iVar1 = SStr_CmpNI(iVar1,param_4,0x7fffffff);
      if (iVar1 == 0) break;
      iVar2 = iVar2 + 1;
      iVar1 = Profile_ValueAtIndexOr0(param_3,iVar2);
    }
    return iVar2;
  }
  SErr_SetCachedError(0x57);
  return 0;
}

