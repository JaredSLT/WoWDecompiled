
undefined4
SReg_SetValueOrErr57(char *param_1,char *param_2,uint param_3,undefined1 *param_4,undefined4 param_5)

{
  undefined4 uVar1;
  
  if ((((param_1 != (char *)0x0) && (*param_1 != '\0')) && (param_2 != (char *)0x0)) &&
     (*param_2 != '\0')) {
    if (param_4 == (undefined1 *)0x0) {
      param_4 = &DAT_00882748;
    }
    uVar1 = SReg_CreateKeySetValue(param_3,(param_3 & 0x80 | 0x60) >> 5,param_4,param_5);
    return uVar1;
  }
  SErr_SetCachedError(0x57);
  return 0;
}

