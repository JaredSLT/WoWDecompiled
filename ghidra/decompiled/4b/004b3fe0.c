
undefined4 __fastcall GetSpellName(undefined4 param_1)

{
  int iVar1;
  int local_c;
  uint local_8;
  
  local_8 = 0;
  iVar1 = LuaSpellSlot_AcceptIndex_FlagIf_DAT_00846960(&local_c);
  if (iVar1 == 0) {
    luaL_error(param_1,s_Invalid_spell_slot_in_GetSpellNa_00846964);
    return 0;
  }
  if (local_8 < 0x400) {
    if (local_c == 0) {
      iVar1 = (&DAT_00b700f0)[local_8];
    }
    else {
      iVar1 = (&DAT_00b6f098)[local_8];
    }
    if (iVar1 < 0) goto LAB_004b4086;
  }
  else {
    iVar1 = 0;
  }
  if ((iVar1 <= DAT_00c0d78c) && (*(int *)(DAT_00c0d788 + iVar1 * 4) != 0)) {
    Lua_PushCStringOrNil();
    Lua_PushCStringOrNil();
    return 2;
  }
LAB_004b4086:
  Lua_lua_pushnil();
  Lua_lua_pushnil();
  return 2;
}

