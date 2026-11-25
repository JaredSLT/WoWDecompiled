
int Crt_LockSlotLazyInit_3(int param_1)

{
  bool bVar1;
  
  if (DAT_00883b08 == 0) {
    if ((0x60 < param_1) && (param_1 < 0x7b)) {
      return param_1 + -0x20;
    }
  }
  else {
    InterlockedIncrement(&DAT_00cf7290);
    bVar1 = DAT_00cf728c != 0;
    if (bVar1) {
      InterlockedDecrement(&DAT_00cf7290);
      Crt_LockSlotLazyInit(0x13);
    }
    param_1 = Crt_ToUpper(param_1);
    if (bVar1) {
      Crt_SetLocale_LeaveLock(0x13);
    }
    else {
      InterlockedDecrement(&DAT_00cf7290);
    }
  }
  return param_1;
}

