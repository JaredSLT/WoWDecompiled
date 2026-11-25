
/* re-data.md: introduced as the function */

void __fastcall PetNameCache_ReadPacket(int param_1)

{
  CDataStore_ReadU32_ObjectUpdate(param_1 + 0x50);
  TheCStringReader(param_1,0x50);
  CDataStore_ReadU32_ObjectUpdate(param_1 + 0x54);
  return;
}

