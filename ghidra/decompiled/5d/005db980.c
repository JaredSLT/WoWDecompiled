
undefined4 Player_C_ListInventory(undefined4 param_1)

{
  undefined4 *puVar1;
  int iVar2;
  byte bVar3;
  uint uVar4;
  undefined4 local_10;
  undefined4 local_c;
  char local_5;
  
  puVar1 = &DAT_00c4c4a0;
  iVar2 = 0x80;
  do {
    *puVar1 = 0;
    puVar1 = puVar1 + 7;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  TheEightByteReader(&local_10);
  TheByteReader((int)&param_1 + 3);
  DAT_00c4d49c = local_c;
  DAT_00c4d498 = local_10;
  local_5 = -1;
  if (param_1._3_1_ == 0) {
    TheByteReader(&local_5);
    switch(local_5) {
    case '\0':
      ConsoleClient_WriteLine();
      break;
    case '\x01':
      ConsoleClient_WriteLine();
      break;
    case '\x02':
      ConsoleClient_WriteLine();
      break;
    case '\x03':
      ConsoleClient_WriteLine();
      break;
    case '\x04':
      ConsoleClient_WriteLine();
    }
  }
  else {
    uVar4 = 0;
    if (param_1._3_1_ == 0) {
      return 1;
    }
    do {
      iVar2 = uVar4 * 0x1c;
      CDataStore_ReadU32_ObjectUpdate(&DAT_00c4c4a0 + uVar4 * 7);
      CDataStore_ReadU32_ObjectUpdate(&DAT_00c4c4a4 + iVar2);
      CDataStore_ReadU32_ObjectUpdate(&DAT_00c4c4a8 + iVar2);
      CDataStore_ReadU32(&DAT_00c4c4ac + uVar4 * 7);
      CDataStore_ReadU32(&DAT_00c4c4b0 + iVar2);
      CDataStore_ReadU32(&DAT_00c4c4b4 + iVar2);
      CDataStore_ReadU32(&DAT_00c4c4b8 + iVar2);
      bVar3 = (char)uVar4 + 1;
      uVar4 = (uint)bVar3;
    } while (bVar3 < param_1._3_1_);
  }
  if ((param_1._3_1_ != 0) || (local_5 == '\0')) {
    MerchantFrame_ReplaceList(local_10,local_c);
  }
  return 1;
}

