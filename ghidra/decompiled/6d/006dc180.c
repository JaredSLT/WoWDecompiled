
void __fastcall NameCache_AppendWireRecord(int param_1)

{
  CDataStore_Append8_SendIgnoredGuid(*(undefined4 *)(param_1 + 0x130),*(undefined4 *)(param_1 + 0x134));
  Store_Store_AppendBytesOrInvalidParam(param_1);
  Store_Store_AppendBytesOrInvalidParam(param_1 + 0x30);
  CDataStore_AppendU32_SendChat(*(undefined4 *)(param_1 + 0x138));
  CDataStore_AppendU32_SendChat(*(undefined4 *)(param_1 + 0x13c));
  CDataStore_AppendU32_SendChat(*(undefined4 *)(param_1 + 0x140));
  return;
}

