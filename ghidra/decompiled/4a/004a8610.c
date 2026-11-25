
undefined4 __fastcall GetPlayerMapPosition(undefined4 param_1)

{
  int iVar1;
  longlong lVar2;
  longlong lVar3;
  
  iVar1 = Lua_TypeTagIs3Or4();
  if (iVar1 != 0) {
    lua_tostring_Index2adr();
    lVar2 = ScriptEvents_ResolveUnitToken();
    lVar3 = TheActivePlayerGetter();
    if (((lVar2 == lVar3) || (iVar1 = Party_IsPlayerOrMemberGuid(), iVar1 != 0)) ||
       (iVar1 = RaidRoster_ContainsGuid(), iVar1 != 0)) {
      WorldMap_MapPosForGuid(lVar2);
    }
    lua_pushnumber(0);
    lua_pushnumber(0);
    return 2;
  }
  luaL_error(param_1,s_Usage__GetPlayerMapPosition__pla_00845478);
  return 0;
}

