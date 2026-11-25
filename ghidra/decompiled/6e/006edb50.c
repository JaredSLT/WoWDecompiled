
int __fastcall ParseAddOnToc_CountEntries(char *param_1)

{
  int iVar1;
  char cVar2;
  
  cVar2 = *param_1;
  iVar1 = 0;
  while( true ) {
    if (cVar2 == '\0') {
      return iVar1;
    }
    for (; (*param_1 == '\r' || (*param_1 == '\n')); param_1 = param_1 + 1) {
    }
    cVar2 = *param_1;
    if (cVar2 == '\0') break;
    if (cVar2 != '#') {
      iVar1 = iVar1 + 1;
    }
    while ((cVar2 != '\r' && (cVar2 != '\n'))) {
      cVar2 = param_1[1];
      param_1 = param_1 + 1;
      if (cVar2 == '\0') {
        return iVar1;
      }
    }
    cVar2 = *param_1;
  }
  return iVar1;
}

