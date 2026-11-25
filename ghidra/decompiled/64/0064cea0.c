
undefined4 HANDLER_Shutdown(void)

{
  LPVOID pvVar1;
  int *piVar2;
  int *piVar3;
  HANDLE hHeap;
  DWORD dwFlags;
  LPVOID lpMem;
  
  while ((piVar2 = DAT_00c53d08, ((uint)DAT_00c53d08 & 1) == 0 && (DAT_00c53d08 != (int *)0x0))) {
    if (*DAT_00c53d08 != 0) {
      piVar3 = (int *)HANDLER_ResolveLink(0xffffffff);
      *piVar3 = *piVar2;
      *(int *)(*piVar2 + 4) = piVar2[1];
      *piVar2 = 0;
      piVar2[1] = 0;
    }
    SMem3_FreeLockedAlways1(piVar2,s___AUHANDLER___00866068,0xfffffffe,0);
  }
  DAT_00c53d38 = 0;
  if (DAT_00c53d34 != (LPVOID)0x0) {
    do {
      pvVar1 = *(LPVOID *)((int)DAT_00c53d34 + 8);
      dwFlags = 0;
      lpMem = DAT_00c53d34;
      hHeap = GetProcessHeap();
      HeapFree(hHeap,dwFlags,lpMem);
      DAT_00c53d34 = pvVar1;
    } while (pvVar1 != (LPVOID)0x0);
    DAT_00c53d34 = (LPVOID)0x0;
  }
  if (DAT_00865cf0 != -1) {
    DeleteCriticalSection((LPCRITICAL_SECTION)&DAT_00c53be0);
    DeleteCriticalSection((LPCRITICAL_SECTION)&DAT_00c53d18);
    DAT_00865cf0 = -1;
  }
  return 1;
}

