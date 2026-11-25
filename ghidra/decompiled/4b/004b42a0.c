
undefined4 __fastcall PickupSpell(undefined4 param_1)

{
  int iVar1;
  undefined1 local_c [4];
  undefined4 local_8;
  
  local_8 = 0;
  iVar1 = LuaSpellSlot_AcceptIndex_FlagIf_DAT_00846960(local_c);
  if (iVar1 == 0) {
    luaL_error(param_1,s_Invalid_spell_slot_in_PickupSpel_008469d8);
    return 0;
  }
  SpellBook_PickupIcon();
  return 0;
}

