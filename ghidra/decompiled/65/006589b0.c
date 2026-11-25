
void SSync_DecIncSpinUntilExchange(void)

{
  int iVar1;
  DWORD dwMilliseconds;
  int iVar2;
  
  SSync_LockedDec();
  SSync_LockedInc();
  iVar1 = SSync_LockedExchange();
  iVar2 = DAT_00866888;
  if (iVar1 == 0) {
    while (iVar1 = SSync_LockedExchange(), iVar1 == 0) {
      dwMilliseconds = Code_90909090();
      iVar2 = iVar2 + -1;
      if (iVar2 == 0) {
        Sleep(dwMilliseconds);
        iVar2 = DAT_00866888;
      }
    }
  }
  return;
}

