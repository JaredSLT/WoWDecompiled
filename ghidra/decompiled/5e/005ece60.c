
void Player_C_ShowTaxiNodes(void)

{
  undefined4 *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined8 uVar5;
  uint local_50 [8];
  uint local_30;
  undefined4 local_2c;
  uint local_28;
  uint local_24;
  uint *local_20;
  uint *local_1c;
  int local_18;
  uint local_14;
  
  local_30 = 0;
  local_2c = 0;
  local_20 = (uint *)0x0;
  local_18 = 0;
  CDataStore_ReadU32_ObjectUpdate(&local_18);
  if (local_18 != 0) {
    local_28 = 0;
    local_24 = 0;
    TheEightByteReader(&local_28);
    local_30 = local_28;
    local_2c = local_24;
    local_1c = (uint *)0x0;
    CDataStore_ReadU32_ObjectUpdate(&local_1c);
    local_20 = local_1c;
  }
  local_1c = (uint *)0x0;
  local_14 = 0;
  do {
    uVar2 = local_14;
    local_28 = 0;
    local_24 = 0;
    TheEightByteReader(&local_28);
    uVar3 = local_24;
    uVar4 = local_28;
    local_50[uVar2 * 2] = local_28;
    local_50[uVar2 * 2 + 1] = uVar3;
    uVar3 = 0;
    do {
      uVar5 = __allshl();
      if (((uint)uVar5 & uVar4) != 0 || ((uint)((ulonglong)uVar5 >> 0x20) & local_24) != 0) {
        local_1c = (uint *)((int)local_1c + 1);
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < 0x40);
    local_14 = local_14 + 1;
  } while (local_14 < 4);
  if (local_18 == 0) {
    local_1c = local_50;
    local_14 = 4;
    uVar4 = 1;
    do {
      uVar3 = 0;
      do {
        uVar5 = __allshl();
        if ((((((uint)uVar5 & *local_1c) != 0 ||
               ((uint)((ulonglong)uVar5 >> 0x20) & local_1c[1]) != 0) && (-1 < (int)uVar4)) &&
            ((int)uVar4 <= DAT_00c0d6c4)) &&
           (puVar1 = *(undefined4 **)(local_14 + DAT_00c0d6c0), puVar1 != (undefined4 *)0x0)) {
          ConsoleClient_VWriteLineStack08(s___02d____s_008606b0,*puVar1,puVar1[DAT_00c0e080 + 5]);
        }
        local_14 = local_14 + 4;
        uVar3 = uVar3 + 1;
        uVar4 = uVar4 + 1;
      } while (uVar3 < 0x40);
      local_1c = local_1c + 2;
    } while (uVar4 < 0x101);
    return;
  }
  if (1 < (int)local_1c) {
    TaxiMap_OpenKnownNodes(local_50);
    return;
  }
  Player_C_FormatIndexedMessage(0xb5);
  local_28 = 0;
  local_24 = 0;
  Gossip_SetInteractGuid();
  return;
}

