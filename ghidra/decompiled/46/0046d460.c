
undefined4 __fastcall GetAddOnInfo_Index(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 local_8c [128];
  int local_c;
  int local_8;
  
  iVar2 = lua_isnumber();
  if (iVar2 == 0) {
    luaL_error(param_1,s_Usage__GetAddOnInfo_index__00837d9c);
    return 0;
  }
  lua_tonumber();
  TheTruncateItCalls();
  iVar2 = AddOn_GetByIndex();
  if (iVar2 == 0) {
    uVar3 = AddOn_GetCount();
    luaL_error(param_1,s_AddOn_index_must_be_in_the_range_00837d70,uVar3);
    return 0;
  }
  Lua_PushCStringOrNil();
  iVar2 = UIADDON_LookupTitle();
  if (iVar2 == 0) {
    Lua_lua_pushnil();
  }
  else {
    Lua_PushCStringOrNil();
  }
  iVar2 = UIADDON_LookupNotes();
  if (iVar2 == 0) {
    Lua_lua_pushnil();
  }
  else {
    Lua_PushCStringOrNil();
  }
  iVar2 = UIADDON_LookupStr30_SkipState2();
  if (iVar2 == 0) {
    Lua_lua_pushnil();
  }
  else {
    Lua_PushCStringOrNil();
  }
  local_c = 0;
  local_8 = 0;
  cVar1 = UIADDON_CheckLoadStoreReason(&local_c,&local_8,0);
  if (cVar1 == '\0') {
    Lua_lua_pushnil();
  }
  else {
    lua_pushnumber(0,0x3ff00000);
  }
  if ((local_c == 0) && (local_8 == 0)) {
    Lua_lua_pushnil();
  }
  else {
    UIADDON_FormatDEP_or_LOADABLE(local_8c,0x80);
    Lua_PushCStringOrNil();
  }
  HashLookup_be1b7c_DwordAt0x24_Miss1();
  AddOn_SecurityString();
  Lua_PushCStringOrNil();
  cVar1 = HashLookup_be1b7c_ByteAt0xC0();
  if (cVar1 != '\0') {
    lua_pushnumber(0,0x3ff00000);
    return 8;
  }
  Lua_lua_pushnil();
  return 8;
}

