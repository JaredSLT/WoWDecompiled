
void OrBit8_DAT_00c7b66a_IfClear(void)

{
  if ((DAT_00c7b66a & 8) == 0) {
    DAT_00c7b66a = DAT_00c7b66a | 8;
  }
  return;
}

