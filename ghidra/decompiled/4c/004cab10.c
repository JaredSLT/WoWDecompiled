
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 PetStable_ApplyListOpcode26f(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  bool bVar4;
  undefined4 local_24;
  undefined4 local_20;
  uint local_1c;
  undefined *local_18;
  byte *local_14;
  undefined4 *local_10;
  undefined4 *local_c;
  byte local_5;
  
  TheEightByteReader(&local_24);
  InteractGuid_StoreIfChanged(local_24,local_20);
  TheByteReader((int)&param_2 + 3);
  TheByteReader(&local_5);
  DAT_00b7224c = (uint)local_5;
  DAT_00b72248 = (uint)param_2._3_1_;
  bVar4 = DAT_00b72248 != 0;
  puVar2 = &DAT_00b72058;
  for (iVar1 = 0x19; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  local_1c = 0;
  if (bVar4) {
    local_18 = &DAT_00b720d8;
    local_14 = &DAT_00b72128;
    local_10 = &DAT_00b720d4;
    local_c = &DAT_00b720cc;
    puVar2 = &DAT_00b720d0;
    puVar3 = &DAT_00b720c8;
    do {
      CDataStore_ReadU32(puVar3);
      CDataStore_ReadU32(puVar2);
      CDataStore_ReadU32(local_c);
      TheCStringReader(local_18,0x50);
      CDataStore_ReadU32(local_10);
      TheByteReader(local_14);
      if ((*local_14 & 2) == 0) {
        DAT_00b72058 = *puVar3;
        DAT_00b72060 = *puVar2;
        DAT_00b7205c = *local_c;
        _DAT_00b72064 = *local_10;
        DAT_00b720b8 = *local_14;
        SStr_CopyCapped(&DAT_00b72068,local_18,0x50);
        DAT_00b72248 = DAT_00b72248 - 1;
        local_1c = local_1c - 1;
        local_c = local_c + -0x19;
        local_10 = local_10 + -0x19;
        local_14 = local_14 + -100;
        puVar3 = puVar3 + -0x19;
        puVar2 = puVar2 + -0x19;
        local_18 = local_18 + -100;
      }
      local_c = local_c + 0x19;
      local_10 = local_10 + 0x19;
      local_14 = local_14 + 100;
      local_18 = local_18 + 100;
      puVar3 = puVar3 + 0x19;
      puVar2 = puVar2 + 0x19;
      local_1c = local_1c + 1;
    } while (local_1c < DAT_00b72248);
  }
  FrameScript_SignalEvent();
  return 1;
}

