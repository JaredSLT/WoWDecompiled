
void Unit_C_DropAuraSlot(uint param_1,int param_2)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  
  cVar1 = Unit_C_IsActivePlayer();
  if (cVar1 != '\0') {
    if (((-1 < param_2) && (param_2 <= DAT_00c0d78c)) &&
       (iVar3 = *(int *)(DAT_00c0d788 + param_2 * 4), iVar3 != 0)) {
      piVar2 = (int *)(iVar3 + 0x16c);
      iVar3 = 3;
      do {
        if (*piVar2 == 0x4c) {
          uVar4 = 0;
          WorldFrame_GetCamera(0);
          CameraClip_SetDegreeOffset(uVar4);
        }
        piVar2 = piVar2 + 1;
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
    }
    ActionBar_Scan120SlotsForSpell();
  }
  Unit_C_ClearAuraVisual(param_1);
  if ((param_1 < 0x20) || (0x2f < param_1)) {
    uVar4 = 0;
  }
  else {
    uVar4 = 1;
  }
  UnitCombatLog_C_LogAuraAddOrRemove(uVar4,0);
  Unit_C_TrackAura24or38(param_2);
  return;
}

