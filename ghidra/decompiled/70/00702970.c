
void luaB_error_addinfo_or_push(void)

{
  int iVar1;
  int iVar2;
  
  luaL_optnumber(0,0x3ff00000);
  iVar1 = TheTruncateItCalls();
  Lua_ErrorValueExpected();
  iVar2 = Lua_TypeTagIs3Or4();
  if ((iVar2 != 0) && (iVar1 != 0)) {
    luaG_addinfo();
    Lua_lua_pushvalue();
    lua_concat();
    lua_error();
    return;
  }
  Lua_lua_pushvalue();
  lua_error();
  return;
}

