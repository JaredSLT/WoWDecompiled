
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint __fastcall FmodSound_QuantizeVolumeToByte(int param_1)

{
  if (*(int *)(param_1 + 0x30) != -1) {
    return (uint)(*(float *)(param_1 + 0x74) * _DAT_007ffe58 + _DAT_0081d72c) >> 0xe & 0xff;
  }
  return 0;
}

