
undefined4 Lua_lmathlib_math_max(void)

{
  int iVar1;
  int iVar2;
  float10 fVar3;
  undefined8 local_c;
  
  iVar1 = Lua_lua_gettop();
  fVar3 = (float10)luaL_checknumber();
  local_c = (double)fVar3;
  iVar2 = 2;
  if (1 < iVar1) {
    do {
      fVar3 = (float10)luaL_checknumber();
      if ((float10)local_c < fVar3) {
        local_c = (double)fVar3;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 <= iVar1);
  }
  lua_pushnumber((undefined4)local_c,local_c._4_4_);
  return 1;
}

