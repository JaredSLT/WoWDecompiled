
void Crt_tzset_Once(void)

{
  if (DAT_00883c60 == 0) {
    Crt_LockSlotLazyInit(0xb);
    if (DAT_00883c60 == 0) {
      Crt_tzset_FromSystem();
      DAT_00883c60 = DAT_00883c60 + 1;
    }
    Crt_SetLocale_LeaveLock(0xb);
  }
  return;
}

