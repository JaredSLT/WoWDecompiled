
uint SStr_AtoiUnsigned(char *param_1)

{
  uint uVar1;
  uint uVar2;
  char *pcVar3;
  
  if (param_1 == (char *)0x0) {
    SErr_SetCachedError(0x57);
  }
  else {
    uVar1 = (int)*param_1 - 0x30;
    if (uVar1 < 10) {
      pcVar3 = param_1 + 1;
      uVar2 = (int)param_1[1] - 0x30;
      if (9 < uVar2) {
        return uVar1;
      }
      do {
        pcVar3 = pcVar3 + 1;
        uVar1 = uVar2 + uVar1 * 10;
        uVar2 = (int)*pcVar3 - 0x30;
      } while (uVar2 < 10);
      return uVar1;
    }
  }
  return 0;
}

