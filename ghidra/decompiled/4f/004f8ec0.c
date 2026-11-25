
undefined4 __thiscall ContainerFrame_OnBagSlotGuid(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  uint *puVar4;
  uint uVar5;
  
  iVar2 = TheTypedLookup(param_2,param_3,0x6a);
  if (iVar2 != 0) {
    uVar5 = param_1 - 0x4a8U >> 3;
    if (uVar5 < *(uint *)(iVar2 + 0x1d38)) {
      iVar1 = *(int *)(*(int *)(iVar2 + 0x1d3c) + uVar5 * 8);
      iVar2 = *(int *)(*(int *)(iVar2 + 0x1d3c) + 4 + uVar5 * 8);
      if (iVar1 != 0 || iVar2 != 0) {
        piVar3 = (int *)TheTypedLookup(iVar1,iVar2,0x74);
        if ((piVar3 != (int *)0x0) && ((*(uint *)(piVar3[2] + 8) >> 2 & 1) != 0)) {
          puVar4 = (uint *)(**(code **)(*piVar3 + 0x10))();
          if ((puVar4 != (uint *)0x0) && (uVar5 = 0, *puVar4 != 0)) {
            do {
              iVar2 = Bag_C_ItemAtSlot(uVar5);
              if (iVar2 != 0) {
                ActionBar_RefreshItemCountSlots();
              }
              uVar5 = uVar5 + 1;
            } while (uVar5 < *puVar4);
          }
        }
      }
    }
    Player_C_SyncBagContainers();
    TradeSkillFrame_RebuildRecipes();
    CraftInfo_RebuildAlloc16();
  }
  return 1;
}

