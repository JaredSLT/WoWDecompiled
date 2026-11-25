
undefined4 OsNet_IocpPumpThenShutdownRelease(void)

{
  OsNet_IocpPump(0xffffffff);
  OsNet_ShutdownTCPLISTEN_PostZeroCompletion();
  OsNet_ReleaseAndDelete();
  return 0;
}

