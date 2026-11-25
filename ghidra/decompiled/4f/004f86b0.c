
undefined4 Player_C_PurchaseBankSlot(void)

{
  longlong lVar1;
  int iVar2;
  uint uVar3;
  undefined8 uVar4;
  longlong lVar5;
  undefined4 uVar6;
  undefined4 local_1c;
  undefined4 local_18;
  int local_14 [4];
  
  uVar6 = 0x90;
  uVar4 = TheActivePlayerGetter(0x90);
  iVar2 = TheTypedLookup(uVar4,uVar6);
  if ((((iVar2 != 0) && (DAT_00b4b3e4 != 0)) && (DAT_00bdd038 != 0 || DAT_00bdd03c != 0)) &&
     (*(byte *)(*(int *)(iVar2 + 0xe68) + 0x1a) < 6)) {
    local_14[3] = BankBagSlotPrices_GetCost();
    lVar1 = **(longlong **)(iVar2 + 8);
    lVar5 = TheActivePlayerGetter();
    if (lVar5 == lVar1) {
      uVar3 = *(uint *)(*(int *)(iVar2 + 0xe68) + 0xf70);
    }
    else {
      uVar3 = 0;
    }
    if (uVar3 < (uint)local_14[3]) {
      Player_C_FormatIndexedMessage(0x101);
      return 0;
    }
    local_1c = 0;
    local_18 = 0;
    local_14[0] = 0;
    local_14[1] = 0;
    local_14[2] = 0xffffffff;
    CDataStore_AppendU32(0x1b9);
    CDataStore_Append8_SendIgnoredGuid(DAT_00b4e2d0,DAT_00b4e2d4);
    local_14[2] = 0;
    TheSendFanIn();
    if (local_14[0] != -1) {
      (*(code *)PTR_FUN_007ff9e8)(&local_1c,&local_18,local_14);
    }
  }
  return 0;
}

