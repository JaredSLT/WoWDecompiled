
void OrBit0x20_DAT_00c7b660_IfClear(void)

{
  if ((DAT_00c7b660 & 0x20) == 0) {
    DAT_00c7b660 = DAT_00c7b660 | 0x20;
  }
  return;
}

