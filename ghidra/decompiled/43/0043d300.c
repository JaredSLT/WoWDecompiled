
bool __fastcall OsNet_LOOPCONN_PeerIsNull(int param_1)

{
  int iVar1;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(*(int *)(param_1 + 0x60) + 0x20));
  iVar1 = *(int *)(param_1 + 0x68);
  LeaveCriticalSection((LPCRITICAL_SECTION)(*(int *)(param_1 + 0x60) + 0x20));
  return iVar1 == 0;
}

