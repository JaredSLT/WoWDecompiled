
undefined4 __fastcall UnitIsConnected(undefined4 param_1)

{
  int iVar1;
  bool bVar2;
  undefined8 uVar3;
  
  iVar1 = Lua_TypeTagIs3Or4();
  if (iVar1 == 0) {
    luaL_error(param_1,s_Usage__UnitIsConnected__unit___00851050);
    return 0;
  }
  lua_tostring_Index2adr();
  uVar3 = ScriptEvents_ResolveUnitToken();
  iVar1 = TheTypedLookup(uVar3,0x4ae);
  if (iVar1 != 0) {
    lua_pushnumber(0,0x3ff00000);
    return 1;
  }
  iVar1 = Group_MemberRecordForGuid();
  if (iVar1 == 0) {
    iVar1 = Group_PetRecordForGuid();
    bVar2 = iVar1 == 0;
  }
  else {
    bVar2 = (*(byte *)(iVar1 + 8) & 1) == 0;
  }
  if (!bVar2) {
    lua_pushnumber(0,0x3ff00000);
    return 1;
  }
  Lua_lua_pushnil();
  return 1;
}

