
void ClientServices_ClearFiveConnSlotsDrainTimestamps(void)

{
  ClientServices_ClearConnIndexedSlots();
  ClientServices_ClearConnIndexedSlots();
  ClientServices_ClearConnIndexedSlots();
  ClientServices_ClearConnIndexedSlots();
  ClientServices_ClearConnIndexedSlots();
  TSExplicitList_TIMESTAMPSTRUCT_DrainNodes();
  return;
}

