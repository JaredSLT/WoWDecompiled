
void OrBit0x40_DAT_00c7b66a_IfClear(void)

{
  if ((DAT_00c7b66a & 0x40) == 0) {
    DAT_00c7b66a = DAT_00c7b66a | 0x40;
  }
  return;
}

