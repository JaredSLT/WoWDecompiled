
void OrFlag10_DAT_00ce8b58(void)

{
  if ((DAT_00ce8b58 & 0x10) == 0) {
    DAT_00ce8b58 = DAT_00ce8b58 | 0x10;
  }
  return;
}

