
undefined4 ReturnOneWhenCStringsMatch(char *param_1,char *param_2)

{
  char *pcVar1;
  char cVar2;
  
  cVar2 = *param_1;
  if (cVar2 == *param_2) {
    do {
      if (cVar2 == '\0') {
        return 1;
      }
      cVar2 = param_1[1];
      pcVar1 = param_2 + 1;
      param_1 = param_1 + 1;
      param_2 = param_2 + 1;
    } while (cVar2 == *pcVar1);
  }
  return 0;
}

