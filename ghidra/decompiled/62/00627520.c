
void __fastcall
UnitCombatLog_C_LogPowerGain(undefined4 *param_1,undefined4 *param_2,int param_3,int param_4,undefined4 param_5,
            char param_6)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined1 local_24 [4];
  undefined1 local_20 [8];
  int local_18;
  undefined4 *local_14;
  undefined4 *local_10;
  int local_c;
  char *local_8;
  
  local_14 = param_2;
  local_10 = param_1;
  local_8 = (char *)FrameScript_GetText_Under5();
  if (((((local_8 != (char *)0x0) && (*local_8 != '\0')) && (-1 < param_3)) &&
      ((param_3 <= DAT_00c0d78c && (iVar3 = *(int *)(DAT_00c0d788 + param_3 * 4), iVar3 != 0)))) &&
     (((*(uint *)(iVar3 + 0x18) & 0x180) == 0 &&
      (**(char **)(iVar3 + 0x1e0 + DAT_00c0e080 * 4) != '\0')))) {
    cVar1 = UnitCombatLog_C_SourceOrTargetInRange(*param_1,param_1[1],local_24,*param_2,param_2[1],&local_18,local_20,
                         &param_3);
    if (cVar1 != '\0') {
      param_3 = *(undefined4 *)(iVar3 + 0x1e0 + DAT_00c0e080 * 4);
      local_c = 0;
      pcVar2 = (char *)UnitCombatLog_C_PowerGainKey(&local_c);
      if (param_6 == '\0') {
        iVar3 = UnitCombatLog_GainMsgId();
      }
      else {
        iVar3 = UnitCombatLog_PositiveChannel();
      }
      if (((iVar3 != 0x5e) && (pcVar2 != (char *)0x0)) && (*pcVar2 != '\0')) {
        pcVar2 = (char *)FrameScript_GetText(0);
        uVar5 = param_5;
        if ((pcVar2 == (char *)0x0) || (*pcVar2 == '\0')) {
          UnitCombatLog_C_WarnStringfileMiss();
        }
        else {
          if (local_c == 0) {
            UnitCombatLog_C_PostUnlessType5e(iVar3,pcVar2,param_5,local_8,param_3);
          }
          else if (local_c == 1) {
            uVar4 = UnitCombatLog_C_ObjectName(param_3);
            UnitCombatLog_C_PostUnlessType5e(iVar3,pcVar2,uVar5,local_8,uVar4);
          }
          else if (local_c == 2) {
            uVar5 = UnitCombatLog_C_ObjectName(param_5,local_8,param_3);
            UnitCombatLog_C_PostUnlessType5e(iVar3,pcVar2,uVar5);
          }
          else if (local_c == 3) {
            uVar4 = UnitCombatLog_C_ObjectName(param_3);
            uVar5 = UnitCombatLog_C_ObjectName(uVar5,local_8,uVar4);
            UnitCombatLog_C_PostUnlessType5e(iVar3,pcVar2,uVar5);
          }
          iVar3 = param_4;
          if ((local_18 == 0) && (param_6 == '\0')) {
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

