
undefined4 DURABILITYDAMAGE_DEATH(void)

{
  char *pcVar1;
  
  pcVar1 = (char *)FrameScript_GetText(0);
  if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
    UnitCombatLog_C_PostUnlessType5e(0x19,pcVar1);
    return 1;
  }
  UnitCombatLog_C_WarnStringfileMiss();
  return 1;
}

