
float10 ServerLink_RemainScaleForTls(void)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  float10 fVar4;
  float local_8;
  
  uVar1 = SErr_TlsLoadSlotDword();
  local_8 = 0.0;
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
        return (float10)0.0;
      }
      if (*(uint *)(uVar2 + 0xc) == uVar1) break;
      uVar2 = *(uint *)(uVar2 + 8);
    }
    fVar4 = (float10)ServerLink_LockedSlotRemainScale();
    local_8 = (float)fVar4;
    if (uVar3 != 0xffffffff) {
      thunk_SSync_ReleaseOrFlag_c54074(7 < uVar3);
    }
  }
  return (float10)local_8;
}

