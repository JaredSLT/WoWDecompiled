
undefined4 luaopen_math(void)

{
  Lua_OpenLibCreateTableAndClosures(&PTR_DAT_00822c60,0);
  lua_pushstring(2);
  lua_pushnumber(0x54442d18,0x400921fb);
  luaV_settable_Pop20();
  lua_pushstring(5);
  lua_pushcclosure(0);
  luaV_settable_Pop20();
  return 1;
}

