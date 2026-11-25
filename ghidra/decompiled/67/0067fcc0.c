
void OrBit0x40_DAT_00c7b660_IfClear(void)

{
  if ((DAT_00c7b660 & 0x40) == 0) {
    DAT_00c7b660 = DAT_00c7b660 | 0x40;
  }
  return;
}

