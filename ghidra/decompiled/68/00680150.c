
void OrBit0x20_DAT_00c7b66a_IfClear(void)

{
  if ((DAT_00c7b66a & 0x20) == 0) {
    DAT_00c7b66a = DAT_00c7b66a | 0x20;
  }
  return;
}

