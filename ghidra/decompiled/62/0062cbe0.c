
void __fastcall UnitCombatLog_C_LogInstakill(undefined4 *param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  float *pfVar4;
  float *pfVar5;
  undefined4 uVar6;
  char *pcVar7;
  float10 fVar8;
  undefined8 uVar9;
  undefined4 uVar10;
  undefined1 local_28 [12];
  undefined1 local_1c [12];
  undefined4 *local_10;
  int local_c;
  float local_8;
  
  if ((-1 < param_2) && (param_2 <= DAT_00c0d78c)) {
    local_c = *(int *)(DAT_00c0d788 + param_2 * 4);
    if ((local_c != 0) &&
       (((*(uint *)(local_c + 0x18) & 0x180) == 0 &&
        (**(char **)(local_c + 0x1e0 + DAT_00c0e080 * 4) != '\0')))) {
      local_10 = param_1;
      iVar1 = Player_C_CombatLogRelation();
      piVar2 = (int *)TheTypedLookup(*param_1,param_1[1],0x152);
      if (piVar2 != (int *)0x0) {
        StormHashC4edb0_FindEqualName();
        fVar8 = (float10)UnitCombatLog_C_RelationRange();
        local_8 = (float)fVar8;
        uVar10 = 0x90;
        uVar9 = TheActivePlayerGetter(0x90);
        piVar3 = (int *)TheTypedLookup(uVar9,uVar10);
        if (piVar3 != (int *)0x0) {
          pfVar4 = (float *)(**(code **)(*piVar2 + 0x14))(local_1c);
          pfVar5 = (float *)(**(code **)(*piVar3 + 0x14))(local_28);
          if ((pfVar5[1] - pfVar4[1]) * (pfVar5[1] - pfVar4[1]) +
              (pfVar5[2] - pfVar4[2]) * (pfVar5[2] - pfVar4[2]) +
              (*pfVar5 - *pfVar4) * (*pfVar5 - *pfVar4) < local_8 * local_8) {
            local_8 = *(float *)(local_c + 0x1e0 + DAT_00c0e080 * 4);
            pcVar7 = s_INSTAKILLSELF_00863e08;
            if (iVar1 != 0) {
              pcVar7 = s_INSTAKILLOTHER_00863df8;
            }
            if (*pcVar7 != '\0') {
              pcVar7 = (char *)FrameScript_GetText(0);
              if ((pcVar7 != (char *)0x0) && (*pcVar7 != '\0')) {
                uVar10 = UnitCombatLog_HarmMsgId();
                if (iVar1 == 0) {
                  UnitCombatLog_C_PostUnlessType5e(uVar10,pcVar7,local_8);
                  return;
                }
                uVar6 = UnitCombatLog_C_ObjectName(local_8);
                UnitCombatLog_C_PostUnlessType5e(uVar10,pcVar7,uVar6);
                return;
              }
              UnitCombatLog_C_WarnStringfileMiss();
            }
          }
        }
      }
    }
  }
  return;
}

