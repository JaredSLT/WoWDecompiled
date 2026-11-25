
undefined4 Item_C_RefreshOwnerActionBar(undefined4 param_1,undefined4 param_2)

{
  longlong lVar1;
  int iVar2;
  longlong lVar3;
  
  iVar2 = TheTypedLookup(param_1,param_2,0x9f);
  lVar1 = **(longlong **)(iVar2 + 0x114);
  lVar3 = TheActivePlayerGetter();
  if (lVar3 == lVar1) {
    ActionBar_RefreshItemCountSlots();
    thunk_FrameScript_SignalEvent_SpellVisual();
  }
  return 1;
}

