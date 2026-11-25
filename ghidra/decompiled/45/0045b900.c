
void ZeroTwoLeadingDwords_x3(void)

{
  int iVar1;
  
  iVar1 = 3;
  do {
    thunk_ZeroTwoLeadingDwords();
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  return;
}

