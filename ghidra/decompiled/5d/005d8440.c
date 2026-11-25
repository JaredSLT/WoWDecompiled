
void __fastcall Player_C_ApplyItemRecord(int param_1)

{
  undefined1 uVar1;
  int iVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined4 uVar5;
  undefined4 local_20;
  undefined4 local_1c;
  int local_14;
  
  *(uint *)(param_1 + 0x314) = *(uint *)(param_1 + 0x314) | 2;
  uVar1 = ItemStats_GetClass();
  *(undefined1 *)(param_1 + 0x318) = uVar1;
  uVar1 = ItemStats_GetSubClass();
  *(undefined1 *)(param_1 + 0x319) = uVar1;
  uVar1 = ItemStats_GetMaterial();
  *(undefined1 *)(param_1 + 0x31a) = uVar1;
  uVar1 = ItemStats_GetInventoryType();
  *(undefined1 *)(param_1 + 0x31b) = uVar1;
  uVar1 = ItemStats_GetSheatheType();
  *(undefined1 *)(param_1 + 0x31c) = uVar1;
  iVar2 = ItemStats_GetDisplayId();
  if (((iVar2 < 0) || (DAT_00c0dc14 < iVar2)) ||
     (iVar2 = *(int *)(DAT_00c0dc10 + iVar2 * 4), iVar2 == 0)) {
    *(undefined4 *)(param_1 + 0x340) = 0;
  }
  else {
    iVar2 = *(int *)(iVar2 + 0x2c);
    if ((iVar2 < 0) || (DAT_00c0dc00 < iVar2)) {
      *(undefined4 *)(param_1 + 0x340) = 0;
    }
    else {
      *(undefined4 *)(param_1 + 0x340) = *(undefined4 *)(DAT_00c0dbfc + iVar2 * 4);
    }
  }
  if (DAT_00b4b424 == '\0') goto LAB_005d860b;
  uVar5 = **(undefined4 **)(param_1 + 0x114);
  local_1c = (*(undefined4 **)(param_1 + 0x114))[1];
  lVar3 = TheActivePlayerGetter();
  if (lVar3 == CONCAT44(local_1c,uVar5)) {
    local_20 = 0;
    local_1c = 0;
    local_14 = ItemStats_GetOrQuery(*(undefined4 *)(*(int *)(param_1 + 8) + 0xc),&local_20,0,0,0);
    uVar5 = 0x90;
    uVar4 = TheActivePlayerGetter(0x90);
    iVar2 = TheTypedLookup(uVar4,uVar5);
    if ((local_14 == 0) || (*(int *)(local_14 + 0x60) < 2)) {
      GameUI_ClearItemLockBit(**(undefined4 **)(param_1 + 8),(*(undefined4 **)(param_1 + 8))[1]);
LAB_005d85b0:
      if (iVar2 != 0) {
        PlayerPendingItemExpiration_ApplyDelete(param_1);
      }
    }
    else if (iVar2 != 0) {
      Item_C_ClearBit0ForEntry(*(undefined4 *)(*(int *)(param_1 + 8) + 0xc),0);
      FrameScript_SignalEvent();
      goto LAB_005d85b0;
    }
    TradeSkillFrame_RebuildRecipes();
    CraftInfo_RebuildAlloc16();
    ActionBar_RefreshItemCountSlots();
    Player_C_QuestItemRefresh();
    ContainerFrame_RefreshOwnerBag(**(undefined4 **)(param_1 + 8),(*(undefined4 **)(param_1 + 8))[1]);
  }
  local_20 = **(undefined4 **)(param_1 + 0x114);
  local_1c = (*(undefined4 **)(param_1 + 0x114))[1];
  Player_SignalCollectedUnitTokens();
LAB_005d860b:
  uVar1 = ItemStats_GetClass();
  *(undefined1 *)(param_1 + 0x318) = uVar1;
  uVar1 = ItemStats_GetSubClass();
  *(undefined1 *)(param_1 + 0x319) = uVar1;
  uVar1 = ItemStats_GetMaterial();
  *(undefined1 *)(param_1 + 0x31a) = uVar1;
  uVar1 = ItemStats_GetInventoryType();
  *(undefined1 *)(param_1 + 0x31b) = uVar1;
  uVar1 = ItemStats_GetSheatheType();
  *(undefined1 *)(param_1 + 0x31c) = uVar1;
  return;
}

