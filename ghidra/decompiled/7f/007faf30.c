
undefined4 Lua_lmathlib_math_atan2(void)

{
  float10 fVar1;
  unkbyte10 Var2;
  
  fVar1 = (float10)luaL_checknumber();
  Var2 = luaL_checknumber();
  fVar1 = (float10)fpatan((float10)(double)fVar1,Var2);
  lua_pushnumber((double)fVar1);
  return 1;
}

