
undefined4 __fastcall GetStationeryInfo(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uStack_28;
  undefined4 uStack_24;
  char *pcStack_1c;
  undefined *puStack_18;
  int iStack_14;
  
  iVar1 = lua_isnumber();
  if (iVar1 == 0) {
    luaL_error(param_1,s_Usage__GetStationeryInfo_index__008462f8);
    return 0;
  }
  lua_tonumber();
  iVar1 = TheTruncateItCalls();
  if ((iVar1 - 1U < DAT_00b6efb0) && (iVar1 = *(int *)(DAT_00b6ee30 + (iVar1 - 1U) * 4), iVar1 != 0)
     ) {
    uStack_28 = 0;
    uStack_24 = 0;
    iStack_14 = ItemStats_GetOrQuery(*(undefined4 *)(iVar1 + 4),&uStack_28,0,0,0);
    if (iStack_14 != 0) {
      pcStack_1c = (char *)ItemRecord_StringAtPlus4();
      puStack_18 = &DAT_00833184;
      if (*pcStack_1c == '\0') {
        puStack_18 = &DAT_00882748;
      }
      uVar2 = InventoryIcon_OrQuestionMark();
      SStr_PrintfVaStack(&DAT_00b6ebe8,0x104,s__s_s_s_008362d8,pcStack_1c,puStack_18,uVar2);
      Lua_PushCStringOrNil();
      Lua_PushCStringOrNil();
      if (*(int *)(iVar1 + 0x10) == 0 && *(int *)(iVar1 + 0x14) == 0) {
        lua_pushnumber((double)*(int *)(iStack_14 + 0x24));
        return 3;
      }
      goto LAB_004ae36a;
    }
  }
  Lua_lua_pushnil();
  Lua_lua_pushnil();
LAB_004ae36a:
  Lua_lua_pushnil();
  return 3;
}

