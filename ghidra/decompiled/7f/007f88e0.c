
int XML_getEncodingIndex(int param_1)

{
  int iVar1;
  int iVar2;
  
  if (param_1 == 0) {
    return 6;
  }
  iVar2 = 0;
  do {
    iVar1 = XML_EncodingNameEqualFold(param_1,(&PTR_s_ISO_8859_1_008820a4)[iVar2]);
    if (iVar1 != 0) {
      return iVar2;
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 < 6);
  return -1;
}

