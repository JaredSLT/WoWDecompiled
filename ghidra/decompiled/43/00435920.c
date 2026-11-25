
void __fastcall OsGui_ReleaseCaptureNotify2(int param_1)

{
  if (*(int *)(param_1 + 0x38) != 0) {
    ReleaseCapture();
    *(undefined4 *)(param_1 + 0x38) = 0;
    NotifyThis_InvokeOrKeep1(2,0);
  }
  OsGui_ApplySysCursor_EitherField34();
  return;
}

