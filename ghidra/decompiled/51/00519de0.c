
undefined4 __fastcall UnitIsCivilian(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  
  iVar2 = Lua_TypeTagIs3Or4();
  if (iVar2 == 0) {
    luaL_error(param_1,s_Usage__UnitIsCivilian__unit___00851378);
    return 0;
  }
  lua_tostring_Index2adr();
  iVar2 = ScriptEvents_LookupUnit();
  if (iVar2 != 0) {
    cVar1 = Player_C_IsCivilian();
    if (cVar1 != '\0') {
      lua_pushnumber(0,0x3ff00000);
      return 1;
    }
  }
  Lua_lua_pushnil();
  return 1;
}

