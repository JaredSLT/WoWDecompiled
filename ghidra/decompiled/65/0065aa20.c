
void InitCriticalSections_c5a098(void)

{
  LPCRITICAL_SECTION lpCriticalSection;
  int iVar1;
  
  if (DAT_00c5a170 == 0) {
    lpCriticalSection = (LPCRITICAL_SECTION)&DAT_00c5a098;
    iVar1 = 4;
    do {
      InitializeCriticalSection(lpCriticalSection);
      lpCriticalSection = lpCriticalSection + 1;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
    InitializeCriticalSection((LPCRITICAL_SECTION)&DAT_00c5a140);
    DAT_00c5a170 = 1;
  }
  return;
}

