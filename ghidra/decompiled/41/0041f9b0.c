
void __fastcall EvtContext_ArmField2c(uint param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  if ((param_1 != 0) || (param_1 = SErr_TlsLoadSlotDword(), param_1 != 0)) {
    uVar3 = param_1 & 7;
    thunk_SSync_AcquireOrSetEvent_c55074(0);
    uVar2 = (&DAT_00cf7768)[uVar3 * 3];
    if (((uVar2 & 1) != 0) || (uVar2 == 0)) {
      uVar2 = 0;
    }
    while( true ) {
      if (((uVar2 & 1) != 0) || (uVar2 == 0)) {
        thunk_SSync_ReleaseOrFlag_c54074(0);
        return;
      }
      if (*(uint *)(uVar2 + 0xc) == param_1) break;
      iVar1 = EvtContext_NodeOrPlus4(uVar2);
      uVar2 = *(uint *)(iVar1 + 4);
    }
    Import_EnterCriticalSection();
    if (*(int *)(uVar2 + 0x2c) == 0) {
      *(undefined4 *)(uVar2 + 0x2c) = 1;
    }
    Import_LeaveCriticalSection_3();
    if (uVar3 != 0xffffffff) {
      thunk_SSync_ReleaseOrFlag_c54074(7 < uVar3);
    }
  }
  return;
}

