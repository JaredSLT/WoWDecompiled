
undefined4 __fastcall GetBattlefieldPosition(undefined4 param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  uint uVar6;
  undefined1 local_160 [320];
  float local_20;
  float local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_18 = param_1;
  iVar2 = lua_isnumber();
  if (iVar2 == 0) {
    luaL_error(param_1,s_Usage__GetBattlefieldPosition_in_00845e50);
    return 0;
  }
  lua_tonumber();
  iVar2 = TheTruncateItCalls();
  uVar1 = DAT_00b6ebdc;
  iVar2 = iVar2 + -1;
  uVar6 = 0;
  if (DAT_00b6ebdc != 0) {
    do {
      if (uVar6 < DAT_00b6ebdc) {
        local_c = (&DAT_00b6e710)[uVar6 * 2];
        local_8 = (&DAT_00b6e714)[uVar6 * 2];
      }
      else {
        local_c = 0;
        local_8 = 0;
      }
      iVar3 = Party_IsPlayerOrMemberGuid();
      if ((iVar3 == 0) && (iVar3 = RaidRoster_ContainsGuid(), iVar3 == 0)) {
        if (iVar2 == 0) {
          local_14 = 0;
          local_10 = 0;
          piVar4 = (int *)TheTypedLookup(local_c,local_8,0x46b);
          if (piVar4 == (int *)0x0) {
            if (DAT_00b6ebdc <= uVar6) break;
            local_14 = (&DAT_00b6ea30)[uVar6 * 2];
            local_10 = (&DAT_00b6ea34)[uVar6 * 2];
          }
          else {
            puVar5 = (undefined4 *)(**(code **)(*piVar4 + 0x14))();
            local_14 = *puVar5;
            local_10 = puVar5[1];
          }
          WorldMap_ProjectOverlayPoint(&local_20,&local_1c);
          lua_pushnumber((double)local_20);
          lua_pushnumber((double)local_1c);
          iVar2 = NameCache_GetOrQuery(local_c,local_8,&local_c,thunk_FrameScript_SignalEvent_2,0,0);
          if (iVar2 != 0) {
            if (*(char *)(iVar2 + 0x30) == '\0') {
              SStr_CopyCapped(local_160,iVar2,0x131);
              Lua_PushCStringOrNil();
              return 3;
            }
            SStr_PrintfVaStack(local_160,0x131,s__s__s_00845c40,iVar2,iVar2 + 0x30);
            Lua_PushCStringOrNil();
            return 3;
          }
          goto LAB_004ac043;
        }
        iVar2 = iVar2 + -1;
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < uVar1);
  }
  lua_pushnumber(0,0);
  lua_pushnumber(0,0);
LAB_004ac043:
  Lua_lua_pushnil();
  return 3;
}

