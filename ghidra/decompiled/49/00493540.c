
void igCharacterSelect(int param_1,int param_2)

{
  longlong lVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  undefined8 uVar6;
  longlong lVar7;
  undefined4 uVar8;
  undefined4 local_20;
  undefined4 local_1c;
  int local_18 [4];
  char local_5;
  
  iVar3 = ObjectMgr_GetSingleton();
  local_18[3] = (int)(iVar3 == 0);
  if (local_18[3] == 0) {
    iVar3 = Player_C_CheckActionMode();
    if (iVar3 == 0) {
      return;
    }
    uVar8 = 0x90;
    uVar6 = TheActivePlayerGetter(0x90);
    local_18[3] = TheTypedLookup(uVar6,uVar8);
    if ((local_18[3] != 0) &&
       (*(int *)(*(int *)(local_18[3] + 0x110) + 0x10) != 0 ||
        *(int *)(*(int *)(local_18[3] + 0x110) + 0x14) != 0)) {
      return;
    }
  }
  else {
    local_18[3] = 0;
  }
  if (param_1 == 0 && param_2 == 0) {
    DAT_00b4e3b0 = 0;
  }
  else {
    piVar4 = (int *)TheTypedLookup(param_1,param_2,0x1941);
    if (piVar4 != (int *)0x0) {
      cVar2 = IsTargeting();
      if (cVar2 != '\0') {
        Spell_C_BindTarget();
        return;
      }
      iVar3 = (**(code **)(*piVar4 + 0x58))();
      if (iVar3 == 0) {
        return;
      }
    }
  }
  iVar3 = local_18[3];
  if ((param_1 != DAT_00b4e2d8) || (param_2 != DAT_00b4e2dc)) {
    DAT_00b4e2e0 = DAT_00b4e2d8;
    DAT_00b4e2e4 = DAT_00b4e2dc;
    local_5 = '\0';
    if (((local_18[3] != 0) &&
        ((((cVar2 = Guid_ReadQwordNonZero(), cVar2 != '\0' &&
           (iVar5 = TheTypedLookup(DAT_00b4e2d8,DAT_00b4e2dc,0x1954), iVar5 != 0)) &&
          (cVar2 = Unit_C_IsDeadOrGhost(), cVar2 == '\0')) &&
         (*(int *)(*(int *)(iVar3 + 0x110) + 0x1fc) < 1)))) &&
       (((0 < *(int *)(*(int *)(iVar5 + 0x110) + 0x40) ||
         ((*(uint *)(*(int *)(iVar5 + 0x110) + 0x224) >> 5 & 1) != 0)) &&
        (cVar2 = Unit_C_FalseIfBlockedOrFriendly(iVar5), cVar2 != '\0')))) {
      local_5 = '\x01';
    }
    if (param_1 == 0 && param_2 == 0) {
      GameUI_ClearTarget(DAT_00b4e2d8,DAT_00b4e2dc);
    }
    else {
      GameUI_ClearTarget(DAT_00b4e2d8,DAT_00b4e2dc);
      DAT_00b4e2d8 = param_1;
      DAT_00b4e2dc = param_2;
      iVar3 = TheTypedLookup(param_1,param_2,0x1966);
      if (iVar3 == 0) {
        MasterSoundEffects_PlayNamed();
      }
      else {
        Object_C_OrHighlightFromDayNight(0);
        if ((*(uint *)(*(int *)(iVar3 + 8) + 8) >> 3 & 1) != 0) {
          Unit_OrField18_Bit2();
          Unit_C_OrC90PushMirrorIfWasZero(0x1000);
          if (((local_18[3] != 0) && (cVar2 = Unit_C_IsDeadOrGhost(), cVar2 == '\0')) &&
             ((*(int *)(*(int *)(local_18[3] + 0x110) + 0x1fc) < 1 &&
              (((0 < *(int *)(*(int *)(iVar3 + 0x110) + 0x40) ||
                ((*(uint *)(*(int *)(iVar3 + 0x110) + 0x224) >> 5 & 1) != 0)) &&
               (cVar2 = Unit_C_FalseIfBlockedOrFriendly(iVar3), cVar2 != '\0')))))) {
            DAT_00b4e2e8 = param_1;
            DAT_00b4e2ec = param_2;
          }
          if ((((*(uint *)(*(longlong **)(iVar3 + 8) + 1) >> 4 & 1) == 0) ||
              (lVar1 = **(longlong **)(iVar3 + 8), lVar7 = TheActivePlayerGetter(), lVar7 == lVar1))
             || ((*DAT_00b711c4 & 0x40000) != 0)) {
            if ((((*(uint *)(*(int *)(iVar3 + 8) + 8) >> 4 & 1) == 0) ||
                (cVar2 = Unit_C_PlayersShareFaction(iVar3), cVar2 == '\0')) ||
               (*(int *)(*(int *)(local_18[3] + 0x110) + 0x70) < 5)) {
              cVar2 = Unit_C_FalseIfBlockedOrFriendly(iVar3);
              if (cVar2 == '\0') {
                if ((*(uint *)(*(int *)(iVar3 + 0x110) + 0x234) >> 3 & 1) != 0) {
                  TutorialTimer_ScheduleOrPopup();
                }
              }
              else {
                TutorialTimer_ScheduleOrPopup();
              }
            }
            else {
              TutorialTimer_ScheduleOrPopup();
            }
          }
          else {
            TutorialTimer_ScheduleOrPopup();
          }
        }
      }
      local_20 = 0;
      local_1c = 0;
      local_18[0] = 0;
      local_18[1] = 0;
      local_18[2] = 0xffffffff;
      CDataStore_AppendU32(0x13d);
      CDataStore_Append8_SendIgnoredGuid(param_1,param_2);
      local_18[2] = 0;
      TheSendFanIn();
      Spell_RefreshCanCastAndSignal();
      FrameScript_SignalEvent();
      if ((local_5 != '\0') &&
         ((DAT_00b4e2d8 != **(int **)(local_18[3] + 8) ||
          (DAT_00b4e2dc != (*(int **)(local_18[3] + 8))[1])))) {
        Player_C_AttackSwing(&DAT_00b4e2d8);
      }
      if (local_18[0] != -1) {
        (*(code *)PTR_FUN_007ff9e8)(&local_20,&local_1c,local_18);
        return;
      }
    }
  }
  return;
}

