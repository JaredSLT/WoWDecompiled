
undefined4 luaB_rawset(void)

{
  luaL_checktype(5);
  Lua_ErrorValueExpected();
  Lua_ErrorValueExpected();
  luaV_settable_NilIndexPop();
  return 1;
}

