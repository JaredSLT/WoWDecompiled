
void UnitCombatLog_HarmOrGainMsgId(void)

{
  int iVar1;
  
  iVar1 = Spell_C_InstantVisualKind();
  if (iVar1 == 2) {
    UnitCombatLog_HarmMsgId();
    return;
  }
  UnitCombatLog_GainMsgId();
  return;
}

