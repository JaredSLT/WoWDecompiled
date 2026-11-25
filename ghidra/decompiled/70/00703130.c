
undefined4 Lua_Checktype5_GetOrErrorValue(void)

{
  luaL_checktype(5);
  Lua_ErrorValueExpected();
  luaH_get_CopyBelowTopFixNil();
  return 1;
}

