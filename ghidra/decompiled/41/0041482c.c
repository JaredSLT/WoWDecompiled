
undefined4 Crt_IsTimeInDaylight_Locked(undefined4 param_1)

{
  undefined4 uVar1;
  
  Crt_LockSlotLazyInit(0xb);
  uVar1 = Crt_IsTimeInDaylight(param_1);
  Crt_SetLocale_LeaveLock(0xb);
  return uVar1;
}

