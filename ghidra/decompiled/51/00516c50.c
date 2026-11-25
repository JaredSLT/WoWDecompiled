
undefined4 __fastcall UnitCanAttack(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = Lua_TypeTagIs3Or4();
  if (iVar2 != 0) {
    iVar2 = Lua_TypeTagIs3Or4();
    if (iVar2 != 0) {
      lua_tostring_Index2adr();
      iVar2 = ScriptEvents_LookupUnit();
      lua_tostring_Index2adr();
      iVar3 = ScriptEvents_LookupUnit();
      if ((iVar2 != 0) && (iVar3 != 0)) {
        cVar1 = Unit_C_FalseIfBlockedOrFriendly(iVar3);
        if (cVar1 != '\0') {
          lua_pushnumber(0,0x3ff00000);
          return 1;
        }
      }
      Lua_lua_pushnil();
      return 1;
    }
  }
  luaL_error(param_1,s_Usage__UnitCanAttack__unit____ot_00850ea4);
  return 0;
}

