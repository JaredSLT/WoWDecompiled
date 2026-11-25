
void Import_GetCurrentThread(void)

{
  HANDLE hThread;
  
  hThread = GetCurrentThread();
  GetThreadPriority(hThread);
  return;
}

