
undefined4 UnitCombatLog_C_LogPartyOrSelfKill(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  char cVar2;
  char *pcVar3;
  undefined4 uVar4;
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14 [4];
  undefined1 local_10 [4];
  undefined1 local_c [4];
  undefined1 local_8 [4];
  
  local_1c = 0;
  local_18 = 0;
  TheEightByteReader(&local_1c);
  uVar1 = local_18;
  uVar4 = local_1c;
  local_1c = 0;
  local_18 = 0;
  TheEightByteReader(&local_1c);
  cVar2 = UnitCombatLog_C_SourceOrTargetInRange(uVar4,uVar1,local_14,local_1c,local_18,local_8,local_10,local_c);
  if ((cVar2 != '\0') && ((param_2 == 0 || (param_2 == 2)))) {
    pcVar3 = (char *)FrameScript_GetText(0);
    if ((pcVar3 != (char *)0x0) && (*pcVar3 != '\0')) {
      uVar4 = UnitCombatLog_C_ObjectName();
      uVar4 = UnitCombatLog_C_ObjectName(uVar4);
      uVar4 = UnitCombatLog_KillRangeChannel(pcVar3,uVar4);
      UnitCombatLog_C_PostUnlessType5e(uVar4);
      return 1;
    }
    UnitCombatLog_C_WarnStringfileMiss();
  }
  return 1;
}

