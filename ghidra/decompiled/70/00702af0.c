
void __fastcall luaB_getfunc(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined1 local_64 [96];
  
  iVar1 = Lua_TypeFromIndex2adr();
  if (iVar1 == 6) {
    Lua_lua_pushvalue();
    return;
  }
  luaL_optnumber(0,0x3ff00000);
  iVar1 = TheTruncateItCalls();
  if (iVar1 < 0) {
    luaL_argerror(s_level_must_be_non_negative_00872ae0);
  }
  iVar2 = lua_getstack(local_64);
  if (iVar2 == 0) {
    luaL_argerror(s_invalid_level_00872ad0);
  }
  lua_getinfo(local_64);
  iVar2 = Lua_TypeFromIndex2adr();
  if (iVar2 == 0) {
    luaL_error(param_1,s_no_function_environment_for_tail_00872a98,iVar1);
  }
  return;
}

