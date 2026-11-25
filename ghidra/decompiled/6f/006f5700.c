
void Lua_LoadfileThenPcallAlert(void)

{
  Lua_lauxlib_loadfile();
  Lua_PcallThenInvokeAlert();
  return;
}

