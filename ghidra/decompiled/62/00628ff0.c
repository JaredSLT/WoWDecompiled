
void __fastcall UnitCombatLog_C_LogEnchantRemove(undefined4 param_1,undefined4 *param_2,char *param_3)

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
  undefined1 local_828 [2048];
  undefined1 local_28 [12];
  undefined1 local_1c [12];
  int local_10;
  int local_c;
  float local_8;
  
  local_c = Player_C_CombatLogRelation();
  piVar2 = (int *)TheTypedLookup(*param_2,param_2[1],0x152);
  if (piVar2 != (int *)0x0) {
    StormHashC4edb0_FindEqualName();
    fVar7 = (float10)UnitCombatLog_C_RelationRange();
    local_8 = (float)fVar7;
    uVar9 = 0x90;
    uVar8 = TheActivePlayerGetter(0x90);
    piVar3 = (int *)TheTypedLookup(uVar8,uVar9);
    if (piVar3 != (int *)0x0) {
      pfVar4 = (float *)(**(code **)(*piVar2 + 0x14))(local_28);
      pfVar5 = (float *)(**(code **)(*piVar3 + 0x14))(local_1c);
      if (((((pfVar5[1] - pfVar4[1]) * (pfVar5[1] - pfVar4[1]) +
             (pfVar5[2] - pfVar4[2]) * (pfVar5[2] - pfVar4[2]) +
             (*pfVar5 - *pfVar4) * (*pfVar5 - *pfVar4) < local_8 * local_8) && (-1 < (int)param_3))
          && ((int)param_3 <= DAT_00c0d7dc)) &&
         ((iVar1 = *(int *)(DAT_00c0d7d8 + (int)param_3 * 4), iVar1 != 0 &&
          ((*(byte *)(iVar1 + 0x5c) & 2) == 0)))) {
        local_8 = *(float *)(iVar1 + 0x34 + DAT_00c0e080 * 4);
        param_3 = s_ITEMENCHANTMENTREMOVESELF_00863274;
        if (local_c != 0) {
          param_3 = s_ITEMENCHANTMENTREMOVEOTHER_00863258;
        }
        uVar9 = *(undefined4 *)(local_10 + 8);
        pcVar6 = (char *)FrameScript_GetText(0);
        if ((pcVar6 == (char *)0x0) || (*pcVar6 == '\0')) {
          SStr_PrintfVaStack(local_828,0x800,s_Warning__string__s_not_found_in_s_00862d88,param_3);
        }
        else if (local_c == 0) {
          SStr_PrintfVaStack(local_828,0x800,pcVar6,local_8);
        }
        else {
          uVar9 = UnitCombatLog_C_ObjectName(uVar9);
          SStr_PrintfVaStack(local_828,0x800,pcVar6,local_8,uVar9);
        }
        UnitCombatLog_C_PostUnlessType5e(0x44,&DAT_0082e280,local_828);
        if (local_c == 0) {
          UnitCombatLog_C_PostInterruptKeyDirect();
        }
      }
    }
  }
  return;
}

