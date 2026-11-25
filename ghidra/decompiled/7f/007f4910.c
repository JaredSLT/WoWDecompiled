
undefined4 XML_little2_predefinedEntityName(undefined4 param_1,char *param_2,int param_3)

{
  int iVar1;
  
  iVar1 = (param_3 - (int)param_2) / 2;
  if (iVar1 == 2) {
    if (((param_2[3] == '\0') && (param_2[2] == 't')) && (param_2[1] == '\0')) {
      if (*param_2 == 'g') {
        return 0x3e;
      }
      if (*param_2 == 'l') {
        return 0x3c;
      }
    }
  }
  else if (iVar1 == 3) {
    if ((((param_2[1] == '\0') && (*param_2 == 'a')) &&
        ((param_2[3] == '\0' && ((param_2[2] == 'm' && (param_2[5] == '\0')))))) &&
       (param_2[4] == 'p')) {
      return 0x26;
    }
  }
  else if ((iVar1 == 4) && (param_2[1] == '\0')) {
    if (*param_2 == 'a') {
      if ((((param_2[3] == '\0') && (param_2[2] == 'p')) && (param_2[5] == '\0')) &&
         (((param_2[4] == 'o' && (param_2[7] == '\0')) && (param_2[6] == 's')))) {
        return 0x27;
      }
    }
    else if (((*param_2 == 'q') && (param_2[3] == '\0')) &&
            ((param_2[2] == 'u' &&
             ((((param_2[5] == '\0' && (param_2[4] == 'o')) && (param_2[7] == '\0')) &&
              (param_2[6] == 't')))))) {
      return 0x22;
    }
  }
  return 0;
}

