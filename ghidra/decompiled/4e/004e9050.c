
undefined4 GetNumPartyMembers(void)

{
  uint uVar1;
  
  uVar1 = PartyFrame_CountOccupiedSlots();
  lua_pushnumber((double)uVar1);
  return 1;
}

