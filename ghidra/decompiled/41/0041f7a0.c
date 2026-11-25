
undefined4 __fastcall EvtContext_LoadField48ForId(uint param_1)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  
  if (param_1 == 0) {
    param_1 = SErr_TlsLoadSlotDword();
  }
  uVar1 = 0;
  if (param_1 != 0) {
    uVar4 = param_1 & 7;
    thunk_SSync_AcquireOrSetEvent_c55074(0);
    uVar2 = (&DAT_00cf7768)[uVar4 * 3];
    if (((uVar2 & 1) != 0) || (uVar2 == 0)) {
      uVar2 = 0;
    }
    while( true ) {
      if (((uVar2 & 1) != 0) || (uVar2 == 0)) {
        thunk_SSync_ReleaseOrFlag_c54074(0);
        return 0;
      }
      if (*(uint *)(uVar2 + 0xc) == param_1) break;
      iVar3 = EvtContext_NodeOrPlus4(uVar2);
      uVar2 = *(uint *)(iVar3 + 4);
    }
    uVar1 = *(undefined4 *)(uVar2 + 0x48);
    if (uVar4 != 0xffffffff) {
      thunk_SSync_ReleaseOrFlag_c54074(7 < uVar4);
    }
  }
  return uVar1;
}

