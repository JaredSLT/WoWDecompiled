
void FrameScript_CloseIfStateThenCompatLua(void)

{
  if (DAT_00ceef74 != 0) {
    FrameScript_LuaCloseAndZeroState();
    compat_lua();
    return;
  }
  return;
}

