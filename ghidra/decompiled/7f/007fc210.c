
undefined4 Lua_lstrlib_str_byte(void)

{
  int iVar1;
  uint uVar2;
  undefined8 uVar3;
  
  iVar1 = Lua_CheckStringTag4StoreLen();
  luaL_optnumber(0,0x3ff00000);
  TheTruncateItCalls();
  uVar3 = Lua_lstrlib_PosRelat();
  uVar2 = (uint)uVar3;
  if ((0 < (int)uVar2) && (uVar2 <= (uint)((ulonglong)uVar3 >> 0x20))) {
    lua_pushnumber((double)*(byte *)((uVar2 - 1) + iVar1));
    return 1;
  }
  return 0;
}

