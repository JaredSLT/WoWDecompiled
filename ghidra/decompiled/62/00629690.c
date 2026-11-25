
void __fastcall UnitCombatLog_C_LogTradeSkill(int *param_1,int param_2)

{
  char *pcVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  
  TheActivePlayerGetter();
  pcVar1 = (char *)FrameScript_GetText(0);
  if ((pcVar1 == (char *)0x0) || (*pcVar1 == '\0')) {
    UnitCombatLog_C_WarnStringfileMiss();
    return;
  }
  uVar3 = TheActivePlayerGetter();
  if ((*param_1 == (int)uVar3) && (param_1[1] == (int)((ulonglong)uVar3 >> 0x20))) {
    UnitCombatLog_C_PostUnlessType5e(0x3e,pcVar1,*(undefined4 *)(param_2 + 8));
    return;
  }
  uVar2 = UnitCombatLog_C_ObjectName(*(undefined4 *)(param_2 + 8));
  UnitCombatLog_C_PostUnlessType5e(0x3e,pcVar1,uVar2);
  return;
}

