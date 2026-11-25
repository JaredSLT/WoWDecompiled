
void CRT_unlock_file(uint param_1)

{
  if ((0x875f37 < param_1) && (param_1 < 0x876199)) {
    Crt_SetLocale_LeaveLock(((int)(param_1 - 0x875f38) >> 5) + 0x1c);
    return;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x20));
  return;
}

