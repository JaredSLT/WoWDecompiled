
void __fastcall CDataStore_AppendGuidTwoCStr_Count4ef_ChatU32(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puStack00000004;
  
  CDataStore_AppendU32(*param_1);
  CDataStore_Append8_SendIgnoredGuid(param_1[2],param_1[3]);
  Store_Store_AppendBytesOrInvalidParam(param_1 + 4);
  Store_Store_AppendBytesOrInvalidParam(param_1 + 0x44);
  CDataStore_AppendU32(param_1[0x444]);
  CDataStore_AppendU32(param_1[0x445]);
  CDataStore_AppendU32(param_1[0x446]);
  CDataStore_AppendU32(param_1[0x447]);
  CDataStore_AppendU32(param_1[0x448]);
  CDataStore_AppendU32(param_1[0x449]);
  CDataStore_AppendU32(param_1[0x44a]);
  CDataStore_AppendU32(param_1[1099]);
  CDataStore_AppendU16_Field4Plus2(*(undefined2 *)(param_1 + 0x44c));
  CDataStore_AppendU32(param_1[0x44d]);
  CDataStore_AppendU32(param_1[0x44e]);
  CDataStore_AppendU32(param_1[0x4ef]);
  iVar1 = 0;
  if (0 < (int)param_1[0x4ef]) {
    puStack00000004 = param_1 + 0x44f;
    do {
      Store_Store_AppendBytesOrInvalidParam(puStack00000004);
      iVar1 = iVar1 + 1;
      puStack00000004 = puStack00000004 + 0x10;
    } while (iVar1 < (int)param_1[0x4ef]);
  }
  CDataStore_AppendU32_SendChat(param_1[0x4f0]);
  return;
}

