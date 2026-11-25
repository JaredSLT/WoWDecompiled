
undefined4 luaB_GetFunc_SetTopIfNoFenv(void)

{
  int iVar1;
  
  luaB_getfunc();
  iVar1 = luaB_has_fenv();
  if (iVar1 == 0) {
    Lua_lua_settop();
  }
  return 1;
}

