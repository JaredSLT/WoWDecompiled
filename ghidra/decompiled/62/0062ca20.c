
void __fastcall UnitCombatLog_C_LogDamageShield(undefined4 *param_1,undefined4 param_2,int param_3)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined8 uVar7;
  undefined1 local_20 [4];
  undefined1 local_1c [4];
  undefined1 local_18 [4];
  int local_14;
  undefined4 *local_10;
  undefined4 local_c;
  int local_8;
  
  local_10 = param_1;
  local_c = param_2;
  uVar7 = UnitCombatLog_C_ResistancesName();
  puVar6 = (undefined4 *)((ulonglong)uVar7 >> 0x20);
  pcVar2 = (char *)uVar7;
  if (((pcVar2 != (char *)0x0) && (*pcVar2 != '\0')) && (param_3 != 0)) {
    cVar1 = UnitCombatLog_C_SourceOrTargetInRange(*param_1,param_1[1],local_20,*puVar6,puVar6[1],&local_14,local_1c,local_18)
    ;
    if (cVar1 != '\0') {
      RetPop4_31(param_3);
      pcVar3 = (char *)UnitCombatLog_C_DamageShieldString(&local_8);
      if ((pcVar3 != (char *)0x0) && (*pcVar3 != '\0' && local_8 != 0)) {
        pcVar3 = (char *)FrameScript_GetText(0);
        if ((pcVar3 == (char *)0x0) || (*pcVar3 == '\0')) {
          UnitCombatLog_C_WarnStringfileMiss();
        }
        else {
          uVar4 = UnitCombatLog_DamageShieldChannel();
          if (local_8 == 1) {
            uVar5 = UnitCombatLog_C_ObjectName(param_3,pcVar2);
            UnitCombatLog_C_PostUnlessType5e(uVar4,pcVar3,uVar5);
          }
          else if (local_8 == 2) {
            uVar5 = UnitCombatLog_C_ObjectName();
            UnitCombatLog_C_PostUnlessType5e(uVar4,pcVar3,param_3,pcVar2,uVar5);
          }
          else if (local_8 == 3) {
            uVar5 = UnitCombatLog_C_ObjectName();
            uVar5 = UnitCombatLog_C_ObjectName(param_3,pcVar2,uVar5);
            UnitCombatLog_C_PostUnlessType5e(uVar4,pcVar3,uVar5);
          }
          if (local_14 == 0) {
            UnitCombatLog_C_PostInterruptKeyFormatted();
            return;
          }
        }
      }
    }
  }
  return;
}

