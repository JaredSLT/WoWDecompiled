
undefined4 Lua_PushTypenameOrValueExpected(void)

{
  Lua_ErrorValueExpected();
  Lua_TypeFromIndex2adr();
  lua_typename();
  Lua_PushCStringOrNil();
  return 1;
}

