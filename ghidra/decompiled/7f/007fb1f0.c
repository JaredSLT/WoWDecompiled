
undefined4 Lua_lmathlib_math_ldexp(void)

{
  undefined4 uVar1;
  float10 fVar2;
  
  luaL_checknumber();
  uVar1 = TheTruncateItCalls();
  fVar2 = (float10)luaL_checknumber(uVar1);
  fVar2 = (float10)Crt_ScaleDoubleByExp((double)fVar2);
  lua_pushnumber((double)fVar2);
  return 1;
}

