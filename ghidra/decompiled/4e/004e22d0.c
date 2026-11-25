
void Gossip_PickTextOrClearInteract(undefined4 param_1,char param_2)

{
  if (param_2 != '\0') {
    GossipInfo_PickText();
    return;
  }
  Gossip_SetInteractGuid(0,0);
  return;
}

