
undefined4 Lua_lmathlib_math_sqrt(void)

{
  float10 fVar1;
  
  fVar1 = (float10)luaL_checknumber();
  lua_pushnumber((double)SQRT(fVar1));
  return 1;
}

