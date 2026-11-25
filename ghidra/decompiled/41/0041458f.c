
void Crt_HoldLock11AroundUnnamedCall(void)

{
  Crt_LockSlotLazyInit(0xb);
  Crt_tzset_FromSystem();
  Crt_SetLocale_LeaveLock(0xb);
  return;
}

