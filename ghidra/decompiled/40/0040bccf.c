
void Crt_HeapAllocSbhOrHeap(uint param_1)

{
  int iVar1;
  uint dwBytes;
  void *local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_00800218;
  pcStack_10 = Crt_ExceptHandler3;
  local_14 = ExceptionList;
  if (DAT_00cf74ec == 3) {
    ExceptionList = &local_14;
    if (param_1 <= DAT_00cf72b0) {
      ExceptionList = &local_14;
      Crt_LockSlotLazyInit(9);
      local_8 = 0;
      iVar1 = Crt_SbhAllocBlock(param_1);
      local_8 = 0xffffffff;
      thunk_Crt_SetLocale_LeaveLock_5();
      if (iVar1 != 0) {
        ExceptionList = local_14;
        return;
      }
    }
  }
  else {
    ExceptionList = &local_14;
    if (DAT_00cf74ec == 2) {
      if (param_1 == 0) {
        dwBytes = 0x10;
      }
      else {
        dwBytes = param_1 + 0xf & 0xfffffff0;
      }
      ExceptionList = &local_14;
      if (dwBytes <= DAT_00831704) {
        ExceptionList = &local_14;
        Crt_LockSlotLazyInit(9);
        local_8 = 1;
        iVar1 = Crt_SbhAllocFromRegion(dwBytes >> 4);
        local_8 = 0xffffffff;
        thunk_Crt_SetLocale_LeaveLock_6();
        if (iVar1 != 0) {
          ExceptionList = local_14;
          return;
        }
      }
      goto LAB_0040bdae;
    }
  }
  if (param_1 == 0) {
    param_1 = 1;
  }
  dwBytes = param_1 + 0xf & 0xfffffff0;
LAB_0040bdae:
  HeapAlloc(DAT_00cf74e8,0,dwBytes);
  ExceptionList = local_14;
  return;
}

