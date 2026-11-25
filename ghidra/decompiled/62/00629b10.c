
void __fastcall UnitCombatLog_C_HandleAttackerState(longlong *param_1)

{
  longlong lVar1;
  char cVar2;
  longlong lVar3;
  
  lVar1 = *param_1;
  lVar3 = TheActivePlayerGetter();
  if ((lVar3 == lVar1) && (*(int *)((int)param_1 + 0xa4) == 1)) {
    TutorialTimer_ScheduleOrPopup();
  }
  cVar2 = UnitCombat_C_AllowMeleeLog();
  if (cVar2 == '\0') {
    return;
  }
  UnitCombatLog_C_DispatchMeleeHit();
  return;
}

