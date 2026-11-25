
void Tvm_StoreRecordPlus4(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = Tvm_RecordFromItemLParam(param_2);
  *param_1 = *(undefined4 *)(iVar1 + 4);
  return;
}

