
void OrBit4_DAT_00c5a500_IfClear(void)

{
  if ((DAT_00c5a500 & 4) == 0) {
    DAT_00c5a500 = DAT_00c5a500 | 4;
  }
  return;
}

