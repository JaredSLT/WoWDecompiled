
undefined4 __fastcall IsCurrentCast(undefined4 param_1)

{
  int iVar1;
  undefined1 local_c [4];
  undefined4 local_8;
  
  local_8 = 0;
  iVar1 = LuaSpellSlot_AcceptIndex_FlagIf_DAT_00846960(local_c);
  if (iVar1 == 0) {
    luaL_error(param_1,s_Invalid_spell_slot_in_IsCurrentC_00846a1c);
    return 0;
  }
  iVar1 = SpellBook_IsCurrentCast();
  if (iVar1 != 0) {
    lua_pushnumber(0,0x3ff00000);
    return 1;
  }
  Lua_lua_pushnil();
  return 1;
}

