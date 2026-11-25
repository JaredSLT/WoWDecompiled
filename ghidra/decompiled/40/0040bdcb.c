
void Crt_InitFourCriticalSections(void)

{
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_0082f454);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_0082f444);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_0082f434);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_0082f414);
  return;
}

