
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 __fastcall GetRealmInfo_SelectLoadFloat(int param_1)

{
  byte bVar1;
  
  bVar1 = *(byte *)(param_1 + 8);
  if ((bVar1 & 0x20) != 0) {
    return (float10)_DAT_008038e0;
  }
  if ((bVar1 & 0x40) != 0) {
    return (float10)_DAT_008038dc;
  }
  if ((char)bVar1 < '\0') {
    return (float10)_DAT_00801628;
  }
  if (*(float *)(param_1 + 300) < _DAT_00b41fb0 - _DAT_00b41fb4) {
    return (float10)_DAT_008030a0;
  }
  if (_DAT_00b41fb0 + _DAT_00b41fb4 < *(float *)(param_1 + 300)) {
    return (float10)_DAT_007ff9d8;
  }
  return (float10)0.0;
}

