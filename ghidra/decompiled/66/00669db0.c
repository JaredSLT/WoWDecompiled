
void SEvt_LoadTryEnterCriticalSection(void)

{
  if (DAT_00c5a36c == 0) {
    DAT_00c5a370 = LoadLibraryA(s_kernel32_dll_00867100);
    if (DAT_00c5a370 != (HMODULE)0x0) {
      DAT_00c5a36c = (*(code *)PTR_FUN_0088249c)(DAT_00c5a370,s_TryEnterCriticalSection_008670e8);
    }
  }
  return;
}

