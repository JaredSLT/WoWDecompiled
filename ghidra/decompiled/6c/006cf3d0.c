
void DAT_00ce8c58_OrBit1(void)

{
  if ((DAT_00ce8c58 & 1) == 0) {
    DAT_00ce8c58 = DAT_00ce8c58 | 1;
  }
  return;
}

