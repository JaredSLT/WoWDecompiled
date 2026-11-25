
undefined4 Faction_InitStandingIfFlagClear(undefined4 param_1,int param_2)

{
  CDataStore_ReadU32(&param_2);
  if ((*(byte *)(&DAT_00b73294 + param_2 * 4) & 1) == 0) {
    Faction_AppendStandingOrReturn0();
    SendFactionAtWar_StoreByte();
    Faction_IndexGroupsSortAndSignal();
  }
  return 1;
}

