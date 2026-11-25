
undefined4 Crt_wgetcwd(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  Crt_LockSlotLazyInit(0xc);
  uVar1 = Crt_wgetdcwd(0,param_1,param_2);
  Crt_SetLocale_LeaveLock(0xc);
  return uVar1;
}

