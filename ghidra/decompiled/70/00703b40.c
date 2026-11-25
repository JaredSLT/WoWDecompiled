
undefined4 LuaC_CallNum8722ccIfNotMinus1(void)

{
  if (DAT_008722cc != -1) {
    luaH_getnum_CopyFourAdvanceTop(DAT_008722cc);
    Lua_lua_insert();
    thunk_luaD_call(1);
  }
  return 1;
}

