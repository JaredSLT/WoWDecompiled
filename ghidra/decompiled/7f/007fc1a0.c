
undefined4 Lua_lstrlib_str_rep(void)

{
  int iVar1;
  undefined4 local_8;
  
  Lua_CheckStringTag4StoreLen(&local_8);
  luaL_checknumber();
  iVar1 = TheTruncateItCalls();
  luaL_buffinit();
  if (0 < iVar1) {
    do {
      Lua_StrbufAddlstring(local_8);
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  Lua_StrbufConcatSetLevel1();
  return 1;
}

