
char * __fastcall SStr_Chr_EqualsScan(char *param_1,char param_2)

{
  char cVar1;
  
  if (param_1 == (char *)0x0) {
    SErr_SetCachedError(0x57);
    return (char *)0x0;
  }
  cVar1 = *param_1;
  while( true ) {
    if (cVar1 == '\0') {
      return (char *)0x0;
    }
    if (cVar1 == param_2) break;
    cVar1 = param_1[1];
    param_1 = param_1 + 1;
  }
  return param_1;
}

