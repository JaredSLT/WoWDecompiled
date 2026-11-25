
bool __fastcall EvtContext_SplicedCallbackUnlessState2(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  bool bVar5;
  
  uVar1 = SErr_TlsLoadSlotDword();
  if (uVar1 == 0) {
    return false;
  }
  uVar4 = uVar1 & 7;
  thunk_SSync_AcquireOrSetEvent_c55074(0);
  uVar3 = (&DAT_00cf7768)[uVar4 * 3];
  if (((uVar3 & 1) != 0) || (uVar3 == 0)) {
    uVar3 = 0;
  }
  while (((uVar3 & 1) == 0 && (uVar3 != 0))) {
    if (*(uint *)(uVar3 + 0xc) == uVar1) {
      Import_EnterCriticalSection();
      bVar5 = *(int *)(uVar3 + 0x2c) != 2;
      Import_LeaveCriticalSection_3();
      if (bVar5) {
        EvtContext_LockedCallbackOnSplicedList(param_2);
      }
      if (uVar4 != 0xffffffff) {
        thunk_SSync_ReleaseOrFlag_c54074(7 < uVar4);
      }
      return bVar5;
    }
    iVar2 = EvtContext_NodeOrPlus4(uVar3);
    uVar3 = *(uint *)(iVar2 + 4);
  }
  thunk_SSync_ReleaseOrFlag_c54074(0);
  return false;
}

