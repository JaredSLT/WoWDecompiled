
undefined4 Lua_lmathlib_PushTimesLn2(void)

{
  float10 fVar1;
  
  fVar1 = (float10)luaL_checknumber();
  lua_pushnumber((double)((float10)0.6931471805599453 * fVar1));
  return 1;
}

