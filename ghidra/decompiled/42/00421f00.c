
undefined4 SSync_PumpUntilWaitOneZero(void)

{
  int iVar1;
  
  iVar1 = SSync_WaitOne(0);
  while (iVar1 != 0) {
    OsNet_WaitOrPump_OrSleep();
    iVar1 = SSync_WaitOne(0);
  }
  return 0;
}

