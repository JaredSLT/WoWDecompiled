
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall
UnitCombatLog_C_LogPowerDrainOrLeech(undefined4 param_1,undefined4 *param_2,int param_3,int param_4,int param_5,
            float param_6,int param_7)

{
  float fVar1;
  char cVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined1 local_20 [4];
  undefined1 local_1c [4];
  undefined4 *local_18;
  char *local_14;
  int local_10;
  undefined4 *local_c;
  int local_8;
  
  local_18 = param_2;
  if ((param_4 == 4) && (cVar2 = UnitCombatLog_C_LogHappinessDrain(), cVar2 != '\0')) {
    return;
  }
  iVar3 = FrameScript_GetText_Under5();
  if (((((iVar3 != 0) && (-1 < param_3)) && (param_3 <= DAT_00c0d78c)) &&
      ((iVar6 = *(int *)(DAT_00c0d788 + param_3 * 4), iVar6 != 0 &&
       ((*(uint *)(iVar6 + 0x18) & 0x180) == 0)))) &&
     ((**(char **)(iVar6 + 0x1e0 + DAT_00c0e080 * 4) != '\0' &&
      (cVar2 = UnitCombatLog_C_SourceOrTargetInRange(*local_c,local_c[1],local_20,*param_2,param_2[1],&local_10,local_1c,
                            &param_3), cVar2 != '\0')))) {
    param_3 = *(undefined4 *)(iVar6 + 0x1e0 + DAT_00c0e080 * 4);
    local_8 = 0;
    if (_DAT_008029d4 <= ABS(param_6)) {
      local_14 = (char *)UnitCombatLog_C_PowerLeechKey(&local_8);
    }
    else {
      local_14 = (char *)UnitCombatLog_C_PowerDrainKey(&local_8);
    }
    if ((char)param_7 == '\0') {
      param_7 = UnitCombatLog_HarmOrGainMsgId(iVar6);
    }
    else {
      param_7 = UnitCombatLog_ChannelByVisualKind();
    }
    if (((param_7 != 0x5e) && (local_14 != (char *)0x0)) && (*local_14 != '\0')) {
      pcVar4 = (char *)FrameScript_GetText(0);
      if ((pcVar4 == (char *)0x0) || (*pcVar4 == '\0')) {
        UnitCombatLog_C_WarnStringfileMiss();
      }
      else {
        local_14 = (char *)((float)param_5 * param_6);
        if ((float)local_14 < DAT_007ffd74) {
          fVar1 = (float)local_14 + (float)local_14 + _DAT_008628f4;
        }
        else {
          fVar1 = ((float)local_14 + (float)local_14) - _DAT_008628f4;
        }
        param_6 = (float)(int)ROUND(fVar1);
        param_6 = (float)((int)param_6 >> 1);
        iVar5 = UnitMana_PowerTableDword();
        iVar6 = param_5 / iVar5;
        iVar5 = (int)param_6 / iVar5;
        if (iVar6 != 0) {
          if (local_8 == 0) {
            UnitCombatLog_C_PostUnlessType5e(param_7,pcVar4,param_3,iVar6,iVar3,iVar5,iVar3);
          }
          else if (local_8 == 1) {
            uVar7 = UnitCombatLog_C_ObjectName(iVar5,iVar3);
            uVar7 = UnitCombatLog_C_ObjectName(param_3,iVar6,iVar3,uVar7);
            UnitCombatLog_C_PostUnlessType5e(param_7,pcVar4,uVar7);
          }
          else if (local_8 == 2) {
            uVar7 = UnitCombatLog_C_ObjectName(iVar5,iVar3);
            UnitCombatLog_C_PostUnlessType5e(param_7,pcVar4,param_3,iVar6,iVar3,uVar7);
          }
          else if (local_8 == 3) {
            uVar7 = UnitCombatLog_C_ObjectName(iVar5,iVar3);
            uVar7 = UnitCombatLog_C_ObjectName(uVar7);
            uVar7 = UnitCombatLog_C_ObjectName(param_3,iVar6,iVar3,uVar7);
            UnitCombatLog_C_PostUnlessType5e(param_7,pcVar4,uVar7);
          }
          iVar3 = param_4;
          if (local_10 == 0) {
            iVar6 = SStr_CmpNI((&PTR_s_MANA_POINTS_0085645c)[param_4],s_MANA_POINTS_00857e24,
                                 0x7fffffff);
            if (iVar6 == 0) {
              UnitCombatLog_C_PostInterruptKeyFormatted();
              return;
            }
            iVar6 = SStr_CmpNI((&PTR_s_MANA_POINTS_0085645c)[iVar3],s_RAGE_POINTS_00857e18,
                                 0x7fffffff);
            if (iVar6 == 0) {
              UnitCombatLog_C_PostInterruptKeyFormatted();
              return;
            }
            iVar6 = SStr_CmpNI((&PTR_s_MANA_POINTS_0085645c)[iVar3],s_FOCUS_POINTS_00857e08,
                                 0x7fffffff);
            if (iVar6 == 0) {
              UnitCombatLog_C_PostInterruptKeyFormatted();
              return;
            }
            iVar3 = SStr_CmpNI((&PTR_s_MANA_POINTS_0085645c)[iVar3],s_ENERGY_POINTS_00857df8,
                                 0x7fffffff);
            if (iVar3 == 0) {
              UnitCombatLog_C_PostInterruptKeyFormatted();
              return;
            }
          }
        }
      }
    }
  }
  return;
}

