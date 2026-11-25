
undefined4 XmlPredefinedEntityName(undefined4 param_1,char *param_2,int param_3)

{
  param_3 = param_3 - (int)param_2;
  if (param_3 == 2) {
    if (param_2[1] == 't') {
      if (*param_2 == 'g') {
        return 0x3e;
      }
      if (*param_2 == 'l') {
        return 0x3c;
      }
    }
  }
  else if (param_3 == 3) {
    if (((*param_2 == 'a') && (param_2[1] == 'm')) && (param_2[2] == 'p')) {
      return 0x26;
    }
  }
  else if (param_3 == 4) {
    if (*param_2 == 'a') {
      if (((param_2[1] == 'p') && (param_2[2] == 'o')) && (param_2[3] == 's')) {
        return 0x27;
      }
    }
    else if (((*param_2 == 'q') && (param_2[1] == 'u')) &&
            ((param_2[2] == 'o' && (param_2[3] == 't')))) {
      return 0x22;
    }
  }
  return 0;
}

