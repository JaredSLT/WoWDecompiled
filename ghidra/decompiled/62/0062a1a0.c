
void UnitCombatLog_C_LogMeleeMiss(int param_1,int param_2)

{
  char *pcVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  pcVar1 = (char *)UnitCombatLog_C_MissedString(&param_1);
  if (((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) && (param_1 != 0)) {
    pcVar1 = (char *)FrameScript_GetText(0);
    if ((pcVar1 == (char *)0x0) || (*pcVar1 == '\0')) {
      UnitCombatLog_C_WarnStringfileMiss();
    }
    else {
      uVar2 = UnitCombatLog_C_MeleeOutcomeChannel();
      if (param_1 == 0) {
        UnitCombatLog_C_PostUnlessType5e(uVar2,&DAT_0082e280,pcVar1);
      }
      else if ((param_1 == 1) || (param_1 == 2)) {
        uVar3 = UnitCombatLog_C_ObjectName();
        UnitCombatLog_C_PostUnlessType5e(uVar2,pcVar1,uVar3);
      }
      else if (param_1 == 3) {
        uVar3 = UnitCombatLog_C_ObjectName();
        uVar3 = UnitCombatLog_C_ObjectName(uVar3);
        UnitCombatLog_C_PostUnlessType5e(uVar2,pcVar1,uVar3);
      }
      if (param_2 == 0) {
        UnitCombatLog_C_SignalInterrupt();
        return;
      }
    }
  }
  return;
}

