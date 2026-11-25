
void Lua_lstate_FreeThread(void)

{
  luaF_close();
  lstate_freestack();
  lstate_freestate();
  return;
}

