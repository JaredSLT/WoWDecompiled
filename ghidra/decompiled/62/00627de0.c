
undefined4 __fastcall UnitCombatLog_C_LogHappinessDrain(undefined4 *param_1,uint param_2)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  float *pfVar4;
  float *pfVar5;
  uint uVar6;
  undefined4 uVar7;
  float10 fVar8;
  undefined8 uVar9;
  undefined4 uVar10;
  undefined1 local_40 [12];
  undefined1 local_34 [12];
  undefined4 local_28;
  undefined4 local_24;
  int *local_20;
  int local_1c;
  char *local_18;
  uint local_14;
  
  local_14 = param_2;
  iVar2 = TheTypedLookup(*param_1,param_1[1],0x55e);
  if (iVar2 != 0) {
    local_28 = **(undefined4 **)(iVar2 + 8);
    local_24 = (*(undefined4 **)(iVar2 + 8))[1];
    local_1c = iVar2;
    cVar1 = UnitCombatLog_C_ObjectInDeathLogRange(&local_20,0);
    if ((cVar1 != '\0') &&
       (iVar2 = TheTypedLookup(*(undefined4 *)(*(int *)(iVar2 + 0x110) + 0x18),
                               *(undefined4 *)(*(int *)(iVar2 + 0x110) + 0x1c),0x561), iVar2 != 0))
    {
      local_28 = **(undefined4 **)(iVar2 + 8);
      local_24 = (*(undefined4 **)(iVar2 + 8))[1];
      local_18 = (char *)Player_C_CombatLogRelation();
      piVar3 = (int *)TheTypedLookup(local_28,local_24,0x152);
      if (piVar3 != (int *)0x0) {
        StormHashC4edb0_FindEqualName();
        fVar8 = (float10)UnitCombatLog_C_RelationRange();
        local_18 = (char *)(float)fVar8;
        uVar10 = 0x90;
        uVar9 = TheActivePlayerGetter(0x90);
        local_20 = (int *)TheTypedLookup(uVar9,uVar10);
        if (local_20 != (int *)0x0) {
          pfVar4 = (float *)(**(code **)(*piVar3 + 0x14))(local_34);
          pfVar5 = (float *)(**(code **)(*local_20 + 0x14))(local_40);
          if ((pfVar5[1] - pfVar4[1]) * (pfVar5[1] - pfVar4[1]) +
              (pfVar5[2] - pfVar4[2]) * (pfVar5[2] - pfVar4[2]) +
              (*pfVar5 - *pfVar4) * (*pfVar5 - *pfVar4) < (float)local_18 * (float)local_18) {
            uVar6 = UnitMana_PowerTableDword();
            local_14 = local_14 / uVar6;
            Unit_C_IsActivePlayer();
            local_18 = (char *)FrameScript_GetText(0);
            if ((local_18 != (char *)0x0) && (*local_18 != '\0')) {
              cVar1 = Unit_C_IsActivePlayer();
              if (cVar1 != '\0') {
                uVar6 = local_14;
                uVar10 = Object_C_GetNameOrUnknown(0);
                UnitCombatLog_C_PostUnlessType5e(0x19,local_18,uVar10,uVar6);
                return 1;
              }
              uVar6 = local_14;
              uVar10 = Object_C_GetNameOrUnknown(0);
              uVar7 = Object_C_GetNameOrUnknown(0);
              UnitCombatLog_C_PostUnlessType5e(0x19,local_18,uVar7,uVar10,uVar6);
              return 1;
            }
            UnitCombatLog_C_WarnStringfileMiss();
            return 1;
          }
        }
      }
    }
  }
  return 0;
}

