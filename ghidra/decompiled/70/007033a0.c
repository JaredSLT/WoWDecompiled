
undefined4 __fastcall Lua_os_date(undefined4 param_1)

{
  undefined4 *puVar1;
  char *pcVar2;
  undefined4 uVar3;
  int iVar4;
  char *pcVar5;
  bool bVar6;
  undefined1 local_110 [256];
  char *local_10;
  int local_c;
  undefined4 *local_8;
  
  pcVar2 = (char *)Lua_CheckOrMeasureCString(&DAT_00866a84,0);
  local_10 = pcVar2;
  luaL_optnumber(0,0xbff00000);
  local_c = TheTruncateItCalls();
  if (local_c == -1) {
    local_c = Crt_CacheTzThenLoctimeNow(0);
  }
  if (*pcVar2 == '!') {
    local_8 = (undefined4 *)Crt_Gmtime_SplitSeconds(&local_c);
    pcVar2 = pcVar2 + 1;
    local_10 = pcVar2;
  }
  else {
    local_8 = (undefined4 *)Crt_localtime(&local_c);
  }
  if (local_8 == (undefined4 *)0x0) {
    Lua_lua_pushnil();
    return 1;
  }
  iVar4 = 3;
  bVar6 = true;
  pcVar5 = &DAT_00872c44;
  do {
    if (iVar4 == 0) break;
    iVar4 = iVar4 + -1;
    bVar6 = *pcVar2 == *pcVar5;
    pcVar2 = pcVar2 + 1;
    pcVar5 = pcVar5 + 1;
  } while (bVar6);
  if (bVar6) {
    lua_newtable();
    puVar1 = local_8;
    Lua_SetCStringFieldNumber(*local_8);
    Lua_SetCStringFieldNumber(puVar1[1]);
    Lua_SetCStringFieldNumber(puVar1[2]);
    Lua_SetCStringFieldNumber(puVar1[3]);
    Lua_SetCStringFieldNumber(puVar1[4] + 1);
    Lua_SetCStringFieldNumber(puVar1[5] + 0x76c);
    Lua_SetCStringFieldNumber(puVar1[6] + 1);
    Lua_SetCStringFieldNumber(puVar1[7] + 1);
    Lua_SetCStringFieldBoolean(puVar1[8]);
    return 1;
  }
  iVar4 = Crt_strftime_LocaleNull(local_110,0x100,local_10,local_8);
  if (iVar4 != 0) {
    Lua_PushCStringOrNil();
    return 1;
  }
  uVar3 = luaL_error(param_1,s__date__format_too_long_00872bf0);
  return uVar3;
}

