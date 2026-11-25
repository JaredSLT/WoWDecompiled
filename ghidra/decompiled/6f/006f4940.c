
void luaL_error(void)

{
  luaG_addinfo();
  lua_pushvfstring(&stack0x0000000c);
  lua_concat();
  lua_error();
  return;
}

