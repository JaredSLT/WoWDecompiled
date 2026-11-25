
undefined4 __fastcall GuildControlGetRankName(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  undefined1 auStack_60 [64];
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_14;
  
  uStack_14 = param_1;
  iVar1 = lua_isnumber();
  if (iVar1 == 0) {
    luaL_error(param_1,s_Usage__GuildControlGetRankName_i_00849c10);
    return 0;
  }
  uVar4 = 0x90;
  uVar3 = TheActivePlayerGetter(0x90);
  iVar1 = TheTypedLookup(uVar3,uVar4);
  lua_tonumber();
  iVar2 = TheTruncateItCalls();
  if ((iVar1 != 0) && (iVar2 - 1U < DAT_00b73120)) {
    uStack_20 = **(undefined4 **)(iVar1 + 8);
    uStack_1c = (*(undefined4 **)(iVar1 + 8))[1];
    iVar1 = GuildStats_GetOrQuery(*(undefined4 *)(*(int *)(iVar1 + 0xe68) + 0xc),&uStack_20,GuildRoster_SignalUpdate198WhenFlag,0,0)
    ;
    if (iVar1 != 0) {
      SStr_CopyCapped(auStack_60,(iVar2 - 1U) * 0x40 + 100 + iVar1,0x7fffffff);
      ChatFrame_FilterProfanity();
      Lua_PushCStringOrNil();
      return 1;
    }
  }
  Lua_lua_pushnil();
  return 1;
}

