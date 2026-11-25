
undefined4 __fastcall GetSpellAutocast(undefined4 param_1)

{
  int iVar1;
  uint *puVar2;
  int local_c;
  uint local_8;
  
  local_8 = 0;
  iVar1 = LuaSpellSlot_AcceptIndex_FlagIf_DAT_00846960(&local_c);
  if (iVar1 == 0) {
    luaL_error(param_1,s_Invalid_spell_slot_in_GetSpellAu_008469b0);
    return 0;
  }
  puVar2 = (uint *)0x0;
  if ((((local_8 < 0x400) && (local_c == 0)) || (local_c == 0)) ||
     ((puVar2 = (uint *)GetSpellAutocast_FindEntry(), puVar2 == (uint *)0x0 || (-1 < (int)*puVar2)))) {
    Lua_lua_pushnil();
  }
  else {
    lua_pushnumber(0,0x3ff00000);
  }
  if ((puVar2 != (uint *)0x0) && ((*puVar2 >> 0x1e & 1) != 0)) {
    lua_pushnumber(0,0x3ff00000);
    return 2;
  }
  Lua_lua_pushnil();
  return 2;
}

