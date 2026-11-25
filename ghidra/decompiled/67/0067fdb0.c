
void OrBit0x80_DAT_00c7b660_IfClear(void)

{
  if ((DAT_00c7b660 & 0x80) == 0) {
    DAT_00c7b660 = DAT_00c7b660 | 0x80;
  }
  return;
}

