
char * Lua_CheckOrMeasureCString(char *param_1,int *param_2)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  uint uVar4;
  
  iVar2 = Lua_TypeFromIndex2adr();
  if (0 < iVar2) {
    pcVar3 = (char *)Lua_CheckStringTag4StoreLen(param_2);
    return pcVar3;
  }
  if (param_2 != (int *)0x0) {
    if (param_1 != (char *)0x0) {
      uVar4 = 0xffffffff;
      pcVar3 = param_1;
      do {
        if (uVar4 == 0) break;
        uVar4 = uVar4 - 1;
        cVar1 = *pcVar3;
        pcVar3 = pcVar3 + 1;
      } while (cVar1 != '\0');
      *param_2 = ~uVar4 - 1;
      return param_1;
    }
    *param_2 = 0;
  }
  return param_1;
}

