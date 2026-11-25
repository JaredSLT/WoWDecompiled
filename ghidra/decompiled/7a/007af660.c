
void __fastcall CLightning_ReleaseVectors(int param_1)

{
  if (*(int *)(param_1 + 100) != 0) {
    Fastcall_ReleaseAndDeleteAtZero();
  }
  if (*(int *)(param_1 + 0x5c) != 0) {
    SMem3_FreeLockedAlways1(*(int *)(param_1 + 0x5c),s__G_0084f2d0,0xfffffffe,0);
  }
  if (*(int *)(param_1 + 0x50) != 0) {
    SMem3_FreeLockedAlways1(*(int *)(param_1 + 0x50),s___AVC2Vector_NTempest___0085ab48,0xfffffffe,0);
  }
  if (*(int *)(param_1 + 0x44) != 0) {
    SMem3_FreeLockedAlways1(*(int *)(param_1 + 0x44),s___AVC3Vector_NTempest___0082f230,0xfffffffe,0);
  }
  if (*(int *)(param_1 + 0x38) != 0) {
    SMem3_FreeLockedAlways1(*(int *)(param_1 + 0x38),s___AVC3Vector_NTempest___0082f230,0xfffffffe,0);
  }
  return;
}

