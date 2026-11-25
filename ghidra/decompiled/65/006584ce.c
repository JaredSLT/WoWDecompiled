
void __fastcall LeaveCriticalSection_Field4(int param_1)

{
  LeaveCriticalSection(*(LPCRITICAL_SECTION *)(param_1 + 4));
  return;
}

