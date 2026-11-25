
void Crt_FreeSbhOrHeap(LPVOID param_1)

{
  int iVar1;
  undefined4 local_2c;
  int local_28;
  undefined4 local_24;
  int local_20;
  void *local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_00800230;
  pcStack_10 = Crt_ExceptHandler3;
  local_14 = ExceptionList;
  if (param_1 == (LPVOID)0x0) {
    return;
  }
  if (DAT_00cf74ec == 3) {
    ExceptionList = &local_14;
    Crt_LockSlotLazyInit(9);
    local_8 = 0;
    local_20 = Crt_SbhFindRegion(param_1);
    if (local_20 != 0) {
      Crt_SbhFreeBlock(local_20,param_1);
    }
    local_8 = 0xffffffff;
    thunk_Crt_SetLocale_LeaveLock_7();
    iVar1 = local_20;
  }
  else {
    ExceptionList = &local_14;
    if (DAT_00cf74ec != 2) goto LAB_0040bfba;
    ExceptionList = &local_14;
    Crt_LockSlotLazyInit(9);
    local_8 = 1;
    local_28 = Crt_SbhPageListFind(param_1,&local_2c,&local_24);
    if (local_28 != 0) {
      Crt_SbhAddFreeAndMaybeDecommit(local_2c,local_24,local_28);
    }
    local_8 = 0xffffffff;
    thunk_Crt_SetLocale_LeaveLock_8();
    iVar1 = local_28;
  }
  if (iVar1 != 0) {
    ExceptionList = local_14;
    return;
  }
LAB_0040bfba:
  HeapFree(DAT_00cf74e8,0,param_1);
  ExceptionList = local_14;
  return;
}

