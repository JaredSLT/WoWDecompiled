
undefined4 __fastcall UnitIsGhost(undefined4 param_1)

{
  int iVar1;
  undefined8 uVar2;
  
  iVar1 = Lua_TypeTagIs3Or4();
  if (iVar1 == 0) {
    luaL_error(param_1,s_Usage__UnitIsGhost__unit___00851010);
    return 0;
  }
  lua_tostring_Index2adr();
  uVar2 = ScriptEvents_ResolveUnitToken();
  iVar1 = TheTypedLookup(uVar2,0x484);
  if (iVar1 == 0) {
    iVar1 = Group_MemberRecordForGuid();
    if ((iVar1 != 0) && ((*(byte *)(iVar1 + 8) & 8) != 0)) {
      lua_pushnumber(0,0x3ff00000);
      return 1;
    }
  }
  else if (((*(uint *)(*(int *)(iVar1 + 8) + 8) >> 4 & 1) != 0) &&
          ((*(uint *)(*(int *)(iVar1 + 0xe68) + 8) >> 4 & 1) != 0)) {
    lua_pushnumber(0,0x3ff00000);
    return 1;
  }
  Lua_lua_pushnil();
  return 1;
}

