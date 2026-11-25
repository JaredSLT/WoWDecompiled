
void __fastcall Clear424_Free32Heap_Release128_DeleteCs42c(int param_1)

{
  LPCRITICAL_SECTION lpCriticalSection;
  int iVar1;
  undefined4 local_8;
  
  lpCriticalSection = (LPCRITICAL_SECTION)(param_1 + 0x42c);
  EnterCriticalSection(lpCriticalSection);
  if (*(int *)(param_1 + 0x424) != 0) {
    *(undefined4 *)(param_1 + 0x424) = 0;
    local_8 = 0x20;
    do {
      VirtualFree_HeapBuf_SubCap4(param_1 + 0x40c);
      local_8 = local_8 + -1;
    } while (local_8 != 0);
    iVar1 = 0x80;
    do {
      Release16Mb_SubCounter14(param_1 + 0x40c);
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  LeaveCriticalSection(lpCriticalSection);
  DeleteCriticalSection(lpCriticalSection);
  return;
}

