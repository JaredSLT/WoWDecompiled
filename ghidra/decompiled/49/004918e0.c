
undefined4 Group_GuidInPartyOrRaid(void)

{
  int iVar1;
  
  iVar1 = Party_IsPlayerOrMemberGuid();
  if (iVar1 == 0) {
    iVar1 = RaidRoster_ContainsGuid();
    if (iVar1 == 0) {
      return 0;
    }
  }
  return 1;
}

