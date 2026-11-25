
void Field8_ReleaseThenSwapVtable_IfBit2Clear(void)

{
  if ((DAT_00883ea8 & 2) == 0) {
    DAT_00883ea8 = DAT_00883ea8 | 2;
    Field8_ReleaseThenSwapVtable();
    return;
  }
  return;
}

