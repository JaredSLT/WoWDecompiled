
undefined4 CxxMagic_E06D7363_CallTranslator60(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  void *pvStack_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  if (*(int *)*param_1 != -0x1f928c9d) {
    return 0;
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
  uVar2 = crt_abort();
  return uVar2;
}

