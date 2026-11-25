
/* re-data.md: named as code in this sentence */

void __fastcall QuestCache_ReadPacket(int param_1)

{
  int iVar1;
  int iStack00000004;
  
  CDataStore_ReadU32(param_1);
  CDataStore_ReadU32(param_1 + 4);
  CDataStore_ReadU32(param_1 + 8);
  CDataStore_ReadU32(param_1 + 0xc);
  CDataStore_ReadU32(param_1 + 0x10);
  CDataStore_ReadU32(param_1 + 0x14);
  CDataStore_ReadU32(param_1 + 0x18);
  CDataStore_ReadU32(param_1 + 0x1c);
  CDataStore_ReadU32(param_1 + 0x20);
  CDataStore_ReadU32(param_1 + 0x24);
  CDataStore_ReadU32(param_1 + 0x28);
  CDataStore_ReadU32(param_1 + 0x2c);
  CDataStore_ReadU32(param_1 + 0x30);
  CDataStore_ReadU32(param_1 + 0x34);
  CDataStore_ReadU32(param_1 + 0x38);
  iVar1 = param_1 + 0x4c;
  iStack00000004 = 4;
  do {
    CDataStore_ReadU32(iVar1 + -0x10);
    CDataStore_ReadU32(iVar1);
    iVar1 = iVar1 + 4;
    iStack00000004 = iStack00000004 + -1;
  } while (iStack00000004 != 0);
  iVar1 = param_1 + 0x74;
  iStack00000004 = 6;
  do {
    CDataStore_ReadU32(iVar1 + -0x18);
    CDataStore_ReadU32(iVar1);
    iVar1 = iVar1 + 4;
    iStack00000004 = iStack00000004 + -1;
  } while (iStack00000004 != 0);
  CDataStore_ReadU32(param_1 + 0x8c);
  TheFloatReader(param_1 + 0x90);
  TheFloatReader(param_1 + 0x94);
  CDataStore_ReadU32(param_1 + 0x98);
  TheCStringReader(param_1 + 0x9c,0x7fffffff);
  TheCStringReader(param_1 + 0x29c,0x7fffffff);
  TheCStringReader(param_1 + 0xa9c,0x7fffffff);
  TheCStringReader(param_1 + 0x129c,0x7fffffff);
  iVar1 = param_1 + 0x14ac;
  iStack00000004 = 4;
  do {
    CDataStore_ReadU32(iVar1 + -0x10);
    CDataStore_ReadU32(iVar1);
    CDataStore_ReadU32(iVar1 + 0x10);
    CDataStore_ReadU32(iVar1 + 0x20);
    iVar1 = iVar1 + 4;
    iStack00000004 = iStack00000004 + -1;
  } while (iStack00000004 != 0);
  TheCStringReader(param_1 + 0x14dc,0x7fffffff);
  TheCStringReader(param_1 + 0x15dc,0x7fffffff);
  TheCStringReader(param_1 + 0x16dc,0x7fffffff);
  TheCStringReader(param_1 + 0x17dc,0x7fffffff);
  return;
}

