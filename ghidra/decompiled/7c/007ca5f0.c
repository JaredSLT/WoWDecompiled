
void __fastcall CDataStore_WriteChatU32TenCStrFiveU32(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iStack00000004;
  
  CDataStore_AppendU32_SendChat(*param_1);
  Store_Store_AppendBytesOrInvalidParam(param_1 + 1);
  puVar1 = param_1 + 0x19;
  iStack00000004 = 10;
  do {
    Store_Store_AppendBytesOrInvalidParam(puVar1);
    puVar1 = puVar1 + 0x10;
    iStack00000004 = iStack00000004 + -1;
  } while (iStack00000004 != 0);
  CDataStore_AppendU32_SendChat(param_1[0xb9]);
  CDataStore_AppendU32_SendChat(param_1[0xba]);
  CDataStore_AppendU32_SendChat(param_1[0xbb]);
  CDataStore_AppendU32_SendChat(param_1[0xbc]);
  CDataStore_AppendU32_SendChat(param_1[0xbd]);
  return;
}

