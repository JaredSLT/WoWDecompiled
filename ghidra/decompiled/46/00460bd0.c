
int ZoneMusic_ReturnActiveId(void)

{
  int iVar1;
  
  if (0 < DAT_00835a48) {
    return DAT_00b06d48;
  }
  if (0 < DAT_00835a44) {
    return DAT_00b06d4c;
  }
  if ((DAT_00b05fbc == 0) || (iVar1 = DAT_00b05fbc, DAT_00b06d44 != '\0')) {
    if (DAT_00b06d20 != 0) {
      return *(int *)(DAT_00b06d20 + 4 + DAT_00b05f18 * 4);
    }
    iVar1 = 0;
  }
  return iVar1;
}

