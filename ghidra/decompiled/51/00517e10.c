
undefined4 __fastcall UnitAffectingCombat(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = Lua_TypeTagIs3Or4();
  if (iVar1 == 0) {
    luaL_error(param_1,s_Usage__UnitAffectingCombat__unit_00851070);
    return 0;
  }
  lua_tostring_Index2adr();
  iVar1 = ScriptEvents_LookupUnit();
  if ((iVar1 != 0) && ((*(uint *)(*(int *)(iVar1 + 0x110) + 0xa0) >> 0x13 & 1) != 0)) {
    lua_pushnumber(0,0x3ff00000);
    return 1;
  }
  Lua_lua_pushnil();
  return 1;
}

