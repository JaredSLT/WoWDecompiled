
undefined4 Lua_lstrlib_gfind_aux(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  int local_8;
  
  local_8 = lua_tostring_Index2adr();
  iVar1 = lua_tostring();
  lua_tostring_Index2adr();
  lua_tonumber();
  iVar2 = TheTruncateItCalls();
  uVar5 = iVar2 + local_8;
  while( true ) {
    if ((uint)(iVar1 + local_8) < uVar5) {
      return 0;
    }
    uVar3 = Lua_lstrlib_match();
    if (uVar3 != 0) break;
    uVar5 = uVar5 + 1;
  }
  local_8 = uVar3 - local_8;
  if (uVar3 == uVar5) {
    local_8 = local_8 + 1;
  }
  lua_pushnumber((double)local_8);
  lua_replace();
  uVar4 = Lua_lstrlib_push_captures();
  return uVar4;
}

