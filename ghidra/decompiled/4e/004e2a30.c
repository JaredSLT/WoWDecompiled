
undefined4 __fastcall SelectGossipOption(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = lua_isnumber();
  if (iVar1 != 0) {
    lua_tonumber();
    TheTruncateItCalls();
    iVar1 = Lua_TypeTagIs3Or4();
    if (iVar1 != 0) {
      lua_tostring_Index2adr();
    }
    Gossip_SelectOptionOrEnterCode();
    return 0;
  }
  luaL_error(param_1,s_Usage__SelectGossipOption_index__0084b984);
  return 0;
}

