
void __fastcall UnitCombatLog_C_LogMeleeAbsorb(int param_1)

{
  char *pcVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int local_8;
  
  pcVar1 = (char *)UnitCombatLog_C_AbsorbString(&local_8);
  if (((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) && (local_8 != 0)) {
    pcVar1 = (char *)FrameScript_GetText(0);
    if ((pcVar1 == (char *)0x0) || (*pcVar1 == '\0')) {
      UnitCombatLog_C_WarnStringfileMiss();
    }
    else {
      uVar2 = UnitCombatLog_C_MeleeOutcomeChannel();
      if ((local_8 == 1) || (local_8 == 2)) {
        uVar3 = UnitCombatLog_C_ObjectName();
        UnitCombatLog_C_PostUnlessType5e(uVar2,pcVar1,uVar3);
      }
      else if (local_8 == 3) {
        uVar3 = UnitCombatLog_C_ObjectName();
        uVar3 = UnitCombatLog_C_ObjectName(uVar3);
        UnitCombatLog_C_PostUnlessType5e(uVar2,pcVar1,uVar3);
      }
      if (param_1 == 0) {
        UnitCombatLog_C_SignalInterrupt();
        return;
      }
    }
  }
  return;
}

