
undefined4 luaB_collectgarbage_setthreshold(void)

{
  luaL_optnumber(0,0);
  TheTruncateItCalls();
  lua_setgcthreshold();
  return 0;
}

