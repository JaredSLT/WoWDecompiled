
void UnitCombatLog_C_LogSpellCastStart(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  char cVar2;
  int *piVar3;
  int *piVar4;
  float *pfVar5;
  float *pfVar6;
  char *pcVar7;
  float10 fVar8;
  undefined8 uVar9;
  longlong lVar10;
  undefined4 uVar11;
  undefined1 local_834 [2048];
  undefined1 local_34 [12];
  undefined1 local_28 [12];
  float local_1c;
  float local_18;
  float local_14;
  int local_10;
  int local_c;
  float local_8;
  
  local_10 = Player_C_CombatLogRelation();
  piVar3 = (int *)TheTypedLookup(param_1,param_2,0x152);
  if (piVar3 != (int *)0x0) {
    StormHashC4edb0_FindEqualName();
    fVar8 = (float10)UnitCombatLog_C_RelationRange();
    local_8 = (float)fVar8;
    uVar11 = 0x90;
    uVar9 = TheActivePlayerGetter(0x90);
    piVar4 = (int *)TheTypedLookup(uVar9,uVar11);
    if (piVar4 != (int *)0x0) {
      pfVar5 = (float *)(**(code **)(*piVar3 + 0x14))(local_34);
      pfVar6 = (float *)(**(code **)(*piVar4 + 0x14))(local_28);
      C3Vector_StoreXYZ(*pfVar6 - *pfVar5,pfVar6[1] - pfVar5[1],pfVar6[2] - pfVar5[2]);
      if ((((((local_14 * local_14 + local_18 * local_18 + local_1c * local_1c < local_8 * local_8)
             && ((*(uint *)(piVar3[2] + 8) >> 3 & 1) != 0)) &&
            (cVar2 = Unit_C_IsActivePlayer(), cVar2 == '\0')) &&
           (((-1 < local_c && (local_c <= DAT_00c0d78c)) &&
            ((iVar1 = *(int *)(DAT_00c0d788 + local_c * 4), iVar1 != 0 &&
             (((*(uint *)(iVar1 + 0x18) & 0x180) == 0 &&
              (**(char **)(iVar1 + 0x1e0 + DAT_00c0e080 * 4) != '\0')))))))) &&
          (cVar2 = UnitCombatLog_TripleF4Is24(), cVar2 == '\0')) &&
         ((((*(byte *)(iVar1 + 0x28) & 1) == 0 && (cVar2 = UnitCombatLog_C_SlotB4IsZero(), cVar2 == '\0')) &&
          (((cVar2 = SpellRec_EffectAppliesAura(), local_10 != 0 &&
            (((local_10 != 1 && (local_10 != 2)) && (local_10 != 3)))) || (cVar2 != '\0')))))) {
        local_c = Object_C_GetNameOrUnknown(0);
        local_8 = *(float *)(iVar1 + 0x1e0 + DAT_00c0e080 * 4);
        lVar10 = TheActivePlayerGetter();
        UnitCombatLog_C_Field18Bit4();
        pcVar7 = (char *)FrameScript_GetText(0);
        if ((pcVar7 != (char *)0x0) && (*pcVar7 != '\0')) {
          if (lVar10 == CONCAT44(param_2,param_1)) {
            SStr_PrintfVaStack(local_834,0x800,pcVar7);
          }
          else {
            SStr_PrintfVaStack(local_834,0x800,pcVar7,local_c,local_8);
          }
          iVar1 = local_10;
          uVar11 = UnitCombatLog_C_HarmfulSpellChannel(&DAT_0082e280,local_834);
          UnitCombatLog_C_PostUnlessType5e(uVar11);
          if (iVar1 == 0) {
            UnitCombatLog_C_PostInterruptKeyDirect();
          }
          RetOnly_310();
          return;
        }
        UnitCombatLog_C_WarnStringfileMiss();
      }
    }
  }
  return;
}

