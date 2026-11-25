
void SFile_LockStorePow2_866524(uint param_1)

{
  if ((param_1 & param_1 - 1) != 0) {
    SErr_SetCachedError(0x57);
    return;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00c53ff0);
  DAT_00866524 = param_1;
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00c53ff0);
  return;
}

