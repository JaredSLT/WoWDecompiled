
void __fastcall LODIndexFix_FreeBuf(int param_1)

{
  if (*(int *)(param_1 + 8) != 0) {
    SMem3_FreeLockedAlways1(*(int *)(param_1 + 8),s___AULODIndexFix___0086a2b0,0xfffffffe,0);
  }
  return;
}

