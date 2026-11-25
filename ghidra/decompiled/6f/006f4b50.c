
void luaL_checktype(int param_1)

{
  int iVar1;
  
  iVar1 = Lua_TypeFromIndex2adr();
  if (iVar1 != param_1) {
    luaL_tag_error(param_1);
  }
  return;
}

