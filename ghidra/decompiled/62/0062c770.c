
void __fastcall
UnitCombatLog_Step_3(undefined4 *param_1,undefined4 *param_2,int param_3,undefined4 param_4,char param_5)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined1 local_20 [4];
  undefined1 local_1c [4];
  undefined4 *local_18;
  int local_14 [2];
  undefined4 *local_c;
  int local_8;
  
  if ((((-1 < param_3) && (param_3 <= DAT_00c0d78c)) &&
      (iVar2 = *(int *)(DAT_00c0d788 + param_3 * 4), iVar2 != 0)) &&
     (((*(uint *)(iVar2 + 0x18) & 0x180) == 0 &&
      (**(char **)(iVar2 + 0x1e0 + DAT_00c0e080 * 4) != '\0')))) {
    local_18 = param_2;
    local_c = param_1;
    cVar1 = UnitCombatLog_C_SourceOrTargetInRange(*param_1,param_1[1],local_20,*param_2,param_2[1],&local_8,local_1c,&param_3
                        );
    if (cVar1 != '\0') {
      param_3 = *(undefined4 *)(iVar2 + 0x1e0 + DAT_00c0e080 * 4);
      if (param_5 == '\0') {
        iVar2 = UnitCombatLog_C_HealedString(local_14);
      }
      else {
        iVar2 = UnitCombatLog_C_HealedCritString(local_14);
      }
      if (iVar2 != 0) {
        pcVar3 = (char *)FrameScript_GetText(0);
        if ((pcVar3 == (char *)0x0) || (*pcVar3 == '\0')) {
          UnitCombatLog_C_WarnStringfileMiss();
        }
        else {
          uVar4 = UnitCombatLog_GainMsgId();
          uVar6 = param_4;
          if (local_14[0] == 0) {
            UnitCombatLog_C_PostUnlessType5e(uVar4,pcVar3,param_3,param_4);
          }
          else if (local_14[0] == 1) {
            uVar5 = UnitCombatLog_C_ObjectName(param_3,param_4);
            UnitCombatLog_C_PostUnlessType5e(uVar4,pcVar3,uVar5);
          }
          else if (local_14[0] == 2) {
            uVar5 = UnitCombatLog_C_ObjectName(param_4);
            UnitCombatLog_C_PostUnlessType5e(uVar4,pcVar3,param_3,uVar5);
          }
          else if (local_14[0] == 3) {
            uVar5 = UnitCombatLog_C_ObjectName(param_4);
            uVar5 = UnitCombatLog_C_ObjectName(param_3,uVar5);
            UnitCombatLog_C_PostUnlessType5e(uVar4,pcVar3,uVar5);
          }
          if (local_8 == 0) {
            if (param_5 != '\0') {
              UnitCombatLog_C_ObjectName();
              UnitCombatLog_C_FormatInterruptTriple(uVar6);
              return;
            }
            UnitCombatLog_C_ObjectName(uVar6);
            UnitCombatLog_C_FormatInterruptTriple(uVar6);
            return;
          }
        }
      }
    }
  }
  return;
}

