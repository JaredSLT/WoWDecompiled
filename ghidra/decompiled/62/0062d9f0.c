
void __fastcall UnitCombatLog_C_LogExtraAttacks(undefined4 *param_1,int param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  float *pfVar4;
  float *pfVar5;
  char *pcVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 *puVar9;
  float10 fVar10;
  undefined8 uVar11;
  undefined4 uVar12;
  undefined1 local_68;
  undefined4 local_67;
  undefined1 local_28 [12];
  undefined1 local_1c [12];
  undefined4 *local_10;
  float local_c;
  int local_8;
  
  if ((param_3 < 0) || (DAT_00c0d78c < param_3)) {
    param_3 = 0;
  }
  else {
    param_3 = *(int *)(DAT_00c0d788 + param_3 * 4);
  }
  if ((((param_2 != 0) && (param_3 != 0)) && ((*(uint *)(param_3 + 0x18) & 0x180) == 0)) &&
     (**(char **)(param_3 + 0x1e0 + DAT_00c0e080 * 4) != '\0')) {
    local_10 = param_1;
    local_8 = param_2;
    iVar1 = Player_C_CombatLogRelation();
    piVar2 = (int *)TheTypedLookup(*param_1,param_1[1],0x152);
    if (piVar2 != (int *)0x0) {
      StormHashC4edb0_FindEqualName();
      fVar10 = (float10)UnitCombatLog_C_RelationRange();
      local_c = (float)fVar10;
      uVar12 = 0x90;
      uVar11 = TheActivePlayerGetter(0x90);
      piVar3 = (int *)TheTypedLookup(uVar11,uVar12);
      if (piVar3 != (int *)0x0) {
        pfVar4 = (float *)(**(code **)(*piVar2 + 0x14))(local_1c);
        pfVar5 = (float *)(**(code **)(*piVar3 + 0x14))(local_28);
        if ((pfVar5[1] - pfVar4[1]) * (pfVar5[1] - pfVar4[1]) +
            (pfVar5[2] - pfVar4[2]) * (pfVar5[2] - pfVar4[2]) +
            (*pfVar5 - *pfVar4) * (*pfVar5 - *pfVar4) < local_c * local_c) {
          local_68 = DAT_00882748;
          puVar9 = &local_67;
          for (iVar8 = 0xf; iVar8 != 0; iVar8 = iVar8 + -1) {
            *puVar9 = 0;
            puVar9 = puVar9 + 1;
          }
          *(undefined2 *)puVar9 = 0;
          *(undefined1 *)((int)puVar9 + 2) = 0;
          pcVar6 = s_SPELLEXTRAATTACKSSELF_008640bc;
          if (iVar1 != 0) {
            pcVar6 = s_SPELLEXTRAATTACKSOTHER_008640a4;
          }
          SStr_CopyCapped(&local_68,pcVar6,0x40);
          if (local_8 == 1) {
            SStr_AppendCapped(&local_68,s__SINGULAR_00864098,0x40);
          }
          pcVar6 = (char *)FrameScript_GetText(0);
          if ((pcVar6 != (char *)0x0) && (*pcVar6 != '\0')) {
            uVar12 = UnitCombatLog_C_HarmfulSpellChannel();
            if (iVar1 == 0) {
              UnitCombatLog_C_PostUnlessType5e(uVar12,pcVar6,local_8);
              UnitCombatLog_C_PostInterruptKeyFormatted();
              return;
            }
            uVar7 = UnitCombatLog_C_ObjectName(local_8,*(undefined4 *)(param_3 + 0x1e0 + DAT_00c0e080 * 4));
            UnitCombatLog_C_PostUnlessType5e(uVar12,pcVar6,uVar7);
            return;
          }
          UnitCombatLog_C_WarnStringfileMiss();
        }
      }
    }
  }
  return;
}

