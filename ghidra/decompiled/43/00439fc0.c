
void __fastcall OsNet_ShutdownTCPLISTEN_PostZeroCompletion(int param_1)

{
  if ((*(HANDLE *)(param_1 + 0x610) != (HANDLE)0x0) && (*(int *)(param_1 + 0xc) != 0)) {
    PostQueuedCompletionStatus(*(HANDLE *)(param_1 + 0x610),0,0,(LPOVERLAPPED)0x0);
  }
  return;
}

