
void OrBit1_DAT_00c5a500_IfClear(void)

{
  if ((DAT_00c5a500 & 1) == 0) {
    DAT_00c5a500 = DAT_00c5a500 | 1;
  }
  return;
}

