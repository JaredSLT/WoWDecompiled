
void __fastcall NTempest_C3Vector_FreeStorage(int param_1)

{
  if (*(int *)(param_1 + 8) != 0) {
    SMem3_FreeLockedAlways1(*(int *)(param_1 + 8),s___AVC3Vector_NTempest___0082f230,0xfffffffe,0);
  }
  return;
}

