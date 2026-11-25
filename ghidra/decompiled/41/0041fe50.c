
undefined4 __fastcall OsMsg_PumpWhileThenDispatchForId(uint param_1)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  
  if (param_1 == 0) {
    param_1 = SErr_TlsLoadSlotDword();
    if (param_1 == 0) {
      return 0;
    }
  }
  uVar3 = param_1 & 7;
  thunk_SSync_AcquireOrSetEvent_c55074(0);
  uVar2 = (&DAT_00cf7768)[uVar3 * 3];
  if (((uVar2 & 1) != 0) || (uVar2 == 0)) {
    uVar2 = 0;
  }
  for (; ((uVar2 & 1) == 0 && (uVar2 != 0)); uVar2 = *(uint *)(uVar2 + 8)) {
    if (*(uint *)(uVar2 + 0xc) == param_1) {
      uVar1 = OsMsg_PumpWhileThenDispatch();
      if (uVar3 != 0xffffffff) {
        thunk_SSync_ReleaseOrFlag_c54074(7 < uVar3);
      }
      return uVar1;
    }
  }
  thunk_SSync_ReleaseOrFlag_c54074(0);
  return 0;
}

