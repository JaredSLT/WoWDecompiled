
void __fastcall GuildRoster_StoreSelectionAndResort(int param_1)

{
  if (param_1 != DAT_00b73124) {
    DAT_00b73124 = param_1;
    if (DAT_00b73118 != 0) {
      CRT_qsort(DAT_00b72704,DAT_00b73118,4,GuildRoster_CompareMembers);
      GuildRoster_SignalUpdate198();
      return;
    }
  }
  return;
}

