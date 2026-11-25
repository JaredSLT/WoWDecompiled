
void __fastcall UnlinkVirtualFree_c5a158(LPVOID param_1,int param_2)

{
  LPVOID lpAddress;
  int *piVar1;
  
  lpAddress = (LPVOID)(&DAT_00c5a158)[param_2];
  piVar1 = &DAT_00c5a158 + param_2;
  if (lpAddress != (LPVOID)0x0) {
    while (lpAddress != param_1) {
      piVar1 = (int *)((int)lpAddress + 4);
      lpAddress = (LPVOID)*piVar1;
      if (lpAddress == (LPVOID)0x0) {
        LeaveCriticalSection((LPCRITICAL_SECTION)(&DAT_00c5a098 + param_2 * 0x18));
        return;
      }
    }
    *piVar1 = *(int *)((int)lpAddress + 4);
    VirtualFree(lpAddress,0,0x8000);
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(&DAT_00c5a098 + param_2 * 0x18));
  return;
}

