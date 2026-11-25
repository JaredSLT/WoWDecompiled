
void __fastcall UnitCombatLog_C_RouteSpellCastLog(undefined4 param_1,int *param_2,int param_3)

{
  int iVar1;
  char cVar2;
  
  if ((((-1 < param_3) && (param_3 <= DAT_00c0d78c)) &&
      (iVar1 = *(int *)(DAT_00c0d788 + param_3 * 4), iVar1 != 0)) &&
     (((*(uint *)(iVar1 + 0x18) & 0x180) == 0 &&
      (**(char **)(iVar1 + 0x1e0 + DAT_00c0e080 * 4) != '\0')))) {
    cVar2 = UnitCombatLog_TripleF4Is24();
    if ((cVar2 == '\0') && ((*(byte *)(iVar1 + 0x28) & 1) == 0)) {
      cVar2 = Return1_If_ParamF4_Slot_Is_21_Or_3b();
      if (cVar2 == '\0') {
        if (*param_2 != 0 || param_2[1] != 0) {
          UnitCombatLog_Step_2(iVar1);
          return;
        }
        UnitCombatLog_C_LogSpellTerse();
      }
    }
  }
  return;
}

