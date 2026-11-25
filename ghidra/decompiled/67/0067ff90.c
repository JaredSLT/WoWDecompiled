
void OrBit2_DAT_00c7b66a_IfClear(void)

{
  if ((DAT_00c7b66a & 2) == 0) {
    DAT_00c7b66a = DAT_00c7b66a | 2;
  }
  return;
}

