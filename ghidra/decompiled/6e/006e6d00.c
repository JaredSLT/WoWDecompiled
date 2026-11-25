
undefined4 __fastcall SpellCanTargetUnit(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  longlong lVar3;
  
  iVar2 = Lua_TypeTagIs3Or4();
  if (iVar2 == 0) {
    luaL_error(param_1,s_Usage__SpellCanTargetUnit__unit__00870d7c);
    return 0;
  }
  lua_tostring_Index2adr();
  lVar3 = ScriptEvents_ResolveUnitToken();
  if (lVar3 != 0) {
    cVar1 = Spell_C_QueryCanTargetUnit();
    if (cVar1 != '\0') {
      lua_pushnumber(0,0x3ff00000);
      return 1;
    }
  }
  Lua_lua_pushnil();
  return 1;
}

