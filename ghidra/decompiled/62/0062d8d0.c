
void __fastcall UnitCombatLog_C_LogEffect18Item(undefined4 *param_1,undefined4 param_2)

{
  int *piVar1;
  int *piVar2;
  float *pfVar3;
  float *pfVar4;
  float10 fVar5;
  undefined8 uVar6;
  undefined4 uVar7;
  undefined1 local_24 [12];
  undefined1 local_18 [12];
  undefined4 local_c;
  float local_8;
  
  local_c = param_2;
  Player_C_CombatLogRelation();
  piVar1 = (int *)TheTypedLookup(*param_1,param_1[1],0x152);
  if (piVar1 != (int *)0x0) {
    StormHashC4edb0_FindEqualName();
    fVar5 = (float10)UnitCombatLog_C_RelationRange();
    local_8 = (float)fVar5;
    uVar7 = 0x90;
    uVar6 = TheActivePlayerGetter(0x90);
    piVar2 = (int *)TheTypedLookup(uVar6,uVar7);
    if (piVar2 != (int *)0x0) {
      pfVar3 = (float *)(**(code **)(*piVar1 + 0x14))(local_18);
      pfVar4 = (float *)(**(code **)(*piVar2 + 0x14))(local_24);
      if ((pfVar4[1] - pfVar3[1]) * (pfVar4[1] - pfVar3[1]) +
          (pfVar4[2] - pfVar3[2]) * (pfVar4[2] - pfVar3[2]) +
          (*pfVar4 - *pfVar3) * (*pfVar4 - *pfVar3) < local_8 * local_8) {
        UnitCombatLog_C_LogTradeSkillOrQueueItem(0);
      }
    }
  }
  return;
}

