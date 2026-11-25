
void FrameScript_SetGlobalNilByName(void)

{
  FrameScript_GetLuaState();
  Lua_lua_pushnil();
  Lua_PushCStringOrNil();
  Lua_lua_insert();
  luaV_settable_Pop20();
  return;
}

