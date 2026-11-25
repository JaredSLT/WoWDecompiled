
void FrameScript_LogFormatted(void)

{
  FrameScript_GetLuaState();
  luaG_addinfo();
  lua_pushvfstring(&stack0x00000008);
  lua_concat();
  lua_error();
  return;
}

