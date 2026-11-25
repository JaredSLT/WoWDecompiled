
void __fastcall TaxiLine_FreeField8(int param_1)

{
  if (*(int *)(param_1 + 8) != 0) {
    SMem3_FreeLockedAlways1(*(int *)(param_1 + 8),s___AUTAXILINE___0084af44,0xfffffffe,0);
  }
  return;
}

