
undefined4 __fastcall IsUnitOnQuest(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined8 uVar6;
  
  iVar2 = lua_isnumber();
  if (iVar2 != 0) {
    iVar2 = Lua_TypeTagIs3Or4();
    if (iVar2 != 0) {
      lua_tonumber();
      TheTruncateItCalls();
      iVar2 = QuestLog_IdIfSlotClear();
      if (iVar2 != 0) {
        lua_tostring_Index2adr();
        uVar6 = ScriptEvents_ResolveUnitToken();
        iVar3 = Party_IsPlayerOrMemberGuid();
        if (iVar3 != 0) {
          iVar3 = TheTypedLookup(uVar6,0x3d4);
          if (iVar3 != 0) {
            iVar4 = Object_TestE4Mask1();
            uVar5 = 0;
            if (iVar4 == 0) {
              do {
                if ((((-1 < (int)uVar5) && (uVar5 < 0xf1)) &&
                    (piVar1 = (int *)(*(int *)(iVar3 + 0xe68) + 0x28 + uVar5), piVar1 != (int *)0x0)
                    ) && (*piVar1 == iVar2)) {
                  lua_pushnumber(0,0x3ff00000);
                  return 1;
                }
                uVar5 = uVar5 + 0xc;
              } while (uVar5 < 0xf0);
            }
          }
        }
      }
      Lua_lua_pushnil();
      return 1;
    }
  }
  luaL_error(param_1,s_Usage__IsUnitOnQuest_index___uni_0084b564);
  return 0;
}

