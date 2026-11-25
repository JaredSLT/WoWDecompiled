
undefined4 Player_C_ObjectClickPrimary(int param_1,int param_2)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  undefined8 uVar8;
  undefined4 uVar9;
  
  uVar9 = 0x90;
  uVar8 = TheActivePlayerGetter(0x90);
  piVar2 = (int *)TheTypedLookup(uVar8,uVar9);
  if (piVar2 == (int *)0x0) {
    return 0;
  }
  iVar3 = TheTypedLookup(param_1,param_2,0x1758);
  if (iVar3 == 0) {
    return 0;
  }
  if ((((*(uint *)(*(int *)(iVar3 + 8) + 8) >> 4 & 1) != 0) &&
      (((DAT_00b4e248 != 0 || DAT_00b4e24c != 0 && (DAT_00b4b3c8 != 0 || DAT_00b4b3cc != 0)) ||
       (DAT_00b4e2f0 != 0)))) && (cVar1 = IsTargeting(), cVar1 == '\0')) {
    if (DAT_00b4e248 == 0 && DAT_00b4e24c == 0) {
      if (DAT_00b4e2f0 == 0) goto LAB_00492793;
    }
    else {
      piVar4 = (int *)TheTypedLookup(DAT_00b4e248,DAT_00b4e24c,0x1761);
      if (((piVar4 != (int *)0x0) && (Item_C_BindBitOrSpell5c(), (*(uint *)(piVar4[2] + 8) >> 2 & 1) != 0)) &&
         (piVar5 = (int *)(**(code **)(*piVar4 + 0x10))(), piVar5 != (int *)0x0)) {
        iVar6 = *piVar5;
        iVar7 = 0;
        if (iVar6 != 0) {
          piVar5 = (int *)piVar5[1];
          do {
            if (*piVar5 != 0 || piVar5[1] != 0) {
              iVar7 = iVar7 + 1;
            }
            piVar5 = piVar5 + 2;
            iVar6 = iVar6 + -1;
          } while (iVar6 != 0);
          if (iVar7 != 0) {
            Player_C_FormatIndexedMessage(0x2b);
            goto LAB_00492793;
          }
        }
        (**(code **)(*piVar2 + 0x10))(piVar4);
        iVar6 = Bag_C_FindSlot(piVar4);
        if ((0x12 < iVar6) && (iVar6 < 0x17)) {
          Player_C_FormatIndexedMessage(0xe);
          goto LAB_00492793;
        }
      }
    }
    cVar1 = Unit_C_IsDeadOrGhost();
    if (cVar1 == '\0') {
      if (DAT_00b71728 == 0 && DAT_00b7172c == 0) {
        CmsgInitiateTrade_SendGuid(param_1,param_2);
      }
      else if ((DAT_00b71728 == param_1) && (DAT_00b7172c == param_2)) {
        TradeFrame_CommitHeldIfSlotFree();
      }
      else {
        Player_C_FormatIndexedMessage(0xc4);
      }
    }
    else {
      Player_C_FormatIndexedMessage(0x7e);
    }
  }
LAB_00492793:
  if ((*(uint *)(*(int *)(iVar3 + 8) + 8) >> 3 & 1) != 0) {
    if ((((param_1 == DAT_00b714a0) && (param_2 == DAT_00b714a4)) &&
        (DAT_00b4e248 != 0 || DAT_00b4e24c != 0)) &&
       ((iVar3 = TheTypedLookup(DAT_00b4e248,DAT_00b4e24c,0x178e), iVar3 != 0 &&
        (cVar1 = Player_C_ConfirmAutoRepeat(), cVar1 != '\0')))) {
      INTERFACESOUND_CURSORDROPOBJECT();
    }
    Unit_C_StartAttackSound();
  }
  igCharacterSelect(param_1,param_2);
  return 1;
}

