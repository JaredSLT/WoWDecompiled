
void OrBit2_DAT_00c5a500_IfClear(void)

{
  if ((DAT_00c5a500 & 2) == 0) {
    DAT_00c5a500 = DAT_00c5a500 | 2;
  }
  return;
}

