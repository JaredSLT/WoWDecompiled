
void __fastcall Cache005b_ReadString400AndU32(int param_1)

{
  TheCStringReader(param_1,0x400);
  CDataStore_ReadU32(param_1 + 0x400);
  return;
}

