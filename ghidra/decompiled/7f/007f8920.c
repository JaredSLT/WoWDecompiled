
undefined4 XML_EncodingNameEqualFold(char *param_1,char *param_2)

{
  char cVar1;
  char cVar2;
  
  while( true ) {
    cVar1 = *param_1;
    cVar2 = *param_2;
    param_1 = param_1 + 1;
    param_2 = param_2 + 1;
    if (('`' < cVar1) && (cVar1 < '{')) {
      cVar1 = cVar1 + -0x20;
    }
    if (('`' < cVar2) && (cVar2 < '{')) {
      cVar2 = cVar2 + -0x20;
    }
    if (cVar1 != cVar2) break;
    if (cVar1 == '\0') {
      return 1;
    }
  }
  return 0;
}

