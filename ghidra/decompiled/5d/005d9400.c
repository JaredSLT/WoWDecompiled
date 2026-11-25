
undefined4 Item_C_RefreshOwnedItem(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined4 uVar5;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  iVar1 = TheTypedLookup(param_1,param_2,0x75);
  uVar5 = **(undefined4 **)(iVar1 + 0x114);
  uStack_14 = (*(undefined4 **)(iVar1 + 0x114))[1];
  lVar3 = TheActivePlayerGetter();
  if (lVar3 == CONCAT44(uStack_14,uVar5)) {
    uStack_18 = 0;
    uStack_14 = 0;
    iVar2 = ItemStats_GetOrQuery(*(undefined4 *)(*(int *)(iVar1 + 8) + 0xc),&uStack_18,0,0,0);
    if ((iVar2 == 0) || (*(int *)(iVar2 + 0x60) < 2)) {
      GameUI_ClearItemLockBit(**(undefined4 **)(iVar1 + 8),(*(undefined4 **)(iVar1 + 8))[1]);
    }
    else {
      uVar5 = 0x7b;
      uVar4 = TheActivePlayerGetter(0x7b);
      iVar2 = TheTypedLookup(uVar4,uVar5);
      if (iVar2 != 0) {
        Item_C_ClearBit0ForEntry(*(undefined4 *)(*(int *)(iVar1 + 8) + 0xc),8);
        FrameScript_SignalEvent();
      }
    }
    TradeSkillFrame_RebuildRecipes();
    CraftInfo_RebuildAlloc16();
    ActionBar_RefreshItemCountSlots();
    TradeFrame_RefreshSlotForGuid(**(undefined4 **)(iVar1 + 8),(*(undefined4 **)(iVar1 + 8))[1]);
    ContainerFrame_RefreshOwnerBag(**(undefined4 **)(iVar1 + 8),(*(undefined4 **)(iVar1 + 8))[1]);
    Player_C_NotifyInvChanged(**(undefined4 **)(iVar1 + 8),(*(undefined4 **)(iVar1 + 8))[1]);
    Player_C_QuestItemRefresh();
    iVar1 = ItemStats_GetInventoryType();
    if (iVar1 == 0x18) {
      Player_C_RefreshInvAlerts();
    }
  }
  return 1;
}

