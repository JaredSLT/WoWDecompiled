
void __fastcall C2Vector_FreeStorage(int param_1)

{
  if (*(int *)(param_1 + 8) != 0) {
    SMem3_FreeLockedAlways1(*(int *)(param_1 + 8),s___AVC2Vector_NTempest___0085ab48,0xfffffffe,0);
  }
  return;
}

