
undefined4 __fastcall UnitLevel(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  undefined4 uVar6;
  int local_8;
  
  iVar2 = Lua_TypeTagIs3Or4();
  if (iVar2 == 0) {
    luaL_error(param_1,s_Usage__UnitLevel__unit___008510ac);
    return 0;
  }
  lua_tostring_Index2adr();
  uVar5 = ScriptEvents_ResolveUnitToken();
  iVar2 = TheTypedLookup(uVar5,0x4f3);
  if (iVar2 == 0) {
    iVar2 = Group_MemberRecordForGuid();
    if (iVar2 != 0) {
      lua_pushnumber((double)*(ushort *)(iVar2 + 0x12));
      return 1;
    }
    lua_pushnumber(0,0);
    return 1;
  }
  uVar6 = 0x90;
  uVar5 = TheActivePlayerGetter(0x90);
  iVar3 = TheTypedLookup(uVar5,uVar6);
  local_8 = *(int *)(*(int *)(iVar2 + 0x110) + 0x70);
  if ((((iVar3 == 0) || (iVar4 = Unit_C_ReactionTowardUnit(iVar3), 1 < iVar4)) ||
      (*(int *)(*(int *)(iVar2 + 0x110) + 0x70) + -10 < *(int *)(*(int *)(iVar3 + 0x110) + 0x70)))
     && (iVar4 = Unit_C_CreatureLevel(), iVar4 != 3)) {
    if (((0 < local_8) && (iVar3 != 0)) &&
       ((*(char *)(*(int *)(iVar3 + 0xe68) + 0x1d) != '\0' &&
        (cVar1 = Unit_C_FalseIfBlockedOrFriendly(iVar2), cVar1 != '\0')))) {
      iVar2 = TheTruncateItCalls();
      local_8 = local_8 - iVar2;
      if (local_8 < 1) {
        local_8 = 1;
      }
    }
  }
  else {
    local_8 = -1;
  }
  lua_pushnumber((double)local_8);
  return 1;
}

