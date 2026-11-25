
void __fastcall C3Vector_FreeOwnedBuffers(int param_1)

{
  if (*(int *)(param_1 + 0x20) != 0) {
    SMem3_FreeLockedAlways1(*(int *)(param_1 + 0x20),s__M_0082f250,0xfffffffe,0);
  }
  if (*(int *)(param_1 + 0x10) != 0) {
    SMem3_FreeLockedAlways1(*(int *)(param_1 + 0x10),s___AVC3Vector_NTempest___0082f230,0xfffffffe,0);
  }
  return;
}

