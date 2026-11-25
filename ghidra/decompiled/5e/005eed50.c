
void Portrait_LinkModelsWatchGuidIfSlot(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = Item_C_StatsField58OrSevenSlots();
  if (iVar1 != -1) {
    iVar1 = Unit_C_FindModelLinkBy1d0(param_2);
    if (iVar1 != 0) {
      M2Scene_LinkCreatedModelsOf5();
      thunk_PortraitButton_WatchGuid();
    }
  }
  return;
}

