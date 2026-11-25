
void __fastcall M2Model_ReleaseSlot1AndDeleteSlot2(undefined4 *param_1)

{
  if (param_1[2] != 0) {
    Fastcall_ReleaseAndDeleteAtZero();
    param_1[2] = 0;
  }
  if (param_1[1] != 0) {
    M2Model_Release();
    param_1[1] = 0;
  }
  *param_1 = 0;
  return;
}

