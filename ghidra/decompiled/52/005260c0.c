
void __fastcall CImVector_FreeData(int param_1)

{
  if (*(int *)(param_1 + 8) != 0) {
    SMem3_FreeLockedAlways1(*(int *)(param_1 + 8),s___AVCImVector_NTempest___0084f09c,0xfffffffe,0);
  }
  return;
}

