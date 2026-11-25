
undefined4 __fastcall UnitIsPVPFreeForAll(undefined4 param_1)

{
  byte bVar1;
  int iVar2;
  longlong lVar3;
  
  iVar2 = Lua_TypeTagIs3Or4();
  if (iVar2 == 0) {
    luaL_error(param_1,s_Usage__UnitIsPVPFreeForAll__unit_00850d84);
    return 0;
  }
  lua_tostring_Index2adr();
  lVar3 = ScriptEvents_ResolveUnitToken();
  iVar2 = TheTypedLookup(lVar3,0x237);
  if ((iVar2 == 0) || ((*(uint *)(*(int *)(iVar2 + 8) + 8) >> 3 & 1) == 0)) {
    if (lVar3 == 0) goto LAB_00516612;
    iVar2 = Group_MemberRecordForGuid();
    if (iVar2 == 0) goto LAB_00516612;
    bVar1 = *(byte *)(iVar2 + 8) >> 4;
  }
  else {
    if ((*(uint *)(*(int *)(iVar2 + 0x110) + 0xa0) >> 3 & 1) == 0) goto LAB_00516612;
    iVar2 = Unit_C_ControllingPlayer();
    if (iVar2 == 0) goto LAB_00516612;
    bVar1 = (byte)(*(uint *)(*(int *)(iVar2 + 0xe68) + 8) >> 7);
  }
  if ((bVar1 & 1) != 0) {
    lua_pushnumber(0,0x3ff00000);
    return 1;
  }
LAB_00516612:
  Lua_lua_pushnil();
  return 1;
}

