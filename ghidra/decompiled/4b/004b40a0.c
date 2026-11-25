
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall GetSpellCooldown(undefined4 param_1)

{
  int iVar1;
  uint local_14;
  uint local_10;
  uint local_c [2];
  
  local_c[1] = 0;
  iVar1 = LuaSpellSlot_AcceptIndex_FlagIf_DAT_00846960();
  if (iVar1 != 0) {
    local_c[0] = 0;
    local_10 = 0;
    local_14 = 0;
    SpellHistory_PickLatestWindow_Cat0(&local_10,local_c,&local_14);
    lua_pushnumber((double)local_c[0] * _DAT_00801608);
    lua_pushnumber((double)local_10 * _DAT_00801608);
    lua_pushnumber((double)local_14);
    return 3;
  }
  luaL_error(param_1,s_Invalid_spell_slot_in_GetSpellCo_00846988);
  return 0;
}

