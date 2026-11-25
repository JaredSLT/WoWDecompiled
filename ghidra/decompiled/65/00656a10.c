
undefined4 * __fastcall SFile_InitFileRec(undefined4 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  InitializeCriticalSection((LPCRITICAL_SECTION)(param_1 + 2));
  param_1[0x4a] = 0;
  param_1[0x4b] = 0;
  param_1[0x4c] = 0;
  param_1[0x5c] = 0;
  param_1[0x5f] = 0;
  return param_1;
}

