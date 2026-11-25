
undefined4 UnitReaction(void)

{
  int iVar1;
  int iVar2;
  
  iVar1 = Lua_TypeTagIs3Or4();
  if (iVar1 != 0) {
    iVar1 = Lua_TypeTagIs3Or4();
    if (iVar1 != 0) {
      lua_tostring_Index2adr();
      iVar1 = ScriptEvents_LookupUnit();
      lua_tostring_Index2adr();
      iVar2 = ScriptEvents_LookupUnit();
      if ((iVar1 != 0) && (iVar2 != 0)) {
        iVar1 = Unit_C_ReactionTowardUnit();
        lua_pushnumber((double)(iVar1 + 1));
        return 1;
      }
      Lua_lua_pushnil();
      return 1;
    }
  }
  luaL_error();
  return 0;
}

