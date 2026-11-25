
undefined4 __thiscall ContainerFrame_OnPackKeyringGuid(int param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  
  iVar1 = TheTypedLookup(param_2,param_3,0x43);
  if (iVar1 != 0) {
    uVar3 = param_1 - 0x4a8U >> 3;
    if (uVar3 < *(uint *)(iVar1 + 0x1d38)) {
      iVar4 = *(int *)(*(int *)(iVar1 + 0x1d3c) + uVar3 * 8);
      iVar1 = *(int *)(*(int *)(iVar1 + 0x1d3c) + 4 + uVar3 * 8);
    }
    else {
      iVar4 = 0;
      iVar1 = 0;
    }
    if ((*param_4 != iVar4) || (param_4[1] != iVar1)) {
      GameUI_ClearItemLockBit(iVar4,iVar1);
      iVar2 = TheTypedLookup(*param_4,param_4[1],0x51);
      if (iVar2 != 0) {
        ActionBar_RefreshItemCountSlots();
      }
      iVar1 = TheTypedLookup(iVar4,iVar1,0x54);
      if (iVar1 != 0) {
        ActionBar_RefreshItemCountSlots();
      }
      TradeSkillFrame_RebuildRecipes();
      CraftInfo_RebuildAlloc16();
    }
    if ((0x50 < uVar3) && (uVar3 < 0x71)) {
      FrameScript_SignalEventArgs(0x148,&DAT_00835154,0xfffffffe);
      return 1;
    }
    ContainerFrame_NotifyBagUpdate(param_2,param_3);
  }
  return 1;
}

