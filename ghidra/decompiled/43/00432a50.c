
void Tvm_StoreRecordPlus8(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = Tvm_RecordFromItemLParam(param_1);
  *(undefined4 *)(iVar1 + 8) = param_2;
  return;
}

