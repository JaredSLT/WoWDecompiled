
void __fastcall Item_C_UpdateEquippedModel(int param_1)

{
  longlong lVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  longlong lVar5;
  
  uVar2 = (*(code *)**(undefined4 **)(param_1 + 0x110))();
  if (((uVar2 & 0x2000) == 0) &&
     (iVar3 = TheTypedLookup(**(undefined4 **)(param_1 + 0x114),
                             (*(undefined4 **)(param_1 + 0x114))[1],0x3b9), iVar3 != 0)) {
    lVar1 = **(longlong **)(iVar3 + 8);
    lVar5 = TheActivePlayerGetter();
    if (lVar5 == lVar1) {
      ActionBar_RefreshItemCountSlots();
      TradeFrame_RefreshSlotForGuid(**(undefined4 **)(param_1 + 8),(*(undefined4 **)(param_1 + 8))[1]);
      ContainerFrame_RefreshOwnerBag(**(undefined4 **)(param_1 + 8),(*(undefined4 **)(param_1 + 8))[1]);
      Player_C_NotifyInvChanged(**(undefined4 **)(param_1 + 8),(*(undefined4 **)(param_1 + 8))[1]);
      Player_C_RefreshInvAlerts();
    }
    uVar2 = Player_C_BagSlotIndex(**(undefined4 **)(param_1 + 8),(*(undefined4 **)(param_1 + 8))[1]);
    uVar2 = uVar2 & 0xff;
    if (uVar2 < 0x13) {
      uVar4 = Player_C_VisibleItemSlot(uVar2);
      Player_C_RefreshWeaponSheath(uVar4,uVar2);
    }
  }
  return;
}

