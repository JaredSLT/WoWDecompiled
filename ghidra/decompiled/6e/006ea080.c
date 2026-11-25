
void StopAutoRepeat(void)

{
  int iVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  undefined4 local_24;
  undefined4 local_20;
  int local_1c [6];
  
  if (DAT_00ceac30 != 0) {
    local_24 = 0;
    local_20 = 0;
    local_1c[0] = 0;
    local_1c[1] = 0;
    local_1c[2] = 0xffffffff;
    (*(code *)PTR_FUN_00803610)(&local_24,&local_20,local_1c);
    CDataStore_AppendU32(0x26d);
    local_1c[2] = 0;
    TheSendFanIn();
    uVar3 = 0x90;
    uVar2 = TheActivePlayerGetter(0x90);
    iVar1 = TheTypedLookup(uVar2,uVar3);
    if ((iVar1 != 0) && ((*(uint *)(*(int *)(iVar1 + 8) + 8) >> 4 & 1) != 0)) {
      *(uint *)(iVar1 + 0xd58) = *(uint *)(iVar1 + 0xd58) & 0xfffffdff;
      Unit_C_ClearMatchedInteraction(DAT_00ceac30,1,1);
      UnitVis_RetargetEffectIdOrFinish(DAT_00ceac30,0);
      Unit_C_ClearFollowBit4000();
      Unit_C_SelectAnimThenPlayOrCamera(0xffffffff);
    }
    if (DAT_00ceac30 == DAT_00ceca88) {
      SetOrRestoreIdCeca88Call();
    }
    DAT_00ceac30 = 0;
    FrameScript_SignalEvent();
    if (local_1c[0] != -1) {
      (*(code *)PTR_FUN_00803614)(&local_24,&local_20,local_1c);
    }
    if (local_1c[0] != -1) {
      (*(code *)PTR_FUN_007ff9e8)(&local_24,&local_20,local_1c);
    }
  }
  return;
}

