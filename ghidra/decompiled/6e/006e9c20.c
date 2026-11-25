
void __fastcall Opcode1d6_ReadGuidsFloatsU32s(int param_1)

{
  TheEightByteReader(param_1);
  TheEightByteReader(param_1 + 8);
  CDataStore_ReadU32(param_1 + 0x10);
  TheFloatReader(param_1 + 0x14);
  TheFloatReader(param_1 + 0x18);
  CDataStore_ReadU32(param_1 + 0x1c);
  CDataStore_ReadU32(param_1 + 0x20);
  return;
}

