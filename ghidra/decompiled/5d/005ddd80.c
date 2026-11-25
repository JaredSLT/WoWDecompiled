
undefined4 Player_C_OnQuestLog(undefined4 param_1,undefined4 param_2,int *param_3)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  longlong lVar4;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  int *piStack_14;
  
  iVar2 = TheTypedLookup(param_1,param_2,0xd63);
  if (iVar2 != 0) {
    uVar1 = **(undefined4 **)(iVar2 + 8);
    uStack_1c = (*(undefined4 **)(iVar2 + 8))[1];
    lVar4 = TheActivePlayerGetter();
    if (lVar4 == CONCAT44(uStack_1c,uVar1)) {
      Player_C_WalkObjectsIfPlayer();
    }
    uVar3 = ((int)piStack_14 - 0x28U) / 0xc;
    if (uVar3 < 0x15) {
      piStack_14 = (int *)(*(int *)(iVar2 + 0xe68) + 0x28 + uVar3 * 0xc);
    }
    else {
      piStack_14 = (int *)0x0;
    }
    iVar2 = *piStack_14;
    if ((iVar2 != 0) &&
       ((*param_3 == 0 ||
        (((iVar2 == *param_3 && ((*(byte *)((int)piStack_14 + 7) & 2) == 0)) &&
         ((*(byte *)((int)param_3 + 7) & 2) != 0)))))) {
      uStack_20 = 0;
      uStack_1c = 0;
      iVar2 = QuestCache_GetOrQuery(iVar2,&uStack_20,QuestCache_Message89AndTutorial,0,0);
      if ((iVar2 != 0) && (Player_C_FormatIndexedMessage(0x89,iVar2 + 0x9c), *(int *)(iVar2 + 0x10) == 1)) {
        TutorialTimer_ScheduleOrPopup();
      }
    }
    if (((param_3 != (int *)0x0) && (*param_3 != 0)) && (*piStack_14 != *param_3)) {
      QuestPoi_ClearPairIf_bb7480();
    }
    Player_C_CompactQuestLog();
  }
  return 1;
}

