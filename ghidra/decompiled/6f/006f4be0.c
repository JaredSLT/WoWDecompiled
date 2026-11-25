
int Lua_CheckStringTag4StoreLen(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = lua_tostring_Index2adr();
  if (iVar1 == 0) {
    luaL_tag_error(4);
  }
  if (param_1 != (undefined4 *)0x0) {
    uVar2 = lua_tostring();
    *param_1 = uVar2;
  }
  return iVar1;
}

