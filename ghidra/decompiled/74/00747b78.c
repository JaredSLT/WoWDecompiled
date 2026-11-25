
undefined4 Crt_mbtowc_Lock13(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  bool bVar2;
  
  InterlockedIncrement(&DAT_00cf7290);
  bVar2 = DAT_00cf728c != 0;
  if (bVar2) {
    InterlockedDecrement(&DAT_00cf7290);
    Crt_LockSlotLazyInit(0x13);
  }
  uVar1 = Crt_mbtowc_MultiByte(param_1,param_2,param_3);
  if (bVar2) {
    Crt_SetLocale_LeaveLock(0x13);
  }
  else {
    InterlockedDecrement(&DAT_00cf7290);
  }
  return uVar1;
}

