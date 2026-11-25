
undefined4 XmlUtf8_IsInvalid4(undefined4 param_1,char *param_2)

{
  byte bVar1;
  bool bVar2;
  
  if ((((param_2[3] < '\0') && ((param_2[3] & 0xc0U) != 0xc0)) && (param_2[2] < '\0')) &&
     ((param_2[2] & 0xc0U) != 0xc0)) {
    if (*param_2 == -0x10) {
      if ((0x8f < (byte)param_2[1]) && ((param_2[1] & 0xc0U) != 0xc0)) {
        return 0;
      }
    }
    else {
      bVar1 = param_2[1];
      if ((char)bVar1 < '\0') {
        if (*param_2 == -0xc) {
          bVar2 = 0x8f < bVar1;
        }
        else {
          bVar2 = (bVar1 & 0xc0) == 0xc0;
        }
        if (!bVar2) {
          return 0;
        }
      }
    }
  }
  return 1;
}

