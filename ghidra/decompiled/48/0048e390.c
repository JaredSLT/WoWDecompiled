
undefined4 __fastcall GetAddOnInfo_IndexName(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 local_8c [128];
  int local_c;
  int local_8;
  
  iVar2 = lua_isnumber();
  if (iVar2 == 0) {
    iVar2 = Lua_TypeTagIs3Or4();
    if (iVar2 == 0) {
      luaL_error(param_1,s_Usage__GetAddOnInfo_index_or__na_00842d68);
      return 0;
    }
    lua_tostring_Index2adr();
  }
  else {
    lua_tonumber();
    TheTruncateItCalls();
    iVar2 = AddOn_GetByIndex();
    if (iVar2 == 0) {
      uVar3 = AddOn_GetCount();
      luaL_error(param_1,s_AddOn_index_must_be_in_the_range_00837d70,uVar3);
      return 0;
    }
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
  uVar3 = 1;
  ClientServices_GetWtfLeafName(1);
  iVar2 = UIADDON_DependencyLoadCode(uVar3);
  if (iVar2 == 0) {
    Lua_lua_pushnil();
  }
  else {
    lua_pushnumber(0,0x3ff00000);
  }
  cVar1 = UIADDON_LookupByteAt18();
  if (cVar1 == '\0') {
    local_c = 0;
    local_8 = 0;
    uVar3 = ClientServices_GetWtfLeafName();
    cVar1 = UIADDON_CheckLoadStoreReason(&local_c,&local_8,uVar3);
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
  }
  else {
    lua_pushnumber(0,0x3ff00000);
    Lua_lua_pushnil();
  }
  HashLookup_be1b7c_DwordAt0x24_Miss1();
  AddOn_SecurityString();
  Lua_PushCStringOrNil();
  return 7;
}

