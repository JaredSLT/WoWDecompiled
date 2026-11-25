
bool luaB_has_fenv(void)

{
  int iVar1;
  
  lua_getfenv();
  lua_pushstring(6);
  luaH_get_CopyBelowTopFixNil();
  iVar1 = Lua_TypeFromIndex2adr();
  return iVar1 != 0;
}

