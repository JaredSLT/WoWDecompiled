
bool __thiscall EvtMessage_CopyIntoQueueUnlessState2(uint param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  bool bVar4;
  
  if ((param_1 == 0) && (param_1 = SErr_TlsLoadSlotDword(), param_1 == 0)) {
    return false;
  }
  uVar3 = param_1 & 7;
  thunk_SSync_AcquireOrSetEvent_c55074(0);
  uVar2 = (&DAT_00cf7768)[uVar3 * 3];
  if (((uVar2 & 1) != 0) || (uVar2 == 0)) {
    uVar2 = 0;
  }
  while (((uVar2 & 1) == 0 && (uVar2 != 0))) {
    if (*(uint *)(uVar2 + 0xc) == param_1) {
      Import_EnterCriticalSection();
      bVar4 = *(int *)(uVar2 + 0x2c) != 2;
      Import_LeaveCriticalSection_3();
      if (bVar4) {
        EvtMessage_CopyIntoQueue(param_2,param_3);
      }
      if (uVar3 != 0xffffffff) {
        thunk_SSync_ReleaseOrFlag_c54074(7 < uVar3);
      }
      return bVar4;
    }
    iVar1 = EvtContext_NodeOrPlus4(uVar2);
    uVar2 = *(uint *)(iVar1 + 4);
  }
  thunk_SSync_ReleaseOrFlag_c54074(0);
  return false;
}

