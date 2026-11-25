
bool SSync_LockedExchangeNonzero(void)

{
  int iVar1;
  
  iVar1 = SSync_LockedExchange();
  return iVar1 != 0;
}

