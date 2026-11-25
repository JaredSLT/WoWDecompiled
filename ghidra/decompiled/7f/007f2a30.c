
undefined4 XML_little2_checkPiTarget(undefined4 param_1,char *param_2,int param_3,undefined4 *param_4)

{
  bool bVar1;
  
  bVar1 = false;
  *param_4 = 0xb;
  if ((param_3 - (int)param_2 == 6) && (param_2[1] == '\0')) {
    if (*param_2 == 'X') {
      bVar1 = true;
    }
    else if (*param_2 != 'x') {
      return 1;
    }
    if (param_2[3] == '\0') {
      if (param_2[2] == 'M') {
        bVar1 = true;
      }
      else if (param_2[2] != 'm') {
        return 1;
      }
      if (param_2[5] == '\0') {
        if (param_2[4] == 'L') {
          return 0;
        }
        if (param_2[4] == 'l') {
          if (bVar1) {
            return 0;
          }
          *param_4 = 0xc;
        }
      }
    }
  }
  return 1;
}

