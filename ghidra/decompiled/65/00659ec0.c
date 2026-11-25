
void StormLog_FlushCloseFreeSlot(void)

{
  int iVar1;
  
  if (DAT_00c5a170 != 0) {
    iVar1 = StormLog_FindOrAlloc(0);
    if (iVar1 != 0) {
      if (*(int *)(iVar1 + 0x10c) != -1) {
        StormLog_FlushBuffer();
        CloseHandle(*(HANDLE *)(iVar1 + 0x10c));
      }
      UnlinkVirtualFree_c5a158();
    }
  }
  return;
}

