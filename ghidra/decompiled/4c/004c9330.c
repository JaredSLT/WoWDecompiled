
undefined4 __fastcall GetGuildInfo(undefined4 param_1)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  double dVar4;
  undefined1 auStack_58 [64];
  uint uStack_18;
  uint uStack_14;
  
  iVar3 = Lua_TypeTagIs3Or4();
  if (iVar3 == 0) {
    luaL_error(param_1,s_Usage__GetGuildInfo__unit___00848ca0);
    return 0;
  }
  lua_tostring_Index2adr();
  iVar3 = ScriptEvents_LookupUnit();
  if (((iVar3 != 0) && (puVar1 = *(uint **)(iVar3 + 8), (puVar1[2] >> 4 & 1) != 0)) &&
     (iVar2 = *(int *)(*(int *)(iVar3 + 0xe68) + 0xc), iVar2 != 0)) {
    uStack_18 = *puVar1;
    uStack_14 = puVar1[1];
    uStack_14 = GuildStats_GetOrQuery(iVar2,&uStack_18,Player_SignalCollectedUnitTokensWhenFlag,0,0);
    if (uStack_14 != 0) {
      SStr_CopyCapped(auStack_58,*(int *)(*(int *)(iVar3 + 0xe68) + 0x10) * 0x40 + 100 + uStack_14,
                   0x7fffffff);
      ChatFrame_FilterProfanity();
      Lua_PushCStringOrNil();
      Lua_PushCStringOrNil();
      uStack_18 = *(uint *)(*(int *)(iVar3 + 0xe68) + 0x10);
      uStack_14 = 0;
      dVar4 = (double)uStack_18;
      goto LAB_004c944e;
    }
  }
  Lua_lua_pushnil();
  Lua_lua_pushnil();
  dVar4 = 0.0;
LAB_004c944e:
  lua_pushnumber(dVar4);
  return 3;
}

