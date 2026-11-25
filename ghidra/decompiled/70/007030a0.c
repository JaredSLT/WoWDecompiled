
int Lua_luaB_unpack(void)

{
  int iVar1;
  int iVar2;
  
  luaL_checktype(5);
  iVar1 = luaL_getn();
  Lua_ReportStackOverflow(s_table_too_big_to_unpack_00872bc4);
  iVar2 = 1;
  if (0 < iVar1) {
    do {
      luaH_getnum_CopyFourAdvanceTop(iVar2);
      iVar2 = iVar2 + 1;
    } while (iVar2 <= iVar1);
  }
  return iVar1;
}

