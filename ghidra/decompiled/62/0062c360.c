
void __fastcall UnitCombatLog_C_LogSpellFail(int param_1,int param_2,undefined1 *param_3)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  float *pfVar4;
  float *pfVar5;
  char *pcVar6;
  float10 fVar7;
  undefined8 uVar8;
  undefined *puVar9;
  undefined1 *puVar10;
  undefined4 uVar11;
  undefined1 local_850 [2048];
  undefined1 local_50 [12];
  undefined1 local_44 [12];
  int local_38;
  float local_34;
  float local_30;
  float local_2c;
  undefined4 local_28;
  undefined4 local_24;
  float local_20;
  int local_1c;
  int local_18;
  char local_11;
  
  if ((param_1 != 0) && (param_2 != 0)) {
    if (param_3 == (undefined1 *)0x0) {
      param_3 = &DAT_00882748;
    }
    local_28 = **(undefined4 **)(param_1 + 8);
    local_24 = (*(undefined4 **)(param_1 + 8))[1];
    local_1c = param_2;
    local_18 = param_1;
    local_38 = Player_C_CombatLogRelation();
    piVar2 = (int *)TheTypedLookup(local_28,local_24,0x152);
    if (piVar2 != (int *)0x0) {
      StormHashC4edb0_FindEqualName();
      fVar7 = (float10)UnitCombatLog_C_RelationRange();
      local_20 = (float)fVar7;
      uVar11 = 0x90;
      uVar8 = TheActivePlayerGetter(0x90);
      piVar3 = (int *)TheTypedLookup(uVar8,uVar11);
      if (piVar3 != (int *)0x0) {
        pfVar4 = (float *)(**(code **)(*piVar2 + 0x14))(local_50);
        pfVar5 = (float *)(**(code **)(*piVar3 + 0x14))(local_44);
        C3Vector_StoreXYZ(*pfVar5 - *pfVar4,pfVar5[1] - pfVar4[1],pfVar5[2] - pfVar4[2]);
        if (((((local_2c * local_2c + local_30 * local_30 + local_34 * local_34 <
                local_20 * local_20) && (local_18 = Object_C_GetNameOrUnknown(0), -1 < local_1c)) &&
             (local_1c <= DAT_00c0d78c)) &&
            ((iVar1 = *(int *)(DAT_00c0d788 + local_1c * 4), iVar1 != 0 &&
             ((*(uint *)(iVar1 + 0x18) & 0x180) == 0)))) &&
           (**(char **)(iVar1 + 0x1e0 + DAT_00c0e080 * 4) != '\0')) {
          local_1c = iVar1;
          local_11 = Unit_C_IsActivePlayer();
          UnitCombatLog_C_Field18Bit4();
          uVar11 = *(undefined4 *)(iVar1 + 0x1e0 + DAT_00c0e080 * 4);
          pcVar6 = (char *)FrameScript_GetText(0);
          if ((pcVar6 != (char *)0x0) && (*pcVar6 != '\0')) {
            if (local_11 == '\0') {
              SStr_PrintfVaStack(local_850,0x800,pcVar6,local_18,uVar11,param_3);
            }
            else {
              SStr_PrintfVaStack(local_850,0x800,pcVar6,uVar11,param_3);
            }
            if ((local_38 == 0) || (local_38 == 1)) {
              puVar10 = local_850;
              puVar9 = &DAT_0082e280;
              uVar11 = 0x50;
            }
            else {
              puVar10 = local_850;
              puVar9 = &DAT_0082e280;
              uVar11 = UnitCombatLog_C_HarmfulSpellChannel(&DAT_0082e280,puVar10);
            }
            UnitCombatLog_C_PostUnlessType5e(uVar11,puVar9,puVar10);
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

