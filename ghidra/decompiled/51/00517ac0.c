
undefined4 __fastcall UnitIsDead(undefined4 param_1)

{
  int iVar1;
  undefined8 uVar2;
  
  iVar1 = Lua_TypeTagIs3Or4();
  if (iVar1 == 0) {
    luaL_error(param_1,s_Usage__UnitIsDead__unit___00850ff4);
    return 0;
  }
  lua_tostring_Index2adr();
  uVar2 = ScriptEvents_ResolveUnitToken();
  iVar1 = TheTypedLookup(uVar2,0x46f);
  if (iVar1 == 0) {
    iVar1 = Group_MemberRecordForGuid();
    if ((iVar1 != 0) && ((*(byte *)(iVar1 + 8) & 4) != 0)) {
      lua_pushnumber(0,0x3ff00000);
      return 1;
    }
  }
  else if ((*(int *)(*(int *)(iVar1 + 0x110) + 0x40) < 1) ||
          ((*(uint *)(*(int *)(iVar1 + 0x110) + 0x224) >> 5 & 1) != 0)) {
    lua_pushnumber(0,0x3ff00000);
    return 1;
  }
  Lua_lua_pushnil();
  return 1;
}

