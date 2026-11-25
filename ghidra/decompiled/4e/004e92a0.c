
undefined4 __fastcall SetLootMethod(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  longlong lVar4;
  longlong lVar5;
  undefined8 uVar6;
  undefined4 uVar7;
  int local_8;
  
  lVar5 = CONCAT44(DAT_00bc75fc,DAT_00bc75f8);
  if ((DAT_00bc6f48 == 0 && DAT_00bc6f4c == 0) && (DAT_00b713e0 == 0)) {
    Player_C_FormatIndexedMessage(0x48);
    return 0;
  }
  lVar4 = TheActivePlayerGetter();
  if (lVar4 != lVar5) {
    Player_C_FormatIndexedMessage(0x4b);
    return 0;
  }
  iVar1 = Lua_TypeTagIs3Or4();
  if (iVar1 == 0) {
    luaL_error(param_1,s_Usage__SetLootMethod__method_____0084c42c);
    return 0;
  }
  uVar2 = lua_tostring_Index2adr();
  iVar1 = SStr_CmpNI(uVar2,s_freeforall_0084c40c,0x7fffffff);
  if (iVar1 == 0) {
    local_8 = 0;
  }
  else {
    iVar1 = SStr_CmpNI(uVar2,s_roundrobin_0084c400,0x7fffffff);
    if (iVar1 == 0) {
      local_8 = 1;
    }
    else {
      iVar1 = SStr_CmpNI(uVar2,s_master_0084c3f8,0x7fffffff);
      if (iVar1 == 0) {
        local_8 = 2;
      }
      else {
        iVar1 = SStr_CmpNI(uVar2,s_group_00849be0,0x7fffffff);
        if (iVar1 == 0) {
          local_8 = 3;
        }
        else {
          iVar1 = SStr_CmpNI(uVar2,s_needbeforegreed_0084c3e8,0x7fffffff);
          if (iVar1 != 0) {
            luaL_error(param_1,s_Invalid_loot_method_0084c418);
            return 0;
          }
          local_8 = 4;
        }
      }
    }
  }
  lVar5 = 0;
  if (local_8 == 2) {
    iVar1 = Lua_TypeTagIs3Or4();
    if (((iVar1 == 0) || (pcVar3 = (char *)lua_tostring_Index2adr(), pcVar3 == (char *)0x0)) ||
       (*pcVar3 == '\0')) {
      Player_C_FormatIndexedMessage(0xed);
      return 0;
    }
    lVar5 = Player_C_FindGroupMemberByName(2,0,0x7f7fffff);
    if ((lVar5 == 0) ||
       ((iVar1 = Party_IsPlayerOrMemberGuid(), iVar1 == 0 && (iVar1 = RaidRoster_ContainsGuid(), iVar1 == 0)))) {
      Player_C_FormatIndexedMessage(0x49,pcVar3);
      return 0;
    }
  }
  uVar2 = 2;
  iVar1 = lua_isnumber();
  if (iVar1 != 0) {
    lua_tonumber();
    uVar2 = TheTruncateItCalls();
  }
  uVar7 = 0x90;
  uVar6 = TheActivePlayerGetter(0x90);
  iVar1 = TheTypedLookup(uVar6,uVar7);
  if (iVar1 != 0) {
    Player_SendCmsgLootMethod(local_8,lVar5,uVar2);
    return 0;
  }
  return 0;
}

