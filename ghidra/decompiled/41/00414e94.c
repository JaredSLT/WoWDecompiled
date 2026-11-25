
undefined4 Crt_getenv_Locked(undefined4 param_1)

{
  undefined4 uVar1;
  
  Crt_LockSlotLazyInit(0xc);
  uVar1 = Crt_GetenvByMbsnbicoll(param_1);
  Crt_SetLocale_LeaveLock(0xc);
  return uVar1;
}

