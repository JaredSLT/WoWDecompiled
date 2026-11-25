
void __fastcall Import_LeaveCriticalSection(int param_1)

{
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x44));
  return;
}

