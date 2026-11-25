
void __fastcall EvtThread_StampDispatchStore2Dtor(undefined4 *param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  if ((*(byte *)(param_1 + 0x11) & 1) == 0) {
    Loop_StampTickAndDispatchIfClear();
  }
  if ((*(byte *)(param_1 + 0x11) & 2) != 0) {
    iVar1 = SSync_LockedDec();
    if (iVar1 == 0) {
      EvtSched_SignalIndexedEvents();
    }
  }
  Dispatch(0);
  Import_EnterCriticalSection();
  param_1[0xb] = 2;
  Import_LeaveCriticalSection_3();
  EvtMessage_TakeListAndDispatch();
  Dispatch(0);
  SErr_TlsClearRecordLink();
  thunk_Import_TlsSetValue();
  uVar3 = param_1[3];
  if (uVar3 != 0) {
    thunk_SSync_AcquireOrSetEvent_c55074(1);
    uVar2 = (&DAT_00cf7768)[(uVar3 & 7) * 3];
    if (((uVar2 & 1) != 0) || (uVar2 == 0)) {
      uVar2 = 0;
    }
    for (; ((uVar2 & 1) == 0 && (uVar2 != 0)); uVar2 = *(uint *)(uVar2 + 8)) {
      if (*(uint *)(uVar2 + 0xc) == uVar3) {
        uVar3 = (uVar3 & 7) + 8;
        goto LAB_00420f38;
      }
    }
    thunk_SSync_ReleaseOrFlag_c54074(1);
  }
  uVar3 = 0xffffffff;
LAB_00420f38:
  (**(code **)*param_1)(1);
  if (uVar3 != 0xffffffff) {
    thunk_SSync_ReleaseOrFlag_c54074(7 < uVar3);
  }
  return;
}

