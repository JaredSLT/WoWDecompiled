
undefined4 __fastcall luaB_setmetatable(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = Lua_TypeFromIndex2adr();
  luaL_checktype(5);
  if ((iVar1 != 0) && (iVar1 != 5)) {
    luaL_argerror(s_nil_or_table_expected_00872a80);
  }
  iVar1 = Lua_GetMetafield_Tag5Or7(s___metatable_00872a50);
  if (iVar1 != 0) {
    luaL_error(param_1,s_cannot_change_a_protected_metata_00872a5c);
  }
  Lua_lua_settop();
  lua_setmetatable();
  return 1;
}

