
undefined4 Crt_wgetdcwd_Lock12(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  Crt_LockSlotLazyInit(0xc);
  uVar1 = Crt_wgetdcwd(param_1,param_2,param_3);
  Crt_SetLocale_LeaveLock(0xc);
  return uVar1;
}

