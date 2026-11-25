
undefined4 Lua_PushTwoC0dee0OrNil(void)

{
  int iVar1;
  
  iVar1 = *(int *)(DAT_00b42078 + 0x18);
  if (((-1 < iVar1) && (iVar1 <= DAT_00c0dee4)) && (*(int *)(DAT_00c0dee0 + iVar1 * 4) != 0)) {
    Lua_PushCStringOrNil();
    Lua_PushCStringOrNil();
    return 2;
  }
  Lua_lua_pushnil();
  Lua_lua_pushnil();
  return 2;
}

