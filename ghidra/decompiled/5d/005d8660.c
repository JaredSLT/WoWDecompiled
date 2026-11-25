
void __fastcall Item_C_OnRemove(int param_1)

{
  int iVar1;
  longlong lVar2;
  int *piVar3;
  int iVar4;
  longlong lVar5;
  
  if ((DAT_00b71b48 == **(int **)(param_1 + 8)) && (DAT_00b71b4c == (*(int **)(param_1 + 8))[1])) {
    Player_C_ReleaseLoot(0);
  }
  iVar4 = **(int **)(param_1 + 8);
  iVar1 = (*(int **)(param_1 + 8))[1];
  piVar3 = (int *)TheCastBlockGetter();
  if ((*piVar3 == iVar4) && (piVar3[1] == iVar1)) {
    AbortCast(0x1c);
  }
  lVar2 = **(longlong **)(param_1 + 8);
  lVar5 = CursorItem_ReturnGuidIfArmed();
  if (lVar5 == lVar2) {
    INTERFACESOUND_CURSORDROPOBJECT();
  }
  if ((**(int **)(param_1 + 8) == DAT_00bc3fa0) && ((*(int **)(param_1 + 8))[1] == DAT_00bc3fa4)) {
    ItemTextFrame_SetGuid();
  }
  if ((*(byte *)(param_1 + 0x314) & 2) == 0) {
    ItemStats_CancelCallback(*(undefined4 *)(*(int *)(param_1 + 8) + 0xc),Item_C_OnCacheReady,param_1);
    iVar4 = TheTypedLookup(**(undefined4 **)(param_1 + 0x114),(*(undefined4 **)(param_1 + 0x114))[1]
                           ,0x1ef);
    if (iVar4 != 0) {
      *(int *)(iVar4 + 0x1d20) = *(int *)(iVar4 + 0x1d20) + -1;
    }
  }
  Unit_C_PushModelFadeout();
  lVar2 = **(longlong **)(param_1 + 0x114);
  lVar5 = TheActivePlayerGetter();
  if (lVar5 == lVar2) {
    TradeSkillFrame_RebuildRecipes();
    CraftInfo_RebuildAlloc16();
    ActionBar_RefreshItemCountSlots();
    TradeFrame_ClearSlotForGuid(**(undefined4 **)(param_1 + 8),(*(undefined4 **)(param_1 + 8))[1]);
    Player_C_QuestItemRefresh();
    Player_C_NotifyInvChanged(**(undefined4 **)(param_1 + 8),(*(undefined4 **)(param_1 + 8))[1]);
  }
  return;
}

