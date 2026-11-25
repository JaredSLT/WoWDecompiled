
void __fastcall
EvtHandler_RemoveForTls(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  
  uVar1 = SErr_TlsLoadSlotDword();
  if (uVar1 != 0) {
    uVar3 = uVar1 & 7;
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
      if (*(uint *)(uVar2 + 0xc) == uVar1) break;
      uVar2 = *(uint *)(uVar2 + 8);
    }
    EvtHandler_Remove(param_2,param_3,param_4);
    if (uVar3 != 0xffffffff) {
      thunk_SSync_ReleaseOrFlag_c54074(7 < uVar3);
    }
  }
  return;
}

