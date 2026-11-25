
undefined4 __fastcall Lua_lstrlib_str_gsub(undefined4 param_1)

{
  undefined1 *puVar1;
  char *pcVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined1 **local_338;
  undefined1 *local_12c;
  undefined1 *local_128;
  undefined4 local_124;
  undefined4 local_120;
  int local_1c;
  char *local_18;
  uint local_14;
  int iStack_10;
  uint local_c;
  int local_8;
  
  puVar1 = (undefined1 *)Lua_CheckStringTag4StoreLen();
  pcVar2 = (char *)Lua_CheckStringTag4StoreLen();
  local_14 = local_1c + 1;
  iStack_10 = 0;
  local_18 = pcVar2;
  luaL_optnumber((double)local_14);
  iStack_10 = TheTruncateItCalls();
  if (*pcVar2 == '^') {
    local_18 = pcVar2 + 1;
  }
  local_c = (uint)(*pcVar2 == '^');
  local_8 = 0;
  iVar3 = Lua_lua_gettop();
  if ((iVar3 < 3) || ((iVar3 = Lua_TypeTagIs3Or4(), iVar3 == 0 && (iVar3 = Lua_TypeFromIndex2adr(), iVar3 != 6))))
  {
    luaL_argerror();
  }
  luaL_buffinit();
  local_128 = puVar1 + local_1c;
  local_12c = puVar1;
  local_124 = param_1;
  if (iStack_10 < 1) {
LAB_007fd25f:
    Lua_StrbufAddlstring();
    Lua_StrbufConcatSetLevel1();
    lua_pushnumber((double)local_8);
    return 2;
  }
  do {
    local_120 = 0;
    puVar4 = (undefined1 *)Lua_lstrlib_match();
    if (puVar4 == (undefined1 *)0x0) {
LAB_007fd210:
      if (local_128 <= puVar1) goto LAB_007fd25f;
      if (&local_12c <= local_338) {
        Lua_StrbufFlushConcatReturnBase();
      }
      *(undefined1 *)local_338 = *puVar1;
      local_338 = (undefined1 **)((int)local_338 + 1);
      puVar4 = puVar1 + 1;
    }
    else {
      local_8 = local_8 + 1;
      Lua_lstrlib_add_s(puVar1,puVar4);
      if (puVar4 <= puVar1) goto LAB_007fd210;
    }
    if ((local_c != 0) || (puVar1 = puVar4, iStack_10 <= local_8)) goto LAB_007fd25f;
  } while( true );
}

