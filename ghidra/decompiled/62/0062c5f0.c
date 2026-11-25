
void __fastcall UnitCombatLog_C_LogFactionStanding(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  
  if ((((-1 < param_1) && (param_1 <= DAT_00c0dd54)) &&
      (iVar1 = *(int *)(DAT_00c0dd50 + param_1 * 4), iVar1 != 0)) && (param_2 != 0)) {
    iVar2 = FrameScript_GetText(0);
    if (iVar2 == 0) {
      UnitCombatLog_C_WarnStringfileMiss();
      return;
    }
    UnitCombatLog_C_PostUnlessType5e(0x55,iVar2,*(undefined4 *)(iVar1 + 0x4c + DAT_00c0e080 * 4),
                 (param_2 ^ (int)param_2 >> 0x1f) - ((int)param_2 >> 0x1f));
    UnitCombatLog_C_FormatInterruptTriple(param_2);
  }
  return;
}

