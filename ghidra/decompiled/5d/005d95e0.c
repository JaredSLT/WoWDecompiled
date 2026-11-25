
undefined4 Item_C_RefreshContainerSlot(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  longlong lVar5;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  iVar3 = TheTypedLookup(param_1,param_2,0xc9);
  if (iVar3 != 0) {
    uVar1 = **(undefined4 **)(iVar3 + 0x114);
    uStack_14 = (*(undefined4 **)(iVar3 + 0x114))[1];
    lVar5 = TheActivePlayerGetter();
    if (lVar5 == CONCAT44(uStack_14,uVar1)) {
      ActionBar_RefreshItemCountSlots();
      puVar2 = *(undefined4 **)(iVar3 + 8);
      uStack_18 = *puVar2;
      uStack_14 = puVar2[1];
      iVar4 = ItemStats_GetOrQuery(puVar2[3],&uStack_18,Inv_RefreshBarBagAndNotify,0,0);
      if (iVar4 != 0) {
        ActionBar_RefreshItemCountSlots();
        ContainerFrame_RefreshOwnerBag(**(undefined4 **)(iVar3 + 8),(*(undefined4 **)(iVar3 + 8))[1]);
        Player_C_NotifyInvChanged(**(undefined4 **)(iVar3 + 8),(*(undefined4 **)(iVar3 + 8))[1]);
      }
    }
  }
  return 1;
}

