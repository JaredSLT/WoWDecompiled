
undefined4 GetMerchantItemInfo(void)

{
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined1 local_114 [264];
  int local_c;
  undefined *local_8;
  
  iVar1 = lua_isnumber();
  if (iVar1 == 0) {
    luaL_error();
    return 0;
  }
  lua_tonumber();
  iVar1 = TheTruncateItCalls();
  iVar1 = iVar1 + -1;
  if ((((iVar1 < 0) || (DAT_00bddfa8 <= iVar1)) || (DAT_00bddfa0 == 0 && DAT_00bddfa4 == 0)) ||
     ((iVar1 = iVar1 * 0x1c, iVar1 == -0xbdd118 || (*(int *)(&DAT_00bdd11c + iVar1) == 0)))) {
    Lua_lua_pushnil();
    Lua_lua_pushnil();
    lua_pushnumber();
    lua_pushnumber();
    lua_pushnumber();
  }
  else {
    local_c = Merchant_QueryItemStats();
    if (local_c == 0) {
      Lua_lua_pushnil();
    }
    else {
      Lua_PushCStringOrNil();
    }
    pcVar2 = (char *)ItemRecord_StringAtPlus4();
    local_8 = &DAT_00833184;
    if (*pcVar2 == '\0') {
      local_8 = &DAT_00882748;
    }
    uVar3 = InventoryIcon_OrQuestionMark();
    SStr_PrintfVaStack(local_114,0x104,s__s_s_s_008362d8,pcVar2,local_8,uVar3);
    Lua_PushCStringOrNil();
    lua_pushnumber((double)*(int *)(&DAT_00bdd128 + iVar1));
    lua_pushnumber((double)*(int *)(&DAT_00bdd130 + iVar1));
    lua_pushnumber((double)*(int *)(&DAT_00bdd124 + iVar1));
    uVar3 = 0x90;
    uVar4 = TheActivePlayerGetter();
    iVar1 = TheTypedLookup(uVar4,uVar3);
    if ((iVar1 != 0) && (local_c != 0)) {
      iVar1 = Spell_TestUnitCanUseRecord();
      if (iVar1 == 0) {
        Lua_lua_pushnil();
        return 6;
      }
    }
  }
  lua_pushnumber();
  return 6;
}

