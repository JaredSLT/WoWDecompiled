
undefined4 Lua_ltablib_setn(void)

{
  undefined4 uVar1;
  
  luaL_checktype(5);
  luaL_checknumber();
  uVar1 = TheTruncateItCalls();
  luaL_setn(uVar1);
  return 0;
}

