
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool __fastcall CameraClip_PitchOffsetNeedsClear(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if (ABS(*(float *)(param_1 + 0x104)) < _DAT_00801360) {
    return false;
  }
  iVar1 = CameraClip_TrackHoldsOffset();
  if (iVar1 != 0) {
    return false;
  }
  uVar2 = TheTypedLookup(*(undefined4 *)(param_1 + 0x88),*(undefined4 *)(param_1 + 0x8c),0xc8e);
  iVar1 = CameraClip_PivotCollisionHold(uVar2);
  return iVar1 == 0;
}

