
void Crt_SetLocale_LeaveLock(int param_1)

{
  LeaveCriticalSection(*(LPCRITICAL_SECTION *)(&DAT_0082f410 + param_1 * 4));
  return;
}

