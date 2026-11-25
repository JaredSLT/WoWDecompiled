
void FrameScript_SetGlobalCClosure0(void)

{
  FrameScript_GetLuaState();
  lua_pushcclosure(0);
  Lua_PushCStringOrNil();
  Lua_lua_insert();
  luaV_settable_Pop20();
  return;
}

