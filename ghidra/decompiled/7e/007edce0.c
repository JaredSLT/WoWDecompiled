
undefined4 XmlUtf8_IsInvalid2(undefined4 param_1,byte *param_2)

{
  if (((0xc1 < *param_2) && ((char)param_2[1] < '\0')) && ((param_2[1] & 0xc0) != 0xc0)) {
    return 0;
  }
  return 1;
}

