
void __fastcall CDataStore_WriteTwoU32FourCStr24U32(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iStack00000004;
  
  CDataStore_AppendU32(*param_1);
  CDataStore_AppendU32(param_1[1]);
  puVar1 = param_1 + 2;
  iStack00000004 = 4;
  do {
    Store_Store_AppendBytesOrInvalidParam(*puVar1);
    puVar1 = puVar1 + 1;
    iStack00000004 = iStack00000004 + -1;
  } while (iStack00000004 != 0);
  Store_Store_AppendBytesOrInvalidParam(param_1[6]);
  param_1 = param_1 + 7;
  iVar2 = 0x18;
  do {
    CDataStore_AppendU32(*param_1);
    param_1 = param_1 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}

