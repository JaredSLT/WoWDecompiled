
undefined4 OsGui_PairNotifyOrZeroB(void)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = PairTable801640_LookupThird();
  if (iVar1 == -1) {
    return 0;
  }
  uVar2 = NotifyThis_InvokeOrKeep1(iVar1,0);
  return uVar2;
}

