
void FrameScript_SetGlobalNumberByName(float param_1)

{
  FrameScript_GetLuaState();
  lua_pushnumber((double)param_1);
  Lua_PushCStringOrNil();
  Lua_lua_insert();
  luaV_settable_Pop20();
  return;
}

