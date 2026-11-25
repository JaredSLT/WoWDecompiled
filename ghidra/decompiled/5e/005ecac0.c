
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall ActivePlayer_StopAttackAndCancelCast(int param_1)

{
  int iVar1;
  longlong lVar2;
  char cVar3;
  longlong lVar4;
  
  lVar2 = **(longlong **)(param_1 + 8);
  lVar4 = TheActivePlayerGetter();
  if ((lVar4 == lVar2) &&
     ((cVar3 = Guid_ReadQwordNonZero(), cVar3 != '\0' || (*(int *)(param_1 + 0xc50) != 0)))) {
    if ((float)*(int *)(*(int *)(param_1 + 0x110) + 0x40) /
        (float)*(int *)(*(int *)(param_1 + 0x110) + 0x58) < _DAT_007ffa24) {
      TutorialTimer_ScheduleOrPopup();
    }
    iVar1 = *(int *)(param_1 + 0x110);
    if ((*(char *)(iVar1 + 0x7b) == '\0') &&
       (((float)*(int *)(iVar1 + 0x5c) == DAT_007ffd74 ||
        ((float)*(int *)(iVar1 + 0x44) / (float)*(int *)(iVar1 + 0x5c) < _DAT_007ffa24)))) {
      TutorialTimer_ScheduleOrPopup();
    }
    Unit_C_SendAttackStop();
    AbortCast_SendCancelCast12f();
    return;
  }
  return;
}

