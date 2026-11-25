
undefined4 __fastcall CastSpell(undefined4 param_1)

{
  int iVar1;
  undefined8 uVar2;
  undefined1 local_c [4];
  undefined4 local_8;
  
  local_8 = 0;
  iVar1 = LuaSpellSlot_AcceptIndex_FlagIf_DAT_00846960(local_c);
  uVar2 = CONCAT44(DAT_00b4e2dc,DAT_00b4e2d8);
  if (iVar1 == 0) {
    luaL_error(param_1,s_Invalid_spell_slot_in_CastSpell_008469fc);
    return 0;
  }
  iVar1 = FrameScript_CoerceEnabled(0);
  if (iVar1 != 0) {
    uVar2 = TheActivePlayerGetter();
  }
  SpellBook_CastSlot(uVar2);
  return 0;
}

