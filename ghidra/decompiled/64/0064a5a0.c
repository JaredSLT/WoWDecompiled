
int SStr_CopyCapped(char *param_1,char *param_2,int param_3)

{
  char *pcVar1;
  char *pcVar2;
  char cVar3;
  
  if ((param_1 != (char *)0x0) && (param_2 != (char *)0x0)) {
    cVar3 = *param_2;
    pcVar2 = param_1;
    if (param_3 == 0x7fffffff) {
      if (cVar3 != '\0') {
        do {
          *pcVar2 = cVar3;
          cVar3 = pcVar2[(int)(param_2 + (1 - (int)param_1))];
          pcVar2 = pcVar2 + 1;
        } while (cVar3 != '\0');
      }
    }
    else if (cVar3 != '\0') {
      while (pcVar2 < param_1 + param_3 + -1) {
        *pcVar2 = pcVar2[(int)param_2 - (int)param_1];
        pcVar1 = pcVar2 + ((int)param_2 - (int)param_1) + 1;
        pcVar2 = pcVar2 + 1;
        if (*pcVar1 == '\0') {
          *pcVar2 = '\0';
          return (int)pcVar2 - (int)param_1;
        }
      }
    }
    *pcVar2 = '\0';
    return (int)pcVar2 - (int)param_1;
  }
  SErr_SetCachedError(0x57);
  return 0;
}

