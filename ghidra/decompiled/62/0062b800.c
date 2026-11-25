
void __fastcall UnitCombatLog_C_LogAuraApplication(int param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  float *pfVar3;
  float *pfVar4;
  char *pcVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  float10 fVar9;
  undefined8 uVar10;
  undefined4 uVar11;
  undefined1 local_858 [2052];
  undefined1 local_54 [12];
  undefined1 local_48 [12];
  float local_3c;
  float local_38;
  float local_34;
  undefined4 local_30;
  undefined4 local_2c;
  int local_24;
  float local_20;
  int local_1c;
  int local_18;
  int local_14;
  
  iVar8 = *(int *)(*(int *)(param_1 + 0x110) + 0xa4 + param_2 * 4);
  if (((((-1 < iVar8) && (iVar8 <= DAT_00c0d78c)) &&
       (local_1c = *(int *)(DAT_00c0d788 + iVar8 * 4), local_1c != 0)) &&
      (((*(uint *)(local_1c + 0x18) & 0x180) == 0 &&
       (**(char **)(local_1c + 0x1e0 + DAT_00c0e080 * 4) != '\0')))) &&
     (1 < *(int *)(local_1c + 0x9c))) {
    local_30 = **(undefined4 **)(param_1 + 8);
    local_2c = (*(undefined4 **)(param_1 + 8))[1];
    local_24 = param_1;
    local_18 = param_2;
    local_14 = Player_C_CombatLogRelation();
    piVar1 = (int *)TheTypedLookup(local_30,local_2c,0x152);
    if (piVar1 != (int *)0x0) {
      StormHashC4edb0_FindEqualName();
      fVar9 = (float10)UnitCombatLog_C_RelationRange();
      local_20 = (float)fVar9;
      uVar11 = 0x90;
      uVar10 = TheActivePlayerGetter(0x90);
      piVar2 = (int *)TheTypedLookup(uVar10,uVar11);
      if (piVar2 != (int *)0x0) {
        pfVar3 = (float *)(**(code **)(*piVar1 + 0x14))(local_54);
        pfVar4 = (float *)(**(code **)(*piVar2 + 0x14))(local_48);
        C3Vector_StoreXYZ(*pfVar4 - *pfVar3,pfVar4[1] - pfVar3[1],pfVar4[2] - pfVar3[2]);
        if (local_34 * local_34 + local_38 * local_38 + local_3c * local_3c < local_20 * local_20) {
          pcVar5 = (char *)FrameScript_GetText(0);
          iVar8 = local_18;
          if ((pcVar5 != (char *)0x0) && (*pcVar5 != '\0')) {
            if (local_14 == 0) {
              SStr_PrintfVaStack(local_858,0x800,pcVar5,
                           *(undefined4 *)(local_1c + 0x1e0 + DAT_00c0e080 * 4),
                           *(char *)(*(int *)(local_24 + 0x110) + 0x1ac + local_18) + '\x01');
            }
            else {
              uVar7 = (uint)(byte)(*(char *)(*(int *)(local_24 + 0x110) + 0x1ac + local_18) + 1);
              uVar11 = *(undefined4 *)(local_1c + 0x1e0 + DAT_00c0e080 * 4);
              uVar6 = Object_C_GetNameOrUnknown(0);
              SStr_PrintfVaStack(local_858,0x800,pcVar5,uVar6,uVar11,uVar7);
              iVar8 = local_18;
            }
            if ((iVar8 < 0x20) || (0x2f < iVar8)) {
              uVar11 = UnitCombatLog_PositiveChannel(&DAT_0082e280,local_858);
            }
            else {
              uVar11 = UnitCombatLog_NegativeChannel(&DAT_0082e280,local_858);
            }
            UnitCombatLog_C_PostUnlessType5e(uVar11);
            RetOnly_310();
            return;
          }
          UnitCombatLog_C_WarnStringfileMiss();
        }
      }
    }
  }
  return;
}

