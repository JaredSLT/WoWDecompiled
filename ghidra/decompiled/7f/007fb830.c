
undefined4 Lua_ltablib_tconcat(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 local_c;
  undefined4 local_8;
  
  local_8 = Lua_CheckOrMeasureCString(&DAT_00882748,&local_c);
  luaL_optnumber(0,0x3ff00000);
  iVar1 = TheTruncateItCalls();
  luaL_optnumber(0,0);
  iVar2 = TheTruncateItCalls();
  luaL_checktype(5);
  if (iVar2 == 0) {
    iVar2 = luaL_getn();
  }
  luaL_buffinit();
  for (; iVar1 <= iVar2; iVar1 = iVar1 + 1) {
    luaH_getnum_CopyFourAdvanceTop(iVar1);
    iVar3 = Lua_TypeTagIs3Or4();
    if (iVar3 == 0) {
      luaL_argerror(s_table_contains_non_strings_008821f0);
    }
    Lua_StrbufAppendTostringOrFlush();
    if (iVar1 != iVar2) {
      Lua_StrbufAddlstring(local_c);
    }
  }
  Lua_StrbufConcatSetLevel1();
  return 1;
}

