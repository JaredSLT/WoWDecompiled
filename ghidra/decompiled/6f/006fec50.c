
void Lua_lundump_HeaderThenFunction(void)

{
  luaU_LoadHeader();
  Lua_lundump_LoadFunction();
  return;
}

