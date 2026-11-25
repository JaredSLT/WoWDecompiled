
void __fastcall UnitCombatLog_C_PostFeedPet(int *param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  char *pcVar2;
  undefined8 uVar3;
  undefined4 local_20;
  undefined4 local_1c;
  char *local_14;
  
  if (param_3 == 0) {
    local_20 = 0;
    local_1c = 0;
    param_3 = ItemStats_GetOrQuery(param_2,&local_20,UnitCombatLog_C_DispatchItemLogByKind,2,0);
    if (param_3 == 0) {
      GenericItemCacheDesc_FillKind2();
      return;
    }
  }
  uVar3 = TheActivePlayerGetter();
  if ((*param_1 == (int)uVar3) && (param_1[1] == (int)((ulonglong)uVar3 >> 0x20))) {
    pcVar2 = s_FEEDPET_LOG_FIRSTPERSON_00863354;
    local_14 = s_FEEDPET_LOG_FIRSTPERSON_00863354;
  }
  else {
    local_14 = s_FEEDPET_LOG_THIRDPERSON_0086333c;
    pcVar2 = s_FEEDPET_LOG_THIRDPERSON_0086333c;
  }
  if (*pcVar2 != '\0') {
    pcVar2 = (char *)FrameScript_GetText(0);
    if ((pcVar2 != (char *)0x0) && (*pcVar2 != '\0')) {
      uVar3 = TheActivePlayerGetter();
      if ((*param_1 == (int)uVar3) && (param_1[1] == (int)((ulonglong)uVar3 >> 0x20))) {
        UnitCombatLog_C_PostUnlessType5e(0x3e,pcVar2,*(undefined4 *)(param_3 + 8));
        return;
      }
      uVar1 = UnitCombatLog_C_ObjectName(*(undefined4 *)(param_3 + 8));
      UnitCombatLog_C_PostUnlessType5e(0x3e,pcVar2,uVar1);
      return;
    }
    UnitCombatLog_C_WarnStringfileMiss();
  }
  return;
}

