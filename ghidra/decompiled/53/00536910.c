
void __fastcall CSimpleFontString_FreeOwned(int param_1)

{
  if (*(int *)(param_1 + 8) != 0) {
    SMem3_FreeLockedAlways1(*(int *)(param_1 + 8),s__PAVCSimpleFontString___00854738,0xfffffffe,0);
  }
  return;
}

