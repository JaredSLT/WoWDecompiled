
int SSync_CasLoopThenResetEvent(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = SSync_DecIncSpinUntilExchange();
  iVar2 = LockedCompareExchangeInt(0);
  while( true ) {
    if (iVar2 == 0) {
      return iVar1;
    }
    iVar3 = LockedCompareExchangeInt(iVar2);
    if (iVar2 == iVar3) break;
    iVar2 = LockedCompareExchangeInt(0);
  }
  SSync_SpinExchangeReset_c54074(0);
  return iVar2 + param_1;
}

