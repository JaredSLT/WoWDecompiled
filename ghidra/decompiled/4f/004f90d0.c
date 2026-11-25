
undefined4 __thiscall ContainerFrame_OnContainedGuid(int param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  int *piVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  
  piVar1 = (int *)TheTypedLookup(param_2,param_3,0x1f);
  if (piVar1 != (int *)0x0) {
    uVar4 = param_1 - 8U >> 3;
    puVar2 = (uint *)(**(code **)(*piVar1 + 0x10))();
    if (uVar4 < *puVar2) {
      iVar6 = *(int *)(puVar2[1] + uVar4 * 8);
      iVar5 = *(int *)(puVar2[1] + 4 + uVar4 * 8);
    }
    else {
      iVar6 = 0;
      iVar5 = 0;
    }
    if ((*param_4 != iVar6) || (param_4[1] != iVar5)) {
      GameUI_ClearItemLockBit(iVar6,iVar5);
      iVar3 = TheTypedLookup(*param_4,param_4[1],0x2d);
      if (iVar3 != 0) {
        ActionBar_RefreshItemCountSlots();
      }
      iVar6 = TheTypedLookup(iVar6,iVar5,0x30);
      if (iVar6 != 0) {
        ActionBar_RefreshItemCountSlots();
      }
      TradeSkillFrame_RebuildRecipes();
      CraftInfo_RebuildAlloc16();
    }
    ContainerFrame_NotifyBagUpdate(param_2,param_3);
  }
  return 1;
}

