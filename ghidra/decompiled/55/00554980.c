
void __fastcall ResistancesRec_FreeStorage(int param_1)

{
  if (*(int *)(param_1 + 8) != 0) {
    SMem3_FreeLockedAlways1(*(int *)(param_1 + 8),s__PBVResistancesRec___0085582c,0xfffffffe,0);
  }
  return;
}

