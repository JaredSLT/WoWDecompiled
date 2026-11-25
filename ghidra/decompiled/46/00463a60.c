
undefined4 __fastcall CObjectHeapList_LockedAllocOrError57(uint param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 local_c;
  undefined4 local_8;
  
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = 0;
    Import_EnterCriticalSection();
    if (param_1 < DAT_00b232a8) {
      iVar1 = CObjectHeap_TakeSlot0xc(&local_c,&local_8);
      if (iVar1 == 0) {
        Import_LeaveCriticalSection_3();
        return 0;
      }
      if (param_3 != (undefined4 *)0x0) {
        *param_3 = local_8;
      }
      Import_LeaveCriticalSection_3();
      *param_2 = local_c;
      return 1;
    }
  }
  SErr_SetCachedError(0x57);
  return 0;
}

