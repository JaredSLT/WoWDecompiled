
/* WARNING: Removing unreachable block (ram,0x00422645) */
/* WARNING: Removing unreachable block (ram,0x00422656) */
/* WARNING: Removing unreachable block (ram,0x00422659) */

void __fastcall EvtSched_PumpTimeoutThenReheap(char param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined4 extraout_EDX;
  
  iVar1 = Import_GetCurrentThread();
  if (iVar1 != DAT_00883ec0) {
    EvtSched_SetCurrentThreadPriority(DAT_00883ec0);
  }
  iVar1 = SSync_WaitOne(0);
  if (iVar1 != 0) {
    iVar1 = EvtSched_HeapPopRoot();
    if (iVar1 != 0) {
      thunk_ServerLink_TruncTickOrTsc();
    }
    if ((DAT_00883f0c == 0) && (param_1 != '\0')) {
      EvtSched_IndexedPlus20();
      iVar2 = SSync_WaitOne(extraout_EDX);
    }
    else {
      OsNet_WaitOrPump_OrSleep();
      iVar2 = 0x102;
    }
    if (iVar1 != 0) {
      thunk_Import_TlsSetValue();
      SErr_TlsStoreSlotDword();
      SErr_TlsLinkRecordLocked();
      iVar3 = thunk_ServerLink_TruncTickOrTsc();
      if (iVar2 == 0x102) {
        Loop_StampTickAndDispatchIfClear();
        Sched_RunDueTimedCallbacks();
        if ((param_1 != '\0') && ((*(byte *)(iVar1 + 0x44) & 2) != 0)) {
          OsMsg_PumpWhileThenDispatch();
        }
        EvtSched_DispatchIfStateNotOne();
        EvtMessage_TakeListAndDispatch();
        Loop_DispatchScaledTickGap();
        EvtSched_DispatchIfFlag4AndNotStateOne();
      }
      Import_EnterCriticalSection();
      iVar2 = *(int *)(iVar1 + 0x2c);
      Import_LeaveCriticalSection_3();
      if (iVar2 == 1) {
        EvtSched_DecCountAndUpdatePeerProgress();
        EvtThread_StampDispatchStore2Dtor();
        return;
      }
      if ((*(byte *)(iVar1 + 0x44) & 4) == 0) {
        uVar4 = EvtContext_NonnegDeltaOrNeg1();
        uVar5 = *(uint *)(iVar1 + 0x48);
        if (uVar5 != *(uint *)(iVar1 + 0x4c)) {
          uVar4 = uVar5;
        }
        uVar5 = (*(int *)(iVar1 + 0x40) - iVar3) + uVar5;
        uVar5 = uVar5 & ((int)uVar5 < 0) - 1;
        if (uVar5 <= uVar4) {
          uVar4 = uVar5;
        }
      }
      else {
        uVar4 = 0;
      }
      EvtSched_ReheapOnCountChange(uVar4 + iVar3,*(undefined4 *)(iVar1 + 0x54));
    }
  }
  return;
}

