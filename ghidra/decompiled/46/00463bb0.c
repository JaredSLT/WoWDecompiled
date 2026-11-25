
void CObjectHeapList_Shutdown(void)

{
  uint uVar1;
  
  CObjectHeapList_LogUsageUnderLock();
  Import_EnterCriticalSection();
  uVar1 = 0;
  if (DAT_00b232a8 != 0) {
    do {
      CObjectHeap_FreeSlots();
      uVar1 = uVar1 + 1;
    } while (uVar1 < DAT_00b232a8);
  }
  if (DAT_00b232ac != 0) {
    SMem3_FreeLockedAlways1(DAT_00b232ac,s___AVCObjectHeapList___008365b8,0xfffffffe,0);
  }
  DAT_00b232a4 = 0;
  DAT_00b232a8 = 0;
  DAT_00b232ac = 0;
  Import_LeaveCriticalSection_3();
  return;
}

