
undefined4 __fastcall GetQuestIndexForWatch(undefined4 param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined8 uVar5;
  undefined4 uVar6;
  
  iVar2 = lua_isnumber();
  if (iVar2 == 0) {
    luaL_error(param_1,s_Usage__GetQuestIndexForWatch_ind_0084b784);
    return 0;
  }
  lua_tonumber();
  iVar2 = TheTruncateItCalls();
  if ((iVar2 - 1U < 5) && (iVar2 = (&DAT_00bb70a0)[iVar2 - 1U], iVar2 != 0)) {
    uVar6 = 0x90;
    uVar5 = TheActivePlayerGetter();
    iVar3 = TheTypedLookup(uVar5,uVar6);
    uVar1 = DAT_00bb7478;
    if ((iVar3 != 0) && (DAT_00bb7478 != 0)) {
      do {
        uVar5 = QuestLog_IdIfSlotClear();
        uVar4 = (int)((ulonglong)uVar5 >> 0x20) + 1;
        if ((int)uVar5 == iVar2) {
          lua_pushnumber((double)uVar4);
          return 1;
        }
      } while (uVar4 < uVar1);
    }
  }
  Lua_lua_pushnil();
  return 1;
}

