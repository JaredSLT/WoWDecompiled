
void __fastcall CDataStore_WriteCStrThenU32At400(int param_1)

{
  Store_Store_AppendBytesOrInvalidParam(param_1);
  CDataStore_AppendU32(*(undefined4 *)(param_1 + 0x400));
  return;
}

