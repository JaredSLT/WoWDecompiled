
undefined4 Lua_lmathlib_math_atan(void)

{
  unkbyte10 Var1;
  float10 fVar2;
  
  Var1 = luaL_checknumber();
  fVar2 = (float10)fpatan(Var1,(float10)1);
  lua_pushnumber((double)fVar2);
  return 1;
}

