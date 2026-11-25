
void __fastcall thunk_EvtInput_LatchIfArgLe1(int param_1,undefined4 param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  
  if (1 < param_1) {
    SErr_SetCachedError(0x57);
    return;
  }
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
    EvtInput_LatchCaptureAndApplyCursor(param_2);
    if (uVar3 != 0xffffffff) {
      thunk_SSync_ReleaseOrFlag_c54074(7 < uVar3);
    }
  }
  return;
}

