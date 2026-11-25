
undefined4 * __fastcall SFile_InitArchiveLocks(undefined4 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  InitializeCriticalSection((LPCRITICAL_SECTION)(param_1 + 2));
  InitializeCriticalSection((LPCRITICAL_SECTION)(param_1 + 8));
  return param_1;
}

