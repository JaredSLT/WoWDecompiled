
void __fastcall OsNet_ShutdownTCPLISTEN_WaitCloseHandles(int param_1)

{
  uint uVar1;
  
  if (*(DWORD *)(param_1 + 0xc) != 0) {
    WaitForMultipleObjects(*(DWORD *)(param_1 + 0xc),*(HANDLE **)(param_1 + 0x10),1,0xffffffff);
    uVar1 = 0;
    if (*(int *)(param_1 + 0xc) != 0) {
      do {
        CloseHandle(*(HANDLE *)(*(int *)(param_1 + 0x10) + uVar1 * 4));
        uVar1 = uVar1 + 1;
      } while (uVar1 < *(uint *)(param_1 + 0xc));
    }
    *(undefined4 *)(param_1 + 0xc) = 0;
  }
  return;
}

