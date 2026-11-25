
void luaL_tag_error(void)

{
  undefined4 uVar1;
  
  uVar1 = lua_typename();
  luaL_typerror(uVar1);
  return;
}

