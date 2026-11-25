
void OrBit8_DAT_00c7b660_IfClear(void)

{
  if ((DAT_00c7b660 & 8) == 0) {
    DAT_00c7b660 = DAT_00c7b660 | 8;
  }
  return;
}

