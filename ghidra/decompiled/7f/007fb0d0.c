
undefined4 Lua_lmathlib_PushTimesLog10Of2(void)

{
  float10 fVar1;
  
  fVar1 = (float10)luaL_checknumber();
  lua_pushnumber((double)((float10)0.3010299956639812 * fVar1));
  return 1;
}

