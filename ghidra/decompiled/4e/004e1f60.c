
void Gossip_ClearInteractAndTextSlots(void)

{
  Gossip_SetInteractGuid(0,0);
  TextSlotTables_ClearIdFields();
  return;
}

