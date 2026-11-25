
undefined4 __fastcall GetGuildRosterInfo(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  undefined1 auStack_58 [64];
  uint uStack_18;
  uint uStack_14;
  
  iVar2 = lua_isnumber();
  if (iVar2 == 0) {
    luaL_error(param_1,s_Usage__GetGuildRosterInfo_index__00849aec);
    return 0;
  }
  uVar4 = 0x90;
  uVar3 = TheActivePlayerGetter();
  iVar2 = TheTypedLookup(uVar3,uVar4);
  if (iVar2 != 0) {
    uStack_18 = **(uint **)(iVar2 + 8);
    uStack_14 = (*(uint **)(iVar2 + 8))[1];
    uStack_14 = GuildStats_GetOrQuery(*(undefined4 *)(*(int *)(iVar2 + 0xe68) + 0xc),&uStack_18,GuildRoster_SignalUpdate198WhenFlag,
                             0,0);
    if (uStack_14 != 0) {
      lua_tonumber();
      iVar2 = TheTruncateItCalls();
      if ((iVar2 - 1U < DAT_00b73118) &&
         (iVar2 = *(int *)(DAT_00b72704 + (iVar2 - 1U) * 4), iVar2 != 0)) {
        Lua_PushCStringOrNil();
        SStr_CopyCapped(auStack_58,*(int *)(iVar2 + 0x44) * 0x40 + 100 + uStack_14,0x7fffffff);
        ChatFrame_FilterProfanity();
        Lua_PushCStringOrNil();
        uStack_18 = *(uint *)(iVar2 + 0x44);
        uStack_14 = 0;
        lua_pushnumber((double)uStack_18);
        lua_pushnumber((double)*(int *)(iVar2 + 0x38));
        iVar1 = *(int *)(iVar2 + 0x3c);
        if (((iVar1 < 0) || (DAT_00c0def8 < iVar1)) || (*(int *)(DAT_00c0def4 + iVar1 * 4) == 0)) {
          Lua_lua_pushnil();
        }
        else {
          Lua_PushCStringOrNil();
        }
        iVar1 = *(int *)(iVar2 + 0x40);
        if (((iVar1 < 0) || (DAT_00c0e04c < iVar1)) || (*(int *)(DAT_00c0e048 + iVar1 * 4) == 0)) {
          Lua_lua_pushnil();
        }
        else {
          Lua_PushCStringOrNil();
        }
        ChatLine_FilterProfanityThenPlus4e();
        Lua_PushCStringOrNil();
        ChatLine_FilterProfanityThenPlusCe();
        Lua_PushCStringOrNil();
        if (*(int *)(iVar2 + 0x48) == 0) {
          Lua_lua_pushnil();
        }
        else {
          lua_pushnumber(0,0x3ff00000);
        }
        if ((*(byte *)(iVar2 + 0x4c) & 4) == 0) {
          if ((*(byte *)(iVar2 + 0x4c) & 2) != 0) {
            FrameScript_GetText();
          }
        }
        else {
          FrameScript_GetText();
        }
        goto LAB_004d145e;
      }
    }
  }
  Lua_lua_pushnil();
  Lua_lua_pushnil();
  lua_pushnumber(0,0);
  lua_pushnumber(0,0);
  Lua_lua_pushnil();
  Lua_lua_pushnil();
  Lua_lua_pushnil();
  Lua_lua_pushnil();
  Lua_lua_pushnil();
LAB_004d145e:
  Lua_PushCStringOrNil();
  return 10;
}

