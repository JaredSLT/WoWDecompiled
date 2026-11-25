
undefined4 Tvm_ReturnRecordPlus8(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = Tvm_RecordFromItemLParam(param_1);
  return *(undefined4 *)(iVar1 + 8);
}

