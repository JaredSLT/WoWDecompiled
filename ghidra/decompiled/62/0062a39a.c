
void __fastcall UnitCombatLog_C_BlockString_FrameScript_GetText_UnitCombatLog_C_WarnStringfileMi(int *param_1)

{
  int in_EAX;
  char *pcVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iStack_8;
  
  *param_1 = *param_1 + in_EAX;
  pcVar1 = (char *)UnitCombatLog_C_BlockString(&iStack_8);
  if (((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) && (iStack_8 != 0)) {
    pcVar1 = (char *)FrameScript_GetText(0);
    if ((pcVar1 == (char *)0x0) || (*pcVar1 == '\0')) {
      UnitCombatLog_C_WarnStringfileMiss();
    }
    else {
      uVar2 = UnitCombatLog_C_MeleeOutcomeChannel();
      if ((iStack_8 == 1) || (iStack_8 == 2)) {
        uVar3 = UnitCombatLog_C_ObjectName();
        UnitCombatLog_C_PostUnlessType5e(uVar2,pcVar1,uVar3);
      }
      else if (iStack_8 == 3) {
        uVar3 = UnitCombatLog_C_ObjectName();
        uVar3 = UnitCombatLog_C_ObjectName(uVar3);
        UnitCombatLog_C_PostUnlessType5e(uVar2,pcVar1,uVar3);
      }
      if (param_1 == (int *)0x0) {
        UnitCombatLog_C_SignalInterrupt();
        return;
      }
    }
  }
  return;
}

