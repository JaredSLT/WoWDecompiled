
/* boot.md: named at this address */

undefined4 EvtSched_EngineThreadLoop(int param_1)

{
  DWORD DVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined1 local_4c [64];
  int local_c;
  int local_8;
  
  thunk_Import_TlsSetValue();
  if (param_1 == 0) {
    EvtThread_GetOrAlloc();
  }
  SSync_WaitOne(0xffffffff);
  DVar1 = GetCurrentThreadId();
  SStr_PrintfVaStack(local_4c,0x40,s_Engine__x_00832cdc,DVar1);
  OsCall_RegisterThread();
  while( true ) {
    iVar2 = Import_GetCurrentThread();
    if (iVar2 != DAT_00883ec0) {
      EvtSched_SetCurrentThreadPriority(DAT_00883ec0);
    }
    iVar2 = SSync_WaitOne(0);
    if (iVar2 == 0) break;
    iVar3 = EvtSched_HeapPopRoot();
    iVar2 = -1;
    if (iVar3 != 0) {
      iVar2 = *(int *)(iVar3 + 0x3c);
      iVar4 = thunk_ServerLink_TruncTickOrTsc();
      iVar2 = iVar2 - iVar4;
      if (iVar2 < 0) {
        iVar2 = 0;
      }
    }
    if (DAT_00883f0c == 0) {
      EvtSched_IndexedPlus20();
      iVar2 = SSync_WaitOne(iVar2);
    }
    else {
      OsNet_WaitOrPump_OrSleep();
      iVar2 = 0x102;
    }
    if (iVar3 != 0) {
      thunk_Import_TlsSetValue();
      SErr_TlsStoreSlotDword();
      SErr_TlsLinkRecordLocked();
      local_c = thunk_ServerLink_TruncTickOrTsc();
      if (iVar2 == 0x102) {
        Loop_StampTickAndDispatchIfClear();
        Sched_RunDueTimedCallbacks();
        local_8 = 0;
        if (((*(byte *)(iVar3 + 0x44) & 2) != 0) && (OsMsg_PumpWhileThenDispatch(), local_8 != 0)) {
          Import_EnterCriticalSection();
          if (*(int *)(iVar3 + 0x2c) == 0) {
            *(undefined4 *)(iVar3 + 0x2c) = 1;
          }
          Import_LeaveCriticalSection_3();
          EvtSched_SignalIndexedEvents();
        }
        EvtSched_DispatchIfStateNotOne();
        EvtMessage_TakeListAndDispatch();
        Loop_DispatchScaledTickGap();
        EvtSched_DispatchIfFlag4AndNotStateOne();
      }
      Import_EnterCriticalSection();
      iVar2 = *(int *)(iVar3 + 0x2c);
      Import_LeaveCriticalSection_3();
      iVar4 = local_c;
      if (iVar2 == 1) {
        EvtSched_DecCountAndUpdatePeerProgress();
        EvtThread_StampDispatchStore2Dtor();
      }
      else {
        if ((*(byte *)(iVar3 + 0x44) & 4) == 0) {
          uVar5 = EvtContext_NonnegDeltaOrNeg1();
          uVar6 = *(uint *)(iVar3 + 0x48);
          if (uVar6 != *(uint *)(iVar3 + 0x4c)) {
            uVar5 = uVar6;
          }
          uVar6 = (*(int *)(iVar3 + 0x40) - iVar4) + uVar6;
          uVar6 = uVar6 & ((int)uVar6 < 0) - 1;
          if (uVar6 <= uVar5) {
            uVar5 = uVar6;
          }
        }
        else {
          uVar5 = 0;
        }
        SErr_TlsClearRecordLink();
        thunk_Import_TlsSetValue();
        EvtSched_ReheapOnCountChange(uVar5 + iVar4,*(undefined4 *)(iVar3 + 0x54));
      }
    }
  }
  EvtThread_Release();
  OsCall_ReleaseThread();
  return 0;
}

