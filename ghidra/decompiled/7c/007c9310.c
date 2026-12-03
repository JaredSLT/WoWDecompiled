
void __fastcall CDataStore_WriteMixedU32CStrRawPos(undefined4 *param_1)

{
  undefined1 *puVar1;
  undefined4 *puVar2;
  int iStack00000004;
  
  CDataStore_AppendU32(*param_1);
  CDataStore_AppendU32(param_1[1]);
  puVar2 = param_1 + 2;
  iStack00000004 = 4;
  do {
    Store_Store_AppendBytesOrInvalidParam(*puVar2);
    puVar2 = puVar2 + 1;
    iStack00000004 = iStack00000004 + -1;
  } while (iStack00000004 != 0);
  CDataStore_AppendU32(param_1[6]);
  CDataStore_AppendU32(param_1[7]);
  CDataStore_AppendU32(param_1[8]);
  CDataStore_AppendU32(param_1[9]);
  CDataStore_AppendU32(param_1[10]);
  CDataStore_AppendU32(param_1[0xb]);
  CDataStore_AppendU32(param_1[0xc]);
  CDataStore_AppendU32(param_1[0xd]);
  CDataStore_AppendU32(param_1[0xe]);
  CDataStore_AppendU32(param_1[0xf]);
  CDataStore_AppendU32(param_1[0x10]);
  CDataStore_AppendU32(param_1[0x11]);
  CDataStore_AppendU32(param_1[0x12]);
  CDataStore_AppendU32(param_1[0x13]);
  CDataStore_AppendU32(param_1[0x14]);
  CDataStore_AppendU32(param_1[0x15]);
  CDataStore_AppendU32(param_1[0x16]);
  CDataStore_AppendU32(param_1[0x17]);
  CDataStore_AppendU32(param_1[0x18]);
  CDataStore_AppendU32(param_1[0x19]);
  puVar2 = param_1 + 0x24;
  iStack00000004 = 10;
  do {
    CDataStore_AppendU32(puVar2[-10]);
    CDataStore_AppendU32(*puVar2);
    puVar2 = puVar2 + 1;
    iStack00000004 = iStack00000004 + -1;
  } while (iStack00000004 != 0);
  puVar2 = param_1 + 0x33;
  iStack00000004 = 5;
  do {
    CDataStore_AppendU32_SetRawPos(puVar2[-5]);
    CDataStore_AppendU32_SetRawPos(*puVar2);
    CDataStore_AppendU32(puVar2[5]);
    puVar2 = puVar2 + 1;
    iStack00000004 = iStack00000004 + -1;
  } while (iStack00000004 != 0);
  puVar2 = param_1 + 0x3d;
  iStack00000004 = 7;
  do {
    CDataStore_AppendU32(*puVar2);
    puVar2 = puVar2 + 1;
    iStack00000004 = iStack00000004 + -1;
  } while (iStack00000004 != 0);
  CDataStore_AppendU32(param_1[0x44]);
  CDataStore_AppendU32(param_1[0x45]);
  CDataStore_AppendU32_SetRawPos(param_1[0x46]);
  puVar2 = param_1 + 0x4c;
  iStack00000004 = 5;
  do {
    CDataStore_AppendU32(puVar2[-5]);
    CDataStore_AppendU32(*puVar2);
    CDataStore_AppendU32(puVar2[5]);
    CDataStore_AppendU32(puVar2[10]);
    CDataStore_AppendU32(puVar2[0xf]);
    CDataStore_AppendU32(puVar2[0x14]);
    puVar2 = puVar2 + 1;
    iStack00000004 = iStack00000004 + -1;
  } while (iStack00000004 != 0);
  CDataStore_AppendU32(param_1[0x65]);
  puVar1 = (undefined1 *)param_1[0x66];
  if (puVar1 == (undefined1 *)0x0) {
    puVar1 = &DAT_00882748;
  }
  Store_Store_AppendBytesOrInvalidParam(puVar1);
  CDataStore_AppendU32(param_1[0x67]);
  CDataStore_AppendU32(param_1[0x68]);
  CDataStore_AppendU32(param_1[0x69]);
  CDataStore_AppendU32(param_1[0x6a]);
  CDataStore_AppendU32(param_1[0x6b]);
  CDataStore_AppendU32(param_1[0x6c]);
  CDataStore_AppendU32(param_1[0x6d]);
  CDataStore_AppendU32(param_1[0x6e]);
  CDataStore_AppendU32(param_1[0x6f]);
  CDataStore_AppendU32(param_1[0x70]);
  CDataStore_AppendU32(param_1[0x71]);
  CDataStore_AppendU32(param_1[0x72]);
  CDataStore_AppendU32(param_1[0x73]);
  CDataStore_AppendU32(param_1[0x74]);
  return;
}

