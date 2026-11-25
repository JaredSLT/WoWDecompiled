
void OrFlag40_DAT_00ce8b58(void)

{
  if ((DAT_00ce8b58 & 0x40) == 0) {
    DAT_00ce8b58 = DAT_00ce8b58 | 0x40;
  }
  return;
}

