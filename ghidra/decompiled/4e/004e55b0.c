
bool __fastcall ActionBar_Slot0EqualsAutoRepeat(uint param_1)

{
  int iVar1;
  int iVar2;
  
  if ((-1 < (int)param_1) && (param_1 < 0x78)) {
    iVar1 = ActionBar_SpellFromSlotTag();
    if ((iVar1 != 0) && (param_1 == 0)) {
      iVar2 = Spell_C_GetAutoRepeatId();
      return iVar2 == iVar1;
    }
  }
  return false;
}

