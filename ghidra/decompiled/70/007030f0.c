
undefined4 luaB_EqualPushBoolean(void)

{
  Lua_ErrorValueExpected();
  Lua_ErrorValueExpected();
  Lua_EqualIfBothSlots(2);
  lua_pushboolean();
  return 1;
}

