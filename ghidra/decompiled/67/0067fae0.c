
void OrBit0x10_DAT_00c7b660_IfClear(void)

{
  if ((DAT_00c7b660 & 0x10) == 0) {
    DAT_00c7b660 = DAT_00c7b660 | 0x10;
  }
  return;
}

