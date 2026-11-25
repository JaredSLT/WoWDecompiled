
undefined4 __fastcall UnitIsPVP(undefined4 param_1)

{
  uint uVar1;
  byte bVar2;
  int iVar3;
  longlong lVar4;
  
  iVar3 = Lua_TypeTagIs3Or4();
  if (iVar3 == 0) {
    luaL_error(param_1,s_Usage__UnitIsPVP__unit___00850d68);
    return 0;
  }
  lua_tostring_Index2adr();
  lVar4 = ScriptEvents_ResolveUnitToken();
  iVar3 = TheTypedLookup(lVar4,0x21f);
  if (iVar3 == 0) {
LAB_005164ee:
    if (lVar4 == 0) goto LAB_00516525;
    iVar3 = Group_MemberRecordForGuid();
    if (iVar3 == 0) goto LAB_00516525;
    bVar2 = *(byte *)(iVar3 + 8) >> 1;
LAB_00516507:
    bVar2 = bVar2 & 1;
  }
  else {
    uVar1 = *(uint *)(*(int *)(iVar3 + 8) + 8);
    if ((uVar1 >> 3 & 1) == 0) {
      if ((uVar1 >> 7 & 1) == 0) goto LAB_005164ee;
      bVar2 = (byte)(*(uint *)(*(int *)(iVar3 + 0x110) + 0x74) >> 2);
      goto LAB_00516507;
    }
    bVar2 = Unit_C_IsPvP();
  }
  if (bVar2 != 0) {
    lua_pushnumber(0,0x3ff00000);
    return 1;
  }
LAB_00516525:
  Lua_lua_pushnil();
  return 1;
}

