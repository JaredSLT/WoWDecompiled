
void OrBit0x10_DAT_00c7b66a_IfClear(void)

{
  if ((DAT_00c7b66a & 0x10) == 0) {
    DAT_00c7b66a = DAT_00c7b66a | 0x10;
  }
  return;
}

