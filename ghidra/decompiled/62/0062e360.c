
void __fastcall UnitCombatLog_C_LogDismissPet(int *param_1,undefined4 *param_2)

{
  char cVar1;
  char *pcVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined1 local_18 [4];
  undefined1 local_14 [4];
  undefined1 local_10 [4];
  undefined1 local_c [4];
  undefined4 *local_8;
  
  local_8 = param_2;
  cVar1 = UnitCombatLog_C_SourceOrTargetInRange(*param_1,param_1[1],local_18,*param_2,param_2[1],local_14,local_10,local_c);
  if (cVar1 != '\0') {
    TheActivePlayerGetter();
    pcVar2 = (char *)FrameScript_GetText(0);
    if ((pcVar2 != (char *)0x0) && (*pcVar2 != '\0')) {
      uVar4 = TheActivePlayerGetter();
      if ((*param_1 == (int)uVar4) && (param_1[1] == (int)((ulonglong)uVar4 >> 0x20))) {
        uVar3 = UnitCombatLog_C_ObjectName();
        UnitCombatLog_C_PostUnlessType5e(0x19,pcVar2,uVar3);
        return;
      }
      uVar3 = UnitCombatLog_C_ObjectName();
      uVar3 = UnitCombatLog_C_ObjectName(uVar3);
      UnitCombatLog_C_PostUnlessType5e(0x19,pcVar2,uVar3);
      return;
    }
    UnitCombatLog_C_WarnStringfileMiss();
  }
  return;
}

