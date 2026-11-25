
void LootButton_LeftClickThenLootSlot(undefined4 param_1,int param_2)

{
  int iVar1;
  
  if (param_2 == 0) {
    CSimpleButton_OnMouseClick(param_1,0);
    iVar1 = EvtContext_FindLockedNode8();
    if (iVar1 == 0) {
      iVar1 = EvtContext_FindLockedNode8();
      if (iVar1 == 0) {
        iVar1 = EvtContext_FindLockedNode8();
        if (iVar1 == 0) {
          Player_C_LootSlot();
        }
      }
    }
  }
  return;
}

