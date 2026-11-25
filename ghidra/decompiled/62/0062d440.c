
void UnitCombatLog_C_LogPetLoyalty(void)

{
  char *pcVar1;
  
  pcVar1 = (char *)FrameScript_GetText(0);
  if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
    UnitCombatLog_C_PostUnlessType5e(0x19,&DAT_0082e280,pcVar1);
    return;
  }
  UnitCombatLog_C_WarnStringfileMiss();
  return;
}

