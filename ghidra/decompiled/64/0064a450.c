
char * __fastcall SStr_ChrR_KeepLast(char *param_1,char param_2)

{
  char *pcVar1;
  char cVar2;
  char *pcVar3;
  
  if (param_1 != (char *)0x0) {
    pcVar3 = (char *)0x0;
    cVar2 = *param_1;
    while (cVar2 != '\0') {
      if (cVar2 == param_2) {
        pcVar3 = param_1;
      }
      pcVar1 = param_1 + 1;
      param_1 = param_1 + 1;
      cVar2 = *pcVar1;
    }
    return pcVar3;
  }
  SErr_SetCachedError(0x57);
  return (char *)0x0;
}

