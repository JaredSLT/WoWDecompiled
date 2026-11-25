
void GetCurrentThread_GetThreadPriority_Discard(void)

{
  HANDLE hThread;
  
  hThread = GetCurrentThread();
  GetThreadPriority(hThread);
  return;
}

