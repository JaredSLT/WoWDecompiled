
undefined4 __fastcall GetPartyMember(undefined4 param_1)

{
  int iVar1;
  longlong lVar2;
  
  iVar1 = lua_isnumber();
  if (iVar1 != 0) {
    lua_tonumber();
    iVar1 = TheTruncateItCalls();
    if (iVar1 - 1U < 4) {
      lVar2 = PartyFrame_GuidPairAtIndex();
      if (lVar2 != 0) {
        lua_pushnumber(0,0x3ff00000);
        return 1;
      }
      Lua_lua_pushnil();
      return 1;
    }
  }
  luaL_error(param_1,s_Usage__GetPartyMember_1_4__0084c3c4);
  return 0;
}

