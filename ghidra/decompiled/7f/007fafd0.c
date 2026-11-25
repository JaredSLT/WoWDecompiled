
undefined4 Lua_lmathlib_PushCintrindisp2(void)

{
  float10 fVar1;
  
  luaL_checknumber();
  luaL_checknumber();
  fVar1 = (float10)thunk___cintrindisp2();
  lua_pushnumber((double)fVar1);
  return 1;
}

