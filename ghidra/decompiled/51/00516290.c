
undefined4 Script_Push1IfPartyPlayerOrMember(void)

{
  int iVar1;
  
  lua_tostring_Index2adr();
  ScriptEvents_ResolveUnitToken();
  iVar1 = Party_IsPlayerOrMemberGuid();
  if (iVar1 != 0) {
    lua_pushnumber(0,0x3ff00000);
    return 1;
  }
  Lua_lua_pushnil();
  return 1;
}

