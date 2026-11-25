
undefined4 Party_ClearIfOccupiedOn7c(void)

{
  int iVar1;
  
  iVar1 = PartyFrame_CountOccupiedSlots();
  if (iVar1 != 0) {
    Player_C_FormatIndexedMessage(0x43);
  }
  PartyFrame_ClearMembers();
  Party_SetGuidIndexAndSignal(0,0);
  return 1;
}

