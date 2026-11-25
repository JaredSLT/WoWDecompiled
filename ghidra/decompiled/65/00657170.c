
void __fastcall SFile_ReadFile_LeaveLock(int *param_1)

{
  if ((param_1[1] != 0) && (*param_1 != 0)) {
    LeaveCriticalSection((LPCRITICAL_SECTION)(*param_1 + 8));
  }
  param_1[1] = 0;
  return;
}

