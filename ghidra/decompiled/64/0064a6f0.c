
int SStr_Len(char *param_1)

{
  char *pcVar1;
  char cVar2;
  char *pcVar3;
  
  if (param_1 == (char *)0x0) {
    SErr_SetCachedError(0x57);
    return 0;
  }
  cVar2 = *param_1;
  pcVar3 = param_1;
  while (cVar2 != '\0') {
    pcVar1 = pcVar3 + 1;
    pcVar3 = pcVar3 + 1;
    cVar2 = *pcVar1;
  }
  return (int)pcVar3 - (int)param_1;
}

