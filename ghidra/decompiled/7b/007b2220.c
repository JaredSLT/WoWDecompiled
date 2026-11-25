
void __fastcall M2Slot_ReleaseModelAt3c(int param_1)

{
  if (*(int *)(param_1 + 0x3c) != 0) {
    M2Model_Release();
    *(undefined4 *)(param_1 + 0x3c) = 0;
  }
  return;
}

