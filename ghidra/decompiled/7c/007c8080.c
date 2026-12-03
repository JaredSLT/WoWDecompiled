
void __fastcall CDataStore_WriteFourCStrSixU32TwoU8(int param_1)

{
  int iVar1;
  
  iVar1 = 0;
  do {
    Store_Store_AppendBytesOrInvalidParam(*(undefined4 *)(param_1 + iVar1 * 4));
    iVar1 = iVar1 + 1;
  } while (iVar1 < 4);
  Store_Store_AppendBytesOrInvalidParam(*(undefined4 *)(param_1 + 0x10));
  CDataStore_AppendU32(*(undefined4 *)(param_1 + 0x14));
  CDataStore_AppendU32(*(undefined4 *)(param_1 + 0x18));
  CDataStore_AppendU32(*(undefined4 *)(param_1 + 0x1c));
  CDataStore_AppendU32(*(undefined4 *)(param_1 + 0x20));
  CDataStore_AppendU32(*(undefined4 *)(param_1 + 0x24));
  CDataStore_AppendU32(*(undefined4 *)(param_1 + 0x28));
  CDataStore_AppendU32(*(undefined4 *)(param_1 + 0x2c));
  CDataStore_AppendU8(*(char *)(param_1 + 0x30) != '\0');
  CDataStore_AppendU8(*(char *)(param_1 + 0x31) != '\0');
  return;
}

