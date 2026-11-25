
void __fastcall ActionBar_ZeroSlotAndCommit128(uint param_1)

{
  if ((-1 < (int)param_1) && (param_1 < 0x78)) {
    (&DAT_00bc6980)[param_1] = 0;
    ActionBar_CommitSlotOpcode128(0);
  }
  return;
}

