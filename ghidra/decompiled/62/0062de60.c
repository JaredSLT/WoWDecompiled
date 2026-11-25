
void __fastcall UnitCombatLog_C_LogSplitDamage(undefined4 *param_1,undefined4 *param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  char *pcVar2;
  char cVar3;
  char *pcVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined1 local_20 [4];
  undefined1 local_1c [4];
  undefined1 local_18 [4];
  char *local_14;
  undefined4 *local_10;
  undefined4 *local_c;
  int local_8;
  
  if ((((-1 < param_3) && (param_3 <= DAT_00c0d78c)) &&
      (iVar1 = *(int *)(DAT_00c0d788 + param_3 * 4), iVar1 != 0)) &&
     (((*(uint *)(iVar1 + 0x18) & 0x180) == 0 &&
      (**(char **)(iVar1 + 0x1e0 + DAT_00c0e080 * 4) != '\0')))) {
    local_10 = param_1;
    local_c = param_2;
    cVar3 = UnitCombatLog_C_SourceOrTargetInRange(*param_1,param_1[1],local_20,*param_2,param_2[1],&local_14,local_1c,
                         local_18);
    pcVar2 = local_14;
    if (cVar3 != '\0') {
      uVar5 = *(undefined4 *)(iVar1 + 0x1e0 + DAT_00c0e080 * 4);
      local_8 = 0;
      local_14 = (char *)UnitCombatLog_C_SplitDamageGlobal(&local_8);
      if (((local_8 != 0) && (local_14 != (char *)0x0)) && (*local_14 != '\0')) {
        pcVar4 = (char *)FrameScript_GetText(0);
        if ((pcVar4 == (char *)0x0) || (*pcVar4 == '\0')) {
          UnitCombatLog_C_WarnStringfileMiss();
        }
        else {
          if (local_8 == 1) {
            uVar5 = UnitCombatLog_C_ObjectName(uVar5,param_4);
            uVar5 = UnitCombatLog_HarmMsgId(pcVar4,uVar5);
            UnitCombatLog_C_PostUnlessType5e(uVar5);
          }
          else if (local_8 == 2) {
            uVar6 = UnitCombatLog_C_ObjectName(param_4);
            uVar5 = UnitCombatLog_GainMsgId(pcVar4,uVar5,uVar6);
            UnitCombatLog_C_PostUnlessType5e(uVar5);
          }
          else if (local_8 == 3) {
            uVar6 = UnitCombatLog_C_ObjectName(param_4);
            uVar5 = UnitCombatLog_C_ObjectName(uVar5,uVar6);
            uVar5 = UnitCombatLog_HarmMsgId(pcVar4,uVar5);
            UnitCombatLog_C_PostUnlessType5e(uVar5);
          }
          if (pcVar2 == (char *)0x0) {
            UnitCombatLog_C_PostInterruptKeyFormatted();
            return;
          }
        }
      }
    }
  }
  return;
}

