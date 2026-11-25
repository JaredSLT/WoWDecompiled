
undefined4 Lua_lmathlib_math_tan(void)

{
  unkbyte10 Var1;
  float10 fVar2;
  
  Var1 = luaL_checknumber();
  fVar2 = (float10)fptan(Var1);
  lua_pushnumber((double)fVar2);
  return 1;
}

