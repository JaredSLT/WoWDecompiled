
void __fastcall UnitCombatLog_C_LogSpellTerse(undefined4 *param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  float *pfVar3;
  float *pfVar4;
  char *pcVar5;
  undefined4 uVar6;
  float10 fVar7;
  undefined8 uVar8;
  undefined4 uVar9;
  undefined1 local_28 [12];
  undefined1 local_1c [12];
  undefined4 *local_10;
  float local_c;
  int local_8;
  
  local_10 = param_1;
  local_8 = Player_C_CombatLogRelation();
  piVar1 = (int *)TheTypedLookup(*param_1,param_1[1],0x152);
  if (piVar1 != (int *)0x0) {
    StormHashC4edb0_FindEqualName();
    fVar7 = (float10)UnitCombatLog_C_RelationRange();
    local_c = (float)fVar7;
    uVar9 = 0x90;
    uVar8 = TheActivePlayerGetter(0x90);
    piVar2 = (int *)TheTypedLookup(uVar8,uVar9);
    if (piVar2 != (int *)0x0) {
      pfVar3 = (float *)(**(code **)(*piVar1 + 0x14))(local_1c);
      pfVar4 = (float *)(**(code **)(*piVar2 + 0x14))(local_28);
      if ((pfVar4[1] - pfVar3[1]) * (pfVar4[1] - pfVar3[1]) +
          (pfVar4[2] - pfVar3[2]) * (pfVar4[2] - pfVar3[2]) +
          (*pfVar4 - *pfVar3) * (*pfVar4 - *pfVar3) < local_c * local_c) {
        if (local_8 == 0) {
          UnitCombatLog_C_Field18Bit4();
        }
        else {
          UnitCombatLog_C_Field18Bit4();
        }
        pcVar5 = (char *)FrameScript_GetText(0);
        if ((pcVar5 != (char *)0x0) && (*pcVar5 != '\0')) {
          uVar9 = UnitCombatLog_C_HarmfulSpellChannel();
          if (local_8 != 0) {
            uVar6 = UnitCombatLog_C_ObjectName(*(undefined4 *)(param_2 + 0x1e0 + DAT_00c0e080 * 4));
            UnitCombatLog_C_PostUnlessType5e(uVar9,pcVar5,uVar6);
            return;
          }
          UnitCombatLog_C_PostUnlessType5e(uVar9,pcVar5);
          UnitCombatLog_C_PostInterruptKeyDirect();
          return;
        }
        UnitCombatLog_C_WarnStringfileMiss();
      }
    }
  }
  return;
}

