
void UnitCombatLog_ChannelByVisualKind(void)

{
  int iVar1;
  
  iVar1 = Spell_C_InstantVisualKind();
  if (iVar1 == 2) {
    UnitCombatLog_NegativeChannel();
    return;
  }
  UnitCombatLog_PositiveChannel();
  return;
}

