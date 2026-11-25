
undefined4 SErr_PrependHeapNodeLocked(undefined2 param_1,undefined4 param_2)

{
  HANDLE hHeap;
  undefined2 *puVar1;
  DWORD dwFlags;
  SIZE_T dwBytes;
  
  SErr_InitOnceAndEnter();
  dwBytes = 0xc;
  dwFlags = 4;
  hHeap = GetProcessHeap();
  puVar1 = HeapAlloc(hHeap,dwFlags,dwBytes);
  *puVar1 = param_1;
  *(undefined4 *)(puVar1 + 2) = param_2;
  *(undefined2 **)(puVar1 + 4) = DAT_00c53d34;
  DAT_00c53d34 = puVar1;
  Import_LeaveCriticalSection_2();
  return 1;
}

