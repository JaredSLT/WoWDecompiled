
undefined4 __fastcall UnitIsDeadOrGhost(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  undefined8 uVar3;
  
  iVar2 = Lua_TypeTagIs3Or4();
  if (iVar2 == 0) {
    luaL_error(param_1,s_Usage__UnitIsDeadOrGhost__unit___0085102c);
    return 0;
  }
  lua_tostring_Index2adr();
  uVar3 = ScriptEvents_ResolveUnitToken();
  iVar2 = TheTypedLookup(uVar3,0x499);
  if (iVar2 == 0) {
    iVar2 = Group_MemberRecordForGuid();
    if ((iVar2 != 0) && ((*(byte *)(iVar2 + 8) & 0xc) != 0)) {
      lua_pushnumber(0,0x3ff00000);
      return 1;
    }
  }
  else {
    cVar1 = Unit_C_IsDeadOrGhost();
    if ((cVar1 != '\0') || ((*(uint *)(*(int *)(iVar2 + 0x110) + 0x224) >> 5 & 1) != 0)) {
      lua_pushnumber(0,0x3ff00000);
      return 1;
    }
  }
  Lua_lua_pushnil();
  return 1;
}

