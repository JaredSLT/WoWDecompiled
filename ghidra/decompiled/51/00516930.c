
undefined4 __fastcall UnitIsFriend(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined8 uVar5;
  
  iVar1 = Lua_TypeTagIs3Or4();
  if (iVar1 == 0) {
LAB_00516a4c:
    luaL_error(param_1,s_Usage__UnitIsFriend__unit____oth_00850e1c);
    return 0;
  }
  iVar1 = Lua_TypeTagIs3Or4();
  if (iVar1 == 0) goto LAB_00516a4c;
  uVar2 = lua_tostring_Index2adr();
  uVar3 = lua_tostring_Index2adr();
  uVar5 = ScriptEvents_ResolveUnitToken();
  iVar1 = TheTypedLookup(uVar5,0x29b);
  uVar5 = ScriptEvents_ResolveUnitToken();
  iVar4 = TheTypedLookup(uVar5,0x29d);
  if ((iVar1 != 0) && (iVar4 != 0)) {
    iVar1 = Unit_C_ReactionTowardUnit(iVar4);
    if (3 < iVar1) goto LAB_00516a1f;
  }
  iVar1 = SStr_CmpNI(uVar2,s_player_00847894,0x7fffffff);
  if (iVar1 == 0) {
    iVar1 = Player_C_SelfPartyOrRaid();
    if (iVar1 != 0) goto LAB_00516a1f;
  }
  iVar1 = SStr_CmpNI(uVar3,s_player_00847894,0x7fffffff);
  if (iVar1 == 0) {
    iVar1 = Player_C_SelfPartyOrRaid();
    if (iVar1 != 0) {
LAB_00516a1f:
      lua_pushnumber(0,0x3ff00000);
      return 1;
    }
  }
  Lua_lua_pushnil();
  return 1;
}

