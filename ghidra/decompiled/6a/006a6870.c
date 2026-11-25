
void __fastcall CMapLight_ReleaseIfShortEZeroThenClearDayNight(int param_1)

{
  int iVar1;
  uint uVar2;
  
  if (*(short *)(param_1 + 0xe) == 0) {
    uVar2 = *(uint *)(param_1 + 0x138);
    if (((uVar2 & 1) != 0) || (uVar2 == 0)) {
      uVar2 = 0;
    }
    while (((uVar2 & 1) == 0 && (uVar2 != 0))) {
      uVar2 = *(uint *)(*(int *)(param_1 + 0x130) + 4 + uVar2);
      CMapLight_UnlinkDecShortAndFree();
      CMapLight_WalkThreeListsUnlink();
    }
    uVar2 = 0;
    if (*(int *)(param_1 + 0x140) != 0) {
      do {
        if (*(int *)(*(int *)(param_1 + 0x144) + uVar2 * 4) != 0) {
          CMapLight_SweepFlags4And10ThenRelease();
        }
        uVar2 = uVar2 + 1;
      } while (uVar2 < *(uint *)(param_1 + 0x140));
    }
    *(undefined4 *)(param_1 + 0x140) = 0;
    Dec1c8Store30fWhenBelowOne();
    *(undefined4 *)(param_1 + 0x118) = 0;
    Unlink10And80If84_V0ReleaseChunk();
    iVar1 = WorldFrame_FillDayNight_Ptr();
    if (*(int *)(iVar1 + 0x98) == param_1) {
      *(undefined4 *)(iVar1 + 0x98) = 0;
      *(undefined4 *)(iVar1 + 0x7c) = 0;
      *(undefined4 *)(iVar1 + 0xa0) = 0;
    }
  }
  return;
}

