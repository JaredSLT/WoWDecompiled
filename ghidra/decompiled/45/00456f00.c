
void ZeroFourPairsOfLeadingDwords(void)

{
  int iVar1;
  
  iVar1 = 2;
  do {
    ZeroTwoLeadingDwords();
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  iVar1 = 2;
  do {
    thunk_ZeroTwoLeadingDwords();
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  return;
}

