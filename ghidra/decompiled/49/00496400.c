
void Group_MemberRecordForGuid(void)

{
  int iVar1;
  
  iVar1 = PartyFrame_MemberRecordForGuid();
  if (iVar1 == 0) {
    RaidMember_FindByGuidPlus10();
    return;
  }
  return;
}

