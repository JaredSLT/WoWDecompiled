
undefined4 Player_C_RepairAllItems(void)

{
  longlong lVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined8 uVar5;
  longlong lVar6;
  undefined4 uVar7;
  undefined4 local_28;
  undefined4 local_24;
  int local_20 [6];
  uint local_8;
  
  iVar2 = MerchantFrame_CanRepair();
  if (iVar2 != 0) {
    uVar7 = 0x90;
    uVar5 = TheActivePlayerGetter(0x90);
    iVar2 = TheTypedLookup(uVar5,uVar7);
    uVar4 = 0;
    if (iVar2 != 0) {
      local_8 = 0;
      do {
        iVar3 = Bag_C_ItemAtSlot(uVar4);
        if ((((iVar3 != 0) && ((*(uint *)(*(int *)(iVar3 + 8) + 8) >> 1 & 1) != 0)) &&
            ((*(byte *)(*(int *)(iVar3 + 0x114) + 0x3c) & 8) == 0)) &&
           (*(int *)(*(int *)(iVar3 + 0x114) + 0xa4) != 0)) {
          iVar3 = MerchantFrame_ItemRepairCost();
          local_8 = local_8 + iVar3;
        }
        uVar4 = uVar4 + 1;
      } while (uVar4 < 0x13);
      lVar1 = **(longlong **)(iVar2 + 8);
      lVar6 = TheActivePlayerGetter();
      if (lVar6 == lVar1) {
        uVar4 = *(uint *)(*(int *)(iVar2 + 0xe68) + 0xf70);
      }
      else {
        uVar4 = 0;
      }
      if (uVar4 < local_8) {
        Player_C_FormatIndexedMessage(0x25);
        return 0;
      }
      local_28 = 0;
      local_24 = 0;
      local_20[0] = 0;
      local_20[1] = 0;
      local_20[2] = 0xffffffff;
      (*(code *)PTR_FUN_00803610)(&local_28,&local_24,local_20);
      CDataStore_AppendU32(0x2a8);
      CDataStore_Append8_SendIgnoredGuid(DAT_00bddfa0,DAT_00bddfa4);
      CDataStore_Append8_SendIgnoredGuid(0,0);
      local_20[2] = 0;
      TheSendFanIn();
      if (local_20[0] != -1) {
        (*(code *)PTR_FUN_00803614)(&local_28,&local_24,local_20);
      }
      if (local_20[0] != -1) {
        (*(code *)PTR_FUN_007ff9e8)(&local_28,&local_24,local_20);
      }
    }
  }
  return 0;
}

