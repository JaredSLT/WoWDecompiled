
undefined4 BankButtonIDToInvSlotID(void)

{
  int iVar1;
  int iVar2;
  
  iVar1 = lua_isnumber();
  if (iVar1 == 0) {
    luaL_error();
    return 0;
  }
  lua_tonumber();
  iVar1 = TheTruncateItCalls();
  iVar2 = lua_isnumber();
  if (iVar2 == 0) {
    iVar1 = iVar1 + 0x26;
  }
  else {
    iVar1 = iVar1 + 0x3a;
  }
  lua_pushnumber((double)(iVar1 + 1));
  return 1;
}

