
undefined4 __fastcall GetPVPRankInfo(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  undefined4 uVar6;
  undefined1 local_28 [32];
  int local_8;
  
  iVar1 = lua_isnumber();
  if (iVar1 == 0) {
    luaL_error(param_1,s_Usage__GetPVPRankInfo_rank____un_0085144c);
    return 0;
  }
  lua_tonumber();
  iVar1 = TheTruncateItCalls();
  uVar4 = 0;
  iVar2 = lua_isnumber();
  if (iVar2 == 0) {
    iVar2 = Lua_TypeTagIs3Or4();
    if (iVar2 == 0) {
      uVar6 = 0x90;
      uVar5 = TheActivePlayerGetter();
      iVar2 = TheTypedLookup(uVar5,uVar6);
    }
    else {
      lua_tostring_Index2adr();
      iVar2 = ScriptEvents_LookupUnit();
      if ((iVar2 == 0) || ((*(uint *)(*(int *)(iVar2 + 8) + 8) >> 4 & 1) == 0)) goto LAB_0051a9f0;
    }
    if (iVar2 != 0) {
      uVar4 = Player_C_RaceFactionSide();
    }
  }
  else {
    lua_tonumber();
    uVar4 = TheTruncateItCalls();
  }
LAB_0051a9f0:
  if ((0 < iVar1) && (iVar1 < 0x13)) {
    SStr_PrintfVaStack(local_28,0x20,s_PVP_RANK__d__d_008445b4,iVar1,uVar4);
    pcVar3 = (char *)FrameScript_GetText();
    if ((pcVar3 != (char *)0x0) && (*pcVar3 != '\0')) {
      Lua_PushCStringOrNil();
      if (4 < iVar1) {
        local_8 = iVar1 + -4;
        lua_pushnumber((double)local_8);
        return 2;
      }
      local_8 = iVar1 + -5;
      lua_pushnumber((double)local_8);
      return 2;
    }
  }
  Lua_lua_pushnil();
  lua_pushnumber(0,0);
  return 2;
}

