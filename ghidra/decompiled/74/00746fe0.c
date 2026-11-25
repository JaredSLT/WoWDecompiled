
undefined4
crt_CallCatchBlock(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  int iVar1;
  undefined4 uVar2;
  void *local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_008162e0;
  pcStack_10 = Crt_ExceptHandler3;
  local_14 = ExceptionList;
  ExceptionList = &local_14;
  Crt_GetOrAllocPerThreadData();
  Crt_GetOrAllocPerThreadData();
  iVar1 = Crt_GetOrAllocPerThreadData();
  *(undefined4 *)(iVar1 + 0x6c) = param_1;
  iVar1 = Crt_GetOrAllocPerThreadData();
  *(undefined4 *)(iVar1 + 0x70) = param_3;
  local_8 = 1;
  uVar2 = crt_SEH_CallSettingFrame(param_2,param_4,param_5,param_6,param_7);
  local_8 = 0xffffffff;
  crt_CallCatchBlock_Finally();
  ExceptionList = local_14;
  return uVar2;
}

