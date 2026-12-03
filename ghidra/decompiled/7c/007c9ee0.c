
void __fastcall CDataStore_WriteEightRawPosCStrU32(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined1 *puVar3;
  undefined4 *local_10;
  uint local_8;
  
  local_10 = (undefined4 *)(param_1 + 0xe0);
  puVar2 = (undefined4 *)(param_1 + 0x24);
  local_8 = 0;
  do {
    CDataStore_AppendU32_SetRawPos(*(undefined4 *)(param_1 + local_8 * 4));
    puVar3 = (undefined1 *)puVar2[-1];
    if (puVar3 == (undefined1 *)0x0) {
      puVar3 = &DAT_00882748;
    }
    Store_Store_AppendBytesOrInvalidParam(puVar3);
    puVar3 = (undefined1 *)*puVar2;
    if (puVar3 == (undefined1 *)0x0) {
      puVar3 = &DAT_00882748;
    }
    Store_Store_AppendBytesOrInvalidParam(puVar3);
    CDataStore_AppendU32(*(undefined4 *)(param_1 + 0x60 + local_8 * 4));
    iVar1 = 3;
    do {
      CDataStore_AppendU32(local_10[-0x18]);
      CDataStore_AppendU32(*local_10);
      local_10 = local_10 + 1;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
    local_8 = local_8 + 1;
    puVar2 = puVar2 + 2;
  } while (local_8 < 8);
  return;
}

