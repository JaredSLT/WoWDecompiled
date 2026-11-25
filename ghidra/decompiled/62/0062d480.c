
void __fastcall UnitCombatLog_C_LogAuraDispel(undefined4 param_1,undefined4 *param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  float *pfVar4;
  float *pfVar5;
  char *pcVar6;
  float10 fVar7;
  undefined8 uVar8;
  undefined4 uVar9;
  undefined1 local_24 [12];
  undefined1 local_18 [12];
  undefined4 *local_c;
  int local_8;
  
  if ((((-1 < param_3) && (param_3 <= DAT_00c0d78c)) &&
      (iVar1 = *(int *)(DAT_00c0d788 + param_3 * 4), iVar1 != 0)) &&
     (((*(uint *)(iVar1 + 0x18) & 0x180) == 0 &&
      (**(char **)(iVar1 + 0x1e0 + DAT_00c0e080 * 4) != '\0')))) {
    local_c = param_2;
    local_8 = Player_C_CombatLogRelation();
    piVar2 = (int *)TheTypedLookup(*param_2,param_2[1],0x152);
    if (piVar2 != (int *)0x0) {
      StormHashC4edb0_FindEqualName();
      fVar7 = (float10)UnitCombatLog_C_RelationRange();
      uVar9 = 0x90;
      uVar8 = TheActivePlayerGetter(0x90);
      piVar3 = (int *)TheTypedLookup(uVar8,uVar9);
      if (piVar3 != (int *)0x0) {
        pfVar4 = (float *)(**(code **)(*piVar2 + 0x14))(local_18);
        pfVar5 = (float *)(**(code **)(*piVar3 + 0x14))(local_24);
        if ((pfVar5[1] - pfVar4[1]) * (pfVar5[1] - pfVar4[1]) +
            (pfVar5[2] - pfVar4[2]) * (pfVar5[2] - pfVar4[2]) +
            (*pfVar5 - *pfVar4) * (*pfVar5 - *pfVar4) < (float)fVar7 * (float)fVar7) {
          uVar9 = *(undefined4 *)(iVar1 + 0x1e0 + DAT_00c0e080 * 4);
          pcVar6 = s_AURADISPELSELF_00864034;
          if (local_8 != 0) {
            pcVar6 = s_AURADISPELOTHER_00864024;
          }
          if (*pcVar6 != '\0') {
            pcVar6 = (char *)FrameScript_GetText(0);
            if ((pcVar6 != (char *)0x0) && (*pcVar6 != '\0')) {
              if (local_8 == 0) {
                UnitCombatLog_C_PostUnlessType5e(0x45,pcVar6);
                UnitCombatLog_C_PostInterruptKeyDirect();
                return;
              }
              uVar9 = UnitCombatLog_C_ObjectName(uVar9);
              UnitCombatLog_C_PostUnlessType5e(0x45,pcVar6,uVar9);
              return;
            }
            UnitCombatLog_C_WarnStringfileMiss();
          }
        }
      }
    }
  }
  return;
}

