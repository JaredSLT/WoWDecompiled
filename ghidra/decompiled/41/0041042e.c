
undefined4 Crt_ExchangeGlobalUnderLock9(undefined4 param_1)

{
  undefined4 uVar1;
  
  Crt_LockSlotLazyInit(9);
  uVar1 = DAT_00883af8;
  DAT_00883af8 = param_1;
  Crt_SetLocale_LeaveLock(9);
  return uVar1;
}

