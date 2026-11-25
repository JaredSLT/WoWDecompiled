
undefined4 __fastcall UnitIsTappedByPlayer(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = Lua_TypeTagIs3Or4();
  if (iVar1 == 0) {
    luaL_error(param_1,s_Usage__UnitIsTappedByPlayer__uni_00851334);
    return 0;
  }
  lua_tostring_Index2adr();
  iVar1 = ScriptEvents_LookupUnit();
  if ((iVar1 != 0) && ((*(byte *)(*(int *)(iVar1 + 0x110) + 0x224) & 8) != 0)) {
    lua_pushnumber(0,0x3ff00000);
    return 1;
  }
  Lua_lua_pushnil();
  return 1;
}

