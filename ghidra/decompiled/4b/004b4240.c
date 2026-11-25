
undefined4 __fastcall ToggleSpellAutocast(undefined4 param_1)

{
  int iVar1;
  int local_c;
  uint local_8;
  
  local_8 = 0;
  iVar1 = LuaSpellSlot_AcceptIndex_FlagIf_DAT_00846960(&local_c);
  if (iVar1 == 0) {
    luaL_error(param_1,s_Invalid_spell_slot_in_GetSpellAu_008469b0);
    return 0;
  }
  if (((local_c != 0) && (local_8 < 0x400)) && ((&DAT_00b6f098)[local_8] != 0)) {
    PetInfo_ToggleAutocastSend2f3();
  }
  return 0;
}

