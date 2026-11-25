
undefined4 __fastcall M2Model_Ensure10_ReturnField130(int param_1)

{
  if (*(int *)(param_1 + 0x10) == 0) {
    CM2Model_ReportStalled(0);
    return *(undefined4 *)(*(int *)(param_1 + 0x30) + 0x130);
  }
  return *(undefined4 *)(*(int *)(param_1 + 0x30) + 0x130);
}

