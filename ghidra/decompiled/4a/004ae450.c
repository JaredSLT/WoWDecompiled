
undefined4 __fastcall GetPackageInfo(undefined4 param_1)

{
  int iVar1;
  char *pcVar2;
  undefined *puVar3;
  
  iVar1 = lua_isnumber();
  if (iVar1 == 0) {
    luaL_error(param_1,s_Usage__GetPackageInfo_index__00846338);
    return 0;
  }
  lua_tonumber();
  iVar1 = TheTruncateItCalls();
  iVar1 = iVar1 + -1;
  if (((-1 < iVar1) && (iVar1 < DAT_00c0da2c)) && (iVar1 = iVar1 * 0x30 + DAT_00c0da28, iVar1 != 0))
  {
    pcVar2 = (char *)ItemRecord_StringAtPlus4();
    puVar3 = &DAT_00833184;
    if (*pcVar2 == '\0') {
      puVar3 = &DAT_00882748;
    }
    SStr_PrintfVaStack(&DAT_00b6ecf8,0x104,&DAT_0082e424,pcVar2,puVar3);
    SStr_AppendCapped(&DAT_00b6ecf8,*(undefined4 *)(iVar1 + 4),0x104);
    Lua_PushCStringOrNil();
    Lua_PushCStringOrNil();
    lua_pushnumber((double)*(int *)(iVar1 + 8));
    return 3;
  }
  Lua_lua_pushnil();
  Lua_lua_pushnil();
  lua_pushnumber(0,0);
  return 3;
}

