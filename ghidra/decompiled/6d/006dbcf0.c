
void __fastcall QuestCache_AppendWireRecord(undefined4 *param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  uint uStack00000004;
  int local_8;
  
  CDataStore_AppendU32(*param_1);
  CDataStore_AppendU32(param_1[1]);
  CDataStore_AppendU32(param_1[2]);
  CDataStore_AppendU32(param_1[3]);
  CDataStore_AppendU32(param_1[4]);
  CDataStore_AppendU32(param_1[5]);
  CDataStore_AppendU32(param_1[6]);
  CDataStore_AppendU32(param_1[7]);
  CDataStore_AppendU32(param_1[8]);
  CDataStore_AppendU32(param_1[9]);
  CDataStore_AppendU32(param_1[10]);
  CDataStore_AppendU32(param_1[0xb]);
  CDataStore_AppendU32(param_1[0xc]);
  CDataStore_AppendU32(param_1[0xd]);
  CDataStore_AppendU32(param_1[0xe]);
  uStack00000004 = 0;
  piVar2 = param_1 + 0xf;
  local_8 = 4;
  do {
    if (*piVar2 != 0) {
      CDataStore_AppendU32(*piVar2);
      CDataStore_AppendU32(piVar2[4]);
      uStack00000004 = uStack00000004 + 1;
    }
    piVar2 = piVar2 + 1;
    local_8 = local_8 + -1;
  } while (local_8 != 0);
  if (uStack00000004 < 4) {
    iVar1 = 4 - uStack00000004;
    do {
      CDataStore_AppendU32(0);
      CDataStore_AppendU32(0);
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  uStack00000004 = 0;
  piVar2 = param_1 + 0x17;
  local_8 = 6;
  do {
    if (*piVar2 != 0) {
      CDataStore_AppendU32(*piVar2);
      CDataStore_AppendU32(piVar2[6]);
      uStack00000004 = uStack00000004 + 1;
    }
    piVar2 = piVar2 + 1;
    local_8 = local_8 + -1;
  } while (local_8 != 0);
  if (uStack00000004 < 6) {
    iVar1 = 6 - uStack00000004;
    do {
      CDataStore_AppendU32(0);
      CDataStore_AppendU32(0);
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  CDataStore_AppendU32(param_1[0x23]);
  CDataStore_AppendU32_SetRawPos(param_1[0x24]);
  CDataStore_AppendU32_SetRawPos(param_1[0x25]);
  CDataStore_AppendU32(param_1[0x26]);
  Store_Store_AppendBytesOrInvalidParam(param_1 + 0x27);
  Store_Store_AppendBytesOrInvalidParam(param_1 + 0xa7);
  Store_Store_AppendBytesOrInvalidParam(param_1 + 0x2a7);
  Store_Store_AppendBytesOrInvalidParam(param_1 + 0x4a7);
  puVar3 = param_1 + 0x52b;
  uStack00000004 = 4;
  do {
    CDataStore_AppendU32(puVar3[-4]);
    CDataStore_AppendU32(*puVar3);
    CDataStore_AppendU32(puVar3[4]);
    CDataStore_AppendU32(puVar3[8]);
    puVar3 = puVar3 + 1;
    uStack00000004 = uStack00000004 + -1;
  } while (uStack00000004 != 0);
  Store_Store_AppendBytesOrInvalidParam(param_1 + 0x537);
  Store_Store_AppendBytesOrInvalidParam(param_1 + 0x577);
  Store_Store_AppendBytesOrInvalidParam(param_1 + 0x5b7);
  Store_Store_AppendBytesOrInvalidParam(param_1 + 0x5f7);
  return;
}

