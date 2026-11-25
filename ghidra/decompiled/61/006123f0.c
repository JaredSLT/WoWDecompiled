
void Unit_C_GainAuraSlot(uint param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 uVar2;
  
  Unit_C_TrackAura24or38(param_2);
  Player_C_ApplyAuraSlot(param_1);
  if ((param_1 < 0x20) || (0x2f < param_1)) {
    uVar2 = 0;
  }
  else {
    uVar2 = 1;
  }
  UnitCombatLog_C_LogAuraAddOrRemove(uVar2,1);
  cVar1 = Unit_C_IsActivePlayer();
  if (cVar1 != '\0') {
    ActionBar_Scan120SlotsForSpell();
  }
  return;
}

