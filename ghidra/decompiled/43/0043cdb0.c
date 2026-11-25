
void __fastcall OsNet_LOOPCONN_Start(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  iVar3 = OsNet_SeqlockFn_CallCode0();
  if (iVar3 == 0) {
    OsNet_MoveBucket4_DecRef(1);
    return;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)(*(int *)(param_1 + 0x60) + 0x20));
  OsTcp_ConnectionPump_MoveNodeBucket(param_1,0);
  iVar3 = *(int *)(param_1 + 0x68);
  if (iVar3 == 0) {
    iVar1 = *(int *)(param_1 + 0x60);
    piVar4 = (int *)(*(int *)(iVar1 + 0x50) + param_1);
    if (*(int *)(*(int *)(iVar1 + 0x50) + param_1) != 0) {
      OsTcp_ServiceThread_UnlinkNode();
    }
    iVar2 = *(int *)(iVar1 + 0x54);
    *piVar4 = iVar2;
    piVar4[1] = *(int *)(iVar2 + 4);
    *(int *)(iVar2 + 4) = param_1;
    *(int **)(iVar1 + 0x54) = piVar4;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(*(int *)(param_1 + 0x60) + 0x20));
  if ((iVar3 == 0) || (((*(uint *)(param_1 + 0x7c) & 1) == 0 && (*(uint *)(param_1 + 0x7c) != 0))))
  {
    SetEvent(*(HANDLE *)(*(int *)(param_1 + 0x60) + 0x544));
  }
  return;
}

