
bool __fastcall CameraClip_TrackHoldsOffset(int param_1)

{
  int iVar1;
  
  if ((*(uint *)(param_1 + 0x90) & 0x100) == 0) {
    return false;
  }
  if (*(int *)(DAT_00be10c4 + 0x28) != 0) {
    iVar1 = Unit_C_FollowInteraction();
    return iVar1 == 0;
  }
  return true;
}

