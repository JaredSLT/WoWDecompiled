
undefined4 __fastcall
EvtTimer_ScheduleSecondsFullForTls(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  
  uVar1 = SErr_TlsLoadSlotDword();
  if (uVar1 == 0) {
    return 0;
  }
  uVar4 = uVar1 & 7;
  thunk_SSync_AcquireOrSetEvent_c55074(0);
  uVar3 = (&DAT_00cf7768)[uVar4 * 3];
  if (((uVar3 & 1) != 0) || (uVar3 == 0)) {
    uVar3 = 0;
  }
  for (; ((uVar3 & 1) == 0 && (uVar3 != 0)); uVar3 = *(uint *)(uVar3 + 8)) {
    if (*(uint *)(uVar3 + 0xc) == uVar1) {
      uVar2 = EvtTimer_ScheduleSeconds(param_3,0,param_1,param_4,param_5,param_2);
      if (uVar4 != 0xffffffff) {
        thunk_SSync_ReleaseOrFlag_c54074(7 < uVar4);
      }
      return uVar2;
    }
  }
  thunk_SSync_ReleaseOrFlag_c54074(0);
  return 0;
}

