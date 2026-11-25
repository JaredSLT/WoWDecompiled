
void crt_terminate(void)

{
  int iVar1;
  void *pvStack_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_00816318;
  pcStack_10 = Crt_ExceptHandler3;
  pvStack_14 = ExceptionList;
  local_8 = 0;
  ExceptionList = &pvStack_14;
  iVar1 = Crt_GetOrAllocPerThreadData();
  if (*(int *)(iVar1 + 0x60) != 0) {
    local_8 = 1;
    iVar1 = Crt_GetOrAllocPerThreadData();
    (**(code **)(iVar1 + 0x60))();
  }
  local_8 = 0xffffffff;
  crt_abort();
  return;
}

