
void __fastcall SpellRow_DAT_00c0d788_Report_UnitCombatLog_C_PostUnlessType5e_Under_7531(undefined4 *param_1,undefined4 *param_2,int param_3,undefined4 param_4)

{
  char cVar1;
  undefined4 in_EAX;
  undefined3 uVar8;
  int iVar2;
  char *pcVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  undefined1 auStack_28 [4];
  undefined1 auStack_24 [4];
  undefined1 auStack_20 [4];
  int iStack_1c;
  int aiStack_18 [2];
  undefined4 *puStack_10;
  undefined4 *puStack_c;
  int iStack_8;
  
  uVar8 = (undefined3)((uint)in_EAX >> 8);
  iVar2 = CONCAT31(uVar8,(char)in_EAX + '\b');
  *(int *)(&stack0x00000000 + iVar2) = *(int *)(&stack0x00000000 + iVar2) + iVar2;
  cVar1 = (char)in_EAX + '\x19';
  cVar1 = cVar1 + (&stack0x00000000)[CONCAT31(uVar8,cVar1)];
  pcVar3 = (char *)(CONCAT31(uVar8,cVar1 + (&stack0x00000000)[CONCAT31(uVar8,cVar1)] + '{') +
                   -0x6f6f6f70);
  *pcVar3 = *pcVar3 + (char)param_2;
  if ((((-1 < param_3) && (param_3 <= DAT_00c0d78c)) &&
      (iVar2 = *(int *)(DAT_00c0d788 + param_3 * 4), iVar2 != 0)) &&
     ((((*(uint *)(iVar2 + 0x18) & 0x180) == 0 &&
       (**(char **)(iVar2 + 0x1e0 + DAT_00c0e080 * 4) != '\0')) &&
      (iStack_1c = iVar2, puStack_10 = param_2, puStack_c = param_1,
      cVar1 = UnitCombatLog_C_SourceOrTargetInRange(*param_1,param_1[1],auStack_28,*param_2,param_2[1],&iStack_8,auStack_24,
                           auStack_20), cVar1 != '\0')))) {
    RetPop4_29(param_4);
    uVar5 = *(undefined4 *)(iVar2 + 0x1e0 + DAT_00c0e080 * 4);
    pcVar3 = (char *)UnitCombatLog_C_PeriodicAuraHealKey(aiStack_18);
    if ((pcVar3 != (char *)0x0) && (*pcVar3 != '\0')) {
      pcVar3 = (char *)FrameScript_GetText(0);
      if ((pcVar3 == (char *)0x0) || (*pcVar3 == '\0')) {
        UnitCombatLog_C_WarnStringfileMiss();
      }
      else {
        uVar4 = UnitCombatLog_PositiveChannel();
        if (aiStack_18[0] == 0) {
          UnitCombatLog_C_PostUnlessType5e(uVar4,pcVar3,param_4,uVar5);
        }
        else if (aiStack_18[0] == 1) {
          uVar5 = UnitCombatLog_C_ObjectName(uVar5);
          UnitCombatLog_C_PostUnlessType5e(uVar4,pcVar3,param_4,uVar5);
        }
        else if (aiStack_18[0] == 2) {
          uVar5 = UnitCombatLog_C_ObjectName(param_4,uVar5);
          UnitCombatLog_C_PostUnlessType5e(uVar4,pcVar3,uVar5);
        }
        else if (aiStack_18[0] == 3) {
          uVar5 = UnitCombatLog_C_ObjectName(uVar5);
          uVar5 = UnitCombatLog_C_ObjectName(param_4,uVar5);
          UnitCombatLog_C_PostUnlessType5e(uVar4,pcVar3,uVar5);
        }
        if ((((iStack_8 == 0) && (iVar2 = *(int *)(iStack_1c + 0x78), -1 < iVar2)) &&
            (iVar2 <= DAT_00c0d82c)) && (iVar2 = *(int *)(DAT_00c0d828 + iVar2 * 4), iVar2 != 0)) {
          iVar7 = *(int *)(iVar2 + 0xc);
          iVar6 = Spell_C_GetLevel();
          if (iVar6 * *(int *)(iVar2 + 8) + *(int *)(iVar2 + 4) < iVar7) {
            iVar7 = Spell_C_GetLevel();
            iVar7 = iVar7 * *(int *)(iVar2 + 8) + *(int *)(iVar2 + 4);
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

