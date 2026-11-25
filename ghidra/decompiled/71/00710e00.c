
int __fastcall thunk_CM2Model_ReportStalled(int param_1)

{
  if (*(int *)(param_1 + 0x10) == 0) {
    CM2Model_ReportStalled(0);
  }
  return *(int *)(param_1 + 0x30) + 0x20;
}

