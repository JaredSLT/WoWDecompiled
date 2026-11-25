
void __fastcall Unit_C_PlayDeathFeedback(int param_1)

{
  char cVar1;
  
  UnitCombatLog_C_LogUnitDies(**(undefined4 **)(param_1 + 8),(*(undefined4 **)(param_1 + 8))[1]);
  Player_C_FlushXpMessage();
  Unit_C_StandAnimUnlessDeath();
  Unit_C_PlayVoiceByRank(4);
  FmodSound_FadeE04AndClearFieldCbc();
  cVar1 = Unit_C_IsActivePlayer();
  if (cVar1 != '\0') {
    Player_C_SignalAliveOrDead();
    return;
  }
  return;
}

