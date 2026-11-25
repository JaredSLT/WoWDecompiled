
void __fastcall UnitCombatLog_C_LogSpellAbsorb(undefined4 param_1,int param_2)

{
  char *pcVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  char in_stack_00000010;
  int local_c;
  int local_8;
  
  local_c = 0;
  local_8 = param_2;
  pcVar1 = (char *)UnitCombatLog_C_SpellLogAbsorbKey(&local_c);
  if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
    pcVar1 = (char *)FrameScript_GetText(0);
    if ((pcVar1 == (char *)0x0) || (*pcVar1 == '\0')) {
      UnitCombatLog_C_WarnStringfileMiss();
    }
    else {
      if (in_stack_00000010 == '\0') {
        uVar2 = UnitCombatLog_HarmMsgId();
      }
      else {
        uVar2 = UnitCombatLog_NegativeChannel();
      }
      if (local_c == 0) {
        UnitCombatLog_C_PostUnlessType5e(uVar2,pcVar1,param_1);
      }
      else if (local_c == 1) {
        uVar3 = UnitCombatLog_C_ObjectName(param_1);
        UnitCombatLog_C_PostUnlessType5e(uVar2,pcVar1,uVar3);
      }
      else if (local_c == 2) {
        uVar3 = UnitCombatLog_C_ObjectName();
        UnitCombatLog_C_PostUnlessType5e(uVar2,pcVar1,param_1,uVar3);
      }
      else if (local_c == 3) {
        uVar3 = UnitCombatLog_C_ObjectName();
        uVar3 = UnitCombatLog_C_ObjectName(param_1,uVar3);
        UnitCombatLog_C_PostUnlessType5e(uVar2,pcVar1,uVar3);
      }
      if (local_8 == 0) {
        UnitCombatLog_C_PostInterruptKeyDirect();
        return;
      }
    }
  }
  return;
}

