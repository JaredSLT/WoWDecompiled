
void __thiscall switchD_0062a132::switchdataD_0062a188(int *param_1,int param_2,int param_3)

{
  char *in_EAX;
  char *pcVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  *in_EAX = *in_EAX + (char)in_EAX;
  *param_1 = (int)(in_EAX + *param_1);
  pcVar1 = (char *)UnitCombatLog_C_MissedString(&param_2);
  if (((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) && (param_2 != 0)) {
    pcVar1 = (char *)FrameScript_GetText(0);
    if ((pcVar1 == (char *)0x0) || (*pcVar1 == '\0')) {
      UnitCombatLog_C_WarnStringfileMiss();
    }
    else {
      uVar2 = UnitCombatLog_C_MeleeOutcomeChannel();
      if (param_2 == 0) {
        UnitCombatLog_C_PostUnlessType5e(uVar2,&DAT_0082e280,pcVar1);
      }
      else if ((param_2 == 1) || (param_2 == 2)) {
        uVar3 = UnitCombatLog_C_ObjectName();
        UnitCombatLog_C_PostUnlessType5e(uVar2,pcVar1,uVar3);
      }
      else if (param_2 == 3) {
        uVar3 = UnitCombatLog_C_ObjectName();
        uVar3 = UnitCombatLog_C_ObjectName(uVar3);
        UnitCombatLog_C_PostUnlessType5e(uVar2,pcVar1,uVar3);
      }
      if (param_3 == 0) {
        UnitCombatLog_C_SignalInterrupt();
        return;
      }
    }
  }
  return;
}

