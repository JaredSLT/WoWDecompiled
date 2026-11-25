
undefined4 XmlUtf8_IsInvalid3(undefined4 param_1,char *param_2)

{
  byte bVar1;
  char cVar2;
  bool bVar3;
  
  bVar1 = param_2[2];
  if ((char)bVar1 < '\0') {
    cVar2 = *param_2;
    if ((cVar2 == -0x11) && (param_2[1] == -0x41)) {
      bVar3 = 0xbd < bVar1;
    }
    else {
      bVar3 = (bVar1 & 0xc0) == 0xc0;
    }
    if (!bVar3) {
      if (cVar2 == -0x20) {
        if ((0x9f < (byte)param_2[1]) && ((param_2[1] & 0xc0U) != 0xc0)) {
          return 0;
        }
      }
      else {
        bVar1 = param_2[1];
        if ((char)bVar1 < '\0') {
          if (cVar2 == -0x13) {
            bVar3 = 0x9f < bVar1;
          }
          else {
            bVar3 = (bVar1 & 0xc0) == 0xc0;
          }
          if (!bVar3) {
            return 0;
          }
        }
      }
    }
  }
  return 1;
}

