
void __fastcall Import_CloseHandle_2(HANDLE param_1)

{
  if (param_1 != (HANDLE)0xffffffff) {
    CloseHandle(param_1);
  }
  return;
}

