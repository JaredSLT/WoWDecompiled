
void __fastcall UnitCombatLog_C_LogPeriodicHeal(undefined4 *param_1,undefined4 *param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  char cVar2;
  char *pcVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  undefined1 local_28 [4];
  undefined1 local_24 [4];
  undefined1 local_20 [4];
  int local_1c;
  int local_18 [2];
  undefined4 *local_10;
  undefined4 *local_c;
  int local_8;
  
  if ((((-1 < param_3) && (param_3 <= DAT_00c0d78c)) &&
      (iVar1 = *(int *)(DAT_00c0d788 + param_3 * 4), iVar1 != 0)) &&
     ((((*(uint *)(iVar1 + 0x18) & 0x180) == 0 &&
       (**(char **)(iVar1 + 0x1e0 + DAT_00c0e080 * 4) != '\0')) &&
      (local_1c = iVar1, local_10 = param_2, local_c = param_1,
      cVar2 = UnitCombatLog_C_SourceOrTargetInRange(*param_1,param_1[1],local_28,*param_2,param_2[1],&local_8,local_24,
                           local_20), cVar2 != '\0')))) {
    RetPop4_29(param_4);
    uVar5 = *(undefined4 *)(iVar1 + 0x1e0 + DAT_00c0e080 * 4);
    pcVar3 = (char *)UnitCombatLog_C_PeriodicAuraHealKey(local_18);
    if ((pcVar3 != (char *)0x0) && (*pcVar3 != '\0')) {
      pcVar3 = (char *)FrameScript_GetText(0);
      if ((pcVar3 == (char *)0x0) || (*pcVar3 == '\0')) {
        UnitCombatLog_C_WarnStringfileMiss();
      }
      else {
        uVar4 = UnitCombatLog_PositiveChannel();
        if (local_18[0] == 0) {
          UnitCombatLog_C_PostUnlessType5e(uVar4,pcVar3,param_4,uVar5);
        }
        else if (local_18[0] == 1) {
          uVar5 = UnitCombatLog_C_ObjectName(uVar5);
          UnitCombatLog_C_PostUnlessType5e(uVar4,pcVar3,param_4,uVar5);
        }
        else if (local_18[0] == 2) {
          uVar5 = UnitCombatLog_C_ObjectName(param_4,uVar5);
          UnitCombatLog_C_PostUnlessType5e(uVar4,pcVar3,uVar5);
        }
        else if (local_18[0] == 3) {
          uVar5 = UnitCombatLog_C_ObjectName(uVar5);
          uVar5 = UnitCombatLog_C_ObjectName(param_4,uVar5);
          UnitCombatLog_C_PostUnlessType5e(uVar4,pcVar3,uVar5);
        }
        if ((((local_8 == 0) && (iVar1 = *(int *)(local_1c + 0x78), -1 < iVar1)) &&
            (iVar1 <= DAT_00c0d82c)) && (iVar1 = *(int *)(DAT_00c0d828 + iVar1 * 4), iVar1 != 0)) {
          iVar7 = *(int *)(iVar1 + 0xc);
          iVar6 = Spell_C_GetLevel();
          if (iVar6 * *(int *)(iVar1 + 8) + *(int *)(iVar1 + 4) < iVar7) {
            iVar7 = Spell_C_GetLevel();
            iVar7 = iVar7 * *(int *)(iVar1 + 8) + *(int *)(iVar1 + 4);
          }
          if (iVar7 < 0x7531) {
            UnitCombatLog_C_ObjectName(param_4);
            UnitCombatLog_C_FormatInterruptTriple(param_4);
            return;
          }
        }
      }
    }
  }
  return;
}

