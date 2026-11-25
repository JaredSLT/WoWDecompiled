
void __fastcall FmodSound_ApplyVolumeIfBit19AndChannel(int param_1)

{
  if ((*(int *)(param_1 + 0x30) != -1) && ((*(uint *)(param_1 + 0x38) & 0x80000) != 0)) {
    if ((int)*(uint *)(param_1 + 0x38) < 0) {
      FmodSound_ApplyScaledVolume(0);
      return;
    }
    FmodSound_ApplyStoredVolume(*(undefined4 *)(param_1 + 0x74));
  }
  return;
}

