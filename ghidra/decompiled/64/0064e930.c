
void SErr_UnlinkHeapFree_IfNode8Matches(int param_1)

{
  HANDLE hHeap;
  LPVOID lpMem;
  LPVOID pvVar1;
  DWORD dwFlags;
  
  SErr_InitOnceAndEnter();
  if ((((uint)DAT_00c53d08 & 1) != 0) || (lpMem = DAT_00c53d08, DAT_00c53d08 == (LPVOID)0x0)) {
    lpMem = (LPVOID)0x0;
  }
  while ((((uint)lpMem & 1) == 0 && (lpMem != (LPVOID)0x0))) {
    if (*(int *)((int)lpMem + 8) == param_1) {
      pvVar1 = *(LPVOID *)((int)lpMem + 4);
      if ((((uint)pvVar1 & 1) != 0) || (pvVar1 == (LPVOID)0x0)) {
        pvVar1 = (LPVOID)0x0;
      }
      UnlinkParam_ClearTwoLinks();
      UnlinkParam_ClearTwoLinks();
      dwFlags = 0;
      hHeap = GetProcessHeap();
      HeapFree(hHeap,dwFlags,lpMem);
      lpMem = pvVar1;
    }
    else {
      lpMem = *(LPVOID *)((int)lpMem + 4);
    }
  }
  Import_LeaveCriticalSection_2();
  return;
}

