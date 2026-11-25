
void __fastcall FrameScript_SetCStringFieldNumber(undefined4 param_1,int param_2)

{
  FrameScript_GetLuaState();
  lua_pushnumber((double)param_2);
  Lua_PushCStringOrNil();
  Lua_lua_insert();
  luaV_settable_Pop20();
  return;
}

