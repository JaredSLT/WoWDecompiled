
undefined4 __fastcall StrHasNameReservedChar(char *param_1)

{
  char cVar1;
  int iVar2;
  
  cVar1 = *param_1;
  while( true ) {
    if (cVar1 == '\0') {
      return 0;
    }
    param_1 = param_1 + 1;
    iVar2 = SStr_Chr_EqualsScan();
    if (iVar2 != 0) break;
    cVar1 = *param_1;
  }
  return 1;
}

