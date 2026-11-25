
undefined4 Player_C_SelfPartyOrRaid(void)

{
  int iVar1;
  
  iVar1 = Player_C_SelfPartyOrRelated();
  if (iVar1 == 0) {
    iVar1 = RaidInfo_MatchMemberOrSummon();
    if (iVar1 == 0) {
      return 0;
    }
  }
  return 1;
}

