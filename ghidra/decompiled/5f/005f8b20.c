
void ClientServices_Clear3SlotsAndDrop4Mirrors(void)

{
  ClientServices_ClearConnIndexedSlots();
  ClientServices_ClearConnIndexedSlots();
  ClientServices_ClearConnIndexedSlots();
  CMirrorHandler_DropMatch_Second(GameObject_C_OnStateField,0);
  CMirrorHandler_DropMatch_Second(GameObject_C_OnFlagsField,0);
  CMirrorHandler_DropMatch_Second(GameObject_C_ApplyArtKit,0);
  CMirrorHandler_DropMatch_Second(GameObject_C_CallStrategyV24,0);
  return;
}

