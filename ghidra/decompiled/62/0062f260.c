
/* re-data.md: named as code in this sentence */

void __fastcall GuildCache_ReadQueryBody(int param_1)

{
  int iVar1;
  int iStack00000004;
  
  CDataStore_ReadU32_ObjectUpdate(param_1);
  TheCStringReader(param_1 + 4,0x60);
  iVar1 = param_1 + 100;
  iStack00000004 = 10;
  do {
    TheCStringReader(iVar1,0x40);
    iVar1 = iVar1 + 0x40;
    iStack00000004 = iStack00000004 + -1;
  } while (iStack00000004 != 0);
  CDataStore_ReadU32(param_1 + 0x2e4);
  CDataStore_ReadU32(param_1 + 0x2e8);
  CDataStore_ReadU32(param_1 + 0x2ec);
  CDataStore_ReadU32(param_1 + 0x2f0);
  CDataStore_ReadU32(param_1 + 0x2f4);
  return;
}

