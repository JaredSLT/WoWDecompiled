
void __fastcall FactionStanding_StoreAndLog(int param_1,int param_2,int param_3)

{
  if ((param_2 != *(int *)(&DAT_00b7329c + param_1 * 0x10)) &&
     (*(int *)(&DAT_00b7329c + param_1 * 0x10) = param_2, param_3 != 0)) {
    FactionStanding_IdAtSlot();
    UnitCombatLog_C_LogFactionStanding();
  }
  return;
}

