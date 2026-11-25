
undefined4 __fastcall GetInboxHeaderInfo(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined *puVar4;
  undefined4 uVar5;
  undefined1 auStack_228 [512];
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  char *pcStack_14;
  
  iVar1 = lua_isnumber();
  if (iVar1 == 0) {
    luaL_error(param_1,s_Usage__GetInboxHeaderInfo_index__008463b8);
    return 0;
  }
  luaD_checkstack();
  lua_tonumber();
  iVar1 = TheTruncateItCalls();
  if ((DAT_00b6efc0 <= iVar1 - 1U) ||
     (iVar1 = *(int *)(DAT_00b6ef54 + (iVar1 - 1U) * 4), iVar1 == 0)) {
    Lua_lua_pushnil();
    Lua_lua_pushnil();
    Lua_lua_pushnil();
    Lua_lua_pushnil();
    lua_pushnumber(0,0);
    lua_pushnumber(0,0);
    lua_pushnumber(0,0);
    Lua_lua_pushnil();
    Lua_lua_pushnil();
    Lua_lua_pushnil();
    Lua_lua_pushnil();
    Lua_lua_pushnil();
    goto LAB_004af050;
  }
  pcStack_14 = (char *)ItemRecord_StringAtPlus4();
  puVar4 = &DAT_00833184;
  if (*pcStack_14 == '\0') {
    puVar4 = &DAT_00882748;
  }
  SStr_PrintfVaStack(&DAT_00b6ee48,0x104,&DAT_0082e424,pcStack_14,puVar4);
  iVar2 = *(int *)(iVar1 + 0x118);
  if ((((iVar2 == 0) || (iVar2 < 0)) || (DAT_00c0da34 < iVar2)) ||
     (iVar2 = *(int *)(DAT_00c0da30 + iVar2 * 4), iVar2 == 0)) {
    if (*(int *)(iVar1 + 0x120) != 0) {
      uStack_20 = 0;
      uStack_1c = 0;
      iVar2 = ItemStats_GetOrQuery(*(int *)(iVar1 + 0x120),&uStack_20,InboxItem_SignalEventIfNameFlag,0,0);
      if (iVar2 != 0) {
        uVar5 = 0x104;
        uVar3 = InventoryIcon_OrQuestionMark();
        goto LAB_004aecdd;
      }
    }
    Lua_lua_pushnil();
  }
  else {
    uVar3 = *(undefined4 *)(iVar2 + 4);
    uVar5 = 0x104;
LAB_004aecdd:
    SStr_AppendCapped(&DAT_00b6ee48,uVar3,uVar5);
    Lua_PushCStringOrNil();
  }
  puVar4 = &DAT_00833184;
  if (*pcStack_14 == '\0') {
    puVar4 = &DAT_00882748;
  }
  SStr_PrintfVaStack(&DAT_00b6ee48,0x104,&DAT_0082e424,pcStack_14,puVar4);
  iVar2 = *(int *)(iVar1 + 0x11c);
  if (((iVar2 < 0) || (DAT_00c0d714 < iVar2)) ||
     (iVar2 = *(int *)(DAT_00c0d710 + iVar2 * 4), iVar2 == 0)) {
LAB_004aed92:
    Lua_lua_pushnil();
  }
  else {
    uStack_20 = 0;
    uStack_1c = 0;
    iVar2 = ItemStats_GetOrQuery(*(undefined4 *)(iVar2 + 4),&uStack_20,InboxItem_SignalEventIfNameFlag,0,0);
    if (iVar2 == 0) goto LAB_004aed92;
    uVar5 = 0x104;
    uVar3 = InventoryIcon_OrQuestionMark();
    SStr_AppendCapped(&DAT_00b6ee48,uVar3,uVar5);
    Lua_PushCStringOrNil();
  }
  pcStack_14 = (char *)(uint)(*(int *)(iVar1 + 0x11c) == 0x3d);
  switch(*(undefined4 *)(iVar1 + 4)) {
  case 0:
    if (pcStack_14 == (char *)0x0) {
      iVar2 = NameCache_GetOrQuery(*(undefined4 *)(iVar1 + 8),*(undefined4 *)(iVar1 + 0xc),iVar1 + 8,
                           InboxHeader_SignalEventIfNameFlag,0,0);
      if (iVar2 == 0) goto LAB_004aeeab;
      Lua_PushCStringOrNil();
    }
    else {
      FrameScript_GetText();
      Lua_PushCStringOrNil();
    }
    break;
  case 1:
switchD_004aedb6_caseD_1:
LAB_004aeeab:
    Lua_lua_pushnil();
    break;
  case 2:
    iVar2 = *(int *)(iVar1 + 0x10);
    if (((iVar2 < 0) || (DAT_00c0dffc < iVar2)) || (*(int *)(DAT_00c0dff8 + iVar2 * 4) == 0))
    goto switchD_004aedb6_caseD_1;
    Lua_PushCStringOrNil();
    break;
  case 3:
    uStack_20 = 0;
    uStack_1c = 0;
    iVar2 = DBCache_CreatureStats_C_GetOrRequest(*(undefined4 *)(iVar1 + 0x10),&uStack_20,InboxHeader_SignalEventIfNameFlag,0,0);
    if (iVar2 == 0) goto LAB_004aeeab;
    Lua_PushCStringOrNil();
    break;
  case 4:
    uStack_28 = 0;
    uStack_24 = 0;
    iVar2 = DBCache_GameObjectStats_C_GetOrRequest(*(undefined4 *)(iVar1 + 0x10),&uStack_28,InboxHeader_SignalEventIfNameFlag,0,0);
    if (iVar2 == 0) goto switchD_004aedb6_caseD_1;
    Lua_PushCStringOrNil();
  }
  if ((*(byte *)(iVar1 + 0x148) & 8) != 0) {
    uVar3 = FrameScript_GetText(0);
    SStr_PrintfVaStack(auStack_228,0x200,uVar3);
  }
  Lua_PushCStringOrNil();
  lua_pushnumber((double)*(int *)(iVar1 + 0x140));
  lua_pushnumber((double)*(int *)(iVar1 + 0x144));
  lua_pushnumber((double)*(float *)(iVar1 + 0x14c));
  if (*(int *)(iVar1 + 0x120) == 0) {
    Lua_lua_pushnil();
  }
  else {
    lua_pushnumber(0,0x3ff00000);
  }
  if ((*(byte *)(iVar1 + 0x148) & 1) == 0) {
    Lua_lua_pushnil();
  }
  else {
    lua_pushnumber(0,0x3ff00000);
  }
  if ((*(byte *)(iVar1 + 0x148) & 2) == 0) {
    Lua_lua_pushnil();
  }
  else {
    lua_pushnumber(0,0x3ff00000);
  }
  if ((*(byte *)(iVar1 + 0x148) & 4) == 0) {
    Lua_lua_pushnil();
  }
  else {
    lua_pushnumber(0,0x3ff00000);
  }
  if ((*(int *)(iVar1 + 4) == 0) && (pcStack_14 == (char *)0x0)) {
    lua_pushnumber(0,0x3ff00000);
  }
  else {
    Lua_lua_pushnil();
    if (pcStack_14 != (char *)0x0) {
      lua_pushnumber(0,0x3ff00000);
      return 0xd;
    }
  }
LAB_004af050:
  Lua_lua_pushnil();
  return 0xd;
}

