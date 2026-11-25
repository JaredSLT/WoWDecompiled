
undefined4 __fastcall UnitIsEnemy(undefined4 param_1)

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
        iVar1 = Unit_C_ReactionTowardUnit(iVar2);
        if (iVar1 < 2) {
          lua_pushnumber(0,0x3ff00000);
          return 1;
        }
      }
      Lua_lua_pushnil();
      return 1;
    }
  }
  luaL_error(param_1,s_Usage__UnitIsEnemy__unit____othe_00850df4);
  return 0;
}

