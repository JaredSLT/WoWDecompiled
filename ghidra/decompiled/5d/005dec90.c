
void Player_RequestPartyRaidStatDiff(void)

{
  Unit_C_RefreshSpawnAurasAnimAndDeathThud();
  PartyFrame_RequestStatsOrEnable(1);
  Group_SendPartyMemberStats(1);
  Player_C_DiffApplyPartyOrRaidStats();
  return;
}

