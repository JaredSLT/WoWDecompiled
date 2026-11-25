
void Lua_ErrorValueExpected(void)

{
  int iVar1;
  
  iVar1 = Lua_TypeFromIndex2adr();
  if (iVar1 == -1) {
    luaL_argerror(s_value_expected_008716c4);
  }
  return;
}

