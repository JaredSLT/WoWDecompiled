
undefined4 SReg_SetSzValueOrWide(char *param_1,char *param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 local_20c [520];
  
  if ((((param_1 != (char *)0x0) && (*param_1 != '\0')) && (param_2 != (char *)0x0)) &&
     ((*param_2 != '\0' && (param_4 != 0)))) {
    if (DAT_00c53f14 == 0) {
      iVar1 = SStr_Len(param_4);
      uVar2 = SReg_CreateKeySetValue(param_3,1,param_4,iVar1 + 1);
      return uVar2;
    }
    SDir_Utf8ToWide(local_20c,0x104,param_4,0x7fffffff,0,0);
    iVar1 = CRT_wcslen(local_20c);
    uVar2 = SReg_CreateKeySetValue(param_3,1,local_20c,iVar1 * 2 + 2);
    return uVar2;
  }
  SErr_SetCachedError(0x57);
  return 0;
}

