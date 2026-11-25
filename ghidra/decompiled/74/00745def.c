
int Crt_wcsicmp(ushort *param_1,ushort *param_2)

{
  ushort uVar1;
  ushort uVar2;
  bool bVar3;
  
  if (DAT_00883b08 == 0) {
    do {
      uVar1 = *param_1;
      if ((uVar1 < 0x5b) && (0x40 < uVar1)) {
        uVar1 = uVar1 + 0x20;
      }
      uVar2 = *param_2;
      if ((uVar2 < 0x5b) && (0x40 < uVar2)) {
        uVar2 = uVar2 + 0x20;
      }
      param_1 = param_1 + 1;
      param_2 = param_2 + 1;
    } while ((uVar1 != 0) && (uVar1 == uVar2));
  }
  else {
    InterlockedIncrement(&DAT_00cf7290);
    bVar3 = DAT_00cf728c == 0;
    if (!bVar3) {
      InterlockedDecrement(&DAT_00cf7290);
      Crt_LockSlotLazyInit(0x13);
    }
    do {
      uVar1 = *param_1;
      param_1 = param_1 + 1;
      uVar1 = Crt_towlower(uVar1);
      uVar2 = *param_2;
      param_2 = param_2 + 1;
      uVar2 = Crt_towlower(uVar2);
      if (uVar1 == 0) break;
    } while (uVar1 == uVar2);
    if (bVar3) {
      InterlockedDecrement(&DAT_00cf7290);
    }
    else {
      Crt_SetLocale_LeaveLock(0x13);
    }
  }
  return (uint)uVar1 - (uint)uVar2;
}

