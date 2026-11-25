
undefined4 __fastcall GetInboxInvoiceInfo(undefined4 param_1)

{
  int iVar1;
  double dVar2;
  uint uStack_30;
  uint uStack_2c;
  uint uStack_28;
  uint uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  uint uStack_18;
  int iStack_14;
  
  iVar1 = lua_isnumber();
  if (iVar1 == 0) {
    luaL_error(param_1,s_Usage__GetInboxInvoiceInfo_index_0084642c);
    return 0;
  }
  lua_tonumber();
  iVar1 = TheTruncateItCalls();
  if ((((iVar1 - 1U < DAT_00b6efc0) &&
       (iVar1 = *(int *)(DAT_00b6ef54 + (iVar1 - 1U) * 4), iVar1 != 0)) &&
      (*(int *)(iVar1 + 0x114) != 0)) && (*(int *)(iVar1 + 0x250) != 0)) {
    uStack_20 = 0;
    uStack_1c = 0;
    iStack_14 = ItemTextCache_FindOrRequest(*(int *)(iVar1 + 0x114),&uStack_20,0,0,0);
    if (iStack_14 != 0) {
      ITEM_SUFFIX_TEMPLATE(*(undefined4 *)(iVar1 + 0x250),*(undefined4 *)(iVar1 + 0x254));
      uStack_20 = 0;
      uStack_1c = 0;
      uStack_28 = 0;
      uStack_24 = 0;
      uStack_2c = 0;
      uStack_30 = 0;
      if (*(int *)(iVar1 + 600) == 2) {
        Crt_sprintf_CntStrlen(iStack_14,s__16I64X__d__d__d__d_00846418,&uStack_20,&uStack_28,&uStack_24,
                     &uStack_2c,&uStack_30);
      }
      else if (*(int *)(iVar1 + 600) == 1) {
        Crt_sprintf_CntStrlen(iStack_14,s__16I64X__d__d_00846408,&uStack_20,&uStack_28,&uStack_24);
      }
      iStack_14 = NameCache_GetOrQuery(uStack_20,uStack_1c,&uStack_20,InboxInvoice_SignalEventIfNameFlag,0,0);
      if (iStack_14 != 0) {
        Lua_PushCStringOrNil();
        Lua_PushCStringOrNil();
        Lua_PushCStringOrNil();
        uStack_18 = uStack_28;
        iStack_14 = 0;
        lua_pushnumber((double)uStack_28);
        uStack_18 = uStack_24;
        iStack_14 = 0;
        lua_pushnumber((double)uStack_24);
        uStack_18 = uStack_2c;
        iStack_14 = 0;
        lua_pushnumber((double)uStack_2c);
        uStack_18 = uStack_30;
        iStack_14 = 0;
        dVar2 = (double)uStack_30;
        goto LAB_004af593;
      }
    }
  }
  Lua_lua_pushnil();
  Lua_lua_pushnil();
  Lua_lua_pushnil();
  lua_pushnumber(0,0);
  lua_pushnumber(0,0);
  lua_pushnumber(0,0);
  dVar2 = 0.0;
LAB_004af593:
  lua_pushnumber(dVar2);
  return 7;
}

