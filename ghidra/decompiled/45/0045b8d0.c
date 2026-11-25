
void ZeroPairAtParam1_Times3(void)

{
  int iVar1;
  
  iVar1 = 3;
  do {
    ZeroPairAtParam1();
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  return;
}

