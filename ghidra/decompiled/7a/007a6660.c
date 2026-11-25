
void __fastcall FmodSound_ApplyVolumeOnFlagMask10(uint param_1)

{
  uint uVar1;
  
  if (((DAT_00cf557c & 1) != 0) || (uVar1 = DAT_00cf557c, DAT_00cf557c == 0)) {
    uVar1 = 0;
  }
  for (; ((uVar1 & 1) == 0 && (uVar1 != 0)); uVar1 = *(uint *)(uVar1 + 4)) {
    if ((*(int *)(uVar1 + 0x30) != -1) && (param_1 == (*(uint *)(uVar1 + 0x38) & 10))) {
      FmodSound_ApplyVolumeIfBit19AndChannel();
    }
  }
  return;
}

