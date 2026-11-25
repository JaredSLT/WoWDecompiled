
void Item_C_RegisterFields(void)

{
  CMirrorHandler_PushKindWatchers(4,Item_C_RefreshOwnedItem,0,0);
  CMirrorHandler_PushKindWatchers(0x14,Item_C_RefreshOwnerActionBar,0,0);
  CMirrorHandler_PushKindWatchers(0x54,Item_C_RefreshEquippedVisual,0,0);
  CMirrorHandler_PushKindWatchers(4,Item_C_RefreshContainerSlot,0,0);
  CMirrorHandler_PushKindWatchers(2,Item_C_OnFlagBit0x10,0,0);
  CMirrorHandler_PushKindWatchers(4,Item_C_OnDurabilityFlags,0,0);
  return;
}

