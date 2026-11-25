
void crt_inconsistency(void)

{
  void *pvStack_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_00816330;
  pcStack_10 = Crt_ExceptHandler3;
  pvStack_14 = ExceptionList;
  ExceptionList = &pvStack_14;
  if (PTR_FUN_00876440 != (undefined *)0x0) {
    local_8 = 1;
    ExceptionList = &pvStack_14;
    (*(code *)PTR_FUN_00876440)();
  }
  local_8 = 0xffffffff;
  crt_terminate();
  return;
}

