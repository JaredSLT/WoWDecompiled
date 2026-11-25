
undefined4 SReg_LoadDwordOrParseSz(char *param_1,char *param_2,undefined4 param_3,uint *param_4)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  uint local_104 [64];
  
  puVar1 = param_4;
  if ((((param_1 != (char *)0x0) && (*param_1 != '\0')) && (param_2 != (char *)0x0)) &&
     ((*param_2 != '\0' && (param_4 != (uint *)0x0)))) {
    local_104[0] = local_104[0] & 0xffffff00;
    iVar2 = SReg_QueryValueUnlessFlags(param_3,&param_1,local_104,0x100,&param_2);
    if (iVar2 == 0) {
      return 0;
    }
    if (param_1 == (char *)0x1) {
      uVar3 = Crt_strtoul(local_104,0,0);
      *puVar1 = uVar3;
    }
    else if (param_1 == (char *)0x4) {
      *puVar1 = local_104[0];
      return 1;
    }
    return 1;
  }
  SErr_SetCachedError(0x57);
  return 0;
}

