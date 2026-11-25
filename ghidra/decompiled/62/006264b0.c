
undefined4 __fastcall UnitCombatLog_C_ResistancesName(int param_1)

{
  int iVar1;
  
  if (((-1 < param_1) && (param_1 <= DAT_00c0d9a8)) &&
     (iVar1 = *(int *)(DAT_00c0d9a4 + param_1 * 4), iVar1 != 0)) {
    return *(undefined4 *)(iVar1 + 0xc + DAT_00c0e080 * 4);
  }
  return 0;
}

