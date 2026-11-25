
undefined4 __fastcall UnitHasRelicSlot(undefined4 param_1)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = Lua_TypeTagIs3Or4();
  if (iVar1 == 0) {
    luaL_error(param_1,s_Usage__UnitHasRelicSlot__unit___00851398);
    return 0;
  }
  lua_tostring_Index2adr();
  iVar1 = ScriptEvents_LookupUnit();
  if ((((iVar1 != 0) && ((*(uint *)(*(int *)(iVar1 + 8) + 8) >> 4 & 1) != 0)) &&
      (uVar2 = (uint)*(byte *)(*(int *)(iVar1 + 0x110) + 0x79), (int)uVar2 <= DAT_00c0def8)) &&
     ((iVar1 = *(int *)(DAT_00c0def4 + uVar2 * 4), iVar1 != 0 && (*(int *)(iVar1 + 0x40) != 0)))) {
    lua_pushnumber(0,0x3ff00000);
    return 1;
  }
  Lua_lua_pushnil();
  return 1;
}

