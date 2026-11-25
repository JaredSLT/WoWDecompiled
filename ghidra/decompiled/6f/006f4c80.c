
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 luaL_checknumber(void)

{
  int iVar1;
  float10 fVar2;
  
  fVar2 = (float10)lua_tonumber();
  if (fVar2 == (float10)_DAT_00802970) {
    iVar1 = lua_isnumber();
    if (iVar1 == 0) {
      luaL_tag_error(3);
    }
    fVar2 = (float10)(double)fVar2;
  }
  return fVar2;
}

