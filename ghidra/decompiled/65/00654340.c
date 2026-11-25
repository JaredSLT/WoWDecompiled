
undefined4 SFile_LockStore_c53f48(int param_1)

{
  if (param_1 == 0) {
    SErr_SetCachedError(0x57);
    return 0;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00c54020);
  DAT_00c53f48 = param_1;
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00c54020);
  return 1;
}

