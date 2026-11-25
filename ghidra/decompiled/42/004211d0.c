
/* WARNING: Removing unreachable block (ram,0x0042134f) */

void __fastcall EvtThread_Release(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int local_14;
  
  local_14 = 0;
  SSync_LockedInc();
  Import_EnterCriticalSection();
  iVar3 = *(int *)(DAT_00883f18 + param_1 * 4);
  if (iVar3 != 0) {
    piVar1 = (int *)(iVar3 + 0xc);
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      Import_EnterCriticalSection();
      *(undefined4 *)(DAT_00883f18 + param_1 * 4) = 0;
      Import_LeaveCriticalSection_3();
      EvtContextPtr_Reserve(*(undefined4 *)(iVar3 + 0x28),0);
      while (*(int *)(iVar3 + 0x28) != 0) {
        iVar4 = **(int **)(iVar3 + 0x2c);
        PtrVec_PAX_HeapRemoveAt(0);
        if (iVar4 == 0) break;
        iVar2 = local_14 + 1;
        if (iVar2 != 0) {
          uVar5 = EvtThread_Release_Pow2Cap64(iVar2);
          uVar5 = EvtThread_Release_AlignUp(iVar2,uVar5);
          EvtContextPtr_Resize(uVar5);
        }
        piVar1 = (int *)(local_14 * 4);
        local_14 = local_14 + 1;
        if (piVar1 != (int *)0x0) {
          *piVar1 = iVar4;
        }
      }
      EvtThread_Release_LinkOrSentinel(iVar3);
      EvtThread_ClearDueHeap();
      SMem3_FreeLockedAlways1(iVar3,s___AUEvtThread___00832cf0,0xfffffffe,0);
    }
  }
  Import_LeaveCriticalSection_3();
  SSync_LockedDec();
  while (local_14 != 0) {
    iVar3 = *(int *)(local_14 * 4 + -4);
    local_14 = local_14 + -1;
    Import_EnterCriticalSection();
    if (*(int *)(iVar3 + 0x2c) == 0) {
      *(undefined4 *)(iVar3 + 0x2c) = 1;
    }
    Import_LeaveCriticalSection_3();
    thunk_Import_TlsSetValue();
    SErr_TlsStoreSlotDword();
    SErr_TlsLinkRecordLocked();
    EvtThread_StampDispatchStore2Dtor();
  }
  return;
}

