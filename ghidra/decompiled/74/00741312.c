
char * Crt_strupr(char *param_1)

{
  char cVar1;
  size_t _Size;
  int iVar2;
  char *pcVar3;
  bool bVar4;
  void *local_c;
  
  local_c = (void *)0x0;
  if (DAT_00883b08 == 0) {
    cVar1 = *param_1;
    pcVar3 = param_1;
    while (cVar1 != '\0') {
      cVar1 = *pcVar3;
      if (('`' < cVar1) && (cVar1 < '{')) {
        *pcVar3 = cVar1 + -0x20;
      }
      pcVar3 = pcVar3 + 1;
      cVar1 = *pcVar3;
    }
  }
  else {
    InterlockedIncrement(&DAT_00cf7290);
    bVar4 = DAT_00cf728c == 0;
    if (!bVar4) {
      InterlockedDecrement(&DAT_00cf7290);
      Crt_LockSlotLazyInit(0x13);
    }
    if (DAT_00883b08 == 0) {
      if (bVar4) {
        InterlockedDecrement(&DAT_00cf7290);
      }
      else {
        Crt_SetLocale_LeaveLock(0x13);
      }
      cVar1 = *param_1;
      pcVar3 = param_1;
      while (cVar1 != '\0') {
        cVar1 = *pcVar3;
        if (('`' < cVar1) && (cVar1 < '{')) {
          *pcVar3 = cVar1 + -0x20;
        }
        pcVar3 = pcVar3 + 1;
        cVar1 = *pcVar3;
      }
    }
    else {
      _Size = Crt_LCMapStringA(DAT_00883b08,0x200,param_1,0xffffffff,0,0,0,1);
      if (((_Size != 0) && (local_c = _malloc(_Size), local_c != (void *)0x0)) &&
         (iVar2 = Crt_LCMapStringA(DAT_00883b08,0x200,param_1,0xffffffff,local_c,_Size,0,1), iVar2 != 0)
         ) {
        Crt_strcpy(param_1,local_c);
      }
      if (bVar4) {
        InterlockedDecrement(&DAT_00cf7290);
      }
      else {
        Crt_SetLocale_LeaveLock(0x13);
      }
      Crt_FreeSbhOrHeap(local_c);
    }
  }
  return param_1;
}

