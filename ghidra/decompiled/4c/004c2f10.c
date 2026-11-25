
undefined4 __fastcall GetMasterLootCandidate(undefined4 param_1)

{
  int iVar1;
  longlong local_c;
  
  iVar1 = lua_isnumber();
  if (iVar1 == 0) {
    luaL_error(param_1,s_Usage__GetMasterLootCandidate_in_00848094);
    return 0;
  }
  lua_tonumber();
  TheTruncateItCalls();
  local_c = MasterLoot_CandidatePair();
  if (local_c != 0) {
    iVar1 = NameCache_GetOrQuery(local_c,&local_c,NameCacheCallback_SignalWhenFlag,0,0);
    if (iVar1 != 0) {
      Lua_PushCStringOrNil();
      return 1;
    }
  }
  Lua_lua_pushnil();
  return 1;
}

