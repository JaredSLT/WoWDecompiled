
void GetCurrentThread_SetThreadPriority_Uninit(void)

{
  HANDLE hThread;
  int nPriority;
  
  hThread = GetCurrentThread();
  SetThreadPriority(hThread,nPriority);
  return;
}

