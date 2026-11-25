
void UnitCombatLog_C_LogMeleeVictimState(void)

{
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int in_stack_000000a8;
  int iStack000000f0;
  int in_stack_000000f4;
  int in_stack_000000f8;
  
  if (*(int *)(&DAT_008628f8 + in_stack_000000a8 * 4) != 0) {
    iStack000000f0 = in_stack_000000a8 + -2;
    switch(iStack000000f0) {
    case 0:
      pcVar2 = (char *)UnitCombatLog_C_DodgeString(&stack0x000000f4);
      break;
    case 1:
      pcVar2 = (char *)UnitCombatLog_C_ParryString(&stack0x000000f4);
      break;
    default:
      goto switchD_0062a746_caseD_2;
    case 4:
      pcVar2 = (char *)UnitCombatLog_C_EvadeString(&stack0x000000f4);
      break;
    case 5:
      pcVar2 = (char *)UnitCombatLog_C_ImmuneString(&stack0x000000f4);
      break;
    case 6:
      pcVar2 = (char *)UnitCombatLog_C_DeflectString(&stack0x000000f4);
    }
    if (((pcVar2 != (char *)0x0) && (*pcVar2 != '\0')) && (in_stack_000000f4 != 0)) {
      pcVar2 = (char *)FrameScript_GetText(0);
      iVar1 = in_stack_000000f8;
      if ((pcVar2 == (char *)0x0) || (*pcVar2 == '\0')) {
        UnitCombatLog_C_WarnStringfileMiss();
      }
      else {
        uVar3 = UnitCombatLog_C_MeleeOutcomeChannel();
        if ((in_stack_000000f4 == 1) || (in_stack_000000f4 == 2)) {
          uVar4 = UnitCombatLog_C_ObjectName();
          UnitCombatLog_C_PostUnlessType5e(uVar3,pcVar2,uVar4);
        }
        else {
          uVar4 = UnitCombatLog_C_ObjectName();
          uVar4 = UnitCombatLog_C_ObjectName(uVar4);
          UnitCombatLog_C_PostUnlessType5e(uVar3,pcVar2,uVar4);
        }
        if (iVar1 == 0) {
                    /* WARNING: Could not recover jumptable at 0x0062a873. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (**(code **)(&DAT_0062a908 + iStack000000f0 * 4))();
          return;
        }
      }
    }
  }
switchD_0062a746_caseD_2:
  return;
}

