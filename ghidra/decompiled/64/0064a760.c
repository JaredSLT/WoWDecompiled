
int SStr_AppendCapped(char *param_1,char *param_2,int param_3)

{
  char *pcVar1;
  char cVar2;
  char *pcVar3;
  
  if ((param_1 != (char *)0x0) && (param_2 != (char *)0x0)) {
    if (param_3 == 0) {
      return 0;
    }
    cVar2 = *param_1;
    pcVar3 = param_1;
    while (cVar2 != '\0') {
      pcVar1 = pcVar3 + 1;
      pcVar3 = pcVar3 + 1;
      cVar2 = *pcVar1;
    }
    if (param_3 == 0x7fffffff) {
      cVar2 = *param_2;
      while (cVar2 != '\0') {
        param_2 = param_2 + 1;
        *pcVar3 = cVar2;
        pcVar3 = pcVar3 + 1;
        cVar2 = *param_2;
      }
    }
    else if (*param_2 != '\0') {
      while (pcVar3 < param_1 + param_3 + -1) {
        cVar2 = *param_2;
        param_2 = param_2 + 1;
        *pcVar3 = cVar2;
        pcVar3 = pcVar3 + 1;
        if (*param_2 == '\0') {
          *pcVar3 = '\0';
          return (int)pcVar3 - (int)param_1;
        }
      }
    }
    *pcVar3 = '\0';
    return (int)pcVar3 - (int)param_1;
  }
  SErr_SetCachedError(0x57);
  return 0;
}

