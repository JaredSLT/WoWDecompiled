
void Or2_DAT_b4b408_WhenBit2Clear(void)

{
  if ((DAT_00b4b408 & 2) == 0) {
    DAT_00b4b408 = DAT_00b4b408 | 2;
  }
  return;
}

