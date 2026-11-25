
void __fastcall UnitCombatLog_C_WarnStringfileMiss(char *param_1)

{
  if ((param_1 != (char *)0x0) && (*param_1 != '\0')) {
    UnitCombatLog_C_PostUnlessType5e(0x19,s_Warning__string__s_not_found_in_s_00862d88,param_1);
  }
  return;
}

