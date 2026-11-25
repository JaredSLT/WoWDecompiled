
/* re-data.md: named as code in this sentence */

void __fastcall Petition_ReadBodyAndSigners(int param_1)

{
  int iVar1;
  int iStack00000004;
  
  CDataStore_ReadU32(param_1);
  TheEightByteReader(param_1 + 8);
  TheCStringReader(param_1 + 0x10,0x7fffffff);
  TheCStringReader(param_1 + 0x110,0x7fffffff);
  CDataStore_ReadU32(param_1 + 0x1110);
  CDataStore_ReadU32(param_1 + 0x1114);
  CDataStore_ReadU32(param_1 + 0x1118);
  CDataStore_ReadU32(param_1 + 0x111c);
  CDataStore_ReadU32(param_1 + 0x1120);
  CDataStore_ReadU32(param_1 + 0x1124);
  CDataStore_ReadU32(param_1 + 0x1128);
  CDataStore_ReadU32(param_1 + 0x112c);
  TheTwoByteReader(param_1 + 0x1130);
  CDataStore_ReadU32(param_1 + 0x1134);
  CDataStore_ReadU32(param_1 + 0x1138);
  CDataStore_ReadU32(param_1 + 0x13bc);
  iVar1 = 0;
  if (0 < *(int *)(param_1 + 0x13bc)) {
    iStack00000004 = param_1 + 0x113c;
    do {
      TheCStringReader(iStack00000004,0x7fffffff);
      iVar1 = iVar1 + 1;
      iStack00000004 = iStack00000004 + 0x40;
    } while (iVar1 < *(int *)(param_1 + 0x13bc));
  }
  CDataStore_ReadU32_ObjectUpdate(param_1 + 0x13c0);
  return;
}

