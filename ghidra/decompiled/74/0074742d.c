
void crt_unexpected(void)

{
  int iVar1;
  void *pvStack_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  iVar1 = Crt_GetOrAllocPerThreadData();
  if (*(int *)(iVar1 + 100) != 0) {
    iVar1 = Crt_GetOrAllocPerThreadData();
    (**(code **)(iVar1 + 100))();
  }
  puStack_c = &DAT_00816318;
  pcStack_10 = Crt_ExceptHandler3;
  pvStack_14 = ExceptionList;
  uStack_8 = 0;
  ExceptionList = &pvStack_14;
  iVar1 = Crt_GetOrAllocPerThreadData();
  if (*(int *)(iVar1 + 0x60) != 0) {
    uStack_8 = 1;
    iVar1 = Crt_GetOrAllocPerThreadData();
    (**(code **)(iVar1 + 0x60))();
  }
  uStack_8 = 0xffffffff;
  crt_abort();
  return;
}

