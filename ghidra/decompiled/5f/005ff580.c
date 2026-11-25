
void __thiscall Unit_C_ApplyUnitFlags(int *param_1,uint param_2)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  char *pcVar4;
  int *piVar5;
  undefined8 uVar6;
  
  uVar1 = *(uint *)(param_1[0x44] + 0xa0);
  param_2 = uVar1 ^ param_2;
  cVar2 = Unit_C_IsActivePlayer();
  if (cVar2 == '\0') {
    if ((0 < *(int *)(param_1[0x44] + 0x40)) && ((param_2 & 0x400) != 0)) {
      cVar2 = Unit_C_Bit10At110A0OrQword1d28();
      if (cVar2 == '\0') {
        iVar3 = Unit_C_CurrentAnimIdOrMinus1();
        if (iVar3 == 0xbc) {
          Unit_C_PlayAnimIdOrStorePending(0xbd);
        }
      }
      else {
        Unit_C_SelectAnimThenPlayOrCamera(0xffffffff);
      }
    }
  }
  else {
    Unit_C_ApplyLocalUnitFlags(uVar1,param_2);
  }
  if ((param_2 & 0x200000) != 0) {
    pcVar4 = (char *)(**(code **)(*param_1 + 0x98))(0,1);
    if ((pcVar4 != (char *)0x0) && (*pcVar4 == '\x02')) {
      if (((*(uint *)(param_1[0x44] + 0xa0) & 0x200000) == 0) ||
         (((pcVar4 = (char *)(**(code **)(*param_1 + 0x98))(0,1), pcVar4 == (char *)0x0 ||
           (*pcVar4 != '\x02')) || (param_1[0x350] == 0)))) {
        if (param_1[0x2d5] != 0) {
          CMissile_FreeReasonAndReleaseChunk();
        }
        Unit_C_LoadHandItemComponent(0);
      }
      else {
        Item_SelectAttachThenUpdate_Slots14to18(0,0);
      }
    }
    pcVar4 = (char *)(**(code **)(*param_1 + 0x98))(0x10,1);
    if ((pcVar4 != (char *)0x0) && (*pcVar4 == '\x02')) {
      if (((((*(uint *)(param_1[0x44] + 0xa0) & 0x200000) == 0) ||
           ((pcVar4 = (char *)(**(code **)(*param_1 + 0x98))(0,1), pcVar4 != (char *)0x0 &&
            (*pcVar4 == '\x02')))) ||
          (pcVar4 = (char *)(**(code **)(*param_1 + 0x98))(1,1), pcVar4 == (char *)0x0)) ||
         ((*pcVar4 != '\x02' || (param_1[0x350] == 0)))) {
        Unit_C_LoadHandItemComponent(1);
      }
      else {
        Item_SelectAttachThenUpdate_Slots14to18(0,0);
      }
    }
  }
  if ((param_2 & 0x4080) != 0) {
    Unit_C_RefreshCharmSummon();
  }
  if ((param_2 & 0x1000) != 0) {
    Unit_C_RefreshCharmSummon();
    cVar2 = Unit_C_IsActivePlayer();
    if ((cVar2 != '\0') && ((*(uint *)(param_1[0x44] + 0xa0) >> 0xc & 1) != 0)) {
      TutorialTimer_ScheduleOrPopup();
    }
  }
  if ((param_2 & 0x800) != 0) {
    iVar3 = param_1[0x44];
    piVar5 = (int *)(iVar3 + 0x10);
    if (*(int *)(iVar3 + 0x10) == 0 && *(int *)(iVar3 + 0x14) == 0) {
      piVar5 = (int *)(iVar3 + 0x18);
    }
    uVar6 = TheActivePlayerGetter();
    if ((*piVar5 == (int)uVar6) && (piVar5[1] == (int)((ulonglong)uVar6 >> 0x20))) {
      FrameScript_SignalEvent();
    }
  }
  if ((param_2 & 0x4000000) != 0) {
    Tooltip_SetUnitOnGuidMatch();
  }
  if ((param_2 & 0x8000000) != 0) {
    Player_SignalCollectedUnitTokens();
  }
  return;
}

