
void __fastcall CMapLight_UnlinkChainThenReleaseByFlag(int param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 0x20);
  if (((uVar1 & 1) != 0) || (uVar1 == 0)) {
    uVar1 = 0;
  }
  while (((uVar1 & 1) == 0 && (uVar1 != 0))) {
    uVar1 = *(uint *)(*(int *)(param_1 + 0x18) + 4 + uVar1);
    CMapLight_UnlinkDecShortAndFree();
  }
  *(short *)(param_1 + 0xe) = *(short *)(param_1 + 0xe) + -1;
  if ((*(uint *)(param_1 + 8) & 8) == 0) {
    if ((*(uint *)(param_1 + 8) & 0x40) == 0) {
      return;
    }
    Object_ReleaseLightsModelThenFade168();
    return;
  }
  CMapLight_ReleaseIfShortEZeroThenClearDayNight();
  return;
}

