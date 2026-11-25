
void __fastcall UnitCombatLog_C_LogPeriodicImmuneSpell(undefined4 *param_1,undefined4 *param_2,int param_3,int param_4)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined1 local_1c [4];
  undefined1 local_18 [4];
  undefined1 local_14 [4];
  undefined4 *local_10;
  undefined4 *local_c;
  int local_8;
  
  local_10 = param_2;
  local_c = param_1;
  if (((((((char)param_4 == '\0') || (iVar2 = StormHashC4edb0_FindEqualName(), iVar2 == 0)) ||
        (*(int *)(iVar2 + 0x28) != 0)) && ((-1 < param_3 && (param_3 <= DAT_00c0d78c)))) &&
      ((iVar2 = *(int *)(DAT_00c0d788 + param_3 * 4), iVar2 != 0 &&
       (((*(uint *)(iVar2 + 0x18) & 0x180) == 0 &&
        (**(char **)(iVar2 + 0x1e0 + DAT_00c0e080 * 4) != '\0')))))) &&
     (cVar1 = UnitCombatLog_C_SourceOrTargetInRange(*param_1,param_1[1],local_1c,*param_2,param_2[1],&param_4,local_18,
                           local_14), cVar1 != '\0')) {
    uVar5 = *(undefined4 *)(iVar2 + 0x1e0 + DAT_00c0e080 * 4);
    local_8 = 0;
    pcVar3 = (char *)UnitCombatLog_C_ImmuneSpellString(&local_8);
    if ((pcVar3 != (char *)0x0) && (*pcVar3 != '\0')) {
      pcVar3 = (char *)FrameScript_GetText(0);
      if ((pcVar3 == (char *)0x0) || (*pcVar3 == '\0')) {
        UnitCombatLog_C_WarnStringfileMiss();
      }
      else {
        uVar4 = UnitCombatLog_HarmMsgId();
        if (local_8 == 0) {
          UnitCombatLog_C_PostUnlessType5e(uVar4,pcVar3,uVar5);
        }
        else if ((local_8 == 1) || (local_8 == 2)) {
          uVar5 = UnitCombatLog_C_ObjectName(uVar5);
          UnitCombatLog_C_PostUnlessType5e(uVar4,pcVar3,uVar5);
        }
        else if (local_8 == 3) {
          uVar5 = UnitCombatLog_C_ObjectName(uVar5);
          uVar5 = UnitCombatLog_C_ObjectName(uVar5);
          UnitCombatLog_C_PostUnlessType5e(uVar4,pcVar3,uVar5);
        }
        if (param_4 == 0) {
          UnitCombatLog_C_PostInterruptKeyDirect();
          return;
        }
      }
    }
  }
  return;
}

