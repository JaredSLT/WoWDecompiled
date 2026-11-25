
void __fastcall SSync_ZeroPtrThenSpinIfExchange_c54074(undefined4 *param_1)

{
  int iVar1;
  
  *param_1 = 0;
  iVar1 = SSync_LockedExchange();
  if (iVar1 != 0) {
    SSync_SpinExchangeReset_c54074(1);
  }
  return;
}

