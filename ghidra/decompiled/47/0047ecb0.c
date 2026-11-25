
undefined4 __fastcall MovementInfo_AppendToStore(undefined4 param_1,undefined4 *param_2)

{
  CDataStore_AppendU32_SendChat(param_2[4]);
  CDataStore_AppendU32_CmsgPing(*param_2);
  CDataStore_AppendU32_SetRawPos(param_2[9]);
  CDataStore_AppendU32_SetRawPos(param_2[10]);
  CDataStore_AppendU32_SetRawPos(param_2[0xb]);
  CDataStore_AppendU32_SetRawPos(param_2[0xc]);
  if ((param_2[4] & 0x2000000) != 0) {
    CDataStore_Append8_SendIgnoredGuid(param_2[2],param_2[3]);
    CDataStore_AppendU32_SetRawPos(param_2[5]);
    CDataStore_AppendU32_SetRawPos(param_2[6]);
    CDataStore_AppendU32_SetRawPos(param_2[7]);
    CDataStore_AppendU32_SetRawPos(param_2[8]);
  }
  if ((param_2[4] & 0x200000) != 0) {
    CDataStore_AppendU32_SetRawPos(param_2[0xd]);
  }
  CDataStore_AppendU32_SendChat(param_2[0xe]);
  if ((param_2[4] & 0x2000) != 0) {
    CDataStore_AppendU32_SetRawPos(param_2[0xf]);
    CDataStore_AppendU32_SetRawPos(param_2[0x10]);
    CDataStore_AppendU32_SetRawPos(param_2[0x11]);
    CDataStore_AppendU32_SetRawPos(param_2[0x12]);
  }
  if ((param_2[4] & 0x4000000) != 0) {
    CDataStore_AppendU32_SetRawPos(param_2[0x13]);
  }
  return param_1;
}

