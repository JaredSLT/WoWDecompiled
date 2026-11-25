
undefined4 SSync_CasMatchThenResetEvent(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = LockedCompareExchangeInt(param_1);
  while( true ) {
    if (iVar1 == param_1) {
      SSync_SpinExchangeReset_c54074(1);
      return 1;
    }
    iVar2 = LockedCompareExchangeInt(iVar1);
    if (iVar1 == iVar2) break;
    iVar1 = LockedCompareExchangeInt(param_1);
  }
  return 0;
}

