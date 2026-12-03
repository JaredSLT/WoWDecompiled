
void __fastcall PetNameCache_AppendWireRecord(int param_1)

{
  CDataStore_AppendU32_SendChat(*(undefined4 *)(param_1 + 0x50));
  Store_Store_AppendBytesOrInvalidParam(param_1);
  CDataStore_AppendU32_SendChat(*(undefined4 *)(param_1 + 0x54));
  return;
}

