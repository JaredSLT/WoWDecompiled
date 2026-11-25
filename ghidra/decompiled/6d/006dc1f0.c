
/* re-data.md: introduced as the function */

void __fastcall NameCache_ReadPacket(int param_1)

{
  TheEightByteReader(param_1 + 0x130);
  TheCStringReader(param_1,0x30);
  TheCStringReader(param_1 + 0x30,0x100);
  CDataStore_ReadU32_ObjectUpdate(param_1 + 0x138);
  CDataStore_ReadU32_ObjectUpdate(param_1 + 0x13c);
  CDataStore_ReadU32_ObjectUpdate(param_1 + 0x140);
  return;
}

