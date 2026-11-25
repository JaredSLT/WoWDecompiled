
void SSync_ZeroThenSpinTwiceIfExchange_c54074(void)

{
  int iVar1;
  
  SSync_ZeroPtrThenSpinIfExchange_c54074();
  iVar1 = SSync_LockedExchange();
  if (iVar1 != 0) {
    SSync_SpinExchangeReset_c54074(1);
  }
  return;
}

