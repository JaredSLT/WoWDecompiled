
uint __fastcall FmodSound_ReturnMasked38_Or1_If48_Below_DAT_007ffd74(int param_1)

{
  if (-1 < (int)*(uint *)(param_1 + 0x38)) {
    return *(uint *)(param_1 + 0x38) & 0xffffff00;
  }
  if (*(float *)(param_1 + 0x48) < DAT_007ffd74) {
    return 1;
  }
  return 0;
}

