
int XmlRejectCodepoint_DAT_00821e3c(int param_1)

{
  int iVar1;
  bool bVar2;
  
  iVar1 = param_1 >> 8;
  if (iVar1 < 0xe0) {
    if (0xd7 < iVar1) {
      return -1;
    }
    if (iVar1 != 0) {
      return param_1;
    }
    bVar2 = (&DAT_00821e3c)[param_1] == '\0';
  }
  else {
    if (iVar1 != 0xff) {
      return param_1;
    }
    if (param_1 == 0xfffe) {
      return -1;
    }
    bVar2 = param_1 == 0xffff;
  }
  if (bVar2) {
    return -1;
  }
  return param_1;
}

