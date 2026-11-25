
void UnitCombatLog_C_LogUnitDies(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  float *pfVar4;
  float *pfVar5;
  char *pcVar6;
  float10 fVar7;
  undefined8 uVar8;
  undefined4 uVar9;
  undefined1 local_24 [12];
  undefined1 local_18 [12];
  int local_c;
  float local_8;
  
  local_c = Player_C_CombatLogRelation();
  piVar1 = (int *)TheTypedLookup(param_1,param_2,0x152);
  if (piVar1 != (int *)0x0) {
    iVar2 = StormHashC4edb0_FindEqualName();
    if (iVar2 == 0) {
      fVar7 = (float10)UnitCombatLog_C_RelationRange();
      local_8 = (float)fVar7;
    }
    else {
      local_8 = *(float *)(iVar2 + 0x24);
    }
    uVar9 = 0x90;
    uVar8 = TheActivePlayerGetter(0x90);
    piVar3 = (int *)TheTypedLookup(uVar8,uVar9);
    if (piVar3 != (int *)0x0) {
      pfVar4 = (float *)(**(code **)(*piVar1 + 0x14))(local_18);
      pfVar5 = (float *)(**(code **)(*piVar3 + 0x14))(local_24);
      if (((pfVar5[1] - pfVar4[1]) * (pfVar5[1] - pfVar4[1]) +
           (pfVar5[2] - pfVar4[2]) * (pfVar5[2] - pfVar4[2]) +
           (*pfVar5 - *pfVar4) * (*pfVar5 - *pfVar4) < local_8 * local_8) &&
         (((uint)piVar1[0x316] >> 3 & 1) == 0)) {
        uVar9 = Object_C_GetNameOrUnknown(0);
        iVar2 = local_c;
        if (local_c != 0) {
          UnitCombatLog_C_CreatorSpellIsObject();
        }
        pcVar6 = (char *)FrameScript_GetText(0);
        if ((pcVar6 != (char *)0x0) && (*pcVar6 != '\0')) {
          uVar8 = UnitCombatLog_KillRangeChannel();
          if (iVar2 != 0) {
            UnitCombatLog_C_PostUnlessType5e(uVar8,uVar9);
            return;
          }
          UnitCombatLog_C_PostUnlessType5e(uVar8);
          return;
        }
        UnitCombatLog_C_WarnStringfileMiss();
      }
    }
  }
  return;
}

