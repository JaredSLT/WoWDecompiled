
undefined4 FileQueue_WriteFile_Then_ReadFile(int *param_1)

{
  uint uVar1;
  HANDLE pvVar2;
  int *piVar3;
  LONG local_c;
  DWORD local_8;
  
  piVar3 = param_1;
  while( true ) {
    WaitForSingleObject((HANDLE)piVar3[0x23],0xffffffff);
    while( true ) {
      EnterCriticalSection((LPCRITICAL_SECTION)(piVar3 + 0x11));
      uVar1 = piVar3[0x1e];
      if (((uVar1 & 1) != 0) || (uVar1 == 0)) break;
      pvVar2 = (HANDLE)piVar3[0x1b];
      LeaveCriticalSection((LPCRITICAL_SECTION)(piVar3 + 0x11));
      param_1 = (int *)0x0;
      if (pvVar2 != (HANDLE)0xffffffff) {
        local_c = *(LONG *)(uVar1 + 0x14);
        SetFilePointer(pvVar2,*(LONG *)(uVar1 + 0x10),&local_c,0);
        WriteFile(pvVar2,*(LPCVOID *)(uVar1 + 0x30),*(DWORD *)(uVar1 + 0x28),(LPDWORD)&param_1,
                  (LPOVERLAPPED)0x0);
      }
      (**(code **)(*piVar3 + 0x1c))(uVar1 + 8,param_1);
      (**(code **)(*piVar3 + 0x18))();
    }
    while ((uVar1 = piVar3[0x21], (uVar1 & 1) == 0 && (uVar1 != 0))) {
      pvVar2 = (HANDLE)piVar3[0x1b];
      LeaveCriticalSection((LPCRITICAL_SECTION)(piVar3 + 0x11));
      local_8 = 0;
      if (pvVar2 != (HANDLE)0xffffffff) {
        local_c = *(LONG *)(uVar1 + 0x14);
        SetFilePointer(pvVar2,*(LONG *)(uVar1 + 0x10),&local_c,0);
        ReadFile(pvVar2,*(LPVOID *)(uVar1 + 0x28),*(DWORD *)(uVar1 + 0x24),&local_8,
                 (LPOVERLAPPED)0x0);
      }
      (**(code **)(*piVar3 + 0x20))(uVar1 + 8,local_8);
      (**(code **)(*piVar3 + 0x18))();
      EnterCriticalSection((LPCRITICAL_SECTION)(piVar3 + 0x11));
    }
    if (piVar3[0x1b] == -1) break;
    LeaveCriticalSection((LPCRITICAL_SECTION)(piVar3 + 0x11));
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(piVar3 + 0x11));
  (**(code **)(*piVar3 + 0x18))();
  return 0;
}

