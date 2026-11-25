
void OrFlag10_DAT_00ce9b28(void)

{
  if ((DAT_00ce9b28 & 0x10) == 0) {
    DAT_00ce9b28 = DAT_00ce9b28 | 0x10;
  }
  return;
}

