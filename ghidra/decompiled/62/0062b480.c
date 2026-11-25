
void __fastcall UnitCombatLog_C_LogAuraAddOrRemove(int param_1,int param_2,char param_3,char param_4)

{
  int *piVar1;
  int *piVar2;
  float *pfVar3;
  float *pfVar4;
  char *pcVar5;
  undefined4 uVar6;
  int iVar7;
  float10 fVar8;
  undefined8 uVar9;
  undefined4 uVar10;
  undefined1 local_848 [2048];
  undefined1 local_48 [12];
  undefined1 local_3c [12];
  undefined4 local_30;
  undefined4 local_2c;
  float local_24;
  int local_20;
  int local_1c;
  int local_18;
  char *local_14;
  
  if ((param_2 < 0) || (DAT_00c0d78c < param_2)) {
    local_1c = 0;
  }
  else {
    local_1c = *(int *)(DAT_00c0d788 + param_2 * 4);
  }
  if (((((param_1 != 0) && (local_1c != 0)) && ((*(uint *)(local_1c + 0x18) & 0x180) == 0)) &&
      ((local_14 = *(char **)(local_1c + 0x1e0 + DAT_00c0e080 * 4), *local_14 != '\0' &&
       ((*(uint *)(local_1c + 0x18) & 0x40) == 0)))) &&
     ((0 < *(int *)(*(int *)(param_1 + 0x110) + 0x40) || (param_4 != '\0')))) {
    local_30 = **(undefined4 **)(param_1 + 8);
    local_2c = (*(undefined4 **)(param_1 + 8))[1];
    local_20 = param_1;
    local_18 = Player_C_CombatLogRelation();
    piVar1 = (int *)TheTypedLookup(local_30,local_2c,0x152);
    if (piVar1 != (int *)0x0) {
      StormHashC4edb0_FindEqualName();
      fVar8 = (float10)UnitCombatLog_C_RelationRange();
      local_24 = (float)fVar8;
      uVar10 = 0x90;
      uVar9 = TheActivePlayerGetter(0x90);
      piVar2 = (int *)TheTypedLookup(uVar9,uVar10);
      if (piVar2 != (int *)0x0) {
        pfVar3 = (float *)(**(code **)(*piVar1 + 0x14))(local_3c);
        pfVar4 = (float *)(**(code **)(*piVar2 + 0x14))(local_48);
        if ((pfVar4[1] - pfVar3[1]) * (pfVar4[1] - pfVar3[1]) +
            (pfVar4[2] - pfVar3[2]) * (pfVar4[2] - pfVar3[2]) +
            (*pfVar4 - *pfVar3) * (*pfVar4 - *pfVar3) < local_24 * local_24) {
          pcVar5 = (char *)FrameScript_GetText(0);
          iVar7 = local_18;
          if ((pcVar5 == (char *)0x0) || (*pcVar5 == '\0')) {
            UnitCombatLog_C_WarnStringfileMiss();
          }
          else {
            if (param_4 == '\0') {
              if (local_18 == 0) {
                SStr_PrintfVaStack(local_848,0x800,pcVar5,local_14);
              }
              else {
                uVar10 = Object_C_GetNameOrUnknown(0);
                SStr_PrintfVaStack(local_848,0x800,pcVar5,local_14,uVar10);
              }
              uVar10 = UnitCombatLog_C_AuraRemovedChannel(&DAT_0082e280,local_848);
              UnitCombatLog_C_PostUnlessType5e(uVar10);
              iVar7 = local_18;
            }
            else {
              if (local_18 == 0) {
                SStr_PrintfVaStack(local_848,0x800,pcVar5,local_14);
              }
              else {
                uVar10 = *(undefined4 *)(local_1c + 0x1e0 + DAT_00c0e080 * 4);
                uVar6 = Object_C_GetNameOrUnknown(0);
                SStr_PrintfVaStack(local_848,0x800,pcVar5,uVar6,uVar10);
              }
              if (param_3 == '\0') {
                uVar10 = UnitCombatLog_PositiveChannel(&DAT_0082e280,local_848);
              }
              else {
                uVar10 = UnitCombatLog_NegativeChannel(&DAT_0082e280,local_848);
              }
              UnitCombatLog_C_PostUnlessType5e(uVar10);
            }
            RetOnly_310();
            if (iVar7 == 0) {
              if (param_4 != '\0') {
                if (param_3 != '\0') {
                  UnitCombatLog_C_PostInterruptKeyDirect();
                  return;
                }
                UnitCombatLog_C_PostInterruptKeyDirect();
                return;
              }
              if (param_3 != '\0') {
                UnitCombatLog_C_PostInterruptKeyDirect();
                return;
              }
              UnitCombatLog_C_PostInterruptKeyDirect();
              return;
            }
          }
        }
      }
    }
  }
  return;
}

