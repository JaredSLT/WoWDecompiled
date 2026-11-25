
void __fastcall Gx_Release1cThenDeviceIf4(int param_1)

{
  if (*(int *)(param_1 + 0x1c) != 0) {
    Fastcall_ReleaseAndDeleteAtZero();
  }
  if (*(int *)(param_1 + 4) != 0) {
    CGxDevice_VtableC8IfFirstDword();
    return;
  }
  return;
}

