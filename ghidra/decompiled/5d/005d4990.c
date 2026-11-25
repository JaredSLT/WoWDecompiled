
undefined4 SMSG_0121_ReadTradeSlots(undefined4 param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  byte bVar5;
  int *piVar6;
  int *piVar7;
  undefined4 *puVar8;
  int local_58;
  undefined1 local_54 [4];
  undefined1 local_50 [4];
  undefined1 local_4c [4];
  undefined1 local_48 [8];
  undefined1 local_40 [8];
  undefined1 local_38 [8];
  undefined1 local_30 [4];
  undefined1 local_2c [4];
  undefined1 local_28 [4];
  undefined1 local_24 [4];
  undefined1 local_20 [4];
  undefined1 local_1c [4];
  char local_18 [8];
  uint local_10;
  int local_c;
  byte local_5;
  
  uVar2 = param_2;
  TheByteReader((int)&param_2 + 3);
  CDataStore_ReadU32_ObjectUpdate(&local_10);
  if ((param_2._3_1_ != 0) || (DAT_00c4bea8 <= local_10)) {
    CDataStore_ReadU32_ObjectUpdate(&DAT_00c4be78 + (uint)param_2._3_1_ * 4);
    CDataStore_ReadU32_ObjectUpdate(&DAT_00c4be70 + (param_2 >> 0x18));
    local_18[0] = '\0';
    local_18[1] = '\0';
    local_18[2] = '\0';
    local_18[3] = '\0';
    local_18[4] = '\0';
    local_18[5] = '\0';
    local_18[6] = 0;
    CDataStore_ReadU32(&DAT_00c4bed8 + (param_2 >> 0x18) * 4);
    if (*(uint *)(uVar2 + 0x14) < *(uint *)(uVar2 + 0x10)) {
      do {
        TheByteReader(&local_5);
        CDataStore_ReadU32_ObjectUpdate(&local_58);
        CDataStore_ReadU32_ObjectUpdate(local_54);
        CDataStore_ReadU32_ObjectUpdate(local_50);
        CDataStore_ReadU32(local_40);
        TheEightByteReader(local_38);
        CDataStore_ReadU32_ObjectUpdate(local_4c);
        TheEightByteReader(local_48);
        CDataStore_ReadU32(local_30);
        CDataStore_ReadU32(local_2c);
        CDataStore_ReadU32_ObjectUpdate(local_28);
        CDataStore_ReadU32(local_24);
        CDataStore_ReadU32_ObjectUpdate(local_20);
        CDataStore_ReadU32_ObjectUpdate(local_1c);
        if (((param_2._3_1_ == 0) && ((&DAT_00c4bab8)[(uint)local_5 * 0x10] != 0)) &&
           (local_58 == 0)) {
          TradeFrame_ClearSlotAndSignal();
        }
        piVar6 = &local_58;
        piVar7 = &DAT_00c4bab8 + ((uint)param_2._3_1_ * 7 + (uint)local_5) * 0x10;
        for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
          *piVar7 = *piVar6;
          piVar6 = piVar6 + 1;
          piVar7 = piVar7 + 1;
        }
        uVar1 = *(uint *)(uVar2 + 0x14);
        local_18[local_5] = '\x01';
        bVar5 = param_2._3_1_;
      } while (uVar1 < *(uint *)(uVar2 + 0x10));
    }
    else {
      bVar5 = param_2._3_1_;
    }
    iVar3 = 0;
    piVar6 = &DAT_00c4bab8;
    local_c = 7;
    do {
      if (local_18[iVar3] == '\0') {
        if ((bVar5 == 0) && (*piVar6 != 0)) {
          TradeFrame_ClearSlotAndSignal();
          bVar5 = param_2._3_1_;
        }
        puVar8 = &DAT_00c4bab8 + ((uint)bVar5 * 7 + iVar3) * 0x10;
        for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
          *puVar8 = 0;
          puVar8 = puVar8 + 1;
        }
      }
      iVar3 = iVar3 + 1;
      piVar6 = piVar6 + 0x10;
      local_c = local_c + -1;
    } while (local_c != 0);
    Trade_CopySevenSlotsAndSignal143();
  }
  return 1;
}

