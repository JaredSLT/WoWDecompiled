
uint SStr_AtoiSigned(char *param_1)

{
  char cVar1;
  char cVar2;
  uint uVar3;
  char *pcVar4;
  
  if (param_1 == (char *)0x0) {
    SErr_SetCachedError(0x57);
    return 0;
  }
  cVar1 = *param_1;
  if (cVar1 == '-') {
    param_1 = param_1 + 1;
  }
  uVar3 = (int)*param_1 - 0x30;
  if (uVar3 < 10) {
    pcVar4 = param_1 + 1;
    cVar2 = param_1[1];
    while ((int)cVar2 - 0x30U < 10) {
      pcVar4 = pcVar4 + 1;
      uVar3 = ((int)cVar2 - 0x30U) + uVar3 * 10;
      cVar2 = *pcVar4;
    }
  }
  else {
    uVar3 = 0;
  }
  if (cVar1 == '-') {
    uVar3 = -uVar3;
  }
  return uVar3;
}

