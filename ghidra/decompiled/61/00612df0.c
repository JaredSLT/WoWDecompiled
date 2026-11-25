
undefined4 __thiscall Unit_C_CheckAttackTarget(int param_1,int *param_2)

{
  uint uVar1;
  int iVar2;
  char cVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;
  bool bVar7;
  undefined8 uVar8;
  int local_14;
  
  local_14 = param_1;
  cVar3 = Unit_C_IsDeadOrGhost();
  if (cVar3 != '\0') {
    Player_C_FormatIndexedMessage(0xa8);
    return 0;
  }
  iVar6 = *(int *)(param_1 + 0x110);
  if (*(int *)(iVar6 + 0x10) == 0 && *(int *)(iVar6 + 0x14) == 0) {
LAB_00612eec:
    iVar2 = DAT_00b4e2d8;
    uVar1 = *(uint *)(iVar6 + 0xa0);
    if ((uVar1 & 0x40000) == 0) {
      if ((uVar1 & 0x20000) == 0) {
        if ((uVar1 >> 0x17 & 1) != 0) {
          Unit_C_FindFearMechanic(&local_14);
          if (local_14 == 0) {
            Player_C_FormatIndexedMessage(0xa5);
            return 0;
          }
          if (((-1 < local_14) && (local_14 <= DAT_00c0d7c8)) &&
             (iVar6 = *(int *)(DAT_00c0d7c4 + local_14 * 4), iVar6 != 0)) {
            pcVar4 = *(char **)(iVar6 + 4 + DAT_00c0e080 * 4);
            goto LAB_00612eb7;
          }
          goto LAB_00612eb2;
        }
        if ((uVar1 >> 0x16 & 1) != 0) {
          Unit_C_FindConfuseMechanic(&local_14);
          bVar7 = local_14 < 0;
          if (local_14 == 0) {
            Player_C_FormatIndexedMessage(0xa6);
            return 0;
          }
          goto LAB_00612fed;
        }
        if (0 < *(int *)(iVar6 + 0x1fc)) {
          Player_C_FormatIndexedMessage(0xa4);
          return 0;
        }
        iVar6 = param_2[1];
        iVar5 = *param_2;
        if (*param_2 == 0 && iVar6 == 0) {
          *param_2 = DAT_00b4e2d8;
          iVar6 = DAT_00b4e2dc;
          bVar7 = DAT_00b4e2dc != 0;
          param_2[1] = DAT_00b4e2dc;
          iVar5 = iVar2;
          if (iVar2 != 0 || bVar7) goto LAB_00613081;
        }
        else {
LAB_00613081:
          iVar6 = TheTypedLookup(iVar5,iVar6,0x3510);
          if (iVar6 != 0) {
            iVar6 = Unit_C_ReactionTowardUnit(iVar6);
            if (3 < iVar6) {
              *param_2 = 0;
              param_2[1] = 0;
              goto LAB_006130b5;
            }
          }
          if (*param_2 != 0 || param_2[1] != 0) {
            igCharacterSelect(*param_2,param_2[1]);
            goto LAB_006130c1;
          }
        }
LAB_006130b5:
        Player_C_CycleNearestTarget();
LAB_006130c1:
        iVar6 = DAT_00b4e2d8;
        *param_2 = DAT_00b4e2d8;
        iVar2 = DAT_00b4e2dc;
        param_2[1] = DAT_00b4e2dc;
        if (iVar6 == 0 && iVar2 == 0) {
          Player_C_FormatIndexedMessage(0xa0);
          return 0;
        }
        iVar6 = TheTypedLookup(iVar6,iVar2,0x351f);
        if (iVar6 == 0) {
          return 0;
        }
        cVar3 = Unit_C_IsDeadOrGhost();
        if (((cVar3 == '\0') && (*(int *)(*(int *)(local_14 + 0x110) + 0x1fc) < 1)) &&
           ((0 < *(int *)(*(int *)(iVar6 + 0x110) + 0x40) ||
            ((*(uint *)(*(int *)(iVar6 + 0x110) + 0x224) >> 5 & 1) != 0)))) {
          cVar3 = Unit_C_FalseIfBlockedOrFriendly(iVar6);
          if (cVar3 != '\0') {
            return 1;
          }
        }
        Player_C_FormatIndexedMessage(0xa1);
        return 0;
      }
      Unit_C_FindPacifyMechanic(&local_14);
      bVar7 = local_14 < 0;
      if (local_14 == 0) {
        Player_C_FormatIndexedMessage(0xa3);
        return 0;
      }
    }
    else {
      Unit_C_FindStunMechanic(&local_14);
      bVar7 = local_14 < 0;
      if (local_14 == 0) {
        Player_C_FormatIndexedMessage(0xa2);
        return 0;
      }
    }
LAB_00612fed:
    if (((!bVar7) && (local_14 <= DAT_00c0d7c8)) &&
       (iVar6 = *(int *)(DAT_00c0d7c4 + local_14 * 4), iVar6 != 0)) {
      pcVar4 = *(char **)(iVar6 + 4 + DAT_00c0e080 * 4);
      goto LAB_00612eb7;
    }
  }
  else {
    uVar8 = TheActivePlayerGetter();
    iVar6 = *(int *)(param_1 + 0x110);
    if ((*(int *)(iVar6 + 0x10) == (int)uVar8) &&
       (*(int *)(iVar6 + 0x14) == (int)((ulonglong)uVar8 >> 0x20))) goto LAB_00612eec;
    Unit_C_FindCharmMechanic(&local_14);
    if (local_14 == 0) {
      Player_C_FormatIndexedMessage(0xa7);
      return 0;
    }
    if (((-1 < local_14) && (local_14 <= DAT_00c0d7c8)) &&
       (iVar6 = *(int *)(DAT_00c0d7c4 + local_14 * 4), iVar6 != 0)) {
      Player_C_FormatIndexedMessage(0xa9,*(undefined4 *)(iVar6 + 4 + DAT_00c0e080 * 4));
      return 0;
    }
  }
LAB_00612eb2:
  pcVar4 = s_UNKNOWN_00838044;
LAB_00612eb7:
  Player_C_FormatIndexedMessage(0xa9,pcVar4);
  return 0;
}

