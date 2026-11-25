
undefined4 Opcode0077_ClearPartyAndLeader(void)

{
  PartyFrame_ClearMembers();
  Party_SetGuidIndexAndSignal(0,0);
  Player_C_FormatIndexedMessage(0x46);
  return 1;
}

