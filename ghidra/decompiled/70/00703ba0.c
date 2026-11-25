
void FrameScript_LuaCloseAndZeroState(void)

{
  Lua_lua_close();
  DAT_00ceef74 = 0;
  return;
}

