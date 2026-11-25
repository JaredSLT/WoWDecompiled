
undefined4 __fastcall Lua_TableStrCallUdataSlot8OrNil(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  
  iVar1 = Lua_TypeFromIndex2adr();
  if ((iVar1 == 5) && (iVar1 = Lua_TypeFromIndex2adr(), iVar1 == 4)) {
    luaH_getnum_CopyFourAdvanceTop(0);
    iVar1 = Lua_TypeFromIndex2adr();
    if (iVar1 == 2) {
      piVar2 = (int *)lua_touserdata();
      Lua_lua_settop();
      iVar1 = *piVar2;
      uVar3 = lua_tostring_Index2adr();
      iVar1 = (**(code **)(iVar1 + 8))(param_1,uVar3);
      if (iVar1 != 0) {
        return 1;
      }
    }
  }
  Lua_lua_pushnil();
  return 1;
}

