
undefined4 GetInboxText(void)

{
  int iVar1;
  int iVar2;
  undefined4 extraout_EDX;
  undefined4 uStack_20;
  char *pcStack_1c;
  
  Crt_chkstk_Probe();
  pcStack_1c = (char *)0x4af13e;
  iVar1 = lua_isnumber();
  if (iVar1 == 0) {
    pcStack_1c = s_Usage__GetInboxText_index__008463dc;
    luaL_error();
    return 0;
  }
  pcStack_1c = (char *)0x4af167;
  lua_tonumber();
  pcStack_1c = (char *)0x4af16c;
  iVar1 = TheTruncateItCalls();
  if ((DAT_00b6efc0 <= iVar1 - 1U) ||
     (iVar1 = *(int *)(DAT_00b6ef54 + (iVar1 - 1U) * 4), iVar1 == 0)) {
    pcStack_1c = (char *)0x4af318;
    Lua_lua_pushnil();
    pcStack_1c = (char *)0x4af31f;
    Lua_lua_pushnil();
    pcStack_1c = (char *)0x4af326;
    Lua_lua_pushnil();
    goto LAB_004af328;
  }
  pcStack_1c = (char *)0x4af193;
  Mail_MarkAsReadSetDaysLeft3();
  if (*(int *)(iVar1 + 0x114) == 0) {
    iVar2 = *(int *)(iVar1 + 0x25c);
    if ((((iVar2 == 0) || (iVar2 < 0)) || (DAT_00c0dac0 < iVar2)) ||
       (*(int *)(DAT_00c0dabc + iVar2 * 4) == 0)) goto LAB_004af275;
    pcStack_1c = (char *)0x4af240;
    TheActivePlayerGetter();
    pcStack_1c = (char *)&uStack_20;
    uStack_20 = 8000;
    QuestTextParser_ExpandTokens();
    pcStack_1c = (char *)0x4af273;
    Lua_PushCStringOrNil();
  }
  else {
    pcStack_1c = (char *)0x0;
    uStack_20 = 0;
    iVar2 = ItemTextCache_FindOrRequest(*(int *)(iVar1 + 0x114),&stack0xffffffe8,InboxText_SignalEventIfFlag);
    if ((iVar2 == 0) || (*(int *)(iVar1 + 4) == 2)) {
LAB_004af275:
      pcStack_1c = (char *)0x4af27c;
      Lua_lua_pushnil();
    }
    else {
      pcStack_1c = (char *)0x4af1de;
      TheActivePlayerGetter();
      uStack_20 = 8000;
      pcStack_1c = (char *)extraout_EDX;
      QuestTextParser_ExpandTokens();
      pcStack_1c = (char *)0x4af208;
      ChatFrame_FilterProfanity();
      pcStack_1c = (char *)0x4af215;
      Lua_PushCStringOrNil();
    }
  }
  iVar2 = *(int *)(iVar1 + 0x11c);
  if (((iVar2 < 0) || (DAT_00c0d714 < iVar2)) || (*(int *)(DAT_00c0d710 + iVar2 * 4) == 0)) {
    pcStack_1c = (char *)0x4af2ae;
    Lua_lua_pushnil();
  }
  else {
    pcStack_1c = (char *)0x4af2a5;
    Lua_PushCStringOrNil();
  }
  if ((((*(int *)(iVar1 + 0x114) == 0) && (*(int *)(iVar1 + 0x25c) == 0)) ||
      ((*(byte *)(iVar1 + 0x148) & 4) != 0)) || (*(int *)(iVar1 + 0x11c) == 0x3d)) {
    pcStack_1c = (char *)0x4af2eb;
    Lua_lua_pushnil();
  }
  else {
    pcStack_1c = (char *)0x3ff00000;
    uStack_20 = 0;
    lua_pushnumber();
  }
  if (*(int *)(iVar1 + 0x250) != 0) {
    pcStack_1c = (char *)0x3ff00000;
    uStack_20 = 0;
    lua_pushnumber();
    return 4;
  }
LAB_004af328:
  pcStack_1c = (char *)0x4af32d;
  Lua_lua_pushnil();
  return 4;
}

