
undefined4 XML_big2_predefinedEntityName(undefined4 param_1,char *param_2,int param_3)

{
  int iVar1;
  
  iVar1 = (param_3 - (int)param_2) / 2;
  if (iVar1 == 2) {
    if (((param_2[2] == '\0') && (param_2[3] == 't')) && (*param_2 == '\0')) {
      if (param_2[1] == 'g') {
        return 0x3e;
      }
      if (param_2[1] == 'l') {
        return 0x3c;
      }
    }
  }
  else if (iVar1 == 3) {
    if ((((*param_2 == '\0') && (param_2[1] == 'a')) &&
        ((param_2[2] == '\0' && ((param_2[3] == 'm' && (param_2[4] == '\0')))))) &&
       (param_2[5] == 'p')) {
      return 0x26;
    }
  }
  else if ((iVar1 == 4) && (*param_2 == '\0')) {
    if (param_2[1] == 'a') {
      if ((((param_2[2] == '\0') && (param_2[3] == 'p')) && (param_2[4] == '\0')) &&
         (((param_2[5] == 'o' && (param_2[6] == '\0')) && (param_2[7] == 's')))) {
        return 0x27;
      }
    }
    else if (((param_2[1] == 'q') && (param_2[2] == '\0')) &&
            ((param_2[3] == 'u' &&
             ((((param_2[4] == '\0' && (param_2[5] == 'o')) && (param_2[6] == '\0')) &&
              (param_2[7] == 't')))))) {
      return 0x22;
    }
  }
  return 0;
}

