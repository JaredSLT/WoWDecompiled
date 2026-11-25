
void __fastcall CloseHandle_SkipInvalid(int param_1)

{
  if (param_1 != -1) {
    Import_CloseHandle();
    return;
  }
  return;
}

