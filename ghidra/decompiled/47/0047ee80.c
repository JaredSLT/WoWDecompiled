
undefined4 __fastcall MovementInfo_AppendFloatsAndFlag400000(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 local_c;
  undefined4 local_8;
  
  MovementInfo_AppendToStore();
  CDataStore_AppendU32_SetRawPos(*(undefined4 *)(param_2 + 0x50));
  CDataStore_AppendU32_SetRawPos(*(undefined4 *)(param_2 + 0x54));
  CDataStore_AppendU32_SetRawPos(*(undefined4 *)(param_2 + 0x58));
  CDataStore_AppendU32_SetRawPos(*(undefined4 *)(param_2 + 0x5c));
  CDataStore_AppendU32_SetRawPos(*(undefined4 *)(param_2 + 0x60));
  CDataStore_AppendU32_SetRawPos(*(undefined4 *)(param_2 + 100));
  if ((*(uint *)(param_2 + 0x10) & 0x400000) != 0) {
    CDataStore_AppendU32_SendChat(*(undefined4 *)(param_2 + 0x80));
    if ((*(uint *)(param_2 + 0x80) & 0x10000) != 0) {
      CDataStore_AppendU32_SetRawPos(*(undefined4 *)(param_2 + 0x70));
      CDataStore_AppendU32_SetRawPos(*(undefined4 *)(param_2 + 0x74));
      CDataStore_AppendU32_SetRawPos(*(undefined4 *)(param_2 + 0x78));
    }
    if ((*(uint *)(param_2 + 0x80) & 0x20000) != 0) {
      CDataStore_Append8_SendIgnoredGuid(*(undefined4 *)(param_2 + 0x68),*(undefined4 *)(param_2 + 0x6c));
    }
    if ((*(uint *)(param_2 + 0x80) & 0x40000) != 0) {
      CDataStore_AppendU32_SetRawPos(*(undefined4 *)(param_2 + 0x7c));
    }
    iVar1 = thunk_ServerLink_TruncTickOrTsc();
    CDataStore_AppendU32(iVar1 - *(int *)(param_2 + 0x84));
    CDataStore_AppendU32_SendChat(*(undefined4 *)(param_2 + 0x8c));
    CDataStore_AppendU32_SendChat(*(undefined4 *)(param_2 + 0x90));
    local_c = *(int *)(param_2 + 0xa0);
    CDataStore_AppendU32_SendChat(local_c);
    if (local_c != 0) {
      local_8 = 0;
      do {
        iVar1 = *(int *)(param_2 + 0xa4) + local_8;
        CDataStore_AppendU32_SetRawPos(*(undefined4 *)(*(int *)(param_2 + 0xa4) + local_8));
        CDataStore_AppendU32_SetRawPos(*(undefined4 *)(iVar1 + 4));
        CDataStore_AppendU32_SetRawPos(*(undefined4 *)(iVar1 + 8));
        local_8 = local_8 + 0xc;
        local_c = local_c + -1;
      } while (local_c != 0);
    }
    CDataStore_AppendU32_SetRawPos(*(undefined4 *)(param_2 + 0xc0));
    CDataStore_AppendU32_SetRawPos(*(undefined4 *)(param_2 + 0xc4));
    CDataStore_AppendU32_SetRawPos(*(undefined4 *)(param_2 + 200));
  }
  return param_1;
}

