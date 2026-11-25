
undefined4
SReg_QueryValueOrErr57(char *param_1,char *param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
            undefined4 *param_6)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  if ((((param_1 != (char *)0x0) && (*param_1 != '\0')) && (param_2 != (char *)0x0)) &&
     (*param_2 != '\0')) {
    puVar1 = param_6;
    if (param_6 == (undefined4 *)0x0) {
      puVar1 = &param_1;
    }
    uVar2 = SReg_QueryValueUnlessFlags(param_3,&param_2,param_4,param_5,puVar1);
    return uVar2;
  }
  SErr_SetCachedError(0x57);
  return 0;
}

