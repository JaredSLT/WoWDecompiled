
undefined4 __fastcall UnitOnTaxi(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = Lua_TypeTagIs3Or4();
  if (iVar1 == 0) {
    luaL_error(param_1,s_Usage__UnitOnTaxi__unit___00850fd8);
    return 0;
  }
  lua_tostring_Index2adr();
  iVar1 = ScriptEvents_LookupUnit();
  if ((iVar1 != 0) && ((*(uint *)(*(int *)(iVar1 + 0x110) + 0xa0) >> 0x14 & 1) != 0)) {
    lua_pushnumber(0,0x3ff00000);
    return 1;
  }
  Lua_lua_pushnil();
  return 1;
}

