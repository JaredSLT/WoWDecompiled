
undefined4 SReg_SetDword4OrError57(char *param_1,char *param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  if ((((param_1 != (char *)0x0) && (*param_1 != '\0')) && (param_2 != (char *)0x0)) &&
     (*param_2 != '\0')) {
    uVar1 = SReg_CreateKeySetValue(param_3,4,&stack0x00000010,4);
    return uVar1;
  }
  SErr_SetCachedError(0x57);
  return 0;
}

