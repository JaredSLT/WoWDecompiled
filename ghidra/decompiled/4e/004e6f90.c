
undefined4 __fastcall GetActionAutocast(int param_1)

{
  int iVar1;
  uint *puVar2;
  
  iVar1 = lua_isnumber();
  if (iVar1 == 0) {
    luaL_error(param_1,s_Usage__GetActionAutocast_slot__0084bfd4);
    return 0;
  }
  lua_tonumber();
  TheTruncateItCalls();
  puVar2 = (uint *)0x0;
  ActionBar_SpellFromSlotTag();
  if (param_1 != 0) {
    puVar2 = (uint *)GetSpellAutocast_FindEntry();
    if ((puVar2 != (uint *)0x0) && ((int)*puVar2 < 0)) {
      lua_pushnumber(0,0x3ff00000);
      goto LAB_004e6ffc;
    }
  }
  Lua_lua_pushnil();
LAB_004e6ffc:
  if ((puVar2 != (uint *)0x0) && ((*puVar2 >> 0x1e & 1) != 0)) {
    lua_pushnumber(0,0x3ff00000);
    return 2;
  }
  Lua_lua_pushnil();
  return 2;
}

