
void __fastcall OsNet_ShutdownTCPLISTEN(int param_1)

{
  uint uVar1;
  
  DAT_008855cc = 1;
  OsNet_ShutdownTCPLISTEN_PostZeroCompletion();
  if (*(int *)(param_1 + 0x610) != 0) {
    OsNet_ShutdownTCPLISTEN_WaitCloseHandles();
    CloseHandle(*(HANDLE *)(param_1 + 0x610));
    *(undefined4 *)(param_1 + 0x610) = 0;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x520));
  while ((uVar1 = *(uint *)(param_1 + 0x51c), (uVar1 & 1) == 0 && (uVar1 != 0))) {
    OsNet_TCPLISTEN_Destroy();
    SMem3_FreeLockedAlways1(uVar1,s___AUTCPLISTEN_OsNet___00834b28,0xfffffffe,0);
    InterlockedDecrement((LONG *)(param_1 + 0x53c));
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x520));
  *(undefined4 *)(param_1 + 4) = 0;
  DAT_008855cc = 0;
  return;
}

