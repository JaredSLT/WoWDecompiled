
SIZE_T Crt_MsizeSbhOrHeap(LPCVOID param_1)

{
  byte *pbVar1;
  SIZE_T SVar2;
  undefined1 local_30 [4];
  byte *local_2c;
  undefined1 local_28 [4];
  SIZE_T local_24;
  byte *local_20;
  void *local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_00800200;
  pcStack_10 = Crt_ExceptHandler3;
  local_14 = ExceptionList;
  if (DAT_00cf74ec == 3) {
    ExceptionList = &local_14;
    Crt_LockSlotLazyInit(9);
    local_8 = 0;
    local_20 = (byte *)Crt_SbhFindRegion(param_1);
    if (local_20 != (byte *)0x0) {
      local_24 = *(int *)((int)param_1 + -4) - 9;
    }
    SVar2 = local_24;
    local_8 = 0xffffffff;
    thunk_Crt_SetLocale_LeaveLock_3();
    pbVar1 = local_20;
  }
  else {
    ExceptionList = &local_14;
    if (DAT_00cf74ec != 2) goto LAB_0040bc61;
    ExceptionList = &local_14;
    Crt_LockSlotLazyInit(9);
    local_8 = 1;
    local_2c = (byte *)Crt_SbhPageListFind(param_1,local_30,local_28);
    if (local_2c != (byte *)0x0) {
      local_24 = (uint)*local_2c << 4;
    }
    SVar2 = local_24;
    local_8 = 0xffffffff;
    thunk_Crt_SetLocale_LeaveLock_4();
    pbVar1 = local_2c;
  }
  if (pbVar1 != (byte *)0x0) {
    ExceptionList = local_14;
    return SVar2;
  }
LAB_0040bc61:
  SVar2 = HeapSize(DAT_00cf74e8,0,param_1);
  ExceptionList = local_14;
  return SVar2;
}

