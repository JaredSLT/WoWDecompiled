
undefined4 __fastcall CObjectHeapList_LockedSumOrError57(uint param_1)

{
  undefined4 uVar1;
  
  Import_EnterCriticalSection();
  if (DAT_00b232a8 <= param_1) {
    SErr_SetCachedError(0x57);
    return 0;
  }
  uVar1 = CObjectHeapList_SumStrideCField8();
  Import_LeaveCriticalSection_3();
  return uVar1;
}

