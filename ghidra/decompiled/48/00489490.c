
undefined4 __fastcall SetCursor(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  char *local_40 [15];
  
  local_40[0] = s_POINT_CURSOR_008425a4;
  local_40[1] = (char *)0x2;
  local_40[2] = s_CAST_CURSOR_00842598;
  local_40[3] = (char *)0x3;
  local_40[4] = s_BUY_CURSOR_0084258c;
  local_40[5] = (char *)0x4;
  local_40[6] = s_ATTACK_CURSOR_0084257c;
  local_40[7] = (char *)0x15;
  local_40[8] = s_POINT_ERROR_CURSOR_00842568;
  local_40[9] = (char *)0x16;
  local_40[10] = s_CAST_ERROR_CURSOR_00842554;
  local_40[0xb] = (char *)0x17;
  local_40[0xc] = s_BUY_ERROR_CURSOR_00842540;
  local_40[0xd] = (char *)0x18;
  local_40[0xe] = s_ATTACK_ERROR_CURSOR_0084252c;
  iVar1 = Lua_TypeFromIndex2adr();
  if (iVar1 == 0) {
    thunk_GxPalette_StoreBe2c2cThenBlit();
    return 0;
  }
  iVar1 = lua_tostring_Index2adr();
  if (iVar1 == 0) {
    luaL_error(param_1,s_Usage__SetCursor__cursor__or_nil_00842508);
    return 0;
  }
  uVar3 = 0;
  do {
    iVar2 = SStr_CmpNI(local_40[uVar3 * 2],iVar1,0x7fffffff);
    if (iVar2 == 0) {
      GxPalette_StoreBe2c2cThenBlit();
      goto LAB_00489575;
    }
    uVar3 = uVar3 + 1;
  } while (uVar3 < 8);
  iVar1 = Cursor_LoadBlp32Mode29();
  if (iVar1 == 0) {
    Lua_lua_pushnil();
    return 1;
  }
LAB_00489575:
  lua_pushnumber(0,0x3ff00000);
  return 1;
}

