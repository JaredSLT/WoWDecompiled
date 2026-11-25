
void __fastcall SpellTarget_WriteCastBlock(int param_1)

{
  CDataStore_AppendU16(*(undefined2 *)(param_1 + 0x14));
  if ((*(ushort *)(param_1 + 0x14) & 0x8a02) != 0) {
    MagicClient_WritePackedQword();
  }
  if ((*(ushort *)(param_1 + 0x14) & 0x1010) != 0) {
    MagicClient_WritePackedQword();
  }
  if ((*(byte *)(param_1 + 0x14) & 0x20) != 0) {
    CDataStore_AppendU32_SetRawPos(*(undefined4 *)(param_1 + 0x30));
    CDataStore_AppendU32_SetRawPos(*(undefined4 *)(param_1 + 0x34));
    CDataStore_AppendU32_SetRawPos(*(undefined4 *)(param_1 + 0x38));
  }
  if ((*(byte *)(param_1 + 0x14) & 0x40) != 0) {
    CDataStore_AppendU32_SetRawPos(*(undefined4 *)(param_1 + 0x3c));
    CDataStore_AppendU32_SetRawPos(*(undefined4 *)(param_1 + 0x40));
    CDataStore_AppendU32_SetRawPos(*(undefined4 *)(param_1 + 0x44));
  }
  if ((*(byte *)(param_1 + 0x15) & 0x20) != 0) {
    Store_AppendBytesOrInvalidParam(param_1 + 0x70,0x80);
  }
  return;
}

