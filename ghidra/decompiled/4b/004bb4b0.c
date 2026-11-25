
undefined4 __fastcall GetRaidTargetIndex(undefined4 param_1)

{
  int iVar1;
  undefined8 uVar2;
  
  iVar1 = Lua_TypeTagIs3Or4();
  if (iVar1 == 0) {
    luaL_error(param_1,s_Usage__GetRaidTargetIndex_unit__00847470);
    return 0;
  }
  lua_tostring_Index2adr();
  uVar2 = ScriptEvents_ResolveUnitToken();
  iVar1 = RaidTarget_IndexForGuid(uVar2);
  if (iVar1 == 8) {
    Lua_lua_pushnil();
    return 1;
  }
  lua_pushnumber((double)(iVar1 + 1));
  return 1;
}

