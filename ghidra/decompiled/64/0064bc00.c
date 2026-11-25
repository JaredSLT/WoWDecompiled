
void EvtSched_SetCurrentThreadPriority(int param_1)

{
  HANDLE hThread;
  
  hThread = GetCurrentThread();
  SetThreadPriority(hThread,param_1);
  return;
}

