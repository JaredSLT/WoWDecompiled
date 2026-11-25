
void FrameScript_SetGlobalStringOrNil(void)

{
  char *extraout_EDX;
  
  FrameScript_GetLuaState();
  if ((extraout_EDX == (char *)0x0) || (*extraout_EDX == '\0')) {
    Lua_lua_pushnil();
  }
  else {
    Lua_PushCStringOrNil();
  }
  Lua_PushCStringOrNil();
  Lua_lua_insert();
  luaV_settable_Pop20();
  return;
}

