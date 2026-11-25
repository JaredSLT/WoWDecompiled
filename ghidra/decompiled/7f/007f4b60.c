
bool XML_little2_nameMatchesAscii(undefined4 param_1,char *param_2,char *param_3,char *param_4)

{
  char cVar1;
  
  cVar1 = *param_4;
  while( true ) {
    if (cVar1 == '\0') {
      return param_2 == param_3;
    }
    if (((param_2 == param_3) || (param_2[1] != '\0')) || (*param_2 != cVar1)) break;
    cVar1 = param_4[1];
    param_2 = param_2 + 2;
    param_4 = param_4 + 1;
  }
  return false;
}

