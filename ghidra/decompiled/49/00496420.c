
void Group_PetRecordForGuid(void)

{
  int iVar1;
  
  iVar1 = PartyFrame_PetGuidSlotForGuid();
  if (iVar1 == 0) {
    RaidMember_FindFlaggedGuidAt90();
    return;
  }
  return;
}

