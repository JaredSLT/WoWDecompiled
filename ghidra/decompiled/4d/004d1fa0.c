
undefined4 __fastcall GuildControlSetRank(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = lua_isnumber();
  if (iVar1 == 0) {
    luaL_error(param_1,s_Usage__GuildControlSetRank_rank__00849c38);
    return 0;
  }
  lua_tonumber();
  TheTruncateItCalls();
  GuildControlSetRank_MaskFlagPairs();
  return 0;
}

