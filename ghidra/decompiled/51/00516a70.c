
undefined4 __fastcall UnitCanCooperate(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined8 uVar6;
  
  iVar2 = Lua_TypeTagIs3Or4();
  if (iVar2 == 0) {
LAB_00516b8b:
    luaL_error(param_1,s_Usage__UnitCanCooperate__unit_____00850e48);
    return 0;
  }
  iVar2 = Lua_TypeTagIs3Or4();
  if (iVar2 == 0) goto LAB_00516b8b;
  uVar3 = lua_tostring_Index2adr();
  uVar4 = lua_tostring_Index2adr();
  uVar6 = ScriptEvents_ResolveUnitToken();
  iVar2 = TheTypedLookup(uVar6,0x2b9);
  uVar6 = ScriptEvents_ResolveUnitToken();
  iVar5 = TheTypedLookup(uVar6,699);
  if ((iVar2 != 0) && (iVar5 != 0)) {
    cVar1 = Unit_C_PlayersShareFaction(iVar5);
    if (cVar1 != '\0') goto LAB_00516b5e;
  }
  iVar2 = SStr_CmpNI(uVar3,s_player_00847894,0x7fffffff);
  if (iVar2 == 0) {
    iVar2 = Player_C_SelfPartyOrRaid();
    if (iVar2 != 0) goto LAB_00516b5e;
  }
  iVar2 = SStr_CmpNI(uVar4,s_player_00847894,0x7fffffff);
  if (iVar2 == 0) {
    iVar2 = Player_C_SelfPartyOrRaid();
    if (iVar2 != 0) {
LAB_00516b5e:
      lua_pushnumber(0,0x3ff00000);
      return 1;
    }
  }
  Lua_lua_pushnil();
  return 1;
}

